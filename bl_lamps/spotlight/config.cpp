////////////////////////////////////////////////////////////////////
//DeRap: spotlight\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:27 2025 : 'file' last modified on Sun Feb 12 12:35:50 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_spotlight
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_shared_data"};
	};
};
class CfgVehicles
{
	class bl_placeable;
	class bl_small_spot: bl_placeable
	{
		scope = 2;
		displayName = "$STR_CfgSmallSpot0";
		descriptionShort = "$STR_CfgSmallSpot1";
		model = "\bl_lamps\spotlight\small_spot.p3d";
		itemSize[] = {2,3};
		hiddenSelections[] = {"lamp","glass"};
		hiddenSelectionsTextures[] = {"bl_lamps\spotlight\data\small_spot_co.paa","bl_lamps\spotlight\data\small_spot_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_lamps\spotlight\data\spot.rvmat","bl_lamps\spotlight\data\spot.rvmat"};
		attachments[] = {"BatteryD"};
		repairableWithKits[] = {7};
		repairCosts[] = {25};
		class EnergyManager
		{
			hasIcon = 1;
			autoSwitchOffWhenInCargo = 1;
			energyUsagePerSecond = 0.01;
			plugType = 1;
			attachmentAction = 1;
			updateInterval = 40;
		};
	};
};
