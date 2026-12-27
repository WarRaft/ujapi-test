<title>GetOrderedUnit</title>
<declaration>constant native GetOrderedUnit takes nothing returns unit</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns the unit that received the order.

Same as `GetTriggerUnit` in this context.

> [!NOTE]
> When you order a group of units, each of them receives the order at the same time.
> The event will run once per registered unit in the group.

> [!NOTE]
> See: `GetIssuedOrderId`, `GetOrderPointX`, `GetOrderTargetUnit`

> [!EVENT]
> EVENT_PLAYER_UNIT_ISSUED_ORDER

> [!EVENT]
> EVENT_PLAYER_UNIT_ISSUED_UNIT_ORDER

> [!EVENT]
> EVENT_PLAYER_UNIT_ISSUED_POINT_ORDER

> [!EVENT]
> EVENT_PLAYER_UNIT_ISSUED_TARGET_ORDER

> [!EVENT]
> EVENT_UNIT_ISSUED_ORDER

> [!EVENT]
> EVENT_UNIT_ISSUED_POINT_ORDER

> [!EVENT]
> EVENT_UNIT_ISSUED_TARGET_ORDER

> [!PATCH] Blizzard 1.00

> [!EFFECT] read