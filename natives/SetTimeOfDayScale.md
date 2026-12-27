<title>SetTimeOfDayScale</title>
<declaration>native SetTimeOfDayScale takes real r returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the speed of the in-game day/night time.

By default: `1.0` or 100%. `2.0` would make it twice as fast.

> [!PARAM] r
> new scaling factor

> [!BUG]
> A negative scaling factor is applied and the time ticks backwards until
> 00:00 is reached. Then the time freezes at 00:00, the day does not progress backwards.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write