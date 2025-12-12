////////////////////////////////////////////////////////////////////
//DeRap: config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:26 2025 : 'file' last modified on Sun Feb 12 12:35:50 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_lamps
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_shared_data"};
	};
};
class CfgMods
{
	class bl_lamps
	{
		dir = "bl_lamps";
		picture = "";
		action = "";
		hideName = 1;
		hidePicture = 1;
		url = "ko-fi.com/boomlay";
		name = "bl_lamps";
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
				files[] = {"bl_lamps\scripts\Common","bl_lamps\scripts\4_World"};
			};
		};
	};
};
class CfgVehicles
{
	class HouseNoDestruct;
	class bldr_bl_wooden_lantern: HouseNoDestruct
	{
		scope = 1;
		model = "\bl_lamps\wooden_lantern\wooden_lantern.p3d";
	};
	class bldr_bl_wooden_lantern_DAY: HouseNoDestruct
	{
		scope = 1;
		model = "\bl_lamps\wooden_lantern\wooden_lantern.p3d";
	};
};
