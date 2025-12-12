////////////////////////////////////////////////////////////////////
//DeRap: config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:36 2025 : 'file' last modified on Sat Feb 25 20:50:11 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_deposit
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_shared_data"};
	};
};
class CfgMods
{
	class bl_deposit
	{
		dir = "bl_deposit";
		picture = "";
		action = "";
		hideName = 1;
		hidePicture = 1;
		url = "ko-fi.com/boomlay";
		name = "bl_deposit";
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
				files[] = {"bl_deposit\scripts\4_World"};
			};
			class gameScriptModule
			{
				value = "";
				files[] = {"bl_deposit\scripts\Common","bl_deposit\scripts\3_Game"};
			};
		};
	};
};
class CfgVehicles
{
	class Inventory_Base;
	class Container_Base;
	class bl_large_depot: Container_Base
	{
		scope = 1;
		model = "\bl_deposit\Large_Deposit\large_depot.p3d";
		displayName = "$STR_CfgDepot0";
		descriptionShort = "$STR_CfgDepot1";
		storageCategory = 10;
		itemSize[] = {15,15};
		physLayer = "item_large";
		canBeDigged = 0;
		carveNavmesh = 1;
	};
	class bl_small_depot: bl_large_depot
	{
		model = "P:\bl_deposit\Small_Deposit\small_depot.p3d";
	};
	class bl_deposit_container: Container_Base
	{
		scope = 2;
		storageCategory = 1;
		model = "\bl_deposit\Deposit_Container\deposit_container.p3d";
		displayName = "$STR_CfgDepositContainer0";
		descriptionShort = "$STR_CfgDepositContainer1";
		attachments[] = {"Shoulder","Shoulder1","Pistol","Headgear","Eyewear","Mask","Body","Gloves","Vest","Hips","Legs","Feet","Back","Knife","Armband","Melee"};
		class Cargo
		{
			itemsCargoSize[] = {10,10};
			openable = 1;
			allowOwnedCargoManipulation = 1;
		};
	};
};
