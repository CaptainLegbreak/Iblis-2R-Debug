// Starting point from Iblis-2R, Release 0x14028FC10 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct StatList;
struct StatRecord;
struct Record_1400DD5D0;
struct Seed
{
    unsigned low;
    unsigned high;
};
struct Unit
{
    int type;                               // 0x00
    char pad04[0x24];
    Seed pSeed;                             // 0x28
    char pad30[0x58];
    StatList* stats;                        // 0x88
    char pad90[0x12D];
    unsigned char version;                  // 0x1BD
};
struct D2UnitStrc;
struct D2SkillStrc;
Record_1400DD5D0* StatCost(unsigned char, int);
int GetTotal(StatList*, int, StatRecord*);
int EffectiveStat(Unit*, int, unsigned short);   // 0x0000000140912590
int sub_00000001409D7DD0(D2UnitStrc* pUnit, D2UnitStrc* pItem, D2SkillStrc* pSkill, int nType);   // 0x00000001409D7DD0

inline unsigned Random(Seed* s)
{
    unsigned long long n = 0x6AC690C5ull * s->low + s->high;
    s->low = (unsigned)n;
    s->high = (unsigned)(n >> 32);
    return (unsigned)n;
}

inline int UnitStat(Unit* u, int stat, unsigned short layer)
{
    if (!u)
        return 0;
    auto stats = u->stats;
    if (!stats)
        return 0;
    auto record = StatCost(u->version, stat);
    if (!record)
        return 0;
    return GetTotal(stats, (stat << 16) + layer, reinterpret_cast<StatRecord*>(record));
}

// Rolls the unit's three chances one after another: its stat 337, its stat 141, and the one an item gives it.
// 0x0000000140AF4FB0
bool sub_0000000140AF4FB0(Unit* pUnit, Unit* pItem)
{
    D2_ASSERT(pUnit);
    int nChance = UnitStat(pUnit, 337, 0);
    if ((int)(Random(&pUnit->pSeed) % 100) < nChance)
        return true;
    nChance = EffectiveStat(pUnit, 141, 0);
    if (nChance && (int)(Random(&pUnit->pSeed) % 100) < nChance)
        return true;
    if (pItem)
    {
        nChance = sub_00000001409D7DD0(reinterpret_cast<D2UnitStrc*>(pUnit), reinterpret_cast<D2UnitStrc*>(pItem), nullptr, 2);
        if (nChance && (int)(Random(&pUnit->pSeed) % 100) < nChance)
            return true;
    }
    return false;
}
