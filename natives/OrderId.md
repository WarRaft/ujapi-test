<title>OrderId</title>
<declaration>constant native OrderId takes string orderIdString returns integer</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns an internal ID for the unit order string.

**Example (Lua):**

```lua
OrderId("humanbuild") == 851995 -- this order opens the human build menu
```

> [!NOTE]
> See: `OrderId2String`, `GetIssuedOrderId`

> [!BUG]
> Do not use this in a global initialisation (map init) as it returns 0 there.

> [!BUG]
> Orders: `humainbuild` / `orcbuild` / `nightelfbuild` / `undeadbuild` are [totally broken](https://www.hiveworkshop.com/threads/build-order-causing-all-player-builders-to-open-build-menu.339196/post-3529953), don't issue them.

> [!PURE]

> [!PATCH] Blizzard 1.00