<title>MultiboardSetItemStyle</title>
<declaration>native MultiboardSetItemStyle takes multiboarditem mbi, boolean showValue, boolean showIcon returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets rendering properties of the multiboard cell.
Hiding the icon or text does not erase it.

There is no way to get a cell's style.

> [!PARAM] mbi
> Target cell handle.

> [!PARAM] showValue
> `true` to render text, `false` to hide text.

> [!PARAM] showIcon
> `true` to render icon, `false` to hide icon.

> [!NOTE]
> See: `MultiboardSetItemsStyle`.

> [!PATCH] Blizzard 1.07

> [!EFFECT] write