class DepotTrigger: Trigger
{

	override void EOnInit(IEntity other, int extra)
	{
		SetExtents("-5 -1 -5", "5 1 5");
	}

	override protected bool CanAddObjectAsInsider(Object object)
	{
		return object.IsMan();
	}

	override void EOnLeave(IEntity other, int extra)
	{
		PlayerBase player;
		if( PlayerBase.CastTo( player, other ) )
		{
			if( player.HasActiveContainer() )
			{
				player.StoreActiveContainer();
			}
		}

		super.EOnLeave(other, extra);

	}


}