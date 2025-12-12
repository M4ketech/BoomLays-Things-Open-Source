modded class ItemBase extends InventoryItem
{
	override void SetActions()
	{
		super.SetActions();
		AddAction( Action_BL_dismantle_thing );
	}
};