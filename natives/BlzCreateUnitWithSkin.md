<title>BlzCreateUnitWithSkin</title>
<declaration>native BlzCreateUnitWithSkin takes player id, integer unitid, real x, real y, real face, integer skinId returns unit</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Creates a unit with the model from the unit referenced by the skinId.
`BlzCreateUnitWithSkin(players[0], 'hpea', 0, 0, 270, 'hfoo')` will create a peasant with a footman model.
Scale from the unit referenced by the skinId is applied to whichUnit.
SoundSet from the unit referenced by the skinId is applied to whichUnit.

> [!PARAM] id
> The owner of the unit.

> [!PARAM] unitid
> The rawcode of the unit.

> [!PARAM] x
> The x-coordinate of the unit.

> [!PARAM] y
> The y-coordinate of the unit.

> [!PARAM] face
> Unit facing in degrees.

> [!PARAM] skinId
> The function will apply the skinId model to the unit created.

> [!PATCH] Blizzard 1.32.0.13369

> [!EFFECT] write