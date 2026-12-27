<title>CreateUnit</title>
<declaration>native CreateUnit takes player id, integer unitid, real x, real y, real face returns unit</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Creates a unit of type `unitid` for player `id`, facing a certain direction at the provided coordinates.
Returns handle to unit.

**Example:** Create a human footman for first player (red) at map coordinates -30, 0, facing north:

```jass
    // Jass
    call CreateUnit(Player(0), 'hfoo', -30, 0, 90)
```
```lua
    -- Lua
    CreateUnit(Player(0), FourCC("hfoo"), -30, 0, 90)
```

> [!PARAM] id
> The owner of the unit.

> [!PARAM] unitid
> The rawcode of the unit.

> [!PARAM] x
> The x-coordinate of the unit.

> [!PARAM] y
> The y-coordinate of the unit.

> [!PARAM] face
> Unit facing in degrees.
>
> * 0   = East
> * 90  = North
> * 180 = West
> * 270 = South
> * -90 = South (wraps around)

> [!NOTE]
> See: `bj_UNIT_FACING` constant for default facing direction of units in BJ scripts and GUI.

> [!NOTE]
> If you want to create a unit with a specific shadow you can use something along
> these lines. [See also](https://www.hiveworkshop.com/threads/how-to-remove-building-shadow.246701/#post-2469975).
>
> ```jass
> // Dummy but valid image path required.
> local image i = CreateImage( "ReplaceableTextures\\Splats\\AuraRune9b.blp", 1, 1, 0, 0, 0, 0, 1, 1, 0, 3)
> local unit u
> // If the image creation failed, abort, as it can screw up the game.
> if GetHandleId(i) == -1 then
>     return
> endif
> call DestroyImage(i)
> set u = CreateUnit(Player(0), 'hpea', 0, 0, 0)
>
> // Destroy the units shadow, because it seems like you can't really work with it.
> call DestroyImage(i)
>
> // Create a new image. This will be the units new shadow.
> call CreateImage( "ReplaceableTextures\\Splats\\AuraRune9b.blp", 128, 128, 0, 0, 0, 0, 0, 0, 0, 1)
>
> // Now you can do stuff with the image that is u's shadow.
> // Do note though that you cannot change the position of the image.
> call SetImageRenderAlways(i, true)
> call SetImageColor(i, 255, 0, 0, 255)
> ```

> [!BUG]
> (tested 1.21, 2.0.4.23556):
> When this is used in global scope, such as globals block in Jass,
> it will do nothing on first map launch, but crash the game on map restart.
>
> ```jass
> globals
> 	unit u = CreateUnit(Player(0), 'hfoo', -30, 0, 90)
> endglobals
> ```
>
> [Blizzard bug report](https://us.forums.blizzard.com/en/warcraft3/t/204crash-on-map-restart-with-createunit-in-globals-block/37929)
> and [test map](https://github.com/Luashine/wc3-test-maps/tree/master/crash-CreateUnit-in-globals)

> [!PATCH] Blizzard 1.00

> [!EFFECT] write