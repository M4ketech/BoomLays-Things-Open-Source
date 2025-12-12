class ActionCreateGreenhouseGardenPlot_bl_CB : ActionContinuousBaseCB
{
	override void CreateActionComponent()
	{
		m_ActionData.m_ActionComponent = new CAContinuousTime(UATimeSpent.DIG_GARDEN);
	}
};

class ActionCreateGreenhouseGardenPlot_bl: ActionContinuousBase
{
	GardenPlot m_GardenPlot;
	private const float CAMERA_PITCH_THRESHOLD = -30;
	
	void ActionCreateGreenhouseGardenPlot_bl()
	{
		m_CallbackClass		= ActionCreateGreenhouseGardenPlot_bl_CB;
		m_FullBody			= true;
		m_CommandUID        = DayZPlayerConstants.CMD_ACTIONFB_DIGMANIPULATE;
		m_StanceMask        = DayZPlayerConstants.STANCEMASK_ERECT;
		m_SpecialtyWeight 	= UASoftSkillsWeight.ROUGH_LOW;
		m_Text = "#make_garden_plot";
	}
	
	override void CreateConditionComponents()  
	{
		m_ConditionItem = new CCINonRuined;
		m_ConditionTarget = new CCTCursor;
	}

	override bool ActionCondition( PlayerBase player, ActionTarget target, ItemBase item )
	{
		if ( !target ) 
			return false;
		
		if ( player.IsPlacingLocal() )
			return false;

		Object target_object = target.GetObject();
		
		bl_greenhouse greenhouse = bl_greenhouse.Cast( target_object) ;
		
		if ( target_object && bl_greenhouse )
		{
			string action_selection = target_object.GetActionComponentName( target.GetComponentIndex() );
			//Update selections in model, name the desired part Soil to improve action condition check
			if ( action_selection != "soil" )
				return false;
			
			//check if there is any gardenplot objects in the current building
			ref array<Object> nearest_objects = new array<Object>;
			ref array<CargoBase> proxy_cargos = new array<CargoBase>;
			vector pos = target_object.GetPosition();
			GetGame().GetObjectsAtPosition3D( pos, 2, nearest_objects, proxy_cargos );
	
			for ( int i = 0; i < nearest_objects.Count(); ++i )
			{
				Object object = nearest_objects.Get( i );
				
				if ( object.IsInherited( GardenPlot ) )
				{
					return false;
				}
			}
			return true;
		}
		return false;
	}
	
	override void OnFinishProgressServer( ActionData action_data )
	{	
		PlaceObjectActionData poActionData;


		poActionData = PlaceObjectActionData.Cast(action_data);


		EntityAI entity_for_placing = action_data.m_MainItem;


		Object targetObject = action_data.m_Target.GetObject();
		
		vector position = targetObject.GetPosition();
		vector orientation = targetObject.GetOrientation();
		
		bl_greenhouse greenhouse = bl_greenhouse.Cast( targetObject );
		
		if ( greenhouse )
		{
			position[1] = position[1] + 0.05 ;
		}
		
		if ( GetGame().IsMultiplayer() )
		{		
			if ( greenhouse )
			{
				m_GardenPlot = GardenPlot.Cast( GetGame().CreateObjectEx( "GardenPlotPolytunnel", position, ECE_KEEPHEIGHT ) );
			}
			m_GardenPlot.SetOrientation( orientation );
		}
	}
}