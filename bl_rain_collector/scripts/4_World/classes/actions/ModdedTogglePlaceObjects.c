modded class ActionTogglePlaceObject: ActionSingleUseBase
{

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{	
		
		if (item.IsKindOf("bl_rain_collector_Kit"))
		{
			bl_rain_collector_Kit item_in_hands = bl_rain_collector_Kit.Cast( item );

			if ( item_in_hands )
			{
				return item_in_hands.IsEnoughInSlot();
			}
			return false;
		}
				
		return super.ActionCondition( player, target, item );
	}
	
};