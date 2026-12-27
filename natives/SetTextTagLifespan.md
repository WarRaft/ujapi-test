<title>SetTextTagLifespan</title>
<declaration>native SetTextTagLifespan takes texttag t, real lifespan returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the lifespan of a text tag.

> [!PARAM] t
> The text tag to modify.

> [!PARAM] lifespan
> The new lifespan in seconds.

> [!NOTE]
> The lifespan governs at what age a non-permanent text tag will be destroyed.

> [!NOTE]
> The lifespan is not added on top of the fadepoint and can be shorter than the fadepoint. The text tag won't fade in that case.

> [!NOTE]
> The default life span is 100 seconds.

> [!PATCH] Blizzard 1.18a

> [!EFFECT] write