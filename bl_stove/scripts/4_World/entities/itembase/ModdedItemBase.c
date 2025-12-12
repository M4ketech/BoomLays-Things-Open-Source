modded class ItemBase extends InventoryItem
{
	override void SetActions()
	{
		super.SetActions();
		AddAction(ActionDismantleStove_bl);
	}
};