class ActionDepot_BL: ActionInteractBase
{
	protected bool open_depot;

	void ActionDepot_BL()
	{
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONMOD_INTERACTONCE;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_ERECT | DayZPlayerConstants.STANCEMASK_CROUCH;
		m_HUDCursorIcon = CursorIcons.CloseHood;
	}

	override string GetText()
	{
		return m_Text;
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{
		Object target_object = target.GetObject();

		if ( !target_object.IsItemBase() )
		{
			return false;
		}

		if ( !Get_BL_Item_Config().EnablePlayerDepot )
		{
			return false;
		}

		bl_deposit_point DepPoint;

		if ( bl_deposit_point.CastTo( DepPoint, target_object ) )
		{
			
			if( player.HasActiveContainer() )
			{
				m_Text = "#end_deposit";
				open_depot = false;
				return true;
			}
			else
			{
				m_Text = "#open_depot";
				open_depot = true;
				return true;
			}
		}

		return false;

	}

	override void OnExecuteServer( ActionData action_data )
	{
		bl_deposit_container PlayersContainer;
		PlayerBase player = action_data.m_Player;

		if( !player.HasActiveContainer() )
		{
			bl_deposit_point DepPoint;
	
			if( !bl_deposit_point.CastTo( DepPoint, action_data.m_Target.GetObject() ) )
			{
				return;
			}
	
			if ( bl_deposit_container.CastTo( PlayersContainer, GetBLDepositHelper().GetDepositContainer( player )))
			{
				PlayersContainer.ContainerToPlayer( player, DepPoint.GetContainerSpawn() );
			}
		}
		else
		{
			if ( bl_deposit_container.CastTo( PlayersContainer, GetBLDepositHelper().GetDepositContainer( player )))
			{
				PlayersContainer.ContainerToSafePlace( player );
			}
		}
		
	}

	override void OnExecuteClient( ActionData action_data )
	{
		bl_deposit_point action_target = bl_deposit_point.Cast( action_data.m_Target.GetObject() );

		if( action_target )
		{
			if ( open_depot )
			{
				action_target.SoundGetContainer();
			}
			else
			{
				action_target.SoundHideContainer();
			}
	
		}
	}
	
	override void OnEndServer( ActionData action_data )
	{

		bl_deposit_point action_target = bl_deposit_point.Cast( action_data.m_Target.GetObject() );

		if( action_target )
		{
			action_target.SoundSynchRemoteReset();
		}

	}
}