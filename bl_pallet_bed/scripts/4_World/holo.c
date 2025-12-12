modded class Hologram
{

	override string ProjectionBasedOnParent()
	{
		bl_bed_Kit item_in_hands = bl_bed_Kit.Cast( m_Parent );
		
		if ( item_in_hands )
		{
			return item_in_hands.Get_HoloByName();
		}
		return super.ProjectionBasedOnParent();
	}

	override string GetProjectionName(ItemBase item)
	{
		
		if ( item.IsInherited( bl_bed_Kit ) )
		{
			bl_bed_Kit item_in_hands = bl_bed_Kit.Cast( item );

			if ( item_in_hands )
			{
				return item_in_hands.Get_HoloByName();
			}
		}
		return super.GetProjectionName( item );
	}

	override EntityAI PlaceEntity( EntityAI entity_for_placing )
    {   

		if ( entity_for_placing.IsInherited( bl_bed_Kit ))
		{
			return entity_for_placing;
		}
		
		return super.PlaceEntity(entity_for_placing);
    }

	override void EvaluateCollision(ItemBase action_item = null)
	{	
		if ( m_Parent.IsInherited( bl_bed_Kit ) )
		{
			SetIsColliding(false);
			return;
		}

		super.EvaluateCollision( action_item );
	}

	override vector GetDefaultOrientation()
	{
		bl_bed_Kit bed_Kit = bl_bed_Kit.Cast( m_Parent );
		
		if ( bed_Kit )
		{
			return super.GetDefaultOrientation() + bed_Kit.Get_PlacingOri();
		}

		return super.GetDefaultOrientation();
	}

	override void SetProjectionPosition( vector position )
	{
		bl_bed_Kit bed_Kit = bl_bed_Kit.Cast( m_Parent );
		
		if ( bed_Kit )
		{
			m_Projection.SetPosition( position + bed_Kit.Get_PlacingPos() );
			
			if ( IsFloating() )
			{
				m_Projection.SetPosition( SetOnGround( position + bed_Kit.Get_PlacingPos() )  );
			}

			return;
		}

		super.SetProjectionPosition( position );
	}
	
};