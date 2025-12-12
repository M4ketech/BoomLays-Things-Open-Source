class bl_thing: Container_Base
{
	ref Timer	m_TimerToClose;
	int close_after_seconds;

	override void EEInit()
	{
		super.EEInit();

		close_after_seconds = Get_BL_General_Config().CloseAfterSeconds;

	}

	override void AfterStoreLoad()
	{	
		super.AfterStoreLoad();

		if ( Get_BL_General_Config().CloseOnServerRestart && bl_IsOpenable() )
		{
			GetGame().GetCallQueue( CALL_CATEGORY_GAMEPLAY ).CallLater( Close, 5000, false );
		}

	}

	string Get_KitByName()
	{
		return "";
	}

	string Get_PrefabKitByName()
	{
		return "";
	}

	string Get_RessourceType()
	{
		return "";
	}

	int Get_RessourceAmount()
	{
		return 0;
	}

	protected void UpdateVisualState()
	{

	}

	void SoundChangeOpenPlay()
	{

	}

	void SoundChangeClosePlay()
	{

	}

	override void Close()
	{
		super.Close();
	}

	override int GetDamageSystemVersionChange()
	{
		return 110;
	}

	bool IsCargoEmpty()
    {
    	if (GetNumberOfItems() < 1 &&  GetInventory().AttachmentCount() < 1)
		{
			return true;
		}
        return false;
    }

    bool bl_IsOpenable()
    {
    	return false;
    }

    bool bl_Dismantle()
    {
    	return true;
    }

    void bl_AutomaticClose(bool OnOpen )
    {
    	if (!m_TimerToClose)
		{
			m_TimerToClose = new Timer(CALL_CATEGORY_SYSTEM);
		}

		if ( OnOpen && !m_TimerToClose.IsRunning() && close_after_seconds > 0 )
		{
			m_TimerToClose.Run(close_after_seconds, this, "Close", NULL, false);
			return;
		}

		if ( !OnOpen && m_TimerToClose.IsRunning() )
		{
			m_TimerToClose.Stop();
		}
    }

    override void SetActions()
	{
		super.SetActions();
		AddAction( Action_BL_open_close_thing );
	}
};