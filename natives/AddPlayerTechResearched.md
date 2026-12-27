<title>AddPlayerTechResearched</title>
<declaration>constant native AddPlayerTechResearched takes player whichPlayer, integer techid, integer levels returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

In upgrades that have multiple levels, it will research the upgrade by the
number of levels specified. (it adds the number of levels to the current
research level, see `SetPlayerTechResearched` to set the research level).

> [!PARAM] whichPlayer
> The player who the upgrade will be researched for.

> [!PARAM] techid
> The four digit rawcode ID of the upgrade.

> [!PARAM] levels
> The number of levels to add to the current research level of the upgrade.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write