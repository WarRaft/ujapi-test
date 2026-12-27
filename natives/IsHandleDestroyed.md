<title>IsHandleDestroyed</title>
<declaration>native IsHandleDestroyed takes handle whichHandle returns boolean</declaration>
<lang>en</lang>
<tags>jass native UjAPI</tags>
<author>Unryze</author>

This function is meant mostly for debugging, for example, to get all units in the map pass '+w3u' as agentBaseTypeId, '+ply' for players, '+mdb' for multiboards, '+frm' for frames accessed/created from jass/lua.

This returns internal state of the object, whenever it's nullptr or CAgentBaseAbs was removed.

> [!PATCH] UjAPI 1.1.14.214

> [!EFFECT] read