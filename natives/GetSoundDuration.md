<title>GetSoundDuration</title>
<declaration>native GetSoundDuration takes sound soundHandle returns integer</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns sound length in milliseconds.

> [!NOTE]
> Beweare that this might return different values for different players
> if you use native wc3-sounds as these can have different length in different languages.
> This can cause desyncs if you use the duration for non-local stuff.

> [!ASYNC]

> [!PATCH] Blizzard 1.00

> [!EFFECT] read