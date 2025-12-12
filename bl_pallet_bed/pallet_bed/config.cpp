////////////////////////////////////////////////////////////////////
//DeRap: pallet_bed\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:18 2025 : 'file' last modified on Sat Feb 25 20:50:20 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_pallet_bed
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_pallet","bl_shared_data"};
	};
};
class CfgVehicles
{
	class bl_bed_Kit;
	class bl_bed;
	class bl_bed_prefab_Kit;
	class HouseNoDestruct;
	class bl_pallet_bed_s_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		displayName = "$STR_CfgPalletBed0";
		descriptionShort = "$STR_CfgPalletBed1";
		model = "\bl_pallet_bed\pallet_bed\pallet_bed_s.p3d";
	};
	class bl_pallet_bed_m_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		displayName = "$STR_CfgPalletBed0";
		descriptionShort = "$STR_CfgPalletBed1";
		model = "\bl_pallet_bed\pallet_bed\pallet_bed.p3d";
	};
	class bl_pallet_bed_Kit: bl_bed_Kit
	{
		scope = 2;
		model = "\bl_pallet_bed\pallet_bed\pallet_bed_kit.p3d";
		displayName = "$STR_CfgPalletBedKit0";
		descriptionShort = "$STR_CfgPalletBedKit1";
		attachments[] = {"bl_pallet_1","bl_pallet_2","bl_pallet_3","bl_pallet_4"};
	};
	class bl_pallet_bed_m_Kit: bl_bed_prefab_Kit
	{
		scope = 2;
		model = "\bl_pallet_bed\cardbox\cardbox_xl.p3d";
		displayName = "$STR_CfgPalletBedM0";
		descriptionShort = "$STR_CfgPalletBedPrefabKit1";
		itemSize[] = {8,5};
	};
	class bl_pallet_bed_s_Kit: bl_bed_prefab_Kit
	{
		scope = 2;
		model = "\bl_pallet_bed\cardbox\cardbox_l.p3d";
		displayName = "$STR_CfgPalletBedS0";
		descriptionShort = "$STR_CfgPalletBedPrefabKit1";
		itemSize[] = {7,4};
	};
	class bl_pallet_bed_m: bl_bed
	{
		scope = 2;
		displayName = "$STR_CfgPalletBed0";
		descriptionShort = "$STR_CfgPalletBed1";
		model = "\bl_pallet_bed\pallet_bed\pallet_bed.p3d";
		attachments[] = {"Pistol","red","blue","green","yellow","petrol","dark"};
		class Cargo
		{
			itemsCargoSize[] = {10,10};
			openable = 1;
			allowOwnedCargoManipulation = 1;
		};
		class GUIInventoryAttachmentsProps
		{
			class pillow
			{
				name = "$STR_SlotUnderPillow";
				description = "";
				attachmentSlots[] += {"Pistol"};
				icon = "set:bl_shared_data image:pillow";
			};
			class color
			{
				name = "$STR_CfgPaintTube0";
				description = "";
				attachmentSlots[] += {"red","blue","green","yellow","petrol","dark"};
				icon = "set:bl_shared_data image:painttube";
			};
		};
		hiddenSelections[] = {"pallets","mattress","pillows","duvet_open","duvet_closed"};
		hiddenSelectionsTextures[] = {"pallet\data\pallet_co.paa","bl_shared_data\data\fabric\fabric_grey.paa","bl_pallet_bed\pallet_bed\data\bed_pillow_co.paa","bl_pallet_bed\pallet_bed\data\bed_duvet_co.paa","bl_pallet_bed\pallet_bed\data\bed_duvet_co.paa"};
		hiddenSelectionsMaterials[] = {"pallet\data\wood.rvmat","bl_shared_data\data\fabric\fabric.rvmat","bl_shared_data\data\fabric\fabric.rvmat","bl_shared_data\data\fabric\fabric.rvmat","bl_shared_data\data\fabric\fabric.rvmat"};
		class AnimationSources
		{
			class duvet_closed
			{
				source = "user";
				animPeriod = 0.01;
				initPhase = 1;
			};
			class duvet_open
			{
				source = "user";
				animPeriod = 0.01;
				initPhase = 0;
			};
		};
	};
	class bl_pallet_bed_s: bl_pallet_bed_m
	{
		scope = 2;
		model = "\bl_pallet_bed\pallet_bed\pallet_bed_s.p3d";
		itemsCargoSize[] = {10,7};
	};
};
