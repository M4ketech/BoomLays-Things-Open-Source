//class Action_BL_HitMachineCB : ActionContinuousBaseCB
//{
//	override void CreateActionComponent()
//	{
//		m_ActionData.m_ActionComponent = new CAContinuousRepeat( UATimeSpent.DRINK_WELL );
//	}
//};
//
//class Action_BL_HitMachine: ActionContinuousBase
//{
//	
//	void Action_BL_HitMachine()
//	{
//		m_CallbackClass = Action_BL_HitMachineCB;
//		m_CommandUID = DayZPlayerConstants.CMD_ACTIONFB_DISASSEMBLE;
//		m_FullBody = true;
//		m_StanceMask = DayZPlayerConstants.STANCEMASK_ERECT;		
//		
//		m_SpecialtyWeight = UASoftSkillsWeight.ROUGH_HIGH;
//		m_Text = "#hit_machine";
//	}
//	
//	override void CreateConditionComponents()  
//	{
//		m_ConditionItem = new CCINone;
//		m_ConditionTarget = new CCTCursor(UAMaxDistances.DEFAULT);
//	}
//	
//	override void OnActionInfoUpdate( PlayerBase player, ActionTarget target, ItemBase item )
//	{	
//		m_Text = "#hit_machine";
//	}
//
//	override typename GetInputType()
//	{
//		return ContinuousInteractActionInput;
//	}
//	
//	override bool CanBeUsedLeaning()
//	{
//		return false;
//	}
//
//	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
//	{	
//		Object target_object = target.GetObject();
//		
//		if ( target_object.IsItemBase() )
//		{
//			bl_snackomat_TRADER Snackomat;
//
//			if( bl_snackomat_TRADER.CastTo( Snackomat, target_object) )
//			{
//				return true;
//			}
//		}
//
//		return false;
//	}
//		
//	override void OnStart(ActionData action_data)
//	{
//		super.OnStart(action_data);
//		
//		action_data.m_Player.TryHideItemInHands(true);
//	}
//
//	override void OnEnd(ActionData action_data)
//	{
//		action_data.m_Player.TryHideItemInHands(false);
//	}
//
//	override void OnFinishProgressServer( ActionData action_data )
//	{
//		Print( "MACHINE Got HIT by Player");
//	}
//
//	//override void OnEndAnimationLoopServer( ActionData action_data )
//	//{
//	//	//Print("OnEndAnimationLoopServer");
//	//	if(action_data.m_Player.HasBloodyHands())
//	//	{
//	//		action_data.m_Player.InsertAgent(eAgents.CHOLERA, 1);
//	//	}
//	//}
//}



class Action_BL_HitMachineCB : ActionContinuousBaseCB
{

	override void CreateActionComponent()
	{
		m_ActionData.m_ActionComponent = new CAContinuousTime( 0.5 );
	}
};

class Action_BL_HitMachine : ActionContinuousBase
{
	void Action_BL_HitMachine()
	{
		m_CallbackClass = Action_BL_HitMachineCB;
		m_CommandUID = DayZPlayerConstants.CMD_ACTIONFB_HACKBUSH;
		m_FullBody = true;
		m_StanceMask = DayZPlayerConstants.STANCEMASK_ERECT;
		m_SpecialtyWeight = UASoftSkillsWeight.ROUGH_HIGH;
		m_Text = "#hit_machine";
		m_Sounds.Insert( "BLHit_SoundSet" );
	}
	
	override void CreateConditionComponents()  
	{
		m_ConditionTarget = new CCTCursor(UAMaxDistances.SMALL);
		m_ConditionItem = new CCINone;
	}
	
	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{	
		Object target_object = target.GetObject();
		
		if ( target_object.IsItemBase() )
		{
			bl_snackomat_TRADER Snackomat;

			if( bl_snackomat_TRADER.CastTo( Snackomat, target_object) )
			{
				string area_name = target_object.GetActionComponentName( target.GetComponentIndex() );

				if( area_name == "HitMachine" )
				{
					return true;
				}
			}
		}

		return false;
	}

	override void OnFinishProgressServer( ActionData action_data )
	{
		
	}
};
