#ifdef TRADERPLUS

class BL_TraderPlusRPC_DATA extends Managed
{
    ref array<ref TraderPlusCurrency> CurrenciesArray = new array<ref TraderPlusCurrency>;

    void BL_TraderPlusRPC_DATA()
    {
        if ( GetGame().IsServer() )
        {
            Print("[ BL THINGS ] Found TraderPlus Mod on this Server...");
            CurrenciesArray = GetTraderPlusConfigServer().Currencies;
        }
    }
};

ref BL_TraderPlusRPC_DATA m_BL_TraderPlusRPC_DATA;

static BL_TraderPlusRPC_DATA GetTraderPlusRPC_DATA()
{
    if (!m_BL_TraderPlusRPC_DATA)
    {
        m_BL_TraderPlusRPC_DATA = new BL_TraderPlusRPC_DATA;
    }
    return m_BL_TraderPlusRPC_DATA;
};

#endif

