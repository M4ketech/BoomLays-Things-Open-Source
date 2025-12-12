////////////////////////////////////////////////////////////////////
//DeRap: desk_lamp\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:26 2025 : 'file' last modified on Sun Feb 12 12:35:50 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_desklamp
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
	class bl_desk_lamp: bl_placeable
	{
		scope = 2;
		displayName = "$STR_CfgDeskLamp0";
		descriptionShort = "$STR_CfgDeskLamp1";
		model = "\bl_lamps\desk_lamp\desk_lamp.p3d";
		itemSize[] = {4,5};
		hiddenSelections[] = {"wood","metal","bulb"};
		hiddenSelectionsTextures[] = {"bl_lamps\desk_lamp\data\wood_co.paa","bl_lamps\desk_lamp\data\lamp_co.paa","DZ\gear\tools\data\flashlight_glass.paa"};
		hiddenSelectionsMaterials[] = {"bl_lamps\desk_lamp\data\wood.rvmat","bl_lamps\desk_lamp\data\lamp.rvmat","DZ\gear\tools\data\flashlight_glass.rvmat"};
		attachments[] = {"BatteryD"};
		repairableWithKits[] = {7};
		repairCosts[] = {25};
		class EnergyManager
		{
			hasIcon = 1;
			autoSwitchOffWhenInCargo = 1;
			energyUsagePerSecond = 0.001;
			plugType = 1;
			attachmentAction = 1;
			updateInterval = 40;
		};
		class AnimationSources
		{
			class lower_arm
			{
				source = "user";
				initPhase = 0;
				animPeriod = 0.5;
			};
			class upper_arm
			{
				source = "user";
				initPhase = 0;
				animPeriod = 0.5;
			};
		};
	};
};
