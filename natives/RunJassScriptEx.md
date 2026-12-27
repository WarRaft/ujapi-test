<title>RunJassScriptEx</title>
<declaration>native RunJassScriptEx takes string parentScriptFile, string helperScriptFile, string jassScriptFile returns jassthread</declaration>
<lang>en</lang>
<tags>jass native UjAPI</tags>
<author>Unryze</author>

RunScriptEx - this generates a new thread for any given .j file, which can be supplemented by "parent" script, "helper" (this is usually either common.ai or blizzard.j) and the script you want to run. Function returns id of newly created thread, returns 0 on failure.

> [!PATCH] UjAPI 1.0.19.78

> [!EFFECT] write