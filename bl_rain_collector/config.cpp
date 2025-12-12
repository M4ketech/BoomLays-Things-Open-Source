////////////////////////////////////////////////////////////////////
//DeRap: config.bin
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
class CfgMods
{
	class bl_rain_collector
	{
		dir = "bl_rain_collector";
		picture = "";
		action = "";
		hideName = 1;
		hidePicture = 1;
		url = "ko-fi.com/boomlay";
		name = "bl_rain_collector";
		credits = "BoomLay";
		author = "BoomLay";
		authorID = "76561198001453933";
		version = "1.0";
		extra = 0;
		type = "mod";
		dependencies[] = {"Game","World","Mission"};
		class defs
		{
			class imageSets
			{
				files[] = {"bl_rain_collector\gui\imageset\bl_rain_collector.imageset"};
			};
			class worldScriptModule
			{
				value = "";
				files[] = {"bl_rain_collector\scripts\Common","bl_rain_collector\scripts\4_World"};
			};
		};
	};
};
