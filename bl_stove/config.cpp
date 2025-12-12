////////////////////////////////////////////////////////////////////
//DeRap: config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:53:39 2025 : 'file' last modified on Sun Feb 12 12:37:42 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_stove
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_shared_data"};
	};
};
class CfgMods
{
	class bl_stove
	{
		dir = "bl_stove";
		picture = "";
		action = "";
		hideName = 1;
		hidePicture = 1;
		url = "ko-fi.com/boomlay";
		name = "bl_stove";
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
				files[] = {""};
			};
			class worldScriptModule
			{
				value = "";
				files[] = {"bl_stove\scripts\Common","bl_stove\scripts\4_World"};
			};
			class missionScriptModule
			{
				value = "";
				files[] = {"bl_stove\scripts\5_Mission"};
			};
		};
	};
};
