
modded class ModItemRegisterCallbacks
{

	override void RegisterTwoHanded(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterTwoHanded(pType, pBehavior);
		pType.AddItemInHandsProfileIK("bl_painting_3_Kit", "dz/anims/workspaces/player/player_main/player_main_2h.asi", pBehavior,	"dz/anims/anm/player/ik/vehicles/radiator_car.anm"); 
		pType.AddItemInHandsProfileIK("bl_painting_5_Kit", "dz/anims/workspaces/player/player_main/player_main_2h.asi", pBehavior,	"dz/anims/anm/player/ik/vehicles/radiator_car.anm");
		pType.AddItemInHandsProfileIK("bl_painting_9_Kit", "dz/anims/workspaces/player/player_main/weapons/player_main_2h_extinguisher.asi", pBehavior,	"dz/anims/anm/player/ik/two_handed/vest_press.anm");
		pType.AddItemInHandsProfileIK("bl_painting_7_Kit", "dz/anims/workspaces/player/player_main/player_main_2h.asi", pBehavior,	"dz/anims/anm/player/ik/two_handed/Pelt_Wolf.anm");
		pType.AddItemInHandsProfileIK("bl_painting_8_Kit", "dz/anims/workspaces/player/player_main/player_main_2h.asi", pBehavior,	"dz/anims/anm/player/ik/two_handed/Pelt_Bear.anm");


	}

	override void RegisterOneHanded(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterOneHanded(pType, pBehavior);
		pType.AddItemInHandsProfileIK("bl_painting_4_Kit", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/electronic_repair_kit.anm");
		pType.AddItemInHandsProfileIK("bl_painting_1_Kit", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/electronic_repair_kit.anm");
		pType.AddItemInHandsProfileIK("bl_painting_2_Kit", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/book.anm");
		pType.AddItemInHandsProfileIK("bl_painting_6_Kit", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, "dz/anims/anm/player/ik/gear/book.anm"); 
	}



};





