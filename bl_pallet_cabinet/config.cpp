////////////////////////////////////////////////////////////////////
//DeRap: config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:11 2025 : 'file' last modified on Sun Feb 12 12:36:45 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_pallet_cabinet
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_pallet"};
	};
};
class CfgMods
{
	class bl_pallet_cabinet
	{
		dir = "bl_pallet_cabinet";
		picture = "";
		action = "";
		hideName = 1;
		hidePicture = 1;
		url = "ko-fi.com/boomlay";
		name = "bl_pallet_cabinet";
		credits = "BoomLay";
		author = "BoomLay";
		authorID = "76561198001453933";
		version = "1.0";
		extra = 0;
		type = "mod";
		dependencies[] = {"Game","World","Mission"};
		class defs
		{
			class worldScriptModule
			{
				value = "";
				files[] = {"bl_pallet_cabinet\scripts\Common","bl_pallet_cabinet\scripts\4_World"};
			};
		};
	};
};
class CfgVehicles
{
	class bl_crafted_Kit;
	class bl_prefab_Kit;
	class bl_thing;
	class bl_cabinet_Kit: bl_crafted_Kit
	{
		scope = 0;
		physLayer = "item_large";
	};
	class bl_cabinet_prefab_Kit: bl_prefab_Kit
	{
		scope = 0;
	};
	class bl_cabinet: bl_thing
	{
		scope = 0;
		weight = 10000;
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
};
