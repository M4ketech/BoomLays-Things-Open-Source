modded class Edible_Base extends ItemBase
{

	protected bool m_InFridge;

	override void OnStoreSave( ParamsWriteContext ctx )
	{   
		super.OnStoreSave( ctx );

		ctx.Write( m_InFridge );

	}

	override bool OnStoreLoad( ParamsReadContext ctx, int version )
	{
		if ( !super.OnStoreLoad( ctx, version ) )
		{
			return false;
		}

		if ( !ctx.Read( m_InFridge ) )
		{
			m_InFridge = false;
			return false;
		}

		if ( m_InFridge )
		{
			SetInFridge( true );
		}
		else
		{
			SetInFridge( false );
		}

		return true;
	}

	void SetDecayTimer( float timer )
	{
		if ( timer )
		{
			m_DecayTimer = timer;
		}
	}

	bool IsInFridge()
	{
		return m_InFridge;
	}

	void SetInFridge( bool in_fridge)
	{
		if (in_fridge)
		{
			m_InFridge = in_fridge;
		}
	}

}