<title>CameraSetupSetDestPosition</title>
<declaration>native CameraSetupSetDestPosition takes camerasetup whichSetup, real x, real y, real duration returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the target coordinates for a camerasetup over a duration. The coordinate
change will only be applied when `CameraSetupApply` (or some other variant) is ran.

> [!PARAM] whichSetup
> The camera setup.

> [!PARAM] x
> The target x-coordinate.

> [!PARAM] y
> The target y-coordinate.

> [!PARAM] duration
> The coordinates will be applied over this duration once the camera setup is applied.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write