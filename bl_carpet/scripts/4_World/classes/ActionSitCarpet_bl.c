class ActionSitCarpet_bl_CB: ActionSingleUseBaseCB
{
	override void CreateActionComponent()
	{
		m_ActionData.m_ActionComponent = new CASingleUse;
	}

	override void InitActionComponent()
	{

		bl_carpet ActionItem = bl_carpet.Cast( m_ActionData.m_Target.GetObject() );
		

		if ( ActionItem && Get_BL_Item_Config().AllowSitEmote )
		{
			vector TeleportTarget = ActionItem.ModelToWorld( ActionItem.GetMemoryPointPos( "sit" ) );
			vector TeleportDirection = ActionItem.GetDirection() - ActionItem.Get_PlayerOffsetOnItem();

			//vector OffsetOnItem = ActionItem.Get_PlayerOffsetOnItem();

			DeveloperTeleport.SetPlayerPosition( m_ActionData.m_Player, TeleportTarget );
			DeveloperTeleport.SetPlayerDirection( m_ActionData.m_Player, TeleportDirection );

		}

		super.InitActionComponent();

	}
};

class ActionSitCarpet_bl: ActionSingleUseBase
{
	private ActionData m_ActionData;

	void ActionSitCarpet_bl()
	{
		m_CallbackClass = ActionSitCarpet_bl_CB;
		m_FullBody = true;
	//	m_SpecialtyWeight = UASoftSkillsWeight.ROUGH_HIGH;
		m_CommandUID	= DayZPlayerConstants.CMD_GESTUREFB_SITA;
		m_StanceMask	= DayZPlayerConstants.STANCEMASK_CROUCH | DayZPlayerConstants.STANCEMASK_ERECT;
		m_Text 			= "#ActionSit_bl";
	}

	override void CreateConditionComponents()  
	{
		m_ConditionItem = new CCINone;
		m_ConditionTarget = new CCTNonRuined( UAMaxDistances.BASEBUILDING );
	}

	override bool ActionCondition(PlayerBase player, ActionTarget target, ItemBase item)
	{	
		if ( !Get_BL_Item_Config().AllowSitEmote )
		{
			return false;
		}

		bl_carpet ActionItem = bl_carpet.Cast( target.GetObject() );

		if ( ActionItem && ActionItem.ActionSit() )
		{

			if ( ActionItem.MemoryPointExists( "sit" ) && ActionItem.MemoryPointExists( "check" ) )
			{
				vector mem_point_pos = ActionItem.ModelToWorld( ActionItem.GetMemoryPointPos( "check" ) );

				float distance = vector.Distance( mem_point_pos, player.GetPosition() );
				
				if ( distance <= ActionItem.GetMinDistance() )
				{
					return true;
				}
			}
		}
	return false;
	}
		
	override bool CanBeUsedInVehicle()
	{
		return false;
	}
	
	override bool UseMainItem()
	{
		return false;
	}
	
};