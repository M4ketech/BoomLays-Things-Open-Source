////////////////////////////////////////////////////////////////////
//DeRap: old_crate\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:53:52 2025 : 'file' last modified on Sun Mar 05 11:00:00 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_old_crate
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_shared_data_slots"};
	};
};
class CfgVehicles
{
	class Container_Base;
	class bl_old_crate: Container_Base
	{
		scope = 2;
		displayName = "$STR_CfgOldCrate0";
		descriptionShort = "$STR_CfgOldCrate1";
		model = "bl_shared_data\old_crate\old_crate.p3d";
		slopeTolerance = 0.4;
		yawPitchRollLimit[] = {45,45,45};
		inventorySlot[] = {"oldcrate","oldcrate1","oldcrate2","oldcrate3"};
		weight = 2000;
		itemSize[] = {10,6};
		itemBehaviour = 0;
		carveNavmesh = 1;
		canBeDigged = 1;
		rotationFlags = 2;
		hiddenSelections[] = {"old_crate"};
		hiddenSelectionsTextures[] = {"bl_shared_data\old_crate\data\old_crate_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_shared_data\old_crate\data\wood.rvmat"};
		hologramMaterial = "wood";
		hologramMaterialPath = "bl_shared_data\old_crate\data";
		class Cargo
		{
			itemsCargoSize[] = {10,6};
			openable = 0;
			allowOwnedCargoManipulation = 1;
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
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 500;
					healthLevels[] = {{1,{"bl_shared_data\old_crate\data\wood.rvmat"}},{0.7,{"bl_shared_data\old_crate\data\wood.rvmat"}},{0.5,{"dz\gear\camping\data\wooden_log_damage.rvmat"}},{0.3,{"dz\gear\camping\data\wooden_log_damage.rvmat"}},{0,{"dz\gear\camping\data\wooden_log_destruct.rvmat"}}};
				};
			};
		};
	};
};
