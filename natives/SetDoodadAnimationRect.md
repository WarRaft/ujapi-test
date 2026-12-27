<title>SetDoodadAnimationRect</title>
<declaration>native SetDoodadAnimationRect takes rect r, integer doodadID, string animName, boolean animRandom returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Makes doodads within a rect play an animation.

> [!PARAM] r
> The rect wherein doodads should play an animation.

> [!PARAM] doodadID
> Only select doodads of the given type ID (rawcode).

> [!NOTE]
> Only doodads whose *origin* is in the rect are considered targets.

> [!NOTE]
> The animation won't play for an observer until they have sight visibility of the doodad, at which point it will play.
>
> See `SetDoodadAnimation` for other parameters and notes.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write