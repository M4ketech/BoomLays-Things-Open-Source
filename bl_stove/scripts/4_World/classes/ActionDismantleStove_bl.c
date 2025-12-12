class ActionDismantleStove_bl_CB : ActionContinuousBaseCB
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

class ActionDismantleStove_bl: ActionContinuousBase
{

	void ActionDismantleStove_bl()
	{
		m_CallbackClass = ActionDismantleStove_bl_CB;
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
		
		if (player.GetBrokenLegs() == eBrokenLegs.BROKEN_LEGS)
			return false;

		ItemBase ActionItem;

		if ( !ItemBase.CastTo(ActionItem, target.GetObject()) )
		{
			return false;
		}

		if ( ActionItem.GetType() == "BarrelHoles_bl_stove" )
		{
			return false;
		}

		TStringArray Tools = Get_BL_General_Config().DismantleFurnitureTools;

		if ( ActionItem && ActionItem.IsInherited( bl_stove_barrel ) )
		{
			foreach(int i, string Tool: Tools)
			{
				if ( item.IsKindOf( Tool ) )
				{
					return true;
				}
			}
		}

		return false;
	}

	override void OnFinishProgressServer( ActionData action_data ) 
	{

		vector ItemPos = "0 0 0";
		string kit;
		int metalplate;
		

		bl_stove_barrel ActionItem = bl_stove_barrel.Cast( action_data.m_Target.GetObject() );

		if ( ActionItem )
		{
			ItemPos = ActionItem.GetPosition();
			kit = ActionItem.Get_KitByName();
			metalplate = ActionItem.Get_NumberOfMetal();
		}

		if ( Get_BL_Crafting_Config().UseCrafting && Get_BL_Crafting_Config().StoveKitCrafting )
		{
			ItemBase Spawned_Item = ItemBase.Cast( GetGame().CreateObject( kit, ItemPos) );

			if ( Get_BL_General_Config().ReturnResourcesWhenDismantle )
			{
				ItemBase Attached_Metal = ItemBase.Cast( Spawned_Item.GetInventory().CreateAttachment( "MetalPlate" ) );
				Attached_Metal.SetQuantity( metalplate );
			}
		}
		else
		{
			kit = "bl_stove_prefab_Kit";
			ItemBase Prefab_Kit = ItemBase.Cast( GetGame().CreateObject( kit, ItemPos));
		}
		
		action_data.m_MainItem.DecreaseHealth( 4, false );
		ActionItem.Delete();
	}
};