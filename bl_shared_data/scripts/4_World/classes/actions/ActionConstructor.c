modded class ActionConstructor
{
	override void RegisterActions(TTypenameArray actions)
	{
		super.RegisterActions(actions);
		
		actions.Insert( Action_BL_dismantle_thing );
		actions.Insert( Action_BL_open_close_thing );
	};
};
