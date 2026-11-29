ThreeIsland_BerryForest_MapScripts::
# 2 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, ThreeIsland_BerryForest_OnTransition
# 3 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, MushroomPatch_OnResume
	.byte 0


ThreeIsland_BerryForest_OnTransition::
# 7 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	special UpdateDailyLeaderVisibility
# 8 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	setworldmapflag FLAG_WORLD_MAP_THREE_ISLAND_BERRY_FOREST
# 9 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	setescapewarp MAP_THREE_ISLAND_BOND_BRIDGE, 12, 6
	end


ThreeIsland_BerryForest_EventScript_Lostelle::
# 14 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	lock
# 15 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	faceplayer
# 16 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	msgbox ThreeIsland_BerryForest_Text_HelpScaryPokemon
# 17 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	playse SE_PIN
# 18 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	applymovement LOCALID_BERRY_FOREST_LOSTELLE, Common_Movement_ExclamationMark
# 19 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	waitmovement 0
# 20 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	applymovement LOCALID_BERRY_FOREST_LOSTELLE, ThreeIsland_BerryForest_Movement_LostelleLookAround
# 21 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	waitmovement 0
# 22 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	msgbox ThreeIsland_BerryForest_Text_HereItComesAgain
# 23 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 24 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	waitse
# 25 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	playmoncry SPECIES_HYPNO, CRY_MODE_ENCOUNTER
# 26 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	waitmoncry
# 27 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	setwildbattle SPECIES_HYPNO, 30
# 28 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	dowildbattle
# 29 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	special QuestLog_CutRecording
# 30 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	applymovement LOCALID_BERRY_FOREST_LOSTELLE, Common_Movement_FacePlayer
# 31 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	waitmovement 0
# 32 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	msgbox ThreeIsland_BerryForest_Text_ThankYouHaveThis
# 33 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	giveitem ITEM_IAPAPA_BERRY
# 34 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	call_if_eq VAR_RESULT, FALSE, ThreeIsland_BerryForest_EventScript_NoRoomForBerry
# 35 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	special BufferBigGuyOrBigGirlString
# 36 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	msgbox ThreeIsland_BerryForest_Text_LetsGoHome
# 37 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	closemessage
# 38 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	setflag FLAG_RESCUED_LOSTELLE
# 39 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	setflag FLAG_HIDE_LOSTELLE_IN_BERRY_FOREST
# 40 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	setvar VAR_MAP_SCENE_TWO_ISLAND_JOYFUL_GAME_CORNER, 2
# 41 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	clearflag FLAG_HIDE_TWO_ISLAND_GAME_CORNER_LOSTELLE
# 42 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	warp MAP_TWO_ISLAND_JOYFUL_GAME_CORNER, 6, 6
# 43 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	waitstate
# 44 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	release
	end


ThreeIsland_BerryForest_EventScript_NoRoomForBerry::
# 49 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	msgbox ThreeIsland_BerryForest_Text_BerryPouchIsFull
	return


# 53 "data/maps/ThreeIsland_BerryForest/scripts.pory"
ThreeIsland_BerryForest_Movement_LostelleLookAround::
# 54 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	walk_in_place_faster_left
# 55 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	delay_16
# 56 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	walk_in_place_faster_right
# 57 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	delay_8
# 58 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	walk_in_place_faster_left
# 59 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	step_end

ThreeIsland_BerryForest_EventScript_WelcomeSign::
# 63 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	msgbox ThreeIsland_BerryForest_Text_WelcomeToBerryForest, MSGBOX_SIGN
	end


ThreeIsland_BerryForest_EventScript_BewareSign::
# 68 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	msgbox ThreeIsland_BerryForest_Text_BewareWildBerryLovingMons, MSGBOX_SIGN
	end


ThreeIsland_BerryForest_EventScript_DailyKoga::
# 74 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	lock
# 75 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	faceplayer
# 76 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	specialvar VAR_RESULT, IsDailyLeaderBeatenToday
# 77 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, ThreeIsland_BerryForest_EventScript_DailyKogaPostBattle
# 78 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	msgbox ThreeIsland_BerryForest_Text_DailyKogaIntro, MSGBOX_YESNO
# 79 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	goto_if_eq VAR_RESULT, NO, ThreeIsland_BerryForest_EventScript_DailyKogaDeclined
# 80 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	msgbox ThreeIsland_BerryForest_Text_DailyKogaAccept
# 81 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	cleartrainerflag TRAINER_DAILY_KOGA
# 82 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	trainerbattle_no_intro TRAINER_DAILY_KOGA, Text_DailyLeaderDefeat
# 83 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	setvar VAR_0x8008, ITEM_TM94_VENOSHOCK
# 84 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	call EventScript_DailyLeaderReward
# 85 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, EventScript_BagIsFull
# 86 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	goto ThreeIsland_BerryForest_EventScript_DailyKogaPostBattle
	end


ThreeIsland_BerryForest_EventScript_DailyKogaPostBattle::
# 91 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	msgbox ThreeIsland_BerryForest_Text_DailyKogaPostBattle
# 92 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	release
	end


ThreeIsland_BerryForest_EventScript_DailyKogaDeclined::
# 97 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	msgbox ThreeIsland_BerryForest_Text_DailyKogaDeclined
# 98 "data/maps/ThreeIsland_BerryForest/scripts.pory"
	release
	end

