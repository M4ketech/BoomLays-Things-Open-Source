
modded class ModItemRegisterCallbacks
{
	override void RegisterTwoHanded(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterTwoHanded(pType, pBehavior);
		pType.AddItemInHandsProfileIK("bl_old_fridge_Kit", "dz/anims/workspaces/player/player_main/player_main_2h.asi", pBehavior,							"dz/anims/anm/player/ik/vehicles/BatteryTruck.anm"); 
	};


};


