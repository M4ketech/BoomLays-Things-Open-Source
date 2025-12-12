modded class RainProcurementManager
{
	protected CanisterGasoline m_Canister;

	void RainProcurementManager( ItemBase procuring_item )
	{
		m_ProcuringItem = procuring_item;

		if ( m_ProcuringItem.IsKindOf( "CanisterGasoline") )
		{
			m_Canister = CanisterGasoline.Cast( procuring_item );
		}

	}
	
	// ----------------------------------------------------------------------------------------
	override void InitRainProcurement()
	{
		if ( m_Canister )
		{
			m_IsUnderRoof = false;
			m_UpdateTimer = new Timer();
			m_UpdateTimer.Run( 10, this, "RainProcurementCheck", NULL, true ); 
		}
		else
		{
			super.InitRainProcurement();
		}

	}

	override void RainProcurementCheck()
	{	
		
		if ( m_Canister )
		{
			float rain_intensity = GetGame().GetWeather().GetRain().GetActual();
			float fill_per_update = 0;

			fill_per_update = ( RAIN_COEFFICIENT * rain_intensity ) * Get_BL_Item_Config().RainCollectorEfficiency;

			if ( rain_intensity > 0 ) 
			{
				if ( m_Canister.GetQuantity() < m_Canister.GetQuantityMax() )
				{
					Liquid.FillContainerEnviro( m_Canister, LIQUID_WATER, fill_per_update );
				}
				else
				{		
					StopRainProcurement();				
				}
			}
		}
		else
		{
			super.RainProcurementCheck();
		}
	}
}