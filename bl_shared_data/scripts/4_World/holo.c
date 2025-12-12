modded class Hologram
{

	override string ProjectionBasedOnParent()
	{
		bl_Kit m_Kit = bl_Kit.Cast( m_Parent );
		
		if ( m_Kit )
		{
			return m_Kit.Get_HoloByName();
		}
		return super.ProjectionBasedOnParent();
	}

	override string GetProjectionName(ItemBase item)
	{
		bl_Kit m_Kit = bl_Kit.Cast( item );

		if ( m_Kit )
		{
			return m_Kit.Get_HoloByName();
		}
		
		return super.GetProjectionName( item );
	}

	override EntityAI PlaceEntity( EntityAI entity_for_placing )
    {   

		if ( IsBLThingsItem() )
		{
			return entity_for_placing;
		}
		
		return super.PlaceEntity(entity_for_placing);
    }

	override void EvaluateCollision(ItemBase action_item = null)
	{	
		if ( IsBLThingsItem() )
		{
			SetIsColliding(false);
			return;
		}

		super.EvaluateCollision( action_item );
	}

	override vector GetDefaultOrientation()
	{
		bl_Kit m_Kit = bl_Kit.Cast( m_Parent );
		
		if ( m_Kit )
		{
			return super.GetDefaultOrientation() + m_Kit.Get_PlacingOri();
		}

		return super.GetDefaultOrientation();
	}

	override void RefreshVisual()
	{
		if ( IsBLThingsItem() )
		{

			string textureName = "#(argb,8,8,3)color(0.5,0.5,0.5,0.75,ca)";
			string hologram_material_path = "bl_shared_data\\generic_holo\\generic_deployable.rvmat";

			array<string> Selections = new array<string>;

			if ( m_Projection )
			{
				Selections = m_Projection.GetHiddenSelections();

				for ( int i = 0; i< Selections.Count(); ++i )
				{
					m_Projection.SetObjectTexture( i, textureName );
					m_Projection.SetObjectMaterial( i, hologram_material_path );
				}
			}

			return;
		}

		super.RefreshVisual();

	}

	override void SetProjectionPosition( vector position )
	{
		bl_Kit m_Kit = bl_Kit.Cast( m_Parent );
		
		if ( m_Kit )
		{
			m_Projection.SetPosition( position + m_Kit.Get_PlacingPos() );
			
			if ( IsFloating() )
			{
				m_Projection.SetPosition( SetOnGround( position + m_Kit.Get_PlacingPos() )  );
			}

			return;
		}

		super.SetProjectionPosition( position );
	}

	bool IsBLThingsItem()
	{
		if ( m_Parent.IsInherited( bl_Kit ) || m_Parent.IsInherited( bl_placeable ) )
		{
			return true;
		}

		return false;
	}








	override protected vector GetProjectionEntityPosition(PlayerBase player)
	{

		if ( !IsBLThingsItem() )
		{
			return super.GetProjectionEntityPosition( player );;
		}
		
		float minProjectionDistance;
		float maxProjectionDistance; 
		m_ContactDir = vector.Zero;
		vector minMax[2];
		float projectionRadius = GetProjectionRadius();
		float cameraToPlayerDistance = vector.Distance(GetGame().GetCurrentCameraPosition(), player.GetPosition());

		if (projectionRadius < SMALL_PROJECTION_RADIUS) // objects with radius smaller than 1m
		{
			minProjectionDistance = SMALL_PROJECTION_RADIUS;
			maxProjectionDistance = SMALL_PROJECTION_RADIUS * 2;
		}
		else
		{
			minProjectionDistance = projectionRadius;
			maxProjectionDistance = projectionRadius * 2;
			maxProjectionDistance = Math.Clamp(maxProjectionDistance, SMALL_PROJECTION_RADIUS, LARGE_PROJECTION_DISTANCE_LIMIT);
		}
		
		vector from = GetGame().GetCurrentCameraPosition();
		//adjusts raycast origin to player head approx. level (limits results behind the character)
		if (DayZPlayerCamera3rdPerson.Cast(player.GetCurrentCamera()))
		{
			vector head_pos;
			MiscGameplayFunctions.GetHeadBonePos(player,head_pos);
			float dist = vector.Distance(head_pos,from);
			from = from + GetGame().GetCurrentCameraDirection() * dist;
		}
		
		vector to = from + (GetGame().GetCurrentCameraDirection() * (maxProjectionDistance + cameraToPlayerDistance));
		vector contactPosition;
		set<Object> hitObjects = new set<Object>;

		DayZPhysics.RaycastRV(from, to, contactPosition, m_ContactDir, m_ContactComponent, hitObjects, player, m_Projection, false, false, ObjIntersectFire);
		
		////! will not push hologram up when there is direct hit of an item
		//if (!CfgGameplayHandler.GetDisableIsCollidingBBoxCheck())
		//{
		//	if (hitObjects.Count() > 0 && hitObjects[0].IsInherited(InventoryItem))
		//		contactPosition = hitObjects[0].GetPosition();
		//}

		static const float raycastOriginOffsetOnFail = 0.25;
		static const float minDistFromStart = 0.01;
		// Camera isn't correctly positioned in some cases, leading to raycasts hitting the object directly behind the camera
		if ((hitObjects.Count() > 0) && (vector.DistanceSq(from, contactPosition) < minDistFromStart))
		{
			from = contactPosition + GetGame().GetCurrentCameraDirection() * raycastOriginOffsetOnFail;
			DayZPhysics.RaycastRV( from, to, contactPosition, m_ContactDir, m_ContactComponent, hitObjects, player, m_Projection, false, false, ObjIntersectFire );
		}
		
		if ((hitObjects.Count() > 0) && hitObjects[0].IsInherited(Watchtower))
			contactPosition = CorrectForWatchtower( m_ContactComponent, contactPosition, player, hitObjects[0] );

		bool isFloating = SetHologramPosition(player.GetPosition(), minProjectionDistance, maxProjectionDistance, contactPosition);
		SetIsFloating(isFloating);

		#ifdef DEVELOPER
		DrawDebugArrow(minProjectionDistance, maxProjectionDistance);
		if (DiagMenu.GetBool(DiagMenuIDs.DM_HOLOGRAM))
		{
			Debug.DrawSphere(GetProjectionPosition(), 0.1, 0x99FF0000, ShapeFlags.ONCE|ShapeFlags.TRANSP|ShapeFlags.NOOUTLINE);
		}
		#endif
		
		m_FromAdjusted = from;
		
		return contactPosition;
	}

};