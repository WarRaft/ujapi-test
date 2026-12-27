<title>IsUnitType</title>
<declaration>constant native IsUnitType takes unit whichUnit, unittype whichUnitType returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!NOTE]
> This native returns a boolean, which when typecasted to integer might
> be greater than 1. It's probably implemented via a bitset.

> [!NOTE]
> In past patches this native bugged when used in `conditionfunc`s.
> The fix back then was to compare with true (`==true`).
> I cannot reproduce the faulty behaviour in patch 1.27 so this is only a note.

> [!PATCH] Blizzard 1.00

> [!EFFECT] read