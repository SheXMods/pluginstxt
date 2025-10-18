##################################################################
##.||||...||||||.||||||.||||||....|||....||..........||.|||..||.##
##.||.||......||.||.....||..||...||.||....||........||..||||.||.##
##.||..||.||||||.||||||.||||||...|||||.....||..||..||...||.||||.##
##.||.||..||.........||.||......||...||....||.||||.||...||..|||.##
##.||||...||||||.||||||.||.....||.....||....|||..|||....||...||.##
##################################################################

D2SpawnPlugin ReadMe

#####################################################################
###############		What does this Plugin do?     ###############
#####################################################################

This plugin creates a new pSpell which you use to let an item spawn a group
of SuperUniques, random monster packs or specific monsters.

#####################################################################
#####################	Installation	#############################
#####################################################################

Add

	D2Spawn=D2Spawn.dll

and

	[D2Spawn]
	;calc1=IDx from D2Spawn.txt
	;Which pSpell do you want to use? (range 0..31)
	pSpell=13

to your mod ini.
If you haven't already installed the NewTxtPlugin, then also add

	NewTxt=NewTxt.dll

to your mod ini.

After that copy the D2Spawn.txt to your data\global\excel\ folder.
At last copy the D2Spawn.dll and the NewTxt.dll to your D2 folder.

Attention: Only tested with the rebased D2Common.dll!!!!

#####################################################################
#####################	Deinstallation	#############################
#####################################################################

To remove it you just have to delete the entries you made from your mod ini
and the D2Spawn.txt from your data\global\excel\ folder.

#####################################################################
#####################	Explanations	#############################
#####################################################################

The
	
	pSpell=13

entry in your mod ini tells the game which pSpell to use. You can modify it
if you already have a pSpell 13 or just prefer another value.
The calc1-column in your items.txt tells the game which row in the D2Spawn.txt
to use. You just have to pit the entry from the IDx-column into this field.

Now to the explanations of the various columns in D2Spawn.txt:

	*desc		-	Just a comment field
	IDx		-	Newt ID (starting from 0), if your first row has 0
				then your next row would have a 1 in this field
	hcIDxSU1/2	-	The lower and upper bound of the hcIDx from SuperUniques.txt
				The game chooses a value between these two values
				and then spawns the corresponding SuperUniques, but be aware
				that not every SU can be spawned	
	amountSU	-	How many SUs should be spawned?
	randMobs	-	How many random mon packs should be spawned
	hcIDxMob1/2	-	The lower and upper bount of the hcIDx from Monstats.txt
				The game chooses a value between these two values
				and the spawns the corresponding monster
	amountMob	-	How many monsters should be spawned?
	levelreq	-	The minimum level you character must have reached before
				he/she can use the item (-1 means that there is no level 
				requirement)
	ReqLevelID	-	The level ID from levels.txt. This determines in which level
				the item can be used (-1 means that there is no specific
				level the item can be used in)
	*eol		-	The usuall end of line 0

#####################################################################
#####################	Credits		#############################
#####################################################################

Havvoric for the NewTxt.dll
PhrozenKeep and inDiablo members for answering my questions