class bl_wired_lamp: bl_placeable {};

class bl_floor_lamp: bl_wired_lamp
{
	BL_FloorLampLight m_Light_1;
	BL_FloorLampLight m_Light_2;
	
	static int		BULBS_ID = 2;
	static int		GLOWWIRE_ID = 3;
	
	static string 	GLOWWIRE_MAT_ON = "dz\\gear\\tools\\data\\flashlight_glass_on.rvmat";
	static string 	GLOWWIRE_MAT_OFF = "";
	static string 	GLOWWIRE_COLOR_ON = "#(argb,8,8,3)color(1,1,0,1.0,CO)";
	static string 	GLOWWIRE_COLOR_OFF = "#(argb,8,8,3)color(0,0,0,1.0,CO)";

	static string 	BULBS_MAT_ON = "bl_lamps\\floor_lamp\\data\\glass_on.rvmat";
	static string 	BULBS_MAT_OFF = "bl_pallet_table\\pallet_table\\data\\glass.rvmat";

	void bl_floor_lamp()
	{
		
	}

	override bool IsElectricAppliance()
	{
		return true;
	}

	override void OnWorkStart()
	{
		if ( !GetGame().IsServer()  ||  !GetGame().IsMultiplayer() )
		{
			m_Light_1 = BL_FloorLampLight.Cast(  ScriptedLightBase.CreateLight(BL_FloorLampLight, "0 0 0", 0.08)  );
			m_Light_2 = BL_FloorLampLight.Cast(  ScriptedLightBase.CreateLight(BL_FloorLampLight, "0 0 0", 0.08)  );

			m_Light_1.AttachOnMemoryPoint( this, "light_1" );
			m_Light_2.AttachOnMemoryPoint( this, "light_2" );

		}

		SetObjectTexture( GLOWWIRE_ID, GLOWWIRE_COLOR_ON );
		SetObjectMaterial( GLOWWIRE_ID, GLOWWIRE_MAT_ON );

		SetObjectMaterial( BULBS_ID, BULBS_MAT_ON );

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

			if (m_Light_1 )
			{
				m_Light_1.FadeOut();
				m_Light_1 = NULL;
			}

			if (m_Light_2 )
			{
				m_Light_2.FadeOut();
				m_Light_2 = NULL;
			}
			
		}
		
		SetObjectTexture( GLOWWIRE_ID, GLOWWIRE_COLOR_OFF );
		SetObjectMaterial(GLOWWIRE_ID, GLOWWIRE_MAT_OFF );

		SetObjectMaterial( BULBS_ID, BULBS_MAT_OFF );

		}
	
	// Inventory manipulation
	override void OnInventoryExit(Man player)
	{
		super.OnInventoryExit(player);
		
		if ( GetCompEM().IsWorking() )
		{
			if (player)
			{
				vector ori_rotate = player.GetOrientation();
				ori_rotate = ori_rotate + Vector(45,0,0);
				SetOrientation(ori_rotate);
			}
		}
	}

	override bool CanPutInCargo( EntityAI parent )
	{
		if( !super.CanPutInCargo(parent) ) {return false;}
		
		return !GetCompEM().IsPlugged();
	}

	override bool CanPutIntoHands ( EntityAI player ) 
	{
		if( !super.CanPutIntoHands( parent ) )
		{
			return false;
		}
		return true;
	}

	override bool IsDeployable()
	{
		return true;
	}
	
	override void SetActions()
	{
		super.SetActions();
		
		AddAction(ActionClapBearTrapWithThisItem);
		AddAction(ActionPlugIn);
		AddAction(ActionUnplugThisByCord);
		AddAction(Action_BL_turn_on_lamp);
		AddAction(Action_BL_turn_off_lamp);
		//AddAction(ActionRepositionPluggedItem);
	
	}
	
}


class BL_FloorLampLight extends PointLightBase
{
	
	void BL_FloorLampLight()
	{
		SetVisibleDuringDaylight(false);
		SetRadiusTo( 17 );
		SetBrightnessTo(2.0);
		SetCastShadow(true);
		SetFadeOutTime(1);
		SetAmbientColor( 1, 0.7, 0.6 );
		SetDiffuseColor( 1, 0.7, 0.6 );
		SetFlareVisible(false);
		SetFadeOutTime( 0.1 );
		SetDisableShadowsWithinRadius( 1.5);

	}
	
}