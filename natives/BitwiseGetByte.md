<title>BitwiseGetByte</title>
<declaration>native BitwiseGetByte takes integer i, integer byteIndex returns integer</declaration>
<lang>en</lang>
<tags>jass native UjAPI</tags>
<author>Unryze</author>

Integers in jass use 4 bytes, so you can do something like this: BitwiseGetByte( 0xFF001122, 3 ), this will return 0xFF and to get 0x22 you need to: BitwiseGetByte( 0xFF001122, 0 ).

> [!PATCH] UjAPI 1.0.18.74

> [!PURE]