<title>SetTextTagColor</title>
<declaration>native SetTextTagColor takes texttag t, integer red, integer green, integer blue, integer alpha returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the color of a text tag.

> [!PARAM] t
> The text tag to modify.

> [!PARAM] red
> 0-255 red color (value mod 256).

> [!PARAM] green
> 0-255 green color (value mod 256).

> [!PARAM] blue
> 0-255 blue color (value mod 256).

> [!PARAM] alpha
> 0-255 alpha color (value mod 256).

> [!NOTE]
> The color can be set with this function even if the text tag is fading.

> [!NOTE]
> The alpha value can only be set with this function while the text tag is in suspended state (see `SetTextTagSuspended`).

> [!PATCH] Blizzard 1.07

> [!EFFECT] write