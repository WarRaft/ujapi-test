<title>BlzSetUnitSkin</title>
<declaration>native BlzSetUnitSkin takes unit whichUnit, integer skinId returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Replaces a unit's model with the unit's model referenced by the skinId.
`BlzSetUnitSkin(whichUnit, 'hfoo')` will replace whichUnit model with the footman one.
Scale from the unit referenced by the skinId is applied to whichUnit.
SoundSet from the unit referenced by the skinId is applied to whichUnit.

> [!PARAM] whichUnit
> The function will modify this unit's model.

> [!PARAM] skinId
> The function will apply the skinId model to whichUnit.

> [!NOTE]
> Upon function call, all attachment visual effect are removed from whichUnit.

> [!PATCH] Blizzard 1.32.0.13369

> [!EFFECT] write