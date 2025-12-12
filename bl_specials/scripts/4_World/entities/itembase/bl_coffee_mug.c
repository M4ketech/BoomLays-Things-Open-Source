class bl_coffee_mug: SodaCan_ColorBase
{
	bool 		m_IsHot;
	Particle    m_Steam;

	void bl_coffee_mug()
	{
		RegisterNetSyncVariableBool("m_IsHot");

		GetCompEM().SwitchOn();

		SetIsHotSynchronized( true );
		StartSteamParticle();
	}

	void SetIsHotSynchronized(bool state)
	{
		if ( GetGame().IsServer() )
		{
			m_IsHot = state;
			SetSynchDirty();
		}
	}

	override void OnVariablesSynchronized()
	{
		super.OnVariablesSynchronized();		
		UpdateSteamParticle();
	}
		
	void UpdateSteamParticle()
	{

		if ( !m_Steam && m_IsHot )
		{
			StartSteamParticle();
		}
		else if ( m_Steam && !m_IsHot)
		{
			m_Steam.Stop();
			m_Steam = null;
		}
		
	}

	void StartSteamParticle()
	{
		if ( GetGame().IsDedicatedServer() )
			return;

			vector steam_pos = ModelToWorld( GetMemoryPointPos( "steam" ) );
			m_Steam = ParticleManager.GetInstance().PlayOnObject( ParticleList.SMOKING_BARREL_STEAM_SMALL, this, steam_pos);
			m_Steam.ScaleParticleParamFromOriginal(EmitorParam.SIZE, 0.1);
            m_Steam.ScaleParticleParamFromOriginal(EmitorParam.VELOCITY, 0.05);
            m_Steam.ScaleParticleParamFromOriginal(EmitorParam.VELOCITY_RND, 0.05);
	}

	override void OnWorkStart()
	{
		if ( GetGame().IsServer() )
		{
			#ifdef NAMALSK_SURVIVAL
			this.SetTemperature(70);
			this.GetCompEM().SetEnergy( 700 );
			this.GetCompEM().SetEnergyUsage( 0.1 );
			#else
			this.SetTemperature(85);
			this.GetCompEM().SetEnergy( 850 );
			this.GetCompEM().SetEnergyUsage( 0.2 );
			#endif
			this.SetTemperature( GetCompEM().GetEnergy() / 10 );
		}

		SetIsHotSynchronized( true );
	}

	override void OnWork(float consumed_energy)
	{
		#ifdef NAMALSK_SURVIVAL
		if( this.GetTemperature() < 42 )
		{
			GetCompEM().SwitchOff();
		}
		#else
		if( this.GetTemperature() < 50 )
		{
			GetCompEM().SwitchOff();
		}
		#endif

		if( GetGame().IsServer() )
		{
			this.SetTemperature( GetCompEM().GetEnergy() / 10 );
		}

	}

	override void OnWorkStop()
	{
		SetIsHotSynchronized( false );
	}

	override bool CanHaveTemperature()
	{
		return true;
	}

	override void EEDelete( EntityAI parent )
    {
   		super.EEDelete( parent );

		if ( m_Steam )
		{
			m_Steam.Stop();
		}
	}


}