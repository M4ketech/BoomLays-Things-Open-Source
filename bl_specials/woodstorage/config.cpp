////////////////////////////////////////////////////////////////////
//DeRap: woodstorage\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:53:47 2025 : 'file' last modified on Thu Mar 02 20:41:41 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_trashcan
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_pallet","bl_shared_data","DZ_Gear_Consumables"};
	};
};
class CfgSlots
{
	class Slot_Storage_L1_Firewood
	{
		name = "Storage_L1_Firewood";
		displayName = "$STR_CfgFirewood0";
		ghostIcon = "set:dayz_inventory image:firewood";
		stackMax = 6;
	};
	class Slot_Storage_L2_Firewood
	{
		name = "Storage_L2_Firewood";
		displayName = "$STR_CfgFirewood0";
		ghostIcon = "set:dayz_inventory image:firewood";
		stackMax = 6;
	};
};
class CfgVehicles
{
	class bl_crafted_Kit;
	class bl_thing;
	class bl_prefab_Kit;
	class HouseNoDestruct;
	class Inventory_Base;
	class Firewood: Inventory_Base
	{
		inventorySlot[] += {"Storage_L1_Firewood","Storage_L2_Firewood"};
	};
	class bl_firewoodstorage_Kit: bl_prefab_Kit
	{
		scope = 2;
		model = "\bl_specials\cardbox\cardbox_s_2.p3d";
		displayName = "$STR_CfgFirewoodStorage0";
		descriptionShort = "$STR_CfgFirewoodStorage1";
		itemSize[] = {4,4};
	};
	class bl_firewoodstorage: bl_thing
	{
		scope = 2;
		model = "\bl_specials\woodstorage\firewood_storage\woodstand.p3d";
		displayName = "$STR_CfgFirewoodStorage0";
		descriptionShort = "$STR_CfgFirewoodStorage1";
		class Cargo
		{
			itemsCargoSize[] = {0,0};
			openable = 0;
			allowOwnedCargoManipulation = 1;
		};
		hiddenSelections[] = {"stand","wood","bark"};
		hiddenSelectionsTextures[] = {"bl_specials\woodstorage\firewood_storage\data\woodstand_co.paa","bl_specials\woodstorage\firewood_storage\data\wood_co.paa","bl_specials\woodstorage\firewood_storage\data\bark_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_specials\woodstorage\firewood_storage\data\woodstand.rvmat","bl_specials\woodstorage\firewood_storage\data\wood.rvmat","bl_specials\woodstorage\firewood_storage\data\bark.rvmat"};
		attachments[] += {"Storage_L1_Firewood","Storage_L2_Firewood","Firewood","WoodenStick","Bark","Paper","Rags"};
		class GUIInventoryAttachmentsProps
		{
			class firewood_stuff
			{
				name = "$STR_CfgFirewood0";
				description = "";
				attachmentSlots[] += {"Storage_L1_Firewood","Storage_L2_Firewood","Firewood","WoodenStick","Bark","Paper","Rags"};
				icon = "set:dayz_inventory image:cat_fp_fuel";
			};
		};
		class AnimationSources
		{
			class wood_1
			{
				source = "user";
				animPeriod = 0.1;
				initPhase = 1;
			};
			class wood_2
			{
				source = "user";
				animPeriod = 0.1;
				initPhase = 1;
			};
			class wood_3
			{
				source = "user";
				animPeriod = 0.1;
				initPhase = 1;
			};
			class wood_4
			{
				source = "user";
				animPeriod = 0.1;
				initPhase = 1;
			};
			class wood_5
			{
				source = "user";
				animPeriod = 0.1;
				initPhase = 1;
			};
			class wood_6
			{
				source = "user";
				animPeriod = 0.1;
				initPhase = 1;
			};
			class wood_7
			{
				source = "user";
				animPeriod = 0.1;
				initPhase = 1;
			};
			class wood_8
			{
				source = "user";
				animPeriod = 0.1;
				initPhase = 1;
			};
			class wood_9
			{
				source = "user";
				animPeriod = 0.1;
				initPhase = 1;
			};
		};
	};
	class bl_logstorage_Kit: bl_prefab_Kit
	{
		scope = 2;
		model = "\bl_specials\cardbox\cardbox_m_2.p3d";
		displayName = "$STR_CfgWoodLogStorage0";
		descriptionShort = "$STR_CfgWoodLogStorage1";
		itemSize[] = {6,4};
	};
	class bl_logstorage_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		displayName = "$STR_CfgWoodLogStorage0";
		descriptionShort = "$STR_CfgWoodLogStorage1";
		model = "\bl_specials\woodstorage\woodlog_storage\log_storage.p3d";
	};
	class bl_logstorage: bl_thing
	{
		scope = 2;
		displayName = "$STR_CfgWoodLogStorage0";
		descriptionShort = "$STR_CfgWoodLogStorage1";
		model = "\bl_specials\woodstorage\woodlog_storage\log_storage.p3d";
		class Cargo
		{
			itemsCargoSize[] = {0,0};
			openable = 0;
			allowOwnedCargoManipulation = 1;
		};
		hiddenSelections[] = {"pallet","fabric","logs"};
		hiddenSelectionsTextures[] = {"pallet\data\pallet_co.paa","bl_shared_data\data\fabric\fabric_grey_co.paa","bl_specials\woodstorage\woodlog_storage\data\log_co.paa"};
		hiddenSelectionsMaterials[] = {"pallet\data\wood.rvmat","bl_rain_collector\rain_collector\data\tarp.rvmat","bl_specials\woodstorage\woodlog_storage\data\log.rvmat"};
		attachments[] += {"Material_L1_WoodenLogs","Material_L2_WoodenLogs","Material_L3_WoodenLogs","Material_FPole_WoodenLog2"};
		class GUIInventoryAttachmentsProps
		{
			class wooden_logs
			{
				name = "$STR_CfgWoodenLogs0";
				description = "";
				attachmentSlots[] += {"Material_L1_WoodenLogs","Material_L2_WoodenLogs","Material_L3_WoodenLogs","Material_FPole_WoodenLog2"};
				icon = "set:dayz_inventory image:woodenlog";
			};
		};
		class AnimationSources
		{
			class log_1
			{
				source = "user";
				animPeriod = 0.1;
				initPhase = 1;
			};
			class log_2
			{
				source = "user";
				animPeriod = 0.1;
				initPhase = 1;
			};
			class log_3
			{
				source = "user";
				animPeriod = 0.1;
				initPhase = 1;
			};
			class log_4
			{
				source = "user";
				animPeriod = 0.1;
				initPhase = 1;
			};
			class log_5
			{
				source = "user";
				animPeriod = 0.1;
				initPhase = 1;
			};
			class log_6
			{
				source = "user";
				animPeriod = 0.1;
				initPhase = 1;
			};
			class log_7
			{
				source = "user";
				animPeriod = 0.1;
				initPhase = 1;
			};
			class log_8
			{
				source = "user";
				animPeriod = 0.1;
				initPhase = 1;
			};
			class log_9
			{
				source = "user";
				animPeriod = 0.1;
				initPhase = 1;
			};
		};
	};
};
