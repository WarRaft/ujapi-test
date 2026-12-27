<title>SetLightningColor</title>
<declaration>native SetLightningColor takes lightning whichBolt, real r, real g, real b, real a returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the coloring of a lightning.

> [!PARAM] whichBolt
> The lightning to be colored.

> [!PARAM] r
> 0-1 visibility of red channel (value mod 1)

> [!PARAM] g
> 0-1 visibility of green channel (value mod 1)

> [!PARAM] b
> 0-1 visibility of blue channel (value mod 1)

> [!PARAM] a
> 0-1 alpha value/overall visibility multiplier (value mod 1)

> [!NOTE]
> The default is 1, 1, 1, 1.

> [!BUG]
> This native is inaccurate. The modulo is not exactly 1 and even setting a color value to e.g. 0.1 yields 0.098.

> [!PATCH] Blizzard 1.17a

> [!EFFECT] write