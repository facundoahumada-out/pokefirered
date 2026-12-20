VermilionCity_MapScripts::
# 2 "data/maps/VermilionCity/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, VermilionCity_OnLoad
# 3 "data/maps/VermilionCity/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, VermilionCity_OnTransition
# 4 "data/maps/VermilionCity/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, VermilionCity_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

VermilionCity_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
# 5 "data/maps/VermilionCity/scripts.pory"
	map_script_2 VAR_MAP_SCENE_VERMILION_CITY, 2, VermilionCity_EventScript_ExitSSAnne
	.2byte 0


VermilionCity_EventScript_ExitSSAnne::
# 10 "data/maps/VermilionCity/scripts.pory"
	lockall
# 11 "data/maps/VermilionCity/scripts.pory"
	applymovement LOCALID_PLAYER, VermilionCity_Movement_ExitSSAnne
# 12 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 13 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_MAP_SCENE_VERMILION_CITY, 3
# 14 "data/maps/VermilionCity/scripts.pory"
	releaseall
	end


# 18 "data/maps/VermilionCity/scripts.pory"
VermilionCity_Movement_ExitSSAnne::
# 19 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 20 "data/maps/VermilionCity/scripts.pory"
	walk_up
# 21 "data/maps/VermilionCity/scripts.pory"
	step_end

VermilionCity_OnTransition::
# 25 "data/maps/VermilionCity/scripts.pory"
	setworldmapflag FLAG_WORLD_MAP_VERMILION_CITY
# 26 "data/maps/VermilionCity/scripts.pory"
	call_if_set FLAG_TALKED_TO_OAKS_AIDE_IN_VERMILION, VermilionCity_EventScript_HideOaksAide
# 27 "data/maps/VermilionCity/scripts.pory"
	call_if_set FLAG_SYS_GAME_CLEAR, VermilionCity_EventScript_MoveNpcsForLighthouse
	end


VermilionCity_EventScript_MoveNpcsForLighthouse::
# 32 "data/maps/VermilionCity/scripts.pory"
	setobjectxyperm LOCALID_VERMILION_OLD_MAN_2, 36, 13
# 33 "data/maps/VermilionCity/scripts.pory"
	setobjectxyperm LOCALID_VERMILION_MACHOP, 37, 13
	return


VermilionCity_OnLoad::
# 38 "data/maps/VermilionCity/scripts.pory"
	call_if_set FLAG_SYS_GAME_CLEAR, VermilionCity_EventScript_SetLighthouse
	end


VermilionCity_EventScript_SetLighthouse::
# 45 "data/maps/VermilionCity/scripts.pory"
	setmetatile 33, 1, 0x330, TRUE
# 46 "data/maps/VermilionCity/scripts.pory"
	setmetatile 34, 1, 0x331, TRUE
# 47 "data/maps/VermilionCity/scripts.pory"
	setmetatile 35, 1, 0x332, TRUE
# 48 "data/maps/VermilionCity/scripts.pory"
	setmetatile 36, 1, 0x333, TRUE
# 49 "data/maps/VermilionCity/scripts.pory"
	setmetatile 37, 1, 0x334, TRUE
# 50 "data/maps/VermilionCity/scripts.pory"
	setmetatile 33, 2, 0x338, TRUE
# 51 "data/maps/VermilionCity/scripts.pory"
	setmetatile 34, 2, 0x339, TRUE
# 52 "data/maps/VermilionCity/scripts.pory"
	setmetatile 35, 2, 0x33A, TRUE
# 53 "data/maps/VermilionCity/scripts.pory"
	setmetatile 36, 2, 0x33B, TRUE
# 54 "data/maps/VermilionCity/scripts.pory"
	setmetatile 37, 2, 0x33C, TRUE
# 55 "data/maps/VermilionCity/scripts.pory"
	setmetatile 33, 3, 0x340, TRUE
# 56 "data/maps/VermilionCity/scripts.pory"
	setmetatile 34, 3, 0x341, TRUE
# 57 "data/maps/VermilionCity/scripts.pory"
	setmetatile 35, 3, 0x342, TRUE
# 58 "data/maps/VermilionCity/scripts.pory"
	setmetatile 36, 3, 0x343, TRUE
# 59 "data/maps/VermilionCity/scripts.pory"
	setmetatile 37, 3, 0x344, TRUE
# 60 "data/maps/VermilionCity/scripts.pory"
	setmetatile 33, 4, 0x348, TRUE
# 61 "data/maps/VermilionCity/scripts.pory"
	setmetatile 34, 4, 0x349, TRUE
# 62 "data/maps/VermilionCity/scripts.pory"
	setmetatile 35, 4, 0x34A, TRUE
# 63 "data/maps/VermilionCity/scripts.pory"
	setmetatile 36, 4, 0x34B, TRUE
# 64 "data/maps/VermilionCity/scripts.pory"
	setmetatile 37, 4, 0x34C, TRUE
# 65 "data/maps/VermilionCity/scripts.pory"
	setmetatile 34, 5, 0x351, TRUE
# 66 "data/maps/VermilionCity/scripts.pory"
	setmetatile 35, 5, 0x352, TRUE
# 67 "data/maps/VermilionCity/scripts.pory"
	setmetatile 36, 5, 0x353, TRUE
# 68 "data/maps/VermilionCity/scripts.pory"
	setmetatile 33, 6, 0x358, TRUE
# 69 "data/maps/VermilionCity/scripts.pory"
	setmetatile 34, 6, 0x359, TRUE
# 70 "data/maps/VermilionCity/scripts.pory"
	setmetatile 35, 6, 0x35A, TRUE
# 71 "data/maps/VermilionCity/scripts.pory"
	setmetatile 36, 6, 0x35B, TRUE
# 72 "data/maps/VermilionCity/scripts.pory"
	setmetatile 37, 6, 0x35C, TRUE
# 73 "data/maps/VermilionCity/scripts.pory"
	setmetatile 33, 7, 0x360, TRUE
# 74 "data/maps/VermilionCity/scripts.pory"
	setmetatile 34, 7, 0x361, TRUE
# 75 "data/maps/VermilionCity/scripts.pory"
	setmetatile 35, 7, 0x362, TRUE
# 76 "data/maps/VermilionCity/scripts.pory"
	setmetatile 36, 7, 0x363, TRUE
# 77 "data/maps/VermilionCity/scripts.pory"
	setmetatile 37, 7, 0x364, TRUE
# 78 "data/maps/VermilionCity/scripts.pory"
	setmetatile 33, 8, 0x368, TRUE
# 79 "data/maps/VermilionCity/scripts.pory"
	setmetatile 34, 8, 0x369, TRUE
# 80 "data/maps/VermilionCity/scripts.pory"
	setmetatile 35, 8, 0x36A, TRUE
# 81 "data/maps/VermilionCity/scripts.pory"
	setmetatile 36, 8, 0x36B, TRUE
# 82 "data/maps/VermilionCity/scripts.pory"
	setmetatile 37, 8, 0x36C, TRUE
# 83 "data/maps/VermilionCity/scripts.pory"
	setmetatile 33, 9, 0x370, TRUE
# 84 "data/maps/VermilionCity/scripts.pory"
	setmetatile 34, 9, 0x371, TRUE
# 85 "data/maps/VermilionCity/scripts.pory"
	setmetatile 35, 9, 0x372, TRUE
# 86 "data/maps/VermilionCity/scripts.pory"
	setmetatile 36, 9, 0x373, TRUE
# 87 "data/maps/VermilionCity/scripts.pory"
	setmetatile 37, 9, 0x374, TRUE
# 88 "data/maps/VermilionCity/scripts.pory"
	setmetatile 33, 10, 0x378, TRUE
# 89 "data/maps/VermilionCity/scripts.pory"
	setmetatile 34, 10, 0x379, TRUE
# 90 "data/maps/VermilionCity/scripts.pory"
	setmetatile 35, 10, 0x37A, TRUE
# 91 "data/maps/VermilionCity/scripts.pory"
	setmetatile 36, 10, 0x37B, TRUE
# 92 "data/maps/VermilionCity/scripts.pory"
	setmetatile 37, 10, 0x37C, TRUE
# 93 "data/maps/VermilionCity/scripts.pory"
	setmetatile 33, 11, 0x380, TRUE
# 94 "data/maps/VermilionCity/scripts.pory"
	setmetatile 34, 11, 0x381, TRUE
# 95 "data/maps/VermilionCity/scripts.pory"
	setmetatile 35, 11, 0x382, TRUE
# 96 "data/maps/VermilionCity/scripts.pory"
	setmetatile 36, 11, 0x383, TRUE
# 97 "data/maps/VermilionCity/scripts.pory"
	setmetatile 37, 11, 0x384, TRUE
# 98 "data/maps/VermilionCity/scripts.pory"
	setmetatile 33, 12, 0x388, TRUE
# 99 "data/maps/VermilionCity/scripts.pory"
	setmetatile 34, 12, 0x389, TRUE
# 100 "data/maps/VermilionCity/scripts.pory"
	setmetatile 35, 12, 0x38A, TRUE
# 101 "data/maps/VermilionCity/scripts.pory"
	setmetatile 36, 12, 0x38B, TRUE
# 102 "data/maps/VermilionCity/scripts.pory"
	setmetatile 37, 12, 0x38C, TRUE
	return


VermilionCity_EventScript_HideOaksAide::
# 107 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_HIDE_VERMILION_CITY_OAKS_AIDE
	return


VermilionCity_EventScript_Woman::
# 112 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_GrimerMultipliesInSludge, MSGBOX_NPC
	end


VermilionCity_EventScript_OldMan1::
# 117 "data/maps/VermilionCity/scripts.pory"
	lock
# 118 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 119 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VERMILION_CITY, 3, VermilionCity_EventScript_OldMan1SSAnneLeft
# 120 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_DidYouSeeSSAnneInHarbor
# 121 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermilionCity_EventScript_OldMan1SSAnneLeft::
# 126 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_SSAnneHasDepartedForYear
# 127 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermilionCity_EventScript_FerrySailor::
# 132 "data/maps/VermilionCity/scripts.pory"
	lock
# 133 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 134 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VERMILION_CITY, 3, VermilionCity_EventScript_CheckSeagallopPresent
# 135 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_WelcomeToTheSSAnne
# 136 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermilionCity_EventScript_CheckHasMysticTicket::
# 141 "data/maps/VermilionCity/scripts.pory"
	goto_if_unset FLAG_ENABLE_SHIP_NAVEL_ROCK, EventScript_SetResultFalse
# 142 "data/maps/VermilionCity/scripts.pory"
	checkitem ITEM_MYSTIC_TICKET
# 143 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, EventScript_SetResultFalse
# 144 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetResultTrue
	end


VermilionCity_EventScript_CheckHasAuroraTicket::
# 149 "data/maps/VermilionCity/scripts.pory"
	goto_if_unset FLAG_ENABLE_SHIP_BIRTH_ISLAND, EventScript_SetResultFalse
# 150 "data/maps/VermilionCity/scripts.pory"
	checkitem ITEM_AURORA_TICKET
# 151 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, EventScript_SetResultFalse
# 152 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetResultTrue
	end


VermilionCity_EventScript_CheckSeagallopPresent::
# 157 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 158 "data/maps/VermilionCity/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, VermilionCity_EventScript_ChooseSeagallopDestRainbowPass
# 159 "data/maps/VermilionCity/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 1, VermilionCity_EventScript_ChooseSeagallopDestTriPass
# 160 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_TheShipSetSail
# 161 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermilionCity_EventScript_ChooseSeagallopDestRainbowPass::
# 166 "data/maps/VermilionCity/scripts.pory"
	goto_if_questlog EventScript_ReleaseEnd
# 167 "data/maps/VermilionCity/scripts.pory"
	special QuestLog_CutRecording
# 168 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_CheckHasMysticTicket
# 169 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_HasMysticTicket
# 170 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_CheckHasAuroraTicket
# 171 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_HasAuroraTicket
# 172 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 173 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopRainbowPass
# 174 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 175 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SeviiDestinationsPage1
	end


VermilionCity_EventScript_HasMysticTicket::
# 180 "data/maps/VermilionCity/scripts.pory"
	call VermilionCity_EventScript_CheckHasAuroraTicket
# 181 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_HasMysticAndAuroraTickets
# 182 "data/maps/VermilionCity/scripts.pory"
	call_if_unset FLAG_SHOWN_MYSTIC_TICKET, VermilionCity_EventScript_ShowMysticTicket
# 183 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopFerry
# 184 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 185 "data/maps/VermilionCity/scripts.pory"
	multichoice 17, 6, MULTICHOICE_SEVII_NAVEL, FALSE
# 186 "data/maps/VermilionCity/scripts.pory"
	copyvar VAR_0x8000, VAR_RESULT
# 187 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_0x8000, 0, EventScript_SeviiDestinationsPage1
# 188 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_0x8000, 1, EventScript_SailToNavelRock
# 189 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_0x8000, 2, EventScript_CancelSail
# 190 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_0x8000, 127, EventScript_CancelSail
	end


VermilionCity_EventScript_ShowMysticTicket::
# 195 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_SHOWN_MYSTIC_TICKET
# 196 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_OhMysticTicketTakeYouToNavelRock
	return


VermilionCity_EventScript_HasAuroraTicket::
# 201 "data/maps/VermilionCity/scripts.pory"
	call_if_unset FLAG_SHOWN_AURORA_TICKET, VermilionCity_EventScript_ShowAuroraTicket
# 202 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopFerry
# 203 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 204 "data/maps/VermilionCity/scripts.pory"
	multichoice 13, 6, MULTICHOICE_SEVII_BIRTH, FALSE
# 205 "data/maps/VermilionCity/scripts.pory"
	copyvar VAR_0x8000, VAR_RESULT
# 206 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_0x8000, 0, EventScript_SeviiDestinationsPage1
# 207 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_0x8000, 1, EventScript_SailToBirthIsland
# 208 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_0x8000, 2, EventScript_CancelSail
# 209 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_0x8000, 127, EventScript_CancelSail
	end


VermilionCity_EventScript_ShowAuroraTicket::
# 214 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_SHOWN_AURORA_TICKET
# 215 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_OhAuroraTicketTakeYouToBirthIsland
	return


VermilionCity_EventScript_HasMysticAndAuroraTickets::
# 220 "data/maps/VermilionCity/scripts.pory"
	call_if_unset FLAG_SHOWN_MYSTIC_TICKET, VermilionCity_EventScript_ShowMysticTicket
# 221 "data/maps/VermilionCity/scripts.pory"
	call_if_unset FLAG_SHOWN_AURORA_TICKET, VermilionCity_EventScript_ShowAuroraTicket
# 222 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopFerry
# 223 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 224 "data/maps/VermilionCity/scripts.pory"
	multichoice 13, 5, MULTICHOICE_SEVII_NAVEL_BIRTH, FALSE
# 225 "data/maps/VermilionCity/scripts.pory"
	copyvar VAR_0x8000, VAR_RESULT
# 226 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_0x8000, 0, EventScript_SeviiDestinationsPage1
# 227 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_0x8000, 1, EventScript_SailToNavelRock
# 228 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_0x8000, 2, EventScript_SailToBirthIsland
# 229 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_0x8000, 3, EventScript_CancelSail
# 230 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_0x8000, 127, EventScript_CancelSail
	end


EventScript_SailToNavelRock::
# 235 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_Seagallop10Departing
# 236 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 237 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8006, SEAGALLOP_NAVEL_ROCK
# 238 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetSail
	end


EventScript_SailToBirthIsland::
# 243 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_Seagallop12Departing
# 244 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 245 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8006, SEAGALLOP_BIRTH_ISLAND
# 246 "data/maps/VermilionCity/scripts.pory"
	goto EventScript_SetSail
	end


VermilionCity_EventScript_ChooseSeagallopDestTriPass::
# 251 "data/maps/VermilionCity/scripts.pory"
	message VermilionCity_Text_BoardSeagallopTriPass
# 252 "data/maps/VermilionCity/scripts.pory"
	waitmessage
# 253 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 254 "data/maps/VermilionCity/scripts.pory"
	multichoice 19, 5, MULTICHOICE_SEAGALLOP_123, FALSE
# 255 "data/maps/VermilionCity/scripts.pory"
	copyvar VAR_0x8000, VAR_RESULT
# 256 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_0x8000, 0, EventScript_SailToOneIsland2
# 257 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_0x8000, 1, EventScript_SailToTwoIsland2
# 258 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_0x8000, 2, EventScript_SailToThreeIsland2
# 259 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_0x8000, 3, EventScript_CancelSail
# 260 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_0x8000, 127, EventScript_CancelSail
	end


Vermilion_EventScript_Unused::
# 266 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermilionCity_EventScript_CheckTicketLeft::
# 271 "data/maps/VermilionCity/scripts.pory"
	lockall
# 272 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_CheckTicket
	end


VermilionCity_EventScript_CheckTicketRight::
# 277 "data/maps/VermilionCity/scripts.pory"
	lockall
# 278 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_CheckTicket
	end


VermilionCity_EventScript_ExitedTicketCheck::
# 283 "data/maps/VermilionCity/scripts.pory"
	lockall
# 284 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER, 0
# 285 "data/maps/VermilionCity/scripts.pory"
	releaseall
	end


VermilionCity_EventScript_CheckTicket::
# 290 "data/maps/VermilionCity/scripts.pory"
	textcolor NPC_TEXT_COLOR_MALE
# 291 "data/maps/VermilionCity/scripts.pory"
	applymovement LOCALID_VERMILION_FERRY_SAILOR, Common_Movement_WalkInPlaceFasterLeft
# 292 "data/maps/VermilionCity/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
# 293 "data/maps/VermilionCity/scripts.pory"
	waitmovement 0
# 294 "data/maps/VermilionCity/scripts.pory"
	goto_if_eq VAR_MAP_SCENE_VERMILION_CITY, 3, VermilionCity_EventScript_CheckSeagallopPresentTrigger
# 295 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_DoYouHaveATicket
# 296 "data/maps/VermilionCity/scripts.pory"
	goto_if_unset FLAG_GOT_SS_TICKET, VermilionCity_EventScript_DontHaveSSTicket
# 297 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_FlashedSSTicket
# 298 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER, 1
# 299 "data/maps/VermilionCity/scripts.pory"
	releaseall
	end


VermilionCity_EventScript_DontHaveSSTicket::
# 304 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_DontHaveNeededSSTicket
# 305 "data/maps/VermilionCity/scripts.pory"
	closemessage
# 306 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_WalkUpPier
	end


VermilionCity_EventScript_CheckSeagallopPresentTrigger::
# 311 "data/maps/VermilionCity/scripts.pory"
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
# 312 "data/maps/VermilionCity/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, VermilionCity_EventScript_ChooseSeagallopDestRainbowPass
# 313 "data/maps/VermilionCity/scripts.pory"
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 1, VermilionCity_EventScript_ChooseSeagallopDestTriPass
# 314 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_TheShipSetSail
# 315 "data/maps/VermilionCity/scripts.pory"
	closemessage
# 316 "data/maps/VermilionCity/scripts.pory"
	goto VermilionCity_EventScript_WalkUpPier
	end


VermilionCity_EventScript_Sailor::
# 321 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_SSAnneVisitsOnceAYear, MSGBOX_NPC
	end


VermilionCity_EventScript_OaksAide::
# 326 "data/maps/VermilionCity/scripts.pory"
	lock
# 327 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 328 "data/maps/VermilionCity/scripts.pory"
	setflag FLAG_TALKED_TO_OAKS_AIDE_IN_VERMILION
# 329 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_Route2AideHasPackageForYou
# 330 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermilionCity_EventScript_OldMan2::
# 335 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_BuildingOnThisLand, MSGBOX_NPC
	end


VermilionCity_EventScript_Machop::
# 340 "data/maps/VermilionCity/scripts.pory"
	lock
# 341 "data/maps/VermilionCity/scripts.pory"
	faceplayer
# 342 "data/maps/VermilionCity/scripts.pory"
	waitse
# 343 "data/maps/VermilionCity/scripts.pory"
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
# 344 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_Machop
# 345 "data/maps/VermilionCity/scripts.pory"
	waitmoncry
# 346 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_MachopStompingLandFlat
# 347 "data/maps/VermilionCity/scripts.pory"
	release
	end


VermilionCity_EventScript_CitySign::
# 352 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_CitySign, MSGBOX_SIGN
	end


VermilionCity_EventScript_SnorlaxNotice::
# 357 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_SnorlaxBlockingRoute12, MSGBOX_SIGN
	end


VermilionCity_EventScript_PokemonFanClubSign::
# 362 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_PokemonFanClubSign, MSGBOX_SIGN
	end


VermilionCity_EventScript_GymSign::
# 367 "data/maps/VermilionCity/scripts.pory"
	lockall
# 368 "data/maps/VermilionCity/scripts.pory"
	famechecker FAMECHECKER_LTSURGE, 0
# 369 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_GymSign
# 370 "data/maps/VermilionCity/scripts.pory"
	releaseall
	end


VermilionCity_EventScript_HarborSign::
# 375 "data/maps/VermilionCity/scripts.pory"
	msgbox VermilionCity_Text_VermilionHarbor, MSGBOX_SIGN
	end

