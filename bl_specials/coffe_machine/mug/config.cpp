////////////////////////////////////////////////////////////////////
//DeRap: coffe_machine\mug\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:53:45 2025 : 'file' last modified on Thu Mar 02 20:41:41 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_coffee
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_pallet","bl_shared_data","DZ_Gear_Drinks"};
	};
};
class CfgVehicles
{
	class SodaCan_ColorBase;
	class bl_coffee_mug: SodaCan_ColorBase
	{
		scope = 2;
		displayName = "$STR_CfgCoffeeMug0";
		descriptionShort = "$STR_CfgCoffeeMug1";
		model = "\bl_specials\coffe_machine\mug\coffee_mug.p3d";
		varQuantityInit = 299;
		varQuantityMin = 0;
		varQuantityMax = 300;
		soundImpactType = "plastic";
		varTemperatureMax = 85;
		class EnergyManager
		{
			hasIcon = 0;
			switchOnAtSpawn = 1;
			energyStorageMax = 850;
			energyAtSpawn = 850;
			convertEnergyToQuantity = 0;
			energyUsagePerSecond = 0.2;
			updateInterval = 5;
		};
		inventorySlot[] = {"CoffeeMug"};
	};
};
