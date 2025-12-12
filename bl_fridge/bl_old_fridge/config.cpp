////////////////////////////////////////////////////////////////////
//DeRap: bl_old_fridge\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:30 2025 : 'file' last modified on Tue Feb 14 19:26:20 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_pallet_tables
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_pallet","bl_shared_data"};
	};
};
class CfgVehicles
{
	class bl_fridge_Kit;
	class bl_fridge;
	class HouseNoDestruct;
	class bl_old_fridge_Kit: bl_fridge_Kit
	{
		scope = 2;
		model = "\bl_fridge\cardbox\cardbox_m.p3d";
		displayName = "$STR_CfgOldFridgeKit0";
		descriptionShort = "$STR_CfgOldFridgeKit1";
		itemSize[] = {6,3};
	};
	class bl_old_fridge_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		displayName = "$STR_CfgOldFridge0";
		descriptionShort = "$STR_CfgOldFridge1";
		model = "\bl_fridge\bl_old_fridge\old_fridge.p3d";
	};
	class bl_old_fridge: bl_fridge
	{
		scope = 2;
		displayName = "$STR_CfgOldFridge0";
		descriptionShort = "$STR_CfgOldFridge1";
		model = "\bl_fridge\bl_old_fridge\old_fridge.p3d";
		yawPitchRollLimit[] = {45,45,45};
		itemSize[] = {15,15};
		class Cargo
		{
			itemsCargoSize[] = {10,12};
			openable = 1;
			allowOwnedCargoManipulation = 1;
		};
		hiddenSelections[] = {"fridge","inner"};
		hiddenSelectionsTextures[] = {"bl_fridge\bl_old_fridge\data\fridge_co.paa","bl_fridge\bl_old_fridge\data\glass_test_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_fridge\bl_old_fridge\data\fridge.rvmat","bl_fridge\bl_old_fridge\data\glass.rvmat"};
		class AnimationSources
		{
			class door
			{
				source = "user";
				initPhase = 1;
				animPeriod = 0.5;
			};
		};
	};
};
