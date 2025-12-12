modded class ActionConstructor
{
	override void RegisterActions(TTypenameArray actions)
	{
		super.RegisterActions(actions);

		actions.Insert(ActionFoldCarpet_bl);
		actions.Insert(ActionSitCarpet_bl);
		
	};
};
