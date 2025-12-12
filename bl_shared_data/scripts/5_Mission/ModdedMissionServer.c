modded class MissionServer extends MissionBase
{
	ref array<EntityAI> Objects_on_Map = new ref array<EntityAI>();
    ref array<EntityAI> Objects_to_ignite = new ref array<EntityAI>();
    private bool time_to_ignite = true;


	override void OnInit() 
    {
        super.OnInit();

        Print("[BL_General_Config] --- OnInit --- ");
        Print("[BL_Crafting_Config] --- OnInit --- ");
        Print("[BL_Workbench_Config] --- OnInit --- ");
        Print("[BL_Item_Config] --- OnInit --- ");

        Get_BL_General_Config();
        Get_BL_Crafting_Config();
        Get_BL_Workbench_Config();
        Get_BL_Item_Config();


        GetRPCManager().AddRPC( "BLGeneralConfig", "RPCSyncBLGeneralConfig", this, SingeplayerExecutionType.Both );
        GetRPCManager().AddRPC( "BLCraftingConfig", "RPCSyncBLCraftingConfig", this, SingeplayerExecutionType.Both );
        GetRPCManager().AddRPC( "BLWorkbenchConfig", "RPCSyncBLWorkbenchConfig", this, SingeplayerExecutionType.Both );
        GetRPCManager().AddRPC( "BLItemConfig", "RPCSyncBLItemConfig", this, SingeplayerExecutionType.Both );

   		if ( Get_BL_Object_Spawner_Config().Use_Object_Spawner )
        {
            BL_SpawnObjects();
        }
    }

    void RPCSyncBLGeneralConfig( CallType type, ref ParamsReadContext ctx, ref PlayerIdentity sender, ref Object target ) 
    {
        if (sender)
        {
            GetRPCManager().SendRPC("BLGeneralConfig", "RPCSyncBLGeneralConfig", new Param1< BL_General_Config >( Get_BL_General_Config() ), true, sender);
        }
    }

     void RPCSyncBLCraftingConfig( CallType type, ref ParamsReadContext ctx, ref PlayerIdentity sender, ref Object target ) 
    {
        if (sender)
        {
            GetRPCManager().SendRPC("BLCraftingConfig", "RPCSyncBLCraftingConfig", new Param1< BL_Crafting_Config >( Get_BL_Crafting_Config() ), true, sender);
        }
    }

     void RPCSyncBLWorkbenchConfig( CallType type, ref ParamsReadContext ctx, ref PlayerIdentity sender, ref Object target ) 
    {
        if (sender)
        {
            GetRPCManager().SendRPC("BLWorkbenchConfig", "RPCSyncBLWorkbenchConfig", new Param1< BL_Workbench_Config >( Get_BL_Workbench_Config() ), true, sender);
        }
    }

     void RPCSyncBLItemConfig( CallType type, ref ParamsReadContext ctx, ref PlayerIdentity sender, ref Object target ) 
    {
        if (sender)
        {
            GetRPCManager().SendRPC("BLItemConfig", "RPCSyncBLItemConfig", new Param1< BL_Item_Config >( Get_BL_Item_Config() ), true, sender);
        }
    }

    override void OnMissionFinish()
	{
        if ( Get_BL_Object_Spawner_Config().Use_Object_Spawner && Objects_on_Map )
        {
            foreach(int i, EntityAI m_object: Objects_on_Map)
            {
                if ( m_object )
                {
                    GetGame().ObjectDelete(m_object);
                }
            }
        }
        
		super.OnMissionFinish();
	}

    override void OnUpdate(float timeslice)
    {
        super.OnUpdate( timeslice );

        if ( Get_BL_Object_Spawner_Config().Use_Object_Spawner && time_to_ignite )
        {
            time_to_ignite = false;
            GetGame().GetCallQueue( CALL_CATEGORY_GAMEPLAY ).CallLater( BL_IgniteFireplace, 20000, false );
        }
        
    }

    void BL_SpawnObjects()
    {

        vector SpawnerPos;
        vector SpawnerOri;
        string ObjectType;
        bool ignite;

        for(int i = 0; i < Get_BL_Object_Spawner_Config().Objects_To_Spawn.Count(); i++)
        {
            SpawnerPos = Get_BL_Object_Spawner_Config().Objects_To_Spawn.Get(i).GetObjectPosition();
            SpawnerOri = Get_BL_Object_Spawner_Config().Objects_To_Spawn.Get(i).GetObjectOrientation();
            ignite = Get_BL_Object_Spawner_Config().Objects_To_Spawn.Get(i).AutoIgniteStove();
            ObjectType = Get_BL_Object_Spawner_Config().Objects_To_Spawn.Get(i).GetObjectName();

            if ( SpawnerPos && SpawnerOri )
            {
                ObjectCleanup( SpawnerPos, ObjectType);

                EntityAI Object_to_Spawn = EntityAI.Cast( GetGame().CreateObjectEx( ObjectType, SpawnerPos, ECE_SETUP | ECE_NOLIFETIME ) );
                
                if ( Object_to_Spawn )
                {
                    Object_to_Spawn.SetPosition( SpawnerPos );
                    Object_to_Spawn.SetOrientation( SpawnerOri );

                    Print( "[BL_Object_Spawner] --- created " + ObjectType + " on " + SpawnerPos + "." );

                    Objects_on_Map.Insert( Object_to_Spawn );

                    if ( ignite )
                    {
                        Fireplace fp_to_spawn;
                        
                        if( Fireplace.CastTo( fp_to_spawn, Object_to_Spawn.GetInventory().CreateAttachment( "Fireplace" ) ) )
                        {
                            Print( "[BL_Object_Spawner] --- created Fireplace in " + ObjectType + " on " + SpawnerPos + "." );
                            Objects_to_ignite.Insert( fp_to_spawn );
                        }
                        else
                        {
                            Objects_to_ignite.Insert( Object_to_Spawn );
                        }
                    }
                }
            }
        }
    }

    void BL_IgniteFireplace()
    {
        foreach(int i, EntityAI m_object: Objects_to_ignite )
        {
            FireplaceBase m_object_to_ignite; 

            if ( FireplaceBase.CastTo( m_object_to_ignite, m_object ) )
            {
                ItemBase Added_Wood = ItemBase.Cast( m_object_to_ignite.GetInventory().CreateAttachment( "Firewood" ) );
                ItemBase Added_Stick = ItemBase.Cast( m_object_to_ignite.GetInventory().CreateAttachment( "WoodenStick" ) );
                ItemBase Added_Rag = ItemBase.Cast( m_object_to_ignite.GetInventory().CreateAttachment( "Rag" ) );
                ItemBase Added_Bark = ItemBase.Cast( m_object_to_ignite.GetInventory().CreateAttachment( "Bark_Oak" ) );
                if ( !m_object_to_ignite.IsBurning() )
                {
                    m_object_to_ignite.OnIgnitedThis( m_object_to_ignite );
                }
            }
        }
        time_to_ignite = true;
    }

    void ObjectCleanup( vector Position, string ObjectToDelete, vector Orientation = "0 0 0" )
    {

        if ( Position && ObjectToDelete )
        {

            array<Object> excluded_objects = new array<Object>;
            array<Object> nearby_objects = new array<Object>;

            GetGame().IsBoxColliding( Position, Orientation, "0.2 0.2 0.2", excluded_objects, nearby_objects );

            foreach(int i, Object NearObj: nearby_objects)
            {
                if ( NearObj.GetType() == ObjectToDelete )
                {
                    NearObj.Delete();
                    Print( "[BL_Object_Spawner] Delete " + ObjectToDelete + " on position: " + Position );
                }
            }
        }
    }
};

