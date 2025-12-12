class bl_firewoodstorage: bl_thing
{
	int m_AnimationCount;

	override string Get_KitByName()
	{
		return "bl_firewoodstorage_Kit";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_firewoodstorage_Kit";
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
		Firewood Log;
		int new_count = 0;

		for (int i = 0; i < GetInventory().AttachmentCount(); i++)
		{
			if( Firewood.CastTo(Log, GetInventory().GetAttachmentFromIndex(i) ) )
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

	void CountLogs()
	{
		Firewood Log;
		int new_count = 0;

		for (int i = 0; i < GetInventory().AttachmentCount(); i++)
		{
			if( Firewood.CastTo(Log, GetInventory().GetAttachmentFromIndex(i) ) )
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
			m_Selection = "wood_" + i.ToString();
			SetAnimationPhase( m_Selection, 0);
		}

		for (int a = m_AnimationCount + 1; a < 10 ; a++)
		{
			m_Selection = "wood_" + a.ToString();
			SetAnimationPhase( m_Selection, 1);
		}

		if ( GetInventory().AttachmentCount() > 0 )
		{
			SetAnimationPhase( "wood_1", 0);
		}
	}

	override void OnAttachmentQuantityChanged( ItemBase item )
	{
		super.OnAttachmentQuantityChanged( item );

		CountLogs();

	}

	override void EEItemAttached(EntityAI item, string slot_name)
	{
		super.EEItemAttached(item, slot_name);

		CountLogs();

	}

	override void EEItemDetached ( EntityAI item, string slot_name )
	{
		super.EEItemDetached ( item, slot_name );

		CountLogs();

	}
};