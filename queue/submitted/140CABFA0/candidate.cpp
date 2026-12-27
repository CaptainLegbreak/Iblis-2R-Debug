// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnRand.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SeedStrc;
struct UNIT;
struct Object_140CABFA0;
struct Object_140CABFA0_1;
struct Object_140CABFA0;
struct Object_140CABFA0;
struct Object_140CABFA0_4;
struct Object_140CABFA0_5;
struct Object_140CABFA0_6;
struct Object_140CABFA0
{
    int _unk0x00[3];
};
struct Object_140CABFA0_1
{
    long long _unk0x00[3];
};
struct Object_140CABFA0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140CABFA0_5
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140CABFA0_6
{
    unsigned char n00;                  // 0x00
};

extern int g_0000000149EAA2E8;   // 0x0000000149EAA2E8
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void MonsterUniqueSetFlag(UNIT*, unsigned short, bool);   // 0x0000000140A80670
void* sub_0000000140A80730(void*);   // 0x0000000140A80730
// iblis: differs the caller takes 8 bytes
void* sub_0000000140C99B60(void*, void*, void*);   // 0x0000000140C99B60
// iblis: differs structs passed by value are written the way the compiler passes them
int sub_0000000140CAB0B0(unsigned char, int);   // 0x0000000140CAB0B0
int sub_0000000140CAB1C0(unsigned char*);   // 0x0000000140CAB1C0
void sub_0000000140CAB210(void*, int);   // 0x0000000140CAB210
int MONSTERUNIQUE_RollChampionUMod(void*, void*, void*);   // 0x0000000140CAB7C0
// iblis: differs the types here are placeholders, and the code is the same
int MONSTERUNIQUE_RollNonChampionUMod(void*, void*, void*, void*);   // 0x0000000140CABB80
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CBB980(void*);   // 0x0000000140CBB980
int DataTablesGetMonsterUniqueCount(unsigned char);   // 0x0000000140CBDAA0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140CABFA0
void MONSTERUNIQUE_AssignRandomUMods(Object_140CABFA0_5* ptGame, void* pArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
#line 631 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame != nullptr");
    if (!ptGame)
    {
        sub_0000000140CBB980(pArg6);
        return;
    }
    Object_140CABFA0_1 tLocal1;
    Object_140CABFA0 tLocal2;
    tLocal2 = *(Object_140CABFA0*)sub_0000000140C99B60(&tLocal1, ptGame, pArg2);
    Object_140CABFA0 tLocal3;
    tLocal3 = tLocal2;
    Object_140CABFA0_4* pLocal4 = (Object_140CABFA0_4*)(&tLocal3);
#line 639 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(pLocal4->n00 < 3, "gameCreateInfo.bDifficultyLevel < (3)");
    if (pLocal4->n00 >= 3)
    {
        sub_0000000140CBB980(pArg6);
        return;
    }
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 1)
    {
        sub_0000000140CBB980(pArg6);
        return;
    }
    unsigned long long nLocal5 = (unsigned long long)sub_0000000140A80730(pArg2);
    if (!nLocal5)
    {
        sub_0000000140CBB980(pArg6);
        return;
    }
    int nLocal6 = sub_0000000140CAB1C0((unsigned char*)nLocal5);
#line 656 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(nLocal6 < 8, "nNumCurrMods < UNIQUE_MAX_MODS - 1");
    if (nLocal6 >= 8)
    {
        sub_0000000140CBB980(pArg6);
        return;
    }
    void* hRand = UNITS_GetSeed((UNIT*)pArg2);
#line 663 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(hRand, "hRand");
    if (!hRand)
    {
        sub_0000000140CBB980(pArg6);
        return;
    }
    int nLocal8 = 0;
    if (g_0000000149EAA2E8)
    {
        nLocal8 = 1;
    }
    if (nArg3 && sub_0000000140491090((D2SeedStrc*)hRand, 100) < sub_0000000140CAB0B0(ptGame->n106, 0))
    {
        nLocal8 = 1;
    }
    if (nLocal8)
    {
        MonsterUniqueSetFlag((UNIT*)pArg2, 4, 1);
        int nLocal9 = MONSTERUNIQUE_RollChampionUMod(ptGame, pArg2, pArg6);
        sub_0000000140CAB210(pArg2, nLocal9);
        sub_0000000140CBB980(pArg6);
        return;
    }
    int nLocal10 = sub_0000000140491090((D2SeedStrc*)hRand, nArg5 - nArg4 + 1) + nArg4;
    if (nLocal6 + nLocal10 >= 9)
    {
        nLocal10 = 9 - nLocal6;
    }
    unsigned char aLocal11[256];
    memset(aLocal11, 0, (long long)DataTablesGetMonsterUniqueCount(ptGame->n106));
    int nLocal12 = 0;
    for (; nLocal12 < nLocal6; ++nLocal12)
    {
        aLocal11[(unsigned int)((unsigned char*)((void*)nLocal5))[nLocal12]] = 1;
    }
    nLocal5 += (long long)nLocal6;
    while (nLocal10)
    {
        int nLocal13 = MONSTERUNIQUE_RollNonChampionUMod(ptGame, pArg2, aLocal11, pArg6);
        if (!nLocal13)
        {
            sub_0000000140CBB980(pArg6);
            return;
        }
        ((Object_140CABFA0_6*)nLocal5)->n00 = *(unsigned char*)((char*)&nLocal13 + 0);
        aLocal11[nLocal13] = 1;
        --nLocal10;
        ++nLocal5;
    }
    sub_0000000140CBB980(pArg6);
}
