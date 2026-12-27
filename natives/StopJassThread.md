<title>StopJassThread</title>
<declaration>native StopJassThread takes jassthread thread returns boolean</declaration>
<lang>en</lang>
<tags>jass native UjAPI</tags>
<author>Unryze</author>

Stops running thread, this will do nothing to common.j thread, however this CAN and WILL kill off AI thread, if you provided a threadId that was NOT provided by RunScript.

> [!PATCH] UjAPI 1.0.19.78

> [!EFFECT] write