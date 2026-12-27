<title>AddIndicator</title>
<declaration>native AddIndicator takes widget whichWidget, integer red, integer green, integer blue, integer alpha returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Adds a blinking circle around widget with the color (red,green,blue,alpha).
The circle blinks twice. This function is commonly used for cinematic modes
and is seen in `TransmissionFromUnitWithNameBJ`.

> [!PARAM] whichWidget
> The widget the indicator will be applied to.

> [!PARAM] red
> 0-255 red color (value mod 256).

> [!PARAM] green
> 0-255 green color (value mod 256).

> [!PARAM] blue
> 0-255 blue color (value mod 256).

> [!PARAM] alpha
> 0-255 opacity (value mod 256). Determining the transparency
> of the indicator. `0` is total transparency, `255` is total opacity.

> [!NOTE]
> The size of the indicator depends on a widget's selection size. To modify
> this, you must edit the object editor field of the widget listed as "Art - Selection Size".
>
> The indicator is shown below the unit selection.
> If the unit is currently selected, the blinking indicator will be practically
> hidden by the selection circle. For more see `SetImageType` description.

> [!NOTE]
> See: `UnitAddIndicator` (functionally equivalent to this widget version).

> [!PATCH] Blizzard 1.00

> [!EFFECT] write