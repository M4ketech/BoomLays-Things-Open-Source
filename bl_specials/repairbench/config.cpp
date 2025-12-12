////////////////////////////////////////////////////////////////////
//DeRap: repairbench\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:53:46 2025 : 'file' last modified on Thu Mar 02 20:41:40 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_repairbench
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
	class bl_repairbench: bl_thing
	{
		scope = 2;
		model = "\bl_specials\repairbench\repairbench.p3d";
		displayName = "$STR_CfgRepairbench0";
		descriptionShort = "$STR_CfgRepairbench1";
		weight = 20000;
		hiddenSelections[] = {"repairbench","boxes","vise"};
		hiddenSelectionsTextures[] = {"bl_specials\repairbench\data\bench_co.paa","bl_specials\workbench\data\workbench_co.paa","bl_specials\workbench\data\vise_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_specials\repairbench\data\bench.rvmat","bl_specials\workbench\data\wood.rvmat","bl_specials\workbench\data\vise.rvmat"};
		attachments[] += {"WeaponCleaningKit","SewingKit","LeatherSewingKit","Whetstone","TireRepairKit","ElectronicRepairKit","EpoxyPutty","RepairAnvil"};
		class GUIInventoryAttachmentsProps
		{
			class repair_kits
			{
				name = "$STR_Repairkits";
				description = "";
				attachmentSlots[] += {"WeaponCleaningKit","SewingKit","LeatherSewingKit","Whetstone","TireRepairKit","ElectronicRepairKit","EpoxyPutty","RepairAnvil"};
				icon = "set:bl_workbench image:repairkit";
			};
		};
	};
	class bl_repairbench_Kit: bl_prefab_Kit
	{
		scope = 2;
		model = "\bl_specials\cardbox\cardbox_l_2.p3d";
		displayName = "$STR_CfgRepairbench0";
		descriptionShort = "$STR_CfgRepairbench1";
		itemSize[] = {7,7};
	};
	class bl_repairbench_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		model = "\bl_specials\repairbench\repairbench.p3d";
		displayName = "$STR_CfgRepairbench0";
		descriptionShort = "$STR_CfgRepairbench1";
	};
};
