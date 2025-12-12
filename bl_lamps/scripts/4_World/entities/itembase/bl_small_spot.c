class bl_small_spot: bl_placeable
{
	BL_SmallSpotLight m_Light;
	
	static int		GLASS_ID = 1;
	
	static string 	GLASS_ON = "dz\\gear\\tools\\data\\flashlight_glass_on.rvmat";
	static string 	GLASS_OFF = "bl_lamps\\spotlight\\data\\spot.rvmat";

	override void OnWorkStart()
	{
		if ( !GetGame().IsServer()  ||  !GetGame().IsMultiplayer() )
		{
			m_Light = BL_SmallSpotLight.Cast(  ScriptedLightBase.CreateLight(BL_SmallSpotLight, "0 0 0", 0.08)  );
			m_Light.AttachOnMemoryPoint(this, "beam_start", "beam_end");
		}
		
		SetObjectMaterial(GLASS_ID, GLASS_ON);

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
		
		SetObjectMaterial(GLASS_ID, GLASS_OFF);

		}
	
	override void SetActions()
	{
		super.SetActions();
		
		AddAction(ActionTurnOnWhileOnGround);
		AddAction(ActionTurnOffWhileOnGround);
		AddAction(ActionTurnOnWhileInHands);
		AddAction(ActionTurnOffWhileInHands);
		
	}
	
}

class BL_SmallSpotLight extends SpotLightBase
{

	void BL_SmallSpotLight()
	{

		SetLightType(LightSourceType.SpotLight);
		SetVisibleDuringDaylight( true );
		SetRadiusTo( 25 );
		SetSpotLightAngle( 160 );
		SetCastShadow( true );
		EnableSpecular( true );
		SetBrightnessTo( 5 );
		SetFadeOutTime( 0.1 );
		SetAmbientColor( 1, 0.8, 0.8 );
		SetDiffuseColor( 1, 0.8, 0.8 );
		
	}
}