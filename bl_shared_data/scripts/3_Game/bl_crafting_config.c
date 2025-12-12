class BL_Crafting_Config extends Managed
{

    protected static string ConfigDIR = "$profile:BL_Things"; 
    protected static string ConfigPATH = ConfigDIR + "\\BL_Crafting_Config.json";
    

    string ConfigVersion;
    bool UseCrafting;
    bool CabinetKitCrafting;
    bool SofaKitCrafting;
    bool BedKitCrafting;
    bool TableKitCrafting;
    bool BoxKitCrafting;
    bool StoveKitCrafting;
    bool CollectorKitCrafting;
    bool SpecialKitCrafting;
    bool OldCrateCrafting;
    int NailsRequiredForPallet;
    int PlanksRequiredForPallet;
    int NailsFromPallet;
    int PlanksFromPallet;
    

    void BL_Crafting_Config()
    {
        ConfigVersion = "2";
        UseCrafting = true;
        CabinetKitCrafting = true;
        SofaKitCrafting = false;
        BedKitCrafting = true;
        TableKitCrafting = true;
        BoxKitCrafting = true;
        StoveKitCrafting = true;
        CollectorKitCrafting = true;
        SpecialKitCrafting = true;
        OldCrateCrafting = true;
        NailsFromPallet = 20;
        PlanksFromPallet = 6;
        NailsRequiredForPallet = 30;
        PlanksRequiredForPallet = 10;
        
    }


    void Load()
    {
        
        if (GetGame().IsServer())
        { 
            Print("[BL_Crafting_Config] --- Loading Config.");
            if (!FileExist(ConfigDIR))
            {
                MakeDirectory(ConfigDIR);
            }
            if (FileExist(ConfigPATH))
            { 

                JsonFileLoader<BL_Crafting_Config>.JsonLoadFile(ConfigPATH, this);

                if (ConfigVersion != "2")
                {
                    ConfigVersion = "2";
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
        JsonFileLoader<BL_Crafting_Config>.JsonSaveFile(ConfigPATH, this);
    }
};

ref BL_Crafting_Config m_BLCraftingConfig;

static BL_Crafting_Config Get_BL_Crafting_Config()
{
    if (!m_BLCraftingConfig)
    {
        m_BLCraftingConfig = new BL_Crafting_Config;

        if ( GetGame().IsServer() )
        {
            m_BLCraftingConfig.Load();
        }
    }
    return m_BLCraftingConfig;
};