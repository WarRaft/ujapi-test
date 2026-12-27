<title>SetUnitInvulnerable</title>
<declaration>native SetUnitInvulnerable takes unit whichUnit, boolean flag returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Renders a unit invulnerable/lifts that specific invulnerability.

> [!NOTE]
> The native seems to employ the `'Avul'` ability, which is defined in the
> default AbilityData.slk.
> If there is no `'Avul'` defined, this will crash the game.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write