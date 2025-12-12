class bl_trashcan : bl_thing
{
	protected ref OpenableBehaviour m_Openable;

	void bl_trashcan()
	{

		m_Openable = new OpenableBehaviour(false);
				
		RegisterNetSyncVariableBool("m_Openable.m_IsOpened");
		RegisterNetSyncVariableBool("m_IsSoundSynchRemote");
		RegisterNetSyncVariableBool("m_IsPlaceSound");

	}

	override string Get_KitByName()
	{
		return "bl_special_item_Kit";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_trashcan_Kit";
	}

	override string Get_RessourceType()
	{
		return "bl_pallet";
	}

	override int Get_RessourceAmount()
	{
		return 2;
	}

	override int GetDamageSystemVersionChange()
	{
		return 110;
	}

	override void EEInit()
	{
		super.EEInit();

		GetInventory().LockInventory(HIDE_INV_FROM_SCRIPT);

		UpdateVisualState();
		
	}

	override void OnStoreSave( ParamsWriteContext ctx )
	{   
		super.OnStoreSave( ctx );
		
		ctx.Write( m_Openable.IsOpened() );
		
	}

	override bool OnStoreLoad( ParamsReadContext ctx, int version )
	{
		if ( !super.OnStoreLoad( ctx, version ) )
			return false;

		if ( Get_BL_Item_Config().TrashcanDisposeOnRestart )
		{
			BL_RecycleItems();
		}
		
		bool opened;
		if ( version >= 110 && !ctx.Read( opened ) )
		{
			return false;
		}
		
		if ( opened )
		{
			Open();
		}
		else
		{
			Close();
		}
		
		return true;
	}

	override void Open()
	{
		m_Openable.Open();
		GetInventory().UnlockInventory(HIDE_INV_FROM_SCRIPT);
		SoundSynchRemote();
		UpdateVisualState();
		bl_AutomaticClose( true );
	}

	override void Close()
	{
		m_Openable.Close();
		GetInventory().LockInventory(HIDE_INV_FROM_SCRIPT);
		SoundSynchRemote();
		UpdateVisualState();
		bl_AutomaticClose( false );
	}

	override bool IsOpen()
	{
		return m_Openable.IsOpened();
	}

	override protected void UpdateVisualState()
	{
		if ( IsOpen() )
		{
			SetAnimationPhase("lid1",1);
			SetAnimationPhase("lid2",1);
		}
		else
		{
			SetAnimationPhase("lid1",0);
			SetAnimationPhase("lid2",0);
		}
	}

	override bool CanReceiveItemIntoCargo( EntityAI item )
	{
		if ( IsOpen() )
		{
			return super.CanReceiveItemIntoCargo( item );
		}
		return false;
	}
	
	override bool CanReleaseCargo( EntityAI attachment )
	{
		return IsOpen();
	}

	override bool CanPutInCargo( EntityAI parent )
    {
        return false;
    }
    
    override bool CanPutIntoHands(EntityAI parent)
    {
        return false;
    }

  	override void SoundChangeOpenPlay()
	{
		EffectSound sound =	SEffectManager.PlaySound( "BLTrashOpen_SoundSet", GetPosition() );
		sound.SetAutodestroy( true );
	}

	override void SoundChangeClosePlay()
	{
		EffectSound sound =	SEffectManager.PlaySound( "BLTrashClose_SoundSet", GetPosition() );
		sound.SetAutodestroy( true );
	}

	override void OnVariablesSynchronized()
	{
		super.OnVariablesSynchronized();
		
		if ( !IsBeingPlaced() )
		{			
			//sound sync
			if ( IsSoundSynchRemote() && m_Initialized )
			{
				if ( IsOpen() )
				{
					SoundChangeOpenPlay();
				}
				
				if ( !IsOpen() )
				{
					SoundChangeClosePlay();
				}
			}
		}
		UpdateVisualState();
	}

	override bool IsCargoEmpty()
    {
    	if (GetNumberOfItems() < 1 &&  GetInventory().AttachmentCount() < 1)
		{
			return true;
		}
        return false;
    }

    override bool bl_IsOpenable()
    {
    	return true;
    }

    void BL_RecycleItems()
    {
    	EntityAI item;	
		int item_count = GetInventory().GetCargo().GetItemCount();
		
		for (int i = 0; i < item_count; i++)
		{
			item = GetInventory().GetCargo().GetItem(i);
			if ( item )
			{
				Print( "[ BL THINGS - TRASHCAN ] --- Deleted Item " + item.GetType() + " ---");
				item.Delete();
			}
		}
    }

	override void SetActions()
	{
		super.SetActions();
		AddAction(ActionThrowAway_bl);
	}

};



class bl_trashcan_Static : bl_trashcan
{
	override bool bl_Dismantle()
    {
    	return false;
    }
}