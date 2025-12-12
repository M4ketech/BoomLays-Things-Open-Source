
modded class ModItemRegisterCallbacks
{
	override void RegisterTwoHanded(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
			super.RegisterTwoHanded(pType, pBehavior);

			pType.AddItemInHandsProfileIK("bl_desk_lamp", "dz/anims/workspaces/player/player_main/player_main_2h.asi", pBehavior,		                        "dz/anims/anm/player/ik/two_handed/BatteryCar.anm");
			pType.AddItemInHandsProfileIK("bl_floor_lamp", "dz/anims/workspaces/player/player_main/player_main_2h.asi", pBehavior,								"dz/anims/anm/player/ik/two_handed/spotlight.anm");

	}

	override void RegisterOneHanded(DayZPlayerType pType, DayzPlayerItemBehaviorCfg pBehavior)
	{
		super.RegisterOneHanded(pType, pBehavior);
		pType.AddItemInHandsProfileIK("bl_small_spot", "dz/anims/workspaces/player/player_main/props/player_main_1h_torch.asi", pBehavior,	"dz/anims/anm/player/ik/gear/roadflare.anm");

	}

};






