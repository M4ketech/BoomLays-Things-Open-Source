class ActionSleepBed_bl_CB: ActionSingleUseBaseCB
{
	override void CreateActionComponent()
	{
		m_ActionData.m_ActionComponent = new CASingleUse;
	}

	override void InitActionComponent()
	{

		bl_bed ActionItem = bl_bed.Cast( m_ActionData.m_Target.GetObject() );
		

		if ( ActionItem && Get_BL_Item_Config().AllowSleepEmote )
		{
			vector TeleportTarget = ActionItem.ModelToWorld( ActionItem.GetMemoryPointPos( "teleport" ) );
			vector TeleportDirection = ActionItem.GetDirection();

			//vector OffsetOnItem = ActionItem.Get_PlayerOffsetOnItem();

			DeveloperTeleport.SetPlayerPosition( m_ActionData.m_Player, TeleportTarget );
			DeveloperTeleport.SetPlayerDirection( m_ActionData.m_Player, TeleportDirection );

		}

		super.InitActionComponent();

	}
};

class ActionSleepBed_bl: ActionSingleUseBase
{
	private ActionData m_ActionData;

	void ActionSleepBed_bl()
	{
		m_CallbackClass = ActionSleepBed_bl_CB;
		m_FullBody = true;
	//	m_SpecialtyWeight = UASoftSkillsWeight.ROUGH_HIGH;
		m_CommandUID	= DayZPlayerConstants.CMD_GESTUREFB_LYINGDOWN;
		m_StanceMask	= DayZPlayerConstants.STANCEMASK_CROUCH | DayZPlayerConstants.STANCEMASK_ERECT;
		m_Text 			= "#ActionLying_bl";
	}

	override void CreateConditionComponents()  
	{
		m_ConditionItem = new CCINone;
		m_ConditionTarget = new CCTNonRuined( UAMaxDistances.BASEBUILDING );
	}

	override bool ActionCondition(PlayerBase player, ActionTarget target, ItemBase item)
	{	
		if ( !Get_BL_Item_Config().AllowSleepEmote )
		{
			return false;
		}

		bl_bed ActionItem = bl_bed.Cast( target.GetObject() );

		if ( ActionItem )
		{
			string CheckPoint = "check";

			if ( ActionItem.MemoryPointExists( CheckPoint ) )
			{
				vector mem_point_pos = ActionItem.ModelToWorld( ActionItem.GetMemoryPointPos( CheckPoint ) );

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