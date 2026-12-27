<title>BlzGetOriginFrame</title>
<declaration>native BlzGetOriginFrame takes originframetype frameType, integer index returns framehandle</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Get a `framehandle` by specifying a specific `originframetype` and index (in most cases it should be 0 (first index), however it can go above 0 when using originframetypes such as `ORIGIN_FRAME_HERO_BUTTON`)

The one with indices above 0 are:

	// The ability buttons at the right bottom corner
    ORIGIN_FRAME_COMMAND_BUTTON <0 to 11>
	// The clickable hero icons at the left of the screen
    ORIGIN_FRAME_HERO_BUTTON <0 to 6>
	// See above for the following:
    ORIGIN_FRAME_HERO_HP_BAR <0 to 6>
    ORIGIN_FRAME_HERO_MANA_BAR <0 to 6>
    ORIGIN_FRAME_HERO_BUTTON_INDICATOR <0 to 6>
	// Item inventory buttons
    ORIGIN_FRAME_ITEM_BUTTON <0 to 5>
	// The buttons altering the minimap
    // 0 = Signal
    // 1 = Terrain
    // 2 = Ally filter
    // 3 = Creep filter
    // 4 = Formation
    ORIGIN_FRAME_MINIMAP_BUTTON <0 to 4>
	// Indices:
	// 0 = Menu
	// 1 = Allies
	// 2 = Log
	// 3 = Quest
    ORIGIN_FRAME_SYSTEM_BUTTON <0 to 3> 

Here is a basic example that creates a custom timerdialog window:

    set GameUI = BlzGetOriginFrame(ORIGIN_FRAME_GAME_UI, 0)
    set UIMain = BlzCreateFrame("TimerDialog", GameUI, 0, 0)
    call BlzFrameSetPoint(UIMain, FRAMEPOINT_CENTER, GameUI, FRAMEPOINT_CENTER, 0.25, 0.055)
    call BlzFrameSetSize(UIMain, 0.3, 0.7)

*Take a look at the .fdf files in the game’s CASC or point 1.3 (refer to this document’s table of contents for reference) it should give you some ideas.*

> [!PARAM] index
> Values that are too high return the frame from the last valid index.

> [!NOTE]
> The first time a frame enters the map script it takes a handle ID. Never
> acquire an origin frame for the first time inside a `GetLocalPlayer()` block:
> reserve it for all players first. After that, local show/hide code can reuse the
> cached handle.

> [!NOTE]
> Some default frames are created only after local UI activity. Quest
> dialog frames appear after opening the quest dialog, chat frames only exist in
> multiplayer, and portrait text appears after selecting a unit. Avoid these
> frames or force their creation for all players before acquiring their handles.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] read

## jvm

> [!NOTE]
> The `framehandle` is jvm's, not a game handle: an origin frame may be
> acquired for the first time inside a `GetLocalPlayer()` block, and the same
> frame has the same number for every player. Changes made through it
> survive save/load (put on the loaded game's UI again).

> [!NOTE]
> Besides Reforged's kinds, UjAPI's from 23 on: `ORIGIN_FRAME_TIME_OF_DAY_INDICATOR`,
> `INFO_BAR`, `COMMAND_BAR`, `RESOURCE_BAR`, `UPPERBUTTON_BAR`,
> `UPPERBUTTON_BAR_BUTTON`, `PEON_BAR`. A kind it doesn't know gives `null`.

> [!PATCH] jvm 0.1