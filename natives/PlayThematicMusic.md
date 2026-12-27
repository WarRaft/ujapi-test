<title>PlayThematicMusic</title>
<declaration>native PlayThematicMusic takes string musicFileName returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

The thematic music does not play repeatedly, but interrupts the PlayMusic-music.

> [!PARAM] musicFileName
> The path to the music file.

> [!NOTE]
> Only one thematic music at a time, cancels the previous one.

> [!NOTE]
> Probably meant for boss fights and similar where the sound should go in foreground.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write