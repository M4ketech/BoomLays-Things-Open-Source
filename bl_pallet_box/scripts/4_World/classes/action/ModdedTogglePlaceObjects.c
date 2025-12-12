modded class ActionTogglePlaceObject: ActionSingleUseBase
{

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{	

		if ( item.IsKindOf( "bl_pallet_box_Kit" ) )
		{
			
			if ( item.GetInventory().AttachmentCount() < 1) 
			{
				return false;
			}

			return true;

		}	

		return super.ActionCondition( player, target, item );

	}
};