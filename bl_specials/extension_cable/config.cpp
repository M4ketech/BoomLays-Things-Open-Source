////////////////////////////////////////////////////////////////////
//DeRap: extension_cable\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:53:45 2025 : 'file' last modified on Thu Mar 02 20:41:40 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_extension_cable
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
	class bl_thing;
	class bl_prefab_Kit;
	class bl_extension_cable_reel: bl_placeable
	{
		scope = 2;
		displayName = "4 Plug Cable Reel -";
		descriptionShort = "A 35m long extension cable reel with space for 4 plugs.";
		model = "\bl_specials\extension_cable\cable_reel.p3d";
		slopeTolerance = 0.2;
		yawPitchRollLimit[] = {45,45,45};
		weight = 5000;
		itemSize[] = {3,4};
		itemBehaviour = 2;
		rotationFlags = 2;
		inventorySlot[] += {"CableReel"};
		hiddenSelections[] = {"cable_reel","led","socket_1_plugged","socket_2_plugged","socket_3_plugged","socket_4_plugged"};
		hiddenSelectionsTextures[] = {"bl_specials\extension_cable\data\cable_reel_co.paa","bl_specials\extension_cable\data\cable_reel_co.paa","","","",""};
		hiddenSelectionsMaterials[] = {"bl_specials\extension_cable\data\cable_reel.rvmat","bl_specials\extension_cable\data\cable_reel.rvmat","","","",""};
		repairableWithKits[] = {5,7};
		repairCosts[] = {30,25};
		class EnergyManager
		{
			hasIcon = 1;
			switchOnAtSpawn = 1;
			powerSocketsCount = 4;
			energyUsagePerSecond = 1e-05;
			cordTextureFile = "bl_specials\extension_cable\data\plug_red_co.paa";
			isPassiveDevice = 1;
			cordLength = 20;
			plugType = 2;
			compatiblePlugTypes[] = {2,6};
		};
		class AnimationSources
		{
			class socket_1_plugged
			{
				source = "user";
				animPeriod = 0.01;
				initPhase = 1;
			};
			class socket_2_plugged
			{
				source = "user";
				animPeriod = 0.01;
				initPhase = 1;
			};
			class socket_3_plugged
			{
				source = "user";
				animPeriod = 0.01;
				initPhase = 1;
			};
			class socket_4_plugged
			{
				source = "user";
				animPeriod = 0.01;
				initPhase = 1;
			};
		};
	};
};
