<title>DisplayChatMessageEx</title>
<declaration>native DisplayChatMessageEx takes player whichPlayer, integer recipient, real duration, boolean addToLog, string message returns nothing</declaration>
<lang>en</lang>
<tags>jass native UjAPI</tags>
<author>Unryze</author>

If whichPlayer is null, then players name text will be omitted, set recipient to CHAT_RECIPIENT_UNKNOWN to omit associated text.

> [!PATCH] UjAPI 1.1.13.208

> [!EFFECT] write