////////////////////////////////////////////////////////////////////
//DeRap: cercestis_mirabilis\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:04 2025 : 'file' last modified on Sun Feb 12 12:37:04 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_mirabilis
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
	class bl_cercestis_mirabilis: bl_plant
	{
		scope = 2;
		displayName = "$STR_CfgCercestisMirabilis0";
		descriptionShort = "$STR_CfgCercestisMirabilis1";
		model = "\bl_plants\cercestis_mirabilis\mirabilis.p3d";
		itemSize[] = {4,4};
		hiddenSelections[] = {"plant","pot"};
		hiddenSelectionsTextures[] = {"bl_plants\cercestis_mirabilis\data\mirabilis_co.paa","bl_plants\cercestis_mirabilis\data\pot_3_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_plants\cercestis_mirabilis\data\mirabilis.rvmat","bl_plants\cercestis_mirabilis\data\pot_3.rvmat"};
	};
};
