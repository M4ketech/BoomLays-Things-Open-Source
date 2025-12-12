////////////////////////////////////////////////////////////////////
//DeRap: food\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:53:45 2025 : 'file' last modified on Thu Mar 02 20:41:40 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_food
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
	class Edible_Base;
	class bl_snackomat_TRADER: bl_thing
	{
		scope = 1;
		storageCategory = 10;
		displayName = "$STR_CfgSnackomat0";
		descriptionShort = "$STR_CfgSnackomat1";
		model = "\bl_specials\food\bl_snackomat.p3d";
		attachments[] += {"Snacks","Zagorky","Chocolate"};
		class AnimationSources
		{
			class snacks
			{
				source = "user";
				initPhase = 0;
				animPeriod = 1e-06;
			};
		};
		class Cargo
		{
			itemsCargoSize[] = {0,0};
			openable = 0;
			allowOwnedCargoManipulation = 1;
		};
		class GUIInventoryAttachmentsProps
		{
			class out
			{
				name = "$STR_CfgSnackomatOut";
				description = "";
				attachmentSlots[] += {"Snacks","Zagorky","Chocolate"};
				icon = "set:bl_shared_data image:snacks";
			};
		};
	};
	class Zagorky_ColorBase: Edible_Base
	{
		inventorySlot[] += {"Zagorky"};
	};
	class Snack_ColorBase: Edible_Base
	{
		inventorySlot[] += {"Snacks"};
	};
	class bl_chocolate_Base: Zagorky_ColorBase
	{
		debug_ItemCategory = 6;
		rotationFlags = 1;
		weight = 0;
		itemSize[] = {1,2};
		varQuantityInit = 100;
		varQuantityMin = 0;
		varQuantityMax = 100;
		isMeleeWeapon = 1;
		inventorySlot[] = {"Chocolate"};
	};
	class bl_potatochips_Base: Snack_ColorBase
	{
		model = "\bl_specials\food\tippo_chippo.p3d";
		scope = 0;
		displayName = "$STR_TippoChippo0";
		descriptionShort = "$STR_TippoChippo1";
		rotationFlags = 16;
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"bl_specials\food\data\potatochips\chips_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_specials\food\data\potatochips\chips.rvmat"};
		class Nutrition
		{
			fullnessIndex = 0;
			energy = 170;
			water = 0;
			nutritionalIndex = 1;
			toxicity = 0;
		};
	};
	class bl_potatochips_classic: bl_potatochips_Base
	{
		scope = 2;
		displayName = "$STR_ChipsClassic0";
		descriptionShort = "$STR_ChipsClassic1";
		hiddenSelectionsTextures[] = {"bl_specials\food\data\potatochips\taus_classic_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_specials\food\data\potatochips\chips.rvmat"};
	};
	class bl_potatochips_bbq: bl_potatochips_Base
	{
		scope = 2;
		displayName = "$STR_ChipsBBQ0";
		descriptionShort = "$STR_ChipsBBQ1";
		hiddenSelectionsTextures[] = {"bl_specials\food\data\potatochips\taus_bbq_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_specials\food\data\potatochips\chips.rvmat"};
	};
	class bl_potatochips_onion: bl_potatochips_Base
	{
		scope = 2;
		displayName = "$STR_ChipsOnion0";
		descriptionShort = "$STR_ChipsOnion1";
		hiddenSelectionsTextures[] = {"bl_specials\food\data\potatochips\taus_onion_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_specials\food\data\potatochips\chips.rvmat"};
	};
	class bl_potatochips_hot: bl_potatochips_Base
	{
		scope = 2;
		displayName = "$STR_ChipsHot0";
		descriptionShort = "$STR_ChipsHot1";
		hiddenSelectionsTextures[] = {"bl_specials\food\data\potatochips\taus_hot_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_specials\food\data\potatochips\chips.rvmat"};
	};
	class bl_candy_toffee: Zagorky_ColorBase
	{
		scope = 2;
		displayName = "$STR_CandyToffee0";
		descriptionShort = "$STR_CandyToffee1";
		model = "\bl_specials\food\toffee.p3d";
		class Nutrition
		{
			fullnessIndex = 0;
			energy = 170;
			water = 0;
			nutritionalIndex = 1;
			toxicity = 0;
		};
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"bl_specials\food\data\candy\toffee_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_specials\food\data\candy\toffee.rvmat"};
	};
	class bl_candy_nutty: bl_chocolate_Base
	{
		scope = 2;
		rotationFlags = 16;
		displayName = "$STR_CandyNutty0";
		descriptionShort = "$STR_CandyNutty1";
		model = "\bl_specials\food\nutty.p3d";
		itemSize[] = {2,1};
		class Nutrition
		{
			fullnessIndex = 0;
			energy = 170;
			water = 0;
			nutritionalIndex = 1;
			toxicity = 0;
		};
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"bl_specials\food\data\candy\nutty_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_specials\food\data\candy\nutty.rvmat"};
	};
	class bl_candy_dark: bl_chocolate_Base
	{
		scope = 2;
		rotationFlags = 16;
		displayName = "$STR_CandyDark0";
		descriptionShort = "$STR_CandyDark1";
		model = "\bl_specials\food\choc.p3d";
		itemSize[] = {3,1};
		class Nutrition
		{
			fullnessIndex = 0;
			energy = 190;
			water = 0;
			nutritionalIndex = 1;
			toxicity = 0;
		};
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"bl_specials\food\data\candy\choc_dark_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_specials\food\data\candy\choc_dark.rvmat"};
	};
	class bl_candy_milk: bl_chocolate_Base
	{
		scope = 2;
		rotationFlags = 16;
		displayName = "$STR_CandyMilk0";
		descriptionShort = "$STR_CandyMilk1";
		model = "\bl_specials\food\choc.p3d";
		itemSize[] = {3,1};
		class Nutrition
		{
			fullnessIndex = 0;
			energy = 190;
			water = 0;
			nutritionalIndex = 1;
			toxicity = 0;
		};
		hiddenSelections[] = {"camoGround"};
		hiddenSelectionsTextures[] = {"bl_specials\food\data\candy\choc_milk_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_specials\food\data\candy\choc_milk.rvmat"};
	};
};
