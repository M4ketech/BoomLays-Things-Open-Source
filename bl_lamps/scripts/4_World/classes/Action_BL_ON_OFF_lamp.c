class Action_BL_turn_on_lamp: ActionInteractBase
{	
	void Action_BL_turn_on_lamp()
	{
		m_Text = "#switch_on";
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{
		Object targetObject = target.GetObject();
		ItemBase target_IB = ItemBase.Cast( targetObject );
		
		bl_wired_lamp lamp = bl_wired_lamp.Cast(target_IB);

		if ( lamp  &&  lamp.HasEnergyManager()  &&  lamp.GetCompEM().CanSwitchOn() )
		{
			return true;
		}
		
		return false;
	}

	override void OnExecuteServer( ActionData action_data )
	{
		Object targetObject = action_data.m_Target.GetObject();

		if (targetObject)
		{
			EntityAI target_EAI = EntityAI.Cast( targetObject );
			target_EAI.GetCompEM().SwitchOn();
		}
	}
};



class Action_BL_turn_off_lamp: ActionInteractBase
{	
	void Action_BL_turn_off_lamp()
	{
		m_Text = "#switch_off";
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{
		Object targetObject = target.GetObject();

		ItemBase target_IB = ItemBase.Cast( target.GetObject() );

		bl_wired_lamp lamp = bl_wired_lamp.Cast(target_IB);
		
		if ( lamp &&  lamp.HasEnergyManager()  &&  lamp.GetCompEM().CanSwitchOff() )
		{
			return true;
		}
		
		return false;
	}

	override void OnExecuteServer( ActionData action_data )
	{
		Object targetObject = action_data.m_Target.GetObject();
		if ( targetObject )
		{
			EntityAI target_EAI = EntityAI.Cast( targetObject );
			target_EAI.GetCompEM().SwitchOff();
		}
	}
};