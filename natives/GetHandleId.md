<title>GetHandleId</title>
<declaration>native GetHandleId takes handle h returns integer</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns the internal index of the given handle; returns 0 if `h` is `null`.

Typical handles of game objects are offset by positive `0x100000`.

For text tags, returns the text tag ID, which count from 0 to MAX_TAG_COUNT (inclusive).

**Example:** `GetHandleId(Player(0)) --> 1048584`

> [!PARAM] h
> handle of a game object

> [!NOTE]
> Removing a game object does not automatically invalidate an allocated handle:
>
> ```lua
> uf = CreateUnit(Player(0), FourCC("hfoo"), -30, 0, 90)
> print(GetHandleId(uf)) --> 1049016
> RemoveUnit(uf)
> print(GetHandleId(uf)) --> 1049016
> uf = nil
> print(GetHandleId(uf)) --> 0
> ```

> [!NOTE]
> Sometimes the handle ID may be different between clients.

> [!NOTE]
> The handle index returned here is only a weak and not a conclusive indicator
> of leaking game objects. In other words, the number may be high without an actual leak.

> [!PATCH] Blizzard 1.24a

> [!EFFECT] read