WAYPOINTS plugin for SVR's D2Mod system
=======================================
By Havvoric

INSTALLATION
============
1. Copy the enclosed Waypoints.dll into your Mod directory
2. Make sure that NewTxt plugin is installed properly
3. 
 a.Add a line
     Waypoints = Waypoints.dll
   into the [d2mod] section of your d2mod.ini
 b.For pSpell (remote activation) support, add a [Waypoints] section to d2mod.ini
   Add pSpellEnable=1
   [Optionally, add a further pSpell= line, with the desired pSpell number).
4. Copy the enclosed Waypoints.txt into the data/global/excel directory of your mod.
5. Edit the Waypoints.txt file (see below)
6. Copy the enclosed waygateicons.dc6 to the data/global/ui/menu directory of your mod.
7. Enjoy!

CONFIGURATION
=============
This plugin comes with one new txt file - Waypoints.txt.

The following columns are defined:
*LevelName
- A comment field, not compiled into the binary, used for name of the level

LevelID
- The Level id number - as used in Levels.txt

WayptID
- The Waypoint ID. Must match Levels.txt

Tab
- The tab number (zero-based) corresponds to the act.

Hidden
- Hidden when disabled? If this is set (non-zero and non-empty), when the waypoint has not been enabled, there will not be an entry on the waypoints listing for it.

Normal
Nightmare
Hell
- These three control which difficulties the waypoint is enabled in.

UnlockItem
UnlockItem(N)
UnlockItem(H)
- If non-empty, these specify the item code of an item necessary to enable this waypoint (possibly different in each difficulty)

ReqItem
ReqItem(N)
ReqItem(H)
- If non-empty, these specify the item code of an item necessary to enter this waypoint (possibly different in each difficulty)

KeyItem
KeyItem(N)
KeyItem(H)
- If non-empty, these specify the item code of an item necessary to exit this waypoint (possibly different in each difficulty)

KillKeyItem
KillKeyItem(N)
KillKeyItem(H)
- If non-empty, these specify whether the KeyItem should be consumed in transit (possibly different in each difficulty)

*eol
- The normal, excel protection end of line code.

=======
pSpells
=======
For pSpells, set the pSpell column of the item to 13 (or whatever you selected in the ini file), and the len column to the desired WP id (the same as in Waypoints.txt. When the item is used (right clicked), then the desired waypoint will be activated.