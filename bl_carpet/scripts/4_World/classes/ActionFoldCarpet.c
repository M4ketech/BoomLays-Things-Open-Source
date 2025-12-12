class ActionFoldCarpet_bl_CB : ActionContinuousBaseCB
{
	override void CreateActionComponent()
	{
		float time = SetCallbackDuration(m_ActionData.m_MainItem);
		m_ActionData.m_ActionComponent = new CAContinuousTime( time );
	}
	
	float SetCallbackDuration( ItemBase item )
	{
		return UATimeSpent.DEFAULT;
	}
};

class ActionFoldCarpet_bl: ActionContinuousBase
{

	void ActionFoldCarpet_bl()
	{
		m_CallbackClass = ActionFoldCarpet_bl_CB;
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONFB_CRAFTING;
		m_FullBody = true;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_CROUCH;	
		
		m_SpecialtyWeight = UASoftSkillsWeight.ROUGH_HIGH;
		m_Text = "#STR_ActionFold";
	}

	override void CreateConditionComponents()  
	{	
		m_ConditionItem = new CCINone;
		m_ConditionTarget = new CCTNonRuined( UAMaxDistances.DEFAULT );
	}
		
	override string GetText()
	{
		PlayerBase player = PlayerBase.Cast( GetGame().GetPlayer() );

		if ( player )
		{
			return "#STR_ActionFold";
		}
		
		return "";
	}

	override bool CanBeUsedLeaning()
	{
		return false;
	}

	override bool UseMainItem()
	{
		return false;
	}
	
	override bool MainItemAlwaysInHands()
	{
		return false;
	}

	override bool CanContinue( ActionData action_data )
	{
		return true;
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{	
		
		if (player.GetBrokenLegs() == eBrokenLegs.BROKEN_LEGS)
			return false;

		bl_carpet ActionItem = bl_carpet.Cast( target.GetObject() );

		if ( ActionItem )
		{
			EntityAI item_in_hands = EntityAI.Cast( player.GetHumanInventory().GetEntityInHands() );

			if ( item_in_hands == NULL )
			{
				if ( ActionItem.MemoryPointExists( "check" ) )
				{
					vector mem_point_pos = ActionItem.ModelToWorld( ActionItem.GetMemoryPointPos( "check" ) );

					float distance = vector.Distance( mem_point_pos, player.GetPosition() );
				
					if ( distance <= ActionItem.GetMinDistance() )
					{
						return true;
					}
				}
			}
		}

		return false;
	}

	override void OnFinishProgressServer( ActionData action_data ) 
	{
		bl_carpet ActionItem = bl_carpet.Cast( action_data.m_Target.GetObject() );

		if ( ActionItem )
		{
			string kit = ActionItem.Get_PrefabKitByName();
			vector ItemPos = ActionItem.GetPosition();

			EntityAI ntarget = EntityAI.Cast( GetGame().CreateObject( kit, ItemPos) );

			ActionItem.Delete();

			if (action_data.m_Player)
			{
				action_data.m_Player.PredictiveTakeEntityToHands( ntarget );
			}

		}

	}
};