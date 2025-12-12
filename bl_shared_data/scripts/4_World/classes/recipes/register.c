modded class PluginRecipesManagerBase extends PluginBase
{	
	override void RegisterRecipies()
	{
		super.RegisterRecipies();

		RegisterRecipe(new bl_CraftPaperLabel);
		RegisterRecipe(new bl_CraftPallet);
		RegisterRecipe(new bl_CraftOldCrate);
		//RegisterRecipe(new bl_CraftKitSofa);
		RegisterRecipe(new bl_CraftKitTable);
		RegisterRecipe(new bl_CraftKitCabinet);
		RegisterRecipe(new bl_CraftBoxKit);
		RegisterRecipe(new bl_CraftPalletFrame);
		RegisterRecipe(new bl_CraftKitBed);
		RegisterRecipe(new bl_CraftKitRainCollector);
		RegisterRecipe(new bl_CraftStoveBarrelKit);
		RegisterRecipe(new bl_CraftKitSpecial);

	}
}
