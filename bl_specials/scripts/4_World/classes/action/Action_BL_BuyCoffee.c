class Action_BL_BuyCoffee: ActionInteractBase
{

	void Action_BL_BuyCoffee()
	{
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONMOD_INTERACTONCE;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_ERECT | DayZPlayerConstants.STANCEMASK_CROUCH;
		m_HUDCursorIcon = CursorIcons.CloseHood;

		#ifdef EXPANSIONMODMARKET
		expansion_market = GetExpansionMarketModule();
		#endif

	}

	override string GetText()
	{
		return "#buy_coffee" + " (" + Get_BL_Item_Config().CoffeePrice.ToString() + ")";
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{
		Object target_object = target.GetObject();
		
		if ( target_object.IsItemBase() )
		{
			bl_coffee_machine_TRADER CoffeeMachine;

			if( bl_coffee_machine_TRADER.CastTo( CoffeeMachine, target_object) )
			{
				if ( CoffeeMachine.HasCoffeeMug() )
				{
					return false;
				}

				if( Get_BL_Item_Config().CoffeePrice == 0 )
				{
					return true;
				}

				#ifdef TRADER
				return Condition_TraderJones( player );
				#endif

				#ifdef TRADERPLUS
				return Condition_TraderPlus( player );
				#endif

				#ifdef EXPANSIONMODMARKET
				return Condition_ExpansionMarket( player );
				#endif

			}
		}

		return false;

	}

	override void OnExecuteServer( ActionData action_data )
	{
		bl_coffee_machine_TRADER action_target;
		PlayerBase player = action_data.m_Player;

		if( bl_coffee_machine_TRADER.CastTo(action_target, action_data.m_Target.GetObject()) )
		{
			action_target.BuyCoffee();
		}

		if( Get_BL_Item_Config().CoffeePrice == 0 )
		{
			return;
		}

		if ( player )
		{
			#ifdef TRADER
			Execute_TraderJones( player );
			return;
			#endif

			#ifdef TRADERPLUS
			Execute_TraderPlus( player );
			return;
			#endif

			#ifdef EXPANSIONMODMARKET
			Execute_ExpansionMarket( player );
			return;
			#endif
		}

	}

	override void OnExecuteClient( ActionData action_data )
	{

		bl_coffee_machine_TRADER action_target;

		if( bl_coffee_machine_TRADER.CastTo(action_target, action_data.m_Target.GetObject()) )
		{
			action_target.MakeCoffeeSound();
		}

	}
	
	override void OnEndServer( ActionData action_data )
	{

		bl_coffee_machine action_target;

		if( bl_coffee_machine.CastTo(action_target, action_data.m_Target.GetObject()) )
		{
			action_target.SoundSynchRemoteReset();
		}

	}



	#ifdef TRADER
	bool Condition_TraderJones( PlayerBase player )
	{
		if (!player)
		{
			return false;
		}

		int CurrencyAmount
		GetGame().GameScript.CallFunction( player, "getPlayerCurrencyAmount", CurrencyAmount, Get_BL_Item_Config().CoffeePrice );

		int PriceForCoffee = Get_BL_Item_Config().CoffeePrice;

		if ( CurrencyAmount && CurrencyAmount >= PriceForCoffee )
		{
			return true;
		}

		return false;
	}

	void Execute_TraderJones( PlayerBase player )
	{
		if ( player )
		{
			GetGame().GameScript.CallFunction( player, "deductPlayerCurrency", null, Get_BL_Item_Config().CoffeePrice );
		}
	}
	#endif



	
	#ifdef TRADERPLUS

	bool Condition_TraderPlus( PlayerBase player )
	{
		if (!player)
		{
			return false;
		}

		int CurrencyAmount = BL_ModdedGetPlayerMoney( player );
		int PriceForCoffee = Get_BL_Item_Config().CoffeePrice;

		if ( CurrencyAmount && CurrencyAmount >= PriceForCoffee )
		{
			return true;
		}

		return false;
	}

	void Execute_TraderPlus( PlayerBase player )
	{
		if ( player )
		{
			bool removed = TraderPlusHelper.ModdedRemoveMoneyFromPlayer( player, Get_BL_Item_Config().CoffeePrice );
		}
	}

	int BL_ModdedGetPlayerMoney(PlayerBase player)
	{
	    int amount = 0;
	    float quantity = 0.0;
	    int value=0;
	    array<EntityAI> itemsArray = new array<EntityAI>;
	    player.GetInventory().EnumerateInventory(InventoryTraversalType.INORDER, itemsArray);
	    for (int i = 0; i < itemsArray.Count(); i++)
	    {
	        ItemBase temp = ItemBase.Cast(itemsArray.Get(i));
	        if (temp)
	        {
	            string classname = temp.GetType();
	            for (int j = 0; j < GetTraderPlusRPC_DATA().CurrenciesArray.Count(); j++)
	            {
	                string currenciesName = GetTraderPlusRPC_DATA().CurrenciesArray.Get(j).ClassName;
	                TStringArray strs = new TStringArray;
	                currenciesName.Split( ",", strs );
	                for(int k=0;k<strs.Count();k++)
	                {
	                    if (strs[k]==classname)
	                    {
	                      quantity = TraderPlusHelper.GetItemAmount(temp);
	                      value = GetTraderPlusRPC_DATA().CurrenciesArray.Get(j).Value;
	                      amount += (value * quantity);
	                  }
	                }
	            }
	        }
	    }
	    return amount;
	}

	#endif



	#ifdef EXPANSIONMODMARKET

	protected CF_ModuleCore expansion_market;

	bool Condition_ExpansionMarket( PlayerBase player )
	{
		bool success;
		Param4<PlayerBase, int, TIntArray, bool> ConditionParams( player, Get_BL_Item_Config().CoffeePrice, NULL, true );

		GetGame().GameScript.CallFunctionParams(expansion_market, "FindMoneyAndCountTypesEx", success, ConditionParams);

		return success;
	}

	void Execute_ExpansionMarket( PlayerBase player )
	{
		int MoneyRemoved;
		int MoneyToReturn;

		GetGame().GameScript.CallFunction(expansion_market, "RemoveMoney", MoneyRemoved, player);
		MoneyToReturn = MoneyRemoved - Get_BL_Item_Config().CoffeePrice;

		if( MoneyToReturn > 0 )
		{
			Param3<PlayerBase, EntityAI, int> MoneyReturnParams( player, player, MoneyToReturn);
			GetGame().GameScript.CallFunctionParams(expansion_market, "SpawnMoneyEx", NULL, MoneyReturnParams);
		}

	}

	CF_ModuleCore GetExpansionMarketModule()
	{
		typename expansion_market = String("ExpansionMarketModule").ToType();
		if (!expansion_market) {
			return null;
		}
		
		return CF_ModuleCoreManager.Get(expansion_market);
	}

	#endif


}

