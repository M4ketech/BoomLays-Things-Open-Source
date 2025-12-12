#ifdef TRADERPLUS
modded class MissionGameplay  extends MissionBase
{
    override void OnMissionStart()
    {
        super.OnMissionStart();

        GetRPCManager().AddRPC( "BL_TraderPlus", "RPCSyncBL_TraderPlus", this, SingeplayerExecutionType.Both );
        Print("[ BL_SPECIAL ] ---- Requesting TraderPlus Currencies Array From Server ----");
        GetRPCManager().SendRPC("BL_TraderPlus", "RPCSyncBL_TraderPlus", new Param1<BL_TraderPlusRPC_DATA>( NULL ), true, NULL);
    }

    
    void RPCSyncBL_TraderPlus( CallType type, ref ParamsReadContext ctx, ref PlayerIdentity sender, ref Object target ) 
    {
        Param1<BL_TraderPlusRPC_DATA> data;

        if ( !ctx.Read( data ) ) return;

        Print("[ BL_SPECIAL ] ---- Received TraderPlus Currencies Array ----");

        m_BL_TraderPlusRPC_DATA = data.param1;
    }

};
#endif