<title>CreateMultiboard</title>
<declaration>native CreateMultiboard takes nothing returns multiboard</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Creates a new multiboard and returns its handle.

The new multiboard by default:

- does not have a title
- row and column count are 0
- is not displayed
- is not minimized

To display a multiboard after creation, you must use `MultiboardDisplay`.

> [!NOTE]
> Multiboards must be destroyed to prevent leaks: `DestroyMultiboard`.

> [!NOTE]
> Only one multiboard can be visible at a time.
> However there's a workaround using [Frame API](https://www.hiveworkshop.com/threads/ui-showing-3-multiboards.316610/).

> [!NOTE]
> There's a bug that causes big multiboards to
> [freeze/crash the game on 1.33](https://www.hiveworkshop.com/threads/maximizing-the-multiboard-leads-to-freezing-game-with-the-latest-reforged-patch.341873/#post-3550996).

> [!BUG]
> Do not use this in a global initialisation as it crashes the game there.

> [!PATCH] Blizzard 1.07

> [!EFFECT] write