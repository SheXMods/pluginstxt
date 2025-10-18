################################################
##.||||...||||||.|||..||.||||||.||||||.||||||.##
##.||.||......||.||||.||.||..||.||.....||.....##
##.||..||.||||||.||.||||.||||||.||.....||||||.##
##.||.||..||.....||..|||.||.....||.........||.##
##.||||...||||||.||...||.||.....||||||.||||||.##
################################################

D2NPCs ReadMe

#####################################################################
###############		What does this Plugin do?     ###############
#####################################################################

This plugin softcodes the NPCsystem. It leds you add new NPCs and vendors.
There is one thing that could be added so far, and that are the questdialogues.

#####################################################################
#####################	Installation	#############################
#####################################################################

Add

	D2NPCs=D2NPCs.dll

to your mod ini, and if you haven't already add a the following too:

	NewTxt=NewTxt.dll

After that copy the D2NPCFunc.txt, D2StrSound.txt and D2Vendors.txt to
your data\gloabl\excel\ folder.

One thing's missing:
Open string.tbl and rename the first entry ("WarrivAct1IntroGossip1")
to something else, it doesn't matter.
After that add at the end an entry with the original name 
("WarrivAct1IntroGossip1") and the original text. This is, because the first
entry has the index 0, which D2 treats as not existing and therefore
replaces it with the "An Evil Force" string.

Attention: Only tested with the rebased D2Common.dll!!!!

#####################################################################
#####################	Deinstallation	#############################
#####################################################################

To remove the plugin you just have to delete the entries you made
in your mod ini and the txts, that came with this plugin, from your 
data\gloabl\excel folder.

#####################################################################
#####################	Explanations	#############################
#####################################################################

As you surely have seen, there are comming three new txts with this plugin.
Here are the explanations to the various columns:

D2StrSound:

This txt lets you add new sound for strings ingame, like the NPC speech.
The first row is hardcoded and needs to stay as it is.

	*Desc			-	Just a comment field
	String			-	Put the string here
	SoundID			-	The ID from sounds.txt
	*eol			-	The usuall end of line 0

D2NPCFunc.txt:

The core of the plugin. It lets you specify new NPCs with other menu items,
gamble, trade, hire, resurrect,... and new gossip entries.

	*Name			-	Just a comment field
	hcIDx			-	The hcIDx from Monstats.txt
	count			-	The amount of menu items+1
	StrX (1-5)		-	The string that is shown for this
					menu item
	DLLX (1-5)		-	The name of the dll where the function
					is, which is called after clicking the
					menu item
	FuncAddrX (1-5)		-	The offset of the func, relatively to the
					beginning of the specified dll
	Special			-	Just put a 1 in here
	Heal			-	Can this NPC heal you?
	Hire			-	Can you hire mercs from this NPC?
	Gamble			-	Can this NPC gamble?
	TraRep			-	Switch for the vendors:
						0=nothing
						1=trade
						2=trade/repair
						3=identify (was an option for cain,
						but isn't used anymore)
	Page			-	Which page of the trade window should be
					opened at beginning?
						0=armor
						1=weapon left
						2=weapon right/magic
						3=misc
	Ident			-	Can this NPC identify your items? This checks
					for the quest flag of rescueing cain, if you 
					haven't rescued cain so far, you have to pay
					for identifying.
	Resurrect		-	Can this NPC resurrect?
	ResStr			-	String for the resurrect menu item. Doesn't have
					any effect if you change it. Just always put
					"Dummy" in here.
	ResDLL			-	Same as DLLX
	ResFunc			-	Same as FuncAddrX
	SpecX			-	Special field for npcs.
						0=nothing
						1=imbue
						2=add sockets
						3=personalize
						4=go east
						5=go west
						6=travel to harrogath
						7=sail east
						8=sail west
					Only the real NPCs of imbue/add sockets/personalize
					will set the quest finished flag. Nothing of this checks
					for quest flags.
	qNo			-	Number of the quest, which flag has to be set in order
					to display the specified menu item
	flagNo			-	The flag which has to be set/not set
	notSet			-		0=flag has to be set
						1=flag has not to be set
	qPlace			-	The place, where the menu item is shown
						0=at top
						  ...
						4=at bottom
	qNewC			-	See count, but with the quest menu item
	qStr			-	See StrX, but for the quest menu item
	qDLL			-	See DLLX, but for the quest menu item
	qFuncAddr		-	See FuncAddrX, but for the quest menu item
	hasTrade		-	Is this NPC a vendor?
	uknw			-	Don't know what this is used for, just put a 0 in here
	act			-	Act number
						0=act1
						  ...
						4=act5
	EntryNo			-	Number of gossip entries
	ukn1			-	Don't know what this is used for, nearly always 0
	ukn2			-	Same as ukn1
	Send			-	Controls if a NPC can send you to another act, but this
					isn't used ingame
	NoIntro			-	Tells the game if it has an intro or not
	ukn5			-	Same as ukn1, but nearly always 1
	sStrX (0-19)		-	String for gossip, the first two are afaik used as intro
	checkqX (0-19)		-	Depands on quests?
	sFlagX (0-19)		-	Which quest flag?
	questNoX (0-19)		-	Quest number the speech depends ond
	classX (0-19)		-	The class which can here the speech, leave it empty
					for every class
	*eol			-	The usuall end of line 0

D2Vendors.txt:

This txt controlls the items, vendors can sell.
	
	*Name			-	Just a comment field
	hcIDx			-	The hcIDx from MonStats.txt
	nItems			-	The amount of different items
	iXitemcode (0-29)	-	The itemcode of the item
	iXmin (0-29)		-	Minimum amount of the item
	iXmax (0-29)		-	Maximum amount of the item
	iXmagMin (0-29)		-	Minimum amount of magic quality items of this item
	iXmagMax (0-29)		-	Maximum amount of magic quality items of this item
	iXmagLvl (0-29)		-	The magic lvl
	iXperm (0-29)		-	Is this item a permsore item? (1=yes,0 or emtpy=no)
	UseNextLine		-	Should the next line also be used for this vendor?
					This was created, because you can only put 30 items
					in one row, because D2 has a column limit of 280.
	*eol			-	The usuall end of line 0

		There is one thing left for you to do now: delete everything in
		the items.txt files in the Vendor-Columns, so that the normal
		verndors don't have items to sell, that are spezified there.
		You can also safely remove this columns from the txts, as they are
		not needed or used by the game.

So, that was everything. For adding new NPCs don't forget to set the NPC- and interact-field 
and for the vendors the inventory-field in MonStats.txt. If I forgot to mention something
just PM dav92 on the PK or inDiablo.

#####################################################################
#####################	Credits		#############################
#####################################################################

Nefarius for the research on the NPC structs.
Havvoric for the NewTxt.dll
PhrozenKeep and inDiablo members for answering my questions