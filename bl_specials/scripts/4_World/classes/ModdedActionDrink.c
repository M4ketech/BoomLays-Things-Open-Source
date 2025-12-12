#ifdef MEDICALATTENTION_CORE
modded class ActionDrink extends ActionConsume
{
	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{
		if( item.GetType() == "bl_coffee_mug")
		{
			player.InsertAgent(MedicalAttentionAgents.TIREDNESS, -1);
		}

		return true;
	}
};
#endif
