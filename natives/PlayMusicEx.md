<title>PlayMusicEx</title>
<declaration>native PlayMusicEx takes string musicName, integer frommsecs, integer fadeinmsecs returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Sets the file as the current music for the map, and plays it.

> [!PARAM] musicName
> The path to the music file.

> [!PARAM] frommsecs
> At what offset the music starts. In milliseconds.

> [!PARAM] fadeinmsecs
> How long the music is faded in. In milliseconds.

> [!BUG]
> Only ever plays the first song played with this native. Trying to play
> another song just plays the first one again. Tested on patch 1.36.2.2130.

> [!NOTE]
> Music is on its own channel and can be toggled on and off within the Warcraft III game menu.

> [!BUG]
> This native may cause a short lag spike as soon as the music starts. To circumvent this lag, stop the current music without fadeout before calling this function (`call StopMusic(false)`).

> [!NOTE]
> Should work with mp3s, midis and wavs.

> [!PATCH] Blizzard 1.07

> [!EFFECT] write