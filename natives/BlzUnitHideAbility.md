<title>BlzUnitHideAbility</title>
<declaration>native BlzUnitHideAbility takes unit whichUnit, integer abilId, boolean flag returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Hides or unhides an ability for a unit.

> [!PARAM] whichUnit
> Unit to apply this to

> [!PARAM] abilId
> Rawcode of ability.

> [!PARAM] flag
> isHidden: true to hide, false to show.

> [!BUG]
> The boolean flag doesn't work as expected, it acts more like an integer counter: <https://www.hiveworkshop.com/threads/blzunithideability-and-blzunitdisableability-dont-work.312477/>.

> [!PATCH] Blizzard 1.29.2.9231

> [!EFFECT] write