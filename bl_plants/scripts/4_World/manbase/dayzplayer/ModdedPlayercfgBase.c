
modded class ModItemRegisterCallbacks
{
	override void RegisterTwoHanded(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterTwoHanded(pType, pBehavior);
		pType.AddItemInHandsProfileIK("bl_ficus_bonsai", "dz/anims/workspaces/player/player_main/player_main_2h.asi", pBehavior,	 "dz/anims/anm/player/ik/two_handed/BatteryCar.anm"); 
		//pType.AddItemInHandsProfileIK("bl_monstera", "dz/anims/workspaces/player/player_main/player_main_2h.asi", pBehavior,	 "dz/anims/anm/player/ik/two_handed/BatteryCar.anm"); 
		pType.AddItemInHandsProfileIK("bl_monstera", "dz/anims/workspaces/player/player_main/props/player_main_2h_pot.asi", pBehavior, 	"dz/anims/anm/player/ik/two_handed/CookingPot.anm");
		pType.AddItemInHandsProfileIK("bl_cercestis_mirabilis", "dz/anims/workspaces/player/player_main/player_main_2h.asi", pBehavior,	 "dz/anims/anm/player/ik/two_handed/BatteryCar.anm"); 
		pType.AddItemInHandsProfileIK("bl_dieffenbachia", "dz/anims/workspaces/player/player_main/player_main_2h.asi", pBehavior,	"dz/anims/anm/player/ik/vehicles/BatteryTruck.anm"); 
	}

};


