class bl_stove_barrel extends FireplaceBase
{	

	void bl_stove_barrel()
	{
		PARTICLE_FIRE_START 		= ParticleList.OVEN_FIRE_START;
		PARTICLE_SMALL_FIRE 		= ParticleList.OVEN_SMALL_FIRE;
		PARTICLE_NORMAL_FIRE		= ParticleList.OVEN_NORMAL_FIRE;
		PARTICLE_SMALL_SMOKE 		= ParticleList.HOUSE_SMALL_SMOKE;
		PARTICLE_NORMAL_SMOKE		= ParticleList.HOUSE_NORMAL_SMOKE;
		PARTICLE_FIRE_END 			= ParticleList.OVEN_FIRE_END;
		PARTICLE_STEAM_END			= ParticleList.BARREL_FIRE_STEAM_2END;
		
		m_LightDistance = 1500;
	}

	override int GetDamageSystemVersionChange()
	{
		return 110;
	}

	string Get_KitByName()
	{
		return "bl_stove_barrel_Kit";
	}

	int Get_NumberOfMetal()
	{
		return 10;
	}
	
	override string GetInvulnerabilityTypeString()
	{
		return "disableContainerDamage";
	}

	override protected vector GetFireEffectPosition()
	{
		return Vector( 0, 0.31, -0.05 );
	}

	override bool CanReceiveAttachment(EntityAI attachment, int slotId)
	{
		if (  attachment.GetType() == "Pot" || attachment.GetType() == "FryingPan" )
		{
			if ( slotId == InventorySlots.GetSlotIdFromString("DirectCookingC") ||  slotId == InventorySlots.GetSlotIdFromString("DirectCookingB") )
			{
				return true;
			}
			else
			{
				return false;
			}
		}

		return super.CanReceiveAttachment( attachment, slotId );
	}

	override void RefreshFireplaceVisuals()
	{	

		#ifndef SERVER

		if ( IsBurning() ) 
		{
			if (!GetLightEntity())
			{
				SetLightEntity( FireplaceLight.Cast( ScriptedLightBase.CreateLight( bl_stove_light, GetPosition(), 20 )) );
				GetLightEntity().AttachOnMemoryPoint(this, "light_start", "light_end");
			}
		}

		#endif

		super.RefreshFireplaceVisuals();

	}
	
	override protected vector GetSmokeEffectPosition()
	{
		return Vector( 0, 0, 0 );
	}

	override bool CanShowSmoke()
	{
		return false;
	}

	override bool IsFireplaceIndoor()
	{
		return true;
	}
	
	override bool DisassembleOnLastDetach()
	{
		return false;
	}

	override bool IsOnWaterSurface()
	{
		return false;
	}

	override bool CanHaveWetness()
	{
		return false;
	}

	override bool IsWet()
	{
		return false;
	}

	override bool IsPrepareToDelete()
	{
		return false;
	}

	override bool CanBeIgnitedBy( EntityAI igniter = NULL )
	{
		if ( HasAnyKindling() && !IsBurning() )
		{
			return true;
		}
			
		return false;
	}

	override bool IsRainingAbove()
	{
		return false;
	}

	override void AddWetnessToFireplace(float amount)
	{
		return;
	}

	override void OnIgnitedThis( EntityAI fire_source )
	{	
		StartFire(); 
	}

	override void EEItemAttached( EntityAI item, string slot_name ) 
	{
		super.EEItemAttached( item, slot_name );
		
		ItemBase item_base = ItemBase.Cast( item );
		
		//kindling / fuel
		if ( IsKindling( item_base ) || IsFuel( item_base ) )
		{
			//add to consumables
			AddToFireConsumables ( item_base );
		}
		
		// direct cooking slots, smoking slots
		bool edible_base_attached = false;
		switch ( slot_name )
		{
			case "DirectCookingA":
				m_DirectCookingSlots[0] = item_base;
				edible_base_attached = true;
				break;

			case "DirectCookingB":
				m_DirectCookingSlots[1] = item_base;
				edible_base_attached = true;
				break;

			case "DirectCookingC":
				m_DirectCookingSlots[2] = item_base;
				edible_base_attached = true;
				break;

			case "SmokingA":
				m_SmokingSlots[0] = item_base;
				edible_base_attached = true;
				break;

			case "SmokingB":
				m_SmokingSlots[1] = item_base;
				edible_base_attached = true;
				break;

			case "SmokingC":
				m_SmokingSlots[2] = item_base;
				edible_base_attached = true;
				break;

			case "SmokingD":
				m_SmokingSlots[3] = item_base;
				edible_base_attached = true;
				break;
		}
		
		// reset cooking time (to prevent the cooking exploit)
		if ( GetGame().IsServer() && edible_base_attached )
		{
			Edible_Base edBase = Edible_Base.Cast( item_base );
			if ( edBase )
			{
				if ( edBase.GetFoodStage() )
					edBase.SetCookingTime( 0 );
			}
		}

		//refresh fireplace visuals
		RefreshFireplaceVisuals();
	}

	override void EEItemDetached( EntityAI item, string slot_name ) 
	{
		super.EEItemDetached( item, slot_name );
		
		ItemBase item_base = ItemBase.Cast( item );
		
		//kindling / fuel
		if ( IsKindling( item_base ) || IsFuel( item_base ) )
		{
			//remove from consumables
			RemoveFromFireConsumables( GetFireConsumableByItem( item_base ) );
		}
		
		// direct cooking slots
		switch ( slot_name )
		{
			case "DirectCookingA":
				m_DirectCookingSlots[0] = NULL;
				break;

			case "DirectCookingB":
				m_DirectCookingSlots[1] = NULL;
				break;

			case "DirectCookingC":
				m_DirectCookingSlots[2] = NULL;
				break;
		}

		// smoking slots
		switch ( slot_name )
		{
			case "SmokingA":
				m_SmokingSlots[0] = NULL;
				break;

			case "SmokingB":
				m_SmokingSlots[1] = NULL;
				break;

			case "SmokingC":
				m_SmokingSlots[2] = NULL;
				break;

			case "SmokingD":
				m_SmokingSlots[3] = NULL;
				break;
		}

		// cookware-specifics (remove audio visuals)
		if ( item_base.Type() == ATTACHMENT_COOKING_POT )
		{	
			Bottle_Base cooking_pot = Bottle_Base.Cast( item );
			cooking_pot.RemoveAudioVisualsOnClient();	
		}
		if ( item_base.Type() == ATTACHMENT_CAULDRON )
		{	
			Bottle_Base cauldron = Bottle_Base.Cast( item );
			cauldron.RemoveAudioVisualsOnClient();	
		}
		if ( item_base.Type() == ATTACHMENT_FRYING_PAN )
		{	
			FryingPan frying_pan = FryingPan.Cast( item );
			frying_pan.RemoveAudioVisualsOnClient();
		}
		
		//refresh fireplace visuals
		RefreshFireplaceVisuals();
	}

	override bool CanPutInCargo( EntityAI parent )
	{
		return false;
	}

	override bool CanRemoveFromCargo( EntityAI parent )
	{
		return true;
	}
	
	override bool CanPutIntoHands( EntityAI parent )
	{
		return false;
	}
	
	override bool CanRemoveFromHands( EntityAI player ) 
	{
		return false;
	}

	override bool HasFlammableMaterial()
	{
		return true;
	}
	
	override bool CanIgniteItem( EntityAI ignite_target = NULL )
	{
		if ( IsBurning() )
		{
			return true;
		}
		
		return false;
	}

}


class BarrelHoles_bl_stove: bl_stove_barrel
{
	override bool CanExtinguishFire()
	{
		return false;
	}
}

//class BarrelHoles_bl_stove extends BarrelHoles_ColorBase
//{
//
//	void BarrelHoles_bl_stove()
//	{
//		PARTICLE_FIRE_START 	= ParticleList.OVEN_FIRE_START;
//		PARTICLE_SMALL_FIRE 	= ParticleList.OVEN_SMALL_FIRE;
//		PARTICLE_NORMAL_FIRE	= ParticleList.OVEN_NORMAL_FIRE;
//		PARTICLE_SMALL_SMOKE 	= ParticleList.HOUSE_SMALL_SMOKE;
//		PARTICLE_NORMAL_SMOKE	= ParticleList.HOUSE_NORMAL_SMOKE;
//		PARTICLE_FIRE_END 		= ParticleList.OVEN_FIRE_END;
//		PARTICLE_STEAM_END		= ParticleList.BARREL_FIRE_STEAM_2END;
//		
//		m_LightDistance = 1500;
//
//	}
//
//	override int GetDamageSystemVersionChange()
//	{
//		return 110;
//	}
//	
//	override string GetInvulnerabilityTypeString()
//	{
//		return "disableContainerDamage";
//	}
//
//	override protected vector GetFireEffectPosition()
//	{
//		return Vector( 0, 0.31, -0.05 );
//	}
//
//	override bool CanShowSmoke()
//	{
//		return false;
//	}
//
//	override bool CanExtinguishFire()
//	{
//		return false;
//	}
//
//	override bool CanIgniteItem( EntityAI ignite_target = NULL )
//	{
//		if ( IsBurning() )
//		{
//			return true;
//		}
//		
//		return false;
//	}
//
//	override bool IsOpen()
//	{
//		return true;
//	}
//
//	override bool IsOnWaterSurface()
//	{
//		return false;
//	}
//
//	override bool CanRemoveFromCargo( EntityAI parent )
//	{
//
//		return true;
//	}
//
//	override bool CanPutInCargo( EntityAI parent )
//	{
//		return false;
//	}
//
//	override bool CanPutIntoHands( EntityAI parent )
//	{
//		return false;
//	}
//
//	override bool CanDisplayAttachmentCategory( string category_name )
//	{
//		return true;
//	}
//
//	override bool CanDisplayCargo()
//	{
//		return true;
//	}
//
//	override bool CanReleaseCargo( EntityAI cargo )
//	{
//		ItemBase item = ItemBase.Cast( cargo );
//		
//		if ( IsKindling( item ) || IsFuel( item ) )
//		{
//			return false;
//		}
//		
//		return true;
//	}
//
//	override bool CanHaveWetness()
//	{
//		return false;
//	}
//
//	override bool IsWet()
//	{
//		return false;
//	}
//
//	override bool CanLoadItemIntoCargo( EntityAI item )
//	{
//		return true;
//	}
//
//	override bool IsPrepareToDelete()
//	{
//		return false;
//	}
//
//	override bool CanReceiveItemIntoCargo( EntityAI item )
//	{
//		return true;
//	}
//
//	override bool CanReceiveAttachment( EntityAI attachment, int slotId )
//	{
//		return true;
//	}
//	
//	override bool CanLoadAttachment( EntityAI attachment )
//	{
//		return true;
//	}
//
//	override void OnIgnitedThis( EntityAI fire_source )
//	{	
//		StartFire(); 
//	}
//
//	override void SetActions()
//	{
//		
//		super.SetActions();
//		
//		RemoveAction(ActionOpenBarrelHoles);
//		RemoveAction(ActionCloseBarrelHoles);
//		RemoveAction(ActionPlaceObject);
//		RemoveAction(ActionTogglePlaceObject);
//		RemoveAction(ActionAttachOnSelection);
//	}
//
//	override void OnDebugSpawn()
//	{
//		return;
//	}
//
//
//}



modded class ActionLightItemOnFire: ActionContinuousBase
{
	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{
		bl_stove_barrel target_item = bl_stove_barrel.Cast( target.GetObject() );

		if ( target_item && target_item.CanBeIgnitedBy() )
		{
			return true;
		}
		
		return super.ActionCondition(player, target, item);

	}
}



class bl_stove_light: FireplaceLight
{
	//static float m_FireplaceRadius = 25;
	//static float m_FireplaceBrightness = 4.75;
	
	void bl_stove_light()
	{

		SetSpotLightAngle( 140 );
		SetLightType(LightSourceType.SpotLight);
		SetVisibleDuringDaylight(false);
		SetRadiusTo( m_FireplaceRadius );
		SetBrightnessTo(m_FireplaceBrightness);
		SetCastShadow(true);
		SetFadeOutTime(5);
		SetDiffuseColor(1.0, 0.5, 0.3);
		SetAmbientColor(1.0, 0.5, 0.3);
		SetFlareVisible(false);
		SetFlickerAmplitude(0.3);
		SetFlickerSpeed(0.9);
		SetExteriorMode();
		EnableHeatHaze(true);
		SetHeatHazeRadius(0.23);
		SetHeatHazePower(0.010);
	}
	
	// Use this mode when the light is in tight space like barrel, chimney or improvsed oven
	override void SetInteriorMode()
	{
		SetDancingShadowsMovementSpeed(0.05);
		SetDancingShadowsAmplitude(0.05);
	}
	
	// Use this mode when fireplace is on the ground with plenty of space for the light to wiggle around
	override void SetExteriorMode()
	{
		SetDancingShadowsMovementSpeed(0.25);
		SetDancingShadowsAmplitude(0.10);
	}

}