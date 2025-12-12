class bl_infoboard: bl_thing
{
	override string Get_KitByName()
	{
		return "bl_special_item_Kit";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_infoboard_Kit";
	}

	override string Get_RessourceType()
	{
		return "bl_pallet";
	}

	override int Get_RessourceAmount()
	{
		return 1;
	}

	override bool CanPutInCargo( EntityAI parent )
    {
        return false;
    }
    
    override bool CanPutIntoHands(EntityAI parent)
    {
        return false;
    }

    override void SetActions()
	{
		super.SetActions();
		RemoveAction( Action_BL_open_close_thing );
		//AddAction( ActionInfoBoard_bl );
	}

};
