<title>SetSoundPitch</title>
<declaration>native SetSoundPitch takes sound soundHandle, real pitch returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Tones the pitch of the sound, default value is 1. Increasing it you get the chipmunk
version and the sound becomes shorter, when decremented the sound becomes low-pitched and longer.

> [!BUG]
> This native has very weird behaviour.
> See [this](http://www.hiveworkshop.com/threads/setsoundpitch-weirdness.215743/#post-2145419) for an explanation
> and [this](http://www.hiveworkshop.com/threads/snippet-rapidsound.258991/#post-2611724) for a non-bugged implementation.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write