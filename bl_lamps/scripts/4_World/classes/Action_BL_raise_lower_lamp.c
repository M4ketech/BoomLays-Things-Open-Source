class Action_BL_raise_lower_lamp: ActionInteractBase
{

	void Action_BL_raise_lower_lamp()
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

		if ( target_object.IsItemBase() && target_object.IsInherited( bl_desk_lamp ) )
		{
			bl_desk_lamp action_target = bl_desk_lamp.Cast( target_object );

			if ( action_target.IsRaised() )
			{
				m_Text = "#lower";
				return true;
			}
			else
			{
				m_Text = "#raise";
				return true;
			}
		}

		return false;

	}

	override void OnExecuteServer( ActionData action_data )
	{

		bl_desk_lamp action_target = bl_desk_lamp.Cast( action_data.m_Target.GetObject() );

		if( action_target && action_target.IsRaised() )
		{
			action_target.BL_Lower();
		}
		else
		{
			action_target.BL_Raise();
		}
		
	}
	
	override void OnEndServer( ActionData action_data )
	{

		bl_desk_lamp action_target = bl_desk_lamp.Cast( action_data.m_Target.GetObject() );

		if( action_target )
		{
			action_target.SoundSynchRemoteReset();
		}

	}
}