<title>CameraSetupApplyWithZ</title>
<declaration>native CameraSetupApplyWithZ takes camerasetup whichSetup, real zDestOffset returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Applies the camerasetup with a custom z-offset, altering the current camera's
fields to match those of the camera setup. The z-offset input will override
the z-offset specified by the camerasetup through `CameraSetupSetField`.

> [!PARAM] whichSetup
> The camerasetup to apply.

> [!PARAM] zDestOffset
> The camera's z-offset will gradually change to this value over the specified duration.

> [!BUG]
> If a player pauses the game after the camerasetup has been applied, the
> z-offset of the game camera will change to the z-offset of the camerasetup for that player. 

> [!PATCH] Blizzard 1.00

> [!EFFECT] write