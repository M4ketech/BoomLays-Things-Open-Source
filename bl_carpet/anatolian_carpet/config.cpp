////////////////////////////////////////////////////////////////////
//DeRap: anatolian_carpet\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:40 2025 : 'file' last modified on Sun Feb 12 12:35:08 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_anatolian_carpet
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_shared_data"};
	};
};
class CfgVehicles
{
	class bl_carpet_Kit;
	class bl_carpet;
	class HouseNoDestruct;
	class bl_anatolian_carpet_1_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		displayName = "$STR_CfgAnatolianCarpet0";
		descriptionShort = "$STR_CfgAnatolianCarpet1";
		model = "\bl_carpet\anatolian_carpet\anatolian_carpet.p3d";
	};
	class bl_anatolian_carpet_2_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		displayName = "$STR_CfgAnatolianCarpet0";
		descriptionShort = "$STR_CfgAnatolianCarpet1";
		model = "\bl_carpet\anatolian_carpet\anatolian_carpet_2.p3d";
	};
	class bl_anatolian_carpet_1_Kit: bl_carpet_Kit
	{
		scope = 2;
		model = "\bl_carpet\anatolian_carpet\anatolian_carpet_Kit.p3d";
		displayName = "$STR_CfgAnatolianCarpet0";
		descriptionShort = "$STR_CfgAnatolianCarpetKit1";
		hiddenSelections[] = {"pillow","pillow_fringes"};
		hiddenSelectionsTextures[] = {"bl_carpet\anatolian_carpet\data\pillow_1_co.paa","bl_carpet\anatolian_carpet\data\pillow_1_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_carpet\anatolian_carpet\data\pillow.rvmat","bl_carpet\anatolian_carpet\data\pillow_fringes.rvmat"};
	};
	class bl_anatolian_carpet_2_Kit: bl_carpet_Kit
	{
		scope = 2;
		model = "\bl_carpet\anatolian_carpet\anatolian_carpet_Kit.p3d";
		displayName = "$STR_CfgAnatolianCarpet0";
		descriptionShort = "$STR_CfgAnatolianCarpetKit1";
		hiddenSelections[] = {"pillow","pillow_fringes"};
		hiddenSelectionsTextures[] = {"bl_carpet\anatolian_carpet\data\pillow_2_co.paa","bl_carpet\anatolian_carpet\data\pillow_2_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_carpet\anatolian_carpet\data\pillow.rvmat","bl_carpet\anatolian_carpet\data\pillow_fringes.rvmat"};
	};
	class bl_anatolian_carpet_1: bl_carpet
	{
		scope = 2;
		displayName = "$STR_CfgAnatolianCarpet0";
		descriptionShort = "$STR_CfgAnatolianCarpet1";
		model = "\bl_carpet\anatolian_carpet\anatolian_carpet.p3d";
		hiddenSelections[] = {"carpet","carpet_fringes","pillow","pillow_fringes"};
		hiddenSelectionsTextures[] = {"bl_carpet\anatolian_carpet\data\carpet_1_co.paa","bl_carpet\anatolian_carpet\data\carpet_1_co.paa","bl_carpet\anatolian_carpet\data\pillow_1_co.paa","bl_carpet\anatolian_carpet\data\pillow_1_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_carpet\anatolian_carpet\data\carpet_1.rvmat","bl_carpet\anatolian_carpet\data\carpet_fringes.rvmat","bl_carpet\anatolian_carpet\data\pillow.rvmat","bl_carpet\anatolian_carpet\data\pillow_fringes.rvmat"};
	};
	class bl_anatolian_carpet_2: bl_carpet
	{
		scope = 2;
		displayName = "$STR_CfgAnatolianCarpet0";
		descriptionShort = "$STR_CfgAnatolianCarpet1";
		model = "\bl_carpet\anatolian_carpet\anatolian_carpet.p3d";
		hiddenSelections[] = {"carpet","carpet_fringes","pillow","pillow_fringes"};
		hiddenSelectionsTextures[] = {"bl_carpet\anatolian_carpet\data\carpet_2_co.paa","bl_carpet\anatolian_carpet\data\carpet_1_co.paa","bl_carpet\anatolian_carpet\data\pillow_2_co.paa","bl_carpet\anatolian_carpet\data\pillow_1_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_carpet\anatolian_carpet\data\carpet_2.rvmat","bl_carpet\anatolian_carpet\data\carpet_fringes.rvmat","bl_carpet\anatolian_carpet\data\pillow.rvmat","bl_carpet\anatolian_carpet\data\pillow_fringes.rvmat"};
	};
};
