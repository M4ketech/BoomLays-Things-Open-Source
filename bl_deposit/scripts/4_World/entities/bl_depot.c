class bl_deposit_point: ItemBase
{
	protected DepotTrigger Area;
	protected ref EffectSound m_SoundHideContainer;
	protected ref EffectSound m_SoundGetContainer;
	protected vector bl_ContainerSpawn;

	void bl_deposit_point()
	{
		bl_ContainerSpawn = this.ModelToWorld( this.GetMemoryPointPos( "spawn" ) );
		GetGame().GetCallQueue( CALL_CATEGORY_GAMEPLAY ).CallLater( CreateTrigger, 1000, false );
	}

	void CreateTrigger()
	{
		if( Get_BL_Item_Config().EnablePlayerDepot )
		{
			Area = DepotTrigger.Cast(GetGame().CreateObject("DepotTrigger", GetContainerSpawn() ));
		}
		
	}

//	void ~bl_deposit_point()
//	{
//		if( Area )
//		{
//			GetGame().ObjectDelete( Area );
//		}
//	}

	vector GetContainerSpawn()
	{
		return this.GetPosition() + bl_ContainerSpawn;
	}

	override bool CanPutInCargo( EntityAI parent )
	{
		return false;
	}
	
	override bool CanPutIntoHands( EntityAI parent )
	{
		return false;
	}

	void SoundGetContainer()
    {

    }

    void SoundHideContainer()
    {

    }

	override void SetActions()
	{
		super.SetActions();
		
		AddAction(ActionDepot_BL);
	}

};

class bl_large_depot: bl_deposit_point
{

	override void SoundGetContainer()
    {
    	#ifndef SERVER
    	m_SoundGetContainer = SEffectManager.PlaySound( "BLDepotOpen_SoundSet" , GetPosition() , 0 , 0 , false );
    	m_SoundGetContainer.SetSoundAutodestroy( true );
    	#endif
    }

    override void SoundHideContainer()
    {
    	#ifndef SERVER
    	m_SoundHideContainer = SEffectManager.PlaySound( "BLDepotClose_SoundSet" , GetPosition() , 0 , 0 , false );
    	m_SoundHideContainer.SetSoundAutodestroy( true );
    	#endif
    }

};

class bl_small_depot: bl_deposit_point
{

	override void SoundGetContainer()
    {
    	#ifndef SERVER
    	m_SoundGetContainer = SEffectManager.PlaySound( "BLDepotOpen_SoundSet" , GetPosition() , 0 , 0 , false );
    	m_SoundGetContainer.SetSoundAutodestroy( true );
    	#endif
    }

    override void SoundHideContainer()
    {
    	#ifndef SERVER
    	m_SoundHideContainer = SEffectManager.PlaySound( "BLDepotClose_SoundSet" , GetPosition() , 0 , 0 , false );
    	m_SoundHideContainer.SetSoundAutodestroy( true );
    	#endif
    }

};