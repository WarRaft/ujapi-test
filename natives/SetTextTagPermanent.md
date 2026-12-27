<title>SetTextTagPermanent</title>
<declaration>native SetTextTagPermanent takes texttag t, boolean flag returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Makes a text tag permanent or temporary.

> [!PARAM] t
> The text tag to modify.

> [!PARAM] flag
> `true` (a truthy value in Lua) for permanence, `false` (a falsy value in Lua) for temporariness.

> [!NOTE]
> A temporary text tag will be subject to the fading process and to be destroyed after its lifespan.

> [!NOTE]
> Text tags are permanent on default.

> [!NOTE]
> A permanent text tag still ages.

> [!NOTE]
> When you make a text tag permanent during the fading process, the current alpha value will be reset to 255.

> [!PATCH] Blizzard 1.18a

> [!EFFECT] write