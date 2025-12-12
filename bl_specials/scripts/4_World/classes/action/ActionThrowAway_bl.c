
class ActionThrowAway_bl_CB : ActionUnpackBoxCB
{
	override void CreateActionComponent()
	{
		m_ActionData.m_ActionComponent = new CAContinuousTime(UATimeSpent.UNPACK * 2);
	}
};

class ActionThrowAway_bl: ActionContinuousBase
{

	void ActionThrowAway_bl()
	{

		m_CommandUID = DayZPlayerConstants.CMD_ACTIONMOD_OPENITEM;
		m_CommandUIDProne = DayZPlayerConstants.CMD_ACTIONFB_OPENITEM;
		m_SpecialtyWeight = UASoftSkillsWeight.PRECISE_LOW;
		m_CallbackClass = ActionThrowAway_bl_CB;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_ERECT;	
		m_Text = "#dispose";

	}

	override void CreateConditionComponents()  
	{	
		m_ConditionItem = new CCINone;
		m_ConditionTarget = new CCTNonRuined( UAMaxDistances.DEFAULT );
	}

	override bool CanBeUsedLeaning()
	{
		return false;
	}

	override bool UseMainItem()
	{
		return false;
	}

	override bool HasTarget()
	{
		return true;
	}

	override bool HasProneException()
	{
		return true;
	}

	override typename GetInputType()
	{
		return ContinuousInteractActionInput;
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{	
		
		if (player.GetBrokenLegs() == eBrokenLegs.BROKEN_LEGS)
			return false;

		bl_trashcan ActionItem = bl_trashcan.Cast( target.GetObject() );

		if ( ActionItem )
		{
			return !ActionItem.IsCargoEmpty();
		}

		return false;
	}

	override void OnFinishProgressServer( ActionData action_data ) 
	{
		bl_trashcan ActionItem = bl_trashcan.Cast( action_data.m_Target.GetObject() );

		if ( ActionItem && !ActionItem.IsCargoEmpty() )
		{
			ActionItem.BL_RecycleItems();
		}
	}
};