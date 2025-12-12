modded class Screwdriver extends ToolBase
{
	override void SetActions()
	{
		super.SetActions();
		
		AddAction(ActionCraftFridge_bl);
		AddAction(ActionCraftRepairbench_bl);
		AddAction(ActionCraftDeskLamp_bl);
		AddAction(ActionCraftFloorLamp_bl);
		AddAction(ActionCraftSmallSpot_bl);

	}
}