////////////////////////////////////////////////////////////////////
//DeRap: config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:04 2025 : 'file' last modified on Sun Feb 12 12:37:04 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_plants
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_shared_data"};
	};
};
class CfgMods
{
	class bl_plants
	{
		dir = "bl_plants";
		picture = "";
		action = "";
		hideName = 1;
		hidePicture = 1;
		url = "ko-fi.com/boomlay";
		name = "bl_plants";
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
				files[] = {"bl_plants\scripts\Common","bl_plants\scripts\4_World"};
			};
		};
	};
};
class CfgVehicles
{
	class bl_placeable;
	class bl_plant: bl_placeable
	{
		scope = 0;
		weight = 2000;
		itemSize[] = {4,4};
		canBeDigged = 0;
		class AnimEvents
		{
			class SoundWeapon
			{
				class pickup
				{
					soundSet = "woodenlog_pickup_SoundSet";
					id = 797;
				};
				class drop
				{
					soundset = "woodenlog_drop_SoundSet";
					id = 898;
				};
			};
		};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 800;
				};
			};
		};
	};
};
