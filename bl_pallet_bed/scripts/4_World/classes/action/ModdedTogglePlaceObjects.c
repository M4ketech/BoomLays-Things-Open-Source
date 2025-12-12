modded class ActionTogglePlaceObject: ActionSingleUseBase
{
	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{	
		
		if ( item.IsKindOf( "bl_bed_Kit" ) )
		{
			if ( item.GetInventory().AttachmentCount() < 3) 
			{
				return false;
			}
		}
		
		return super.ActionCondition( player, target, item );

	}
}