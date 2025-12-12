
class ActionCraftFloorLamp_bl: ActionContinuousBase
{

	private ItemBase m_Metalpipe;
	private ItemBase m_Wire;
	private ItemBase m_Planks;
	private ItemBase m_Electronic;

	void ActionCraftFloorLamp_bl()
	{

		m_CommandUID = DayZPlayerConstants.CMD_ACTIONMOD_OPENITEM;
		m_CommandUIDProne = DayZPlayerConstants.CMD_ACTIONFB_OPENITEM;
		m_SpecialtyWeight = UASoftSkillsWeight.PRECISE_LOW;
		m_CallbackClass = ActionCraftWorkbench_bl_CB;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_ERECT;	
		m_Text = "#craft" + " " + "#STR_CfgFloorLamp0";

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

	//override bool UseMainItem()
	//{
	//	return true;
	//}

	override bool HasTarget()
	{
		return true;
	}

	override bool HasProneException()
	{
		return true;
	}

	//override typename GetInputType()
	//{
	//	return ContinuousInteractActionInput;
	//}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{	
		if ( !Get_BL_Crafting_Config().UseCrafting || !Get_BL_Workbench_Config().EnableCraftingOnWorkbench || !Get_BL_Workbench_Config().EnableCraftingWB_FloorLamp )
		{
			return false;
		}
		
		if (player.GetBrokenLegs() == eBrokenLegs.BROKEN_LEGS)
			return false;

		bl_workbench ActionItem = bl_workbench.Cast( target.GetObject() );

		if ( ActionItem )
		{
			m_Metalpipe = ItemBase.Cast( ActionItem.GetInventory().FindAttachment( InventorySlots.GetSlotIdFromString("Material_CM_Pipes") ) );
			m_Planks = ItemBase.Cast( ActionItem.GetInventory().FindAttachment( InventorySlots.GetSlotIdFromString("Material_L1_WoodenPlanks") ) );
			m_Wire = ItemBase.Cast( ActionItem.GetInventory().FindAttachment( InventorySlots.GetSlotIdFromString("Material_MetalWire") ) );
			m_Electronic = ItemBase.Cast( ActionItem.GetInventory().FindAttachment( InventorySlots.GetSlotIdFromString("ElectronicRepairKit1") ) );

			if ( m_Metalpipe && m_Planks && m_Planks.GetQuantity() > 2 && m_Electronic && m_Wire )
			{
				return true;
			}
		}

		return false;

	}

	override void OnFinishProgressServer( ActionData action_data ) 
	{
		Object ActionItem = Object.Cast( action_data.m_Target.GetObject() );

		if ( ActionItem )
		{
			//vector position = ActionItem.GetPosition();
			vector orientation = ActionItem.GetOrientation();
			//
			//position[1] = position[1] + 0.87 ;
			//position[2] = position[2] - 0.1 ;

			if ( ActionItem.MemoryPointExists( "spawn" ) )
			{
				vector mem_point_pos = ActionItem.ModelToWorld( ActionItem.GetMemoryPointPos( "spawn" ) );
			}
			else
			{
				return
			}

			if ( GetGame().IsMultiplayer() )
			{		
				bl_floor_lamp m_Result = bl_floor_lamp.Cast( GetGame().CreateObjectEx( "bl_floor_lamp", mem_point_pos, ECE_KEEPHEIGHT ) );
				if ( m_Result )
				{
					m_Result.SetOrientation( orientation );
				}

				m_Metalpipe.Delete();
				m_Wire.Delete();
				m_Planks.SetQuantity( m_Planks.GetQuantity() - 2 );
				m_Electronic.SetQuantity( m_Electronic.GetQuantity() - 25 );
			}
		}
	}
};