////////////////////////////////////////////////////////////////////
//DeRap: config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:30 2025 : 'file' last modified on Tue Feb 14 19:26:20 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_fridge
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_pallet","bl_shared_data"};
	};
};
class CfgMods
{
	class bl_fridge
	{
		dir = "bl_fridge";
		picture = "";
		action = "";
		hideName = 1;
		hidePicture = 1;
		url = "ko-fi.com/boomlay";
		name = "bl_fridge";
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
				files[] = {"bl_fridge\scripts\Common","bl_fridge\scripts\4_World"};
			};
		};
	};
};
class CfgVehicles
{
	class bl_prefab_Kit;
	class bl_thing;
	class bl_fridge_Kit: bl_prefab_Kit
	{
		scope = 0;
		itemBehaviour = 2;
		weight = 1000;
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
	class bl_fridge: bl_thing
	{
		scope = 0;
		itemBehaviour = 2;
		weight = 10000;
		itemSize[] = {15,15};
		physLayer = "item_large";
		carveNavmesh = 1;
		canBeDigged = 0;
		slopeTolerance = 0.2;
		yawPitchRollLimit[] = {45,45,45};
		overrideDrawArea = "8.0";
		forceFarBubble = "true";
		hologramMaterial = "fridge";
		hologramMaterialPath = "bl_fridge\bl_old_fridge\data";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 2000;
					healthLevels[] = {{1,{"bl_fridge\bl_old_fridge\data\fridge.rvmat"}},{0.7,{"bl_fridge\bl_old_fridge\data\fridge.rvmat"}},{0.5,{"bl_fridge\bl_old_fridge\data\fridge_damage.rvmat"}},{0.3,{"bl_fridge\bl_old_fridge\data\fridge_damage.rvmat"}},{0,{"bl_fridge\bl_old_fridge\data\fridge_destruct.rvmat"}}};
				};
			};
		};
	};
};
