class bldr_bl_wooden_lantern: House
{

	bl_wooden_lantern_light   	m_Light;
	Particle    				m_FireParticle;
	
	void bldr_bl_wooden_lantern()
	{
		if ( !GetGame().IsMultiplayer() || GetGame().IsClient() )
		{

			m_Light = bl_wooden_lantern_light.Cast( ScriptedLightBase.CreateLight( bl_wooden_lantern_light, "0 0 0" ) );
			if ( m_Light )
			{
				m_Light.AttachOnMemoryPoint( this, "light" );
			}
			

			vector particlePos = ModelToWorld( GetMemoryPointPos( "fire" ) );
			if ( particlePos )
			{
				m_FireParticle = Particle.PlayOnObject(ParticleList.TORCH_T1, this, particlePos, Vector(0,0,0), true);
				m_FireParticle.ScaleParticleParamFromOriginal(EmitorParam.SIZE, 0.25);
            	m_FireParticle.ScaleParticleParamFromOriginal(EmitorParam.VELOCITY, 0.5);
            	m_FireParticle.ScaleParticleParamFromOriginal(EmitorParam.VELOCITY_RND, 0.5);
			}
		}
	}

	void ~bldr_bl_wooden_lantern()
	{
		if (m_Light)
		{
			m_Light.Destroy();
		}
        if (m_FireParticle)
        {
		    m_FireParticle.Stop();
        }
	}
};


class bldr_bl_wooden_lantern_DAY: House
{

	bl_wooden_lantern_light_DAY   	m_Light;
	Particle    					m_FireParticle;
	
	void bldr_bl_wooden_lantern_DAY()
	{
		if ( !GetGame().IsMultiplayer() || GetGame().IsClient() )
		{

			m_Light = bl_wooden_lantern_light_DAY.Cast( ScriptedLightBase.CreateLight( bl_wooden_lantern_light_DAY, "0 0 0" ) );
			if ( m_Light )
			{
				m_Light.AttachOnMemoryPoint( this, "light" );
			}
			

			vector particlePos = ModelToWorld( GetMemoryPointPos( "fire" ) );
			if ( particlePos )
			{
				m_FireParticle = Particle.PlayOnObject(ParticleList.TORCH_T1, this, particlePos, Vector(0,0,0), true);
				m_FireParticle.ScaleParticleParamFromOriginal(EmitorParam.SIZE, 0.25);
            	m_FireParticle.ScaleParticleParamFromOriginal(EmitorParam.VELOCITY, 0.5);
            	m_FireParticle.ScaleParticleParamFromOriginal(EmitorParam.VELOCITY_RND, 0.5);
			}
		}
	}

	void ~bldr_bl_wooden_lantern_DAY()
	{
		if (m_Light)
		{
			m_Light.Destroy();
		}
        if (m_FireParticle)
        {
		    m_FireParticle.Stop();
        }
	}
};




class bl_wooden_lantern_light extends PointLightBase
{

	void bl_wooden_lantern_light()
	{
		SetVisibleDuringDaylight(false);
		SetRadiusTo( 20 );
		SetBrightnessTo( 2 );
		SetCastShadow(false);
		SetFadeOutTime(1);
		SetDiffuseColor(1.0, 0.45, 0.25);
		SetAmbientColor(1.0, 0.45, 0.25);
		SetFlareVisible(false);
		SetFlickerAmplitude(0.55);
		SetFlickerSpeed(0.75);
		SetDancingShadowsMovementSpeed(0.1);
		SetDancingShadowsAmplitude(0.03);
		EnableHeatHaze(true);
		SetHeatHazeRadius(0.1);
		SetHeatHazePower(0.018);
	}
	
}

class bl_wooden_lantern_light_DAY extends PointLightBase
{

	void bl_wooden_lantern_light_DAY()
	{
		SetVisibleDuringDaylight(true);
		SetRadiusTo( 20 );
		SetBrightnessTo( 2 );
		SetCastShadow(false);
		SetFadeOutTime(1);
		SetDiffuseColor(1.0, 0.45, 0.25);
		SetAmbientColor(1.0, 0.45, 0.25);
		SetFlareVisible(false);
		SetFlickerAmplitude(0.55);
		SetFlickerSpeed(0.75);
		SetDancingShadowsMovementSpeed(0.1);
		SetDancingShadowsAmplitude(0.03);
		EnableHeatHaze(true);
		SetHeatHazeRadius(0.1);
		SetHeatHazePower(0.018);
	}
	
}