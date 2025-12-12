////////////////////////////////////////////////////////////////////
//DeRap: floor_lamp\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:27 2025 : 'file' last modified on Sun Feb 12 12:35:50 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_floorlamp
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
	class bl_floor_lamp: bl_placeable
	{
		scope = 2;
		displayName = "$STR_CfgFloorLamp0";
		descriptionShort = "$STR_CfgFloorLamp1";
		model = "\bl_lamps\floor_lamp\floor_lamp.p3d";
		itemSize[] = {2,9};
		hiddenSelections[] = {"wood","metal","bulbs","glow_wire"};
		hiddenSelectionsTextures[] = {"bl_lamps\desk_lamp\data\wood_co.paa","bl_lamps\desk_lamp\data\lamp_co.paa","bl_pallet_table\pallet_table\data\glass_test_co.paa","#(argb,8,8,3)color(0,0,0,1.0,CO)"};
		hiddenSelectionsMaterials[] = {"bl_lamps\desk_lamp\data\wood.rvmat","bl_lamps\desk_lamp\data\lamp.rvmat","bl_pallet_table\pallet_table\data\glass.rvmat",""};
		repairableWithKits[] = {7};
		repairCosts[] = {25};
		class EnergyManager
		{
			hasIcon = 1;
			energyUsagePerSecond = 0.02;
			cordLength = 10;
			plugType = 2;
			updateInterval = 50;
		};
	};
};
