modded class PlayerBase
{    
    override void SetActions(out TInputActionMap InputActionMap)
	{
		super.SetActions(InputActionMap);
		
		AddAction(ActionFoldCarpet_bl, InputActionMap);

		//		if ( GetBLPalletConfig().AllowSleepEmote )
		//		{
		//			AddAction(ActionSleepSofa_bl, InputActionMap);
		//		}
		//
		if ( Get_BL_Item_Config().AllowSitEmote )
		{
			AddAction(ActionSitCarpet_bl, InputActionMap);
		}
	}
}