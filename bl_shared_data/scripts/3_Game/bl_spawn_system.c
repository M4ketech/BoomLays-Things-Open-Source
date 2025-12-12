class BL_Object_Spawner_Config extends Managed
{

    protected static string ConfigDIR = "$profile:BL_Things"; 
    protected static string ConfigPATH = ConfigDIR + "\\BL_Object_Spawner.json";
    

    string ConfigVersion;
    bool Use_Object_Spawner;
    ref array<ref OpjectToSpawn> Objects_To_Spawn = new ref array<ref OpjectToSpawn>();

    void BL_Object_Spawner_Config()
    {
        ConfigVersion = "1";
        Use_Object_Spawner = false;
        Objects_To_Spawn.Insert(new ref OpjectToSpawn("Example Stove", "BarrelHoles_bl_stove", "14145.8 3.40 13174.1", "153 0 0", true ));
        Objects_To_Spawn.Insert(new ref OpjectToSpawn("Another Example Stove", "BarrelHoles_bl_stove", "0 0 0", "0 0 0", false ));
    }


    void Load()
    {
        
        if (GetGame().IsServer())
        { 
            Print("[BL_Object_Spawner] --- Loading Config.");
            if (!FileExist(ConfigDIR))
            {
                MakeDirectory(ConfigDIR);
            }
            if (FileExist(ConfigPATH))
            { 

                JsonFileLoader<BL_Object_Spawner_Config>.JsonLoadFile(ConfigPATH, this);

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
        JsonFileLoader<BL_Object_Spawner_Config>.JsonSaveFile(ConfigPATH, this);
    }
};

ref BL_Object_Spawner_Config m_BLObjectSpawnerConfig;

static BL_Object_Spawner_Config Get_BL_Object_Spawner_Config()
{
    if (!m_BLObjectSpawnerConfig)
    {
        m_BLObjectSpawnerConfig = new BL_Object_Spawner_Config;

        if ( GetGame().IsServer() )
        {
            m_BLObjectSpawnerConfig.Load();
        }
    }
    return m_BLObjectSpawnerConfig;
};