<title>DestroyImage</title>
<declaration>native DestroyImage takes image whichImage returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

This function destroys the image specified and recycles the handle ID of that
image instantly (no ref counting for images).

> [!PARAM] whichImage
> Which image to destroy.

> [!BUG]
> May crash the game if an invalid image is used (null, before the first image is created).

> [!PATCH] Blizzard 1.18a

> [!EFFECT] write