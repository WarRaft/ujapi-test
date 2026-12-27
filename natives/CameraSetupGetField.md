<title>CameraSetupGetField</title>
<declaration>native CameraSetupGetField takes camerasetup whichSetup, camerafield whichField returns real</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns the value of the specified field for a camerasetup. The angle of attack,
field of view, roll, and rotation are all returned in degrees, unlike `GetCameraField`.

> [!PARAM] whichSetup
> The camera setup.

> [!PARAM] whichField
> The field of the camerasetup.

> [!NOTE]
> The angle of attack, field of view, roll, and rotation are all returned in degrees.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write