////////////////////////////////////////////////////////////////////
//DeRap: slots\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:53:53 2025 : 'file' last modified on Sun Mar 05 11:00:00 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_shared_data_slots
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","DZ_Scripts","DZ_Gear_Containers","DZ_Gear_Navigation","DZ_Weapons_Melee_Blade","DZ_Gear_Tools","DZ_Weapons_Melee_Blunt","DZ_Weapons_Firearms"};
	};
};
class CfgSlots
{
	class Slot_Red
	{
		name = "red";
		displayName = "$STR_SlotRed";
		ghostIcon = "set:bl_shared_data image:painttube";
	};
	class Slot_Blue
	{
		name = "blue";
		displayName = "$STR_SlotBlue";
		ghostIcon = "set:bl_shared_data image:painttube";
	};
	class Slot_Green
	{
		name = "green";
		displayName = "$STR_SlotGreen";
		ghostIcon = "set:bl_shared_data image:painttube";
	};
	class Slot_Yellow
	{
		name = "yellow";
		displayName = "$STR_SlotYellow";
		ghostIcon = "set:bl_shared_data image:painttube";
	};
	class Slot_Petrol
	{
		name = "petrol";
		displayName = "$STR_SlotPetrol";
		ghostIcon = "set:bl_shared_data image:painttube";
	};
	class Slot_Grey
	{
		name = "grey";
		displayName = "$STR_SlotGrey";
		ghostIcon = "set:bl_shared_data image:painttube";
	};
	class Slot_Dark
	{
		name = "dark";
		displayName = "$STR_SlotDark";
		ghostIcon = "set:bl_shared_data image:painttube";
	};
	class Slot_OldCrate
	{
		name = "oldcrate";
		displayName = "$STR_CfgOldCrate0";
		ghostIcon = "set:bl_shared_data image:oldcrate";
		selection = "oldcrate";
	};
	class Slot_OldCrate1
	{
		name = "oldcrate1";
		displayName = "$STR_CfgOldCrate0";
		ghostIcon = "set:bl_shared_data image:oldcrate";
		selection = "oldcrate1";
	};
	class Slot_WaterproofBag
	{
		name = "waterproofbag";
		displayName = "$STR_CfgVehicles_WaterproofBag_ColorBase0";
		ghostIcon = "set:bl_shared_data image:waterproofbag";
		selection = "waterproofbag";
	};
	class Slot_FirstAidKit
	{
		name = "firstaidkit";
		displayName = "$STR_CfgVehicles_FirstAidKit0";
		ghostIcon = "set:bl_shared_data image:firstaidkit";
		selection = "firstaidkit";
	};
	class Slot_SmallProtectorCase
	{
		name = "smallprotectorcase";
		displayName = "$STR_CfgVehicles_SmallProtectorCase0";
		ghostIcon = "set:bl_shared_data image:protcase";
		selection = "smallprotectorcase";
	};
	class Slot_AmmoBox
	{
		name = "ammobox";
		displayName = "$STR_CfgVehicles_AmmoBox0";
		ghostIcon = "set:bl_shared_data image:ammobox";
		selection = "ammobox";
	};
	class Slot_AmmoBox1
	{
		name = "ammobox1";
		displayName = "$STR_CfgVehicles_AmmoBox0";
		ghostIcon = "set:bl_shared_data image:ammobox";
		selection = "proxy_ammobox1";
	};
	class Slot_Map
	{
		name = "map";
		displayName = "$STR_CfgMap0";
		ghostIcon = "set:bl_shared_data image:map";
		selection = "map";
	};
	class Slot_Pen
	{
		name = "pen";
		displayName = "$STR_CfgPen0";
		ghostIcon = "set:bl_shared_data image:pen";
		selection = "pen";
	};
	class Slot_Compass
	{
		name = "compass";
		displayName = "$STR_CfgCompass0";
		ghostIcon = "set:bl_shared_data image:compass";
		selection = "compass";
	};
	class Slot_Shoulder1
	{
		name = "Shoulder1";
		displayName = "$STR_CfgShoulder0";
		ghostIcon = "set:dayz_inventory image:shoulderleft";
		selection = "shoulder1";
	};
	class Slot_Shoulder2
	{
		name = "Shoulder2";
		displayName = "$STR_CfgShoulder0";
		ghostIcon = "set:dayz_inventory image:shoulderleft";
		selection = "shoulder2";
	};
	class Slot_Shoulder3
	{
		name = "Shoulder3";
		displayName = "$STR_CfgShoulder0";
		ghostIcon = "set:dayz_inventory image:shoulderleft";
		selection = "shoulder3";
	};
	class Slot_Shoulder4
	{
		name = "Shoulder4";
		displayName = "$STR_CfgShoulder0";
		ghostIcon = "set:dayz_inventory image:shoulderleft";
		selection = "shoulder4";
	};
	class Slot_Shoulder5
	{
		name = "Shoulder5";
		displayName = "$STR_CfgShoulder0";
		ghostIcon = "set:dayz_inventory image:shoulderleft";
		selection = "shoulder5";
	};
	class Slot_Shoulder6
	{
		name = "Shoulder6";
		displayName = "$STR_CfgShoulder0";
		ghostIcon = "set:dayz_inventory image:shoulderleft";
		selection = "shoulder6";
	};
	class Slot_Shoulder7
	{
		name = "Shoulder7";
		displayName = "$STR_CfgShoulder0";
		ghostIcon = "set:dayz_inventory image:shoulderleft";
		selection = "shoulder7";
	};
	class Slot_Shoulder8
	{
		name = "Shoulder8";
		displayName = "$STR_CfgShoulder0";
		ghostIcon = "set:dayz_inventory image:shoulderleft";
		selection = "shoulder8";
	};
	class Slot_Hatchet1
	{
		name = "Hatchet1";
		displayName = "$STR_CfgVehicles_Hatchet0";
		ghostIcon = "set:bl_workbench image:hatchet";
		selection = "Hatchet1";
	};
	class Slot_Hatchet2
	{
		name = "Hatchet2";
		displayName = "$STR_CfgVehicles_Hatchet0";
		ghostIcon = "set:bl_workbench image:hatchet";
		selection = "Hatchet2";
	};
	class Slot_Hatchet3
	{
		name = "Hatchet3";
		displayName = "$STR_CfgVehicles_Hatchet0";
		ghostIcon = "set:bl_workbench image:hatchet";
		selection = "Hatchet3";
	};
	class Slot_Hatchet4
	{
		name = "Hatchet4";
		displayName = "$STR_CfgVehicles_Hatchet0";
		ghostIcon = "set:bl_workbench image:hatchet";
		selection = "Hatchet4";
	};
	class Slot_Hammer1
	{
		name = "Hammer1";
		displayName = "$STR_CfgVehicles_Hammer0";
		ghostIcon = "set:bl_workbench image:hammer";
		selection = "Hammer1";
	};
	class Slot_Hammer2
	{
		name = "Hammer2";
		displayName = "$STR_CfgVehicles_Hammer0";
		ghostIcon = "set:bl_workbench image:hammer";
		selection = "Hammer2";
	};
	class Slot_Hammer3
	{
		name = "Hammer3";
		displayName = "$STR_CfgVehicles_Hammer0";
		ghostIcon = "set:bl_workbench image:hammer";
		selection = "Hammer3";
	};
	class Slot_Shovel1
	{
		name = "Shovel1";
		displayName = "$STR_CfgVehicles_Shovel0";
		ghostIcon = "set:bl_workbench image:shovel";
		selection = "Shovel1";
	};
	class Slot_Pliers1
	{
		name = "Pliers1";
		displayName = "$STR_CfgVehicles_Pliers0";
		ghostIcon = "set:bl_workbench image:pliers";
		selection = "Pliers1";
	};
	class Slot_Pliers2
	{
		name = "Pliers2";
		displayName = "$STR_CfgVehicles_Pliers0";
		ghostIcon = "set:bl_workbench image:pliers";
		selection = "Pliers2";
	};
	class Slot_Screwdriver1
	{
		name = "Screwdriver1";
		displayName = "$STR_CfgVehicles_Screwdriver0";
		ghostIcon = "set:bl_workbench image:screwdriver";
		selection = "Screwdriver1";
	};
	class Slot_Screwdriver2
	{
		name = "Screwdriver2";
		displayName = "$STR_CfgVehicles_Screwdriver0";
		ghostIcon = "set:bl_workbench image:screwdriver";
		selection = "Screwdriver2";
	};
	class Slot_Saw1
	{
		name = "Saw1";
		displayName = "$STR_CfgVehicles_Handsaw0";
		ghostIcon = "set:bl_workbench image:handsaw";
		selection = "Saw1";
	};
	class Slot_Saw2
	{
		name = "Saw2";
		displayName = "$STR_CfgVehicles_Handsaw0";
		ghostIcon = "set:bl_workbench image:handsaw";
		selection = "Saw2";
	};
	class Slot_Saw3
	{
		name = "Saw3";
		displayName = "$STR_CfgVehicles_Handsaw0";
		ghostIcon = "set:bl_workbench image:handsaw";
		selection = "Saw3";
	};
	class Slot_PipeWrench1
	{
		name = "PipeWrench1";
		displayName = "$STR_CfgVehicles_PipeWrench0";
		ghostIcon = "set:bl_workbench image:pipewrench";
		selection = "PipeWrench1";
	};
	class Slot_SledgeHammer1
	{
		name = "SledgeHammer1";
		displayName = "$STR_CfgVehicles_SledgeHammer0";
		ghostIcon = "set:bl_workbench image:sledgehammer";
		selection = "SledgeHammer1";
	};
	class Slot_PickAxe1
	{
		name = "PickAxe1";
		displayName = "$STR_CfgVehicles_PickAxe0";
		ghostIcon = "set:bl_workbench image:pickaxe";
		selection = "PickAxe1";
	};
	class Slot_Axe1
	{
		name = "Axe1";
		displayName = "$STR_CfgVehicles_WoodAxe0";
		ghostIcon = "set:bl_workbench image:axe";
		selection = "Axe1";
	};
	class Slot_Axe2
	{
		name = "Axe2";
		displayName = "$STR_CfgVehicles_WoodAxe0";
		ghostIcon = "set:bl_workbench image:axe";
		selection = "Axe2";
	};
	class Slot_EpoxyPutty1
	{
		name = "EpoxyPutty1";
		displayName = "$STR_CfgVehicles_EpoxyPutty0";
		ghostIcon = "set:bl_workbench image:epoxy";
		selection = "EpoxyPutty1";
	};
	class Slot_ElectronicRepairKit1
	{
		name = "ElectronicRepairKit1";
		displayName = "$STR_CfgVehicles_ElectronicRepairKit0";
		ghostIcon = "set:bl_workbench image:electronicrepair";
		selection = "ElectronicRepairKit1";
	};
	class Slot_Material_CM_Pipes
	{
		name = "Material_CM_Pipes";
		displayName = "$STR_CfgVehicles_Pipe0";
		selection = "Material_CM_Pipes";
		ghostIcon = "set:bl_workbench image:pipe";
	};
	class Slot_RepairKit
	{
		name = "RepairKit";
		displayName = "$repairkits";
		selection = "RepairKit";
		ghostIcon = "set:bl_workbench image:repairkit";
	};
	class Slot_SewingKit
	{
		name = "SewingKit";
		displayName = "$STR_CfgVehicles_SewingKit0";
		selection = "SewingKit";
		ghostIcon = "set:bl_repairbench image:sewing";
	};
	class Slot_LeatherSewingKit
	{
		name = "LeatherSewingKit";
		displayName = "$STR_CfgVehicles_LeatherSewingKit0";
		selection = "LeatherSewingKit";
		ghostIcon = "set:bl_repairbench image:leather";
	};
	class Slot_Whetstone
	{
		name = "Whetstone";
		displayName = "$STR_CfgVehicles_Whetstone0";
		selection = "Whetstone";
		ghostIcon = "set:bl_repairbench image:whetstone";
	};
	class Slot_ElectronicRepairKit
	{
		name = "ElectronicRepairKit";
		displayName = "$STR_CfgVehicles_ElectronicRepairKit0";
		selection = "ElectronicRepairKit";
		ghostIcon = "set:bl_repairbench image:electronic";
	};
	class Slot_EpoxyPutty
	{
		name = "EpoxyPutty";
		displayName = "$STR_CfgVehicles_EpoxyPutty0";
		selection = "EpoxyPutty";
		ghostIcon = "set:bl_repairbench image:epoxy";
	};
	class Slot_WeaponCleaningKit
	{
		name = "WeaponCleaningKit";
		displayName = "$STR_CfgVehicles_WeaponCleaningKit0";
		selection = "WeaponCleaningKit";
		ghostIcon = "set:bl_repairbench image:weapon";
	};
	class Slot_TireRepairKit
	{
		name = "TireRepairKit";
		displayName = "$STR_CfgVehicles_TireRepairKit0";
		selection = "TireRepairKit";
		ghostIcon = "set:bl_repairbench image:tire";
	};
	class Slot_AnyItem
	{
		name = "AnyItem";
		displayName = "$STR_ItemToRepair";
		selection = "AnyItem";
		ghostIcon = "set:bl_workbench image:any";
	};
	class Slot_RepairAnvil
	{
		name = "RepairAnvil";
		displayName = "$STR_CfgRepairAnvil0";
		ghostIcon = "set:bl_repairbench image:anvil";
		selection = "Anvil";
	};
	class Slot_CoffeeBeans
	{
		name = "CoffeeBeans";
		displayName = "$STR_CfgCoffeeBag0";
		ghostIcon = "set:bl_shared_data image:coffee_beans";
		selection = "CoffeeBag";
	};
	class Slot_CoffeeBeans1
	{
		name = "CoffeeBeans1";
		displayName = "$STR_CfgCoffeeBag0";
		ghostIcon = "set:bl_shared_data image:coffee_beans";
		selection = "CoffeeBag1";
	};
	class Slot_CoffeeBeans2
	{
		name = "CoffeeBeans2";
		displayName = "$STR_CfgCoffeeBag0";
		ghostIcon = "set:bl_shared_data image:coffee_beans";
		selection = "CoffeeBag2";
	};
	class Slot_CoffeeBeans3
	{
		name = "CoffeeBeans3";
		displayName = "$STR_CfgCoffeeBag0";
		ghostIcon = "set:bl_shared_data image:coffee_beans";
		selection = "CoffeeBag3";
	};
	class Slot_CoffeeMug
	{
		name = "CoffeeMug";
		displayName = "$STR_CfgCoffeeMug0";
		ghostIcon = "set:bl_shared_data image:coffee_mug";
		selection = "CoffeeMug";
	};
	class Slot_Snacks
	{
		name = "Snacks";
		displayName = "$STR_CfgSnacks0";
		ghostIcon = "set:bl_shared_data image:snacks";
		selection = "Snacks";
	};
	class Slot_Chocolate
	{
		name = "Chocolate";
		displayName = "$STR_CfgSnacks0";
		ghostIcon = "set:bl_shared_data image:snacks";
		selection = "Chocolate";
	};
	class Slot_Zagorky
	{
		name = "Zagorky";
		displayName = "$STR_CfgSnacks0";
		ghostIcon = "set:bl_shared_data image:snacks";
		selection = "Zagorky";
	};
};
class CfgNonAIVehicles
{
	class ProxyAttachment;
	class ProxySlot_Zagorky: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Zagorky"};
		model = "\bl_shared_data\slots\proxies\Slot_Zagorky.p3d";
	};
	class ProxySlot_Chocolate: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Chocolate"};
		model = "\bl_shared_data\slots\proxies\Slot_Chocolate.p3d";
	};
	class ProxySlot_Snacks: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Snacks"};
		model = "\bl_shared_data\slots\proxies\Slot_Snacks.p3d";
	};
	class ProxySlot_RepairAnvil: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"RepairAnvil"};
		model = "\bl_shared_data\slots\proxies\Slot_RepairAnvil.p3d";
	};
	class ProxySlot_CoffeeMug: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"CoffeeMug"};
		model = "\bl_shared_data\slots\proxies\Slot_CoffeeMug.p3d";
	};
	class ProxySlot_Truck_01_WoodenCrate1: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Truck_01_WoodenCrate1"};
		model = "\bl_shared_data\slots\proxies\Slot_Truck_01_WoodenCrate1.p3d";
	};
	class ProxySlot_Truck_01_WoodenCrate2: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Truck_01_WoodenCrate2"};
		model = "\bl_shared_data\slots\proxies\Slot_Truck_01_WoodenCrate2.p3d";
	};
	class ProxySlot_Truck_01_WoodenCrate3: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Truck_01_WoodenCrate3"};
		model = "\bl_shared_data\slots\proxies\Slot_Truck_01_WoodenCrate3.p3d";
	};
	class ProxySlot_SewingKit: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"SewingKit"};
		model = "\bl_shared_data\slots\proxies\Slot_SewingKit.p3d";
	};
	class ProxySlot_LeatherSewingKit: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"LeatherSewingKit"};
		model = "\bl_shared_data\slots\proxies\Slot_LeatherSewingKit.p3d";
	};
	class ProxySlot_Whetstone: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Whetstone"};
		model = "\bl_shared_data\slots\proxies\Slot_Whetstone.p3d";
	};
	class ProxySlot_ElectronicRepairKit: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"ElectronicRepairKit"};
		model = "\bl_shared_data\slots\proxies\Slot_ElectronicRepairKit.p3d";
	};
	class ProxySlot_EpoxyPutty: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"EpoxyPutty"};
		model = "\bl_shared_data\slots\proxies\Slot_EpoxyPutty.p3d";
	};
	class ProxySlot_WeaponCleaningKit: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"WeaponCleaningKit"};
		model = "\bl_shared_data\slots\proxies\Slot_WeaponCleaningKit.p3d";
	};
	class ProxySlot_TireRepairKit: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"TireRepairKit"};
		model = "\bl_shared_data\slots\proxies\Slot_TireRepairKit.p3d";
	};
	class ProxySlot_OldCrate: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"oldcrate"};
		model = "\bl_shared_data\slots\proxies\Slot_OldCrate.p3d";
	};
	class ProxySlot_OldCrate1: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"oldcrate1"};
		model = "\bl_shared_data\slots\proxies\Slot_OldCrate1.p3d";
	};
	class ProxySlot_AmmoBox: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"ammobox"};
		model = "\bl_shared_data\slots\proxies\Slot_AmmoBox.p3d";
	};
	class ProxySlot_AmmoBox1: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"ammobox1"};
		model = "\bl_shared_data\slots\proxies\Slot_AmmoBox1.p3d";
	};
	class ProxySlot_SmallProtectorCase: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"smallprotectorcase"};
		model = "\bl_shared_data\slots\proxies\Slot_SmallProtectorCase.p3d";
	};
	class ProxySlot_FirstAidKit: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"firstaidkit"};
		model = "\bl_shared_data\slots\proxies\Slot_FirstAidKit.p3d";
	};
	class ProxySlot_WaterproofBag: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"waterproofbag"};
		model = "\bl_shared_data\slots\proxies\Slot_WaterproofBag.p3d";
	};
	class ProxySlot_Compass: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"compass"};
		model = "\bl_shared_data\slots\proxies\Slot_Compass.p3d";
	};
	class ProxySlot_Map: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"map"};
		model = "\bl_shared_data\slots\proxies\Slot_Map.p3d";
	};
	class ProxySlot_Pen: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"pen"};
		model = "\bl_shared_data\slots\proxies\Slot_Pen.p3d";
	};
	class ProxySlot_Shoulder1: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Shoulder1"};
		model = "\bl_shared_data\slots\proxies\Slot_Shoulder1.p3d";
	};
	class ProxySlot_Shoulder2: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Shoulder2"};
		model = "\bl_shared_data\slots\proxies\Slot_Shoulder2.p3d";
	};
	class ProxySlot_Shoulder3: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Shoulder3"};
		model = "\bl_shared_data\slots\proxies\Slot_Shoulder3.p3d";
	};
	class ProxySlot_Shoulder4: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Shoulder4"};
		model = "\bl_shared_data\slots\proxies\Slot_Shoulder4.p3d";
	};
	class ProxySlot_Shoulder5: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Shoulder5"};
		model = "\bl_shared_data\slots\proxies\Slot_Shoulder5.p3d";
	};
	class ProxySlot_Shoulder6: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Shoulder6"};
		model = "\bl_shared_data\slots\proxies\Slot_Shoulder6.p3d";
	};
	class ProxySlot_Shoulder7: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Shoulder7"};
		model = "\bl_shared_data\slots\proxies\Slot_Shoulder7.p3d";
	};
	class ProxySlot_Shoulder8: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Shoulder8"};
		model = "\bl_shared_data\slots\proxies\Slot_Shoulder8.p3d";
	};
	class ProxySlot_Axe1: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Axe1"};
		model = "\bl_shared_data\slots\proxies\Slot_Axe1.p3d";
	};
	class ProxySlot_Axe2: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Axe2"};
		model = "\bl_shared_data\slots\proxies\Slot_Axe2.p3d";
	};
	class ProxySlot_Pickaxe1: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Pickaxe1"};
		model = "\bl_shared_data\slots\proxies\Slot_Pickaxe1.p3d";
	};
	class ProxySlot_Pliers1: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Pliers1"};
		model = "\bl_shared_data\slots\proxies\Slot_Pliers1.p3d";
	};
	class ProxySlot_Pliers2: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Pliers2"};
		model = "\bl_shared_data\slots\proxies\Slot_Pliers2.p3d";
	};
	class ProxySlot_Hatchet1: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Hatchet1"};
		model = "\bl_shared_data\slots\proxies\Slot_Hatchet1.p3d";
	};
	class ProxySlot_Hatchet2: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Hatchet2"};
		model = "\bl_shared_data\slots\proxies\Slot_Hatchet2.p3d";
	};
	class ProxySlot_Hatchet3: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Hatchet3"};
		model = "\bl_shared_data\slots\proxies\Slot_Hatchet3.p3d";
	};
	class ProxySlot_Hatchet4: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Hatchet4"};
		model = "\bl_shared_data\slots\proxies\Slot_Hatchet4.p3d";
	};
	class ProxySlot_Screwdriver1: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Screwdriver1"};
		model = "\bl_shared_data\slots\proxies\Slot_Screwdriver1.p3d";
	};
	class ProxySlot_Screwdriver2: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Screwdriver2"};
		model = "\bl_shared_data\slots\proxies\Slot_Screwdriver2.p3d";
	};
	class ProxySlot_Shovel1: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Shovel1"};
		model = "\bl_shared_data\slots\proxies\Slot_Shovel1.p3d";
	};
	class ProxySlot_Hammer1: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Hammer1"};
		model = "\bl_shared_data\slots\proxies\Slot_Hammer1.p3d";
	};
	class ProxySlot_Hammer2: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Hammer2"};
		model = "\bl_shared_data\slots\proxies\Slot_Hammer2.p3d";
	};
	class ProxySlot_Hammer3: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Hammer3"};
		model = "\bl_shared_data\slots\proxies\Slot_Hammer3.p3d";
	};
	class ProxySlot_Saw1: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Saw1"};
		model = "\bl_shared_data\slots\proxies\Slot_Saw1.p3d";
	};
	class ProxySlot_Saw2: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Saw2"};
		model = "\bl_shared_data\slots\proxies\Slot_Saw2.p3d";
	};
	class ProxySlot_Saw3: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Saw3"};
		model = "\bl_shared_data\slots\proxies\Slot_Saw3.p3d";
	};
	class ProxySlot_SledgeHammer1: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"SledgeHammer1"};
		model = "\bl_shared_data\slots\proxies\Slot_SledgeHammer1.p3d";
	};
	class ProxySlot_PipeWrench1: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"PipeWrench1"};
		model = "\bl_shared_data\slots\proxies\Slot_PipeWrench1.p3d";
	};
	class ProxySlot_EpoxyPutty1: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"EpoxyPutty1"};
		model = "\bl_shared_data\slots\proxies\Slot_EpoxyPutty1.p3d";
	};
	class ProxySlot_ElectronicRepairKit1: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"ElectronicRepairKit1"};
		model = "\bl_shared_data\slots\proxies\Slot_ElectronicRepairKit1.p3d";
	};
	class ProxySlot_Material_CM_Pipes: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Material_CM_Pipes"};
		model = "\bl_shared_data\slots\proxies\Slot_Material_CM_Pipes.p3d";
	};
	class ProxySlot_Material_MetalSheets: ProxyAttachment
	{
		scope = 2;
		inventorySlot[] = {"Material_MetalSheets"};
		model = "\bl_shared_data\slots\proxies\Slot_Material_MetalSheets.p3d";
	};
};
class CfgVehicles
{
	class Container_Base;
	class Inventory_Base;
	class Pipe: Inventory_Base
	{
		inventorySlot[] += {"Shoulder","Melee","Material_CM_Pipes"};
	};
	class WoodAxe: Inventory_Base
	{
		inventorySlot[] += {"Axe1","Axe2","Shoulder","Melee"};
	};
	class FirefighterAxe: Inventory_Base
	{
		inventorySlot[] += {"Axe1","Axe2","Shoulder","Melee"};
	};
	class Pickaxe: Inventory_Base
	{
		inventorySlot[] += {"PickAxe1","Shoulder","Melee"};
	};
	class Hatchet: Inventory_Base
	{
		inventorySlot[] += {"Hatchet1","Hatchet2","Hatchet3","Hatchet4"};
	};
	class Hammer: Inventory_Base
	{
		inventorySlot[] += {"Hammer1","Hammer2","Hammer3"};
	};
	class Shovel: Inventory_Base
	{
		inventorySlot[] += {"Shovel1","Shoulder","Melee"};
	};
	class Pliers: Inventory_Base
	{
		inventorySlot[] += {"Pliers1","Pliers2"};
	};
	class HandSaw: Inventory_Base
	{
		inventorySlot[] += {"Saw1","Saw2","Saw3"};
	};
	class Hacksaw: Inventory_Base
	{
		inventorySlot[] += {"Saw1","Saw2","Saw3"};
	};
	class Screwdriver: Inventory_Base
	{
		inventorySlot[] += {"Screwdriver1","Screwdriver2"};
	};
	class PipeWrench: Inventory_Base
	{
		inventorySlot[] += {"PipeWrench1","Shoulder","Melee"};
	};
	class SledgeHammer: Inventory_Base
	{
		inventorySlot[] += {"SledgeHammer1","Shoulder","Melee"};
	};
	class FirstAidKit: Container_Base
	{
		inventorySlot[] += {"firstaidkit"};
	};
	class SmallProtectorCase: Container_Base
	{
		inventorySlot[] += {"smallprotectorcase"};
	};
	class WaterproofBag_ColorBase: Container_Base
	{
		inventorySlot[] += {"waterproofbag"};
	};
	class AmmoBox: Container_Base
	{
		inventorySlot[] += {"ammobox","ammobox1"};
	};
	class ItemMap: Inventory_Base
	{
		inventorySlot[] += {"map"};
	};
	class ItemCompass: Inventory_Base
	{
		inventorySlot[] += {"compass"};
	};
	class Pen_ColorBase: Inventory_Base
	{
		inventorySlot[] += {"pen"};
	};
	class EpoxyPutty: Inventory_Base
	{
		inventorySlot[] += {"EpoxyPutty1","EpoxyPutty"};
	};
	class ElectronicRepairKit: Inventory_Base
	{
		inventorySlot[] += {"ElectronicRepairKit1","ElectronicRepairKit"};
	};
	class Whetstone: Inventory_Base
	{
		inventorySlot[] += {"Whetstone"};
	};
	class SewingKit: Inventory_Base
	{
		inventorySlot[] += {"SewingKit"};
	};
	class LeatherSewingKit: Inventory_Base
	{
		inventorySlot[] += {"LeatherSewingKit"};
	};
	class WeaponCleaningKit: Inventory_Base
	{
		inventorySlot[] += {"WeaponCleaningKit"};
	};
	class TireRepairKit: Inventory_Base
	{
		inventorySlot[] += {"TireRepairKit"};
	};
};
class cfgWeapons
{
	class RifleCore;
	class Rifle_Base: RifleCore
	{
		inventorySlot[] += {"Shoulder","Melee","Shoulder1","Shoulder2","Shoulder3","Shoulder4","Shoulder5","Shoulder6","Shoulder7","Shoulder8","AnyItem"};
	};
};
