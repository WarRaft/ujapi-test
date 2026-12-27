<title>AttachSoundToUnit</title>
<declaration>native AttachSoundToUnit takes sound soundHandle, unit whichUnit returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Attaches the sound soundHandle to unit whichUnit. Attaching sound to unit means
that the more far away the player stays from the unit to which the sound is attached, the less
loud the sound plays (the volume of the attached sound decreases with increasing distance).

> [!PARAM] soundHandle
> The 3D sound to play.

> [!PARAM] whichUnit
> The unit to attach the sound to.

> [!NOTE]
> This call is only valid if the sound was created with 3d enabled.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write