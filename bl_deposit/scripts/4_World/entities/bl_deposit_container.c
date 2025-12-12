class bl_deposit_container: Container_Base
{

	private int m_ContainerID;
	private int m_OwnerID;
	private bool m_Open = false;

	void bl_deposit_container()
	{
		RegisterNetSyncVariableBool("m_Open");
		RegisterNetSyncVariableInt("m_ContainerID", int.MIN, int.MAX);
	}

	override void EEInit()
	{
		super.EEInit();

		GetInventory().LockInventory(HIDE_INV_FROM_SCRIPT);

		RegisterContainer();	
	}

	void RegisterContainer()
	{
		if (!GetBLDepositHelper().FindContainerByID( m_ContainerID ) )
		{
			if( GetBLDepositHelper().AddDepositContainer( this ) )
			{
				Print("[BL-DEPOT] ----- Registered Container with ID: " + m_ContainerID );
			}
			else
			{
				GetGame().GetCallQueue( CALL_CATEGORY_GAMEPLAY ).CallLater( RegisterContainer, 500, false );
			}
		}
		else
		{
			if( GetBLDepositHelper().DelDepositContainer( this ) )
			{
				Print("[BL-DEPOT] ----- Unregistered Container with ID: " + m_ContainerID );
			}

			GetGame().GetCallQueue( CALL_CATEGORY_GAMEPLAY ).CallLater( RegisterContainer, 500, false );
		}
	}

	int GetContainerID()
	{
		return m_ContainerID;
	}

	void SetContainerID( int ID )
	{
		m_ContainerID = ID;
		SetSynchDirty();
	}

	void DepositOpen()
	{
		m_Open = true;

		SetSynchDirty();
		GetInventory().UnlockInventory(HIDE_INV_FROM_SCRIPT);
	}

	void DepositClose()
	{
		m_Open = false;

		SetSynchDirty();
		GetInventory().LockInventory(HIDE_INV_FROM_SCRIPT);
	}

	bool IsContainerOpen()
	{
		return m_Open;
	}

	override bool CanReleaseCargo( EntityAI attachment )
	{
		return IsContainerOpen();
	}

	override bool CanReceiveItemIntoCargo( EntityAI item )
	{
		if ( !IsContainerOpen() )
		{
			return false;
		}

		if ( !super.CanReceiveItemIntoCargo( item ) )
		{
			return false;
		}

		return !IsOnItemBlacklist( item );

		
	}

	bool IsOnItemBlacklist( EntityAI item )
	{
		foreach(int i, string m_item: Get_BL_Item_Config().Depot_ItemBlacklist)
		{
			if( item.IsKindOf( m_item ) )
			{
				return true;
			}
		}

		return false;
	}

	override void OnStoreSave(ParamsWriteContext ctx)
	{
		super.OnStoreSave(ctx);
		ctx.Write(m_ContainerID);
		ctx.Write(m_Open);
	}

	override bool OnStoreLoad(ParamsReadContext ctx, int version)
	{
		if (!super.OnStoreLoad(ctx, version))
			return false;

		if (!ctx.Read(m_ContainerID))
			return false;

		if (!ctx.Read(m_Open))
			return false;

		SetSynchDirty();

		return true;
	}

	override bool IsInventoryVisible()
	{
		if(!super.IsInventoryVisible())
		{
			return false;
		}

		PlayerBase player;

		if(!CastTo(player, GetGame().GetPlayer()))
		{
			return false;
		}

		if( !m_Open )
		{
			return false;
		}

		if( player.GetPersonalContainerID() == GetContainerID() )
		{
			return true;
		}

		return false;

	}

	void ContainerToPlayer( PlayerBase player, vector position )
	{
		if( !player || !position )
		{
			return;
		}

		this.SetPosition( position );

		DepositOpen();

		NotificationSystem.SendNotificationToPlayerExtended( player , 2, "#STR_ContainerAccess", "#STR_ContainerAccess_Text", "set:dayz_inventory image:woodcrate");

		player.SetHasActiveContainer( true);
	}

	void ContainerToSafePlace( PlayerBase player )
	{
		if( !player )
		{
			return;
		}

		NotificationSystem.SendNotificationToPlayerExtended( player, 2, "#STR_ContainerStored", "#STR_ContainerStored_Text", "set:dayz_inventory image:woodcrate");

		vector old_pos = this.GetPosition();

		vector new_pos = Vector( old_pos[0], ( GetGame().SurfaceY(old_pos[0], old_pos[2]) - 20 ), old_pos[2] );

		this.SetPosition( new_pos );

		DepositClose();

		player.SetHasActiveContainer( false );

	}

	override bool CanDisplayAttachmentSlot( int slot_id )
	{

		foreach(int i, string slot: Get_BL_Item_Config().Depot_AvailableSlots)
		{

			if( InventorySlots.GetSlotName( slot_id ) == slot )
			{
				return true;
			}

		}

		return false;

	}

	override bool CanReceiveAttachment( EntityAI attachment, int slotId ) 
	{
		if ( !super.CanReceiveAttachment(attachment, slotId) )
		{
			return false;
		}
		
		foreach(int i, string slot: Get_BL_Item_Config().Depot_AvailableSlots)
		{
			if( InventorySlots.GetSlotName( slotId ) == slot )
			{
				return !IsOnItemBlacklist( attachment );
			}
		}

		return false;

	}

	override bool CanPutInCargo( EntityAI parent )
	{
		return false;
	}
	
	override bool CanPutIntoHands( EntityAI parent )
	{
		return false;
	}

}