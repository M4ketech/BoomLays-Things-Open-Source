class bl_cercestis_mirabilis: bl_plant
{
	void bl_ficus_bonsai()
	{
		m_HalfExtents = Vector(0.15,0.25,0.4);
	}
	
	override int GetDamageSystemVersionChange()
	{
		return 110;
	}
};