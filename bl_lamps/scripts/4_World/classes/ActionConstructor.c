modded class ActionConstructor
{
	override void RegisterActions(TTypenameArray actions)
	{
		super.RegisterActions(actions);
		
		actions.Insert( Action_BL_raise_lower_lamp );
		actions.Insert( Action_BL_turn_on_lamp );
		actions.Insert( Action_BL_turn_off_lamp );

	};
};
