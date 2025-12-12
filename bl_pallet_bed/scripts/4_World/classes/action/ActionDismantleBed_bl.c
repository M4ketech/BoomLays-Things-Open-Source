class ActionDismantleBed_bl_CB : ActionContinuousBaseCB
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

class ActionDismantleBed_bl: ActionContinuousBase
{

	void ActionDismantleBed_bl()
	{
		m_CallbackClass = ActionDismantleBed_bl_CB;
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONFB_CRAFTING;
		m_FullBody = true;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_CROUCH;	
		
		m_SpecialtyWeight = UASoftSkillsWeight.ROUGH_HIGH;
		m_Text = "#dismantle";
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
		
		if ( player.GetBrokenLegs() == eBrokenLegs.BROKEN_LEGS )
		{
			return false;
		}

		bl_bed ActionItem = bl_bed.Cast( target.GetObject() );

		if ( ActionItem )
		{

			TStringArray Tools = Get_BL_General_Config().DismantleFurnitureTools;

			foreach(int i, string Tool: Tools)
			{
				if ( item.IsKindOf( Tool ) )
				{
					return ActionItem.IsCargoEmpty();
				}
			}
		}

		return false;
	}

	override void OnFinishProgressServer( ActionData action_data ) 
	{
		vector ItemPos = "0 0 0";
		string kit;

		bl_bed ActionItem = bl_bed.Cast( action_data.m_Target.GetObject() );

		ItemPos = ActionItem.GetPosition();

		if ( Get_BL_Crafting_Config().UseCrafting && Get_BL_Crafting_Config().BedKitCrafting )
		{

			int pallets;
	
			if ( ActionItem )
			{
				kit = ActionItem.Get_KitByName();
				pallets = ActionItem.Get_NumberOfPallets();
			}
	
			bl_bed_Kit Spawned_Item = bl_bed_Kit.Cast( GetGame().CreateObject( kit, ItemPos));
	
			if ( Get_BL_General_Config().ReturnResourcesWhenDismantle )
				{
					for(int x = 0; x < pallets; x++)
					{
						Spawned_Item.GetInventory().CreateAttachment( "bl_pallet" );
					}
				}
		}
		else
		{
			kit = ActionItem.Get_PrefabKitByName();
			bl_bed_Kit Prefab_Kit = bl_bed_Kit.Cast( GetGame().CreateObject( kit, ItemPos));
		}

		action_data.m_MainItem.DecreaseHealth( 4, false );
		
		ActionItem.Delete();

	}
};