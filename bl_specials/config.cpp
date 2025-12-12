////////////////////////////////////////////////////////////////////
//DeRap: config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:53:45 2025 : 'file' last modified on Thu Mar 02 20:41:41 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_special
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_pallet"};
	};
};
class CfgMods
{
	class bl_special
	{
		dir = "bl_special";
		picture = "";
		action = "";
		hideName = 1;
		hidePicture = 1;
		url = "ko-fi.com/boomlay";
		name = "bl_special";
		credits = "BoomLay";
		author = "BoomLay";
		authorID = "76561198001453933";
		version = "1.0";
		extra = 0;
		type = "mod";
		dependencies[] = {"Game","World","Mission"};
		class defs
		{
			class worldScriptModule
			{
				value = "";
				files[] = {"bl_specials/scripts/4_World"};
			};
			class gameScriptModule
			{
				value = "";
				files[] = {"bl_specials/scripts/Common","bl_specials/scripts/3_Game"};
			};
			class missionScriptModule
			{
				value = "";
				files[] = {"bl_specials/scripts/5_Mission"};
			};
		};
	};
};
class CfgVehicles
{
	class Inventory_Base;
	class Container_Base;
	class bl_crafted_Kit;
	class bl_special_item_Kit: bl_crafted_Kit
	{
		scope = 2;
		model = "\bl_specials\trashcan\trashcan_Kit.p3d";
		displayName = "$STR_CfgSpecialKit0";
		descriptionShort = "$STR_CfgSpecialKit1";
		attachments[] = {"bl_pallet_1","bl_pallet_2","bl_pallet_3","bl_pallet_4","bl_pallet_5","Material_Shelter_Fabric"};
	};
	class bl_special_Kit: Container_Base
	{
		scope = 0;
		itemBehaviour = 2;
		weight = 2000;
		itemSize[] = {10,10};
		physLayer = "item_large";
		slopeTolerance = 0.2;
		yawPitchRollLimit[] = {45,45,45};
		rotationFlags = 2;
		overrideDrawArea = "8.0";
		forceFarBubble = "true";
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
					hitpoints = 500;
					healthLevels[] = {{1,{"pallet\data\wood.rvmat"}},{0.7,{"pallet\data\wood.rvmat"}},{0.5,{"pallet\data\wood_damage.rvmat"}},{0.3,{"pallet\data\wood_damage.rvmat"}},{0,{"pallet\data\wood_destruct.rvmat"}}};
				};
			};
		};
	};
	class bl_special_prefab_Kit: Container_Base
	{
		scope = 0;
		itemBehaviour = 2;
		weight = 2000;
		itemSize[] = {10,10};
		physLayer = "item_large";
		slopeTolerance = 0.2;
		yawPitchRollLimit[] = {45,45,45};
		rotationFlags = 2;
		overrideDrawArea = "8.0";
		forceFarBubble = "true";
		class AnimEvents
		{
			class SoundWeapon
			{
				class movement
				{
					soundSet = "seachest_movement_SoundSet";
					id = 1;
				};
				class pickUpItem_Light
				{
					soundSet = "pickUpSeaChest_SoundSet";
					id = 796;
				};
				class pickUpItem
				{
					soundSet = "pickUpSeaChest_SoundSet";
					id = 797;
				};
				class drop
				{
					soundset = "seachest_drop_SoundSet";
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
					hitpoints = 500;
					healthLevels[] = {{1,{"pallet\data\wood.rvmat"}},{0.7,{"pallet\data\wood.rvmat"}},{0.5,{"pallet\data\wood_damage.rvmat"}},{0.3,{"pallet\data\wood_damage.rvmat"}},{0,{"pallet\data\wood_destruct.rvmat"}}};
				};
			};
		};
	};
};
