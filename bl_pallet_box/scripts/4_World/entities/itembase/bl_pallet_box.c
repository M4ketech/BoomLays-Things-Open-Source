class bl_pallet_box_Base : bl_thing
{
	protected ref OpenableBehaviour m_Openable;

	void bl_pallet_box_Base()
	{

		m_Openable = new OpenableBehaviour(false);
		
		RegisterNetSyncVariableBool("m_Openable.m_IsOpened");
		RegisterNetSyncVariableBool("m_IsSoundSynchRemote");
		SetAnimationPhase("paperlable",1);
	}

	override string Get_KitByName()
	{
		return "bl_pallet_box_Kit";
	}

	override int Get_RessourceAmount()
	{
		return 0;
	}

	override string Get_RessourceType()
	{
		return "bl_pallet_frame_solo";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_pallet_box_prefab_Kit";
	}

	override void EEInit()
	{
		super.EEInit();
		GetInventory().LockInventory(HIDE_INV_FROM_SCRIPT);
		UpdateVisualState();
	}

	override int GetDamageSystemVersionChange()
	{
		return 110;
	}

	override bool bl_IsOpenable()
    {
    	return true;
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

	override protected void UpdateVisualState()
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
		
		if ( (attachment.IsKindOf("Paper") || attachment.IsKindOf("PaperLabel") ) && !Get_BL_Item_Config().AllowLabelingPalletBox )
		{
			return false;
		}

		if ( attachment.IsKindOf("Paper") || attachment.IsKindOf("PaperLabel") )
		{
			autoptr TStringArray Slots = { 
			"papermedical", 
			"paperammo",
			"paperplant",
			"paperfood",
			"papercar",
			"papersidearm",
			"papercloth",
			"paperbuild",
			"paperrepair",
			"paperrifle",
			"paperscope",
			"papertrader",
			"paperexplosion",
			"paperincoming" };
			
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

    override bool CanDisplayAttachmentCategory( string category_name )
	{
		if ( !Get_BL_Item_Config().AllowLabelingPalletBox && GetInventory().AttachmentCount() < 1)
		{
			if ( category_name == "labeling")
			{
				return false;
			}
		}

		return super.CanDisplayAttachmentCategory( category_name );

	}

	override void SoundChangeOpenPlay()
	{
		EffectSound sound =	SEffectManager.PlaySound( "BLBoxOpen_SoundSet", GetPosition() );
		sound.SetAutodestroy( true );
	}

	override void SoundChangeClosePlay()
	{
		EffectSound sound =	SEffectManager.PlaySound( "BLBoxOpen_SoundSet", GetPosition() );
		sound.SetAutodestroy( true );
	}

	override void EEItemAttached(EntityAI item, string slot_name)
	{
		super.EEItemAttached( item, slot_name );

		if ( item.IsKindOf("Paper") || item.IsKindOf("PaperLabel") )
		{
			//SetAnimationPhase("paperlable",0);
			string texture_path = "bl_pallet_box\\paperlabeling\\data\\" + slot_name + ".paa";
			SetObjectTexture( 1, texture_path );
			SetObjectMaterial( 1, "bl_pallet_box\\paperlabeling\\data\\glow.rvmat" );
		}
	}

	override void EEItemDetached(EntityAI item, string slot_name)
	{
		super.EEItemDetached( item, slot_name );

		if ( item.IsKindOf("Paper") || item.IsKindOf("PaperLabel") )
		{
			//SetAnimationPhase("paperlable",1);
			SetObjectTexture( 1, "bl_pallet_box\\paperlabeling\\data\\none.paa");
			SetObjectMaterial( 1, "bl_pallet_box\\paperlabeling\\data\\glow.rvmat" );
		}
	}

	override void OnVariablesSynchronized()
	{
		super.OnVariablesSynchronized();
		
		if ( !IsBeingPlaced() )
		{			
			//sound sync
			if ( IsSoundSynchRemote() && !IsBeingPlaced() && m_Initialized )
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

};

class bl_pallet_box_1 : bl_pallet_box_Base 
{
	override int Get_RessourceAmount()
	{
		return 1;
	}

	override string Get_PrefabKitByName()
	{
		return "bl_pallet_box_1_Kit";
	}

};

class bl_pallet_box_2 : bl_pallet_box_Base 
{
	override int Get_RessourceAmount()
	{
		return 2;
	}

	override string Get_PrefabKitByName()
	{
		return "bl_pallet_box_2_Kit";
	}

};

class bl_pallet_box_3 : bl_pallet_box_Base 
{
	override int Get_RessourceAmount()
	{
		return 3;
	}

	override string Get_PrefabKitByName()
	{
		return "bl_pallet_box_3_Kit";
	}

};

class bl_pallet_box_4 : bl_pallet_box_Base 
{
	override int Get_RessourceAmount()
	{
		return 4;
	}

	override string Get_PrefabKitByName()
	{
		return "bl_pallet_box_4_Kit";
	}

};
