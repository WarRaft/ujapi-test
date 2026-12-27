<title>CripplePlayer</title>
<declaration>native CripplePlayer takes player whichPlayer, force toWhichPlayers, boolean flag returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Reveals a player's remaining buildings to a force. The black mask over the
buildings will be removed as if the territory had been discovered.

> [!PARAM] whichPlayer
> The player to reveal.

> [!PARAM] toWhichPlayers
> The players who will see whichPlayer's buildings.

> [!PARAM] flag
> If true, the buildings will be revealed. If false, the buildings
> will not be revealed. Note that if you set it to false, it will not hide the buildings with a black mask.

> [!NOTE]
> This function will not check whether the player has a town hall before revealing.

> [!PATCH] Blizzard 1.07

> [!EFFECT] write