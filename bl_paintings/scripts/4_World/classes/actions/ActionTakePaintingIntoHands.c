class ActionTakePaintingItemToHands: ActionInteractBase
{
	void ActionTakeItemToHands()
	{
		m_CommandUID        = DayZPlayerConstants.CMD_ACTIONMOD_PICKUP_HANDS;
		m_CommandUIDProne	= DayZPlayerConstants.CMD_ACTIONFB_PICKUP_HANDS;
		m_Text = "#take_to_hands";
	}

	override void CreateConditionComponents()  
	{
		m_ConditionItem = new CCINone;
		m_ConditionTarget = new CCTObject(UAMaxDistances.DEFAULT);
	}	
	
	override bool HasProneException()
	{
		return true;
	}

	override string GetText()
	{
		return "#take_to_hands";
	}
	
	override typename GetInputType()
	{
		return ContinuousInteractActionInput;
	}
	
	override bool HasProgress()
	{
		return false;
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{

		ItemBase tgt_item = ItemBase.Cast( target.GetObject() );
		Object item_in_hands = player.GetHumanInventory().GetEntityInHands();

		if ( item_in_hands )
		{
			return false;
		}

		if ( !tgt_item )
		{
			return false;
		}

		if ( !tgt_item.IsKindOf( "bl_painting" ) )
		{
			return false;
		}

		return true; //player.GetInventory().CanAddEntityIntoHands(tgt_item);

	}
	
	override bool CanContinue( ActionData action_data )
	{
		return true;
	}
	
	override void OnExecute( ActionData action_data )
	{
	
		bl_painting ntarget = bl_painting.Cast( action_data.m_Target.GetObject() );

		if ( ntarget )
		{
			string kit_name = ntarget.Get_PrefabKitByName();

			if (kit_name)
			{
				Object new_kit = action_data.m_Player.GetHumanInventory().CreateInHands( kit_name );

				if ( new_kit )
				{
					ntarget.Delete();
				}
			}
		}
	}
	
	override void CreateAndSetupActionCallback( ActionData action_data )
	{
		//Print("starting - CreateAndSetupActionCallback");
		EntityAI target = EntityAI.Cast(action_data.m_Target.GetObject());
		ActionBaseCB callback;
		if (!target)
			return;
		
		if (target.IsHeavyBehaviour())
		{
			//Print("heavybehaviour");
			Class.CastTo(callback, action_data.m_Player.StartCommand_Action(DayZPlayerConstants.CMD_ACTIONFB_PICKUP_HEAVY,GetCallbackClassTypename(),DayZPlayerConstants.STANCEMASK_ERECT));
		}
		else
		{
			//Print("else - SHOULD NOT BE HERE");
			if( action_data.m_Player.IsPlayerInStance(DayZPlayerConstants.STANCEMASK_CROUCH | DayZPlayerConstants.STANCEMASK_ERECT) )
			{
				Class.CastTo(callback, action_data.m_Player.AddCommandModifier_Action(DayZPlayerConstants.CMD_ACTIONMOD_PICKUP_HANDS,GetCallbackClassTypename()));
			}
			else
			{
				Class.CastTo(callback, action_data.m_Player.StartCommand_Action(DayZPlayerConstants.CMD_ACTIONFB_PICKUP_HANDS,GetCallbackClassTypename(),DayZPlayerConstants.STANCEMASK_PRONE));
			}
		}
		//Print(callback);
		callback.SetActionData(action_data); 
		callback.InitActionComponent();
		action_data.m_Callback = callback;
	}
	
		
	override bool CanBeUsedOnBack()
	{
		return true;
	}
};