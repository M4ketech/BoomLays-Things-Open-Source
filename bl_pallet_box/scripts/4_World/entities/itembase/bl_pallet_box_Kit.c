
class bl_pallet_box_Kit: bl_crafted_Kit
{

	override string Get_HoloByName ()
	{
		if ( GetPalletFrames() == 1) 
			{
				return "bl_pallet_box_1";
			}
		if ( GetPalletFrames() == 2) 
			{
				return "bl_pallet_box_2";
			}
		if ( GetPalletFrames() == 3) 
			{
				return "bl_pallet_box_3";
			}
		if ( GetPalletFrames() == 4) 
			{
				return "bl_pallet_box_4";
			}
		return this.GetType();
	}

	override string Get_ItemByName()
	{
		if ( GetPalletFrames() == 1) 
			{
				return "bl_pallet_box_1";
			}
		if ( GetPalletFrames() == 2) 
			{
				return "bl_pallet_box_2";
			}
		if ( GetPalletFrames() == 3) 
			{
				return "bl_pallet_box_3";
			}
		if ( GetPalletFrames() == 4) 
			{
				return "bl_pallet_box_4";
			}
		return this.GetType();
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

class bl_pallet_box_1_Kit: bl_prefab_Kit
{
	override string Get_HoloByName ()
	{
		return "bl_pallet_box_1";
	}

	override string Get_ItemByName()
	{
		return "bl_pallet_box_1";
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

class bl_pallet_box_2_Kit: bl_prefab_Kit
{
	override string Get_HoloByName ()
	{
		return "bl_pallet_box_2";
	}

	override string Get_ItemByName()
	{
		return "bl_pallet_box_2";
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

class bl_pallet_box_3_Kit: bl_prefab_Kit
{
	override string Get_HoloByName ()
	{
		return "bl_pallet_box_3";
	}

	override string Get_ItemByName()
	{
		return "bl_pallet_box_3";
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

class bl_pallet_box_4_Kit: bl_prefab_Kit
{
	override string Get_HoloByName ()
	{
		return "bl_pallet_box_4";
	}

	override string Get_ItemByName()
	{
		return "bl_pallet_box_4";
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

