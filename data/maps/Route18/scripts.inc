Route18_MapScripts::
# 2 "data/maps/Route18/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Route18_OnTransition
# 6 "data/maps/Route18/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, MushroomPatch_OnResume
# 3 "data/maps/Route18/scripts.pory"
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, Route18_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE
	.byte 0

Route18_MapScripts_MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE:
# 4 "data/maps/Route18/scripts.pory"
	map_script_2 VAR_MAP_SCENE_ROUTE16, 1, Route18_OnWarpCyclingRoad
	.2byte 0


Route18_OnTransition::
# 10 "data/maps/Route18/scripts.pory"
	call_if_eq VAR_MAP_SCENE_ROUTE16, 1, Route18_OnTransitionCyclingRoad
	end


Route18_OnTransitionCyclingRoad::
# 15 "data/maps/Route18/scripts.pory"
	setflag FLAG_SYS_ON_CYCLING_ROAD
	return


Route18_OnWarpCyclingRoad::
# 20 "data/maps/Route18/scripts.pory"
	special ForcePlayerOntoBike
	end


Route18_EventScript_RouteSign::
# 25 "data/maps/Route18/scripts.pory"
	msgbox Route18_Text_RouteSign, MSGBOX_SIGN
	end


Route18_EventScript_CyclingRoadSign::
# 30 "data/maps/Route18/scripts.pory"
	msgbox Route18_Text_CyclingRoadSign, MSGBOX_SIGN
	end

