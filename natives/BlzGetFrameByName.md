<title>BlzGetFrameByName</title>
<declaration>native BlzGetFrameByName takes string name, integer createContext returns framehandle</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Returns a frame from the internal frame storage by its name and creation
context. The second argument is not a child or inventory-slot index. It must
match the `createContext` used when the frame or its named parent tree was
created. Built-in frames usually use context `0`.

Named children created from an FDF template use the same creation context as
their root frame. Reusing the same `(name, createContext)` pair can overwrite
the stored lookup.

Example: `BlzGetFrameByName("SimpleHeroLevelBar", 0)`.

> [!NOTE]
> Inventory and command slots use distinct names such as
> `"InventoryButton_0"` or `"CommandButton_0"`; the numeric suffix is part of the
> name, not the `createContext`.

> [!NOTE]
> Refer to fdf files for frame names.

> [!NOTE]
> The first time a frame enters the map script it takes a handle ID. Never
> acquire this handle for the first time inside a `GetLocalPlayer()` block.
> Acquire and cache it for all players first.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] read

## jvm

> [!NOTE]
> The `framehandle` is jvm's, not a game handle: safe inside a
> `GetLocalPlayer()` block; its number comes from the name and context, the
> same for every player. A Frame (CFrame) is looked for first, then a
> SimpleFrame; a name found by neither gives `null`.

> [!PATCH] jvm 0.1