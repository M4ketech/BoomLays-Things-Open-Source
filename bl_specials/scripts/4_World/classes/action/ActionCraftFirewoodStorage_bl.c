
class ActionCraftFirewoodStorage_bl: ActionContinuousBase
{

	private ItemBase m_Metalsheets;

	void ActionCraftFirewoodStorage_bl()
	{

		m_CommandUID = DayZPlayerConstants.CMD_ACTIONFB_FLAME_REPAIR;
		m_CallbackClass =  ActionRepairCarPartWithBlowtorchCB;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_ERECT;
		m_FullBody = true;
		m_LockTargetOnUse = false;	
		m_Text = "#craft" + " " + "#STR_CfgFirewoodStorage0";

	}

	override void CreateConditionComponents()  
	{	
		m_ConditionItem = new CCINonRuined();
		m_ConditionTarget = new CCTNonRuined( UAMaxDistances.DEFAULT );
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{	
		
		if ( !Get_BL_Crafting_Config().UseCrafting || !Get_BL_Workbench_Config().EnableCraftingOnWorkbench || !Get_BL_Workbench_Config().EnableCraftingWB_FirewoodStorage )
		{
			return false;
		}
		
		if (player.GetBrokenLegs() == eBrokenLegs.BROKEN_LEGS)
		{
			return false;
		}

		Blowtorch bt;
		if ( Blowtorch.CastTo( bt, item ) )
		{
			if ( !bt.HasEnoughEnergyForRepair(UATimeSpent.UNPACK * 5) )
			{
				return false;
			}
		}

		bl_workbench ActionItem = bl_workbench.Cast( target.GetObject() );

		if ( ActionItem )
		{
			m_Metalsheets = ItemBase.Cast( ActionItem.GetInventory().FindAttachment( InventorySlots.GetSlotIdFromString("Material_MetalSheets") ) );

			if ( m_Metalsheets && m_Metalsheets.GetQuantity() > 3 )
			{
				return true;
			}
		}

		return false;

	}

	override void OnStartAnimationLoopServer(ActionData action_data)
	{
		super.OnStartAnimationLoopServer(action_data);

		action_data.m_MainItem.GetCompEM().SwitchOn();
	}

	override void OnEndServer(ActionData action_data)
	{
		super.OnEndServer(action_data);
		
		action_data.m_MainItem.GetCompEM().SwitchOff();
	}

	override void OnFinishProgressServer( ActionData action_data ) 
	{
		Object ActionItem = Object.Cast( action_data.m_Target.GetObject() );
		action_data.m_MainItem.GetCompEM().SwitchOff();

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

				bl_firewoodstorage_Kit m_Kit = bl_firewoodstorage_Kit.Cast( GetGame().CreateObjectEx( "bl_firewoodstorage_Kit", mem_point_pos, ECE_KEEPHEIGHT ) );
				
				if ( m_Kit )
				{
					m_Kit.SetOrientation( orientation );
				}

				m_Metalsheets.SetQuantity( m_Metalsheets.GetQuantity() - 4 );

			}
		}
	}
};