class OpjectToSpawn
{
    protected string ObjDescription;
    protected string ObjName;
    protected vector position;
    protected vector orientation;
    protected bool auto_ignite;

    void OpjectToSpawn(string description = "an object", string name = "stove" , vector pos = "0 0 0", vector ori = "0 0 0", bool ignite = false )
    {
        ObjDescription = description;
        ObjName = name;
        position = pos;
        orientation = ori;
        auto_ignite = ignite;
    }

    string GetObjectDescription()
    {
        return ObjDescription;
    }

    string GetObjectName()
    {
        return ObjName;
    }

    vector GetObjectPosition()
    {
        return position;
    }

    vector GetObjectOrientation()
    {
        return orientation;
    }

    bool AutoIgniteStove()
    {
        return auto_ignite;
    }
};


