////////////////////////////////////////////////////////////////////
//DeRap: rain_collector\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:53:59 2025 : 'file' last modified on Sun Feb 12 12:37:14 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_rain_collector
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_pallet"};
	};
};
class CfgVehicles
{
	class bl_prefab_Kit;
	class bl_crafted_Kit;
	class bl_thing;
	class HouseNoDestruct;
	class bl_rain_collector: bl_thing
	{
		scope = 2;
		displayName = "$STR_Cfg_RainCollector0";
		descriptionShort = "$STR_Cfg_RainCollector1";
		model = "\bl_rain_collector\rain_collector\rain_collector.p3d";
		attachments[] = {"canistergasoline"};
		hiddenSelections[] = {"pallet","fabric"};
		hiddenSelectionsTextures[] = {"pallet\data\pallet_co.paa","bl_rain_collector\rain_collector\data\fabric.paa"};
		hiddenSelectionsMaterials[] = {"pallet\data\wood.rvmat","bl_rain_collector\rain_collector\data\tarp.rvmat"};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 2000;
					healthLevels[] = {{1,{"pallet\data\wood.rvmat"}},{0.7,{"pallet\data\wood.rvmat"}},{0.5,{"pallet\data\wood_damage.rvmat"}},{0.3,{"pallet\data\wood_damage.rvmat"}},{0,{"pallet\data\wood_destruct.rvmat"}}};
				};
			};
		};
	};
	class bl_rain_collector_Kit: bl_crafted_Kit
	{
		scope = 2;
		displayName = "$STR_Cfg_RainCollectorKit0";
		descriptionShort = "$STR_Cfg_RainCollectorKit1";
		model = "\bl_rain_collector\rain_collector\rain_collector_Kit.p3d";
		attachments[] = {"Material_Shelter_Fabric"};
	};
	class bl_rain_collector_prefab_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		displayName = "$STR_Cfg_RainCollector0";
		descriptionShort = "$STR_Cfg_RainCollector1";
		model = "\bl_rain_collector\rain_collector\rain_collector.p3d";
	};
	class bl_rain_collector_prefab_Kit: bl_prefab_Kit
	{
		scope = 2;
		displayName = "$STR_Cfg_RainCollectorKit0";
		descriptionShort = "$STR_CfgRainCollectorPrefabKit1";
		model = "\bl_rain_collector\cardbox\cardbox_l.p3d";
	};
};
