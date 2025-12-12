#ifdef TRADERPLUS

modded class MissionServer extends MissionBase
{
    override void OnInit() 
    {
        super.OnInit();

        GetTraderPlusRPC_DATA();
        GetRPCManager().AddRPC( "BL_TraderPlus", "RPCSyncBL_TraderPlus", this, SingeplayerExecutionType.Both );

    }

    void RPCSyncBL_TraderPlus( CallType type, ref ParamsReadContext ctx, ref PlayerIdentity sender, ref Object target ) 
    {
        if (sender)
        {
            GetRPCManager().SendRPC("BL_TraderPlus", "RPCSyncBL_TraderPlus", new Param1<BL_TraderPlusRPC_DATA>( GetTraderPlusRPC_DATA() ), true, sender);
        }
    }

};

#endif
