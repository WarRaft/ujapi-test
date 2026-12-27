<title>TerrainDeformCrater</title>
<declaration>native TerrainDeformCrater takes real x, real y, real radius, real depth, integer duration, boolean permanent returns terraindeformation</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Create a crater at the given coordinates.

> [!PARAM] x
> The x coordinate of the craters center.

> [!PARAM] y
> The y coordinate of the craters center.

> [!PARAM] radius
> The radius of the crater.

> [!PARAM] depth
> The depth of the crater.

> [!PARAM] duration
> The duration in milliseconds.

> [!PARAM] permanent
> Make the deformation permanent.

> [!NOTE]
> To approximate the resulting height of a point `distance` units away from the
> center point `(x, y)` you can use the following formula: `Cos(bj_PI/2 * distance / radius) * -depth`. See this [issue](https://github.com/lep/jassdoc/issues/31) for some more information.

> [!NOTE]
> Not every player might display those transformations due to graphics
> settings. Thus reading data like terrain height might lead to async values.
> See the other note on a way to compute an appropiate height to use instead.

> [!NOTE]
> Permanent terrain deformations are not present in saved game files.

> [!PATCH] Blizzard 1.07

> [!EFFECT] write