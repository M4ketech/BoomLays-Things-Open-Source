////////////////////////////////////////////////////////////////////
//DeRap: config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:22 2025 : 'file' last modified on Sun Feb 12 12:36:01 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_paintings
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_shared_data"};
	};
};
class CfgMods
{
	class bl_paintings
	{
		dir = "bl_paintings";
		picture = "";
		action = "";
		hideName = 1;
		hidePicture = 1;
		url = "ko-fi.com/boomlay";
		name = "bl_paintings";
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
				files[] = {"bl_paintings\scripts\Common","bl_paintings\scripts\4_World"};
			};
		};
	};
};
class CfgVehicles
{
	class bl_prefab_Kit;
	class bl_thing;
	class bl_placeable;
	class bl_painting_Kit: bl_prefab_Kit
	{
		scope = 0;
		itemBehaviour = 1;
		weight = 1000;
		itemSize[] = {4,4};
		physLayer = "item_small";
		slopeTolerance = 0.2;
		yawPitchRollLimit[] = {45,45,45};
		rotationFlags = 16;
		overrideDrawArea = "8.0";
		forceFarBubble = "true";
		class AnimEvents
		{
			class SoundWeapon
			{
				class pickUpItem
				{
					soundSet = "Shirt_pickup_SoundSet";
					id = 797;
				};
				class drop
				{
					soundset = "Shirt_drop_SoundSet";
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
					hitpoints = 300;
					transferToAttachmentsCoef = 0;
				};
			};
		};
	};
	class bl_painting: bl_thing
	{
		scope = 0;
		itemBehaviour = 1;
		weight = 10000;
		itemSize[] = {15,15};
		storageCategory = 1;
		physLayer = "item_large";
		carveNavmesh = 1;
		canBeDigged = 0;
		alignHologramToTerain = 1;
		bounding = "BSphere";
		slopeTolerance = 0.2;
		yawPitchRollLimit[] = {45,45,45};
		overrideDrawArea = "3.0";
		forceFarBubble = "true";
		hologramMaterial = "generic";
		hologramMaterialPath = "bl_shared_data\generic_holo";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 2000;
				};
			};
		};
	};
};
