// Source/D2Common/Monsters/MonsterUnique.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 12 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "bc/assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/MonstersPrivate.h"


struct MonsterData;
struct Object_140A80770;
struct Object_140A811B0;
struct Object_140A811B0_1;
struct Object_140A811B0_2;
struct Object_140A811B0_3;
struct Object_140A811B0_4;
struct Object_140A81330;
struct Object_140A813E0;


struct MonsterData
{
    char _unk0x00[0x2A];
    short wBossHcIdx;                       // 0x2A
};
struct Object_140A80770
{
    char _unk0x00[0x9];
    unsigned char n09;                      // 0x09
};
struct Object_140A811B0
{
    void* _unk0x00[3];
};
struct Object_140A811B0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140A811B0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140A811B0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140A811B0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140A81330
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_140A813E0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned char n10;                  // 0x10
};




static void* sub_0000000140A811B0(unsigned long long nArg1, void* pArg2, int nArg3);
static bool sub_0000000140A81490(int* pArg1, unsigned char nArg2);


// 0x0000000140A80770
void sub_0000000140A80770(UNIT* hUnit, int nArg2)
{
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\MonsterUnique.cpp"
    BC_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    Object_140A80770* pLocal1 = (Object_140A80770*)((unsigned long long(*)(void*))MONSTERUNIQUE_GetUMods)(hUnit);
    if (!pLocal1)
        return;
    void* pLocal2 = &pLocal1->n09;
    int nLocal3;
    void* pLocal4 = ((void*(*)(void*, void*, int))sub_0000000140A811B0)(pLocal1, pLocal2, *(int*)sub_0000000140A81300(&nLocal3, &nArg2));
    int nLocal5 = 0;
    sub_0000000140A81110(pLocal4, pLocal2, &nLocal5);
}

// 0x0000000140A80850
int MonsterGetBossHcIdx(UNIT* hMonster)
{
    MonsterData* ptMonsterData = ((MonsterData*)UnitGetMonsterData(hMonster));
    if (!ptMonsterData)
        return -1;
    return (unsigned short)ptMonsterData->wBossHcIdx;
}

// 0x0000000140A80890
void MonsterSetBossHcIdx(UNIT* hMonster, short wBossHcIdx)
{
    MonsterData* ptMonsterData = ((MonsterData*)UnitGetMonsterData(hMonster));
    if (!ptMonsterData)
        return;
    ptMonsterData->wBossHcIdx = wBossHcIdx;
}

// 0x0000000140A80950
void MONSTERUNIQUE_UMod8_Resistant(UNIT* hUnit, int nArg2, int nArg3)
{
    int nLocal1 = 2;
#line 174 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\MonsterUnique.cpp"
    BC_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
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

// 0x0000000140A80DF0
bool sub_0000000140A80DF0(unsigned short nArg1, unsigned char nArg2)
{
    return nArg1 & 8 || nArg1 & 1 || nArg1 & 2 || nArg1 & 4 || nArg2 && nArg1 & 0x10;
}

// 0x0000000140A80E70
bool sub_0000000140A80E70(void* pArg1, unsigned char nArg2)
{
    return sub_0000000140A80DF0(sub_0000000140A806F0(pArg1), nArg2);
}

// 0x0000000140A810C0
void* sub_0000000140A810C0(long long nArg1, long long nArg2, void* pArg3, unsigned char nArg4)
{
    return sub_0000000140A81150((unsigned char*)nArg1, nArg2 - nArg1, (unsigned char*)pArg3);
}

// 0x0000000140A81150
void* sub_0000000140A81150(unsigned char* pArg1, long long nArg2, unsigned char* pArg3)
{
    for (; nArg2 > 0; --nArg2, ++pArg1)
    {
        *pArg1 = *pArg3;
    }
    return pArg1;
}

// 0x0000000140A811B0
static void* sub_0000000140A811B0(unsigned long long nArg1, void* pArg2, int nArg3)
{
    Object_140A811B0 tLocal1;
    sub_0000000140A81330((Object_140A81330*)(&tLocal1), (long long)sub_0000000140503460((void*)nArg1, pArg2));
    unsigned long long nLocal2 = (unsigned long long)sub_0000000140A81520(&tLocal1);
    unsigned long long nLocal3 = nArg1;
    for (; (void*)nArg1 != pArg2; ++nArg1)
    {
        if (sub_0000000140A81490(&nArg3, ((Object_140A811B0_1*)nArg1)->n00))
        {
            if (nLocal3 != nArg1)
            {
                ((Object_140A811B0_2*)nLocal3)->n00 = ((Object_140A811B0_3*)sub_0000000140381E10((void*)nArg1))->n00;
            }
            ++nLocal3;
        }
        else
        {
            ((Object_140A811B0_4*)nLocal2)->n00 = ((Object_140A811B0_3*)sub_0000000140381E10((void*)nArg1))->n00;
            ++nLocal2;
        }
    }
    sub_0000000140485710(sub_0000000140A81520(&tLocal1), (void*)nLocal2, (void*)nLocal3);
    void* pLocal4 = (void*)nLocal3;
    sub_0000000140A813E0((Object_140A813E0*)(&tLocal1));
    return pLocal4;
}

// 0x0000000140A81330
void* sub_0000000140A81330(Object_140A81330* pArg1, long long nArg2)
{
    sub_0000000140383E30(&pArg1->n10);
    void* pLocal1 = &pArg1->n10;
    long long nLocal2 = (long long)sub_0000000140395C30(pLocal1, (void*)nArg2);
    sub_00000001404851A0((void*)nLocal2, (void*)(nLocal2 + nArg2));
    pArg1->n00 = nLocal2;
    pArg1->n08 = nArg2;
    return pArg1;
}

// 0x0000000140A813E0
void sub_0000000140A813E0(Object_140A813E0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014037F480(pArg1->p00, (char*)pArg1->p00 + pArg1->n08, nLocal1);
    void* pLocal2 = &pArg1->n10;
    sub_0000000140396880(pLocal2, pArg1->p00);
}

// 0x0000000140A81490
static bool sub_0000000140A81490(int* pArg1, unsigned char nArg2)
{
    return nArg2 != *pArg1;
}

