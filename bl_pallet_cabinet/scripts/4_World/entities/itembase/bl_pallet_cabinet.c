class bl_cabinet : bl_thing
{
	protected ref OpenableBehaviour m_Openable;

	protected int selection_1 = 1;
	protected int selection_2 = 2;

	void bl_cabinet()
	{

		m_Openable = new OpenableBehaviour(false);
				
		RegisterNetSyncVariableBool("m_Openable.m_IsOpened");
		RegisterNetSyncVariableBool("m_IsSoundSynchRemote");
		RegisterNetSyncVariableBool("m_IsPlaceSound");

	}

	override string Get_KitByName()
	{
		return "bl_pallet_cabinet_Kit";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_pallet_cabinet_Kit";
	}

	override bool bl_IsOpenable()
    {
    	return true;
    }

	override int Get_RessourceAmount()
	{
		return 0;
	}

	override string Get_RessourceType()
	{
		return "bl_pallet";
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

	override void UpdateVisualState()
	{
		if ( IsOpen() )
		{
			SetAnimationPhase("curtain_close",1);
			SetAnimationPhase("curtain_open",0);
		}
		else
		{
			SetAnimationPhase("curtain_close",0);
			SetAnimationPhase("curtain_open",1);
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

    override bool CanReceiveAttachment( EntityAI attachment, int slotId ) 
	{
		if ( !super.CanReceiveAttachment(attachment, slotId) )
		{
			return false;
		}

		if ( attachment.IsKindOf("bl_paint_tube") )
		{
			autoptr TStringArray Slots = {"red", "blue", "green", "yellow", "petrol", "dark"};
			autoptr EntityAI InSlot;

			foreach(int i, string slot: Slots)
			{
				if ( this.FindAttachmentBySlotName( slot ) != NULL )
				{
					InSlot = EntityAI.Cast( this.FindAttachmentBySlotName( slot ) );

					if ( InSlot == attachment )
					{
						return true;
					}
					return false;
				}
			}
		}
		return true;
	}

	override void SoundChangeOpenPlay()
	{
		EffectSound sound =	SEffectManager.PlaySound( "BLBedOpen_SoundSet", GetPosition() );
		sound.SetAutodestroy( true );
	}

	override void SoundChangeClosePlay()
	{
		EffectSound sound =	SEffectManager.PlaySound( "BLBedClose_SoundSet", GetPosition() );
		sound.SetAutodestroy( true );
	}

	override void EEItemAttached(EntityAI item, string slot_name)
	{
		super.EEItemAttached( item, slot_name );

		if ( item.IsKindOf("bl_paint_tube") )
		{
			string texture_path = "\\bl_shared_data\\data\\fabric\\fabric_" + slot_name + "_co.paa";
			SetObjectTexture( selection_1, texture_path );
			SetObjectMaterial( selection_1, "\\bl_shared_data\\data\\fabric\\fabric.rvmat" );
			SetObjectTexture( selection_2, texture_path );
			SetObjectMaterial( selection_2, "\\bl_shared_data\\data\\fabric\\fabric.rvmat" );
		}
	}

	override void EEItemDetached(EntityAI item, string slot_name)
	{
		super.EEItemDetached( item, slot_name );

		if ( item.IsKindOf("bl_paint_tube") )
		{
			string texture_path = "\\bl_shared_data\\data\\fabric\\fabric_grey_co.paa";
			SetObjectTexture( selection_1, texture_path );
			SetObjectMaterial( selection_1, "\\bl_shared_data\\data\\fabric\\fabric.rvmat" );
			SetObjectTexture( selection_2, texture_path );
			SetObjectMaterial( selection_2, "\\bl_shared_data\\data\\fabric\\fabric.rvmat" );
		}
	}

	override void OnVariablesSynchronized()
	{
		super.OnVariablesSynchronized();
		
		//if ( !IsBeingPlaced() )
		//{			
		//	//sound sync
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
		//}
		UpdateVisualState();
	}

};

class bl_pallet_cabinet_m: bl_cabinet
{
	void bl_pallet_cabinet_m()
	{
		selection_1 = 1;
		selection_2 = 2;
	}

	override int Get_RessourceAmount()
	{
		return 3;
	}

	override string Get_PrefabKitByName()
	{
		return "bl_pallet_cabinet_m_Kit";
	}
}

class bl_pallet_cabinet_l : bl_cabinet
{
	void bl_pallet_cabinet_l()
	{
		selection_1 = 1;
		selection_2 = 2;
	}

	override int Get_RessourceAmount()
	{
		return 4;
	}

	override string Get_PrefabKitByName()
	{
		return "bl_pallet_cabinet_l_Kit";
	}
};

class bl_pallet_cabinet_s : bl_cabinet
{
	void bl_pallet_cabinet_s()
	{
		selection_1 = 0;
		selection_2 = 0;
	}

	override int Get_RessourceAmount()
	{
		return 2;
	}

	override string Get_PrefabKitByName()
	{
		return "bl_pallet_cabinet_s_Kit";
	}

	override void UpdateVisualState()
	{
		if ( IsOpen() )
		{
			SetAnimationPhase("door_1",1);
			SetAnimationPhase("door_2",1);
			SetAnimationPhase("proxy_slots",0);
		}
		else
		{
			SetAnimationPhase("door_1",0);
			SetAnimationPhase("door_2",0);
			SetAnimationPhase("proxy_slots",1);
		}
	}

	override void SoundChangeOpenPlay()
	{
		EffectSound sound =	SEffectManager.PlaySound( "BLCabinetSOpen_SoundSet", GetPosition() );
		sound.SetAutodestroy( true );
	}

	override void SoundChangeClosePlay()
	{
		EffectSound sound =	SEffectManager.PlaySound( "BLCabinetSClose_SoundSet", GetPosition() );
		sound.SetAutodestroy( true );
	}

};

class bl_pallet_cabinet_xs: bl_cabinet
{
	void bl_pallet_cabinet_xs()
	{

	}

	override string Get_KitByName()
	{
		return "bl_pallet_cabinet_Kit";
	}

	override int Get_RessourceAmount()
	{
		return 1;
	}

	override string Get_PrefabKitByName()
	{
		return "bl_pallet_cabinet_xs_Kit";
	}

	override string Get_RessourceType()
	{
		return "bl_pallet";
	}

	override void UpdateVisualState()
	{
		if ( IsOpen() )
		{
			SetAnimationPhase("closed",1);
			SetAnimationPhase("open",0);
		}
		else
		{
			SetAnimationPhase("closed",0);
			SetAnimationPhase("open",1);
		}
	}

	override void SoundChangeOpenPlay()
	{
		EffectSound sound =	SEffectManager.PlaySound( "BLSwitchWooden_SoundSet", GetPosition() );
		sound.SetAutodestroy( true );
	}

	override void SoundChangeClosePlay()
	{
		EffectSound sound =	SEffectManager.PlaySound( "BLSwitchWooden_SoundSet", GetPosition() );
		sound.SetAutodestroy( true );
	}

}
