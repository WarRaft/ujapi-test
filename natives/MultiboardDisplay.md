<title>MultiboardDisplay</title>
<declaration>native MultiboardDisplay takes multiboard lb, boolean show returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Shows or hides the multiboard.

Can be used to force a multiboard update.

> [!PARAM] lb
> Target multiboard

> [!PARAM] show
> `true` to show, `false` to hide.

> [!NOTE]
> Multiboards can not be shown at map-init. Use a wait or a zero-timer to
> display as soon as possible.

> [!NOTE]
> See: `IsMultiboardDisplayed`.

> [!BUG]
> `MultiboardDisplay(mb,false)`, where mb is an arbitrary non-null multiboard
> will close any open multiboard, regardless of whether it's `mb` or not.
> <http://www.wc3c.net/showthread.php?p=971681#post971681>

> [!PATCH] Blizzard 1.07

> [!EFFECT] write