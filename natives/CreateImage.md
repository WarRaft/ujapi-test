<title>CreateImage</title>
<declaration>native CreateImage takes string file, real sizeX, real sizeY, real sizeZ, real posX, real posY, real posZ, real originX, real originY, real originZ, integer imageType returns image</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

This returns a new image, the first ID given being 0 and then counting upwards (0, 1, 2, 3, ...).

> [!PARAM] file
> The path to the image. The image itself should have its border alpha-ed out
> completely. If an invalid path is specified CreateImage returns image(-1).

> [!PARAM] sizeX
> The x-dimensions of the image.

> [!PARAM] sizeY
> The y-dimensions of the image.

> [!PARAM] sizeZ
> The z-dimensions of the image.

> [!PARAM] posX
> The x-cooridnate of where to create the image. This is the bottom left corner of the image.

> [!PARAM] posY
> The y-cooridnate of where to create the image. This is the bottom left corner of the image.

> [!PARAM] posZ
> The z-cooridnate of where to create the image.

> [!PARAM] originX
> Moves the origin (bottom left corner) of the image from posX in negative X-direction.

> [!PARAM] originY
> Moves the origin (bottom left corner) of the image from posY in negative Y-direction.

> [!PARAM] originZ
> Moves the origin (bottom left corner) of the image from posZ in negative Z-direction.

> [!PARAM] imageType
> Working values range from 1 to 4 (4 and 1 included).
> Using 0 causes CreateImage to return image(-1). Every other value will simply
> cause WC3 to not display the image.
> imageTypes also influence the order in which images are drawn above one another:
>
> | Value | Name           | Description |
> |-------|----------------|-------------|
> | 1     | Selection      | Drawn above all other imageTypes. |
> | 2     | Indicator      | Drawn above imageType 4, but below 1 and 3. |
> | 3     | Occlusion Mask | Drawn above imageType 4 and 2 and below imageType 1. |
> | 4     | Ubersplat      | Drawn below every other type. Images of this type are additionally affected by time of day and the fog of war (only for tinting). |
>
>
>
> Multiple images with the same type are drawn in their order of creation,
> meaning that the image created first is drawn below the image created after.

> [!PATCH] Blizzard 1.18a

> [!EFFECT] write