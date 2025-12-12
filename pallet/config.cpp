////////////////////////////////////////////////////////////////////
//DeRap: config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:53:34 2025 : 'file' last modified on Fri Feb 10 19:43:06 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_pallet
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data"};
	};
};
class CfgMods
{
	class bl_pallet
	{
		dir = "bl_pallet";
		picture = "";
		action = "";
		hideName = 1;
		hidePicture = 1;
		name = "bl_pallet";
		credits = "https://skfb.ly/orXUn - BlackMike";
		author = "BoomLay";
		authorID = "76561198001453933";
		version = "1.0";
		extra = 0;
		type = "mod";
		dependencies[] = {"Game","World","Mission"};
		class defs
		{
			class imageSets
			{
				files[] = {"pallet/gui/imageset/bl_pallet.imageset"};
			};
			class worldScriptModule
			{
				value = "";
				files[] = {"pallet/scripts/4_World"};
			};
			class gameScriptModule
			{
				value = "";
				files[] = {"pallet/scripts/Common","pallet/scripts/3_Game"};
			};
			class missionScriptModule
			{
				value = "";
				files[] = {"pallet/scripts/5_Mission"};
			};
		};
	};
};
class CfgSlots
{
	class Slot_bl_pallet_1
	{
		name = "bl_pallet_1";
		displayName = "$STR_CfgWoodenPallet0";
		ghostIcon = "set:bl_pallet image:pallet";
	};
	class Slot_bl_pallet_2
	{
		name = "bl_pallet_2";
		displayName = "$STR_CfgWoodenPallet0";
		ghostIcon = "set:bl_pallet image:pallet";
	};
	class Slot_bl_pallet_3
	{
		name = "bl_pallet_3";
		displayName = "$STR_CfgWoodenPallet0";
		ghostIcon = "set:bl_pallet image:pallet";
	};
	class Slot_bl_pallet_4
	{
		name = "bl_pallet_4";
		displayName = "$STR_CfgWoodenPallet0";
		ghostIcon = "set:bl_pallet image:pallet";
	};
	class Slot_bl_pallet_5
	{
		name = "bl_pallet_5";
		displayName = "$STR_CfgWoodenPallet0";
		ghostIcon = "set:bl_pallet image:pallet";
	};
	class Slot_bl_pallet_6
	{
		name = "bl_pallet_6";
		displayName = "$STR_CfgWoodenPallet0";
		ghostIcon = "set:bl_pallet image:pallet";
	};
	class Slot_bl_pallet_7
	{
		name = "bl_pallet_7";
		displayName = "$STR_CfgWoodenPallet0";
		ghostIcon = "set:bl_pallet image:pallet";
	};
	class Slot_bl_pallet_8
	{
		name = "bl_pallet_8";
		displayName = "$STR_CfgWoodenPallet0";
		ghostIcon = "set:bl_pallet image:pallet";
	};
};
class CfgVehicles
{
	class Inventory_Base;
	class bl_pallet: Inventory_Base
	{
		scope = 2;
		model = "\pallet\pallet.p3d";
		displayName = "$STR_CfgWoodenPallet0";
		descriptionShort = "$STR_CfgWoodenPallet1";
		itemBehaviour = 2;
		rotationFlags = 2;
		weight = 2000;
		itemSize[] = {9,9};
		varStackMax = 1;
		physLayer = "item_large";
		inventorySlot[] += {"bl_pallet_1","bl_pallet_2","bl_pallet_3","bl_pallet_4","bl_pallet_5","bl_pallet_6","bl_pallet_7","bl_pallet_8"};
		class AnimEvents
		{
			class SoundWeapon
			{
				class pickup
				{
					soundSet = "woodenlog_pickup_SoundSet";
					id = 797;
				};
				class drop
				{
					soundset = "woodenlog_drop_SoundSet";
					id = 898;
				};
			};
		};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 200;
					healthLevels[] = {{1,{"pallet\data\wood.rvmat"}},{0.7,{"pallet\data\wood.rvmat"}},{0.5,{"dz\gear\camping\data\wooden_log_damage.rvmat"}},{0.3,{"dz\gear\camping\data\wooden_log_damage.rvmat"}},{0,{"dz\gear\camping\data\wooden_log_destruct.rvmat"}}};
				};
			};
		};
	};
};
