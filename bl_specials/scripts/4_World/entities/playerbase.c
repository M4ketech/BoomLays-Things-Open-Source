modded class PlayerBase
{    
    override void SetActions(out TInputActionMap InputActionMap)
	{
		super.SetActions(InputActionMap);
		
		AddAction(Action_BL_HitMachine, InputActionMap);			
	}
}