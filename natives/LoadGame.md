<title>LoadGame</title>
<declaration>native LoadGame takes string saveFileName, boolean doScoreScreen returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!BUG]
> The filename seems to have some limitations:
>
> - No underscores in campaign names.
> - Shorter file names for savegames.
> - Probably no dots in savegames or campaign names.
>
> For more info see <http://www.hiveworkshop.com/threads/map-transition-does-not-work-when-loading-a-custom-savegame.286927/>.

> [!PATCH] Blizzard 1.07

> [!EFFECT] write