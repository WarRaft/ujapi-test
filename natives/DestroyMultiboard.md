<title>DestroyMultiboard</title>
<declaration>native DestroyMultiboard takes multiboard lb returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Destroys the multiboard and frees the handle.

> [!BUG]
> **Fixed in 1.33:** Crash on 1.30-1.32.10 (earlier?) when a multiboard is destroyed
> while `ShowInterface` is false for a player and the game crashes later, once turned on.
>
> `ShowInterface` is used by the cinematic mode, also known as "letterbox mode" as GUI trigger.
>
> **Workaround:** hide the multiboard before destroying it, see: `MultiboardMinimize`.
>
> **Bug reports:**
> [Cinematic mode, multiboard](https://www.hiveworkshop.com/threads/fatal-error-after-cinematics.316707/post-3358087),
> [toggling letterbox mode](https://www.hiveworkshop.com/threads/1-31-1-bug-destroymultiboard-causes-crash-after-disabling-letterbox.315554/),
> [multiboard](https://www.hiveworkshop.com/threads/destroying-or-hiding-timer-window-causes-game-to-crash.310883/post-3312587).

> [!PATCH] Blizzard 1.07

> [!EFFECT] write