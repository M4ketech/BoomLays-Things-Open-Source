class bl_painting: bl_thing 
{
	override string Get_KitByName()
	{
		return "bl_painting";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_painting";
	}

	override void SetActions()
	{
		super.SetActions();
		RemoveAction( Action_BL_open_close_thing );
		AddAction( ActionTakePaintingItemToHands );
	}

	override bool CanPutInCargo( EntityAI parent )
    {
       	return false;
    }
    
    override bool CanPutIntoHands(EntityAI parent)
   	{
        return false;
    }

    override bool bl_Dismantle()
    {
    	return false;
    }
};

class bl_painting_1: bl_painting
{
	override string Get_KitByName()
	{
		return "bl_painting_1_Kit";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_painting_1_Kit";
	}
};

class bl_painting_2: bl_painting
{
	override string Get_KitByName()
	{
		return "bl_painting_2_Kit";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_painting_2_Kit";
	}
};

class bl_painting_3: bl_painting
{
	override string Get_KitByName()
	{
		return "bl_painting_3_Kit";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_painting_3_Kit";
	}
};

class bl_painting_4: bl_painting
{
	override string Get_KitByName()
	{
		return "bl_painting_4_Kit";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_painting_4_Kit";
	}
};

class bl_painting_5: bl_painting
{
	override string Get_KitByName()
	{
		return "bl_painting_5_Kit";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_painting_5_Kit";
	}
};

class bl_painting_6: bl_painting
{
	override string Get_KitByName()
	{
		return "bl_painting_6_Kit";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_painting_6_Kit";
	}
};

class bl_painting_7: bl_painting
{
	override string Get_KitByName()
	{
		return "bl_painting_7_Kit";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_painting_7_Kit";
	}
};

class bl_painting_8: bl_painting
{
	override string Get_KitByName()
	{
		return "bl_painting_8_Kit";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_painting_8_Kit";
	}
};

class bl_painting_9: bl_painting
{
	override string Get_KitByName()
	{
		return "bl_painting_9_Kit";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_painting_9_Kit";
	}
};




class bl_painting_Kit: bl_prefab_Kit {};

class bl_painting_1_Kit: bl_painting_Kit
{
	override string Get_ItemByName()
	{
		return "bl_painting_1";
	}

	override string Get_HoloByName()
	{
		return "bl_painting_1";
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

class bl_painting_2_Kit: bl_painting_Kit
{
	override string Get_ItemByName()
	{
		return "bl_painting_2";
	}

	override string Get_HoloByName()
	{
		return "bl_painting_2";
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

class bl_painting_3_Kit: bl_painting_Kit
{
	override string Get_ItemByName()
	{
		return "bl_painting_3";
	}

	override string Get_HoloByName()
	{
		return "bl_painting_3";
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

class bl_painting_4_Kit: bl_painting_Kit
{
	override string Get_ItemByName()
	{
		return "bl_painting_4";
	}

	override string Get_HoloByName()
	{
		return "bl_painting_4";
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

class bl_painting_5_Kit: bl_painting_Kit
{
	override string Get_ItemByName()
	{
		return "bl_painting_5";
	}

	override string Get_HoloByName()
	{
		return "bl_painting_5";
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

class bl_painting_6_Kit: bl_painting_Kit
{
	override string Get_ItemByName()
	{
		return "bl_painting_6";
	}

	override string Get_HoloByName()
	{
		return "bl_painting_6";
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

class bl_painting_7_Kit: bl_painting_Kit
{
	override string Get_ItemByName()
	{
		return "bl_painting_7";
	}

	override string Get_HoloByName()
	{
		return "bl_painting_7";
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

class bl_painting_8_Kit: bl_painting_Kit
{
	override string Get_ItemByName()
	{
		return "bl_painting_8";
	}

	override string Get_HoloByName()
	{
		return "bl_painting_8";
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

class bl_painting_9_Kit: bl_painting_Kit
{
	override string Get_ItemByName()
	{
		return "bl_painting_9";
	}

	override string Get_HoloByName()
	{
		return "bl_painting_9";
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




