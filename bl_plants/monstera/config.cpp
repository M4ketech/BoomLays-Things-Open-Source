////////////////////////////////////////////////////////////////////
//DeRap: monstera\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:04 2025 : 'file' last modified on Sun Feb 12 12:37:04 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_monstera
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
	class bl_monstera: bl_plant
	{
		scope = 2;
		displayName = "$STR_CfgMonstera0";
		descriptionShort = "$STR_CfgMonstera1";
		model = "\bl_plants\monstera\monstera.p3d";
		itemSize[] = {4,5};
		hiddenSelections[] = {"plant","pot"};
		hiddenSelectionsTextures[] = {"bl_plants\monstera\data\monstera_co.paa","bl_plants\monstera\data\pot_1_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_plants\monstera\data\monstera.rvmat","bl_plants\monstera\data\pot_1.rvmat"};
	};
};
