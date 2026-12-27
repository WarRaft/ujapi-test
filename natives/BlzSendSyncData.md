<title>BlzSendSyncData</title>
<declaration>native BlzSendSyncData takes string prefix, string data returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

The player running this function sends a string message to all players.
See also `BlzTriggerRegisterPlayerSyncEvent`.

> [!PARAM] prefix
> Limited to something like 255 bytes.

> [!PARAM] data
> Limited to something like 255 bytes.

> [!NOTE]
> Reforged 2.0.4: splitting text at the byte limit can
> place part of a multi-byte character in each chunk. Rejoining the chunks before
> display preserves the text, while displaying a partial chunk on its own
> produces invalid text.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] wait