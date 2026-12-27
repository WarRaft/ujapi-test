<title>DisplayTimedTextToPlayer</title>
<declaration>native DisplayTimedTextToPlayer takes player toPlayer, real x, real y, real duration, string message returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Displays a trigger message to player with a custom display duration.

The text line fades out in the end.

> [!PARAM] toPlayer
> target player

> [!PARAM] x
> new text box position (default is 0, clamped to: 0.0-1.0)

> [!PARAM] y
> new text box position (default is 0, clamped to: 0.0-1.0)

> [!PARAM] duration
> text lifetime in seconds

> [!PARAM] message
> text (supports color codes)

> [!NOTE]
> See: `DisplayTextToPlayer` for the full description.
> Also: `DisplayTimedTextFromPlayer`, `BlzDisplayChatMessage`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write