class BL_Item_Config extends Managed
{

    protected static string ConfigDIR = "$profile:BL_Things"; 
    protected static string ConfigPATH = ConfigDIR + "\\BL_Item_Config.json";
    

    string ConfigVersion;
    int CoffeePrice;
    int SnackPrice;
    int MaxSnackAmount;
    float RepairCostFactor;
    bool EnableRepairbenchPrestine;
    bool TrashcanDisposeOnRestart;
    int RainCollectorEfficiency;
    int FridgeDecayFactor;
    bool AllowSleepEmote;
    bool AllowSitEmote;
    bool AllowLabelingPalletBox;
    bool AllowCraftingLabel;
    bool EnablePlayerDepot;
    autoptr TStringArray Depot_AvailableSlots;
    autoptr TStringArray Depot_ItemBlacklist;

    

    void BL_Item_Config()
    {
        ConfigVersion = "2";
        CoffeePrice = 5;
        SnackPrice = 5;
        MaxSnackAmount = 0;
        RepairCostFactor = 0.5;
        EnableRepairbenchPrestine = true;
        TrashcanDisposeOnRestart = true;
        RainCollectorEfficiency = 7;
        FridgeDecayFactor = 3;
        AllowSleepEmote = true;
        AllowSitEmote = true;
        AllowLabelingPalletBox = true;
        AllowCraftingLabel = false;
        EnablePlayerDepot = false;
        Depot_AvailableSlots = {"Shoulder", "Shoulder1", "Pistol", "Headgear", "Eyewear", "Mask", "Body", "Gloves", "Vest", "Hips", "Legs", "Feet", "Back", "Knife", "Armband", "Melee"};
        Depot_ItemBlacklist = {"SomeItem_Base", "A_Single_Item", "SomeItem_ColorBase"};
    }


    void Load()
    {
        
        if (GetGame().IsServer())
        { 
            Print("[BL_Item_Config] --- Loading Config.");
            if (!FileExist(ConfigDIR))
            {
                MakeDirectory(ConfigDIR);
            }
            if (FileExist(ConfigPATH))
            { 

                JsonFileLoader<BL_Item_Config>.JsonLoadFile(ConfigPATH, this);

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
        JsonFileLoader<BL_Item_Config>.JsonSaveFile(ConfigPATH, this);
    }
};

ref BL_Item_Config m_BLItemConfig;

static BL_Item_Config Get_BL_Item_Config()
{
    if (!m_BLItemConfig)
    {
        m_BLItemConfig = new BL_Item_Config;

        if ( GetGame().IsServer() )
        {
            m_BLItemConfig.Load();
        }
    }
    return m_BLItemConfig;
};