class BL_General_Config extends Managed
{

    protected static string ConfigDIR = "$profile:BL_Things"; 
    protected static string ConfigPATH = ConfigDIR + "\\BL_General_Config.json";
    

    string ConfigVersion;
    bool CloseOnServerRestart;
    int CloseAfterSeconds;
    autoptr TStringArray DismantlePalletTools;
    autoptr TStringArray DismantleFurnitureTools;
    bool ReturnResourcesWhenDismantle;

    

    void BL_General_Config()
    {
        ConfigVersion = "1";
        CloseOnServerRestart = true;
        CloseAfterSeconds = 0;
        DismantlePalletTools = {"Hatchet", "WoodAxe", "FireFighterAxe", "PickAxe", "Crowbar" };
        DismantleFurnitureTools = {"Screwdriver", "Pliers" };
        ReturnResourcesWhenDismantle = true;
        
    }


    void Load()
    {
        
        if (GetGame().IsServer())
        { 
            Print("[BL_General_Config] --- Loading Config.");
            if (!FileExist(ConfigDIR))
            {
                MakeDirectory(ConfigDIR);
            }
            if (FileExist(ConfigPATH))
            { 

                JsonFileLoader<BL_General_Config>.JsonLoadFile(ConfigPATH, this);

                if (ConfigVersion != "1")
                {
                    ConfigVersion = "1";
                    Save();
                }
            } 
            else 
            { 
                Save();
            }
        }
    }

    void Save()
    {
        JsonFileLoader<BL_General_Config>.JsonSaveFile(ConfigPATH, this);
    }
};

ref BL_General_Config m_BLGeneralConfig;

static BL_General_Config Get_BL_General_Config()
{
    if (!m_BLGeneralConfig)
    {
        m_BLGeneralConfig = new BL_General_Config;

        if ( GetGame().IsServer() )
        {
            m_BLGeneralConfig.Load();
        }
    }
    return m_BLGeneralConfig;
};