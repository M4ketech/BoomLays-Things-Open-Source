////////////////////////////////////////////////////////////////////
//DeRap: coffe_machine\bag\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:53:44 2025 : 'file' last modified on Thu Mar 02 20:41:41 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_special_coffee_bag
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_pallet","bl_shared_data"};
	};
};
class CfgVehicles
{
	class Edible_Base;
	class bl_coffee_bag: Edible_Base
	{
		scope = 2;
		displayName = "$STR_CfgCoffeeBag0";
		descriptionShort = "$STR_CfgCoffeeBag1";
		model = "\bl_specials\coffe_machine\bag\coffee_bag.p3d";
		itemSize[] = {2,3};
		varQuantityInit = 200;
		varQuantityMin = 0;
		varQuantityMax = 200;
		soundImpactType = "organic";
		class Nutrition
		{
			fullnessIndex = 2;
			energy = 100;
			water = 0;
			nutritionalIndex = 1;
			toxicity = 0;
		};
		inventorySlot[] = {"CoffeeBeans","CoffeeBeans1","CoffeeBeans2","CoffeeBeans3"};
	};
};
