<title>CameraSetupSetField</title>
<declaration>native CameraSetupSetField takes camerasetup whichSetup, camerafield whichField, real value, real duration returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Assigns a value to the specified field for a camerasetup. The input angles should be in degrees.

> [!PARAM] whichSetup
> The camera setup.

> [!PARAM] whichField
> The field of the camerasetup.

> [!PARAM] value
> The value to assign to the field.

> [!PARAM] duration
> The duration over which the field will be set. If the duration is greater
> than 0, the changes will be made gradually once the camera setup is applied.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write