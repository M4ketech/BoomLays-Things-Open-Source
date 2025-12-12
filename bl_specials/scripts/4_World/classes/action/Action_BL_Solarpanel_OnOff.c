class Action_BL_Solarpanel_OnOff: ActionInteractBase
{

	void Action_BL_Solarpanel_OnOff()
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

		if ( target_object.IsItemBase() )
		{
			bl_solar_panel action_target = bl_solar_panel.Cast( target_object );

			if( action_target )
			{
				if ( action_target.GetCompEM().IsWorking() )
				{
					m_Text = "#turn_off";
					return true;
				}
				else
				{
					if ( action_target.HasBattery() )
					{
						m_Text = "#turn_on";
						return true;
					}
				}
			}
		}

		return false;

	}

	override void OnExecuteServer( ActionData action_data )
	{

		bl_solar_panel action_target = bl_solar_panel.Cast( action_data.m_Target.GetObject() );

		if( action_target && action_target.GetCompEM().IsWorking() )
		{
			action_target.GetCompEM().SwitchOff();
		}
		else
		{
			if ( action_target.HasBattery() )
			{
				action_target.GetCompEM().SwitchOn();
			}
		}
		
	}
	
	override void OnEndServer( ActionData action_data )
	{

		bl_solar_panel action_target = bl_solar_panel.Cast( action_data.m_Target.GetObject() );

		if( action_target )
		{
			action_target.SoundSynchRemoteReset();
		}

	}
}