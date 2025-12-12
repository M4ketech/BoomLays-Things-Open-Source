////////////////////////////////////////////////////////////////////
//DeRap: config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:18 2025 : 'file' last modified on Sat Feb 25 20:50:20 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_pallet_bed
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_pallet","bl_shared_data"};
	};
};
class CfgMods
{
	class bl_pallet_bed
	{
		dir = "bl_pallet_bed";
		picture = "";
		action = "";
		hideName = 1;
		hidePicture = 1;
		url = "ko-fi.com/boomlay";
		name = "bl_pallet_bed";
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
				files[] = {"bl_pallet_bed\scripts\Common","bl_pallet_bed\scripts\4_World"};
			};
		};
	};
};
class CfgVehicles
{
	class Container_Base;
	class bl_bed_Kit: Container_Base
	{
		scope = 0;
		itemBehaviour = 2;
		weight = 2000;
		itemSize[] = {10,10};
		physLayer = "item_large";
		slopeTolerance = 0.2;
		yawPitchRollLimit[] = {45,45,45};
		rotationFlags = 2;
		overrideDrawArea = "3.0";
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
	class bl_bed_prefab_Kit: Container_Base
	{
		scope = 0;
		itemBehaviour = 2;
		weight = 2000;
		itemSize[] = {10,10};
		physLayer = "item_large";
		slopeTolerance = 0.2;
		yawPitchRollLimit[] = {45,45,45};
		rotationFlags = 2;
		overrideDrawArea = "3.0";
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
	class bl_bed: Container_Base
	{
		scope = 0;
		itemBehaviour = 1;
		weight = 10000;
		itemSize[] = {15,15};
		storageCategory = 1;
		physLayer = "item_large";
		carveNavmesh = 1;
		canBeDigged = 0;
		alignHologramToTerain = 1;
		bounding = "BSphere";
		slopeTolerance = 0.2;
		yawPitchRollLimit[] = {45,45,45};
		overrideDrawArea = "3.0";
		hologramMaterial = "generic";
		hologramMaterialPath = "bl_shared_data\generic_holo";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 2000;
					healthLevels[] = {{1,{"pallet\data\wood.rvmat"}},{0.7,{"pallet\data\wood.rvmat"}},{0.5,{"pallet\data\wood_damage.rvmat"}},{0.3,{"pallet\data\wood_damage.rvmat"}},{0,{"pallet\data\wood_destruct.rvmat"}}};
				};
			};
		};
	};
};
