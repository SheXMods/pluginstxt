####################################################################################
##.||||...||||||.||||...||||||.||||...||||..||||||.||||...||||||....|||....||.....##
##.||.||......||.||.||..||.....||.||..||.||.||..||.||.||....||.....||.||...||.....##
##.||..||.||||||.||||...|||||..||..||.||||..||..||.||||.....||.....|||||...||.....##
##.||.||..||.....||.||..||.....||.||..||....||..||.||.||....||....||...||..||.....##
##.||||...||||||.||..||.||||||.||||...||....||||||.||..||...||...||.....||.||||||.##
####################################################################################

D2RedPortalPlugin ReadyMe

#####################################################################
###############		What does this Plugin do?     ###############
#####################################################################

This plugin adds a pSpell which lets you create a red portal from one level
to another.

#####################################################################
#####################	Installation	#############################
#####################################################################

Add

	D2RedPortal=D2RedPortal.dll

and

	[D2RedPortal]
	;calc1=Target level
	;calc2=Source level
	;Which pSpell do you want to use? (range 0..31)
	pSpell=14

to you mod ini. After that copy the D2RedPortal.dll to your D2 folder.
If you haven't already added a plugin, whcih requires the NewTxtPlugin, then also add

	NewTxt=NewTxt.dll

to your mod ini and copy the NewTxt.dll to your D2 folder.

Attention: Only tested with the rebased D2Common.dll!!!!

#####################################################################
#####################	Deinstallation	#############################
#####################################################################

Just remove the entries you added to your mod ini and delete the copied files.

#####################################################################
#####################	Explanations	#############################
#####################################################################

With the line

	pSpell=14

in your mod ini, you can change the pSpell that is used for creating the portal.
In your items.txt add the ID of the line in D2RedPortal.txt into the calc1-field.

Now to various columns in D2RedPortal.txt:

	*desc		-	Just a comment field
	*ID		-	Also a comment field, but to better keep track of what
				you add, you should put here the ID. The first line always
				has the ID 0, and then the second has the ID 1. And so on.
	SourceLvl	-	The levelID in which the portal can be casted. -1 tells the
				game that there is no level requirement
	TargetLvl	-	The target levelID
	statXItem (1-4)	-	A stat that must be on the item
	valXItem (1-4)	-	The least value of the stat
	statXChar (1-4)	-	A stat that must be on the char
	valXChar (1-4)	- 	The least value of the stat
	*eol		-	The usuall end of line 0

#####################################################################
#####################	Credits		#############################
#####################################################################

PhrozenKeep and inDiablo members for answering my questions