modded class PlayerBase
{    
    override void SetActions(out TInputActionMap InputActionMap)
	{
		super.SetActions(InputActionMap);
		
		if ( Get_BL_Item_Config().AllowSleepEmote )
		{
			AddAction(ActionSleepBed_bl, InputActionMap);
		}
	}
}