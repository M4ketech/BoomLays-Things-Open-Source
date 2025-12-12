class bl_rain_collector : bl_thing
{

	ref RainProcurementManager m_RainProcurement;
	protected CanisterGasoline m_Canister;

	void bl_rain_collector()
	{
		
	}

	override string Get_KitByName()
	{
		return "bl_rain_collector_Kit";
	}

	override string Get_RessourceType()
	{
		return "Fabric";
	}

	override int Get_RessourceAmount()
	{
		return 4;
	}

	override bool IsOpen()
	{
		return true;
	}

	override bool CanPutInCargo( EntityAI parent )
	{
        return false;
	}
	
	override bool CanPutIntoHands( EntityAI parent )
	{
        return false;
	}

	override void EEItemAttached(EntityAI item, string slot_name)
	{
		super.EEItemAttached( item, slot_name );

		if (item.IsKindOf( "CanisterGasoline" ))
		{
			m_Canister = CanisterGasoline.Cast( item );

			if ( !MiscGameplayFunctions.IsUnderRoof( this ) )
			{
				m_RainProcurement = new RainProcurementManager( m_Canister );
				if ( m_RainProcurement )
				{
					m_RainProcurement.InitRainProcurement();
				}
			}
		}
	}

	override void EEItemDetached(EntityAI item, string slot_name)
	{
		super.EEItemDetached( item, slot_name );

		if (item.IsKindOf( "CanisterGasoline" ))
		{
			if ( m_RainProcurement )
			{
				m_RainProcurement.StopRainProcurement();
			}
		}
	}
};

