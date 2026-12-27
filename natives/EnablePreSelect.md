<title>EnablePreSelect</title>
<declaration>native EnablePreSelect takes boolean state, boolean ui returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the functionality when you hover over a unit with your cursor.

> [!PARAM] state
> unknown

> [!PARAM] ui
> If `true`, show semi-transparent green circle around the unit and the health bar etc.
>
> If `false`, the green circle and the health bar is not shown.
> The cursor still blinks green/yellow/red like when you hover over a unit.
> The color depends on whether the unit is your own/ally/enemy.

> [!PATCH] Blizzard 1.18a

> [!EFFECT] write