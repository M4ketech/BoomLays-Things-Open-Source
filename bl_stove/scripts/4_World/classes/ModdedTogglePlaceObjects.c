modded class ActionTogglePlaceObject: ActionSingleUseBase
{ 

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{	

		if (item.IsKindOf("bl_stove_barrel_Kit"))
		{
			bl_stove_barrel_Kit item_in_hands = bl_stove_barrel_Kit.Cast( item );

			if ( item_in_hands )
			{
				return item_in_hands.IsEnoughInSlot();
			}

			return false;
		}

		return super.ActionCondition( player, target, item );
	}
}