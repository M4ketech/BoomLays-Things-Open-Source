
class bl_special_item_Kit: bl_crafted_Kit
{
	override string Get_ItemByName()
	{
		//if ( GetInventory().AttachmentCount() == 1)
		//	{
		//		return "bl_infoboard";
		//	}

		if ( GetPallets() == 2 && GetFabric() == 0 )
		{
			return "bl_trashcan";
		}

		if ( GetPallets() == 3 && GetFabric() == 0 )
		{
			return "bl_workbench";
		}

		//if ( GetInventory().AttachmentCount() == 4)
		//	{
		//		return "bl_repairbench";
		//	}

		if ( GetPallets() == 5 && GetFabric() == 0 )
		{
			return "bl_greenhouse";
		}

		if ( GetFabric() == 4 && GetPallets() == 0 )
		{
			return "bl_logstorage";
		}

		return this.GetType();
	}

	override string Get_HoloByName()
	{
		//if ( GetInventory().AttachmentCount() == 1)
		//	{
		//		return "bl_infoboard";
		//	}
			
		if ( GetPallets() == 2 && GetFabric() == 0 )
		{
			return "bl_trashcan";
		}

		if ( GetPallets() == 3 && GetFabric() == 0 )
		{
			return "bl_workbench";
		}

		//if ( GetInventory().AttachmentCount() == 4)
		//	{
		//		return "bl_repairbench";
		//	}

		if ( GetPallets() == 5 && GetFabric() == 0 )
		{
			return "bl_greenhouse";
		}

		if ( GetFabric() == 4 && GetPallets() == 0 )
		{
			return "bl_logstorage";
		}

		return this.GetType();
	}

	override vector Get_PlacingPos()
	{
		return "0 0 0";
	}

	override vector Get_PlacingOri()
	{		
		if ( GetPallets() == 3 )
			{
				return "180 0 0";
			}
		return "0 0 0";
	}
};

class bl_trashcan_Kit: bl_prefab_Kit 
{
	override string Get_ItemByName()
	{
		return "bl_trashcan";
	}

	override string Get_HoloByName()
	{
		return "bl_trashcan";
	}

	override vector Get_PlacingPos()
	{
		return "0 0 0";
	}

	override vector Get_PlacingOri()
	{		
		return "0 0 0";
	}
};

class bl_greenhouse_Kit: bl_prefab_Kit 
{
	override string Get_ItemByName()
	{
		return "bl_greenhouse";
	}

	override string Get_HoloByName()
	{
		return "bl_greenhouse";
	}

	override vector Get_PlacingPos()
	{
		return "0 0 0";
	}

	override vector Get_PlacingOri()
	{		
		return "0 0 0";
	}
};

class bl_workbench_Kit: bl_prefab_Kit 
{
	override string Get_ItemByName()
	{
		return "bl_workbench";
	}

	override string Get_HoloByName()
	{
		return "bl_workbench";
	}

	override vector Get_PlacingPos()
	{
		return "0 0 0";
	}

	override vector Get_PlacingOri()
	{		
		return "180 0 0";
	}
};

class bl_infoboard_Kit: bl_prefab_Kit 
{
	override string Get_ItemByName()
	{
		return "bl_infoboard";
	}

	override string Get_HoloByName()
	{
		return "bl_infoboard";
	}

	override vector Get_PlacingPos()
	{
		return "0 0 0";
	}

	override vector Get_PlacingOri()
	{		
		return "0 0 0";
	}
};

class bl_repairbench_Kit: bl_prefab_Kit 
{
	override string Get_ItemByName()
	{
		return "bl_repairbench";
	}

	override string Get_HoloByName()
	{
		return "bl_repairbench";
	}

	override vector Get_PlacingPos()
	{
		return "0 0 0";
	}

	override vector Get_PlacingOri()
	{		
		return "180 0 0";
	}
};

class bl_solar_panel_Kit: bl_prefab_Kit 
{
	override string Get_ItemByName()
	{
		return "bl_solar_panel";
	}

	override string Get_HoloByName()
	{
		return "bl_solar_panel";
	}

	override vector Get_PlacingPos()
	{
		return "0 0 0";
	}

	override vector Get_PlacingOri()
	{		
		return "0 0 0";
	}
};

class bl_logstorage_Kit: bl_prefab_Kit 
{
	override string Get_ItemByName()
	{
		return "bl_logstorage";
	}

	override string Get_HoloByName()
	{
		return "bl_logstorage";
	}

	override vector Get_PlacingPos()
	{
		return "0 0 0";
	}

	override vector Get_PlacingOri()
	{		
		return "0 0 0";
	}
};

class bl_firewoodstorage_Kit: bl_prefab_Kit 
{
	override string Get_ItemByName()
	{
		return "bl_firewoodstorage";
	}

	override string Get_HoloByName()
	{
		return "bl_firewoodstorage";
	}

	override vector Get_PlacingPos()
	{
		return "0 0 0";
	}

	override vector Get_PlacingOri()
	{		
		return "0 0 0";
	}
};

class bl_coffee_machine_Kit: bl_prefab_Kit 
{
	override string Get_ItemByName()
	{
		return "bl_coffee_machine";
	}

	override string Get_HoloByName()
	{
		return "bl_coffee_machine";
	}

	override vector Get_PlacingPos()
	{
		return "0 0 0";
	}

	override vector Get_PlacingOri()
	{		
		return "180 0 0";
	}
};