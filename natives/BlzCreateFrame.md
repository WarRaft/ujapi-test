<title>BlzCreateFrame</title>
<declaration>native BlzCreateFrame takes string name, framehandle owner, integer priority, integer createContext returns framehandle</declaration>
<lang>en</lang>
<tags>jass native jvm</tags>
<author>jassdoc</author>

Create a new Frame using a Frame-BluePrint name (fdf) as child of owner.
BluePrint needs to be loaded over TOC & fdf.
Owner and BluePrint have to be from the Frame family.
Can only create rootFrames (not subFrames).
Created Frames are stored into the game's Frame-Storage, `BlzGetFrameByName(name, createContext)`. Overwrites occupied slots.

> [!NOTE]
> Do not create frames during blocking map initialization. Create custom UI
> at elapsed game time `0.00` or later; loading TOC files during initialization is
> safe.

> [!NOTE]
> Frame creation allocates a handle ID. In multiplayer, create frames
> synchronously for all players and only make visibility or appearance local.

> [!PATCH] Blizzard 1.31.0.11889

> [!EFFECT] write

## jvm

> [!NOTE]
> Made as the game makes its own frames of their definitions. Its `framehandle` is its name's and `createContext`'s, as `BlzGetFrameByName` gives it (its children found by their FDF names in the same context); jvm's, not a game handle: a frame may be made in one player's game alone. Made in the map's initialization too (made as the UI is). What the script made is kept and saved: made again on a loaded game's UI, then its points, text ... put.

> [!PATCH] jvm 0.1