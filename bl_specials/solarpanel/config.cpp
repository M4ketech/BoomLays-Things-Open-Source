////////////////////////////////////////////////////////////////////
//DeRap: solarpanel\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:53:47 2025 : 'file' last modified on Thu Mar 02 20:41:41 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_solarpanel
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_pallet","bl_shared_data"};
	};
};
class CfgVehicles
{
	class bl_thing;
	class bl_prefab_Kit;
	class HouseNoDestruct;
	class bl_solar_panel_Kit: bl_prefab_Kit
	{
		scope = 2;
		model = "\bl_specials\solarpanel\solarpanel_Kit.p3d";
		displayName = "$STR_CfgSolarPanel0";
		descriptionShort = "$STR_CfgSolarPanel1";
		itemSize[] = {9,9};
	};
	class bl_solar_panel_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		displayName = "$STR_CfgSolarPanel0";
		descriptionShort = "$STR_CfgSolarPanel1";
		model = "\bl_specials\solarpanel\solarpanel.p3d";
	};
	class bl_solar_panel: bl_thing
	{
		scope = 2;
		displayName = "$STR_CfgSolarPanel0";
		descriptionShort = "$STR_CfgSolarPanel1";
		model = "\bl_specials\solarpanel\solarpanel.p3d";
		attachments[] += {"TruckBattery"};
		class Cargo
		{
			itemsCargoSize[] = {0,0};
			openable = 0;
			allowOwnedCargoManipulation = 1;
		};
		hiddenSelections[] = {"solarpanel"};
		hiddenSelectionsTextures[] = {"bl_specials\solarpanel\data\solar_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_specials\solarpanel\data\solar.rvmat"};
		repairableWithKits[] = {7};
		repairCosts[] = {25};
		stackedUnit = "w";
		quantityBar = 1;
		varQuantityInit = 0;
		varQuantityMin = 0;
		varQuantityMax = 50;
		varQuantityDestroyOnMin = 0;
		ChargeEnergyPerSecond = 5;
		absorbency = 0;
		class EnergyManager
		{
			hasIcon = 1;
			autoSwitchOff = 0;
			switchOnAtSpawn = 0;
			energyAtSpawn = 0;
			energyStorageMax = 1500;
			convertEnergyToQuantity = 1;
			energyUsagePerSecond = 0.01;
			reduceMaxEnergyByDamageCoef = 0.5;
			plugType = 2;
			powerSocketsCount = 4;
			compatiblePlugTypes[] = {2};
			attachmentAction = 2;
		};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 400;
					transferToAttachmentsCoef = 0.1;
				};
			};
		};
		class AnimationSources
		{
			class lever
			{
				source = "user";
				animPeriod = 0.3;
				initPhase = 1;
			};
		};
	};
};
