
modded class ModItemRegisterCallbacks
{
	override void RegisterHeavy(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterHeavy(pType, pBehavior);
		pType.AddItemInHandsProfileIK("bl_special_item_Kit", "dz/anims/workspaces/player/player_main/player_main_heavy.asi", pBehavior, "dz/anims/anm/player/ik/heavy/metal_sheet.anm");		
		pType.AddItemInHandsProfileIK("bl_solar_panel_Kit", "dz/anims/workspaces/player/player_main/player_main_heavy.asi", pBehavior, "dz/anims/anm/player/ik/heavy/metal_sheet.anm");	
		pType.AddItemInHandsProfileIK("bl_greenhouse_Kit", "dz/anims/workspaces/player/player_main/player_main_heavy.asi", pBehavior,	"dz/anims/anm/player/ik/heavy/sea_chest.anm");
		pType.AddItemInHandsProfileIK("bl_workbench_Kit", "dz/anims/workspaces/player/player_main/player_main_heavy.asi", pBehavior,	"dz/anims/anm/player/ik/heavy/wooden_crate.anm");
		pType.AddItemInHandsProfileIK("bl_repairbench_Kit", "dz/anims/workspaces/player/player_main/player_main_heavy.asi", pBehavior,	"dz/anims/anm/player/ik/heavy/wooden_crate.anm");
	}

	override void RegisterTwoHanded(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterTwoHanded(pType, pBehavior);
		pType.AddItemInHandsProfileIK("bl_logstorage_Kit", "dz/anims/workspaces/player/player_main/player_main_2h.asi", pBehavior,					"dz/anims/anm/player/ik/vehicles/BatteryTruck.anm");
		pType.AddItemInHandsProfileIK("bl_trashcan_Kit", "dz/anims/workspaces/player/player_main/player_main_2h.asi", pBehavior,							"dz/anims/anm/player/ik/vehicles/BatteryTruck.anm"); 
		pType.AddItemInHandsProfileIK("bl_infoboard_Kit", "dz/anims/workspaces/player/player_main/player_main_2h.asi", pBehavior,							"dz/anims/anm/player/ik/two_handed/BatteryCar.anm"); 
		pType.AddItemInHandsProfileIK("bl_firewoodstorage_Kit", "dz/anims/workspaces/player/player_main/player_main_2h.asi", pBehavior,							"dz/anims/anm/player/ik/two_handed/BatteryCar.anm"); 
		pType.AddItemInHandsProfileIK("bl_repair_anvil", "dz/anims/workspaces/player/player_main/player_main_2h.asi", pBehavior,							"dz/anims/anm/player/ik/two_handed/BatteryCar.anm");
		pType.AddItemInHandsProfileIK("bl_coffee_machine_Kit", "dz/anims/workspaces/player/player_main/player_main_2h.asi", pBehavior,							"dz/anims/anm/player/ik/vehicles/BatteryTruck.anm");
		pType.AddItemInHandsProfileIK("bl_extension_cable_reel", "dz/anims/workspaces/player/player_main/player_main_2h.asi", pBehavior,								"dz/anims/anm/player/ik/two_handed/cable_reel.anm");
	}

	override void RegisterOneHanded(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterOneHanded(pType, pBehavior);
		pType.AddItemInHandsProfileIK("bl_coffee_bag", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior, 					"dz/anims/anm/player/ik/gear/first_aid_kit.anm");
		pType.AddItemInHandsProfileIK("bl_coffee_mug", "dz/anims/workspaces/player/player_main/props/player_main_1h_torch.asi", pBehavior,		"dz/anims/anm/player/ik/gear/soda_can.anm");
		pType.AddItemInHandsProfileIK("bl_tippo_chippo", "dz/anims/workspaces/player/player_main/player_main_1h.asi", pBehavior,				        	"dz/anims/anm/player/ik/gear/saltycrackers.anm");
		pType.AddItemInHandsProfileIK("bl_candy_nutty", "dz/anims/workspaces/player/player_main/weapons/player_main_1h_knife.asi", pBehavior, 			"dz/anims/anm/player/ik/gear/stone_knife.anm");
		pType.AddItemInHandsProfileIK("bl_candy_dark", "dz/anims/workspaces/player/player_main/weapons/player_main_1h_knife.asi", pBehavior, 			"dz/anims/anm/player/ik/gear/stone_knife.anm");
		pType.AddItemInHandsProfileIK("bl_candy_milk", "dz/anims/workspaces/player/player_main/weapons/player_main_1h_knife.asi", pBehavior, 			"dz/anims/anm/player/ik/gear/stone_knife.anm");

	}

};





