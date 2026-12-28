HoneyTree_EventScript::
# 8 "data/scripts/honey_tree.pory"
	lock
# 9 "data/scripts/honey_tree.pory"
	specialvar VAR_RESULT, GetHoneyTreeState
# 10 "data/scripts/honey_tree.pory"
	switch VAR_RESULT
# 11 "data/scripts/honey_tree.pory"
	case HONEY_TREE_STATE_READY, HoneyTree_EventScript_3
# 13 "data/scripts/honey_tree.pory"
	case HONEY_TREE_STATE_WAITING, HoneyTree_EventScript_4
# 17 "data/scripts/honey_tree.pory"
	case HONEY_TREE_STATE_INVALID, HoneyTree_EventScript_5
# 22 "data/scripts/honey_tree.pory"
	case HONEY_TREE_STATE_EXPIRED, HoneyTree_EventScript_6
HoneyTree_EventScript_1:
# 25 "data/scripts/honey_tree.pory"
	msgbox HoneyTree_Text_SweetTree
# 26 "data/scripts/honey_tree.pory"
	checkitem ITEM_HONEY
# 27 "data/scripts/honey_tree.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq HoneyTree_EventScript_8
# 31 "data/scripts/honey_tree.pory"
	msgbox HoneyTree_Text_AskSlather, MSGBOX_YESNO
# 32 "data/scripts/honey_tree.pory"
	compare VAR_RESULT, NO
	goto_if_eq HoneyTree_EventScript_11
# 36 "data/scripts/honey_tree.pory"
	removeitem ITEM_HONEY
# 37 "data/scripts/honey_tree.pory"
	special SlatherHoneyTree
# 38 "data/scripts/honey_tree.pory"
	msgbox HoneyTree_Text_Slathered
# 39 "data/scripts/honey_tree.pory"
	release
	end

HoneyTree_EventScript_3:
# 12 "data/scripts/honey_tree.pory"
	goto HoneyTree_EventScript_Battle
	goto HoneyTree_EventScript_1

HoneyTree_EventScript_4:
# 14 "data/scripts/honey_tree.pory"
	msgbox HoneyTree_Text_Waiting
# 15 "data/scripts/honey_tree.pory"
	release
	end

HoneyTree_EventScript_5:
# 19 "data/scripts/honey_tree.pory"
	msgbox HoneyTree_Text_SweetTree
# 20 "data/scripts/honey_tree.pory"
	release
	end

HoneyTree_EventScript_6:
# 23 "data/scripts/honey_tree.pory"
	msgbox HoneyTree_Text_Expired
	goto HoneyTree_EventScript_1

HoneyTree_EventScript_8:
# 28 "data/scripts/honey_tree.pory"
	release
	end

HoneyTree_EventScript_11:
# 33 "data/scripts/honey_tree.pory"
	release
	end


HoneyTree_EventScript_Battle::
# 44 "data/scripts/honey_tree.pory"
	msgbox HoneyTree_Text_Rustling
# 45 "data/scripts/honey_tree.pory"
	special CreateHoneyTreeWildMon
# 46 "data/scripts/honey_tree.pory"
	special ClearHoneyTree
# 47 "data/scripts/honey_tree.pory"
	dowildbattle
# 48 "data/scripts/honey_tree.pory"
	release
	end


HoneyTree_Text_SweetTree::
# 52 "data/scripts/honey_tree.pory"
	.string "It's a tree with a sweet aroma\n"
	.string "drifting from its bark.$"

HoneyTree_Text_AskSlather::
# 57 "data/scripts/honey_tree.pory"
	.string "Would you like to slather some\n"
	.string "Honey on the tree?$"

HoneyTree_Text_Slathered::
# 62 "data/scripts/honey_tree.pory"
	.string "{PLAYER} slathered Honey on the tree.\p"
	.string "Maybe a Pokémon will come to lick\n"
	.string "it up if you wait a while…$"

HoneyTree_Text_Waiting::
# 68 "data/scripts/honey_tree.pory"
	.string "There is Honey slathered on the tree.\p"
	.string "Nothing seems to be here yet…$"

HoneyTree_Text_Expired::
# 73 "data/scripts/honey_tree.pory"
	.string "The Honey on the tree has dried up…$"

HoneyTree_Text_Rustling::
# 77 "data/scripts/honey_tree.pory"
	.string "Something is rustling in the tree!$"
