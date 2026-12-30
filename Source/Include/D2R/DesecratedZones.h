#pragma once
// Terror zones: what data/hd/global/excel/desecratedzones.json says and what a game keeps of it. The program names every member itself: the config reader by
// its keys (ReadDesecratedZonesConfig.h) and the debug reader by its labels ("DesecrateDiff#BoundMin"); heraldTiers, uniqueMod, zones and desecrated are in
// asserts too. The inline capacities come from the constructors, and each record's size from what copies or makes it.

// A zone's id: a hash and the text it is of.
struct D2ZoneIdStrc
{
    unsigned int nHash = 0x811C9DC5;        // 0x00
    char szId[128] = {};                    // 0x04

    D2ZoneIdStrc() = default;
    D2ZoneIdStrc(const char* szId);
};
struct D2UniqueModBoostStrc
{
    int uniqueMod;                          // 0x00
    int boost;                              // 0x04
    int behavior;                           // 0x08  0 adds the boost, 1 always, 2 never
};
struct D2UniqueModBoosts
{
    D2UniqueModBoostStrc* pData;            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10
    char aInline[3 * 12];                   // 0x18  3 of them
    D2UniqueModBoosts();   // 0x0000000140A194A0
    D2UniqueModBoostStrc* begin();   // 0x0000000140CBEB00
    D2UniqueModBoostStrc* end();   // 0x0000000140CBEDD0
};
struct D2HeraldMinionStrc
{
    int type;                               // 0x00  only 0 has a monster of its own
    bool alwaysInclude;                     // 0x04
    int monster;                            // 0x08
    int chance;                             // 0x0C
    int min;                                // 0x10
    int max;                                // 0x14  0 for no limit
};
struct D2HeraldMinions
{
    D2HeraldMinionStrc* pData;              // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10
    char aInline[3 * 24];                   // 0x18  3 of them
};
struct D2HeraldMinionRulesStrc
{
    int behavior;                           // 0x00
    int minMinions;                         // 0x04
    int maxMinions;                         // 0x08
    D2HeraldMinions minions;                // 0x10
};
struct D2HeraldTierStrc
{
    int heraldHealthBoostPercent;           // 0x00
    int heraldDamageBoostPercent;           // 0x04
    int heraldTreasureClassLevelBoost;      // 0x08
    int minionHealthBoostPercent;           // 0x0C
    int minionDamageBoostPercent;           // 0x10
    int minionTreasureClassLevelBoost;      // 0x14
    D2HeraldMinionRulesStrc minionRules;    // 0x18
    int minUniqueMods;                      // 0x88
    int maxUniqueMods;                      // 0x8C
    D2UniqueModBoosts uniqueModBoosts;      // 0x90
};
struct D2HeraldTiers
{
    D2HeraldTierStrc* pData;                // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10
    char aInline[8 * 0xD0];                 // 0x18  8 of them
    D2HeraldTiers();   // 0x0000000140A19250
};
// What a zone does to its monsters in one difficulty.
struct D2DesecrateDifficultyStrc
{
    int boundMin = 1;                       // 0x00
    int boundMax = 1;                       // 0x04
    int boostLevel = 0;                     // 0x08
    int difficultyScale = 1;                // 0x0C
    int experienceBoost = 0;                // 0x10
    float heraldTokenChance = 0.0f;         // 0x14
    float heraldConvertChance = 0.0f;       // 0x18
    D2UniqueModBoosts uniqueModBoosts;      // 0x20
    D2HeraldTiers heraldTiers;              // 0x60
    D2DesecrateDifficultyStrc& operator=(const D2DesecrateDifficultyStrc& tOther);   // 0x0000000140BC19F0
};
// The same as a level carries it, with the modifier the game drew for every unique there.
struct D2LevelDifficultyStrc : D2DesecrateDifficultyStrc
{
    int alwaysUniqueMod = 0;                // 0x6F8
    D2LevelDifficultyStrc& operator=(const D2LevelDifficultyStrc& tOther);   // 0x0000000140C93320
    ~D2LevelDifficultyStrc();   // 0x0000000140387680
};
// A monster region's (region->tDesecratedData).
struct D2DesecratedDataStrc
{
    bool desecrated = false;                // 0x00
    int baseLevel = -1;                     // 0x04
    D2LevelDifficultyStrc difficulty = {};  // 0x08
    D2DesecratedDataStrc& operator=(D2DesecratedDataStrc&& tOther);   // 0x0000000140D8B500
    // iblis: differs its name in the tree is a guess from a function with the same code; it moves this record
    ~D2DesecratedDataStrc();   // 0x0000000140D8B4D0
};
// A level of a game that is a terror zone now.
struct D2DesecratedLevelStrc
{
    int levelId = 0;                        // 0x00
    int waypointLevelId = 0;                // 0x04
    D2ZoneIdStrc zoneId = {};               // 0x08
    unsigned char type = 0;                 // 0x8C  0 invalid, 1 by the schedule or a quest, 2 by an item
};
// One that waits, because the level already is one of another type.
struct D2QueuedLevelStrc
{
    D2DesecratedLevelStrc level = {};       // 0x00
    D2LevelDifficultyStrc difficulty = {};  // 0x90
    D2QueuedLevelStrc& operator=(D2QueuedLevelStrc&& tOther);   // 0x0000000140C93370
    ~D2QueuedLevelStrc();   // 0x0000000140387700
};
struct D2ActiveLevels
{
    D2DesecratedLevelStrc* pData;           // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10
    char aInline[55 * 0x90];                // 0x18  55 of them
    D2ActiveLevels();   // 0x0000000140BA1F80
    unsigned long long size() const;   // 0x0000000140C820E0
    D2DesecratedLevelStrc& operator[](unsigned long long nIndex);   // 0x0000000140C933D0
};
struct D2QueuedLevels
{
    D2QueuedLevelStrc* pData;               // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10
    char aInline[40 * 0x790];               // 0x18  40 of them
    D2QueuedLevels();   // 0x0000000140BA1FB0
    unsigned long long size() const;   // 0x0000000140C94550
    D2QueuedLevelStrc& operator[](unsigned long long nIndex);   // 0x0000000140C93440
    D2QueuedLevelStrc* begin();   // 0x0000000140C94150
    D2QueuedLevelStrc* end();   // 0x0000000140C941A0
};

// The config. A level of a zone names its difficulties by their place in the config's list of them: normal, nightmare, hell for each of the two versions.
struct D2ZoneDifficultiesStrc
{
    long long expansion[3];                 // 0x00
    long long rotw[3];                      // 0x18
};
struct D2ZoneLevelStrc
{
    int levelId;                            // 0x00
    int waypointLevelId;                    // 0x04
    D2ZoneDifficultiesStrc difficulties;    // 0x08
};
struct D2ZoneLevels
{
    D2ZoneLevelStrc* pData;                 // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10
    char aInline[15 * 0x38];                // 0x18  15 of them
    D2ZoneLevels();   // 0x0000000140A19360
    D2ZoneLevelStrc* begin();   // 0x0000000140A24650
    D2ZoneLevelStrc* end();   // 0x0000000140A24C30
};
struct D2DesecratedZoneStrc
{
    D2ZoneIdStrc id;                        // 0x00
    D2ZoneLevels levels;                    // 0x88
    ~D2DesecratedZoneStrc();   // 0x0000000140A1B270
};
struct D2ZoneVector
{
    D2DesecratedZoneStrc* pData;            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10
    D2DesecratedZoneStrc* begin();   // 0x0000000140A24690
    D2DesecratedZoneStrc* end();   // 0x0000000140A24C80
};
struct D2ZoneGroupStrc
{
    int groupId;                            // 0x00
    D2ZoneVector zones;                     // 0x08
};
struct D2WeightedUniqueModStrc
{
    int uniqueMod;                          // 0x00
    int chance;                             // 0x04
};
struct D2UniqueModPool
{
    D2WeightedUniqueModStrc* pData;         // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10
    char aInline[6 * 8];                    // 0x18  6 of them
};
struct D2GameDifficultyStrc
{
    unsigned char ladderEnabled;            // 0x00
    unsigned char nonLadderEnabled;         // 0x01
    unsigned int maxHeraldTokens;           // 0x04
    int maxHeraldTiers;                     // 0x08
    D2UniqueModPool alwaysUniqueModPool;    // 0x10
};
struct D2DesecrateWarningStrc
{
    int announceTimeMinutes;                // 0x00
    int tier;                               // 0x04
};
struct D2DesecrateWarnings
{
    D2DesecrateWarningStrc* pData;          // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10
};
struct D2ZoneGroups
{
    D2ZoneGroupStrc* pData;                 // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10
    D2ZoneGroupStrc* begin();   // 0x0000000140A246B0
    D2ZoneGroupStrc* end();   // 0x0000000140A24CB0
};
struct D2DesecrateDifficulties
{
    D2DesecrateDifficultyStrc* pData;       // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10
};
struct D2DesecrateConfigStrc
{
    long long startTime;                    // 0x00
    long long endTime;                      // 0x08
    unsigned int zoneDurationMinutes;       // 0x10
    unsigned int breakDurationMinutes;      // 0x14
    unsigned int manualDeprioritizeThreshold;// 0x18
    unsigned int manualRemovalThreshold;    // 0x1C
    long long seed;                         // 0x20
    D2GameDifficultyStrc expansion[3];      // 0x28
    D2GameDifficultyStrc rotw[3];           // 0x130
    D2DesecrateWarnings warnings;           // 0x238
    D2ZoneVector zones;                     // 0x250
    D2ZoneGroups manualZones;               // 0x268
    D2DesecrateDifficulties difficulties;   // 0x280
};
// Which zone it is by the clock (0x140A0E740).
struct D2DesecrateScheduleStrc
{
    int desecrateNum;                       // 0x00
    int zoneIndex;                          // 0x04
    void* apWeights[3];                     // 0x08  a double for each zone
    long long startTime;                    // 0x20
    unsigned int nPeriodSeconds;            // 0x28
};
static_assert(sizeof(D2HeraldTierStrc) == 0xD0 && sizeof(D2DesecrateDifficultyStrc) == 0x6F8 && sizeof(D2LevelDifficultyStrc) == 0x700, "the containers' strides");
static_assert(sizeof(D2DesecratedLevelStrc) == 0x90 && sizeof(D2QueuedLevelStrc) == 0x790 && sizeof(D2DesecratedDataStrc) == 0x708, "the containers' strides");
static_assert(sizeof(D2ZoneLevelStrc) == 0x38 && sizeof(D2DesecratedZoneStrc) == 0x3E8 && sizeof(D2ZoneGroupStrc) == 0x20, "the containers' strides");
static_assert(sizeof(D2GameDifficultyStrc) == 0x58 && sizeof(D2DesecrateConfigStrc) == 0x298, "what a config is made with (0x140A16F30)");
