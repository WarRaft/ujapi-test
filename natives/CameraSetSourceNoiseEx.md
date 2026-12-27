<title>CameraSetSourceNoiseEx</title>
<declaration>native CameraSetSourceNoiseEx takes real mag, real velocity, boolean vertOnly returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Causes the camera to sway in the same fashion as `CameraSetSourceNoise`.

> [!PARAM] mag
> The magnitude of the swaying.

> [!PARAM] velocity
> The speed of the swaying.

> [!PARAM] vertOnly
> Stands for "vertical only". If true, then only the angle of attack, target distance, and z-offset of the camera will be modified. (the rotation will not be modified)

> [!PATCH] Blizzard 1.07

> [!EFFECT] write