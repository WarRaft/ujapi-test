<title>SetTextTagSuspended</title>
<declaration>native SetTextTagSuspended takes texttag t, boolean flag returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Suspends or resumes the aging process of a text tag.

> [!PARAM] t
> The text tag to modify.

> [!PARAM] flag
> `true` (a truthy value in Lua) for suspending, `false` (a falsy value in Lua) for resuming.

> [!NOTE]
> This halts the aging process of the text tag, i.e., the velocity offset will be frozen and the fading process and lifespan will be frozen.
> Undoing the suspension will resume the aging process from the current age.

> [!NOTE]
> During the suspension, you can set the age with `SetTextTagAge`.

> [!PATCH] Blizzard 1.18a

> [!EFFECT] write