Route22_MapScripts::
# 2 "data/maps/Route22/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, MushroomPatch_OnResume
	.byte 0


Route22_EventScript_EarlyRivalTriggerTop::
# 6 "data/maps/Route22/scripts.pory"
	lockall
# 7 "data/maps/Route22/scripts.pory"
	setvar VAR_TEMP_1, 0
# 8 "data/maps/Route22/scripts.pory"
	goto Route22_EventScript_EarlyRival
	end


Route22_EventScript_EarlyRivalTriggerMid::
# 13 "data/maps/Route22/scripts.pory"
	lockall
# 14 "data/maps/Route22/scripts.pory"
	setvar VAR_TEMP_1, 1
# 15 "data/maps/Route22/scripts.pory"
	setobjectxyperm LOCALID_ROUTE22_RIVAL, 25, 5
# 16 "data/maps/Route22/scripts.pory"
	goto Route22_EventScript_EarlyRival
	end


Route22_EventScript_EarlyRivalTriggerBottom::
# 21 "data/maps/Route22/scripts.pory"
	lockall
# 22 "data/maps/Route22/scripts.pory"
	setvar VAR_TEMP_1, 2
# 23 "data/maps/Route22/scripts.pory"
	setobjectxyperm LOCALID_ROUTE22_RIVAL, 25, 5
# 24 "data/maps/Route22/scripts.pory"
	goto Route22_EventScript_EarlyRival
	end


Route22_EventScript_EarlyRival::
# 29 "data/maps/Route22/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 30 "data/maps/Route22/scripts.pory"
	playbgm MUS_ENCOUNTER_RIVAL, 0
# 31 "data/maps/Route22/scripts.pory"
	addobject LOCALID_ROUTE22_RIVAL
# 32 "data/maps/Route22/scripts.pory"
	call_if_eq VAR_TEMP_1, 0, Route22_EventScript_EarlyRivalApproach
# 33 "data/maps/Route22/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, Route22_EventScript_EarlyRivalApproach
# 34 "data/maps/Route22/scripts.pory"
	call_if_eq VAR_TEMP_1, 2, Route22_EventScript_EarlyRivalApproachBottom
# 35 "data/maps/Route22/scripts.pory"
	delay 6
# 36 "data/maps/Route22/scripts.pory"
	msgbox Route22_Text_EarlyRivalIntro
# 37 "data/maps/Route22/scripts.pory"
	call_if_eq VAR_STARTER_MON, 2, Route22_EventScript_EarlyRivalSquirtle
# 38 "data/maps/Route22/scripts.pory"
	call_if_eq VAR_STARTER_MON, 1, Route22_EventScript_EarlyRivalBulbasaur
# 39 "data/maps/Route22/scripts.pory"
	call_if_eq VAR_STARTER_MON, 0, Route22_EventScript_EarlyRivalCharmander
# 40 "data/maps/Route22/scripts.pory"
	msgbox Route22_Text_EarlyRivalPostBattle
# 41 "data/maps/Route22/scripts.pory"
	closemessage
# 42 "data/maps/Route22/scripts.pory"
	delay 10
# 43 "data/maps/Route22/scripts.pory"
	playbgm MUS_RIVAL_EXIT, 0
# 44 "data/maps/Route22/scripts.pory"
	call_if_eq VAR_TEMP_1, 0, Route22_EventScript_EarlyRivalExit
# 45 "data/maps/Route22/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, Route22_EventScript_EarlyRivalExit
# 46 "data/maps/Route22/scripts.pory"
	call_if_eq VAR_TEMP_1, 2, Route22_EventScript_EarlyRivalExitBottom
# 47 "data/maps/Route22/scripts.pory"
	fadedefaultbgm
# 48 "data/maps/Route22/scripts.pory"
	removeobject LOCALID_ROUTE22_RIVAL
# 49 "data/maps/Route22/scripts.pory"
	setvar VAR_MAP_SCENE_ROUTE22, 2
# 50 "data/maps/Route22/scripts.pory"
	releaseall
	end


Route22_EventScript_EarlyRivalApproach::
# 55 "data/maps/Route22/scripts.pory"
	applymovement LOCALID_ROUTE22_RIVAL, Route22_Movement_RivalApproach
# 56 "data/maps/Route22/scripts.pory"
	waitmovement 0
	return


Route22_EventScript_EarlyRivalApproachBottom::
# 61 "data/maps/Route22/scripts.pory"
	applymovement LOCALID_ROUTE22_RIVAL, Route22_Movement_RivalApproachBottom
# 62 "data/maps/Route22/scripts.pory"
	applymovement LOCALID_PLAYER, Route22_Movement_PlayerFaceRival
# 63 "data/maps/Route22/scripts.pory"
	waitmovement 0
	return


Route22_EventScript_EarlyRivalSquirtle::
# 68 "data/maps/Route22/scripts.pory"
	trainerbattle_earlyrival TRAINER_RIVAL_ROUTE22_EARLY_SQUIRTLE, 0, Route22_Text_EarlyRivalDefeat, Text_RivalVictory
	return


Route22_EventScript_EarlyRivalBulbasaur::
# 73 "data/maps/Route22/scripts.pory"
	trainerbattle_earlyrival TRAINER_RIVAL_ROUTE22_EARLY_BULBASAUR, 0, Route22_Text_EarlyRivalDefeat, Text_RivalVictory
	return


Route22_EventScript_EarlyRivalCharmander::
# 78 "data/maps/Route22/scripts.pory"
	trainerbattle_earlyrival TRAINER_RIVAL_ROUTE22_EARLY_CHARMANDER, 0, Route22_Text_EarlyRivalDefeat, Text_RivalVictory
	return


Route22_EventScript_EarlyRivalExit::
# 83 "data/maps/Route22/scripts.pory"
	applymovement LOCALID_ROUTE22_RIVAL, Route22_Movement_EarlyRivalExit
# 84 "data/maps/Route22/scripts.pory"
	waitmovement 0
	return


Route22_EventScript_EarlyRivalExitBottom::
# 89 "data/maps/Route22/scripts.pory"
	applymovement LOCALID_ROUTE22_RIVAL, Route22_Movement_EarlyRivalExitBottom
# 90 "data/maps/Route22/scripts.pory"
	waitmovement 0
	return


# 94 "data/maps/Route22/scripts.pory"
Route22_Movement_UnusedRivalExit::
# 95 "data/maps/Route22/scripts.pory"
	walk_right
# 96 "data/maps/Route22/scripts.pory"
	walk_right
# 97 "data/maps/Route22/scripts.pory"
	walk_right
# 98 "data/maps/Route22/scripts.pory"
	walk_right
# 99 "data/maps/Route22/scripts.pory"
	walk_right
# 100 "data/maps/Route22/scripts.pory"
	walk_right
# 101 "data/maps/Route22/scripts.pory"
	walk_right
# 102 "data/maps/Route22/scripts.pory"
	step_end

# 105 "data/maps/Route22/scripts.pory"
Route22_Movement_EarlyRivalExit::
# 106 "data/maps/Route22/scripts.pory"
	walk_down
# 107 "data/maps/Route22/scripts.pory"
	walk_right
# 108 "data/maps/Route22/scripts.pory"
	walk_right
# 109 "data/maps/Route22/scripts.pory"
	walk_right
# 110 "data/maps/Route22/scripts.pory"
	walk_right
# 111 "data/maps/Route22/scripts.pory"
	walk_right
# 112 "data/maps/Route22/scripts.pory"
	walk_down
# 113 "data/maps/Route22/scripts.pory"
	walk_down
# 114 "data/maps/Route22/scripts.pory"
	walk_down
# 115 "data/maps/Route22/scripts.pory"
	walk_down
# 116 "data/maps/Route22/scripts.pory"
	walk_down
# 117 "data/maps/Route22/scripts.pory"
	walk_down
# 118 "data/maps/Route22/scripts.pory"
	step_end

# 121 "data/maps/Route22/scripts.pory"
Route22_Movement_EarlyRivalExitBottom::
# 122 "data/maps/Route22/scripts.pory"
	walk_right
# 123 "data/maps/Route22/scripts.pory"
	walk_right
# 124 "data/maps/Route22/scripts.pory"
	walk_right
# 125 "data/maps/Route22/scripts.pory"
	walk_right
# 126 "data/maps/Route22/scripts.pory"
	walk_down
# 127 "data/maps/Route22/scripts.pory"
	walk_down
# 128 "data/maps/Route22/scripts.pory"
	walk_down
# 129 "data/maps/Route22/scripts.pory"
	walk_down
# 130 "data/maps/Route22/scripts.pory"
	walk_down
# 131 "data/maps/Route22/scripts.pory"
	walk_down
# 132 "data/maps/Route22/scripts.pory"
	walk_down
# 133 "data/maps/Route22/scripts.pory"
	step_end

# 136 "data/maps/Route22/scripts.pory"
Route22_Movement_RivalApproach::
# 137 "data/maps/Route22/scripts.pory"
	walk_right
# 138 "data/maps/Route22/scripts.pory"
	walk_right
# 139 "data/maps/Route22/scripts.pory"
	walk_right
# 140 "data/maps/Route22/scripts.pory"
	walk_right
# 141 "data/maps/Route22/scripts.pory"
	walk_right
# 142 "data/maps/Route22/scripts.pory"
	walk_right
# 143 "data/maps/Route22/scripts.pory"
	walk_right
# 144 "data/maps/Route22/scripts.pory"
	step_end

# 147 "data/maps/Route22/scripts.pory"
Route22_Movement_RivalApproachBottom::
# 148 "data/maps/Route22/scripts.pory"
	walk_right
# 149 "data/maps/Route22/scripts.pory"
	walk_right
# 150 "data/maps/Route22/scripts.pory"
	walk_right
# 151 "data/maps/Route22/scripts.pory"
	walk_right
# 152 "data/maps/Route22/scripts.pory"
	walk_right
# 153 "data/maps/Route22/scripts.pory"
	walk_right
# 154 "data/maps/Route22/scripts.pory"
	walk_right
# 155 "data/maps/Route22/scripts.pory"
	walk_right
# 156 "data/maps/Route22/scripts.pory"
	walk_in_place_faster_down
# 157 "data/maps/Route22/scripts.pory"
	step_end

# 160 "data/maps/Route22/scripts.pory"
Route22_Movement_PlayerFaceRival::
# 161 "data/maps/Route22/scripts.pory"
	delay_16
# 162 "data/maps/Route22/scripts.pory"
	delay_16
# 163 "data/maps/Route22/scripts.pory"
	delay_16
# 164 "data/maps/Route22/scripts.pory"
	delay_16
# 165 "data/maps/Route22/scripts.pory"
	delay_16
# 166 "data/maps/Route22/scripts.pory"
	delay_16
# 167 "data/maps/Route22/scripts.pory"
	delay_16
# 168 "data/maps/Route22/scripts.pory"
	delay_8
# 169 "data/maps/Route22/scripts.pory"
	walk_in_place_faster_up
# 170 "data/maps/Route22/scripts.pory"
	step_end

Route22_EventScript_LateRivalTriggerTop::
# 174 "data/maps/Route22/scripts.pory"
	lockall
# 175 "data/maps/Route22/scripts.pory"
	setvar VAR_TEMP_1, 0
# 176 "data/maps/Route22/scripts.pory"
	goto Route22_EventScript_LateRival
	end


Route22_EventScript_LateRivalTriggerMid::
# 181 "data/maps/Route22/scripts.pory"
	lockall
# 182 "data/maps/Route22/scripts.pory"
	setvar VAR_TEMP_1, 1
# 183 "data/maps/Route22/scripts.pory"
	setobjectxyperm LOCALID_ROUTE22_RIVAL, 25, 5
# 184 "data/maps/Route22/scripts.pory"
	goto Route22_EventScript_LateRival
	end


Route22_EventScript_LateRivalTriggerBottom::
# 189 "data/maps/Route22/scripts.pory"
	lockall
# 190 "data/maps/Route22/scripts.pory"
	setvar VAR_TEMP_1, 2
# 191 "data/maps/Route22/scripts.pory"
	setobjectxyperm LOCALID_ROUTE22_RIVAL, 25, 5
# 192 "data/maps/Route22/scripts.pory"
	goto Route22_EventScript_LateRival
	end


Route22_EventScript_LateRival::
# 197 "data/maps/Route22/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 198 "data/maps/Route22/scripts.pory"
	playbgm MUS_ENCOUNTER_RIVAL, 0
# 199 "data/maps/Route22/scripts.pory"
	addobject LOCALID_ROUTE22_RIVAL
# 200 "data/maps/Route22/scripts.pory"
	call_if_eq VAR_TEMP_1, 0, Route22_EventScript_LateRivalApproach
# 201 "data/maps/Route22/scripts.pory"
	call_if_eq VAR_TEMP_1, 1, Route22_EventScript_LateRivalApproach
# 202 "data/maps/Route22/scripts.pory"
	call_if_eq VAR_TEMP_1, 2, Route22_EventScript_LateRivalApproachBottom
# 203 "data/maps/Route22/scripts.pory"
	msgbox Route22_Text_LateRivalIntro
# 204 "data/maps/Route22/scripts.pory"
	setvar VAR_LAST_TALKED, LOCALID_ROUTE22_RIVAL
# 205 "data/maps/Route22/scripts.pory"
	call_if_eq VAR_STARTER_MON, 2, Route22_EventScript_LateRivalSquirtle
# 206 "data/maps/Route22/scripts.pory"
	call_if_eq VAR_STARTER_MON, 1, Route22_EventScript_LateRivalBulbasaur
# 207 "data/maps/Route22/scripts.pory"
	call_if_eq VAR_STARTER_MON, 0, Route22_EventScript_LateRivalCharmander
# 208 "data/maps/Route22/scripts.pory"
	msgbox Route22_Text_LateRivalPostBattle
# 209 "data/maps/Route22/scripts.pory"
	closemessage
# 210 "data/maps/Route22/scripts.pory"
	delay 10
# 211 "data/maps/Route22/scripts.pory"
	playbgm MUS_RIVAL_EXIT, 0
# 212 "data/maps/Route22/scripts.pory"
	applymovement LOCALID_ROUTE22_RIVAL, Route22_Movement_LateRivalExit
# 213 "data/maps/Route22/scripts.pory"
	waitmovement 0
# 214 "data/maps/Route22/scripts.pory"
	fadedefaultbgm
# 215 "data/maps/Route22/scripts.pory"
	removeobject LOCALID_ROUTE22_RIVAL
# 216 "data/maps/Route22/scripts.pory"
	setvar VAR_MAP_SCENE_ROUTE22, 4
# 217 "data/maps/Route22/scripts.pory"
	releaseall
	end


Route22_EventScript_LateRivalApproach::
# 222 "data/maps/Route22/scripts.pory"
	applymovement LOCALID_ROUTE22_RIVAL, Route22_Movement_RivalApproach
# 223 "data/maps/Route22/scripts.pory"
	waitmovement 0
	return


Route22_EventScript_LateRivalApproachBottom::
# 228 "data/maps/Route22/scripts.pory"
	applymovement LOCALID_ROUTE22_RIVAL, Route22_Movement_RivalApproachBottom
# 229 "data/maps/Route22/scripts.pory"
	applymovement LOCALID_PLAYER, Route22_Movement_PlayerFaceRival
# 230 "data/maps/Route22/scripts.pory"
	waitmovement 0
	return


Route22_EventScript_LateRivalSquirtle::
# 235 "data/maps/Route22/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_ROUTE22_LATE_SQUIRTLE, Route22_Text_LateRivalDefeat
	return


Route22_EventScript_LateRivalBulbasaur::
# 240 "data/maps/Route22/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_ROUTE22_LATE_BULBASAUR, Route22_Text_LateRivalDefeat
	return


Route22_EventScript_LateRivalCharmander::
# 245 "data/maps/Route22/scripts.pory"
	trainerbattle_no_intro TRAINER_RIVAL_ROUTE22_LATE_CHARMANDER, Route22_Text_LateRivalDefeat
	return


# 249 "data/maps/Route22/scripts.pory"
Route22_Movement_LateRivalExit::
# 250 "data/maps/Route22/scripts.pory"
	walk_left
# 251 "data/maps/Route22/scripts.pory"
	walk_left
# 252 "data/maps/Route22/scripts.pory"
	walk_left
# 253 "data/maps/Route22/scripts.pory"
	walk_left
# 254 "data/maps/Route22/scripts.pory"
	walk_left
# 255 "data/maps/Route22/scripts.pory"
	walk_left
# 256 "data/maps/Route22/scripts.pory"
	walk_left
# 257 "data/maps/Route22/scripts.pory"
	step_end

Route22_EventScript_LeagueGateSign::
# 261 "data/maps/Route22/scripts.pory"
	msgbox Route22_Text_LeagueGateSign, MSGBOX_SIGN
	end

