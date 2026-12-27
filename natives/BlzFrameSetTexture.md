<title>BlzFrameSetTexture</title>
<declaration>native BlzFrameSetTexture takes framehandle frame, string texFile, integer flag, boolean blend returns nothing</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Overwrites some fdf setup. Supported frame types: `BACKDROP`, `SIMPLESTATUSBAR`, `SIMPLETEXTURE` (`Texture` in FDF).

> [!PARAM] flag
> texture fill setting: 0 to stretch, 1 to tile (`BACKDROP`).

> [!PARAM] blend
> Use transparency.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> Sets a `SIMPLETEXTURE`'s file, a `BACKDROP`'s background, or a
> `SIMPLEBUTTON`'s icon (a command button's: `ORIGIN_FRAME_COMMAND_BUTTON`):
> its normal state's, the disabled icon stays the game's. `flag` (tiling) is
> not had; `blend` sets blending. A missing texture is refused (said in the
> log, nothing changed). A SimpleFrame's `Texture` is found by its FDF name
> too (`BlzGetFrameByName("InfoPanelIconBackdrop", 0)`). Kept and saved as the
> text is; the game may change it after (a command button's icon as a unit is
> selected): `FrameHold` with `FRAME_HOLD_TEXTURE` keeps it.

> [!PATCH] jvm 0.1