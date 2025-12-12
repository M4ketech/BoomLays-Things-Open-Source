class bl_Kit: DeployableContainer_Base
{

	protected bl_thing item_to_place;

	string Get_ItemByName()
	{
		return this.GetType();
	}

	string Get_HoloByName()
	{
		return this.GetType();
	}

	vector Get_PlacingPos()
	{
		return "0 0 0";
	}

	vector Get_PlacingOri()
	{		
		return "0 0 0";
	}

	int GetPallets()
	{
		int count = 0;

		for (int i = 0; i < GetInventory().AttachmentCount(); i++)
		{
			bl_pallet PalletInSlot;

			if( bl_pallet.CastTo(PalletInSlot, GetInventory().GetAttachmentFromIndex(i) ) )
			{
				count++;
			}
		}

		return count;
	}

	int GetFabric()
	{
		int count = 0;

		for (int i = 0; i < GetInventory().AttachmentCount(); i++)
		{
			Fabric FabricInSlot;
			
			if( Fabric.CastTo(FabricInSlot, GetInventory().GetAttachmentFromIndex(i) ) )
			{
				count = count + FabricInSlot.GetQuantity();
			}
		}

		return count;
	}

	int GetMetalSheets()
	{
		int count = 0;

		for (int i = 0; i < GetInventory().AttachmentCount(); i++)
		{
			MetalPlate MetalPlateInSlot;
			
			if( MetalPlate.CastTo(MetalPlateInSlot, GetInventory().GetAttachmentFromIndex(i) ) )
			{
				count = count + MetalPlateInSlot.GetQuantity();
			}
		}

		return count;
	}

	int GetPalletFrames()
	{
		int count = 0;

		for (int i = 0; i < GetInventory().AttachmentCount(); i++)
		{
			bl_pallet_frame_solo PalletFrameInSlot;
			
			if( bl_pallet_frame_solo.CastTo(PalletFrameInSlot, GetInventory().GetAttachmentFromIndex(i) ) )
			{
				count++;
			}
		}

		return count;
	}

	override void OnPlacementComplete( Man player, vector position = "0 0 0", vector orientation = "0 0 0"  )
	{
		super.OnPlacementComplete( player, position, orientation );
		
		PlayerBase PBase = PlayerBase.Cast( player );

		if ( PBase )
		{
			if ( GetGame().IsServer() )
			{	
				if ( ( Get_ItemByName() != this.GetType()) && (Get_ItemByName() != "bl_sofa_l2") )
				{
					item_to_place = bl_thing.Cast( GetGame().CreateObject( Get_ItemByName(), PBase.GetLocalProjectionPosition(), false ) );
			
					if ( item_to_place )
					{
						item_to_place.SetPosition( position );
						item_to_place.SetOrientation( orientation );
						this.Delete();	
					}
				}
				else
				{
					NotificationSystem.SendNotificationToPlayerExtended( player, 2, "Sorry but...", "wrong amount of ressources in this kit.", "set:bl_pallet image:pallet");
					PBase.PlacingCancelLocal();
					return;
				}		
			}	
				
		//SetIsDeploySound( true );

		}
	}

	override bool IsBasebuildingKit()
	{
		return false;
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

}




class bl_crafted_Kit: bl_Kit {};
class bl_prefab_Kit: bl_Kit {};