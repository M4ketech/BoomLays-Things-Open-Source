modded class MissionGameplay  extends MissionBase
{
    override void OnMissionStart()
    {
        super.OnMissionStart();

        GetRPCManager().AddRPC( "BLGeneralConfig", "RPCSyncBLGeneralConfig", this, SingeplayerExecutionType.Both );
        GetRPCManager().AddRPC( "BLCraftingConfig", "RPCSyncBLCraftingConfig", this, SingeplayerExecutionType.Both );
        GetRPCManager().AddRPC( "BLWorkbenchConfig", "RPCSyncBLWorkbenchConfig", this, SingeplayerExecutionType.Both );
        GetRPCManager().AddRPC( "BLItemConfig", "RPCSyncBLItemConfig", this, SingeplayerExecutionType.Both );


        Print("[BL_General_Config]-[Client] --- Requesting Config From Server ---");
        Print("[BL_Crafting_Config]-[Client] --- Requesting Config From Server ---");
        Print("[BL_Workbench_Config]-[Client] --- Requesting Config From Server ---");
        Print("[BL_Item_Config]-[Client] --- Requesting Config From Server ---");


        GetRPCManager().SendRPC("BLGeneralConfig", "RPCSyncBLGeneralConfig", new Param1< BL_General_Config >( NULL ), true, NULL);
        GetRPCManager().SendRPC("BLCraftingConfig", "RPCSyncBLCraftingConfig", new Param1< BL_Crafting_Config >( NULL ), true, NULL);
        GetRPCManager().SendRPC("BLWorkbenchConfig", "RPCSyncBLWorkbenchConfig", new Param1< BL_Workbench_Config >( NULL ), true, NULL);
        GetRPCManager().SendRPC("BLItemConfig", "RPCSyncBLItemConfig", new Param1< BL_Item_Config >( NULL ), true, NULL);

    }


    void RPCSyncBLGeneralConfig( CallType type, ref ParamsReadContext ctx, ref PlayerIdentity sender, ref Object target ) 
    {
        Param1< BL_General_Config > data;

        if ( !ctx.Read( data ) ) return;

        Print("[BL_General_Config]-[Client] --- Received Config From Server --- ");

       m_BLGeneralConfig = data.param1;
    }

    void RPCSyncBLCraftingConfig( CallType type, ref ParamsReadContext ctx, ref PlayerIdentity sender, ref Object target ) 
    {
        Param1< BL_Crafting_Config > data;

        if ( !ctx.Read( data ) ) return;

        Print("[BL_Crafting_Config]-[Client] --- Received Config From Server --- ");

       m_BLCraftingConfig = data.param1;
    }

    void RPCSyncBLWorkbenchConfig( CallType type, ref ParamsReadContext ctx, ref PlayerIdentity sender, ref Object target ) 
    {
        Param1< BL_Workbench_Config > data;

        if ( !ctx.Read( data ) ) return;

        Print("[BL_Workbench_Config]-[Client] --- Received Config From Server --- ");

       m_BLWorkbenchConfig = data.param1;
    }

    void RPCSyncBLItemConfig( CallType type, ref ParamsReadContext ctx, ref PlayerIdentity sender, ref Object target ) 
    {
        Param1< BL_Item_Config > data;

        if ( !ctx.Read( data ) ) return;

        Print("[BL_Item_Config]-[Client] --- Received Config From Server --- ");

       m_BLItemConfig = data.param1;
    }


};