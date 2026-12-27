<title>BlzGroupGetSize</title>
<declaration>native BlzGroupGetSize takes group whichGroup returns integer</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns the size (length) of group.

Returns 0 if `whichGroup` is null.

> [!NOTE]
> The size refers to game's internal representation of group data (linked list), group's last index is `size - 1`.

> [!NOTE]
> See: `BlzGroupUnitAt`.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write