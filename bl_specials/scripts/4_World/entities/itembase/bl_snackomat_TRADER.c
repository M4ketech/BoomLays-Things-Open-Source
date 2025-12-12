class bl_snackomat_TRADER: bl_thing
{

	protected ref EffectSound m_BuySnackSound;
	protected ref EffectSound m_HitMachineSound;
	protected bool MachineIsBlocked = false;

	int m_SnackAmount;
	bool HasInfiniteSnacks = false;

	void bl_snackomat_TRADER()
	{
		m_SnackAmount = Get_BL_Item_Config().MaxSnackAmount;

		if( m_SnackAmount == 0 )
		{
			HasInfiniteSnacks = true;
		}

		RegisterNetSyncVariableBool("MachineIsBlocked");
		RegisterNetSyncVariableInt("m_SnackAmount");
	}

	bool HasSnacksLeft()
	{
		if( HasInfiniteSnacks )
		{
			return true;
		}
		else
		{
			if( m_SnackAmount > 0 )
			{
				return true;
			}
		}

		return false;
	}

	bool GetMachineIsBlocked()
	{
		return MachineIsBlocked;
	}

	void SetMachineIsBlocked( bool x )
	{
		MachineIsBlocked = x;
	}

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

    void BuySnack()
    {
    	SetMachineIsBlocked( true );
    	SetSynchDirty();
    	GetGame().GetCallQueue( CALL_CATEGORY_GAMEPLAY ).CallLater( SpawnSnack, 2200, false );
    }

    string GetRandomSnack( PlayerBase player )
    {

    	TStringArray AllSlots = { "Snacks", "Zagorky", "Chocolate" };

    	TStringArray EmptySlots = new TStringArray;

    	TStringArray Snacks = { "bl_potatochips_classic", "bl_potatochips_bbq", "bl_potatochips_onion", "bl_potatochips_hot", "Crackers", "SaltySticks", "Chips" };
    	TStringArray Zagorky = { "bl_candy_toffee", "Zagorky", "ZagorkyChocolate", "ZagorkyPeanuts" };
    	TStringArray Chocolate = { "bl_candy_nutty", "bl_candy_dark", "bl_candy_milk" };

    	foreach( int i, string slotname: AllSlots )
    	{
    		EntityAI Item;
    		if( !EntityAI.CastTo( Item, this.GetInventory().FindAttachment( InventorySlots.GetSlotIdFromString( slotname ) ) ) )
    		{
    			EmptySlots.Insert( slotname );
    		}
    	}

     	int length = EmptySlots.Count();
     	if ( length < 1 )
     	{
     		if ( player )
     		{
     			NotificationSystem.SendNotificationToPlayerExtended( player, 2, "No free Slots Available.", "You need to take your bought snacks first, before you can buy more.", "set:bl_shared_data image:snacks");
     		}
     		return "ERROR";
     	}
     	else
    	{
    		switch( EmptySlots[ Math.RandomInt( 0, length ) ] )
    		{
    			case "Snacks":
    				return Snacks[ Math.RandomInt( 0, Snacks.Count() ) ];
    				break;

    			case "Zagorky":
    				return Zagorky[ Math.RandomInt( 0, Zagorky.Count() ) ];
    				break;

    			case "Chocolate":
    				return Chocolate[ Math.RandomInt( 0, Chocolate.Count() ) ];
    				break;
    		}
    	}

    	return "ERROR";
    }

    void SpawnSnack()
    {
    	PlayerBase player = PlayerBase.Cast( GetGame().GetPlayer() );
    	string Snack = GetRandomSnack( player );

    	if( Snack != "ERROR" )
    	{
    		if ( m_SnackAmount > 0 )
    		{
    			m_SnackAmount--;

    			if ( m_SnackAmount == 0 )
    			{
    				SetAnimationPhase("snacks",1);
    			}
    		}
    		Edible_Base m_Edible = Edible_Base.Cast( this.GetInventory().CreateAttachment( Snack ) );
    	}

    	SetMachineIsBlocked( false );
    	SetSynchDirty();
    }

    void BuySnackSound()
    {
    	#ifndef SERVER
    	m_BuySnackSound = SEffectManager.PlaySound( "BLBuySnack_SoundSet" , GetPosition() , 0 , 0 , false );
    	m_BuySnackSound.SetSoundAutodestroy( true );
    	#endif
    	SoundSynchRemote();
    }

    void PlayHitSound()
    {
    	#ifndef SERVER
    	m_HitMachineSound = SEffectManager.PlaySound( "BLHit_SoundSet" , GetPosition() , 0 , 0 , false );
    	m_HitMachineSound.SetSoundAutodestroy( true );
    	#endif
    }

	override void SetActions()
	{
		super.SetActions();

		AddAction(Action_BL_BuySnack);
		//AddAction(Action_BL_HitMachine);
	}

}