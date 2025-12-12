class ActionDismantlePallet_bl_CB : ActionContinuousBaseCB
{
	override void CreateActionComponent()
	{
		float time = SetCallbackDuration(m_ActionData.m_MainItem);
		m_ActionData.m_ActionComponent = new CAContinuousTime( time );
	}
	
	float SetCallbackDuration( ItemBase item )
	{
		return UATimeSpent.BASEBUILDING_DECONSTRUCT_FAST;
	}
};

class ActionDismantlePallet_bl: ActionContinuousBase
{

	void ActionDismantlePallet_bl()
	{
		m_CallbackClass = ActionDismantlePallet_bl_CB;
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONFB_CRAFTING;
		m_FullBody = true;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_CROUCH;	
		
		m_SpecialtyWeight = UASoftSkillsWeight.ROUGH_HIGH;
		m_Text = "#dismantle" + " " + "#STR_CfgWoodenPallet0";
	}

	override void CreateConditionComponents()  
	{	
		m_ConditionItem = new CCINonRuined;
		m_ConditionTarget = new CCTNonRuined( UAMaxDistances.DEFAULT );
	}

	override bool CanBeUsedLeaning()
	{
		return false;
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{	
		TStringArray Tools = Get_BL_General_Config().DismantlePalletTools;
		
		if ( player.GetBrokenLegs() == eBrokenLegs.BROKEN_LEGS )
		{
			return false;
		}

		Object target_object = target.GetObject();

   		if ( target_object.IsItemBase() )
   		{
			if ( target_object.IsKindOf( "bl_pallet") )
			{
				foreach(int i, string Tool: Tools)
				{
					if ( item.IsKindOf( Tool ) )
					{
						return true;
					}
				}
				return false;
			}
		}
		return false;
		
	}

	override void OnFinishProgressServer( ActionData action_data ) 
	{

		vector ItemPos = "0 0 0";
		int PlanksQuantity = Get_BL_Crafting_Config().PlanksFromPallet;
		int NailsQuantity = Get_BL_Crafting_Config().NailsFromPallet;
		int PlanksMax = Get_BL_Crafting_Config().PlanksRequiredForPallet;
		int NailsMax = Get_BL_Crafting_Config().NailsRequiredForPallet;

		bl_pallet ActionItem = bl_pallet.Cast( action_data.m_Target.GetObject() );

		if ( ActionItem )
		{
			ItemPos = ActionItem.GetPosition();
			ItemBase Planks = ItemBase.Cast( GetGame().CreateObject( "WoodenPlank", ItemPos) );
			if ( PlanksQuantity <= PlanksMax )
			{
				Planks.SetQuantity( PlanksQuantity );
			}
			else
			{
				Planks.SetQuantity( PlanksMax );
			}

			ItemBase SomeNails = ItemBase.Cast( GetGame().CreateObject( "Nail", ItemPos) );
			if ( NailsQuantity <= NailsMax )
			{
				SomeNails.SetQuantity( NailsQuantity );
			}
			else
			{
				SomeNails.SetQuantity( NailsMax );
			}
		}

		action_data.m_MainItem.DecreaseHealth( 4, false );
		
		ActionItem.Delete();
		
	}
};