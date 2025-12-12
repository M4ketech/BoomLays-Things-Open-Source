class bl_logstorage : bl_thing
{
	int m_AnimationCount;

	override string Get_KitByName()
	{
		return "bl_special_item_Kit";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_logstorage_Kit";
	}

	override string Get_RessourceType()
	{
		return "Fabric";
	}

	override int Get_RessourceAmount()
	{
		return 4;
	}

	override bool CanPutInCargo( EntityAI parent )
    {
        return false;
    }
    
    override bool CanPutIntoHands(EntityAI parent)
    {
        return false;
    }

	override void EEInit()
	{
		super.EEInit();
		m_AnimationCount = 0;
		GetGame().GetCallQueue( CALL_CATEGORY_GAMEPLAY ).CallLater( CountLogs, 5000, false );

	}

	bool HasWoodenLogs()
	{
		WoodenLog Log;
		int new_count = 0;

		for (int i = 0; i < GetInventory().AttachmentCount(); i++)
		{
			if( WoodenLog.CastTo(Log, GetInventory().GetAttachmentFromIndex(i) ) )
			{
				new_count += Log.GetQuantity();
			}
		}

		if ( new_count > 0 )
		{
			return true;
		}

		return false;
	}

	WoodenLog GetSingleLog()
	{
		WoodenLog Log;

		for (int i = 0; i < GetInventory().AttachmentCount(); i++)
		{
			if( WoodenLog.CastTo(Log, GetInventory().GetAttachmentFromIndex(i) ) )
			{
				return Log;
			}
		}

		return NULL;
	}


	void CountLogs()
	{
		WoodenLog Log;
		int new_count = 0;

		for (int i = 0; i < GetInventory().AttachmentCount(); i++)
		{
			if( WoodenLog.CastTo(Log, GetInventory().GetAttachmentFromIndex(i) ) )
			{
				new_count += Log.GetQuantity();
			}
		}

		if ( new_count != 0 )
		{
			new_count = Math.Floor( new_count / 2 );
		}

		if ( new_count != m_AnimationCount || m_AnimationCount == 0 )
		{
			m_AnimationCount = new_count;
			UpdateLogs();
		}
	}

	void UpdateLogs()
	{
		string m_Selection = "";

		for (int i = 1; i < m_AnimationCount + 1; i++)
		{
			m_Selection = "log_" + i.ToString();
			SetAnimationPhase( m_Selection, 0);
		}

		for (int a = m_AnimationCount + 1; a < 10 ; a++)
		{
			m_Selection = "log_" + a.ToString();
			SetAnimationPhase( m_Selection, 1);
		}

		if ( HasWoodenLogs() )
		{
			SetAnimationPhase( "log_1", 0);
		}
	}

	override void SetActions()
	{
		super.SetActions();
		AddAction( Action_BL_TakeFromLogStorage );
	}

};


modded class WoodenLog
{
//	override void OnWasAttached( EntityAI parent, int slot_id )
//	{
//		super.OnWasAttached(parent, slot_id);
//
//		bl_logstorage m_LogStorage;
//
//		if( bl_logstorage.CastTo(m_LogStorage, parent ) )
//		{
//			m_LogStorage.CountLogs();
//		}
//	}
//
//	override void OnWasDetached( EntityAI parent, int slot_id )
//	{
//		super.OnWasAttached(parent, slot_id);
//
//		bl_logstorage m_LogStorage;
//
//		if( bl_logstorage.CastTo(m_LogStorage, parent ) )
//		{
//			m_LogStorage.CountLogs();
//		}
//	}

	override void EEItemLocationChanged (notnull InventoryLocation oldLoc, notnull InventoryLocation newLoc)
	{

		super.EEItemLocationChanged ( oldLoc, newLoc );

		bl_logstorage m_LogStorage;

		if( bl_logstorage.CastTo(m_LogStorage, oldLoc.GetParent() ) || bl_logstorage.CastTo(m_LogStorage, newLoc.GetParent() ) )
		{
			m_LogStorage.CountLogs();
		}

	}

	override void OnQuantityChanged(float delta)
	{
		super.OnQuantityChanged( delta );

		bl_logstorage m_LogStorage;

		if( bl_logstorage.CastTo(m_LogStorage, GetHierarchyParent() ) )
		{
			m_LogStorage.CountLogs();
		}
	}

	override void SetActions()
	{
		super.SetActions();
		AddAction(ActionAttach);
	}

};