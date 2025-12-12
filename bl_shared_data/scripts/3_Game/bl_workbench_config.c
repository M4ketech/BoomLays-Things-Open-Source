class BL_Workbench_Config extends Managed
{

    protected static string ConfigDIR = "$profile:BL_Things"; 
    protected static string ConfigPATH = ConfigDIR + "\\BL_Workbench_Config.json";
    

    string ConfigVersion;
    bool EnableCraftingOnWorkbench;
    bool EnableCraftingWB_Fridge;
    bool EnableCraftingWB_SolarPanel;
    bool EnableCraftingWB_CoffeeMachine;
    bool EnableCraftingWB_DeskLamp;
    bool EnableCraftingWB_SpotLight;
    bool EnableCraftingWB_FloorLamp;
    bool EnableCraftingWB_FirewoodStorage;
    bool EnableCraftingWB_Repairbench;
    

    void BL_Workbench_Config()
    {
    ConfigVersion = "1";
    EnableCraftingOnWorkbench = true;
    EnableCraftingWB_Fridge = true;
    EnableCraftingWB_SolarPanel = true;
    EnableCraftingWB_CoffeeMachine = true;
    EnableCraftingWB_DeskLamp = true;
    EnableCraftingWB_SpotLight = true;
    EnableCraftingWB_FloorLamp = true;
    EnableCraftingWB_FirewoodStorage = true;
    EnableCraftingWB_Repairbench = true;
        
    }


    void Load()
    {
        
        if (GetGame().IsServer())
        { 
            Print("[BL_Workbench_Config] --- Loading Config.");
            if (!FileExist(ConfigDIR))
            {
                MakeDirectory(ConfigDIR);
            }
            if (FileExist(ConfigPATH))
            { 

                JsonFileLoader<BL_Workbench_Config>.JsonLoadFile(ConfigPATH, this);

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
        JsonFileLoader<BL_Workbench_Config>.JsonSaveFile(ConfigPATH, this);
    }
};

ref BL_Workbench_Config m_BLWorkbenchConfig;

static BL_Workbench_Config Get_BL_Workbench_Config()
{
    if (!m_BLWorkbenchConfig)
    {
        m_BLWorkbenchConfig = new BL_Workbench_Config;

        if ( GetGame().IsServer() )
        {
            m_BLWorkbenchConfig.Load();
        }
    }
    return m_BLWorkbenchConfig;
};