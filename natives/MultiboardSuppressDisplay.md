<title>MultiboardSuppressDisplay</title>
<declaration>native MultiboardSuppressDisplay takes boolean flag returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

While enabled, completely stops displaying any multiboards. It does not modify
any multiboards' display state. Useful for cinematics.

Once disabled, shows the last displayed (enabled) multiboard.

> [!PARAM] flag
> `true` to not render any multiboards, `false` to render multiboards.

> [!NOTE]
> See: `MultiboardDisplay` to modify an individual multiboard.

> [!PATCH] Blizzard 1.07

> [!EFFECT] write