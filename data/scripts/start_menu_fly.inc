EventScript_StartMenuFly_NoFlyingMon::
# 3 "data/scripts/start_menu_fly.pory"
	lockall
# 4 "data/scripts/start_menu_fly.pory"
	msgbox Text_StartMenuFly_NoFlyingMon
# 5 "data/scripts/start_menu_fly.pory"
	releaseall
	end


EventScript_StartMenuFly_CantFlyHere::
# 10 "data/scripts/start_menu_fly.pory"
	lockall
# 11 "data/scripts/start_menu_fly.pory"
	msgbox Text_StartMenuFly_CantFlyHere
# 12 "data/scripts/start_menu_fly.pory"
	releaseall
	end


Text_StartMenuFly_NoFlyingMon::
# 16 "data/scripts/start_menu_fly.pory"
	.string "You don't have any Pokémon\n"
	.string "capable of flying right now!$"

Text_StartMenuFly_CantFlyHere::
# 21 "data/scripts/start_menu_fly.pory"
	.string "You can't fly here.$"
