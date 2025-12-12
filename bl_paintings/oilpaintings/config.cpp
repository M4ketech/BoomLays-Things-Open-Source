////////////////////////////////////////////////////////////////////
//DeRap: oilpaintings\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:22 2025 : 'file' last modified on Sun Feb 12 12:36:01 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_oilpaintings
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","bl_shared_data"};
	};
};
class CfgVehicles
{
	class bl_painting;
	class bl_painting_Kit;
	class bl_painting_1: bl_painting
	{
		scope = 2;
		model = "\bl_paintings\oilpaintings\painting_1.p3d";
		displayName = "Painting";
		descriptionShort = "Painting";
		itemSize[] = {3,2};
		hiddenSelections[] = {"painting"};
		hiddenSelectionsTextures[] = {"bl_paintings\oilpaintings\data\painting_1-4\paintings_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_paintings\oilpaintings\data\painting_1-4\wood.rvmat"};
	};
	class bl_painting_2: bl_painting_1
	{
		scope = 2;
		model = "\bl_paintings\oilpaintings\painting_2.p3d";
		itemSize[] = {2,3};
	};
	class bl_painting_3: bl_painting_1
	{
		scope = 2;
		itemSize[] = {4,3};
		model = "\bl_paintings\oilpaintings\painting_3.p3d";
	};
	class bl_painting_4: bl_painting_1
	{
		scope = 2;
		model = "\bl_paintings\oilpaintings\painting_4.p3d";
		itemSize[] = {3,2};
	};
	class bl_painting_5: bl_painting
	{
		scope = 2;
		model = "\bl_paintings\oilpaintings\painting_5.p3d";
		displayName = "Painting";
		descriptionShort = "Painting";
		itemSize[] = {5,4};
		hiddenSelections[] = {"painting"};
		hiddenSelectionsTextures[] = {"bl_paintings\oilpaintings\data\painting_5-7\paintings_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_paintings\oilpaintings\data\painting_5-7\wood.rvmat"};
	};
	class bl_painting_6: bl_painting_5
	{
		scope = 2;
		model = "\bl_paintings\oilpaintings\painting_6.p3d";
		itemSize[] = {3,2};
	};
	class bl_painting_7: bl_painting_5
	{
		scope = 2;
		model = "\bl_paintings\oilpaintings\painting_7.p3d";
		itemSize[] = {6,4};
	};
	class bl_painting_8: bl_painting
	{
		scope = 2;
		model = "\bl_paintings\oilpaintings\painting_8.p3d";
		displayName = "Painting";
		descriptionShort = "Painting";
		itemSize[] = {5,4};
		hiddenSelections[] = {"painting"};
		hiddenSelectionsTextures[] = {"bl_paintings\oilpaintings\data\painting_8-10\paintings_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_paintings\oilpaintings\data\painting_8-10\wood.rvmat"};
	};
	class bl_painting_9: bl_painting_8
	{
		scope = 2;
		model = "\bl_paintings\oilpaintings\painting_9.p3d";
		itemSize[] = {2,6};
	};
	class bl_painting_1_Kit: bl_painting_Kit
	{
		scope = 2;
		model = "\bl_paintings\oilpaintings\painting_1_Kit.p3d";
		displayName = "Painting";
		descriptionShort = "Painting";
		itemSize[] = {2,3};
		hiddenSelections[] = {"painting"};
		hiddenSelectionsTextures[] = {"bl_paintings\oilpaintings\data\painting_1-4\paintings_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_paintings\oilpaintings\data\painting_1-4\wood.rvmat"};
	};
	class bl_painting_2_Kit: bl_painting_1_Kit
	{
		scope = 2;
		model = "\bl_paintings\oilpaintings\painting_2_Kit.p3d";
		itemSize[] = {2,3};
	};
	class bl_painting_3_Kit: bl_painting_1_Kit
	{
		scope = 2;
		model = "\bl_paintings\oilpaintings\painting_3_Kit.p3d";
		itemSize[] = {4,3};
	};
	class bl_painting_4_Kit: bl_painting_1_Kit
	{
		scope = 2;
		model = "\bl_paintings\oilpaintings\painting_4_Kit.p3d";
		itemSize[] = {2,3};
	};
	class bl_painting_5_Kit: bl_painting_Kit
	{
		scope = 2;
		model = "\bl_paintings\oilpaintings\painting_5_Kit.p3d";
		displayName = "Painting";
		descriptionShort = "Painting";
		itemSize[] = {3,4};
		hiddenSelections[] = {"painting"};
		hiddenSelectionsTextures[] = {"bl_paintings\oilpaintings\data\painting_5-7\paintings_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_paintings\oilpaintings\data\painting_5-7\wood.rvmat"};
	};
	class bl_painting_6_Kit: bl_painting_5_Kit
	{
		scope = 2;
		model = "\bl_paintings\oilpaintings\painting_6_Kit.p3d";
		itemSize[] = {2,3};
	};
	class bl_painting_7_Kit: bl_painting_5_Kit
	{
		scope = 2;
		model = "\bl_paintings\oilpaintings\painting_7_Kit.p3d";
		rotationFlags = 2;
		itemSize[] = {4,5};
	};
	class bl_painting_8_Kit: bl_painting_Kit
	{
		scope = 2;
		model = "\bl_paintings\oilpaintings\painting_8_Kit.p3d";
		displayName = "Painting";
		descriptionShort = "Painting";
		itemSize[] = {4,5};
		rotationFlags = 2;
		hiddenSelections[] = {"painting"};
		hiddenSelectionsTextures[] = {"bl_paintings\oilpaintings\data\painting_8-10\paintings_co.paa"};
		hiddenSelectionsMaterials[] = {"bl_paintings\oilpaintings\data\painting_8-10\wood.rvmat"};
	};
	class bl_painting_9_Kit: bl_painting_8_Kit
	{
		scope = 2;
		model = "\bl_paintings\oilpaintings\painting_9_Kit.p3d";
		rotationFlags = 32;
		itemSize[] = {2,6};
	};
};
