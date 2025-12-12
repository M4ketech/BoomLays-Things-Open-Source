modded class PlayerBase
{	

	protected int m_PersonalContainerID;
	protected bool m_HasActiveContainer;

	override void Init()
	{
		super.Init();
		
		RegisterNetSyncVariableInt("m_PersonalContainerID", int.MIN, int.MAX);
		RegisterNetSyncVariableBool("m_HasActiveContainer");	

	}

	override void OnSelectPlayer()
	{
		super.OnSelectPlayer();

		if( Get_BL_Item_Config().EnablePlayerDepot )
		{
			GetGame().GetCallQueue( CALL_CATEGORY_GAMEPLAY ).CallLater( SetPersonalContainerID, 500, false );
		}
		
	}

	void SetPersonalContainerID()
	{
		string sID = GetIdentity().GetPlainId();

		if ( sID )
		{
			string sub1 = sID.Substring(0, 8);
			string sub2 = sID.Substring(8, 8);

			m_PersonalContainerID = ( sub1.ToInt() + sub2.ToInt() );

			SetSynchDirty();

			GetGame().GetCallQueue( CALL_CATEGORY_GAMEPLAY ).CallLater( StoreActiveContainer, 1000, false );
	
		}
		else
		{
			GetGame().GetCallQueue( CALL_CATEGORY_GAMEPLAY ).CallLater( SetPersonalContainerID, 2000, false );
		}
		
	}

	int GetPersonalContainerID()
	{
		return m_PersonalContainerID;
	}

	void SetHasActiveContainer( bool active )
	{
		m_HasActiveContainer = active;

		SetSynchDirty();
	}

	bool HasActiveContainer()
	{
		return m_HasActiveContainer;
	}

	void StoreActiveContainer()
	{

		bl_deposit_container PlayersContainer;

		if( bl_deposit_container.CastTo(PlayersContainer, GetBLDepositHelper().GetDepositContainer( this ) ))
		{
			if( PlayersContainer.IsContainerOpen() )
			{
				PlayersContainer.ContainerToSafePlace( this );
			}
		}
	}
}


