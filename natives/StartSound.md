<title>StartSound</title>
<declaration>native StartSound takes sound soundHandle returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Starts the sound.

> [!NOTE]
> You can only play the same sound handle once.

> [!NOTE]
> You can only play 16 sounds in general.

> [!NOTE]
> Sounds of the same filepath (on different sound handles) must have a delay
> of at least 0.1 seconds inbetween them to be played.
> You can overcome this by starting one earlier and then using `SetSoundPosition`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write