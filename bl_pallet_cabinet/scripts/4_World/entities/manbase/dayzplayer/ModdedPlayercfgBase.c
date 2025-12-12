
modded class ModItemRegisterCallbacks
{
	override void RegisterHeavy(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterHeavy(pType, pBehavior);
		pType.AddItemInHandsProfileIK("bl_cabinet_Kit", "dz/anims/workspaces/player/player_main/player_main_heavy.asi", pBehavior, "dz/anims/anm/player/ik/heavy/metal_sheet.anm");	
		pType.AddItemInHandsProfileIK("bl_pallet_cabinet_l_Kit", "dz/anims/workspaces/player/player_main/player_main_heavy.asi", pBehavior,	"dz/anims/anm/player/ik/heavy/sea_chest.anm");
		pType.AddItemInHandsProfileIK("bl_pallet_cabinet_m_Kit", "dz/anims/workspaces/player/player_main/player_main_heavy.asi", pBehavior,			 		"dz/anims/anm/player/ik/heavy/wooden_crate.anm");

	}

	override void RegisterTwoHanded(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterTwoHanded(pType, pBehavior);
		pType.AddItemInHandsProfileIK("bl_pallet_cabinet_s_Kit", "dz/anims/workspaces/player/player_main/player_main_2h.asi", pBehavior,	"dz/anims/anm/player/ik/vehicles/BatteryTruck.anm"); 
		pType.AddItemInHandsProfileIK("bl_pallet_cabinet_xs_Kit", "dz/anims/workspaces/player/player_main/player_main_2h.asi", pBehavior,	"dz/anims/anm/player/ik/vehicles/BatteryTruck.anm"); 

	}
};


