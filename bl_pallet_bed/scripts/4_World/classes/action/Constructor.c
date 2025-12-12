modded class ActionConstructor
{
	override void RegisterActions(TTypenameArray actions)
	{
		super.RegisterActions(actions);
		actions.Insert(ActionOpenBed_bl);
		actions.Insert(ActionCloseBed_bl);
		actions.Insert(ActionDismantleBed_bl);
		actions.Insert(ActionSleepBed_bl);
	};
};
