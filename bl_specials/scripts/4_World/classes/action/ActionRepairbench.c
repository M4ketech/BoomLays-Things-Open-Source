
class ActionRepairbench_bl_CB : ActionUnpackBoxCB
{
	override void CreateActionComponent()
	{
		m_ActionData.m_ActionComponent = new CAContinuousTime( UATimeSpent.UNPACK );
	}
};

class ActionRepairbench_bl: ActionContinuousBase
{

	private ItemBase kit_to_use;
	private ItemBase item_to_repair;

	private BLRepairing repair_plugin;

	void ActionRepairbench_bl()
	{

		m_CommandUID = DayZPlayerConstants.CMD_ACTIONMOD_OPENITEM;
		m_CommandUIDProne = DayZPlayerConstants.CMD_ACTIONFB_OPENITEM;
		m_SpecialtyWeight = UASoftSkillsWeight.PRECISE_LOW;
		m_CallbackClass = ActionRepairbench_bl_CB;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_ERECT;	
		m_Text = "#repair";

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

		bl_repairbench RepairBench = bl_repairbench.Cast( target.GetObject() );

		item_to_repair = ItemBase.Cast( player.GetHumanInventory().GetEntityInHands() );

		if ( item_to_repair && RepairBench)
		{
			kit_to_use = ItemBase.Cast( RepairBench.GetRepairKit( item_to_repair ) );
			
			if ( kit_to_use ) 
			{

				repair_plugin = BLRepairing.Cast( GetPlugin(BLRepairing) );
				return repair_plugin.CanRepair( kit_to_use, item_to_repair );

			}
		}

		return false;

	}

	override void OnFinishProgressServer( ActionData action_data ) 
	{
		if ( repair_plugin )
		{
			repair_plugin.Repair(action_data.m_Player, kit_to_use, item_to_repair, 0.05, );
		}
	}
};