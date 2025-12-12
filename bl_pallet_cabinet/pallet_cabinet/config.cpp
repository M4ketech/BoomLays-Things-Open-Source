////////////////////////////////////////////////////////////////////
//DeRap: pallet_cabinet\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:11 2025 : 'file' last modified on Sun Feb 12 12:36:45 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_pallet_cabinet
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_pallet","bl_shared_data"};
	};
};
class CfgVehicles
{
	class bl_cabinet;
	class bl_cabinet_Kit;
	class bl_cabinet_prefab_Kit;
	class HouseNoDestruct;
	class bl_pallet_cabinet_Kit: bl_cabinet_Kit
	{
		scope = 2;
		model = "\bl_pallet_cabinet\pallet_cabinet\pallet_cabinet_kit.p3d";
		displayName = "$STR_CfgPalletCabinetKit0";
		descriptionShort = "$STR_CfgPalletCabinetKit1";
		attachments[] = {"bl_pallet_1","bl_pallet_2","bl_pallet_3","bl_pallet_4"};
	};
	class bl_pallet_cabinet_s_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		scope = 0;
		displayName = "$STR_CfgPalletCabinetS0";
		descriptionShort = "$STR_CfgPalletCabinetS1";
		model = "\bl_pallet_cabinet\pallet_cabinet\pallet_cabinet_S.p3d";
	};
	class bl_pallet_cabinet_m_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		scope = 0;
		displayName = "$STR_CfgPalletCabinetM0";
		descriptionShort = "$STR_CfgPalletCabinetM1";
		model = "\bl_pallet_cabinet\pallet_cabinet\pallet_cabinet.p3d";
	};
	class bl_pallet_cabinet_l_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		scope = 0;
		displayName = "$STR_CfgPalletCabinetL0";
		descriptionShort = "$STR_CfgPalletCabinetM1";
		model = "\bl_pallet_cabinet\pallet_cabinet\pallet_cabinet_L.p3d";
	};
	class bl_pallet_cabinet_xs_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		scope = 0;
		displayName = "$STR_CfgPalletCabinetXS0";
		descriptionShort = "$STR_CfgPalletCabinetXS1";
		model = "\bl_pallet_cabinet\pallet_cabinet\pallet_shelf.p3d";
	};
	class bl_pallet_cabinet_xs_Kit: bl_cabinet_prefab_Kit
	{
		scope = 2;
		model = "\bl_pallet_cabinet\cardbox\cardbox_m2.p3d";
		displayName = "$STR_CfgPalletCabinetXS0";
		descriptionShort = "$STR_CfgPalletCabinetXS1";
		itemSize[] = {6,3};
	};
	class bl_pallet_cabinet_s_Kit: bl_cabinet_prefab_Kit
	{
		scope = 2;
		model = "\bl_pallet_cabinet\cardbox\cardbox_m.p3d";
		displayName = "$STR_CfgPalletCabinetS0";
		descriptionShort = "$STR_CfgPalletCabinetPrefabKit1";
		itemSize[] = {6,3};
	};
	class bl_pallet_cabinet_l_Kit: bl_cabinet_prefab_Kit
	{
		scope = 2;
		model = "\bl_pallet_cabinet\cardbox\cardbox_xl.p3d";
		displayName = "$STR_CfgPalletCabinetL0";
		descriptionShort = "$STR_CfgPalletCabinetPrefabKit1";
		itemSize[] = {8,5};
	};
	class bl_pallet_cabinet_m_Kit: bl_cabinet_prefab_Kit
	{
		scope = 2;
		model = "\bl_pallet_cabinet\cardbox\cardbox_l.p3d";
		displayName = "$STR_CfgPalletCabinetM0";
		descriptionShort = "$STR_CfgPalletCabinetPrefabKit1";
		itemSize[] = {7,4};
	};
	class bl_pallet_cabinet_m: bl_cabinet
	{
		scope = 2;
		displayName = "$STR_CfgPalletCabinetM0";
		descriptionShort = "$STR_CfgPalletCabinetM1";
		model = "\bl_pallet_cabinet\pallet_cabinet\pallet_cabinet.p3d";
		attachments[] = {"oldcrate","oldcrate1","ammobox","ammobox1","smallprotectorcase","firstaidkit","waterproofbag","red","blue","green","yellow","petrol","dark"};
		hiddenSelections[] = {"pallets","curtain_open","curtain_close"};
		hiddenSelectionsTextures[] = {"pallet\data\pallet_co.paa","bl_shared_data\data\fabric\fabric_grey_co.paa","bl_shared_data\data\fabric\fabric_grey_co.paa"};
		hiddenSelectionsMaterials[] = {"pallet\data\wood.rvmat","bl_shared_data\data\fabric\fabric.rvmat","bl_shared_data\data\fabric\fabric.rvmat"};
		class Cargo
		{
			itemsCargoSize[] = {10,3};
			openable = 1;
			allowOwnedCargoManipulation = 1;
		};
		class GUIInventoryAttachmentsProps
		{
			class ContainerSlots
			{
				name = "$STR_CfgContainerSlots";
				description = "";
				attachmentSlots[] += {"oldcrate","oldcrate1","ammobox","ammobox1","smallprotectorcase","firstaidkit","waterproofbag"};
				icon = "set:bl_shared_data image:shelf";
			};
			class color
			{
				name = "$STR_CfgPaintTube0";
				description = "";
				attachmentSlots[] += {"red","blue","green","yellow","petrol","dark"};
				icon = "set:bl_shared_data image:painttube";
			};
		};
		class AnimationSources
		{
			class curtain_close
			{
				source = "user";
				animPeriod = 0.01;
				initPhase = 0;
			};
			class curtain_open
			{
				source = "user";
				animPeriod = 0.01;
				initPhase = 1;
			};
		};
	};
	class bl_pallet_cabinet_l: bl_cabinet
	{
		scope = 2;
		displayName = "$STR_CfgPalletCabinetM0";
		descriptionShort = "$STR_CfgPalletCabinetM1";
		model = "\bl_pallet_cabinet\pallet_cabinet\pallet_cabinet_L.p3d";
		attachments[] = {"oldcrate","oldcrate1","ammobox","ammobox1","smallprotectorcase","firstaidkit","waterproofbag","red","blue","green","yellow","petrol","dark","Shoulder1","Shoulder2","Pistol","Headgear","Eyewear","Mask","Body","Gloves","Vest","Hips","Legs","Feet","Back","Knife","Armband"};
		hiddenSelections[] = {"pallets","curtain_open","curtain_close"};
		hiddenSelectionsTextures[] = {"pallet\data\pallet_co.paa","bl_shared_data\data\fabric\fabric_grey_co.paa","bl_shared_data\data\fabric\fabric_grey_co.paa"};
		hiddenSelectionsMaterials[] = {"pallet\data\wood.rvmat","bl_shared_data\data\fabric\fabric.rvmat","bl_shared_data\data\fabric\fabric.rvmat"};
		class Cargo
		{
			itemsCargoSize[] = {10,3};
			openable = 1;
			allowOwnedCargoManipulation = 1;
		};
		class GUIInventoryAttachmentsProps
		{
			class ContainerSlots
			{
				name = "$STR_CfgContainerSlots";
				description = "";
				attachmentSlots[] += {"oldcrate","oldcrate1","ammobox","ammobox1","smallprotectorcase","firstaidkit","waterproofbag"};
				icon = "set:bl_shared_data image:shelf";
			};
			class color
			{
				name = "$STR_CfgPaintTube0";
				description = "";
				attachmentSlots[] += {"red","blue","green","yellow","petrol","dark"};
				icon = "set:bl_shared_data image:painttube";
			};
			class equipment
			{
				name = "Equipment";
				description = "";
				attachmentSlots[] += {"Shoulder1","Shoulder2","Pistol","Headgear","Eyewear","Mask","Body","Gloves","Vest","Hips","Legs","Feet","Back","Knife","Armband"};
				icon = "set:dayz_inventory image:cat_common_cargo";
			};
		};
		class AnimationSources
		{
			class curtain_close
			{
				source = "user";
				animPeriod = 0.01;
				initPhase = 0;
			};
			class curtain_open
			{
				source = "user";
				animPeriod = 0.01;
				initPhase = 1;
			};
		};
	};
	class bl_pallet_cabinet_s: bl_cabinet
	{
		scope = 2;
		displayName = "$STR_CfgPalletCabinetS0";
		descriptionShort = "$STR_CfgPalletCabinetS1";
		model = "\bl_pallet_cabinet\pallet_cabinet\pallet_cabinet_S.p3d";
		attachments[] = {"ammobox","ammobox1","Shoulder8","Shoulder1","Shoulder2","Shoulder3","Shoulder4","Shoulder5","Shoulder6","Shoulder7"};
		hiddenSelections[] = {"pallets"};
		hiddenSelectionsTextures[] = {"pallet\data\pallet_co.paa"};
		hiddenSelectionsMaterials[] = {"pallet\data\wood.rvmat"};
		class Cargo
		{
			itemsCargoSize[] = {10,3};
			openable = 1;
			allowOwnedCargoManipulation = 1;
		};
		class GUIInventoryAttachmentsProps
		{
			class ContainerSlots
			{
				name = "$STR_CfgContainerSlots";
				description = "";
				attachmentSlots[] += {"ammobox","ammobox1"};
				icon = "set:bl_shared_data image:shelf";
			};
			class rifles
			{
				name = "$STR_CfgWeaponSlots";
				description = "";
				attachmentSlots[] += {"Shoulder8","Shoulder1","Shoulder2","Shoulder3","Shoulder4","Shoulder5","Shoulder6","Shoulder7"};
				icon = "set:dayz_inventory image:shoulderleft";
			};
		};
		class AnimationSources
		{
			class door_1
			{
				source = "user";
				animPeriod = 0.5;
				initPhase = 0;
			};
			class door_2
			{
				source = "user";
				animPeriod = 0.5;
				initPhase = 0;
			};
			class proxy_slots
			{
				source = "user";
				animPeriod = 0.5;
				initPhase = 1;
			};
		};
	};
	class bl_pallet_cabinet_xs: bl_cabinet
	{
		scope = 2;
		displayName = "$STR_CfgPalletCabinetXS0";
		descriptionShort = "$STR_CfgPalletCabinetXS1";
		model = "\bl_pallet_cabinet\pallet_cabinet\pallet_shelf.p3d";
		attachments[] = {"Truck_01_WoodenCrate1","Truck_01_WoodenCrate2","Truck_01_WoodenCrate3"};
		class GUIInventoryAttachmentsProps
		{
			class ContainerSlots
			{
				name = "$STR_CfgContainerSlots";
				description = "";
				attachmentSlots[] += {"Truck_01_WoodenCrate1","Truck_01_WoodenCrate2","Truck_01_WoodenCrate3"};
				icon = "set:bl_shared_data image:shelf";
			};
		};
		class Cargo
		{
			itemsCargoSize[] = {0,0};
			openable = 1;
			allowOwnedCargoManipulation = 1;
		};
		hiddenSelections[] = {"pallets"};
		hiddenSelectionsTextures[] = {"pallet\data\pallet_co.paa"};
		hiddenSelectionsMaterials[] = {"pallet\data\wood.rvmat"};
		class AnimationSources
		{
			class open
			{
				source = "user";
				animPeriod = 0.01;
				initPhase = 1;
			};
			class closed
			{
				source = "user";
				animPeriod = 0.01;
				initPhase = 0;
			};
		};
	};
};
