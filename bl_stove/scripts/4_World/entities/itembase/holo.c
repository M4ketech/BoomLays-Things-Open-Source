modded class Hologram
{

	override string ProjectionBasedOnParent()
	{
		bl_stove_barrel_Kit item_in_hands = bl_stove_barrel_Kit.Cast( m_Parent );
		
		if ( item_in_hands )
		{
			return item_in_hands.Get_HoloByName();
		}
		return super.ProjectionBasedOnParent();
	}

	override string GetProjectionName(ItemBase item)
	{
		
		if ( item.IsInherited( bl_stove_barrel_Kit ) )
		{
			bl_stove_barrel_Kit item_in_hands = bl_stove_barrel_Kit.Cast( item );

			if ( item_in_hands )
			{
				return item_in_hands.Get_HoloByName();
			}
		}
		return super.GetProjectionName( item );
	}

	override EntityAI PlaceEntity( EntityAI entity_for_placing )
    {   

		if ( entity_for_placing.IsInherited( bl_stove_barrel_Kit ))
		{
			return entity_for_placing;
		}
		
		return super.PlaceEntity(entity_for_placing);
    }

	override void EvaluateCollision(ItemBase action_item = null)
	{	
		if ( m_Parent.IsInherited( bl_stove_barrel_Kit ) )
		{
			SetIsColliding(false);
			return;
		}

		super.EvaluateCollision( action_item );
	}

	override vector GetDefaultOrientation()
	{
		bl_stove_barrel_Kit stove_barrel_kit = bl_stove_barrel_Kit.Cast( m_Parent );
		
		if ( stove_barrel_kit )
		{
			return super.GetDefaultOrientation() + stove_barrel_kit.Get_PlacingOri();
		}

		return super.GetDefaultOrientation();
	}

	override void SetProjectionPosition( vector position )
	{
		bl_stove_barrel_Kit stove_barrel_Kit = bl_stove_barrel_Kit.Cast( m_Parent );
		
		if ( stove_barrel_Kit )
		{
			m_Projection.SetPosition( position + stove_barrel_Kit.Get_PlacingPos() );
			
			if ( IsFloating() )
			{
				m_Projection.SetPosition( SetOnGround( position + stove_barrel_Kit.Get_PlacingPos() )  );
			}

			return;
		}

		super.SetProjectionPosition( position );
	}

	override void RefreshVisual()
	{
		if ( m_Projection && m_Projection.IsKindOf("bl_stove_barrel") )
		{
			string config_material = "CfgVehicles" + " " + m_Projection.GetType() + " " + "hologramMaterial";
			string hologram_material = GetGame().ConfigGetTextOut( config_material );
			string config_model = "CfgVehicles" + " " + m_Projection.GetType() + " " + "hologramMaterialPath";
			string hologram_material_path = GetGame().ConfigGetTextOut( config_model ) + "\\" + hologram_material;
			string selection_to_refresh;
			int hidden_selection = 1;
			static const string textureName = "#(argb,8,8,3)color(0.5,0.5,0.5,0.75,ca)";
			
			hologram_material_path += CorrectMaterialPathName();
				
			for (int i = 0; i < m_SelectionsToRefresh.Count(); ++i)
			{
				selection_to_refresh = m_SelectionsToRefresh.Get(i);
				hidden_selection = GetHiddenSelection( selection_to_refresh );
				m_Projection.SetObjectTexture( 1, textureName );
				m_Projection.SetObjectMaterial( 1, hologram_material_path );
			}
		}
		else
		{
			super.RefreshVisual();
		}		
	}
	
};