FourIsland_MapScripts::
# 2 "data/maps/FourIsland/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, FourIsland_OnTransition
# 6 "data/maps/FourIsland/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, MushroomPatch_OnResume
# 3 "data/maps/FourIsland/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, FourIsland_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

FourIsland_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 4 "data/maps/FourIsland/scripts.pory"
	map_script_2 VAR_MAP_SCENE_FOUR_ISLAND, 0, FourIsland_EventScript_RivalScene
	.2byte 0


FourIsland_OnTransition::
# 10 "data/maps/FourIsland/scripts.pory"
	setworldmapflag FLAG_WORLD_MAP_FOUR_ISLAND
# 11 "data/maps/FourIsland/scripts.pory"
	call_if_eq VAR_MAP_SCENE_FOUR_ISLAND, 0, FourIsland_EventScript_ShowRival
# 12 "data/maps/FourIsland/scripts.pory"
	call FourIsland_EventScript_TrySetDayCareManPos
	end


FourIsland_EventScript_ShowRival::
# 17 "data/maps/FourIsland/scripts.pory"
	clearflag FLAG_HIDE_FOUR_ISLAND_RIVAL
	return


FourIsland_EventScript_TrySetDayCareManPos::
# 22 "data/maps/FourIsland/scripts.pory"
	goto_if_unset FLAG_PENDING_DAYCARE_EGG, FourIsland_EventScript_EndSetDayCareManPos
# 23 "data/maps/FourIsland/scripts.pory"
	setobjectxyperm LOCALID_FOUR_ISLAND_DAYCARE_MAN, 16, 14
# 24 "data/maps/FourIsland/scripts.pory"
FourIsland_EventScript_EndSetDayCareManPos::
	return


FourIsland_EventScript_RivalScene::
# 29 "data/maps/FourIsland/scripts.pory"
	lockall
# 30 "data/maps/FourIsland/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 31 "data/maps/FourIsland/scripts.pory"
	applymovement LOCALID_FOUR_ISLAND_RIVAL, Common_Movement_WalkInPlaceFasterDown
# 32 "data/maps/FourIsland/scripts.pory"
	waitmovement 0
# 33 "data/maps/FourIsland/scripts.pory"
	playbgm MUS_ENCOUNTER_RIVAL, 0
# 34 "data/maps/FourIsland/scripts.pory"
	applymovement LOCALID_FOUR_ISLAND_RIVAL, Common_Movement_ExclamationMark
# 35 "data/maps/FourIsland/scripts.pory"
	waitmovement 0
# 36 "data/maps/FourIsland/scripts.pory"
	applymovement LOCALID_FOUR_ISLAND_RIVAL, Common_Movement_Delay48
# 37 "data/maps/FourIsland/scripts.pory"
	waitmovement 0
# 38 "data/maps/FourIsland/scripts.pory"
	delay 25
# 39 "data/maps/FourIsland/scripts.pory"
	applymovement LOCALID_FOUR_ISLAND_RIVAL, FourIsland_Movement_RivalApproach
# 40 "data/maps/FourIsland/scripts.pory"
	waitmovement 0
# 41 "data/maps/FourIsland/scripts.pory"
	msgbox FourIsland_Text_RivalAlreadyGotEggBeSmellingYa
# 42 "data/maps/FourIsland/scripts.pory"
	closemessage
# 43 "data/maps/FourIsland/scripts.pory"
	applymovement LOCALID_PLAYER, FourIsland_Movement_PlayerWatchRivalExit
# 44 "data/maps/FourIsland/scripts.pory"
	applymovement LOCALID_FOUR_ISLAND_RIVAL, FourIsland_Movement_RivalExit
# 45 "data/maps/FourIsland/scripts.pory"
	waitmovement 0
# 46 "data/maps/FourIsland/scripts.pory"
	fadedefaultbgm
# 47 "data/maps/FourIsland/scripts.pory"
	playse SE_EXIT
# 48 "data/maps/FourIsland/scripts.pory"
	delay 35
# 49 "data/maps/FourIsland/scripts.pory"
	removeobject LOCALID_FOUR_ISLAND_RIVAL
# 50 "data/maps/FourIsland/scripts.pory"
	setvar VAR_MAP_SCENE_FOUR_ISLAND, 1
# 51 "data/maps/FourIsland/scripts.pory"
	releaseall
	end


# 55 "data/maps/FourIsland/scripts.pory"
FourIsland_Movement_RivalApproach::
# 56 "data/maps/FourIsland/scripts.pory"
	walk_right
# 57 "data/maps/FourIsland/scripts.pory"
	walk_right
# 58 "data/maps/FourIsland/scripts.pory"
	walk_down
# 59 "data/maps/FourIsland/scripts.pory"
	walk_down
# 60 "data/maps/FourIsland/scripts.pory"
	step_end

# 63 "data/maps/FourIsland/scripts.pory"
FourIsland_Movement_RivalExit::
# 64 "data/maps/FourIsland/scripts.pory"
	delay_16
# 65 "data/maps/FourIsland/scripts.pory"
	delay_4
# 66 "data/maps/FourIsland/scripts.pory"
	walk_down
# 67 "data/maps/FourIsland/scripts.pory"
	step_end

# 70 "data/maps/FourIsland/scripts.pory"
FourIsland_Movement_PlayerWatchRivalExit::
# 71 "data/maps/FourIsland/scripts.pory"
	walk_left
# 72 "data/maps/FourIsland/scripts.pory"
	walk_in_place_faster_right
# 73 "data/maps/FourIsland/scripts.pory"
	step_end

FourIsland_EventScript_DaycareMan::
# 77 "data/maps/FourIsland/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 78 "data/maps/FourIsland/scripts.pory"
	special QuestLog_CutRecording
# 79 "data/maps/FourIsland/scripts.pory"
	lock
# 80 "data/maps/FourIsland/scripts.pory"
	faceplayer
# 81 "data/maps/FourIsland/scripts.pory"
	special GetDaycareMonNicknames
# 82 "data/maps/FourIsland/scripts.pory"
	specialvar VAR_RESULT, GetDaycareState
# 83 "data/maps/FourIsland/scripts.pory"
	goto_if_eq VAR_RESULT, DAYCARE_EGG_WAITING, FourIsland_EventScript_DaycareEggWaiting
# 84 "data/maps/FourIsland/scripts.pory"
	goto_if_eq VAR_RESULT, DAYCARE_ONE_MON, FourIsland_EventScript_CheckOnOneMon
# 85 "data/maps/FourIsland/scripts.pory"
	goto_if_eq VAR_RESULT, DAYCARE_TWO_MONS, FourIsland_EventScript_CheckOnTwoMons
# 86 "data/maps/FourIsland/scripts.pory"
	msgbox DayCare_Text_ImDaycareManSpeakToMyWife
# 87 "data/maps/FourIsland/scripts.pory"
	release
	end


FourIsland_EventScript_DaycareEggWaiting::
# 92 "data/maps/FourIsland/scripts.pory"
	msgbox DayCare_Text_DoYouWantEgg, MSGBOX_YESNO
# 93 "data/maps/FourIsland/scripts.pory"
	goto_if_eq VAR_RESULT, YES, FourIsland_EventScript_DaycareAcceptEgg
# 94 "data/maps/FourIsland/scripts.pory"
	msgbox DayCare_Text_IWillKeepDoYouWantIt, MSGBOX_YESNO
# 95 "data/maps/FourIsland/scripts.pory"
	goto_if_eq VAR_RESULT, YES, FourIsland_EventScript_DaycareAcceptEgg
# 96 "data/maps/FourIsland/scripts.pory"
	msgbox DayCare_Text_IllKeepIt
# 97 "data/maps/FourIsland/scripts.pory"
	clearflag FLAG_PENDING_DAYCARE_EGG
# 98 "data/maps/FourIsland/scripts.pory"
	special RejectEggFromDayCare
# 99 "data/maps/FourIsland/scripts.pory"
	release
	end


FourIsland_EventScript_DaycareAcceptEgg::
# 104 "data/maps/FourIsland/scripts.pory"
	specialvar VAR_RESULT, CalculatePlayerPartyCount
# 105 "data/maps/FourIsland/scripts.pory"
	goto_if_ne VAR_RESULT, PARTY_SIZE, FourIsland_EventScript_DaycareReceivedEgg
# 106 "data/maps/FourIsland/scripts.pory"
	msgbox DayCare_Text_YouHaveNoRoomForIt
# 107 "data/maps/FourIsland/scripts.pory"
	release
	end


FourIsland_EventScript_DaycareReceivedEgg::
# 112 "data/maps/FourIsland/scripts.pory"
	textcolor NPC_TEXT_COLOR_NEUTRAL
# 113 "data/maps/FourIsland/scripts.pory"
	message DayCare_Text_ReceivedEgg
# 114 "data/maps/FourIsland/scripts.pory"
	call EventScript_RestorePrevTextColor
# 115 "data/maps/FourIsland/scripts.pory"
	playfanfare MUS_LEVEL_UP
# 116 "data/maps/FourIsland/scripts.pory"
	waitfanfare
# 117 "data/maps/FourIsland/scripts.pory"
	waitbuttonpress
# 118 "data/maps/FourIsland/scripts.pory"
	msgbox DayCare_Text_TakeGoodCareOfIt
# 119 "data/maps/FourIsland/scripts.pory"
	special GiveEggFromDaycare
# 120 "data/maps/FourIsland/scripts.pory"
	clearflag FLAG_PENDING_DAYCARE_EGG
# 121 "data/maps/FourIsland/scripts.pory"
	release
	end


FourIsland_EventScript_CheckOnOneMon::
# 126 "data/maps/FourIsland/scripts.pory"
	special GetDaycareMonNicknames
# 127 "data/maps/FourIsland/scripts.pory"
	msgbox DayCare_Text_YourMonIsDoingFine
# 128 "data/maps/FourIsland/scripts.pory"
	release
	end


FourIsland_EventScript_CheckOnTwoMons::
# 133 "data/maps/FourIsland/scripts.pory"
	special GetDaycareMonNicknames
# 134 "data/maps/FourIsland/scripts.pory"
	msgbox DayCare_Text_YourMonsAreDoingFine
# 135 "data/maps/FourIsland/scripts.pory"
	special SetDaycareCompatibilityString
# 136 "data/maps/FourIsland/scripts.pory"
	special ShowFieldMessageStringVar4
# 137 "data/maps/FourIsland/scripts.pory"
	waitmessage
# 138 "data/maps/FourIsland/scripts.pory"
	waitbuttonpress
# 139 "data/maps/FourIsland/scripts.pory"
	release
	end


FourIsland_EventScript_OldWoman::
# 144 "data/maps/FourIsland/scripts.pory"
	lock
# 145 "data/maps/FourIsland/scripts.pory"
	faceplayer
# 146 "data/maps/FourIsland/scripts.pory"
	goto_if_set FLAG_SYS_CAN_LINK_WITH_RS, FourIsland_EventScript_OldWomanLoreleiLeft
# 147 "data/maps/FourIsland/scripts.pory"
	msgbox FourIsland_Text_LoreleiHasReturned
# 148 "data/maps/FourIsland/scripts.pory"
	release
	end


FourIsland_EventScript_OldWomanLoreleiLeft::
# 153 "data/maps/FourIsland/scripts.pory"
	famechecker FAMECHECKER_LORELEI, 5
# 154 "data/maps/FourIsland/scripts.pory"
	msgbox FourIsland_Text_LoreleiMetLaprasAsChild
# 155 "data/maps/FourIsland/scripts.pory"
	release
	end


FourIsland_EventScript_LittleGirl::
# 160 "data/maps/FourIsland/scripts.pory"
	lock
# 161 "data/maps/FourIsland/scripts.pory"
	faceplayer
# 162 "data/maps/FourIsland/scripts.pory"
	famechecker FAMECHECKER_LORELEI, 4
# 163 "data/maps/FourIsland/scripts.pory"
	msgbox FourIsland_Text_LoreleiHasLotsOfStuffedDolls
# 164 "data/maps/FourIsland/scripts.pory"
	release
	end


FourIsland_EventScript_FatMan::
# 169 "data/maps/FourIsland/scripts.pory"
	msgbox FourIsland_Text_MadeSlushieUsingIcefallCaveIce, MSGBOX_NPC
	end


FourIsland_EventScript_IslandSign::
# 174 "data/maps/FourIsland/scripts.pory"
	msgbox FourIsland_Text_IslandSign, MSGBOX_SIGN
	end


FourIsland_EventScript_LoreleisHouseSign::
# 179 "data/maps/FourIsland/scripts.pory"
	msgbox FourIsland_Text_LoreleisHouse, MSGBOX_SIGN
	end

