<title>OrderId2String</title>
<declaration>constant native OrderId2String takes integer orderId returns string</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns the human-readable unit order string.

Not all order IDs have a corresponding text string. Returns empty string in this case.

**Example (Lua):**

```lua
OrderId2String(851995) --> returns "humanbuild" (opens human build menu)
```

> [!NOTE]
> See: `OrderId`, `GetIssuedOrderId`

> [!PURE]

> [!BUG]
> Always returns null after the game is loaded/if the game is a replay.

> [!BUG]
> Do not use this in a global initialisation (map init) as it returns null there.

> [!PATCH] Blizzard 1.00