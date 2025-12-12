////////////////////////////////////////////////////////////////////
//DeRap: workbench\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:53:47 2025 : 'file' last modified on Thu Mar 02 20:41:41 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_workbench
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_shared_data"};
	};
};
class CfgVehicles
{
	class bl_thing;
	class bl_prefab_Kit;
	class HouseNoDestruct;
	class bl_workbench: bl_thing
	{
		scope = 2;
		model = "\bl_specials\workbench\workbench.p3d";
		displayName = "$STR_CfgWorkbench0";
		descriptionShort = "$STR_CfgWorkbench1";
		weight = 20000;
		hiddenSelections[] = {"workbench","cabinet","vise","plan"};
		hiddenSelectionsTextures[] = {"bl_specials\workbench\data\workbench_co.paa","bl_specials\workbench\data\cabinet_co.paa","bl_specials\workbench\data\vise_co.paa","bl_specials\workbench\data\plan.paa"};
		hiddenSelectionsMaterials[] = {"bl_specials\workbench\data\wood.rvmat","bl_specials\workbench\data\cabinet.rvmat","bl_specials\workbench\data\vise.rvmat","bl_specials\workbench\data\wood.rvmat"};
		attachments[] += {"Hammer1","Hammer2","Hatchet1","Hatchet2","Pickaxe1","Pliers1","Pliers2","Saw1","Saw2","Saw3","Screwdriver1","Screwdriver2","Shovel1","SledgeHammer1","PipeWrench1","Material_MetalSheets","Material_MetalWire","Material_L1_Nails","Material_CM_Pipes","EpoxyPutty1","ElectronicRepairKit1","Material_L1_WoodenPlanks"};
		class Cargo
		{
			itemsCargoSize[] = {10,4};
			openable = 1;
			allowOwnedCargoManipulation = 1;
		};
		class GUIInventoryAttachmentsProps
		{
			class tools
			{
				name = "Tools";
				description = "";
				attachmentSlots[] += {"Hammer1","Hammer2","Hatchet1","Hatchet2","Pickaxe1","Pliers1","Pliers2","Saw1","Saw2","Saw3","Screwdriver1","Screwdriver2","Shovel1","SledgeHammer1","PipeWrench1"};
				icon = "set:bl_pallet_box image:repair";
			};
			class materials
			{
				name = "Crafting";
				description = "";
				attachmentSlots[] += {"Material_MetalSheets","Material_MetalWire","Material_L1_Nails","Material_L1_WoodenPlanks","Material_CM_Pipes","EpoxyPutty1","ElectronicRepairKit1"};
				icon = "set:dayz_inventory image:cat_common_cargo";
			};
		};
		class AnimationSources
		{
			class drawer
			{
				source = "user";
				initPhase = 1;
				animPeriod = 0.5;
			};
		};
	};
	class bl_workbench_Kit: bl_prefab_Kit
	{
		scope = 2;
		model = "\bl_specials\cardbox\cardbox_l.p3d";
		displayName = "$STR_CfgWorkbench0";
		descriptionShort = "$STR_CfgWorkbench1";
		itemSize[] = {7,7};
	};
	class bl_workbench_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		model = "\bl_specials\workbench\workbench.p3d";
		displayName = "$STR_CfgWorkbench0";
		descriptionShort = "$STR_CfgWorkbench1";
	};
};
