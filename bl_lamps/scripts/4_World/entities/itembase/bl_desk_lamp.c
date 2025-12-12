class bl_desk_lamp: bl_placeable
{
	BL_DeskLampLight m_Light;
	protected bool m_Raised = false;
	
	static int		BULB_ID = 2;
	
	static string 	BULB_ON = "dz\\gear\\tools\\data\\flashlight_glass_on.rvmat";
	static string 	BULB_OFF = "dz\\gear\\tools\\data\\flashlight_glass.rvmat";

	void bl_desk_lamp()
	{
		RegisterNetSyncVariableBool("m_Raised");
	}

	override void OnStoreSave( ParamsWriteContext ctx )
	{   
		super.OnStoreSave( ctx );
		
		ctx.Write( m_Raised );
	}

	override bool OnStoreLoad( ParamsReadContext ctx, int version )
	{
		if ( !super.OnStoreLoad( ctx, version ) )
			return false;
		
		if ( !ctx.Read( m_Raised ) )
		{
			m_Raised = false;
			return false;
		}

		if ( m_Raised )
		{
			BL_Raise();
		}
		else
		{
			BL_Lower();
		}

		return true;
	}

	void BL_Raise()
	{
		m_Raised = true;
		UpdateVisuals();
	}

	void BL_Lower()
	{
		m_Raised = false;
		UpdateVisuals();
	}

	bool IsRaised()
	{
		return m_Raised;
	}

	void UpdateVisuals()
	{
		if ( IsRaised() )
		{
			SetAnimationPhase("lower_arm",1);
			SetAnimationPhase("upper_arm",1);

			if ( GetCompEM().IsWorking() )
			{
				GetCompEM().SwitchOff();

				GetGame().GetCallQueue( CALL_CATEGORY_GAMEPLAY ).CallLater( GetCompEM().SwitchOn, 400, false );

			}
		}
		else
		{
			SetAnimationPhase("lower_arm",0);
			SetAnimationPhase("upper_arm",0);

			if ( GetCompEM().IsWorking() )
			{
				GetCompEM().SwitchOff();

				GetGame().GetCallQueue( CALL_CATEGORY_GAMEPLAY ).CallLater( GetCompEM().SwitchOn, 400, false );

			}
		}
	}

	override void OnWorkStart()
	{
		if ( !GetGame().IsServer()  ||  !GetGame().IsMultiplayer() )
		{
			m_Light = BL_DeskLampLight.Cast(  ScriptedLightBase.CreateLight(BL_DeskLampLight, "0 0 0", 0.08)  );

			if ( IsRaised() )
			{
				m_Light.AttachOnMemoryPoint(this, "beamStart2", "beamEnd2");
			}
			else
			{
				m_Light.AttachOnMemoryPoint(this, "beamStart", "beamEnd");
			}
		}
		
		SetObjectMaterial(BULB_ID, BULB_ON);

		}
	
	override void OnWork( float consumed_energy )
	{
		if ( !GetGame().IsServer()  ||  !GetGame().IsMultiplayer() ) // Client side
		{
			Battery9V battery = Battery9V.Cast( GetCompEM().GetEnergySource() );
		}
	}
	
	override void OnWorkStop()
	{
		if ( !GetGame().IsServer()  ||  !GetGame().IsMultiplayer() ) // Client side
		{
			if (m_Light)
				m_Light.FadeOut();
			
			m_Light = NULL;
		}
		
		SetObjectMaterial(BULB_ID, BULB_OFF);

	}
	
	override void SetActions()
	{
		super.SetActions();
		
		AddAction(ActionTurnOnWhileOnGround);
		AddAction(ActionTurnOffWhileOnGround);
		AddAction(Action_BL_raise_lower_lamp);
		
	}
	
}



class BL_DeskLampLight extends SpotLightBase
{

	void BL_DeskLampLight()
	{

		SetLightType(LightSourceType.SpotLight);
		SetVisibleDuringDaylight( true );
		SetRadiusTo( 25 );
		SetSpotLightAngle( 144 );
		SetCastShadow( true );
		EnableSpecular( true );
		SetBrightnessTo( 5 );
		SetFadeOutTime( 0.1 );
		SetAmbientColor( 1, 0.7, 0.6 );
		SetDiffuseColor( 1, 0.7, 0.6 );
		
	}
}