<title>ChangeLevel</title>
<declaration>native ChangeLevel takes string newLevel, boolean doScoreScreen returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Loads the next level for all players. Note that this function is asynchronous,
so each player will be sent to their own map. If the boolean is set to true,
the score screen will appear before the user progresses to the next level.

> [!PARAM] newLevel
> The path of the next level. The path is relative to the Warcraft III folder.

> [!PARAM] doScoreScreen
> If set to true, the score screen will appear before the user progresses to the next level.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write