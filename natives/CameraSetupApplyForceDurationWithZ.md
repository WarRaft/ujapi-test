<title>CameraSetupApplyForceDurationWithZ</title>
<declaration>native CameraSetupApplyForceDurationWithZ takes camerasetup whichSetup, real zDestOffset, real forceDuration returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Applies the camerasetup over a certain duration with a custom z-offset value,
altering the current camera's fields to match those of the camera setup.
The z-offset input will override the z-offset specified by `CameraSetupSetField`.

> [!PARAM] whichSetup
> The camerasetup to apply.

> [!PARAM] zDestOffset
> The camera's z-offset will gradually change to this value over the specified duration.

> [!PARAM] forceDuration
> The duration it will take to apply all the camera fields.
> It will ignore the times set by CameraSetupSetField.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write