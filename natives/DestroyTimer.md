<title>DestroyTimer</title>
<declaration>native DestroyTimer takes timer whichTimer returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

> [!BUG]
> Destroying does not pause timer, so if call of its callback is scheduled,
> then callback is called with `GetElapsedTimer` being `null`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write