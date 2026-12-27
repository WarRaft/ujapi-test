<title>IsUnitHidden</title>
<declaration>constant native IsUnitHidden takes unit whichUnit returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns `true` if `whichUnit` is hidden, for example by means of `ShowUnit`.

> [!NOTE]
> A comment in Blizzard.j, `ReplaceUnitBJ` states that it's "sometimes unsafe to remove hidden units",
> as a workaround it calls `KillUnit` right before `RemoveUnit`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] read