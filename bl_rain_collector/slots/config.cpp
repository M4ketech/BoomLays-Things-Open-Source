////////////////////////////////////////////////////////////////////
//DeRap: slots\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:53:59 2025 : 'file' last modified on Sun Feb 12 12:37:14 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_rain_collector_slots
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","DZ_Vehicles_Parts"};
	};
};
class CfgSlots
{
	class Slot_CanisterGasoline
	{
		name = "canistergasoline";
		displayName = "$STR_CfgVehicles_CanisterGasoline0";
		ghostIcon = "set:bl_rain_collector image:canister";
		selection = "canistergasoline";
	};
};
class CfgNonAIVehicles
{
	class ProxyAttachment;
	class ProxySlot_CanisterGasoline: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"canistergasoline"};
		model = "\bl_rain_collector\slots\proxies\Slot_CanisterGasoline.p3d";
	};
};
class CfgVehicles
{
	class Bottle_Base;
	class CanisterGasoline: Bottle_Base
	{
		inventorySlot[] += {"canistergasoline"};
	};
};
