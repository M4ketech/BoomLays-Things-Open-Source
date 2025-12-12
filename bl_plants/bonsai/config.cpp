////////////////////////////////////////////////////////////////////
//DeRap: bonsai\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:03 2025 : 'file' last modified on Sun Feb 12 12:37:04 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_bonsai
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
	class bl_ficus_bonsai: bl_plant
	{
		scope = 2;
		displayName = "$STR_CfgFicusBonsai0";
		descriptionShort = "$STR_CfgFicusBonsai1";
		model = "bl_plants\bonsai\bonsai.p3d";
		itemSize[] = {4,4};
		hiddenSelections[] = {"leaves","tree","pot"};
		hiddenSelectionsTextures[] = {"bl_plants\bonsai\data\leaf_1_co.paa","bl_plants\bonsai\data\bonsai_1_co.paa","bl_plants\bonsai\data\bonsai_2_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_plants\bonsai\data\bonsai_3.rvmat","bl_plants\bonsai\data\bonsai_1.rvmat","bl_plants\bonsai\data\bonsai_2.rvmat"};
	};
};
