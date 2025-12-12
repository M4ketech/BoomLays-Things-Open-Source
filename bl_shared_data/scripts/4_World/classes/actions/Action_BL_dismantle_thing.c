class Action_BL_dismantle_thing_CB : ActionContinuousBaseCB
{
	override void CreateActionComponent()
	{
		float time = SetCallbackDuration(m_ActionData.m_MainItem);
		m_ActionData.m_ActionComponent = new CAContinuousTime( time );
	}
	
	float SetCallbackDuration( ItemBase item )
	{
		return UATimeSpent.BASEBUILDING_DECONSTRUCT_FAST;
	}
};

class Action_BL_dismantle_thing: ActionContinuousBase
{

	void Action_BL_dismantle_thing()
	{
		m_CallbackClass = Action_BL_dismantle_thing_CB;
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONFB_CRAFTING;
		m_FullBody = true;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_CROUCH;	
		
		m_SpecialtyWeight = UASoftSkillsWeight.ROUGH_HIGH;
		m_Text = "#dismantle";
	}

	override void CreateConditionComponents()  
	{	
		m_ConditionItem = new CCINonRuined;
		m_ConditionTarget = new CCTNonRuined( UAMaxDistances.DEFAULT );
	}

	override bool CanBeUsedLeaning()
	{
		return false;
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{	
		
		if (player.GetBrokenLegs() == eBrokenLegs.BROKEN_LEGS)
			return false;

		bl_thing ActionItem = bl_thing.Cast( target.GetObject() );		

		if ( ActionItem )
		{
			//if ( ActionItem.IsKindOf("bl_trashcan_Static") || ActionItem.IsKindOf("bl_painting") )
			//{
			//	return false;
			//}

			if ( !ActionItem.bl_Dismantle() )
			{
				return false;
			}

			TStringArray Tools = Get_BL_General_Config().DismantleFurnitureTools;

			foreach(int i, string Tool: Tools)
			{
				if ( item.IsKindOf( Tool ) )
				{
					return ActionItem.IsCargoEmpty();
				}
			}
		}

		return false;
	}

	override void OnFinishProgressServer( ActionData action_data ) 
	{

		bl_thing ActionItem = bl_thing.Cast( action_data.m_Target.GetObject() );

		if ( ActionItem )
		{

			if ( Get_BL_Crafting_Config().UseCrafting )
			{
				action_data.m_MainItem.DecreaseHealth( 4, false );

				switch(ActionItem.Get_KitByName())
				{
					case "bl_pallet_sofa_Kit":
						if ( Get_BL_Crafting_Config().SofaKitCrafting )
						{
							Give_crafted_Kit( ActionItem );
						}
						else
						{
							Give_prefab_Kit( ActionItem );
						}
						break;
			
					case "bl_pallet_bed_Kit":
						if ( Get_BL_Crafting_Config().BedKitCrafting )
						{
							Give_crafted_Kit( ActionItem );
						}
						else
						{
							Give_prefab_Kit( ActionItem );
						}
						break;

					case "bl_pallet_table_Kit":
						if ( Get_BL_Crafting_Config().TableKitCrafting )
						{
							Give_crafted_Kit( ActionItem );
						}
						else
						{
							Give_prefab_Kit( ActionItem );
						}
						break;

					case "bl_pallet_cabinet_Kit":
						if ( Get_BL_Crafting_Config().CabinetKitCrafting )
						{
							Give_crafted_Kit( ActionItem );
						}
						else
						{
							Give_prefab_Kit( ActionItem );
						}
						break;

					case "bl_pallet_box_Kit":
						if ( Get_BL_Crafting_Config().BoxKitCrafting )
						{
							Give_crafted_Kit( ActionItem );
						}
						else
						{
							Give_prefab_Kit( ActionItem );
						}
						break;

					case "bl_stove_Kit":
						if ( Get_BL_Crafting_Config().StoveKitCrafting )
						{
							Give_crafted_Kit( ActionItem );
						}
						else
						{
							Give_prefab_Kit( ActionItem );
						}
						break;

					case "bl_rain_collector_Kit":
						if ( Get_BL_Crafting_Config().CollectorKitCrafting )
						{
							Give_crafted_Kit( ActionItem );
						}
						else
						{
							Give_prefab_Kit( ActionItem );
						}
						break;

					case "bl_special_item_Kit":
						if ( Get_BL_Crafting_Config().SpecialKitCrafting )
						{
							Give_crafted_Kit( ActionItem );
						}
						else
						{
							Give_prefab_Kit( ActionItem );
						}
						break;
					default:
						Give_prefab_Kit( ActionItem );
				}
			}
			else
			{
				Give_prefab_Kit( ActionItem );
			}
		}
	}
		
	void Give_crafted_Kit( bl_thing ActionItem )
	{
		if ( ActionItem )
		{
			vector Thing_Pos = ActionItem.GetPosition();
			string Thing_Kit = ActionItem.Get_KitByName();
			string Thing_Ressource_Type = ActionItem.Get_RessourceType();
			int Thing_Ressource_Amount = ActionItem.Get_RessourceAmount();

			if ( Thing_Pos && Thing_Kit && Thing_Ressource_Type && Thing_Ressource_Amount )
			{
				bl_Kit Spawned_Kit = bl_Kit.Cast( GetGame().CreateObject( Thing_Kit, Thing_Pos));

				if ( Get_BL_General_Config().ReturnResourcesWhenDismantle )
				{
					if ( Thing_Ressource_Type == "Fabric" )
					{

						ItemBase Ressource = ItemBase.Cast( Spawned_Kit.GetInventory().CreateAttachment( Thing_Ressource_Type ) );

						if ( Ressource )
						{
							Ressource.SetQuantity( Thing_Ressource_Amount );
						}
						
					}
					else
					{
						for(int x = 0; x < Thing_Ressource_Amount; x++)
						{
							Spawned_Kit.GetInventory().CreateAttachment( Thing_Ressource_Type );
						}
					}
				}

				if ( ActionItem.IsKindOf("bl_greenhouse") )
				{
					Greenhouse_Exception( Thing_Pos );
				}
			}

			ActionItem.Delete();

		}
	}

	void Give_prefab_Kit( bl_thing ActionItem )
	{
		if ( ActionItem )
		{
			vector Thing_Pos = ActionItem.GetPosition();
			string Thing_Kit = ActionItem.Get_PrefabKitByName();

			if ( Thing_Pos && Thing_Kit )
			{
				bl_Kit Prefab_Kit = bl_Kit.Cast( GetGame().CreateObject( Thing_Kit, Thing_Pos) );

				if ( ActionItem.IsKindOf("bl_greenhouse") )
				{
					Greenhouse_Exception( Thing_Pos );
				}
			}
			
			ActionItem.Delete();

		}

	}

	void Greenhouse_Exception( vector ItemPos )
	{
		if ( ItemPos )
		{
			ref array<Object> nearest_objects = new array<Object>;
			ref array<CargoBase> proxy_cargos = new array<CargoBase>;

			GetGame().GetObjectsAtPosition3D( ItemPos, 2, nearest_objects, proxy_cargos );

			for ( int i = 0; i < nearest_objects.Count(); ++i )
			{
				Object object = nearest_objects.Get( i );
				
				if ( object.IsInherited( GardenPlot ) )
				{
					object.Delete();
				}
			}
		}
	}
};