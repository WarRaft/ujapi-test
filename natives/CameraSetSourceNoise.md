<title>CameraSetSourceNoise</title>
<declaration>native CameraSetSourceNoise takes real mag, real velocity returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Causes the camera's source to sway (the camera's perspective, not the camera's target).
The higher the magnitude, the higher the range of swaying.
The higher the velocity, the more rapidly the swaying occurs.
This will not affect the camera's target coordinates.

> [!PARAM] mag
> The magnitude of the swaying.

> [!PARAM] velocity
> The speed of the swaying.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write