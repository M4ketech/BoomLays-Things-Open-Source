////////////////////////////////////////////////////////////////////
//DeRap: config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:53:51 2025 : 'file' last modified on Sun Mar 05 11:00:00 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_shared_data
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data"};
	};
};
class CfgMods
{
	class bl_shared_data
	{
		dir = "bl_shared_data";
		picture = "";
		action = "";
		hideName = 1;
		hidePicture = 1;
		url = "ko-fi.com/boomlay";
		name = "bl_shared_data";
		credits = "BoomLay";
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
				files[] = {"bl_shared_data/gui/imageset/bl_shared_data.imageset","bl_shared_data/gui/imageset/bl_workbench.imageset","bl_shared_data/gui/imageset/bl_repairbench.imageset"};
			};
			class worldScriptModule
			{
				value = "";
				files[] = {"bl_shared_data/scripts/Common","bl_shared_data/scripts/4_World"};
			};
			class gameScriptModule
			{
				value = "";
				files[] = {"bl_shared_data/scripts/Common","bl_shared_data/scripts/3_Game"};
			};
			class missionScriptModule
			{
				value = "";
				files[] = {"bl_shared_data/scripts/5_Mission"};
			};
		};
	};
};
class CfgVehicles
{
	class Inventory_Base;
	class Container_Base;
	class bl_placeable: Inventory_Base
	{
		scope = 0;
		itemBehaviour = 2;
		storageCategory = 1;
		weight = 500;
		itemSize[] = {2,2};
		physLayer = "item_small";
		slopeTolerance = 0.2;
		yawPitchRollLimit[] = {45,45,45};
		rotationFlags = 2;
		overrideDrawArea = "3.0";
		forceFarBubble = "true";
		hologramMaterial = "generic";
		hologramMaterialPath = "bl_shared_data\generic_holo";
		class AnimEvents
		{
			class SoundWeapon
			{
				class pickUpItem_Light
				{
					soundSet = "pickUpCourierBag_Light_SoundSet";
					id = 796;
				};
				class pickUpItem
				{
					soundSet = "pickUpCourierBag_SoundSet";
					id = 797;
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
				};
			};
		};
	};
	class bl_crafted_Kit: Container_Base
	{
		scope = 0;
		itemBehaviour = 2;
		storageCategory = 1;
		weight = 10000;
		itemSize[] = {9,9};
		physLayer = "item_large";
		slopeTolerance = 0.2;
		yawPitchRollLimit[] = {45,45,45};
		canBeDigged = 0;
		alignHologramToTerain = 1;
		rotationFlags = 2;
		overrideDrawArea = "3.0";
		bounding = "BSphere";
		forceFarBubble = "true";
		hologramMaterial = "generic";
		hologramMaterialPath = "bl_shared_data\generic_holo";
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
					hitpoints = 400;
					healthLevels[] = {{1,{"pallet\data\wood.rvmat"}},{0.7,{"pallet\data\wood.rvmat"}},{0.5,{"pallet\data\wood_damage.rvmat"}},{0.3,{"pallet\data\wood_damage.rvmat"}},{0,{"pallet\data\wood_destruct.rvmat"}}};
				};
			};
		};
	};
	class bl_prefab_Kit: Inventory_Base
	{
		scope = 0;
		itemBehaviour = 2;
		storageCategory = 1;
		weight = 2000;
		itemSize[] = {8,6};
		physLayer = "item_large";
		slopeTolerance = 0.2;
		yawPitchRollLimit[] = {45,45,45};
		canBeDigged = 0;
		alignHologramToTerain = 1;
		rotationFlags = 2;
		overrideDrawArea = "3.0";
		bounding = "BSphere";
		forceFarBubble = "true";
		hologramMaterial = "generic";
		hologramMaterialPath = "bl_shared_data\generic_holo";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 400;
				};
			};
		};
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
	};
	class bl_thing: Container_Base
	{
		scope = 0;
		itemBehaviour = 2;
		storageCategory = 1;
		weight = 2000;
		itemSize[] = {15,15};
		physLayer = "item_large";
		slopeTolerance = 0.2;
		yawPitchRollLimit[] = {45,45,45};
		canBeDigged = 0;
		alignHologramToTerain = 1;
		rotationFlags = 2;
		overrideDrawArea = "3.0";
		bounding = "BSphere";
		forceFarBubble = "true";
		carveNavmesh = 1;
		hologramMaterial = "generic";
		hologramMaterialPath = "bl_shared_data\generic_holo";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 2000;
				};
			};
		};
	};
};
