<title>CameraSetSmoothingFactor</title>
<declaration>native CameraSetSmoothingFactor takes real factor returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the game camera's smoothing factor for scrolling with the mouse/keyboard. The default smoothing factor for the standard game camera is 0, where upon scrolling, the camera will immediately come to a stop. As the factor increases, the camera eases into a stop more and more gradually.

> [!PARAM] factor
> The smoothing factor. It is 0 by default.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write