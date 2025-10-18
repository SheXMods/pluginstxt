###################################################################################################
##.||||...||||||.||||||.||||||....|||....||||||.||..||.||||||.||||||.||||...||||||.||.....||.....##
##.||.||......||.||.......||.....||.||...||.....||..||.||.....||.....||.||..||..||.||.....||.....##
##.||..||.||||||.||||||...||.....|||||...||||||.||||||.||||||.||.....||||...||..||.||.....||.....##
##.||.||..||.........||...||....||...||......||.||..||.....||.||.....||.||..||..||.||.....||.....##
##.||||...||||||.||||||...||...||.....||.||||||.||..||.||||||.||||||.||..||.||||||.||||||.||||||.##
###################################################################################################

D2StashScrollPlugin ReadMe

#####################################################################
###############		What does this Plugin do?     ###############
#####################################################################

This plugine creates a new pSpell which lets you open your Stash with an item
rather than an object. This plugin also shippes the fixes for placing and accessing
the stash outside of town along. It also adds in a fix, so that you can use any
object to open the stash and a fix so that new tomes/scrolls display their name
properly.

#####################################################################
#####################	Installation	#############################
#####################################################################

Add

	D2StashScroll=D2StashScroll.dll

and

	[D2StashScroll]
	;Which pSpell do you want to use to open your stash? (range 0..31)
	pSpell=15

to your mod ini. After that copy the D2StashScroll.dll to your D2 folder.

Attention: Only tested with the rebased D2Common.dll!!!!

#####################################################################
#####################	Deinstallation	#############################
#####################################################################

Just remove the added entries from your mod ini and delete the copied file.

#####################################################################
#####################	Explanations	#############################
#####################################################################

With the line

	pSpell=15

in your mod ini, you can change the pSpell that is used to access the stash.

#####################################################################
#####################	Credits		#############################
#####################################################################

PhrozenKeep and inDiablo members for answering my questions