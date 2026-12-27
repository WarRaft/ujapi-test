<title>CameraSetTargetNoiseEx</title>
<declaration>native CameraSetTargetNoiseEx takes real mag, real velocity, boolean vertOnly returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Causes the camera's target to sway, just like CameraSetTargetNoise. (the camera's target, not the camera's perspective) The higher the magnitude, the higher the range of swaying. The higher the velocity, the more rapidly the swaying occurs.

Causes the camera's source to sway (the camera's perspective, not the camera's target).
The higher the magnitude, the higher the range of swaying.
The higher the velocity, the more rapidly the swaying occurs.
This will not affect the camera's target coordinates.

> [!PARAM] mag
> The magnitude of the swaying.

> [!PARAM] velocity
> The speed of the swaying.

> [!PARAM] vertOnly
> Stands for "vertical only". If set to true, then the swaying will only modify target distance and z-offset.

> [!PATCH] Blizzard 1.07

> [!EFFECT] write