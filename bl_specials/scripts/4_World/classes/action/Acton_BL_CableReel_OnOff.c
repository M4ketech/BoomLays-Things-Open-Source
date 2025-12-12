//Zclass Action_BL_CableReel_OnOff: ActionInteractBase
//Z{
//Z
//Z	void Action_BL_CableReel_OnOff()
//Z	{
//Z		m_CommandUID = DayZPlayerConstants.CMD_ACTIONMOD_INTERACTONCE;
//Z		m_StanceMask = DayZPlayerConstants.STANCEMASK_ERECT | DayZPlayerConstants.STANCEMASK_CROUCH;
//Z		m_HUDCursorIcon = CursorIcons.CloseHood;
//Z	}
//Z
//Z	override string GetText()
//Z	{
//Z		return m_Text;
//Z	}
//Z
//Z	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
//Z	{
//Z		Object target_object = target.GetObject();
//Z
//Z		if ( target_object.IsItemBase() )
//Z		{
//Z			bl_extension_cable_reel action_target;
//Z
//Z			if( bl_extension_cable_reel.CastTo( action_target, target_object ) )
//Z			{
//Z				if ( action_target.GetWorkingState() )
//Z				{
//Z					m_Text = "#turn_off";
//Z					return true;
//Z				}
//Z				else
//Z				{
//Z					if ( !action_target.GetWorkingState() )
//Z					{
//Z						m_Text = "#turn_on";
//Z						return true;
//Z					}
//Z				}
//Z			}
//Z		}
//Z
//Z		return false;
//Z
//Z	}
//Z
//Z	override void OnExecuteServer( ActionData action_data )
//Z	{
//Z
//Z		bl_extension_cable_reel action_target;
//Z
//Z		if(bl_extension_cable_reel.CastTo( action_target, action_data.m_Target.GetObject()))
//Z		{
//Z			if( action_target.GetCompEM().IsWorking() )
//Z			{
//Z				action_target.GetCompEM().SwitchOff();
//Z			}
//Z			else
//Z			{
//Z				action_target.GetCompEM().SwitchOn();
//Z			}
//Z		}		
//Z	}
//Z	
//Z	override void OnEndServer( ActionData action_data )
//Z	{
//Z
//Z		bl_extension_cable_reel action_target;
//Z
//Z		if(bl_extension_cable_reel.CastTo( action_target, action_data.m_Target.GetObject()))
//Z		{
//Z			action_target.SoundSynchRemoteReset();
//Z		}
//Z
//Z	}
//Z}//Z