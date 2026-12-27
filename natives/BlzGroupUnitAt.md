<title>BlzGroupUnitAt</title>
<declaration>native BlzGroupUnitAt takes group whichGroup, integer index returns unit</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns unit at the given index in group. Groups start at index 0.

If the unit was removed from the game or index is out of bounds, returns null.

> [!NOTE]
> Although this native is fast, it is not an O(1) lookup.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write