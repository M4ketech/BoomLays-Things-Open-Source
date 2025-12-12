////////////////////////////////////////////////////////////////////
//DeRap: paint_tube\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:53:52 2025 : 'file' last modified on Sun Mar 05 11:00:00 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_paint_tube
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_shared_data_slots"};
	};
};
class CfgVehicles
{
	class Inventory_Base;
	class bl_paint_tube: Inventory_Base
	{
		scope = 2;
		model = "bl_shared_data\paint_tube\tube.p3d";
		displayName = "$STR_CfgPaintTube0";
		descriptionShort = "$STR_CfgPaintTube1";
		itemBehaviour = 2;
		weight = 2;
		itemSize[] = {1,2};
		inventorySlot[] = {"red","blue","green","petrol","grey","dark","yellow"};
	};
};
