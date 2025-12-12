////////////////////////////////////////////////////////////////////
//DeRap: slots\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:53:39 2025 : 'file' last modified on Sun Feb 12 12:37:42 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_stove_slots
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","DZ_Gear_Consumables","DZ_Scripts"};
	};
};
class CfgSlots
{
	class Slot_MetalSheets
	{
		name = "MetalSheets";
		displayName = "#STR_CfgMetalPlate0";
		ghostIcon = "set:dayz_inventory image:plates";
		stackMax = 10;
	};
};
class CfgVehicles
{
	class Inventory_Base;
	class MetalPlate: Inventory_Base
	{
		inventorySlot[] += {"Truck_01_MetalSheets","Material_MetalSheets","Material_L3_MetalSheets","Material_L1W1_MetalSheets","Material_L1W2_MetalSheets","Material_L1W3_MetalSheets","Material_L2W1_MetalSheets","Material_L2W2_MetalSheets","Material_L2W3_MetalSheets","Material_L3W1_MetalSheets","Material_L3W2_MetalSheets","Material_L3W3_MetalSheets","MetalSheets"};
	};
};
