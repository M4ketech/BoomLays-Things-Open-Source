class ActionCraftRepairbench_bl: ActionContinuousBase
{

	private ItemBase m_Metalsheets;
	private ItemBase m_Nails;
	private ItemBase m_Planks;

	void ActionCraftRepairbench_bl()
	{

		m_CommandUID = DayZPlayerConstants.CMD_ACTIONMOD_OPENITEM;
		m_CommandUIDProne = DayZPlayerConstants.CMD_ACTIONFB_OPENITEM;
		m_SpecialtyWeight = UASoftSkillsWeight.PRECISE_LOW;
		m_CallbackClass = ActionCraftWorkbench_bl_CB;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_ERECT;	
		m_Text = "#craft" + " " + "#STR_CfgRepairbench0";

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
		if ( !Get_BL_Crafting_Config().UseCrafting || !Get_BL_Workbench_Config().EnableCraftingOnWorkbench || !Get_BL_Workbench_Config().EnableCraftingWB_Repairbench )
		{
			return false;
		}
		
		if (player.GetBrokenLegs() == eBrokenLegs.BROKEN_LEGS)
			return false;

		bl_workbench ActionItem = bl_workbench.Cast( target.GetObject() );

		if ( ActionItem )
		{
			m_Metalsheets = ItemBase.Cast( ActionItem.GetInventory().FindAttachment( InventorySlots.GetSlotIdFromString("Material_MetalSheets") ) );
			m_Nails = ItemBase.Cast( ActionItem.GetInventory().FindAttachment( InventorySlots.GetSlotIdFromString("Material_L1_Nails") ) );
			m_Planks = ItemBase.Cast( ActionItem.GetInventory().FindAttachment( InventorySlots.GetSlotIdFromString("Material_L1_WoodenPlanks") ) ) ;

			if ( m_Metalsheets && m_Metalsheets.GetQuantity() > 9 && m_Nails && m_Nails.GetQuantity() > 29 && m_Planks && m_Planks.GetQuantity() > 9 )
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

			vector orientation = ActionItem.GetOrientation();

			if ( ActionItem.MemoryPointExists( "spawn" ) )
			{
				vector mem_point_pos = ActionItem.ModelToWorld( ActionItem.GetMemoryPointPos( "spawn" ) );
			}
			else
			{
				return
			}

			orientation[0] = orientation[0] + 90;

			if ( GetGame().IsMultiplayer() )
			{		
				bl_repairbench_Kit m_Kit = bl_repairbench_Kit.Cast( GetGame().CreateObjectEx( "bl_repairbench_Kit", mem_point_pos, ECE_KEEPHEIGHT ) );
				if ( m_Kit )
				{
					m_Kit.SetOrientation( orientation );
				}

				m_Metalsheets.SetQuantity( m_Metalsheets.GetQuantity() - 10 );
				m_Nails.SetQuantity( m_Nails.GetQuantity() - 30 );
				m_Planks.SetQuantity( m_Planks.GetQuantity() - 10 );;
			}
		}
	}
};