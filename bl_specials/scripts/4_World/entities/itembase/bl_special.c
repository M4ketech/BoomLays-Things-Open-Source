class bl_special: Container_Base
{
	string Get_KitByName()
	{
		return "";
	}

	string Get_PrefabKitByName()
	{
		return "";
	}

	int Get_NumberOfPallets()
	{
		return 0;
	}

	protected void UpdateVisualState()
	{

	}

	void SoundChangeOpenPlay()
	{

	}

	void SoundChangeClosePlay()
	{

	}

	bool IsCargoEmpty()
    {
    	if (GetNumberOfItems() < 1 &&  GetInventory().AttachmentCount() < 1)
		{
			return true;
		}
        return false;
    }

    bool bl_IsOpenable()
    {
    	return false;
    }
};