<title>CameraSetupApply</title>
<declaration>native CameraSetupApply takes camerasetup whichSetup, boolean doPan, boolean panTimed returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Applies the camerasetup, altering the current camera's fields to match those of the camera setup.

> [!PARAM] whichSetup
> The camerasetup to apply.

> [!PARAM] doPan
> If set to true, it will move the current camera's target coordinates to the
> camera setup's target coordinates. If false, the camera will not move
> coordinates, but will still apply the other fields.

> [!PARAM] panTimed
> If set to false, applies immediately.
> If true, then it will change the camera's properties slowly over time as specified in `CameraSetupSetField`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write