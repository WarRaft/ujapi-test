<title>CameraSetupApplyForceDuration</title>
<declaration>native CameraSetupApplyForceDuration takes camerasetup whichSetup, boolean doPan, real forceDuration returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Applies the camerasetup over a certain duration, altering the current
camera's fields to match those of the camera setup.

> [!PARAM] whichSetup
> The camerasetup to apply.

> [!PARAM] doPan
> If set to true, it will move the current camera's target coordinates to the
> camera setup's target coordinates. If false, the camera will not move
> coordinates, but will still apply the other fields.

> [!PARAM] forceDuration
> The duration it will take to apply all the camera fields.
> It will ignore the times set by CameraSetupSetField.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write