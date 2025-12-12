class bl_coffee_machine: bl_thing
{
	static string 	RED_ON = "#(argb,8,8,3)color(0.658824,0,0,1.0,CO)";
	static string	RED_OFF = "#(argb,8,8,3)color(0.392157,0,0,1.0,co)";
	static string	RED_MAT = "bl_specials\\coffe_machine\\data\\glow_red.rvmat";


	static string 	GREEN_ON = "#(argb,8,8,3)color(0,0.501961,0,1.0,co)";
	static string 	GREEN_OFF = "#(argb,8,8,3)color(0,0.290196,0,1.0,co)";
	static string	GREEN_MAT = "bl_specials\\coffe_machine\\data\\glow_green.rvmat";

	static string	OFF_MAT = "bl_specials\\coffe_machine\\data\\coffee_m.rvmat";


	protected ref EffectSound m_CoffeeMakingSound;

	protected ref Timer t_red;
	protected ref Timer t_off;

	protected int blink = 0;

	protected bool LockMug = false;

	override string Get_KitByName()
	{
		return "bl_coffee_machine_Kit";
	}

	override string Get_PrefabKitByName()
	{
		return "bl_coffee_machine_Kit";
	}

	override bool CanPutInCargo( EntityAI parent )
    {
        return false;
    }
    
    override bool CanPutIntoHands(EntityAI parent)
    {
        return false;
    }

    EntityAI GetCoffeeBag()
    {
    	EntityAI CoffeeBag;

		for (int i = 0; i < GetInventory().AttachmentCount(); i++)
		{
			if( EntityAI.CastTo(CoffeeBag, GetInventory().GetAttachmentFromIndex(i) ) )
			{
				return CoffeeBag;
			}
		}

		return NULL;
    }

    bool HasCoffeeMug()
    {
    	bl_coffee_mug CoffeeMug;

		for (int i = 0; i < GetInventory().AttachmentCount(); i++)
		{
			if( bl_coffee_mug.CastTo(CoffeeMug, GetInventory().GetAttachmentFromIndex(i) ) )
			{
				return true;
			}
		}

		return false;
    }

    override bool CanReleaseAttachment(EntityAI attachment)
	{
		if( attachment.GetType() == "bl_coffee_mug")
		{
			return !LockMug;
		}

		return super.CanReleaseAttachment( attachment );
	}

    void MakeCoffee()
    {
    	
    	if (!CanMakeCoffee())
    	{
    		return;
    	}

    	bl_coffee_mug CoffeeMug = bl_coffee_mug.Cast( this.GetInventory().CreateAttachment( "bl_coffee_mug" ) );
    	bl_coffee_bag CoffeeBag = bl_coffee_bag.Cast( GetCoffeeBag() );

    	if ( CoffeeMug )
    	{
    		CoffeeBag.AddQuantity( -10 );
    		this.AddQuantity( -300 );
    		LockMug = true;
    		RedOn();
    	}
	
    }

    void MakeCoffeeSound()
    {
    	#ifndef SERVER
    	m_CoffeeMakingSound = SEffectManager.PlaySound( "BLMakeCoffee_SoundSet" , GetPosition() , 0 , 0 , false );
    	m_CoffeeMakingSound.SetSoundAutodestroy( true );
    	#endif
    }

    bool CanMakeCoffee()
    {
    	//if (!GetCompEM().CanWork() )
    	//{
    	//	return false;
    	//}

    	if( HasCoffeeMug() )
    	{
    		return false;
    	}

    	bl_coffee_bag CoffeeBag;
    	if( !bl_coffee_bag.CastTo(CoffeeBag, GetCoffeeBag() ) )
    	{
    		return false;
    	}

    	float Water = this.GetQuantity();
    	if( Water < 299 )
    	{
    		return false;
    	}

    	return true;

    }

	void RedOn()
	{
		if (!t_red)
		{
			t_red = new Timer(CALL_CATEGORY_SYSTEM);
		}

		if ( !t_red.IsRunning() )
		{
			SetObjectTexture( 1, RED_ON );
			SetObjectMaterial( 1, RED_MAT );
			t_red.Run( 1 , this, "RedOff", NULL, false);
			blink++;
		}

		//GetCompEM().SwitchOn();
	}

	void RedOff()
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

	void GreenOn()
	{
		SetObjectTexture( 1, RED_OFF );
		SetObjectMaterial( 1, OFF_MAT );
		SetObjectTexture( 2, GREEN_ON );
		SetObjectMaterial( 2, GREEN_MAT );
		LockMug = false;

		//GetCompEM().SwitchOff();
	}

	void AllOff()
	{
		SetObjectTexture( 1, RED_OFF );
		SetObjectMaterial( 1, OFF_MAT );
		SetObjectTexture( 2, GREEN_OFF );
		SetObjectMaterial( 2, OFF_MAT );		
	}

	override void EEItemDetached(EntityAI item, string slot_name)
	{
		super.EEItemDetached( item, slot_name );

		if ( item.GetType() == "bl_coffee_mug" )
		{
			AllOff();
		}
	}

	override void SetActions()
	{
		super.SetActions();
		
		AddAction(Action_BL_MakeCoffee);
	}

}