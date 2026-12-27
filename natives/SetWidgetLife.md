<title>SetWidgetLife</title>
<declaration>native SetWidgetLife takes widget whichWidget, real newLife returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets target's health points.

It is limited by target's maximum health points. A value of ≤0 kills the target.

> [!PARAM] whichWidget
> target widget.

> [!PARAM] newLife
> set health points to this amount.

> [!NOTE]
> See: `GetWidgetLife`.
> See `widget` for an explanation how this applies to units, destructables, items.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write