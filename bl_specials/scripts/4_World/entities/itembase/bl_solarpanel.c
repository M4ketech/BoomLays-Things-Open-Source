class bl_solar_panel: bl_thing
{

	static const string			LOOP_SOUND = "BLElectricLoop_SoundSet";
	static const string 		BATTERY_ATTACH_SOUND = "sparkplug_attach_SoundSet";
	static const string 		BATTERY_DETACH_SOUND = "sparkplug_detach_SoundSet";
	static const string 		LEVER_ON_SOUND = "BLActivateSolarpanel_SoundSet";
	static const string 		LEVER_OFF_SOUND = "BLDeactivateSolarpanel_SoundSet";
					
	protected EffectSound 		m_PanelWorkingSound;
	protected EffectSound 		m_SoundTurnOn;
	protected EffectSound 		m_SoundTurnOff;

	ref Timer 					m_SoundLoopStartTimer;

	ItemBase					m_BufferBattery; 
	bool 						m_IsWorking_BL;
	int 						m_BatteryEnergy0To100;
	protected float 			m_ChargeEnergyPerSecond;	

	void bl_solar_panel()
	{
		SetEventMask(EntityEvent.INIT);
		m_ChargeEnergyPerSecond = GetGame().ConfigGetFloat ("CfgVehicles " + GetType() + " ChargeEnergyPerSecond");

	}

	override void EEInit()
	{
		super.EEInit();
		UpdateVisuals();
	}

	bool IsIndoors()
    {
		return MiscGameplayFunctions.IsUnderRoof( this );
    }

    bool HasBattery()
    {
    	if ( m_BufferBattery )
    	{
    		return true;
    	}

    	return false;
    }

    bool HasPluggedInDevice()
    {
    	ItemBase connected_device = ItemBase.Cast( GetCompEM().GetPluggedDevice() );
			
		if ( connected_device )
		{
			return true;
		}

		return false;
    }

    override bool IsElectricAppliance()
	{
		return true;
	}

	override bool CanPutIntoHands(EntityAI parent)
    {
        return false;
    }
	
	override bool CanPutInCargo(EntityAI parent)
    {
        return false;
    }

	override string Get_KitByName()
	{
		return "bl_solar_panel_Kit";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_solar_panel_Kit";
	}

	override void OnSwitchOn()
	{
		super.OnSwitchOn();

		if ( IsDayTime() && m_BufferBattery )
		{
			if ( GetCompEM().GetEnergy() < 3 )
			{
				GetCompEM().SetEnergy( 3 );
			}
		}
		
		SoundTurnOn();
		UpdateVisuals();

	}

	override void OnSwitchOff()
	{
		super.OnSwitchOff();
		SoundTurnOff();
		UpdateVisuals();

	}

	protected void SoundTurnOn()
	{
		if ( !GetGame().IsDedicatedServer() )
		{
			PlaySoundSet( m_SoundTurnOn, LEVER_ON_SOUND, 0, 0 );
		}
	}

	protected void SoundTurnOff()
	{
		if ( !GetGame().IsDedicatedServer() )
		{
			PlaySoundSet( m_SoundTurnOff, LEVER_OFF_SOUND, 0, 0 );
		}
	}

	override void OnWorkStart()
	{
		UpdateVisuals();
	}

	override void OnWorkStop()
	{
		StopCharging();
		UpdateVisuals();
	}

	override void OnWork( float consumed_energy )
	{
		if ( m_BufferBattery && IsDayTime() )
		{
			if ( GetGame().IsServer() )
			{
				float max_capacity = m_BufferBattery.GetCompEM().GetEnergyMax();
				
				if ( this.GetCompEM().GetEnergy() < max_capacity )
				{					
					float charger_health = GetHealth("", "");
					float energy_add = m_ChargeEnergyPerSecond * ( 0.5 + charger_health*0.005 );
					
					this.GetCompEM().AddEnergy( energy_add );
					StartCharging();
				}
				else
				{
					this.GetCompEM().SetEnergy( max_capacity );
					StopCharging();
				}
			}
		}
		else
		{
			StopCharging();
		}

		SyncEnergy();
		SetSynchDirty();

	}

	override void OnEnergyConsumed()
	{
		super.OnEnergyConsumed();
		SyncEnergy( );
	}

	void SyncEnergy() //Sync Energy and Quantity with Battery
	{
		if ( GetGame().IsServer() )
		{
			if ( m_BufferBattery )
			{
				int battery_energy = m_BufferBattery.GetCompEM().GetEnergy();
				int panel_energy = this.GetCompEM().GetEnergy();

				m_BufferBattery.GetCompEM().AddEnergy( panel_energy - battery_energy ); // Need to use add because of updating the quantity.

				this.SetQuantity( m_BufferBattery.GetQuantity() );
			}
			SetSynchDirty();
		}
	}

	bool IsDayTime()
	{
		return !GetGame().GetWorld().IsNight();
	}

	void StartCharging()
	{
		m_IsWorking_BL = true;
		StartLoopSound();
	}

	void StartLoopSound()
	{
		if ( !GetGame().IsDedicatedServer() )
		{
			if ( m_IsWorking_BL )
			{
				PlaySoundSetLoop(m_PanelWorkingSound, LOOP_SOUND, 0, 0);
			}
		}
	}

	void StopCharging()
	{
		if ( m_IsWorking_BL )
		{

			if ( m_PanelWorkingSound )
			{
				SEffectManager.DestroyEffect(m_PanelWorkingSound);
			}

			m_IsWorking_BL = false;
		}
	}

	void UpdateVisuals()
	{
		if ( GetCompEM().IsWorking() )
		{
			SetAnimationPhase("lever", 1);
		}
		else
		{
			SetAnimationPhase("lever", 0);
		}

	}

	override void EEItemAttached(EntityAI item, string slot_name)
	{
		super.EEItemAttached(item, slot_name);
		
		ItemBase item_IB = ItemBase.Cast(item);
		
		if ( item_IB.IsKindOf("TruckBattery") )
		{		

			#ifndef SERVER
			EffectSound sound = SEffectManager.PlaySound(BATTERY_ATTACH_SOUND, GetPosition());
			sound.SetAutodestroy( true );
			#endif

			m_BufferBattery = item_IB;

			if ( GetGame().IsServer() )
			{
				this.SetQuantity( m_BufferBattery.GetQuantity() );
				this.GetCompEM().SetEnergy( m_BufferBattery.GetCompEM().GetEnergy() );
			}
		}
	}

	override void EEItemDetached ( EntityAI item, string slot_name )
	{
		super.EEItemDetached ( item, slot_name );

		if ( item.IsKindOf("TruckBattery") )
		{
			m_BufferBattery = NULL;

			if ( GetCompEM().IsWorking() )
			{
				this.GetCompEM().SwitchOff();
			}

			if ( GetGame().IsServer() )
			{
				this.SetQuantity(0);
				this.GetCompEM().SetEnergy(0);
			}
		
			#ifndef SERVER
			EffectSound sound = SEffectManager.PlaySound(BATTERY_DETACH_SOUND, GetPosition());
			sound.SetAutodestroy(true);
			#endif
		}
	}

	override bool IsCargoEmpty()
    {
    	if ( HasPluggedInDevice() )
    	{
    		return false;
    	}

    	if (GetNumberOfItems() < 1 &&  GetInventory().AttachmentCount() < 1)
		{
			return true;
		}
        return false;
    }
	
	override void SetActions()
	{
		super.SetActions();
		
		AddAction(Action_BL_Solarpanel_OnOff);
	}
	
};