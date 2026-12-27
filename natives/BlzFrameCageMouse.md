<title>BlzFrameCageMouse</title>
<declaration>native BlzFrameCageMouse takes framehandle frame, boolean enable returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

The mouse cursor is forced into the frame and can not leave it. New cages (true) will overwrite old ones. Some frames can not be used to imprison the mouse.

> [!BUG]
> When the minimap is accessible, any click on it will break the mouse cage and allow the cursor to move freely.

> [!PARAM] enable
> Enable mouse cage.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> The cage follows the frame when it moves. `false` lets the mouse out only when given the same frame that holds it. The mouse is free while the frame is hidden, and once it's destroyed. Each player's mouse is their own: called for one player, it holds only that player's.

> [!PATCH] jvm 0.1