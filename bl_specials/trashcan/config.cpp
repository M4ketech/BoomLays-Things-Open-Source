////////////////////////////////////////////////////////////////////
//DeRap: trashcan\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:53:47 2025 : 'file' last modified on Thu Mar 02 20:41:41 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_trashcan
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_pallet","bl_shared_data"};
	};
};
class CfgVehicles
{
	class bl_crafted_Kit;
	class bl_thing;
	class bl_prefab_Kit;
	class HouseNoDestruct;
	class bl_trashcan_Kit: bl_prefab_Kit
	{
		scope = 2;
		model = "\bl_specials\cardbox\cardbox_m.p3d";
		displayName = "$STR_CfgTrashcan0";
		descriptionShort = "$STR_CfgTrashcan1";
		itemSize[] = {6,4};
	};
	class bl_trashcan_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		displayName = "$STR_CfgTrashcan0";
		descriptionShort = "$STR_CfgTrashcan1";
		model = "\bl_specials\trashcan\trashcan.p3d";
	};
	class bl_trashcan: bl_thing
	{
		scope = 2;
		displayName = "$STR_CfgTrashcan0";
		descriptionShort = "$STR_CfgTrashcan1";
		model = "\bl_specials\trashcan\trashcan.p3d";
		class Cargo
		{
			itemsCargoSize[] = {10,20};
			openable = 1;
			allowOwnedCargoManipulation = 1;
		};
		hiddenSelections[] = {"trashcan"};
		hiddenSelectionsTextures[] = {"bl_specials\trashcan\data\trashcan_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_specials\trashcan\data\trashcan.rvmat"};
		class AnimationSources
		{
			class lid1
			{
				source = "user";
				animPeriod = 0.5;
				initPhase = 0;
			};
			class lid2
			{
				source = "user";
				animPeriod = 0.3;
				initPhase = 0;
			};
		};
	};
	class bl_trashcan_Static: bl_trashcan
	{
		scope = 1;
		storageCategory = 10;
	};
};
