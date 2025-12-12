////////////////////////////////////////////////////////////////////
//DeRap: pallet_table\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:07 2025 : 'file' last modified on Tue Feb 14 19:25:32 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_pallet_tables
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_pallet","bl_shared_data"};
	};
};
class CfgVehicles
{
	class bl_table_Kit;
	class bl_table;
	class bl_table_prefab_Kit;
	class HouseNoDestruct;
	class bl_pallet_table_Kit: bl_table_Kit
	{
		scope = 2;
		model = "\bl_pallet_table\pallet_table\pallet_table_kit.p3d";
		displayName = "$STR_CfgPalletTableKit0";
		descriptionShort = "$STR_CfgPalletTableKit1";
		attachments[] = {"bl_pallet_1","bl_pallet_2","bl_pallet_3"};
	};
	class bl_pallet_table_s_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		displayName = "$STR_CfgPalletTableS0";
		descriptionShort = "$STR_CfgPalletTableS1";
		model = "\bl_pallet_table\pallet_table\table_s.p3d";
	};
	class bl_pallet_table_m_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		displayName = "$STR_CfgPalletTableM0";
		descriptionShort = "$STR_CfgPalletTableM1";
		model = "\bl_pallet_table\pallet_table\table_m.p3d";
	};
	class bl_pallet_table_l_Kit_ExpansionMarketPreview: HouseNoDestruct
	{
		displayName = "$STR_CfgPalletTableL0";
		descriptionShort = "$STR_CfgPalletTableL1";
		model = "\bl_pallet_table\pallet_table\table_l.p3d";
	};
	class bl_pallet_table_s_Kit: bl_table_prefab_Kit
	{
		scope = 2;
		model = "\bl_pallet_table\cardbox\cardbox_m.p3d";
		displayName = "$STR_CfgPalletTableS0";
		descriptionShort = "$STR_CfgPalletTablePrefabKit1";
		itemSize[] = {6,3};
	};
	class bl_pallet_table_m_Kit: bl_table_prefab_Kit
	{
		scope = 2;
		model = "\bl_pallet_table\cardbox\cardbox_l.p3d";
		displayName = "$STR_CfgPalletTableM0";
		descriptionShort = "$STR_CfgPalletTablePrefabKit1";
		itemSize[] = {7,4};
	};
	class bl_pallet_table_l_Kit: bl_table_prefab_Kit
	{
		scope = 2;
		model = "\bl_pallet_table\cardbox\cardbox_xl.p3d";
		displayName = "$STR_CfgPalletTableL0";
		descriptionShort = "$STR_CfgPalletTablePrefabKit1";
		itemSize[] = {8,5};
	};
	class bl_pallet_table_s: bl_table
	{
		scope = 2;
		displayName = "$STR_CfgPalletTableS0";
		descriptionShort = "$STR_CfgPalletTableS1";
		model = "\bl_pallet_table\pallet_table\table_s.p3d";
		yawPitchRollLimit[] = {45,45,45};
		itemSize[] = {15,15};
		attachments[] = {"Knife","Pistol","WalkieTalkie","Chemlight","compass","map","pen"};
		class Cargo
		{
			itemsCargoSize[] = {10,3};
			openable = 1;
			allowOwnedCargoManipulation = 1;
		};
		class GUIInventoryAttachmentsProps
		{
			class TableSlots
			{
				name = "$STR_CfgPalletTableS0";
				description = "";
				attachmentSlots[] += {"Knife","Pistol","WalkieTalkie","Chemlight","compass","map","pen"};
				icon = "set:bl_shared_data image:shelf";
			};
		};
		hiddenSelections[] = {"pallets"};
		hiddenSelectionsTextures[] = {"pallet\data\pallet_co.paa"};
		hiddenSelectionsMaterials[] = {"pallet\data\wood.rvmat"};
		class AnimationSources
		{
			class cover
			{
				source = "user";
				initPhase = 0;
				animPeriod = 0.5;
			};
		};
	};
	class bl_pallet_table_m: bl_table
	{
		scope = 2;
		displayName = "$STR_CfgPalletTableM0";
		descriptionShort = "$STR_CfgPalletTableM1";
		model = "\bl_pallet_table\pallet_table\table_m.p3d";
		class Cargo
		{
			itemsCargoSize[] = {0,0};
			openable = 0;
			allowOwnedCargoManipulation = 1;
		};
		attachments[] = {"Chemlight"};
		hiddenSelections[] = {"pallets"};
		hiddenSelectionsTextures[] = {"pallet\data\pallet_co.paa"};
		hiddenSelectionsMaterials[] = {"pallet\data\wood.rvmat"};
	};
	class bl_pallet_table_l: bl_table
	{
		scope = 2;
		displayName = "$STR_CfgPalletTableL0";
		descriptionShort = "$STR_CfgPalletTableL1";
		model = "\bl_pallet_table\pallet_table\table_l.p3d";
		class Cargo
		{
			itemsCargoSize[] = {0,0};
			openable = 0;
			allowOwnedCargoManipulation = 1;
		};
		attachments[] = {"Chemlight"};
		hiddenSelections[] = {"pallets"};
		hiddenSelectionsTextures[] = {"pallet\data\pallet_co.paa"};
		hiddenSelectionsMaterials[] = {"pallet\data\wood.rvmat"};
	};
};
