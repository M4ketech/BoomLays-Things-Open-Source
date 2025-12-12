class Action_BL_TakeFromLogStorage: ActionInteractBase
{
	void Action_BL_TakeFromLogStorage()
	{
		m_CommandUID        = DayZPlayerConstants.CMD_ACTIONMOD_PICKUP_HANDS;
		m_CommandUIDProne	= DayZPlayerConstants.CMD_ACTIONFB_PICKUP_HANDS;
		m_Text = "#take_to_hands ";
	}

	override void CreateConditionComponents()  
	{
		m_ConditionItem = new CCINone;
		m_ConditionTarget = new CCTObject(UAMaxDistances.DEFAULT);
	}	
	
	override bool HasProneException()
	{
		return true;
	}

	override string GetText()
	{
		return "#take_to_hands";
	}
	
	override typename GetInputType()
	{
		return ContinuousInteractActionInput;
	}
	
	override bool HasProgress()
	{
		return false;
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{

		bl_logstorage target_entity;
		Object item_in_hands;

		if ( bl_logstorage.CastTo( target_entity, target.GetObject() ) && !Object.CastTo( item_in_hands, player.GetHumanInventory().GetEntityInHands() ) )
		{
			return target_entity.HasWoodenLogs();
		}

		return false;

	}
	
	override bool CanContinue( ActionData action_data )
	{
		return true;
	}
	
	override void OnExecute( ActionData action_data )
	{

		bl_logstorage ntarget;
		WoodenLog LogToTake;

		if ( bl_logstorage.CastTo( ntarget, action_data.m_Target.GetObject() ))
		{
			LogToTake = ntarget.GetSingleLog();

			if ( LogToTake )
			{
				LogToTake.SplitIntoStackMaxHandsClient( action_data.m_Player );
			}

			ntarget.CountLogs();

		}

	}
	
	override void CreateAndSetupActionCallback( ActionData action_data )
	{

		ActionBaseCB callback;

		Class.CastTo(callback, action_data.m_Player.StartCommand_Action(DayZPlayerConstants.CMD_ACTIONFB_PICKUP_HEAVY,GetCallbackClassTypename(),DayZPlayerConstants.STANCEMASK_ERECT));

		callback.SetActionData(action_data); 
		callback.InitActionComponent();
		action_data.m_Callback = callback;
	}
	
		
	override bool CanBeUsedOnBack()
	{
		return false;
	}
};
