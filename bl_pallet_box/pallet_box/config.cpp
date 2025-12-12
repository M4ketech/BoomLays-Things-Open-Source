////////////////////////////////////////////////////////////////////
//DeRap: pallet_box\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:15 2025 : 'file' last modified on Tue Feb 14 19:25:13 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_pallet_box
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_shared_data"};
	};
};
class CfgVehicles
{
	class Inventory_Base;
	class bl_thing;
	class bl_crafted_Kit;
	class bl_prefab_Kit;
	class HouseNoDestruct;
	class bl_pallet_box_Base: bl_thing
	{
		scope = 0;
		displayName = "$STR_CfgStoragePalletDeployed0";
		descriptionShort = "$STR_CfgStoragePalletDeployed1";
		weight = 10000;
		physLayer = "item_large";
		attachments[] += {"papermedical","paperammo","paperplant","paperfood","papercar","papersidearm","papercloth","paperbuild","paperrepair","paperrifle","paperscope","papertrader","paperexplosion","paperincoming"};
		class GUIInventoryAttachmentsProps
		{
			class labeling
			{
				name = "$STR_CfgLabeling";
				description = "";
				attachmentSlots[] += {"papermedical","paperammo","paperplant","paperfood","papercar","papersidearm","papercloth","paperbuild","paperrepair","paperrifle","paperscope","papertrader","paperexplosion","paperincoming"};
				icon = "paper";
			};
		};
		hiddenSelections[] = {"storage_pallet","paperlable"};
		hiddenSelectionsTextures[] = {"bl_pallet_box\pallet_box\data\pallet_box_co.paa",""};
		hiddenSelectionsMaterials[] = {"bl_pallet_box\pallet_box\data\wood.rvmat",""};
		class AnimationSources
		{
			class cover
			{
				source = "user";
				initPhase = 0;
				animPeriod = 0.8;
			};
		};
		class AnimEvents
		{
			class SoundWeapon
			{
				class movement
				{
					soundSet = "seachest_movement_SoundSet";
					id = 1;
				};
				class pickUpItem_Light
				{
					soundSet = "pickUpSeaChest_SoundSet";
					id = 796;
				};
				class pickUpItem
				{
					soundSet = "pickUpSeaChest_SoundSet";
					id = 797;
				};
				class drop
				{
					soundset = "seachest_drop_SoundSet";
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
					hitpoints = 2000;
					healthLevels[] = {{1,{"bl_pallet_box\pallet_box\data\wood.rvmat"}},{0.7,{"bl_pallet_box\pallet_box\data\wood.rvmat"}},{0.5,{"dz\gear\camping\data\wooden_log_damage.rvmat"}},{0.3,{"dz\gear\camping\data\wooden_log_damage.rvmat"}},{0,{"dz\gear\camping\data\wooden_log_destruct.rvmat"}}};
				};
			};
		};
	};
	class bl_pallet_box_1_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		displayName = "$STR_CfgStoragePalletDeployed0";
		descriptionShort = "$STR_CfgStoragePalletDeployed1";
		model = "\bl_pallet_box\pallet_box\pallet_box_stage_1.p3d";
	};
	class bl_pallet_box_2_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		displayName = "$STR_CfgStoragePalletDeployed0";
		descriptionShort = "$STR_CfgStoragePalletDeployed1";
		model = "\bl_pallet_box\pallet_box\pallet_box_stage_2.p3d";
	};
	class bl_pallet_box_3_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		displayName = "$STR_CfgStoragePalletDeployed0";
		descriptionShort = "$STR_CfgStoragePalletDeployed1";
		model = "\bl_pallet_box\pallet_box\pallet_box_stage_3.p3d";
	};
	class bl_pallet_box_4_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		displayName = "$STR_CfgStoragePalletDeployed0";
		descriptionShort = "$STR_CfgStoragePalletDeployed1";
		model = "\bl_pallet_box\pallet_box\pallet_box_stage_4.p3d";
	};
	class bl_pallet_frame_solo: Inventory_Base
	{
		scope = 2;
		model = "bl_pallet_box\pallet_box\pallet_frame_solo.p3d";
		displayName = "$STR_CfgPalletFrame0";
		descriptionShort = "$STR_CfgPalletFrame1";
		weight = 1000;
		itemSize[] = {2,7};
		inventorySlot[] = {"palletframe","palletframe1","palletframe2","palletframe3"};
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
					hitpoints = 200;
					healthLevels[] = {{1,{"bl_pallet_box\pallet_box\data\wood.rvmat"}},{0.7,{"bl_pallet_box\pallet_box\data\wood.rvmat"}},{0.5,{"dz\gear\camping\data\wooden_log_damage.rvmat"}},{0.3,{"dz\gear\camping\data\wooden_log_damage.rvmat"}},{0,{"dz\gear\camping\data\wooden_log_destruct.rvmat"}}};
				};
			};
		};
	};
	class bl_pallet_box_Kit: bl_crafted_Kit
	{
		scope = 2;
		model = "bl_pallet_box\pallet_box\pallet_box_Kit.p3d";
		displayName = "$STR_CfgPalletBoxKit0";
		descriptionShort = "$STR_CfgPalletBoxKit1";
		attachments[] = {"palletframe","palletframe1","palletframe2","palletframe3"};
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
					hitpoints = 500;
					healthLevels[] = {{1,{"bl_pallet_box\pallet_box\data\wood.rvmat"}},{0.7,{"bl_pallet_box\pallet_box\data\wood.rvmat"}},{0.5,{"dz\gear\camping\data\wooden_log_damage.rvmat"}},{0.3,{"dz\gear\camping\data\wooden_log_damage.rvmat"}},{0,{"dz\gear\camping\data\wooden_log_destruct.rvmat"}}};
				};
			};
		};
	};
	class bl_pallet_box_prefab_Kit: bl_prefab_Kit
	{
		scope = 0;
		class AnimEvents
		{
			class SoundWeapon
			{
				class movement
				{
					soundSet = "seachest_movement_SoundSet";
					id = 1;
				};
				class pickUpItem_Light
				{
					soundSet = "pickUpSeaChest_SoundSet";
					id = 796;
				};
				class pickUpItem
				{
					soundSet = "pickUpSeaChest_SoundSet";
					id = 797;
				};
				class drop
				{
					soundset = "seachest_drop_SoundSet";
					id = 898;
				};
			};
		};
	};
	class bl_pallet_box_3_Kit: bl_pallet_box_prefab_Kit
	{
		scope = 2;
		model = "\bl_pallet_box\cardbox\cardbox_xl_1.p3d";
		displayName = "$STR_CfgStoragePalletPrefabKit_3_0";
		descriptionShort = "$STR_CfgStoragePalletPrefabKit1";
		itemSize[] = {7,5};
	};
	class bl_pallet_box_4_Kit: bl_pallet_box_prefab_Kit
	{
		scope = 2;
		model = "\bl_pallet_box\cardbox\cardbox_xl_2.p3d";
		displayName = "$STR_CfgStoragePalletPrefabKit_4_0";
		descriptionShort = "$STR_CfgStoragePalletPrefabKit1";
		itemSize[] = {7,5};
	};
	class bl_pallet_box_1_Kit: bl_pallet_box_prefab_Kit
	{
		scope = 2;
		model = "\bl_pallet_box\cardbox\cardbox_l_1.p3d";
		displayName = "$STR_CfgStoragePalletPrefabKit_1_0";
		descriptionShort = "$STR_CfgStoragePalletPrefabKit1";
		itemSize[] = {6,4};
	};
	class bl_pallet_box_2_Kit: bl_pallet_box_prefab_Kit
	{
		scope = 2;
		model = "\bl_pallet_box\cardbox\cardbox_l_2.p3d";
		displayName = "$STR_CfgStoragePalletPrefabKit_2_0";
		descriptionShort = "$STR_CfgStoragePalletPrefabKit1";
		itemSize[] = {6,4};
	};
	class bl_pallet_box_1: bl_pallet_box_Base
	{
		scope = 2;
		model = "\bl_pallet_box\pallet_box\pallet_box_stage_1.p3d";
		itemsCargoSize[] = {10,10};
	};
	class bl_pallet_box_2: bl_pallet_box_Base
	{
		scope = 2;
		model = "\bl_pallet_box\pallet_box\pallet_box_stage_2.p3d";
		itemsCargoSize[] = {10,20};
	};
	class bl_pallet_box_3: bl_pallet_box_Base
	{
		scope = 2;
		model = "\bl_pallet_box\pallet_box\pallet_box_stage_3.p3d";
		itemsCargoSize[] = {10,30};
	};
	class bl_pallet_box_4: bl_pallet_box_Base
	{
		scope = 2;
		model = "\bl_pallet_box\pallet_box\pallet_box_stage_4.p3d";
		itemsCargoSize[] = {10,40};
	};
};
