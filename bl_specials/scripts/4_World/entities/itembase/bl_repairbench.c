class bl_repairbench : bl_thing
{

	override string Get_KitByName()
	{
		return "bl_repairbench_Kit";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_repairbench_Kit";
	}

	override string Get_RessourceType()
	{
		return "";
	}

	override int Get_RessourceAmount()
	{
		return 0;
	}

	override bool CanPutInCargo( EntityAI parent )
    {
        return false;
    }
    
    override bool CanPutIntoHands(EntityAI parent)
    {
        return false;
    }

    ItemBase GetRepairKit( Object item_to_repair )
	{
		autoptr TIntArray repairable_with_types = new TIntArray;

		if ( item_to_repair )
		{
			item_to_repair.ConfigGetIntArray( "repairableWithKits", repairable_with_types );
		}
		
		ItemBase rep_kit;
		int kit_id;

		if ( !repairable_with_types )
		{
			return NULL;
		}
			
		for ( int i = 0; i < repairable_with_types.Count(); i++ )
		{
			kit_id = repairable_with_types.Get(i);

			switch ( kit_id )
			{
				case 1:
				rep_kit = ItemBase.Cast( this.GetInventory().FindAttachment( InventorySlots.GetSlotIdFromString("WeaponCleaningKit") ) );
				break;

				case 2:
				rep_kit = ItemBase.Cast( this.GetInventory().FindAttachment( InventorySlots.GetSlotIdFromString("SewingKit") ) );
				break;

				case 3:
				rep_kit = ItemBase.Cast( this.GetInventory().FindAttachment( InventorySlots.GetSlotIdFromString("LeatherSewingKit") ) );
				break;

				case 4:
				rep_kit = ItemBase.Cast( this.GetInventory().FindAttachment( InventorySlots.GetSlotIdFromString("Whetstone") ) );
				break;

				case 6:
				rep_kit = ItemBase.Cast( this.GetInventory().FindAttachment( InventorySlots.GetSlotIdFromString("TireRepairKit") ) );
				break;

				case 7:
				rep_kit = ItemBase.Cast( this.GetInventory().FindAttachment( InventorySlots.GetSlotIdFromString("ElectronicRepairKit") ) );
				break;

				case 8:
				rep_kit = ItemBase.Cast( this.GetInventory().FindAttachment( InventorySlots.GetSlotIdFromString("EpoxyPutty") ) );
				break;

				case 99:
				rep_kit = ItemBase.Cast( this.GetInventory().FindAttachment( InventorySlots.GetSlotIdFromString("RepairAnvil") ) );
				break;
			}

			if ( rep_kit )
			{
				return rep_kit;
			}
					
		}

		return NULL;

	}

	override void SetActions()
	{
		super.SetActions();
		AddAction( ActionRepairbench_bl );
	}

};
