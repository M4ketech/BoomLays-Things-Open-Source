
class bl_stove_barrel_Kit: DeployableContainer_Base
{	

	protected Object								BLStove;

	vector Get_PlacingPos()
	{
		return "0 0 0";
	}

	vector Get_PlacingOri()
	{		
		return "0 0 0";
	}

	string Get_ItemByName()
	{
		return "bl_stove_barrel";
	}

	string Get_HoloByName()
	{
		return "bl_stove_barrel";
	}		

	override void OnPlacementComplete( Man player, vector position = "0 0 0", vector orientation = "0 0 0"  )
	{
		super.OnPlacementComplete( player, position, orientation );
		
		PlayerBase PBase = PlayerBase.Cast( player );
		if ( GetGame().IsServer() )
		{	
			if ( IsEnoughInSlot() )
			{
				BLStove = GetGame().CreateObject(Get_ItemByName(), PBase.GetLocalProjectionPosition(), false );
				BLStove.SetPosition( position );
				BLStove.SetOrientation( orientation );
				this.Delete();
			}
			else
			{
				NotificationSystem.SendNotificationToPlayerExtended( player, 2, "Sorry but...", "wrong amount of ressources in this kit.", "set:bl_pallet image:pallet");
				PBase.PlacingCancelLocal();
				return;
			}
						
		}	


		
		SetIsDeploySound( true );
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

	override string GetDeploySoundset()
	{
		return "putDown_FenceKit_SoundSet";
	}
	
	override string GetLoopDeploySoundset()
	{
		return "BarbedWire_Deploy_loop_SoundSet";
	}

	bool IsEnoughInSlot()
	{
		if ( GetInventory().AttachmentCount() > 0)
		{
			int slot_id;

			slot_id = InventorySlots.GetSlotIdFromString("MetalSheets");

			ItemBase metalsheet = ItemBase.Cast( GetInventory().FindAttachment( slot_id ) );

			if ( metalsheet.GetQuantity() > 9 )
			{
				return true;
			}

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

class bl_stove_prefab_Kit : bl_stove_barrel_Kit 
{
	override bool CanPutInCargo( EntityAI parent )
    {
        return true;
    }

    override bool IsEnoughInSlot()
	{
		return true;
	}
}