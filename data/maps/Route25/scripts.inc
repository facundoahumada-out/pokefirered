Route25_MapScripts::
# 2 "data/maps/Route25/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, MushroomPatch_OnResume
	.byte 0


Route25_EventScript_SeaCottageSign::
# 6 "data/maps/Route25/scripts.pory"
	msgbox Route25_Text_SeaCottageSign, MSGBOX_SIGN
	end


Route25_EventScript_Man::
# 11 "data/maps/Route25/scripts.pory"
	msgbox Route25_Text_AreYouHereAlone, MSGBOX_NPC
	end

