////////////////////////////////////////////////////////////////////
//DeRap: repairbench\anvil\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:53:46 2025 : 'file' last modified on Thu Mar 02 20:41:41 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_old_anvil
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_shared_data"};
	};
};
class CfgVehicles
{
	class Inventory_Base;
	class bl_repair_anvil: Inventory_Base
	{
		scope = 2;
		itemBehaviour = 2;
		itemSize[] = {4,3};
		storageCategory = 1;
		canBeDigged = 0;
		rotationFlags = 2;
		physLayer = "item_large";
		model = "\bl_specials\repairbench\anvil\repair_anvil.p3d";
		displayName = "$STR_CfgRepairAnvil0";
		descriptionShort = "$STR_CfgRepairAnvil1";
		weight = 20000;
		stackedUnit = "percentage";
		quantityBar = 1;
		varQuantityInit = 100;
		varQuantityMin = 0;
		varQuantityMax = 100;
		repairKitType = 99;
		hiddenSelections[] = {"Anvil"};
		hiddenSelectionsTextures[] = {"bl_specials\repairbench\anvil\data\old_anvil_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_specials\repairbench\anvil\data\anvil.rvmat"};
		inventorySlot[] = {"RepairAnvil"};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 400;
					healthLevels[] = {{1,{"DZ\gear\tools\data\shovel.rvmat"}},{0.7,{"DZ\gear\tools\data\shovel.rvmat"}},{0.5,{"DZ\gear\tools\data\shovel_damage.rvmat"}},{0.3,{"DZ\gear\tools\data\shovel_damage.rvmat"}},{0,{"DZ\gear\tools\data\shovel_destruct.rvmat"}}};
				};
			};
		};
	};
	class Shovel: Inventory_Base
	{
		repairableWithKits[] += {99};
		repairCosts[] = {15};
	};
	class Hammer: Inventory_Base
	{
		repairableWithKits[] += {99};
		repairCosts[] = {10};
	};
	class SledgeHammer: Inventory_Base
	{
		repairableWithKits[] += {99};
		repairCosts[] = {20};
	};
	class Crowbar: Inventory_Base
	{
		repairableWithKits[] += {99};
		repairCosts[] = {10};
	};
	class Mace: Inventory_Base
	{
		repairableWithKits[] += {99};
		repairCosts[] = {20};
	};
};
