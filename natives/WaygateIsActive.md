<title>WaygateIsActive</title>
<declaration>native WaygateIsActive takes unit waygate returns boolean</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Returns true if the waygate is enabled and working.

For this it must have the 'Awrp' ability and have been activated using `WaygateActivate`.

> [!NOTE]
> Removing the 'Awrp' ability also deactivates the waygate. Use `WaygateActivate` again.

> [!NOTE]
> See: `WaygateActivate`, `WaygateSetDestination`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write