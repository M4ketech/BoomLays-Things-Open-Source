class bl_carpet: bl_thing
{
	override string Get_KitByName()
	{
		return "bl_carpet_Kit";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_carpet_Kit";
	}

	vector Get_PlayerOffsetOnItem()
	{
		return "0 0 0";
	}

    bool ActionSleep()
	{

		if ( Get_BL_Item_Config().AllowSleepEmote )
		{
			return true;
		}

		return false;
	}

	bool ActionSit()
	{
		if ( Get_BL_Item_Config().AllowSitEmote )
		{
			return true;
		}

		return false;
	}

	override bool CanPutInCargo( EntityAI parent )
    {
        return false;
    }
    
    override bool CanPutIntoHands(EntityAI parent)
    {
        return false;
    }

	float GetMinDistance()
	{
		return 1.5;
	}

}



class bl_anatolian_carpet_1: bl_carpet 
{

	override string Get_KitByName()
	{
		return "bl_anatolian_carpet_1_Kit";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_anatolian_carpet_1_Kit";
	}

	override vector Get_PlayerOffsetOnItem()
	{
		return "0 0 0";
	}
	
}

class bl_anatolian_carpet_2: bl_carpet 
{

	override string Get_KitByName()
	{
		return "bl_anatolian_carpet_2_Kit";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_anatolian_carpet_2_Kit";
	}

	override vector Get_PlayerOffsetOnItem()
	{
		return "0 0 0";
	}
	
}
