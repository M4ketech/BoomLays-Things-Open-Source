////////////////////////////////////////////////////////////////////
//DeRap: stove_barrel\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:53:39 2025 : 'file' last modified on Sun Feb 12 12:37:42 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_stove_barrel
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","DZ_Gear_Cooking"};
	};
};
class CfgVehicles
{
	class Inventory_Base;
	class Container_Base;
	class FireplaceBase;
	class HouseNoDestruct;
	class bl_stove_barrel: FireplaceBase
	{
		scope = 2;
		displayName = "$STR_CfgStoveBarrel0";
		descriptionShort = "$STR_CfgStoveBarrel1";
		model = "\bl_stove\stove_barrel\barrel_stove.p3d";
		overrideDrawArea = "3.0";
		slopeTolerance = 0.3;
		itemSize[] = {10,15};
		weight = 10000;
		itemBehaviour = 2;
		quantityBar = 0;
		varQuantityInit = 0;
		varQuantityMin = 0;
		varQuantityMax = 0;
		stackedUnit = "";
		destroyOnEmpty = 0;
		physLayer = "item_large";
		hiddenSelections[] = {"ashes","stove"};
		hiddenSelectionsTextures[] = {"","bl_stove\stove_barrel\data\stove_co.paa"};
		hiddenSelectionsMaterials[] = {"","bl_stove\stove_barrel\data\stove.rvmat"};
		attachments[] = {"Firewood","WoodenStick","Rags","MedicalBandage","Paper","Bark","DirectCookingA","DirectCookingB","DirectCookingC","SmokingA","SmokingB","SmokingC","SmokingD"};
		varQuantityDestroyOnMin = 0;
		canBeDigged = 0;
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 1500;
				};
			};
			class GlobalArmor
			{
				class FragGrenade
				{
					class Health
					{
						damage = 8;
					};
					class Blood
					{
						damage = 8;
					};
					class Shock
					{
						damage = 8;
					};
				};
			};
		};
		class GUIInventoryAttachmentsProps
		{
			class Smoking
			{
				name = "$STR_attachment_Smoking";
				description = "";
				attachmentSlots[] = {"SmokingA","SmokingB","SmokingC","SmokingD"};
				icon = "set:dayz_inventory image:cookingequipment";
			};
			class CookingEquipment
			{
				name = "$STR_attachment_CookingEquipment0";
				description = "";
				attachmentSlots[] = {"DirectCookingA","DirectCookingB","DirectCookingC"};
				icon = "set:dayz_inventory image:cookingequipment";
			};
			class Fuel
			{
				name = "$STR_attachment_Fuel0";
				description = "";
				attachmentSlots[] = {"Firewood","WoodenStick"};
				icon = "set:dayz_inventory image:cat_fp_fuel";
			};
			class Kindling
			{
				name = "$STR_attachment_Kindling0";
				description = "";
				attachmentSlots[] = {"Rags","MedicalBandage","Paper","Bark"};
				icon = "set:dayz_inventory image:cat_fp_kindling";
			};
		};
		class Cargo
		{
			itemsCargoSize[] = {10,10};
			openable = 0;
			allowOwnedCargoManipulation = 1;
		};
		class AnimEvents
		{
			class SoundWeapon
			{
				class movement
				{
					soundSet = "barrel_movement_SoundSet";
					id = 1;
				};
				class pickUpItem_Light
				{
					soundSet = "pickUpBarrelLight_SoundSet";
					id = 796;
				};
				class pickUpItem
				{
					soundSet = "pickUpBarrel_SoundSet";
					id = 797;
				};
				class drop
				{
					soundset = "barrel_drop_SoundSet";
					id = 898;
				};
			};
		};
	};
	class bl_stove_barrel_Kit: Container_Base
	{
		scope = 2;
		displayName = "$STR_CfgStoveBarrelKit0";
		descriptionShort = "$STR_CfgStoveBarrelCraftedKit1";
		model = "\bl_stove\stove_barrel\barrel_stove_crafted.p3d";
		physLayer = "item_large";
		attachments[] = {"MetalSheets"};
		itemSize[] = {10,15};
		weight = 5000;
		itemBehaviour = 2;
		quantityBar = 0;
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 500;
				};
			};
			class GlobalArmor
			{
				class FragGrenade
				{
					class Health
					{
						damage = 8;
					};
					class Blood
					{
						damage = 8;
					};
					class Shock
					{
						damage = 8;
					};
				};
			};
		};
		class AnimEvents
		{
			class SoundWeapon
			{
				class movement
				{
					soundSet = "barrel_movement_SoundSet";
					id = 1;
				};
				class pickUpItem_Light
				{
					soundSet = "pickUpBarrelLight_SoundSet";
					id = 796;
				};
				class pickUpItem
				{
					soundSet = "pickUpBarrel_SoundSet";
					id = 797;
				};
				class drop
				{
					soundset = "barrel_drop_SoundSet";
					id = 898;
				};
			};
		};
	};
	class bl_stove_prefab_Kit: Inventory_Base
	{
		scope = 2;
		model = "\bl_stove\cardbox\cardbox_large.p3d";
		displayName = "$STR_CfgStoveBarrelKit0";
		descriptionShort = "$STR_CfgStoveBarrelKit1";
		itemBehaviour = 2;
		weight = 2000;
		itemSize[] = {7,6};
		physLayer = "item_large";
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
	class BarrelHoles_bl_stove: bl_stove_barrel
	{
		storageCategory = 10;
	};
	class bl_stove_prefab_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		displayName = "$STR_CfgStoveBarrel0";
		descriptionShort = "$STR_CfgStoveBarrel1";
		model = "\bl_stove\stove_barrel\barrel_stove.p3d";
	};
};
