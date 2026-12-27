<title>GetPlayerAlliance</title>
<declaration>constant native GetPlayerAlliance takes player sourcePlayer, player otherPlayer, alliancetype whichAllianceSetting returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!BUG]
> (v2.0.4.23745) Passing nil as otherPlayer crashes the game (might happen if you try getting the owning player of a unit that doesn't exist).
> Passing nil as sourcePlayer works.

> [!PATCH] Blizzard 1.00

> [!EFFECT] read