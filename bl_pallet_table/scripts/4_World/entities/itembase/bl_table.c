class bl_table: bl_thing
{

	override int GetDamageSystemVersionChange()
	{
		return 110;
	}

	override string Get_KitByName()
	{
		return "bl_pallet_table_Kit";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_pallet_table_Kit";
	}

	override int Get_RessourceAmount()
	{
		return 0;
	}

	override string Get_RessourceType()
	{
		return "bl_pallet";
	}

	override bool CanPutInCargo( EntityAI parent )
    {
        return false;
    }
    
    override bool CanPutIntoHands(EntityAI parent)
    {
        return false;
    }

}



class bl_pallet_table_s : bl_table
{
	protected ref OpenableBehaviour m_Openable;

	void bl_pallet_table_s()
	{

		m_Openable = new OpenableBehaviour(false);
				
		RegisterNetSyncVariableBool("m_Openable.m_IsOpened");
		RegisterNetSyncVariableBool("m_IsSoundSynchRemote");

	}

	override string Get_PrefabKitByName()
	{
		return "bl_pallet_table_s_Kit";
	}

	override int Get_RessourceAmount()
	{
		return 1;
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
	}

	override void Close()
	{
		m_Openable.Close();
		GetInventory().LockInventory(HIDE_INV_FROM_SCRIPT);
		SoundSynchRemote();
		UpdateVisualState();
	}

	override bool IsOpen()
	{
		return m_Openable.IsOpened();
	}

	override void UpdateVisualState()
	{
		if ( IsOpen() )
		{
			SetAnimationPhase("cover",1);
		}
		else
		{
			SetAnimationPhase("cover",0);
		}
	}

	override bool CanReceiveItemIntoCargo( EntityAI item )
	{
		if ( IsOpen() )
			return super.CanReceiveItemIntoCargo( item );
		return false;
	}
	
	override bool CanReleaseCargo( EntityAI attachment )
	{
		return IsOpen();
	}

    override void SoundChangeOpenPlay()
	{
		EffectSound sound =	SEffectManager.PlaySound( "BLTableOpen_SoundSet", GetPosition() );
		sound.SetAutodestroy( true );
	}

	override void SoundChangeClosePlay()
	{
		EffectSound sound =	SEffectManager.PlaySound( "BLTableClose_SoundSet", GetPosition() );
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
	}

};



class bl_pallet_table_m : bl_table
{
	override int Get_RessourceAmount()
	{
		return 2;
	}

	override string Get_PrefabKitByName()
	{
		return "bl_pallet_table_m_Kit";
	}
}

class bl_pallet_table_l : bl_table
{
	override int Get_RessourceAmount()
	{
		return 3;
	}

	override string Get_PrefabKitByName()
	{
		return "bl_pallet_table_l_Kit";
	}
}