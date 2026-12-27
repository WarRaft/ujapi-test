<title>MultiboardSetTitleTextColor</title>
<declaration>native MultiboardSetTitleTextColor takes multiboard lb, integer red, integer green, integer blue, integer alpha returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the default color for multiboard name.

This is different than using color codes. If you use a color code in text,
it will override this color.

> [!PARAM] lb
> Target multiboard.

> [!PARAM] red
> 0-255 red color (value mod 256).

> [!PARAM] green
> 0-255 green color (value mod 256).

> [!PARAM] blue
> 0-255 blue color (value mod 256).

> [!PARAM] alpha
> (unused) 0-255 transparency, please set to 255.
> A value of 0 is complete transparency, while a value of 255 is complete opacity.

> [!NOTE]
> You can use this to avoid using color tags and text manipulation in code.

> [!NOTE]
> See: `MultiboardSetItemValueColor`.

> [!PATCH] Blizzard 1.07

> [!EFFECT] write