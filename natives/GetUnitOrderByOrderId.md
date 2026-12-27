<title>GetUnitOrderByOrderId</title>
<declaration>native GetUnitOrderByOrderId takes unit whichUnit, integer orderId, integer index returns orderhandle</declaration>
<lang>en</lang>
<tags>jass native UjAPI</tags>
<author>Unryze</author>

Since units can queue same orders, this allows to differentiate between them.

> [!PATCH] UjAPI 1.1.7.171

> [!EFFECT] read