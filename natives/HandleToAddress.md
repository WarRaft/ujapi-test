<title>HandleToAddress</title>
<declaration>native HandleToAddress takes handle whichHandle returns integer</declaration>
<lang>en</lang>
<tags>jass native UjAPI</tags>
<author>Unryze</author>

Converts given handle and returns its address in game, for safety it's limited to HandleIds >= 0x100000 aka how game limits real handles from "fake".

> [!PATCH] UjAPI 1.0.1.9 or earlier (named in no changelog: its first releases)

> [!EFFECT] write