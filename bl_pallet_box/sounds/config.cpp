////////////////////////////////////////////////////////////////////
//DeRap: sounds\config.bin
//Produced from mikero's Dos Tools Dll version 10.13
//https://mikero.bytex.digital/Downloads
//'now' is Fri Dec 12 13:54:15 2025 : 'file' last modified on Tue Feb 14 19:25:13 2023
////////////////////////////////////////////////////////////////////

#define _ARMA_

class CfgPatches
{
	class bl_pallet_box_sounds
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","DZ_Sounds_Effects"};
	};
};
class CfgSoundShaders
{
	class BLBoxOpen_SoundShader
	{
		samples[] = {{"\bl_pallet_box\sounds\data\BoxOpen",1}};
		volume = 1;
	};
	class BLBoxClose_SoundShader
	{
		samples[] = {{"\bl_pallet_box\sounds\data\BoxClose",1}};
		volume = 1;
	};
};
class CfgSoundSets
{
	class BLBoxOpen_SoundSet
	{
		soundShaders[] = {"BLBoxOpen_SoundShader"};
	};
	class BLBoxClose_SoundSet
	{
		soundShaders[] = {"BLBoxClose_SoundShader"};
	};
};
