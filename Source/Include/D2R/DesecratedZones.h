#pragma once
// Terror zones: what data/hd/global/excel/desecratedzones.json says and what a game keeps of it. The program names every member itself: the config reader by
// its keys (ReadDesecratedZonesConfig.h) and the debug reader by its labels ("DesecrateDiff#BoundMin"); heraldTiers, uniqueMod, zones and desecrated are in
// asserts too. The inline capacities come from the constructors, and each record's size from what copies or makes it.

#include "blz/vector.h"

// What says "nothing" to an optional.
struct D2NoValue
{
    unsigned char n00;                      // 0x00
};
// A number, or none.
struct D2GameOptional
{
    D2GameOptional(D2NoValue tNone);   // 0x0000000140A197F0
    D2GameOptional(int&& nValue);   // 0x0000000140A19730
    D2GameOptional(const int& nValue);   // 0x0000000140A19790
    ~D2GameOptional();   // 0x0000000140386F30
    D2GameOptional& operator=(D2GameOptional&& tOther);   // 0x0000000140BA3300
    // iblis: differs its own type
    bool HasValue() const;   // 0x0000000140BC4500
    int& Value();   // 0x0000000140BC4C00

    alignas(int) unsigned char aValue[4];   // 0x00
    bool bHasValue;                         // 0x04
};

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
    int uniqueMod = 0;                      // 0x00
    int boost = 0;                          // 0x04
    int behavior = 0;                       // 0x08  0 adds the boost, 1 always, 2 never
};
struct D2HeraldMinionStrc
{
    int type = -1;                          // 0x00  only 0 has a monster of its own
    bool alwaysInclude = false;             // 0x04
    int monster = -1;                       // 0x08
    int chance = 0;                         // 0x0C
    int min = 0;                            // 0x10
    int max = 0;                            // 0x14  0 for no limit
};
struct D2HeraldMinionRulesStrc
{
    int behavior = 0;                       // 0x00
    int minMinions = 0;                     // 0x04
    int maxMinions = 0;                     // 0x08
    blz::embedded_vector<D2HeraldMinionStrc, 3> minions;   // 0x10
};
struct D2HeraldTierStrc
{
    int heraldHealthBoostPercent = 0;       // 0x00
    int heraldDamageBoostPercent = 0;       // 0x04
    int heraldTreasureClassLevelBoost = 0;  // 0x08
    int minionHealthBoostPercent = 0;       // 0x0C
    int minionDamageBoostPercent = 0;       // 0x10
    int minionTreasureClassLevelBoost = 0;  // 0x14
    D2HeraldMinionRulesStrc minionRules = {};   // 0x18
    int minUniqueMods = 0;                  // 0x88
    int maxUniqueMods = 0;                  // 0x8C
    blz::embedded_vector<D2UniqueModBoostStrc, 3> uniqueModBoosts;   // 0x90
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
    blz::embedded_vector<D2UniqueModBoostStrc, 3> uniqueModBoosts;   // 0x20
    blz::embedded_vector<D2HeraldTierStrc, 8> heraldTiers;   // 0x60
};
// The same as the config lists it.
struct D2ConfigDifficultyStrc : D2DesecrateDifficultyStrc
{
};
// The same as a level carries it, with the modifier the game drew for every unique there.
struct D2LevelDifficultyStrc : D2DesecrateDifficultyStrc
{
    int alwaysUniqueMod = 0;                // 0x6F8
};
// A monster region's (region->tDesecratedData).
struct D2DesecratedDataStrc
{
    bool desecrated = false;                // 0x00
    int baseLevel = -1;                     // 0x04
    D2LevelDifficultyStrc difficulty = {};  // 0x08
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
};

// The config. A level of a zone names its difficulties by their place in the config's list of them: normal, nightmare, hell for each of the two versions.
struct D2ZoneDifficultiesStrc
{
    long long expansion[3] = {};            // 0x00
    long long rotw[3] = {};                 // 0x18
};
struct D2ZoneLevelStrc
{
    int levelId = 0;                        // 0x00
    int waypointLevelId = 0;                // 0x04
    D2ZoneDifficultiesStrc difficulties = {};   // 0x08
};
struct D2DesecratedZoneStrc
{
    D2ZoneIdStrc id;                        // 0x00
    blz::embedded_vector<D2ZoneLevelStrc, 15> levels;   // 0x88
};
struct D2ZoneGroupStrc
{
    int groupId = 0;                        // 0x00
    blz::vector<D2DesecratedZoneStrc> zones;   // 0x08
};
struct D2WeightedUniqueModStrc
{
    int uniqueMod = 0;                      // 0x00
    int chance = 0;                         // 0x04
};
struct D2GameDifficultyStrc
{
    unsigned char ladderEnabled = 0;        // 0x00
    unsigned char nonLadderEnabled = 0;     // 0x01
    unsigned int maxHeraldTokens = 0;       // 0x04
    int maxHeraldTiers = 0;                 // 0x08
    blz::embedded_vector<D2WeightedUniqueModStrc, 6> alwaysUniqueModPool;   // 0x10
};
struct D2GameDifficultiesStrc
{
    D2GameDifficultyStrc expansion[3];      // 0x00
    D2GameDifficultyStrc rotw[3];           // 0x108
};
struct D2DesecrateWarningStrc
{
    int announceTimeMinutes = 0;            // 0x00
    int tier = 0;                           // 0x04
};
struct D2DesecrateConfigStrc
{
    long long startTime = 0;                // 0x00
    long long endTime = 0;                  // 0x08
    unsigned int zoneDurationMinutes = 1;   // 0x10
    unsigned int breakDurationMinutes = 0;  // 0x14
    unsigned int manualDeprioritizeThreshold = 0;// 0x18
    unsigned int manualRemovalThreshold = 0;// 0x1C
    long long seed = 0;                     // 0x20
    D2GameDifficultiesStrc gameDifficulties = {};   // 0x28
    blz::vector<D2DesecrateWarningStrc> warnings;   // 0x238
    blz::vector<D2DesecratedZoneStrc> zones;   // 0x250
    blz::vector<D2ZoneGroupStrc> manualZones;   // 0x268
    blz::vector<D2ConfigDifficultyStrc> difficulties;   // 0x280
};
// Which zone it is by the clock (0x140A0E740).
struct D2DesecrateSequenceStrc
{
    int desecrateNum = -1;                  // 0x00
    int zoneIndex = 0;                      // 0x04
    blz::vector<double> weights;            // 0x08  one for each zone
};
struct D2DesecrateScheduleStrc
{
    D2DesecrateSequenceStrc sequence;       // 0x00
    long long startTime;                    // 0x20
    unsigned int nPeriodSeconds;            // 0x28
};
static_assert(sizeof(D2HeraldTierStrc) == 0xD0 && sizeof(D2DesecrateDifficultyStrc) == 0x6F8 && sizeof(D2LevelDifficultyStrc) == 0x700, "the containers' strides");
static_assert(sizeof(D2DesecratedLevelStrc) == 0x90 && sizeof(D2QueuedLevelStrc) == 0x790 && sizeof(D2DesecratedDataStrc) == 0x708, "the containers' strides");
static_assert(sizeof(D2ZoneLevelStrc) == 0x38 && sizeof(D2DesecratedZoneStrc) == 0x3E8 && sizeof(D2ZoneGroupStrc) == 0x20, "the containers' strides");
static_assert(sizeof(D2GameDifficultyStrc) == 0x58 && sizeof(D2DesecrateConfigStrc) == 0x298, "what a config is made with (0x140A16F30)");
