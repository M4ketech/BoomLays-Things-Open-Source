class bl_deposit_helper
{

	static ref array<bl_deposit_container> m_DepositContainer = new array<bl_deposit_container>;

	static bool AddDepositContainer( bl_deposit_container container )
	{

		if( !FindContainerByID( container.GetContainerID() ) )
		{
			m_DepositContainer.Insert( container );
		}

		return FindContainerByID( container.GetContainerID() );

	}

	static bool DelDepositContainer( bl_deposit_container to_del )
	{
		if ( !to_del )
		{
			return false;
		}

		// ... or it would cause NULL Pointer on server shutdown
		if ( !m_DepositContainer )
		{
			return false;
		}

		int ID = to_del.GetContainerID();

		foreach(int i, bl_deposit_container StoredContainer: m_DepositContainer)
		{
			if( StoredContainer == to_del )
			{
				m_DepositContainer.Remove( i );
				return !FindContainerByID( ID );
			}
		}

		return false;

	}

	static bl_deposit_container CreateDepositContainer( PlayerBase player )
	{
		if( !player )
		{
			return NULL;
		}

		int PersonalID = player.GetPersonalContainerID();

		if( !PersonalID )
		{
			NotificationSystem.SendNotificationToPlayerExtended( player, 2, "Ooops...", "There is a problem with your player-ID... please try again later.", "set:dayz_inventory image:woodcrate");
			return NULL;
		}

		bl_deposit_container NewContainer;

		if( bl_deposit_container.CastTo( NewContainer, GetGame().CreateObject("bl_deposit_container", "10.0 10.0 10.0")) )
		{
			
			NewContainer.SetContainerID( PersonalID );

			AddDepositContainer( NewContainer );

			return NewContainer;

		}

		return NULL;
	}

	static bl_deposit_container GetDepositContainer(PlayerBase player)
	{
		if( !player )
		{
			return NULL;
		}

		int Container_ID = player.GetPersonalContainerID();
		
		if( Container_ID )
		{
			foreach(int i, bl_deposit_container Container: m_DepositContainer)
			{
				if( Container.GetContainerID() == Container_ID )
				{
					return Container;
				}
			}
		}

		return CreateDepositContainer( player );
	}

	static bool FindContainerByID( int ID )
	{
		if( ID )
		{
			foreach(int i, bl_deposit_container Container: m_DepositContainer)
			{
				if( Container.GetContainerID() == ID )
				{
					return true;
				}
			}
		}

		return false;
	}

};



ref bl_deposit_helper m_DepositHelper;
static bl_deposit_helper GetBLDepositHelper()
{
    if (!m_DepositHelper)
    {
        m_DepositHelper = new bl_deposit_helper;
    }
    return m_DepositHelper;
};