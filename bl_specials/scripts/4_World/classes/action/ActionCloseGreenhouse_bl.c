class ActionCloseGreenhouse_bl: ActionInteractBase
{
	void ActionCloseGreenhouse_bl()
	{
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONMOD_OPENDOORFW;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_ERECT | DayZPlayerConstants.STANCEMASK_CROUCH;
		m_HUDCursorIcon = CursorIcons.CloseHood;
	}

	override void CreateConditionComponents()  
	{
		m_ConditionItem = new CCINone;
		m_ConditionTarget = new CCTNone;
	}

	override string GetText()
	{
		return "#close";
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{
		Object target_object = target.GetObject();

		if ( target_object.IsItemBase() )
		{
			bl_greenhouse action_target = bl_greenhouse.Cast( target_object );

			if( action_target && action_target.MemoryPointExists( "doors1" ) )
			{
				string door_name = target.GetObject().GetActionComponentName(target.GetComponentIndex());

				if ( door_name.Contains("doors") )
				{
					vector door_point = action_target.ModelToWorld( action_target.GetMemoryPointPos( "doors1" ) );

					float distance = vector.Distance( door_point, player.GetPosition() );
				
					if ( distance <= 2.8 )
					{
						if( action_target.IsOpen() )
						{
							return true;
						}
					}
				}
			}
		}
		return false;
	}

	override void OnExecuteServer( ActionData action_data )
	{
		Object target_object = action_data.m_Target.GetObject();

		bl_greenhouse action_target = bl_greenhouse.Cast( target_object );

		if( action_target )
		{
			action_target.Close();
		}
	}

	override void OnEndServer( ActionData action_data )
	{
		bl_greenhouse action_target;
		
		if( bl_greenhouse.CastTo(action_target, action_data.m_Target.GetObject()) )
		{
			action_target.SoundSynchRemoteReset();
		}
	}
}