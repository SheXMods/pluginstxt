 _    _                         _       _   
| |  | |                       (_)    _| |_ 
| |  | | __ _ _   _ ____   ___  _ _ _|_   _|
| |/\| |/ _' | | | |  _ \ / _ \| | '_ \| |  
|      | (_) | |_| | (_) | (_) | | | | | |  
 \_/\_/ \__,_|\__, |  __/ \___/|_|_| |_|_|  
               __/ | |                      
              |___/|_|                      
 _____  _____ __  __           _ 
|  __ \/ __  |  \/  |         | |
| |  | \/ / /| \  / | ___   __| |
| |  | | / / | |\/| |/ _ \ / _  |
| |__| |/ /__| |  | | (_) | (_) |
|_____//_____|_|  |_|\___/ \____|
 ____  _             _       
|  _ \| |           (_)      
| (_) | |_   _  __ _ _ _ __  
|  __/| | | | |/ _` | | `_ \ 
| |   | | |_| | (_) | | | | |
|_|   |_|\__,_|\__, |_|_| |_|
                __/ |        
               |___/         

Version 1.2 - 19/4/5

This plugin is made for the D2Mod system, so you will need to have it installed in your Diablo II directory, or in your mod folder.

What does this plugin do?	

v1.2 - One-way waypointing, you can enable a waypoint that goes to any level in the game, but with no way of coming back. If you choose a level with a waypoint for one-way, that waypoint cannot be entered (hence the term one-way).

v1.1 - Anti-Rush Measures, you can have Level or Stat Reqs to prevent people from saving the waypoints, or prevent them from using altogether. Cost functions for entrance and exit to make players bring money on hand to pay for waypointing.

v1.0 - Enables up to 112 Waypoints. There are 2 modes of separation for waypoints now, the original 5 tabs at the top of the menu and 2 arrow buttons at the bottom.

>>-<_D2Mod Installation_>-<<
1) Insert this line into the [D2Mod] section of D2Mod.ini:

	Waypoints=Waypoints.dll

if you do not have this line already, add it as well

	NewTxt=NewTxt.dll

2) Put Waypoints.dll in the same directory as the D2Mod ini file (either Diablo II directory or mod directory). Likewise if you do not have NewTxt.dll, place it in the same directory.

3) Put the Waypoints.txt in your excel folder.

4) Put the waygateicons.dc6 in the \data\global\ui\menu folder.

>>-<_Usage_>-<<

There are 5 files in this plugin.
Waypoints.dll
Readme-Waypoints1.0.txt
Waypoints.txt
NewTxt.dll
waygateicons.dc6

The concept is simple. There are 5 Pages and 5 Tabs. While they are initially meant to be 1 page/5 tabs for an act, you can set it to 1 tab/5 pages for an act. Or you can disable all quest checks and arrange them in any way you like.

Left/Right arrows cycle though 'Pages', the Tab buttons select 'Tabs', both of which you can set in the Waypoints.txt file.

The tabs and positions are completely configurable, so you can put your Waypoints in any row on any tab without any adverse effects.

>>-- Waypoints.txt --<<

There are now 21 Columns in Waypoints.txt

*LevelName   - Just a column for you to name the level, not loaded
*Act         - This is not loaded either, so you can put the act# for reference
LevelID      - The LevelID of this level
WayptID      - The Waypoint ID. Must match Levels.txt
Page         - Page number : 1-5
Tab          - Tab number : 1-5
Row          - Row number : 1-9
Header       - String Key from the files to display at the top of the page.

**New in v1.2**
EntranceOnly  - If this is 1, this 

**New in v1.1**

>>--Usage fees--<<
EntranceFee  - Amount of gold required to go to this waypoint
ExitFee      - Amount of gold required to use this waypoint (to exit this area)

>>--Usage Limits--<<
LevelReq     - Level required to activate the waypoint
Stat1-Stat3  - Stats to check for requirements to activate the waypoint
Val1-Val3    - Values to check
DisableWP    - If this is 1, WP cannot be used if Reqs are not met
GoldPenalty  - If this is 0, WP cannot be used if Reqs are not met. Any value, it will be considered as an extra cost to use, like an additional ExitFee

*eol        - the usual. Put a 0.

--- Explanation of EntranceOnly ---

If you set this to 1, this waypoint will be available from all locations.
If there is no waypoint object in the level, you'll appear either near a cave entrance, or in the case of the Moo Moo Farm and Tristram, you'll appear where the Red Portal usually is. If there is a waypoint in that level, it will be deactivated, and non-usable.


--- Explanation of Usage Fees and Limits ---

Usage Fees are very straightforward. To go from Waypt A to Waypt B, the toll that the character must have **ON HAND** =
	Exit Fee of Waypt A + the Entrance Fee of Waypt B + GoldPenalty (if any)
If the character does not have enough money to pay the toll, the warp will not have any effect. You could set different prices for different places. Or perhaps going back to town costs money, or vice versa.

Limits may seem a little tricky at first, but here's the breakdown:

If you have no Reqs set (Level or Stat), or if the character clears all Reqs, then:
    If Waypt is not activated yet, activate it
    If Waypt is activated, waypoint menu opens up

If the character cannot clear any of the reqs, then:
    Waypt will NOT be activated, but depending on your options the player may still use it.

1) If DisableWP = 1, Waypt will not display the menu.
2) If DisableWP = 0 (or blank), Player can use the portal. Any GoldPenalty will be added to the Entrance and Exit fees.

--- Special Configurations ---

< Restrictions/Penalties for rushing >
To prevent characters from skipping through the game by having people open portals for them at all the waypts, you can put LevelReqs or StatReqs. This way even though they can use the portal, they can't activate it, and hence can't come back to it again.

< Fancy Tolls >
If you like the idea of it costing gold to travel around in warp style, then just put values in the Entrance and Exit Fees. Options include:
- costs for using Waypts in the wilderness (Exit Fee). So it costs to get out of sticky situations
- costs for entering towns (Entrance Fee). So when you travel back to town or to another town, you pay for it.
- costs for using a Waypt in a Special Area, like the Moo Moo Farm. Charge them for having bovine fun.

>>-<_Extra INI Customisation_>-<<

1) Swapping Arrow and Tab Usage
In v1.1, you can choose to select acts by either the tabs or the arrows. The default is to select the act by the arrows, but to use the tabs instead, put this line in a [Waypoints] section in your D2Mod.ini:

	SwapArrowsAndTabs = 1

This will allow you to select the acts via the tabs (like in Normal D2/LoD) and switch pages via the arrow buttons.

**Remember that the Pages column in the txt file refers to the Arrows and the Tabs column refers to the Tabs**

2) Custom Quests, or quest check disabling
If you want to disable the quest checks, you should add a [Waypoints] section in your D2Mod.ini and have the following entries there.
	Act2QuestID = -1
	Act3QuestID = -1
	Act4QuestID = -1
	Act5QuestID = -1
If you have custom quests ^_^ and new QuestIDs that you would like to check to advance to the next Act, replace the -1s with the corresponding QuestIDs.

>>-<_Extra Notes_>-<<

I have NO experience with adding waypoints to a map, so I guess you'll have to query in the Map Editing Forum. However, as testing purposes, I did enable a few new entry points. Blood Moor, Den of Evil, Tamoe Highland. These places did not have a waypoint, but you can warp there. It's one-way though, since there is no waypoint to come back. Still, it is very useful if you want a quick entry to a place but don't intend to let the player come back with the same ease. (The Moo Moo Farm??? It works too, btw)

>>-<_To Do_>-<<

Now really nothing much left to do. Just let me know if you think there are other things that are reasonable :p

-------------

Thanks for trying this plug-in out. If there are any bugs or queries, PM me in the Keep.

Cheers,
RicFaith

Acknowledgements:
Myhrginoc - Thanks for all the offsets and information. Saves me a lot of time digging aimlessly (which I did for a bit even though I had the offsets hahaha)
Kingpin - Hey man, you're acknowledged in every plugin thus far! :) Yea you're a wealth of information for me. Thanks.

