
class ActionCraftWorkbench_bl_CB : ActionUnpackBoxCB
{
	override void CreateActionComponent()
	{
		m_ActionData.m_ActionComponent = new CAContinuousTime(UATimeSpent.UNPACK * 3);
	}
};

class ActionCraftFridge_bl: ActionContinuousBase
{

	private ItemBase m_Metalsheets;
	private ItemBase m_Wire;
	private ItemBase m_Electronic;

	void ActionCraftFridge_bl()
	{

		m_CommandUID = DayZPlayerConstants.CMD_ACTIONMOD_OPENITEM;
		m_CommandUIDProne = DayZPlayerConstants.CMD_ACTIONFB_OPENITEM;
		m_SpecialtyWeight = UASoftSkillsWeight.PRECISE_LOW;
		m_CallbackClass = ActionCraftWorkbench_bl_CB;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_ERECT;	
		m_Text = "#craft" + " " + "#STR_CfgOldFridgeKit0";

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
		if ( !Get_BL_Crafting_Config().UseCrafting || !Get_BL_Workbench_Config().EnableCraftingOnWorkbench || !Get_BL_Workbench_Config().EnableCraftingWB_Fridge )
		{
			return false;
		}
		
		if (player.GetBrokenLegs() == eBrokenLegs.BROKEN_LEGS)
			return false;

		bl_workbench ActionItem = bl_workbench.Cast( target.GetObject() );

		if ( ActionItem )
		{
			m_Metalsheets = ItemBase.Cast( ActionItem.GetInventory().FindAttachment( InventorySlots.GetSlotIdFromString("Material_MetalSheets") ) );
			m_Wire = ItemBase.Cast( ActionItem.GetInventory().FindAttachment( InventorySlots.GetSlotIdFromString("Material_MetalWire") ) );
			m_Electronic = ItemBase.Cast( ActionItem.GetInventory().FindAttachment( InventorySlots.GetSlotIdFromString("ElectronicRepairKit1") ) ) ;

			if ( m_Metalsheets && m_Metalsheets.GetQuantity() > 9 && m_Wire && m_Electronic )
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

			if ( GetGame().IsMultiplayer() )
			{		
				bl_old_fridge_Kit m_Kit = bl_old_fridge_Kit.Cast( GetGame().CreateObjectEx( "bl_old_fridge_Kit", mem_point_pos, ECE_KEEPHEIGHT ) );
				if ( m_Kit )
				{
					m_Kit.SetOrientation( orientation );
				}

				m_Metalsheets.SetQuantity( m_Metalsheets.GetQuantity() - 10 );
				m_Electronic.SetQuantity( m_Electronic.GetQuantity() - 25 );
				m_Wire.Delete();
			}
		}
	}
};