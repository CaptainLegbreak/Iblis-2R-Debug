// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};
struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620

// 0x0000000140A80950
void sub_0000000140A80950(UNIT* hUnit, int nArg2, int nArg3)
{
    int nLocal1 = 2;
#line 174 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    if (MonsterUniqueTestFlag(hUnit, 0x410))
        return;
    if (nArg2 == 28)
    {
        int nLocal2 = StatsGetCurrentStat(hUnit, 31, 0);
        nLocal2 <<= 1;
        STATLIST_SetUnitStat(hUnit, 31, nLocal2, 0);
    }
    int nLocal3 = 0;
    int nLocal4 = StatsGetCurrentStat(hUnit, 39, 0);
    int nLocal5 = StatsGetCurrentStat(hUnit, 41, 0);
    int nLocal6 = StatsGetCurrentStat(hUnit, 43, 0);
    int nLocal7 = StatsGetCurrentStat(hUnit, 45, 0);
    int nLocal8 = StatsGetCurrentStat(hUnit, 36, 0);
    int nLocal9 = StatsGetCurrentStat(hUnit, 37, 0);
    if (nLocal4 >= 100)
        ++nLocal3;
    if (nLocal5 >= 100)
        ++nLocal3;
    if (nLocal6 >= 100)
        ++nLocal3;
    if (nLocal7 >= 100)
        ++nLocal3;
    if (nLocal8 >= 100)
        ++nLocal3;
    if (nLocal9 >= 100)
        ++nLocal3;
    if (nLocal3 >= 2)
        return;
    if (nArg2 == 8)
    {
        int nLocal10 = 40;
        if (nLocal6 < 100)
        {
            STATLIST_SetUnitStat(hUnit, 43, nLocal6 + nLocal10, 0);
            if (nLocal6 + nLocal10 >= 100)
                ++nLocal3;
        }
        if (nLocal3 >= 2)
            return;
        if (nLocal4 < 100)
        {
            STATLIST_SetUnitStat(hUnit, 39, nLocal4 + nLocal10, 0);
            if (nLocal4 + nLocal10 >= 100)
                ++nLocal3;
        }
        if (nLocal3 >= 2)
            return;
        if (nLocal5 < 100)
        {
            STATLIST_SetUnitStat(hUnit, 41, nLocal5 + nLocal10, 0);
            if (nLocal5 + nLocal10 >= 100)
                ++nLocal3;
        }
        if (nLocal3 >= 2)
            return;
    }
    if (nArg2 == 9)
    {
        STATLIST_SetUnitStat(hUnit, 39, nLocal4 + 75, 0);
        return;
    }
    if (nArg2 == 18)
    {
        STATLIST_SetUnitStat(hUnit, 43, nLocal6 + 75, 0);
        return;
    }
    if (nArg2 == 17)
    {
        STATLIST_SetUnitStat(hUnit, 41, nLocal5 + 75, 0);
        return;
    }
    if (nArg2 == 23)
    {
        STATLIST_SetUnitStat(hUnit, 45, nLocal7 + 75, 0);
        return;
    }
    if (nArg2 == 25)
    {
        STATLIST_SetUnitStat(hUnit, 37, nLocal9 + 20, 0);
        return;
    }
    if (nArg2 == 27)
    {
        if (nLocal6 < 75)
        {
            STATLIST_SetUnitStat(hUnit, 43, nLocal6 + 20, 0);
            if (nLocal6 + 20 >= 100)
                ++nLocal3;
        }
        if (nLocal3 >= 2)
            return;
        if (nLocal4 < 75)
        {
            STATLIST_SetUnitStat(hUnit, 39, nLocal4 + 20, 0);
            if (nLocal4 + 20 >= 100)
                ++nLocal3;
        }
        if (nLocal3 >= 2)
            return;
        if (nLocal5 < 75)
        {
            STATLIST_SetUnitStat(hUnit, 41, nLocal5 + 20, 0);
            if (nLocal5 + 20 >= 100)
                ++nLocal3;
        }
        if (nLocal3 >= 2)
            return;
    }
    if (nArg2 == 28)
        STATLIST_SetUnitStat(hUnit, 36, nLocal8 + 50, 0);
}
