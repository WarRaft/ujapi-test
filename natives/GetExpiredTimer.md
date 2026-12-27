<title>GetExpiredTimer</title>
<declaration>native GetExpiredTimer takes nothing returns timer</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!BUG]
> Returns `null` if timer is destroyed right before callback call.

> [!BUG]
> Might crash the game if called when there is no expired timer.
> <http://www.wc3c.net/showthread.php?t=84131>

> [!PATCH] Blizzard 1.00

> [!EFFECT] read