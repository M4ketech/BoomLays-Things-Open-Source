////////////////////////////////////////////////////////////////////
//DeRap: dieffenbachia\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:04 2025 : 'file' last modified on Sun Feb 12 12:37:04 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_dieffenbachia
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_shared_data"};
	};
};
class CfgVehicles
{
	class bl_plant;
	class bl_dieffenbachia: bl_plant
	{
		scope = 2;
		displayName = "$STR_CfgDieffenbachia0";
		descriptionShort = "$STR_CfgDieffenbachia1";
		model = "\bl_plants\dieffenbachia\dieffenbachia.p3d";
		itemSize[] = {4,7};
		hiddenSelections[] = {"plant","pot"};
		hiddenSelectionsTextures[] = {"bl_plants\dieffenbachia\data\dieffenbachia_co.paa","bl_plants\dieffenbachia\data\pot_2_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_plants\dieffenbachia\data\dieffenbachia.rvmat","bl_plants\dieffenbachia\data\pot_2.rvmat"};
	};
};
