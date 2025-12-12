class bl_bed : Container_Base
{
	protected ref OpenableBehaviour m_Openable;

	protected int selection_1 = 3;
	protected int selection_2 = 4;

	void bl_bed()
	{

		m_Openable = new OpenableBehaviour(false);
				
		RegisterNetSyncVariableBool("m_Openable.m_IsOpened");
		RegisterNetSyncVariableBool("m_IsSoundSynchRemote");
		RegisterNetSyncVariableBool("m_IsPlaceSound");

	}

	string Get_KitByName()
	{
		return "bl_pallet_bed_Kit";
	}

	string Get_PrefabKitByName()
	{
		return "bl_pallet_bed_Kit";
	}

	vector Get_PlayerOffsetOnItem()
	{
		return "0 0 0";
	}

	int Get_NumberOfPallets()
	{
		return 0;
	}

	float GetMinDistance()
	{
		return 1.9;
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

	protected void UpdateVisualState()
	{
		if ( IsOpen() )
		{
			SetAnimationPhase("duvet_closed",1);
			SetAnimationPhase("duvet_open",0);
		}
		else
		{
			SetAnimationPhase("duvet_closed",0);
			SetAnimationPhase("duvet_open",1);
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

	void SoundChangeOpenPlay()
	{
		EffectSound sound =	SEffectManager.PlaySound( "BLBedOpen_SoundSet", GetPosition() );
		sound.SetAutodestroy( true );
	}

	void SoundChangeClosePlay()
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
			string texture_path = "\\bl_shared_data\\data\\fabric\\bed_duvet_co.paa";
			SetObjectTexture( selection_1, texture_path );
			SetObjectMaterial( selection_1, "\\bl_shared_data\\data\\fabric\\fabric.rvmat" );
			SetObjectTexture( selection_2, texture_path );
			SetObjectMaterial( selection_2, "\\bl_shared_data\\data\\fabric\\fabric.rvmat" );
		}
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

	bool IsCargoEmpty()
    {
    	if (GetNumberOfItems() < 1 &&  GetInventory().AttachmentCount() < 1)
		{
			return true;
		}
        return false;
    }

	override void SetActions()
	{
		super.SetActions();
		AddAction(ActionOpenBed_bl);
		AddAction(ActionCloseBed_bl);
	}

};


class bl_pallet_bed_m: bl_bed
{
	void bl_pallet_bed()
	{
		selection_1 = 3;
		selection_2 = 4;
	}

	override int Get_NumberOfPallets()
	{
		return 4;
	}

	override string Get_PrefabKitByName()
	{
		return "bl_pallet_bed_m_Kit";
	}

	override vector Get_PlayerOffsetOnItem()
	{
		return "0 0.55 0";
	}
}

class bl_pallet_bed_s: bl_bed
{
	void bl_pallet_bed()
	{
		selection_1 = 3;
		selection_2 = 4;
	}

	override int Get_NumberOfPallets()
	{
		return 3;
	}

	override vector Get_PlayerOffsetOnItem()
	{
		return "0 0.55 0";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_pallet_bed_s_Kit";
	}
}