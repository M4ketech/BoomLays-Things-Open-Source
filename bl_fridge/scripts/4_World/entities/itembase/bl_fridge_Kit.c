class bl_old_fridge_Kit : bl_Kit
{	

	override string Get_ItemByName()
	{
		return "bl_old_fridge";
	} 

	override string Get_HoloByName ()
	{
		return "bl_old_fridge";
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