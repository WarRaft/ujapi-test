<title>SetWaterBaseColor</title>
<declaration>native SetWaterBaseColor takes integer red, integer green, integer blue, integer alpha returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the tint of the water.

> [!PARAM] red
> 0-255 red color (value mod 256).

> [!PARAM] green
> 0-255 green color (value mod 256).

> [!PARAM] blue
> 0-255 blue color (value mod 256).

> [!PARAM] alpha
> 0-255 opaqueness (value mod 256).

> [!NOTE]
> The default is 255 for all parameters.

> [!BUG]
> In HD, the alpha setting seems to only affect the water surface.

> [!PATCH] Blizzard 1.07

> [!EFFECT] write