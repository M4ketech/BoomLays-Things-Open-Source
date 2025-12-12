class bl_coffee_machine_TRADER: bl_coffee_machine
{


	override string Get_KitByName()
	{
		return "";
	}

	override string Get_PrefabKitByName()
	{
		return "";
	}

	override bool CanPutInCargo( EntityAI parent )
    {
        return false;
    }
    
    override bool CanPutIntoHands(EntityAI parent)
    {
        return false;
    }

    override bool bl_Dismantle()
    {
    	return false;
    }

    void BuyCoffee()
    {
    	if ( HasCoffeeMug() )
    	{
    		return;
    	}

    	LockMug = true;

    	GetGame().GetCallQueue( CALL_CATEGORY_GAMEPLAY ).CallLater( SpawnCoffee, 1000, false );

    }

    void SpawnCoffee()
    {
    	bl_coffee_mug CoffeeMug = bl_coffee_mug.Cast( this.GetInventory().CreateAttachment( "bl_coffee_mug" ) );
    	RedOn();
    }

    override void MakeCoffeeSound()
    {
    	#ifndef SERVER
    	m_CoffeeMakingSound = SEffectManager.PlaySound( "BLBuyCoffee_SoundSet" , GetPosition() , 0 , 0 , false );
    	m_CoffeeMakingSound.SetSoundAutodestroy( true );
    	#endif
    	SoundSynchRemote();
    }

    override void RedOff()
	{
		if ( blink > 0 && blink )
		{
			SetObjectTexture( 1, RED_OFF );
			SetObjectMaterial( 1, OFF_MAT );
		}

		if (!t_off)
		{
			t_off = new Timer(CALL_CATEGORY_SYSTEM);
		}

		if ( blink < 14 )
		{
			t_off.Run( 1 , this, "RedOn", NULL, false);
			blink++;
		}
		else
		{
			GreenOn();
			blink = 0;
		}
	}

	override void SetActions()
	{
		super.SetActions();
		
		RemoveAction(Action_BL_MakeCoffee);
		AddAction(Action_BL_BuyCoffee);
	}

}