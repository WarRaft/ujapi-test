<title>StartSoundEx</title>
<declaration>native StartSoundEx takes sound soundHandle, boolean fadeIn returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Starts playing a sound.

> [!NOTE]
> An officially exported native in: 1.33.0 (checked v1.33.0.18897 PTR).
> Unofficially available in: 1.32 (not declared a native, but visible in Lua).

> [!BUG]
> The `fadeIn` parameter does nothing (unused); thus equivalent to `StartSound`.

> [!NOTE]
> The only difference to StartSound is the optional fadeIn (boolean).

> [!PATCH] Blizzard 1.32.10.19202

> [!EFFECT] write