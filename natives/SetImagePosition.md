<title>SetImagePosition</title>
<declaration>native SetImagePosition takes image whichImage, real x, real y, real z returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the X/Y position of the provided image.
This is the bottom left corner of the image, unless you used values
form originX/Y/Z in the constructor other than 0, in which case the bottom
left corner is moved further into negative X/Y/Z direction.

> [!PATCH] Blizzard 1.18a

> [!EFFECT] write