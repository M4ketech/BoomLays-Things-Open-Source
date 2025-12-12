////////////////////////////////////////////////////////////////////
//DeRap: greenhouse\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:53:45 2025 : 'file' last modified on Thu Mar 02 20:41:40 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_greenhouse
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_shared_data"};
	};
};
class CfgVehicles
{
	class bl_thing;
	class bl_prefab_Kit;
	class HouseNoDestruct;
	class bl_greenhouse_Kit: bl_prefab_Kit
	{
		scope = 2;
		model = "\bl_specials\cardbox\cardbox_xl.p3d";
		displayName = "$STR_CfgGreenhouse0";
		descriptionShort = "$STR_CfgGreenhouse1";
		itemSize[] = {8,5};
	};
	class bl_greenhouse_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		model = "\bl_specials\greenhouse\greenhouse.p3d";
		displayName = "$STR_CfgGreenhouse0";
		descriptionShort = "$STR_CfgGreenhouse1";
	};
	class bl_greenhouse: bl_thing
	{
		scope = 2;
		model = "\bl_specials\greenhouse\greenhouse.p3d";
		displayName = "$STR_CfgGreenhouse0";
		descriptionShort = "$STR_CfgGreenhouse1";
		itemBehaviour = 2;
		weight = 50000;
		itemSize[] = {15,15};
		physLayer = "item_large";
		carveNavmesh = 1;
		canBeDigged = 0;
		slopeTolerance = 0.2;
		yawPitchRollLimit[] = {45,45,45};
		overrideDrawArea = "3.0";
		forceFarBubble = "true";
		hiddenSelections[] = {"frame","dirt","foil"};
		hiddenSelectionsTextures[] = {"bl_specials\greenhouse\data\greenhouse_co.paa","dz\gear\cultivation\data\greenhouse_dayz_soil_co.paa","dz\gear\cultivation\data\greenhouse_dayz_foil_ca.paa"};
		hiddenSelectionsMaterials[] = {"bl_specials\greenhouse\data\greenhouse_wood.rvmat","dz\gear\cultivation\data\tile.rvmat","dz\gear\cultivation\data\greenhouse_dayz_foil.rvmat"};
		class AnimationSources
		{
			class doors1
			{
				source = "user";
				animPeriod = 0.6;
				initPhase = 0;
			};
		};
	};
};
