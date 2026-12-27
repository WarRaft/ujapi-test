<title>BlzCreateSimpleFrame</title>
<declaration>native BlzCreateSimpleFrame takes string name, framehandle owner, integer createContext returns framehandle</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Like `BlzCreateFrame` but for the SimpleFrame family, Frame "SIMPLExxxx".

> [!NOTE]
> Only Frames loaded by used tocs are valid names.

> [!NOTE]
> A SimpleFrame cannot be parented under a Frame-family frame. Warcraft III
> will substitute another parent. Keep both the owner and template in the
> SimpleFrame family.

> [!NOTE]
> Do not create frames during blocking map initialization. In multiplayer,
> create them for all players at elapsed game time `0.00` or later.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> The owner is a SimpleFrame or `ORIGIN_FRAME_GAME_UI` (the console's simple frames' root); any other Frame is refused (said in wc3-run's log, `null`). Its `String`s and `Texture`s are found by their FDF names (`BlzGetFrameByName`). Kept, saved and made again as `BlzCreateFrame`'s.

> [!PATCH] jvm 0.1