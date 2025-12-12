modded class ItemBase extends InventoryItem
{
	override void SetActions()
	{
		super.SetActions();
		AddAction(ActionDismantlePallet_bl);
	}
};