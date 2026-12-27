<title>RemoveUnit</title>
<declaration>native RemoveUnit takes unit whichUnit returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!NOTE]
> A comment in Blizzard.j, `ReplaceUnitBJ` states that it's "sometimes unsafe to remove hidden units",
> as a workaround it calls `KillUnit` right before `RemoveUnit`.
>
> TODO: Propagate this note to other functions that use hidden units.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write