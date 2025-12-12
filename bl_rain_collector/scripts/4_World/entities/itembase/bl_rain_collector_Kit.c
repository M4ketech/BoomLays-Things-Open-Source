
class bl_rain_collector_Kit: bl_crafted_Kit
{

	override string Get_HoloByName ()
	{
		if ( IsEnoughInSlot() ) 
		{
			return "bl_rain_collector";
		}
		return this.GetType();
	}

	override vector Get_PlacingPos()
	{
		return "0 0 0";
	}

	override vector Get_PlacingOri()
	{		
		return "-90 0 0";
	}

	override string Get_ItemByName()
	{
		if ( IsEnoughInSlot() ) 
		{
			return "bl_rain_collector";
		}
		return this.GetType();
	} 
	
    bool IsEnoughInSlot()
	{
		if ( GetInventory().AttachmentCount() > 0)
		{
			int slot_id;
			slot_id = InventorySlots.GetSlotIdFromString("Material_Shelter_Fabric");

			ItemBase item_in_slot = ItemBase.Cast( GetInventory().FindAttachment( slot_id ) );

			if ( item_in_slot.GetQuantity() > 3 )
			{
				return true;
			}

			return false;
		}

		return false;
		
	}
};

class bl_rain_collector_prefab_Kit: bl_prefab_Kit
{
	override string Get_HoloByName ()
	{
		return "bl_rain_collector";
	}

	override vector Get_PlacingPos()
	{
		return "0 0 0";
	}

	override vector Get_PlacingOri()
	{		
		return "-90 0 0";
	}

	override string Get_ItemByName()
	{
		return "bl_rain_collector";
	}

};