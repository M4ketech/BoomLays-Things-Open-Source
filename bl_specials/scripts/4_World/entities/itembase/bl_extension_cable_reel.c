class bl_extension_cable_reel: bl_placeable
{

	static string	LED_ON = "bl_specials\\coffe_machine\\data\\glow_red.rvmat";
	static string	LED_OFF = "bl_specials\\extension_cable\\data\\cable_reel.rvmat";
	protected bool m_working = false;
	bool m_ForceIntoHands;

	void bl_extension_cable_reel () 
	{
		RegisterNetSyncVariableBool("m_working");
		RegisterNetSyncVariableBool("m_IsSoundSynchRemote");
		RegisterNetSyncVariableBool("m_IsPlaceSound");
	}

	override bool IsElectricAppliance()
	{
		return true;
	}

	override bool CanRemoveFromHands( EntityAI player ) 
	{
		return true;
	}

//	override bool CanPutInCargo( EntityAI parent )
//	{
//		if ( !super.CanPutInCargo(parent) )
//		{
//			return false;
//		}
//
//		EntityAI owner_EAI = GetHierarchyParent();
//		if ( owner_EAI  &&  owner_EAI.IsKindOf("Fence"))
//		{
//			return true;
//		}
//
//		if( GetCompEM().GetPluggedDevicesCount() > 0 || GetCompEM().IsPlugged() )
//		{
//			return false;
//		}
//
//		return !GetCompEM().IsWorking();
//	}
//
//	bool GetWorkingState()
//	{
//		return m_working;
//	}
//	override void OnWorkStart()
//	{
//		SetObjectMaterial( 1, LED_ON );
//		m_working = true;
//		SetSynchDirty();
//	}
//	override void OnWorkStop()
//	{
//		SetObjectMaterial( 1, LED_OFF );
//		m_working = false;
//		SetSynchDirty();
//	}
//
//	override bool CanPutIntoHands ( EntityAI player ) 
//	{
//		if ( !super.CanPutIntoHands( parent ) )
//		{
//			return false;
//		}
//
//		EntityAI owner_EAI = GetHierarchyParent();
//		if ( owner_EAI  &&  owner_EAI.IsKindOf("Fence"))
//		{
//			return true;
//		}
//
//		//if( GetCompEM().GetPluggedDevicesCount() > 0 )
//		//{
//		//	return false;
//		//}
//		
//		return !GetCompEM().IsWorking();
//
//	}

	override bool CanPutInCargo( EntityAI parent )
	{
		if ( !super.CanPutInCargo(parent) ) {return false;}
		EntityAI owner_EAI = GetHierarchyParent();
		if ( owner_EAI  &&  owner_EAI.IsKindOf("Fence"))
		{
			return true;
		}
		
		bool allow_into_inv = !GetCompEM().IsPlugged();
		return allow_into_inv;
	}

	override void OnInventoryEnter(Man player)
	{
		super.OnInventoryEnter(player);
		
		PlayerBase player_PB;
		Class.CastTo(player_PB, player);
		if (player_PB.GetItemInHands() == this && GetCompEM().IsPlugged())
		{
			return;
		}
		
		GetCompEM().UnplugAllDevices();		
		
		if ( !player_PB.IsPlacingLocal() )
		{
			GetCompEM().UnplugThis();
		}
	}

	void ForceIntoHandsNow( PlayerBase player ) 
	{
		m_ForceIntoHands = true;
		player.LocalTakeEntityToHands(this); // Local, because ForceIntoHandsNow is executed on both, Client and Server
		m_ForceIntoHands = false;
	}

	override bool CanPutIntoHands ( EntityAI player ) 
	{
		if ( !super.CanPutIntoHands( parent ) )
		{
			return false;
		}
		if ( m_ForceIntoHands )
		{
			return true;
		}
		else
		{
			EntityAI owner_EAI = GetHierarchyParent();
			if ( owner_EAI  &&  owner_EAI.IsKindOf("Fence"))
			{
				return true;
			}
		}
		
		return true;
	}

	override string GetPlaceSoundset()
	{
		return "placeCableReel_SoundSet";
	}

	override void OnVariablesSynchronized()
	{
		super.OnVariablesSynchronized();
						
		if ( IsPlaceSound() )
		{
			PlayPlaceSound();
		}
	}
	
	override void SetActions()
	{
		super.SetActions();
		RemoveAction(ActionTakeItemToHands);
		
		//AddAction(ActionClapBearTrapWithThisItem);
		AddAction(ActionPlugIn);
		AddAction(ActionPlugTargetIntoThis);
		AddAction(ActionTogglePlaceObject);
		AddAction(ActionPullOutPlug);
		AddAction(ActionUnplugThisByCord);
		AddAction(ActionRepositionPluggedItem);
		AddAction(ActionPlaceObject);
		AddAction(ActionTakeItemToHands);
		//AddAction(Action_BL_CableReel_OnOff);
	}

};