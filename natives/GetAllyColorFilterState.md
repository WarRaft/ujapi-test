<title>GetAllyColorFilterState</title>
<declaration>native GetAllyColorFilterState takes nothing returns integer</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns the currently chosen player color display mode.

This is called "ally color mode" by the game (hotkey: Alt+A).

- `0` aka "Mode 1" (default):
    - Minimap: Player colors, yourself are white
	- World: Unit colors same as player color
- `1` aka "Mode 2":
    - Minimap: Allies are teal, enemies are red, yourself are white
	- World: Unit colors same as player color
- `2` aka "Mode 3":
    - Minimap: Allies are teal, enemies are red, yourself are white
	- World: Allies are teal, enemies are red, own units are blue

> [!NOTE]
> See: `SetAllyColorFilterState`

> [!NOTE]
> This setting affects how a unit's "Art - Team Color" (WE name, aka 'utco' aka "teamColor") is displayed.
> If the models you use rely on this color to match player color,
> you can choose to force state=0 with `SetAllyColorFilterState`.

> [!ASYNC]

> [!PATCH] Blizzard 1.07

> [!EFFECT] read