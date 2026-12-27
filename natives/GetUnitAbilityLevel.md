<title>GetUnitAbilityLevel</title>
<declaration>native GetUnitAbilityLevel takes unit whichUnit, integer abilcode returns integer</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns the level of the ability for the unit.

> [!PARAM] whichUnit
> Target unit.

> [!PARAM] abilcode
> Abilities' raw code identifier.

> [!NOTE]
> Building abilities {'ANbu','AHbu','AEbu','AObu','AUbu','AGbu'} are considered equivalent by the game (identical ability instance).
> If the unit has one of them, it has all of them (and vice-versa). Therefore a wisp with 'ANbu'==1 also has 'AHbu'==1.
> See: <https://github.com/lep/jassdoc/issues/152>

> [!NOTE]
> 'ABnP' can be used to detect building in construction and 'AUnP' for upgrading building 

> [!PATCH] Blizzard 1.13

> [!EFFECT] read