<title>SetTextTagVelocity</title>
<declaration>native SetTextTagVelocity takes texttag t, real xvel, real yvel returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the velocity of a text tag.

> [!PARAM] t
> The text tag to modify.

> [!PARAM] xvel
> velocity in x direction.

> [!PARAM] yvel
> velocity in y direction.

> [!NOTE]
> Adds a rendered offset changing over the lifetime of the text tag. The offset is linearly related to age of the text tag, i.e., doubled age means doubled offset.

> [!NOTE]
> Separately, doubled velocity means doubled offset too.

> [!NOTE]
> Those velocities do not refer to absolute world units. Rather, when changing the camera distance, the added offset will be invariant relative to the screen.

> [!PATCH] Blizzard 1.07

> [!EFFECT] write