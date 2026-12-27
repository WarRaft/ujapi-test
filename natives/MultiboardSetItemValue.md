<title>MultiboardSetItemValue</title>
<declaration>native MultiboardSetItemValue takes multiboarditem mbi, string val returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the cell's text. It is empty by default.

> [!PARAM] mbi
> Target cell handle.

> [!PARAM] val
> New text.

> [!NOTE]
> You must make sure the new text will fit in current width by setting
> `MultiboardSetItemWidth` appropriately. If the width is too small, the text will be
> cut off.

> [!NOTE]
> See: `MultiboardSetItemsValue`.

> [!PATCH] Blizzard 1.07

> [!EFFECT] write