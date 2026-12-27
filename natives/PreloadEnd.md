<title>PreloadEnd</title>
<declaration>native PreloadEnd takes real timeout returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Same as `PreloadStart`, although it accepts `timeout` that it does nothing with.

This call is always generated at the end of a preload file as `call PreloadEnd( 123.456 )`,
where timeout represents the time in seconds between calls to `PreloadStart` and `PreloadGenEnd` at the time the file was written.

> [!NOTE]
> See: `Preload`, `PreloadStart`, `PreloadRefresh`, `PreloadEndEx`, `PreloadGenClear`, `PreloadGenStart`, `PreloadGenEnd`, `Preloader`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write