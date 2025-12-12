////////////////////////////////////////////////////////////////////
//DeRap: coffe_machine\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:53:45 2025 : 'file' last modified on Thu Mar 02 20:41:40 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_special_coffee_machine
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_pallet","bl_shared_data"};
	};
};
class CfgVehicles
{
	class bl_thing;
	class bl_prefab_Kit;
	class HouseNoDestruct;
	class bl_coffee_machine: bl_thing
	{
		scope = 2;
		displayName = "$STR_CfgCoffeeMachine0";
		descriptionShort = "$STR_CfgCoffeeMachine1";
		model = "\bl_specials\coffe_machine\coffee_machine.p3d";
		attachments[] += {"CoffeeMug","CoffeeBeans","CoffeeBeans1"};
		stackedUnit = "ml";
		quantityBar = 1;
		varQuantityInit = 0;
		varQuantityMin = 0;
		varQuantityMax = 6000;
		destroyOnEmpty = 0;
		varQuantityDestroyOnMin = 0;
		varLiquidTypeInit = 512;
		liquidContainerType = "512";
		hiddenSelections[] = {"machine","red","green"};
		hiddenSelectionsTextures[] = {"bl_specials\coffe_machine\data\coffee_m_co.paa","#(argb,8,8,3)color(0,0,0,1.0,co)","#(argb,8,8,3)color(0,0,0,1.0,co)"};
		hiddenSelectionsMaterials[] = {"bl_specials\coffe_machine\data\coffee_m.rvmat","bl_specials\coffe_machine\data\coffee_m.rvmat","bl_specials\coffe_machine\data\coffee_m.rvmat"};
		repairableWithKits[] = {7,10};
		repairCosts[] = {50,30};
		class Cargo
		{
			itemsCargoSize[] = {0,0};
			openable = 0;
			allowOwnedCargoManipulation = 1;
		};
		class GUIInventoryAttachmentsProps
		{
			class bag
			{
				name = "$STR_CfgCoffeeBag0";
				description = "";
				attachmentSlots[] += {"CoffeeBeans","CoffeeBeans1"};
				icon = "set:bl_shared_data image:coffee_beans";
			};
			class mug
			{
				name = "$STR_CfgCoffeeMug0";
				description = "";
				attachmentSlots[] += {"CoffeeMug"};
				icon = "set:bl_shared_data image:coffee_mug";
			};
		};
	};
	class bl_coffee_machine_Kit: bl_prefab_Kit
	{
		scope = 2;
		displayName = "$STR_CfgCoffeeMachine0";
		descriptionShort = "$STR_CfgCoffeeMachine1";
		model = "\bl_specials\cardbox\cardbox_m_3.p3d";
		itemSize[] = {6,4};
	};
	class bl_coffee_machine_TRADER: bl_thing
	{
		scope = 1;
		storageCategory = 10;
		displayName = "$STR_CfgCoffeeMachine0";
		descriptionShort = "$STR_CfgCoffeeMachine1";
		model = "\bl_specials\coffe_machine\coffee_machine.p3d";
		attachments[] += {"CoffeeMug"};
		hiddenSelections[] = {"machine","red","green"};
		hiddenSelectionsTextures[] = {"bl_specials\coffe_machine\data\coffee_m_co.paa","#(argb,8,8,3)color(0,0,0,1.0,co)","#(argb,8,8,3)color(0,0,0,1.0,co)"};
		hiddenSelectionsMaterials[] = {"bl_specials\coffe_machine\data\coffee_m.rvmat","bl_specials\coffe_machine\data\coffee_m.rvmat","bl_specials\coffe_machine\data\coffee_m.rvmat"};
		class Cargo
		{
			itemsCargoSize[] = {0,0};
			openable = 0;
			allowOwnedCargoManipulation = 1;
		};
		class GUIInventoryAttachmentsProps
		{
			class mug
			{
				name = "$STR_CfgCoffeeMug0";
				description = "";
				attachmentSlots[] += {"CoffeeMug"};
				icon = "set:bl_shared_data image:coffee_mug";
			};
		};
	};
	class bl_coffee_machine_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		model = "\bl_specials\coffe_machine\coffee_machine.p3d";
		displayName = "$STR_CfgCoffeeMachine0";
		descriptionShort = "$STR_CfgCoffeeMachine1";
	};
};
