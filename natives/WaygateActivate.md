<title>WaygateActivate</title>
<declaration>native WaygateActivate takes unit waygate, boolean activate returns nothing</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Activates the unit's ability to act as a teleporter. It must have the 'Awrp' ability.

**Example (Lua):**

```lua
portal = CreateUnit(Player(GetPlayerNeutralPassive()), FourCC("hprt"), 256, 0, 90)
UnitAddAbility(portal, FourCC('Awrp'))
WaygateSetDestination(portal, -800, 32)
WaygateActivate(portal, true)
print("Waygate is Active: ", WaygateIsActive(portal))
print("Waygate target is: ", WaygateGetDestinationX(portal), WaygateGetDestinationY(portal))
```

> [!NOTE]
> The unit should be *walkable* because units, that want to teleport, must reach its center.

> [!NOTE]
> Removing the 'Awrp' ability also deactivates the waygate. Use `WaygateActivate` again.

> [!NOTE]
> The advantage of using waygates compared to triggered regions is that units
> can use waygates for pathing around the map. In contrast, triggered "teleport regions" are not
> recognized by the game for pathfinding.

> [!NOTE]
> See: `WaygateIsActive`, `WaygateSetDestination`, `UnitAddAbility`.

> [!PATCH] Blizzard 1.00

> [!EFFECT] write