
class bl_bed_Kit: DeployableContainer_Base
{

	protected bl_bed m_bed;

	string Get_ItemByName()
	{
		return "bl_pallet_bed";
	}

	string Get_HoloByName()
	{
		return "bl_pallet_bed";
	}

	vector Get_PlacingPos()
	{
		return "0 0.1 0";
	}

	vector Get_PlacingOri()
	{		
		return "180 0 0";
	}

	override void OnPlacementComplete( Man player, vector position = "0 0 0", vector orientation = "0 0 0"  )
	{
		super.OnPlacementComplete( player, position, orientation );
		
		PlayerBase PBase = PlayerBase.Cast( player );

		if ( GetGame().IsServer() )
		{			
			m_bed = bl_bed.Cast( GetGame().CreateObject( Get_ItemByName(), PBase.GetLocalProjectionPosition(), false ) );
			
			if ( m_bed )
			{
				m_bed.SetPosition( position );
				m_bed.SetOrientation( orientation );
				this.Delete();	
			}	
		}	
		
		SetIsDeploySound( true );
	}

	override bool IsBasebuildingKit()
	{
		return true;
	}

	override bool IsDeployable()
	{
		return true;
	}

	override bool CanPutInCargo( EntityAI parent )
    {
    	if (GetNumberOfItems() < 1 &&  GetInventory().AttachmentCount() < 1)
		{
			return true;
		}
        return false;
    }

    override void SetActions()
	{
		super.SetActions();
		AddAction(ActionTogglePlaceObject);
		AddAction(ActionPlaceObject);
	}
	
};

class bl_pallet_bed_Kit: bl_bed_Kit 
{
	override string Get_HoloByName ()
	{
		if ( GetInventory().AttachmentCount() == 3)
			{
				return "bl_pallet_bed_s";
			}
		if ( GetInventory().AttachmentCount() == 4)
			{
				return "bl_pallet_bed_m";
			}
		return this.GetType();
	}

	override string Get_ItemByName()
	{
		if ( GetInventory().AttachmentCount() == 3)
			{
				return "bl_pallet_bed_s";
			}
		if ( GetInventory().AttachmentCount() == 4)
			{
				return "bl_pallet_bed_m";
			}
		return this.GetType();
	} 
	
	override vector Get_PlacingPos()
	{
		return "0 0.1 0";
	}

	override vector Get_PlacingOri()
	{		
		return "180 0 0";
	}
};

class bl_bed_prefab_Kit: bl_bed_Kit
{
	override bool CanPutInCargo( EntityAI parent )
    {
    	return super.CanPutInCargo( parent );
    }

}

class bl_pallet_bed_s_Kit: bl_bed_prefab_Kit
{

	override string Get_ItemByName()
	{
		return "bl_pallet_bed_s";
	} 

	override string Get_HoloByName ()
	{
		return "bl_pallet_bed_s";
	}

	override vector Get_PlacingPos()
	{
		return "0 0.1 0";
	}

	override vector Get_PlacingOri()
	{		
		return "180 0 0";
	}

}

class bl_pallet_bed_m_Kit: bl_bed_prefab_Kit
{

	override string Get_ItemByName()
	{
		return "bl_pallet_bed_m";
	} 

	override string Get_HoloByName ()
	{
		return "bl_pallet_bed_m";
	}

	override vector Get_PlacingPos()
	{
		return "0 0.1 0";
	}

	override vector Get_PlacingOri()
	{		
		return "180 0 0";
	}

}
