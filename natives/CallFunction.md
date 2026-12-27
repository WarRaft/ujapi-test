<title>CallFunction</title>
<declaration>native CallFunction takes string funcName, string signature, string params returns integer</declaration>
<lang>en</lang>
<tags>jass native UjAPI</tags>
<author>Unryze</author>

Signature -> I for integer, R for real, B for boolean, H for handle, S for string and C for code. Usage example: CallFunction( "CheckItemStatus", "HI", I2S( GetHandleId( item ) ) + "," + I2S( i ) )

> [!PATCH] UjAPI 1.1.27.285

> [!EFFECT] write