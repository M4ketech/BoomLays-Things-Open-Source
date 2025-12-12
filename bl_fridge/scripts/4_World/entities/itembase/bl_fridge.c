class bl_old_fridge : bl_thing
{
	protected ref OpenableBehaviour m_Openable;
	bl_FridgeLight 				m_Light;

	void bl_old_fridge()
	{

		m_Openable = new OpenableBehaviour(false);
				
		RegisterNetSyncVariableBool("m_Openable.m_IsOpened");
		RegisterNetSyncVariableBool("m_IsSoundSynchRemote");

	}

	override int GetDamageSystemVersionChange()
	{
		return 110;
	}

	override string Get_KitByName()
	{
		return "bl_old_fridge_Kit";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_old_fridge_Kit";
	}

	override string Get_RessourceType()
	{
		return "";
	}

	override int Get_RessourceAmount()
	{
		return 0;
	}

	override bool CanPutInCargo( EntityAI parent )
    {
        return false;
    }
    
    override bool CanPutIntoHands(EntityAI parent)
    {
        return false;
    }

	void ~bl_old_fridge()
	{
		if ( m_Light )
			{
				m_Light.FadeOut();
			}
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
		SetSynchDirty();
		UpdateVisualState();
		bl_AutomaticClose( true );
		//m_Openable.Open();
		//GetInventory().UnlockInventory(HIDE_INV_FROM_SCRIPT);
		//SoundSynchRemote();
		//UpdateVisualState();
		//bl_AutomaticClose( true );
		//Test super.Open();
        //Test SetSynchDirty();
	}

	override void Close()
	{
		m_Openable.Close();
		GetInventory().LockInventory(HIDE_INV_FROM_SCRIPT);
		SoundSynchRemote();
		SetSynchDirty();
		UpdateVisualState();
		bl_AutomaticClose( false );
		//m_Openable.Close();
		//GetInventory().LockInventory(HIDE_INV_FROM_SCRIPT);
		//SoundSynchRemote();
		//UpdateVisualState();
		//bl_AutomaticClose( false );
		//Test super.Close();
        //Test SetSynchDirty();
	}

	override bool IsOpen()
	{
		return m_Openable.IsOpened();
	}

	override void UpdateVisualState()
	{
		if ( IsOpen() )
		{
			SetAnimationPhase("door",0);
			if ( !GetGame().IsMultiplayer() || GetGame().IsClient() )
			{
				if (!m_Light)
				{
					m_Light = bl_FridgeLight.Cast( ScriptedLightBase.CreateLight( bl_FridgeLight, "0 0 0" ) );
					m_Light.AttachOnMemoryPoint( this, "light" );
				}
			}
		}
		else
		{
			SetAnimationPhase("door",1);
			if ( m_Light )
			{
				m_Light.FadeOut();
			}
		}
	}

	override bool CanReceiveItemIntoCargo( EntityAI item )
	{
		if ( IsOpen() )
		{
			if ( item.IsInherited( Edible_Base ) || item.IsInherited( Bottle_Base ))
			{
				return super.CanReceiveItemIntoCargo( item );
			}
		}
		return false;
	}
	
	override bool CanReleaseCargo( EntityAI attachment )
	{
		return IsOpen();
	}

    override void SoundChangeOpenPlay()
	{
		EffectSound sound =	SEffectManager.PlaySound( "BLFridgeOpen_SoundSet", GetPosition() );
		sound.SetAutodestroy( true );
	}

	override void SoundChangeClosePlay()
	{
		EffectSound sound =	SEffectManager.PlaySound( "BLFridgeClose_SoundSet", GetPosition() );
		sound.SetAutodestroy( true );
	}

	override void OnVariablesSynchronized()
	{
		super.OnVariablesSynchronized();
		
		if ( !IsBeingPlaced() )
		{			
			//sound sync
			if ( !IsBeingPlaced() && m_Initialized )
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

	override void EECargoIn(EntityAI item)
	{		
		super.EECargoIn( item );

		Edible_Base Food = Edible_Base.Cast( item );

		if ( Food && !Food.IsInFridge() )
		{
			float old_decay_timer = Food.GetDecayTimer();
			float new_decay_timer;
			int factor = Get_BL_Item_Config().FridgeDecayFactor;

			if ( factor > 0)
			{
				new_decay_timer = old_decay_timer * factor;
			}
			else
			{
				new_decay_timer = old_decay_timer;
			}
			
			Food.SetDecayTimer( new_decay_timer );
			Food.SetInFridge( true );
		}

	}

	override void EECargoOut(EntityAI item)
	{
		super.EECargoOut ( item );

		Edible_Base Food = Edible_Base.Cast( item );

		if ( Food && Food.IsInFridge() )
		{
			float old_decay_timer = Food.GetDecayTimer();
			float new_decay_timer;
			int factor = Get_BL_Item_Config().FridgeDecayFactor;

			if ( factor > 0)
			{
				new_decay_timer = old_decay_timer / factor;
			}
			else
			{
				new_decay_timer = old_decay_timer;
			}
			
			Food.SetDecayTimer( new_decay_timer );
			Food.SetInFridge( false);
		}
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


};

class bl_FridgeLight extends PointLightBase
{
	void bl_FridgeLight()
	{
		SetVisibleDuringDaylight(false);
		SetRadiusTo( 1.5 );
		SetBrightnessTo( 1.5 );
		SetCastShadow(true);
		SetFadeOutTime(0.6);
		SetDiffuseColor(0.9, 0.9, 0.9);
		SetAmbientColor(1.0, 1.0, 1.0);
		SetFlareVisible(true);
		//SetFlickerAmplitude(0.5);
		//SetFlickerSpeed(0.1);
		SetDancingShadowsMovementSpeed(0);
		SetDancingShadowsAmplitude(0);
	}
};