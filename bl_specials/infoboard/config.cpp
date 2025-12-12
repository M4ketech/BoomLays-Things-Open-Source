////////////////////////////////////////////////////////////////////
//DeRap: infoboard\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:53:46 2025 : 'file' last modified on Thu Mar 02 20:41:40 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_infoboard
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
	class bl_infoboard: bl_thing
	{
		scope = 2;
		displayName = "$STR_CfgInfoBoard0";
		descriptionShort = "$STR_CfgInfoBoard1";
		model = "\bl_specials\infoboard\infoboard.p3d";
		hiddenSelections[] = {"board"};
		hiddenSelectionsTextures[] = {"bl_specials\workbench\data\workbench_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_specials\workbench\data\wood.rvmat"};
	};
	class bl_infoboard_Kit: bl_prefab_Kit
	{
		scope = 2;
		model = "\bl_specials\cardbox\cardbox_s.p3d";
		displayName = "$STR_CfgInfoBoard0";
		descriptionShort = "$STR_CfgInfoBoard1";
		itemSize[] = {4,4};
	};
};
