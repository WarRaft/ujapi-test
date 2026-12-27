<title>FirstOfGroup</title>
<declaration>native FirstOfGroup takes group whichGroup returns unit</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns the unit at the first position in group or null if that unit no longer exists.

Equivalent to: `BlzGroupUnitAt(varGroup, 0)`.

> [!BUG]
> If the first unit of this group was removed from the game (RemoveUnit or decayed) then null be returned, regardless if there're valid units in group at further indeces. To iterate over all existing units of a group, use `ForGroup`/`ForGroupBJ`.
> You cannot remove such null "holes" from a group without destroying or clearing it (`DestroyGroup`/`GroupClear`).
> If you use FirstOfGroup in iterations with removal, units in the group will eventually leak.

> [!NOTE]
> See [GroupUtils Library](https://web.archive.org/web/20200918161954/http://wc3c.net/showthread.php?t=104464) for vJass.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write