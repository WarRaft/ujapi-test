<title>DisplayTimedTextFromPlayer</title>
<declaration>native DisplayTimedTextFromPlayer takes player toPlayer, real x, real y, real duration, string message returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Displays a trigger message to *all* players but the first "%s" in the message will
be replaced by `GetPlayerName(toPlayer)`.

> [!PARAM] toPlayer
> this player's name will be used to replace the `%s` placeholder

> [!PARAM] x
> new text box position (default is 0, clamped to: 0.0-1.0)

> [!PARAM] y
> new text box position (default is 0, clamped to: 0.0-1.0)

> [!PARAM] duration
> text lifetime in seconds

> [!PARAM] message
> text (supports color codes), may contain only one `%s` placeholder

> [!BUG]
> Only the first "%s" will be replaced correctly. Following "%s" will be
> printed as garbage or (v1.32.10, Lua) crash the game.
>
> Using formatters like "%i" will also print garbage and following "%s" won't
> work either.
>
> See: [C stdlib printf documentation](https://cplusplus.com/reference/cstdio/printf/).

> [!NOTE]
> A better name for the parameter `toPlayer` would be `fromPlayer`.

> [!NOTE]
> See: `DisplayTextToPlayer` for the full description.
> Also: `DisplayTimedTextToPlayer`, `BlzDisplayChatMessage`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write