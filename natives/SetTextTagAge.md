<title>SetTextTagAge</title>
<declaration>native SetTextTagAge takes texttag t, real age returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the age of a text tag.

> [!PARAM] t
> The text tag to modify.

> [!PARAM] age
> The new age in seconds.

> [!NOTE]
> The age of a text tag governs its processes movement from velocity, fading and lifespan.

> [!NOTE]
> A text tag starts with 0 age. It will steadily increment after the creation of the text tag unless text tag is suspended.

> [!NOTE]
> You can set the age to a negative amount. The offset from velocity will then be inverted and fadepoint and lifespan longer to reach as expected.

> [!PATCH] Blizzard 1.18a

> [!EFFECT] write