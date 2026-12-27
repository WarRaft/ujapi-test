<title>BlzEnableCursor</title>
<declaration>native BlzEnableCursor takes boolean enable returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Sets cursor visibility.

It does not affect the cursor controls in any way.
The cursor visibility will be enabled again, when you hover over any UI element
like the toolbar at the top or a multiboard.

> [!PARAM] enable
> true to show, false to hide cursor.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> Shows or hides the UI's cursor as the game's `EnableUserControl` does;
> kept by save/load (put on the loaded game's UI again). The game may show
> or hide it after itself: a cinematic, `EnableUserControl`. In cinematic
> mode 1.26 draws no cursor even over a dialog's buttons: show it so.

> [!PATCH] jvm 0.1