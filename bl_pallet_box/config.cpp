////////////////////////////////////////////////////////////////////
//DeRap: config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:14 2025 : 'file' last modified on Tue Feb 14 19:25:13 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_pallet_box
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_pallet"};
	};
};
class CfgMods
{
	class bl_pallet_box
	{
		dir = "bl_pallet_box";
		picture = "";
		action = "";
		hideName = 1;
		hidePicture = 1;
		url = "ko-fi.com/boomlay";
		name = "bl_pallet_box";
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
				files[] = {"bl_pallet_box\gui\imageset\bl_pallet_stuff.imageset"};
			};
			class worldScriptModule
			{
				value = "";
				files[] = {"bl_pallet_box\scripts\Common","bl_pallet_box\scripts\4_World"};
			};
		};
	};
};
