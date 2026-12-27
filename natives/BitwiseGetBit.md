<title>BitwiseGetBit</title>
<declaration>native BitwiseGetBit takes integer i, integer bitIndex returns integer</declaration>
<lang>en</lang>
<tags>jass native UjAPI</tags>
<author>Unryze</author>

Integers in jass use 4 bytes, that is 32 bits so you can do something like this: BitwiseGetBit( 0xFF001122, 31 ), this will return 1 (as 4th byte is 0xFF which is 11111111 in bits).

> [!PATCH] UjAPI 1.0.18.74

> [!PURE]