<title>MultiboardSetRowCount</title>
<declaration>native MultiboardSetRowCount takes multiboard lb, integer count returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the number of content rows (lines, horizontal) for the multiboard.

> [!PARAM] lb
> Target multiboard.

> [!BUG]
> It is only safe to change the row count by one. Use multiple calls for bigger values.
> <http://www.hiveworkshop.com/forums/l-715/m-250775/> (has test map)
> <http://www.hiveworkshop.com/forums/t-269/w-234897/> (has only code)

> [!NOTE]
> See: `MultiboardGetRowCount`.

> [!PATCH] Blizzard 1.07

> [!EFFECT] write