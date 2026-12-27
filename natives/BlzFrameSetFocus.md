<title>BlzFrameSetFocus</title>
<declaration>native BlzFrameSetFocus takes framehandle frame, boolean flag returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Only works with `EDITBOX` frames.
Sets keyboard focus, similar to the FDF property `EditSetFocus`. All keyboard input will go to this edit box while focused.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> `false` takes the keyboard from any control that has it, not an edit box alone. A button clicked keeps the keyboard, and Enter clicks it again: `BlzFrameSetFocus(button, false)` in its click's trigger, for the player who clicked, gives it back.

> [!NOTE]
> Not saved with the game: the keyboard is the player's.

> [!PATCH] jvm 0.1