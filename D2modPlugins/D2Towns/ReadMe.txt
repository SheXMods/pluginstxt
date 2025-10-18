##############################################################
##.||||...||||||.||||||.||||||.||........||.|||...||.||||||.##
##.||.||......||...||...||..||..||......||..||||..||.||.....##
##.||..||.||||||...||...||..||..||......||..||.||.||.||||||.##
##.||.||..||.......||...||..||...||.||.||...||.||.||.....||.##
##.||||...||||||...||...||||||....||||||....||..||||.||||||.##
##############################################################

D2TownsPlugin ReadMe

#####################################################################
###############		What does this Plugin do?     ###############
#####################################################################

This plugins lets you specify new towns and spawn areas and leading
the town portal to other areas.

#####################################################################
#####################	Installation	#############################
#####################################################################

Add

	D2Towns=D2Towns.dll

to your mod ini.
If you haven't already installed the NewTxtPlugin, then also add

	NewTxt=NewTxt.dll

to your mod ini.
The add

	[D2Towns]
	;Which stat is used to save the current lvl? (must be under 255)
	Stat=189

to your mod ini.

After that copy the D2LvlTown.txt and D2SpawnTown.txt to your 
data\gloabl\excel\ folder.
At last copy the D2Towns.dll and the NewTxt.dll to your D2 folder.
In this package there is also a line of how the lien of the stat in
ItemStatCost.txt should look like.

Attention: Only tested with the rebased D2Common.dll!!!!


#####################################################################
#####################	Deinstallation	#############################
#####################################################################

To remove it you just have to delete the entries you made from your mod ini
and the two txts from your data\global\excel\ folder.

#####################################################################
#####################	Explanations	#############################
#####################################################################

Here are the explanations of the columns in the D2LvlTowns.txt:

	*desc		-	Just a comment field
	LevelID		-	The ID of the lvl which shall
				be a restricted as a town
	*eol		-	The usuall end of line 0

And now for the D2SpawnTown.txt:

	*desc		-	Just a comment field
	Act		-	The act the levels are in
	SourceLvl	-	The lvlID the char is in
	TargetLvl	-	The lvlID of the lvl where
				the char should spawn, the portal
				should be leading to...
	Be aware of the fact that you can't let a char start in e.g.
	act5 through this plugin, as it only modifies the lvl and not
	the act, be also aware of the fact, that the town portals
	can't lead to levels in another act.

#####################################################################
#####################	Credits		#############################
#####################################################################

Nefarius for posting the procedures that have to be edited.
Havvoric for the NewTxt.dll
PhrozenKeep and inDiablo members for answering my questions