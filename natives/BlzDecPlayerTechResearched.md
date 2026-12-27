<title>BlzDecPlayerTechResearched</title>
<declaration>native BlzDecPlayerTechResearched takes player whichPlayer, integer techid, integer levels returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Decreases (reduces) a specific player’s specific upgrade by a specific amount of levels.

> [!NOTE]
> Even though this native takes an integer and integers can be both negatives and positive numbers, in this specific case this native does not allow for an increment by setting the integer to negative.

> [!PATCH] Blizzard 1.29.2.9231

> [!EFFECT] write