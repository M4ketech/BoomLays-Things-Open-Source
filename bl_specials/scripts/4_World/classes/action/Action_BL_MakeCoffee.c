class Action_BL_MakeCoffee: ActionInteractBase
{

	void Action_BL_MakeCoffee()
	{
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONMOD_INTERACTONCE;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_ERECT | DayZPlayerConstants.STANCEMASK_CROUCH;
		m_HUDCursorIcon = CursorIcons.CloseHood;
	}

	override string GetText()
	{
		return "#make_coffee";
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{
		Object target_object = target.GetObject();
		
		if ( target_object.IsItemBase() )
		{
			bl_coffee_machine CoffeeMachine;

			if( bl_coffee_machine.CastTo(CoffeeMachine, target_object) )
			{
				if( CoffeeMachine.CanMakeCoffee() )
				{
					return true;
				}
			}
		}

		return false;

	}

	override void OnExecuteServer( ActionData action_data )
	{

		bl_coffee_machine action_target;

		if( bl_coffee_machine.CastTo(action_target, action_data.m_Target.GetObject()) )
		{
			action_target.MakeCoffee();
		}

	}

	override void OnExecuteClient( ActionData action_data )
	{

		bl_coffee_machine action_target;

		if( bl_coffee_machine.CastTo(action_target, action_data.m_Target.GetObject()) )
		{
			action_target.MakeCoffeeSound();
		}

	}
	
	override void OnEndServer( ActionData action_data )
	{

		bl_coffee_machine action_target;

		if( bl_coffee_machine.CastTo(action_target, action_data.m_Target.GetObject()) )
		{
			action_target.SoundSynchRemoteReset();
		}

	}
}