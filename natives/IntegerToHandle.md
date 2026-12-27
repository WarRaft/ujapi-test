<title>IntegerToHandle</title>
<declaration>native IntegerToHandle takes integer i returns handle</declaration>
<lang>en</lang>
<tags>jass native UjAPI</tags>
<author>Unryze</author>

Something to inverse GetHandleId, meaning it will convert any given number to a "handle", for safety it's limited to HandleIds >= 0x100000 aka how game limits real handles from "fake".

> [!PATCH] UjAPI 1.0.1.9 or earlier (named in no changelog: its first releases)

> [!EFFECT] write