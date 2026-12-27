<title>WaygateSetDestination</title>
<declaration>native WaygateSetDestination takes unit waygate, real x, real y returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the teleporter's target.

The unit must have the 'Awrp' ability, otherwise does nothing.

> [!PARAM] x
> map coordinate

> [!PARAM] y
> map coordinate

> [!NOTE]
> If this ability is temporarily removed from the unit and readded later,
> the unit remembers the previously set target position.

> [!NOTE]
> The values are rounded to fit on a 64-based grid, offset by 32. (exact formula?)
>
> Examples:
>
> - \-65 => -96
> - \-64 => -32
> - \-63 => -32
> - \-1 => -32
> - 0 and -0 => 32
> - 63 => 32
> - 64 => 96

> [!NOTE]
> See: `WaygateIsActive`, `WaygateActivate`, `WaygateGetDestinationX`, `WaygateGetDestinationY`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write