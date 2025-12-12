
class bl_pallet_cabinet_Kit: bl_crafted_Kit
{
	override string Get_HoloByName ()
	{
		if ( GetPallets() == 1)
			{
				return "bl_pallet_cabinet_xs";
			}
		if ( GetPallets() == 2)
			{
				return "bl_pallet_cabinet_s";
			}
		if ( GetPallets() == 3)
			{
				return "bl_pallet_cabinet_m";
			}
		if ( GetPallets() == 4)
			{
				return "bl_pallet_cabinet_l";
			}
		return this.GetType();
	}

	override string Get_ItemByName()
	{
		if ( GetPallets() == 1)
			{
				return "bl_pallet_cabinet_xs";
			}
		if ( GetPallets() == 2)
			{
				return "bl_pallet_cabinet_s";
			}
		if ( GetPallets() == 3)
			{
				return "bl_pallet_cabinet_m";
			}
		if ( GetPallets() == 4)
			{
				return "bl_pallet_cabinet_l";
			}
		return this.GetType();
	} 
	
	override vector Get_PlacingPos()
	{
		return "0 0 0";
	}

	override vector Get_PlacingOri()
	{		

		if ( GetPallets() == 1)
		{
			return "90 0 0";
		}

		return "180 0 0";

	}
};


class bl_pallet_cabinet_m_Kit: bl_prefab_Kit
{

	override string Get_ItemByName()
	{
		return "bl_pallet_cabinet_m";
	} 

	override string Get_HoloByName ()
	{
		return "bl_pallet_cabinet_m";
	}

	override vector Get_PlacingPos()
	{
		return "0 0 0";
	}

	override vector Get_PlacingOri()
	{		
		return "180 0 0";
	}

}

class bl_pallet_cabinet_l_Kit: bl_prefab_Kit
{

	override string Get_ItemByName()
	{
		return "bl_pallet_cabinet_l";
	} 

	override string Get_HoloByName ()
	{
		return "bl_pallet_cabinet_l";
	}

	override override vector Get_PlacingPos()
	{
		return "0 0 0";
	}

	override vector Get_PlacingOri()
	{		
		return "180 0 0";
	}

}

class bl_pallet_cabinet_s_Kit: bl_prefab_Kit
{

	override string Get_ItemByName()
	{
		return "bl_pallet_cabinet_s";
	} 

	override string Get_HoloByName ()
	{
		return "bl_pallet_cabinet_s";
	}

	override override vector Get_PlacingPos()
	{
		return "0 0 0";
	}

	override vector Get_PlacingOri()
	{		
		return "180 0 0";
	}

}

class bl_pallet_cabinet_xs_Kit: bl_prefab_Kit
{

	override string Get_ItemByName()
	{
		return "bl_pallet_cabinet_xs";
	} 

	override string Get_HoloByName ()
	{
		return "bl_pallet_cabinet_xs";
	}

	override override vector Get_PlacingPos()
	{
		return "0 0 0";
	}

	override vector Get_PlacingOri()
	{		
		return "90 0 0";
	}

}