modded class ItemBase extends InventoryItem
{
	override void SetActions()
	{
		super.SetActions();
		AddAction(ActionDismantleBed_bl);
	}
};