modded class ActionTogglePlaceObject: ActionSingleUseBase
{
	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{	
		
		bl_Kit MyKit;

		if( bl_Kit.CastTo(MyKit, item ) )
		{
			if ( MyKit.Get_ItemByName() == MyKit.GetType() )
			{
				return false;
			}
		}
		
		return super.ActionCondition( player, target, item );

	}
}