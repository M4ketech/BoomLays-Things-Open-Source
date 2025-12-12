class bl_workbench : bl_thing
{
	protected ref OpenableBehaviour m_Openable;

	void bl_workbench()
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
		return "bl_workbench_Kit";
	}

	override string Get_RessourceType()
	{
		return "bl_pallet";
	}

	override int Get_RessourceAmount()
	{
		return 3;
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
		bl_AutomaticClose( false);
	}

	override bool IsOpen()
	{
		return m_Openable.IsOpened();
	}

	override protected void UpdateVisualState()
	{
		if ( IsOpen() )
		{
			SetAnimationPhase("drawer",0);
		}
		else
		{
			SetAnimationPhase("drawer",1);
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
		EffectSound sound =	SEffectManager.PlaySound( "BLDrawerOpen_SoundSet", GetPosition() );
		sound.SetAutodestroy( true );
	}

	override void SoundChangeClosePlay()
	{
		EffectSound sound =	SEffectManager.PlaySound( "BLDrawerClose_SoundSet", GetPosition() );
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

    override bool bl_IsOpenable()
    {
    	return true;
    }

	override void SetActions()
	{
		super.SetActions();
		AddAction( Action_BL_open_close_thing );
	}

};
