class bl_table_Kit : bl_Kit
{

	override string Get_ItemByName()
	{
		if ( GetPallets() == 1 ) 
			{
				return "bl_pallet_table_s";
			}
		if ( GetPallets() == 2 )
			{
				return "bl_pallet_table_m";
			}
		if ( GetPallets() == 3)
			{
				return "bl_pallet_table_l";
			}
		return this.GetType();
	} 

	override string Get_HoloByName ()
	{
		if ( GetPallets() == 1 ) 
			{
				return "bl_pallet_table_s";
			}
		if ( GetPallets() == 2 )
			{
				return "bl_pallet_table_m";
			}
		if ( GetPallets() == 3 )
			{
				return "bl_pallet_table_l";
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
				return "-90 0 0";
			}
				
		return "0 0 0";
	}

}


class bl_pallet_table_Kit: bl_table_Kit {};


class bl_table_prefab_Kit: bl_table_Kit
{

	override bool CanPutInCargo( EntityAI parent )
    {
    	return super.CanPutInCargo( parent );
    }

}



class bl_pallet_table_s_Kit: bl_table_prefab_Kit
{

	override string Get_ItemByName()
	{
		return "bl_pallet_table_s";
	} 

	override string Get_HoloByName ()
	{
		return "bl_pallet_table_s";
	}

	override vector Get_PlacingPos()
	{
		return "0 0 0";
	}

	override vector Get_PlacingOri()
	{		
		return "-90 0 0";
	}

}

class bl_pallet_table_m_Kit: bl_table_prefab_Kit
{

	override string Get_ItemByName()
	{
		return "bl_pallet_table_m";
	} 

	override string Get_HoloByName ()
	{
		return "bl_pallet_table_m";
	}

	override vector Get_PlacingPos()
	{
		return "0 0 0";
	}

	override vector Get_PlacingOri()
	{		
		return "0 0 0";
	}

}

class bl_pallet_table_l_Kit: bl_table_prefab_Kit
{

	override string Get_ItemByName()
	{
		return "bl_pallet_table_l";
	} 

	override string Get_HoloByName ()
	{
		return "bl_pallet_table_l";
	}

	override vector Get_PlacingPos()
	{
		return "0 0 0";
	}

	override vector Get_PlacingOri()
	{		
		return "0 0 0";
	}

}