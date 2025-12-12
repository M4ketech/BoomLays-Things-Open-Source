////////////////////////////////////////////////////////////////////
//DeRap: config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:07 2025 : 'file' last modified on Tue Feb 14 19:25:32 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_pallet_table
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_pallet","bl_shared_data"};
	};
};
class CfgMods
{
	class bl_pallet_table
	{
		dir = "bl_pallet_table";
		picture = "";
		action = "";
		hideName = 1;
		hidePicture = 1;
		url = "ko-fi.com/boomlay";
		name = "bl_pallet_table";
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
				files[] = {"bl_pallet_table\scripts\Common","bl_pallet_table\scripts\4_World"};
			};
		};
	};
};
class CfgVehicles
{
	class bl_crafted_Kit;
	class bl_prefab_Kit;
	class bl_thing;
	class bl_table_Kit: bl_crafted_Kit
	{
		scope = 0;
	};
	class bl_table_prefab_Kit: bl_prefab_Kit
	{
		scope = 0;
	};
	class bl_table: bl_thing
	{
		scope = 0;
		weight = 10000;
	};
};
