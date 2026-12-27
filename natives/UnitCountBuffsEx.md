<title>UnitCountBuffsEx</title>
<declaration>native UnitCountBuffsEx takes unit whichUnit, boolean removePositive, boolean removeNegative, boolean magic, boolean physical, boolean timedLife, boolean aura, boolean autoDispel returns integer</declaration>
<lang>en</lang>
<tags>jass native</tags>
<author>jassdoc</author>

Counts all buffs matching criteria on a given unit.

> [!PARAM] whichUnit
> The unit to query.

> [!PARAM] removePositive
> Should be true (or both removePositive and removeNegative should be false) if positive buffs should be included.

> [!PARAM] removeNegative
> Should be true (or both removePositive and removeNegative should be false) if negative buffs should be included.

> [!PARAM] magic
> Should be true and physical should be false (or both magic and physical should be false) if magical buffs should be included.

> [!PARAM] physical
> Should be true and magic should be false (or both magic and physical should be false) if physical buffs should be included.

> [!PARAM] timedLife
> Should be true if timed life buffs should be included.

> [!PARAM] aura
> Should be true if aura buffs should be included.

> [!PARAM] autoDispel
> Should be true if exclusively buffs that are dispelable should be included.

> [!NOTE]
> Buffs are either positive or negative. Buffs are either magical or physical or neither. Buffs are either timed life (see `UnitApplyTimedLife`) or not.
> Buffs either stem from an aura or not. Buffs are either dispelable (via dispelling abilities) or not.

> [!NOTE]
> Specifying both `removePositive` and `removeNegative` as false will include both positive and negative buffs (given that other criteria are satisfied).
> These two criteria are additive; thus specifying both `removePositive` and `removeNegative` will include both positve and negative buffs as well
> (given that other criteria are satisfied).

> [!NOTE]
> Specifying both `magic` and `physical` as false will include both magical and physical buffs (given that other criteria are satisfied).
> Specifying `magic` as true and `physical` as false will include only magical buffs (given that other criteria are satisfied), no physical buffs nor buffs
> that are neither magical nor physical.
> Specifying `magic` as false and `physical` as true will include only physical buffs (given that other criteria are satisfied), no magical buffs nor buffs
> that are neither magical nor physical.
> Specifying both `magic` and `physical` as true will not include any buff.

> [!NOTE]
> Specifying `timedLife` as true will include timed life buffs (given that other criteria are satisfied); non-timed life buffs will also be included.
> Specifying `timedLife` as false will exclude timed life buffs.

> [!NOTE]
> Specifying `aura` as true will include aura buffs (given that other criteria are satisfied); non-aura buffs will also be included.
> Specifying `aura` as false will exclude aura buffs.

> [!NOTE]
> Specifying `autoDispel` as true will exclusively include dispelable (via dispelling abilities) buffs (given that other criteria are satisfied); non-dispelable buffs
> will not be excluded. Specifying `autoDispel` as false will include both dispelable and non-dispelable buffs.

> [!NOTE]
> Mental model:
> ```jass
> SELECT COUNT(*) FROM whichUnit.buffs
> WHERE
> 	((removePositive = FALSE AND removeNegative = FALSE) OR POSITIVE = removePositive OR NEGATIVE = removeNegative) AND
> 	((magic = FALSE AND physical = FALSE) OR (MAGIC = magic AND PHYSICAL = FALSE) OR (PHYSICAL = physical AND magic = FALSE)) AND (MAGIC = TRUE OR PHYSICAL = TRUE) AND
> 	(TIMED_LIFE = timedLife OR TIMED_LIFE = FALSE) AND
> 	(AURA = aura OR AURA = FALSE) AND
> 	(DISPELABLE = autoDispel OR DISPELABLE = TRUE)
> ```

> [!BUG]
> The criteria work differently than in `UnitRemoveBuffsEx`.

> [!PATCH] Blizzard 1.07

> [!EFFECT] read