////////////////////////////////////////////////////////////////////
//DeRap: slots\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:15 2025 : 'file' last modified on Tue Feb 14 19:25:13 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_pallet_box_slots
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","DZ_Gear_Consumables"};
	};
};
class CfgSlots
{
	class Slot_PaperMedical
	{
		name = "papermedical";
		displayName = "$STR_CfgPaperMedical";
		ghostIcon = "set:bl_pallet_box image:medical";
		selection = "paperlable";
	};
	class Slot_PaperAmmo
	{
		name = "paperammo";
		displayName = "$STR_CfgPaperAmmo";
		ghostIcon = "set:bl_pallet_box image:ammo";
		selection = "paperlable";
	};
	class Slot_PaperPlant
	{
		name = "paperplant";
		displayName = "$STR_CfgPaperPlant";
		ghostIcon = "set:bl_pallet_box image:plant";
		selection = "paperlable";
	};
	class Slot_PaperFood
	{
		name = "paperfood";
		displayName = "$STR_CfgPaperFood";
		ghostIcon = "set:bl_pallet_box image:food";
		selection = "paperlable";
	};
	class Slot_PaperCar
	{
		name = "papercar";
		displayName = "$STR_CfgPaperCar";
		ghostIcon = "set:bl_pallet_box image:car";
		selection = "paperlable";
	};
	class Slot_PaperSidearm
	{
		name = "papersidearm";
		displayName = "$STR_CfgPaperSidearm";
		ghostIcon = "set:bl_pallet_box image:sidearm";
		selection = "paperlable";
	};
	class Slot_PaperCloth
	{
		name = "papercloth";
		displayName = "$STR_CfgPaperCloth";
		ghostIcon = "set:bl_pallet_box image:cloth";
		selection = "paperlable";
	};
	class Slot_PaperBuild
	{
		name = "paperbuild";
		displayName = "$STR_CfgPaperBuild";
		ghostIcon = "set:bl_pallet_box image:build";
		selection = "paperlable";
	};
	class Slot_PaperRepair
	{
		name = "paperrepair";
		displayName = "$STR_CfgPaperRepair";
		ghostIcon = "set:bl_pallet_box image:repair";
		selection = "paperlable";
	};
	class Slot_PaperRifle
	{
		name = "paperrifle";
		displayName = "$STR_CfgPaperRifle";
		ghostIcon = "set:bl_pallet_box image:rifle";
		selection = "paperlable";
	};
	class Slot_PaperScope
	{
		name = "paperscope";
		displayName = "$STR_CfgPaperScope";
		ghostIcon = "set:bl_pallet_box image:scope";
		selection = "paperlable";
	};
	class Slot_PaperTools
	{
		name = "papertools";
		displayName = "$STR_CfgPaperTools";
		ghostIcon = "set:bl_pallet_box image:tools";
		selection = "paperlable";
	};
	class Slot_PaperTrader
	{
		name = "papertrader";
		displayName = "$STR_CfgPaperTrader";
		ghostIcon = "set:bl_pallet_box image:trader";
		selection = "paperlable";
	};
	class Slot_PaperExplosion
	{
		name = "paperexplosion";
		displayName = "$STR_CfgPaperExplosion";
		ghostIcon = "set:bl_pallet_box image:explosion";
		selection = "paperlable";
	};
	class Slot_PaperIncoming
	{
		name = "paperincoming";
		displayName = "$STR_CfgPaperIncoming";
		ghostIcon = "set:bl_pallet_box image:incoming";
		selection = "paperlable";
	};
	class Slot_PalletFrame
	{
		name = "palletframe";
		displayName = "$STR_CfgPalletFrame0";
		ghostIcon = "set:bl_pallet_box image:palletframe";
		selection = "palletframe";
	};
	class Slot_PalletFrame1
	{
		name = "palletframe1";
		displayName = "$STR_CfgPalletFrame0";
		ghostIcon = "set:bl_pallet_box image:palletframe";
		selection = "palletframe1";
	};
	class Slot_PalletFrame2
	{
		name = "palletframe2";
		displayName = "$STR_CfgPalletFrame0";
		ghostIcon = "set:bl_pallet_box image:palletframe";
		selection = "palletframe2";
	};
	class Slot_PalletFrame3
	{
		name = "palletframe3";
		displayName = "$STR_CfgPalletFrame0";
		ghostIcon = "set:bl_pallet_box image:palletframe";
		selection = "palletframe3";
	};
};
class CfgVehicles
{
	class Inventory_Base;
	class Paper: Inventory_Base
	{
		inventorySlot[] += {"papermedical","paperammo","paperplant","paperfood","papercar","papersidearm","papercloth","paperbuild","paperrepair","paperrifle","paperscope","papertrader","paperexplosion","paperincoming"};
	};
	class PaperLabel: Inventory_Base
	{
		scope = 2;
		displayName = "$STR_CfgPaperLabeling0";
		descriptionShort = "$STR_CfgPaperLabeling1";
		model = "\dz\gear\consumables\Paper.p3d";
		isMeleeWeapon = 1;
		weight = 2;
		absorbency = 1;
		itemSize[] = {1,1};
		rotationFlags = 16;
		inventorySlot[] += {"paper","papermedical","paperammo","paperplant","paperfood","papercar","papersidearm","papercloth","paperbuild","paperrepair","paperrifle","paperscope","papertrader","paperexplosion","paperincoming"};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 15;
					healthLevels[] = {{1,{"DZ\gear\consumables\data\Loot_Paper.rvmat"}},{0.7,{"DZ\gear\consumables\data\Loot_Paper.rvmat"}},{0.5,{"DZ\gear\consumables\data\Loot_Paper_damage.rvmat"}},{0.3,{"DZ\gear\consumables\data\Loot_Paper_damage.rvmat"}},{0,{"DZ\gear\consumables\data\Loot_Paper_destruct.rvmat"}}};
				};
			};
		};
		class AnimEvents
		{
			class SoundWeapon
			{
				class pickUpItem
				{
					soundSet = "pickUpPaper_SoundSet";
					id = 797;
				};
			};
		};
	};
};
