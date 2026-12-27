<title>DisplayTextToPlayer</title>
<declaration>native DisplayTextToPlayer takes player toPlayer, real x, real y, string message returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Displays a trigger message to player.

The text line fades out in the end.

> [!PARAM] toPlayer
> target player

> [!PARAM] x
> new text box position (default is 0, clamped to: 0.0-1.0)

> [!PARAM] y
> new text box position (default is 0, clamped to: 0.0-1.0)

> [!PARAM] message
> text (supports color codes)

> [!BUG]
> Changing x or y moves the entire text box, including previously displayed lines.
> An example is shown at 
> [Luashine/DisplayTextToPlayer-position](https://github.com/Luashine/wc3-test-maps/blob/master/DisplayTextToPlayer-position/DisplayTextToPlayer-position.md)

> [!NOTE]
> The text lines are bottom-left aligned: text continues to the right and new lines
> continue upwards.

> [!NOTE]
> This is equivalent to `DisplayTimedTextToPlayer` with `duration` of `StringLength(message) * 0.1 + 3.0`.

> [!NOTE]
> See: `DisplayTimedTextToPlayer`, `DisplayTimedTextFromPlayer`, `BlzDisplayChatMessage`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write