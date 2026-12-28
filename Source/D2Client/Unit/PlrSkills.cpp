// Source/D2Client/Unit/PlrSkills.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 42 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2R/Records.h"
#include "D2Client/UnitPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct D2GfxLightStrc;
struct D2UnitStrc;
struct Item_14011C0A0;
struct Object_14070C850;
struct Object_14070CB10;
struct Object_14070CE40;
struct Object_14070D040;
struct Object_14070D2E0;
struct Object_14070D740;
struct Object_14070D9C0;
struct Object_14070E110;
struct Object_14070E340;
struct Object_14070E730;
struct Object_14070E8B0;
struct Object_14070EE80;
struct Object_14070F310;
struct Object_14070F640;
struct Object_14070FA40;
struct Object_14070FB70;
struct Object_14070FCB0;
struct Object_14070FE40;
struct Object_14070FE40_1;
struct Object_140710010;
struct Object_1407105C0;
struct Object_1409D5AE0;
struct Object_1409DCB60;
struct TargetingController;

enum
{
    PMODE_CAST = 10,
};

typedef void (*Fn_14070D040)(void*, int);
typedef void (*Fn_14070D2E0)(void*, int);
struct Object_14070C850
{
    char _unk0x00[0x10];
    unsigned char an10[1];                  // 0x10
    char _unk0x11[0x10];
    unsigned char n21;                      // 0x21
    char _unk0x22[0x4];
    short n26;                              // 0x26
};
struct Object_14070CB10
{
    char _unk0x00[0x2];
    short an02[1];                          // 0x02
    char _unk0x04[0x8];
    short n0C;                              // 0x0C
    char _unk0x0E[0x2];
    unsigned char an10[1];                  // 0x10
    char _unk0x11[0x10];
    unsigned char n21;                      // 0x21
    char _unk0x22[0x6];
    short n28;                              // 0x28
};
struct Object_14070CE40
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
struct Object_14070D040
{
    char _unk0x00[0x10];
    unsigned char an10[1];                  // 0x10
    char _unk0x11[0x9];
    short n1A;                              // 0x1A
    char _unk0x1C[0x14];
    short n30;                              // 0x30
    short n32;                              // 0x32
};
struct Object_14070D2E0
{
    char _unk0x00[0x1C];
    short n1C;                              // 0x1C
    char _unk0x1E[0x12];
    short n30;                              // 0x30
};
struct Object_14070D740
{
    char _unk0x00[0xE];
    short nProgOverlay;                     // 0x0E
    unsigned char an10[1];                  // 0x10
    char _unk0x11[0x7];
    short nStat;                            // 0x18
};
struct Object_14070D9C0
{
    char _unk0x00[0xE];
    short nProgOverlay;                     // 0x0E
    unsigned char an10[1];                  // 0x10
    char _unk0x11[0x7];
    short nStat;                            // 0x18
};
struct Object_14070E110
{
    char _unk0x00[0x2];
    short an02[1];                          // 0x02
    char _unk0x04[0x6];
    short n0A;                              // 0x0A
};
struct Object_14070E340
{
    char _unk0x00[0x2];
    short an02[1];                          // 0x02
    char _unk0x04[0x6];
    short n0A;                              // 0x0A
};
struct Object_14070E730
{
    char _unk0x00[0x2];
    short an02[1];                          // 0x02
};
struct Object_14070E8B0
{
    char _unk0x00[0x2];
    short an02[1];                          // 0x02
};
struct Object_14070EE80
{
    char _unk0x00[0x38];
    short n38;                              // 0x38
};
struct Object_14070F310
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x2C];
};
struct Object_14070F640
{
    char _unk0x00[0x2];
    short an02[1];                          // 0x02
};
struct Object_14070FA40
{
    char _unk0x00[0x2];
    short an02[1];                          // 0x02
};
struct Object_14070FB70
{
    char _unk0x00[0x38];
    short n38;                              // 0x38
    short n3A;                              // 0x3A
};
struct Object_14070FCB0
{
    char _unk0x00[0x38];
    short n38;                              // 0x38
    short n3A;                              // 0x3A
};
struct Object_14070FE40
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_14070FE40_1
{
    char _unk0x00[0x21];
    unsigned char n21;                      // 0x21
    unsigned char an22[1];                  // 0x22
};
struct Object_140710010
{
    char _unk0x00[0x2];
    short an02[1];                          // 0x02
    char _unk0x04[0x6];
    short n0A;                              // 0x0A
    char _unk0x0C[0x4];
    unsigned char an10[1];                  // 0x10
};
struct Object_1407105C0
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0xED];
    char c112;                              // 0x112
};
struct TargetingController
{


    static bool UnitTestSelect(void*, void*, void*);   // 0x00000001405E6090
    bool SkillCanTarget(int);   // 0x00000001405E5950
};

extern Fn_14070D040 g_0000000149978310[];   // 0x0000000149978310
// iblis: differs this file reads it as another type
extern Fn_14070D2E0 g_0000000149978410[];   // 0x0000000149978410
// iblis: differs this file reads it as another type
extern unsigned int gdwBitMasks[];   // 0x0000000146016440



static int sub_000000014070D630(UNIT* pArg1);
static void PLRSKILLS_OverlayVariants(UNIT* pArg1, int nArg2);
void PLRSKILLS_StatePrgOverlayLevel(UNIT* pArg1, int nArg2);
void sub_000000014070D9C0(UNIT* pArg1, int nArg2);
void PLRSKILLS_StateAuraEffect(D2UnitStrc* pUnit, int nState);
static int PLRSKILLS_GetThirdsTier(int nArg1, int nArg2);
static void PLRSKILLS_UpdateStateColor(UNIT* pArg1);
static void PLRSKILLS_ResetTransform(UNIT* pArg1);
static unsigned char sub_00000001407105C0(UNIT* pArg1, Object_1407105C0** pArg2);


// 0x000000014070C7A0
int sub_000000014070C7A0(UNIT* pArg1, void* pArg2)
{
    int nLocal1 = SKILLS_GetUseState(pArg1, pArg2);
    if (nLocal1 != 0)
        return nLocal1;
    TargetingController* pLocal2;
    int nLocal3;
    if (sub_0000000140336790() && !(pLocal2 = (TargetingController*)sub_00000001403A8AB0(sub_000000014051D4C0()), (nLocal3 = sub_00000001409D54B0(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp", 0x6C4), pLocal2->SkillCanTarget(nLocal3))))
        return 9;
    if (!sub_00000001407105C0(pArg1, (Object_1407105C0**)pArg2))
        return 9;
    return nLocal1;
}

// 0x000000014070C850
void PLRSKILLS_BeginState(UNIT* hUnit, int nArg2)
{
#line 1373 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hUnit);
    Object_14070C850* pLocal2 = (Object_14070C850*)((void*)sub_000000014070C680(nLocal1, nArg2));
    if (!pLocal2)
        return;
    if (pLocal2->an10[5] & gdwBitMasks[0])
    {
        if (UnitGetType(hUnit) == 1 && UnitGetMode((UNIT const*)hUnit) == 12)
        {
            SKILLS_GetPassiveState(hUnit, nArg2, 1);
            return;
        }
        if (!UnitGetType(hUnit) && UnitGetMode((UNIT const*)hUnit) == 17)
        {
            SKILLS_GetPassiveState(hUnit, nArg2, 1);
            return;
        }
    }
    unsigned char nLocal3 = 1;
    if (StatsGetState(hUnit, nArg2))
    {
        D2StatListStrc* pLocal4 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, nArg2);
        if (!(pLocal2->an10[4] & gdwBitMasks[5]))
            sub_0000000140915380(nLocal1, pLocal4);
        else
            nLocal3 = 0;
    }
    else if (pLocal2->n26 >= 0)
        SOUNDINST_PlaySound(pLocal2->n26, hUnit, 0, 0, 0);
    SKILLS_GetPassiveState(hUnit, nArg2, 1);
    if (pLocal2->n21)
        PLRSKILLS_UpdateStateColor(hUnit);
    if (nLocal3)
        PLRSKILLS_StartStateOverlays(hUnit, nArg2);
    if (nArg2 == 1)
    {
        void* pLocal5 = sub_0000000140711A20(sub_0000000140A2E750());
        UNIT* pLocal6 = hUnit;
        sub_00000001403A8B00(pLocal5, &pLocal6);
    }
    if (UnitIsDead(hUnit) && sub_00000001409D2F20(hUnit) || CUNIT_IsDeadOrDying(hUnit) && sub_00000001409D2F70(hUnit))
    {
        sub_00000001409F4060(hUnit, 1);
        sub_00000001409F4840(hUnit, 1);
        sub_00000001409F4720(hUnit, 0);
    }
    if (pLocal2->an10[0] & gdwBitMasks[4])
        PLRSKILLS_ResetTransform(hUnit);
}

// 0x000000014070CB10
void sub_000000014070CB10(UNIT* hUnit, int nArg2)
{
#line 1458 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hUnit);
    Object_14070CB10* pLocal2 = (Object_14070CB10*)((void*)sub_000000014070C680(nLocal1, nArg2));
    if (!pLocal2)
        return;
    if (StatsGetState(hUnit, nArg2))
    {
        D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, nArg2);
        if (pLocal3 && nArg2 == sub_0000000140914A80(pLocal3))
        {
            sub_00000001409160B0(hUnit, pLocal3);
            sub_00000001409147C0(nLocal1, pLocal3);
        }
        if (pLocal2->n28 >= 0)
            SOUNDINST_PlaySound(pLocal2->n28, hUnit, 0, 0, 0);
    }
    SKILLS_GetPassiveState(hUnit, nArg2, 0);
    if (pLocal2->n21)
        PLRSKILLS_UpdateStateColor(hUnit);
    if (pLocal2->n0C >= 0)
    {
        int nLocal4 = pLocal2->n0C >= 0 ? pLocal2->n0C : -1;
        if (nLocal4 != -1)
        {
            int nLocal5 = sub_0000000140B2BD10(UnitGetGameVersion((UNIT const*)hUnit), nLocal4);
            D2SeedStrc* pLocal6 = UNITS_GetSeed(hUnit);
            nLocal4 += sub_0000000140491100(pLocal6, nLocal5);
        }
        sub_000000014053BCA0(hUnit, nLocal4, 4, 0, -1, -1, 0);
    }
    if (pLocal2->an02[0] >= 0)
        PLRSKILLS_OverlayVariants(hUnit, pLocal2->an02[0]);
    if (pLocal2->an02[1] >= 0)
        PLRSKILLS_OverlayVariants(hUnit, pLocal2->an02[1]);
    if (nArg2 == 1)
    {
        void* pLocal7 = sub_0000000140711A40(sub_0000000140A2E750());
        UNIT* pLocal8 = hUnit;
        sub_00000001403A8B00(pLocal7, &pLocal8);
    }
    if (pLocal2->an10[0] & gdwBitMasks[4])
    {
        PLRSKILLS_ResetTransform(hUnit);
        return;
    }
    UnitUpdateAnimRateAndVel(hUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp", 0x5EF);
}

// 0x000000014070CE40
void* PLRSKILLS_SetStateStat(UNIT* hUnit, D2StatListStrc* pArg2, int nArg3, int nArg4, int nArg5, unsigned short nArg6)
{
#line 1534 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return nullptr;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hUnit);
    int nLocal2 = 0;
    switch (nArg4)
    {
    case 172:
        nLocal2 = 4;
    }
    if (!pArg2)
    {
        pArg2 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, nArg3);
        if (!pArg2)
        {
            int nLocal3 = UnitGetIdEx(hUnit, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"), 0x612);
            int nLocal4 = UnitGetType(hUnit);
            pArg2 = (D2StatListStrc*)sub_0000000140914660(0, 0, nLocal4, nLocal3);
            sub_0000000140914A40(pArg2, nArg3);
            sub_0000000140911120(hUnit, pArg2, 1);
        }
        else
            nLocal2 = STATLIST_GetStatValue(nLocal1, pArg2, nArg4, nArg6);
    }
    StatListSetStat(nLocal1, pArg2, nArg4, nArg5, nArg6);
    switch (nArg4)
    {
    case 172:
        sub_000000014039B6C0(hUnit, (unsigned char)nLocal2, *(unsigned char*)&nArg5);
    }
    Object_14070CE40* pLocal5 = (Object_14070CE40*)((void*)DataTablesGetItemStatCost(nLocal1, nArg4));
    if (pLocal5 && pLocal5->an04[1] & gdwBitMasks[0])
        UnitUpdateAnimRateAndVel(hUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp", 0x628);
    return pArg2;
}

// 0x000000014070D040
void PLRSKILLS_StartClientState(UNIT* hUnit, int nArg2)
{
#line 1590 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hUnit);
    Object_14070D040* pLocal2 = (Object_14070D040*)((void*)sub_000000014070C680(nLocal1, nArg2));
    if (!pLocal2)
        return;
    if (pLocal2->an10[5] & gdwBitMasks[0])
    {
        if (UnitGetType(hUnit) == 1 && UnitGetMode((UNIT const*)hUnit) == 12)
            return;
        if (!UnitGetType(hUnit) && UnitGetMode((UNIT const*)hUnit) == 17)
            return;
    }
    if (pLocal2->n1A >= 0 && pLocal2->n1A < 31 && g_0000000149978310[pLocal2->n1A])
        g_0000000149978310[pLocal2->n1A](hUnit, nArg2);
    if (pLocal2->n30 >= 0)
    {
        D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, nArg2);
        if (!pLocal3)
            return;
        int nLocal4 = STATLIST_GetStatValue(nLocal1, pLocal3, 350, 0);
        int nLocal5 = STATLIST_GetStatValue(nLocal1, pLocal3, 351, 0);
        int nLocal6 = STATLIST_GetStatValue(nLocal1, pLocal3, 202, 0);
        if (nLocal6 == 0)
        {
            nLocal6 = sub_000000014036B240();
            StatListSetStat(nLocal1, pLocal3, 202, nLocal6, 0);
        }
        short nLocal7 = pLocal2->n30;
        short nLocal8 = pLocal2->n32;
        sub_0000000140706900(hUnit, nLocal4, nLocal5, nLocal6, 1, nArg2, &nLocal7, &nLocal8, 1);
    }
}

// 0x000000014070D2E0
void sub_000000014070D2E0(UNIT* hUnit, int nArg2)
{
#line 1651 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hUnit);
    Object_14070D2E0* pLocal2 = (Object_14070D2E0*)((void*)sub_000000014070C680(nLocal1, nArg2));
    if (!pLocal2)
        return;
    if (pLocal2->n1C >= 0 && pLocal2->n1C < 30 && g_0000000149978410[pLocal2->n1C])
        g_0000000149978410[pLocal2->n1C](hUnit, nArg2);
    if (pLocal2->n30 >= 0)
    {
        D2StatListStrc* pLocal3;
        if (!(pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, nArg2)))
            return;
        sub_000000014063C2A0(hUnit, 1, nArg2);
    }
}

// 0x000000014070D400
void PLRSKILLS_SkillSeqDoForward(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1);
    if (pLocal2 && sub_000000014070D630(pArg1))
    {
        int nLocal3 = sub_00000001409D54B0(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp", 43);
        D2SkillsTxt* pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal3);
        if (!pLocal4)
            return;
        switch (pLocal4->wSrvDoFunc)
        {
        case 67:
            if (SKILLS_GetFlags(pLocal2) & 1)
                SKILLSPAL_DrawMotionTrail(pArg1, nArg2, 1);
            break;
        case 76:
            sub_000000014072E900(pArg1, nArg2, 1);
        }
    }
}

// 0x000000014070D4F0
void PLRSKILLS_SkillSeqDoBackward(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1);
    if (pLocal2 && sub_000000014070D630(pArg1))
    {
        int nLocal3 = sub_00000001409D54B0(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp", 82);
        D2SkillsTxt* pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal3);
        if (!pLocal4)
            return;
        switch (pLocal4->wSrvDoFunc)
        {
        case 67:
            if (SKILLS_GetFlags(pLocal2) & 1)
                SKILLSPAL_DrawMotionTrail(pArg1, nArg2, 0);
            break;
        case 76:
            sub_000000014072E900(pArg1, nArg2, 0);
        }
    }
}

// 0x000000014070D630
static int sub_000000014070D630(UNIT* pArg1)
{
    switch (UnitGetType(pArg1))
    {
    case 0:
        return UnitGetMode((UNIT const*)pArg1) == 18 ? 1 : 0;
    case 1:
        return UnitGetMode((UNIT const*)pArg1) == 14 ? 1 : 0;
    }
    return 0;
}

// 0x000000014070D6C0
static void PLRSKILLS_OverlayVariants(UNIT* pArg1, int nArg2)
{
    if (nArg2 != -1)
    {
        int nLocal1 = sub_0000000140B2BD10(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
        for (int nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
        {
            AUTOMAP_RemoveUnitOverlay(pArg1, 0, nArg2 + nLocal2);
        }
    }
}

// 0x000000014070D740
void PLRSKILLS_StatePrgOverlayLevel(UNIT* pArg1, int nArg2)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14070D740* ptState = (Object_14070D740*)((void*)sub_000000014070C680(ver, nArg2));
    if (!ptState)
        return;
#line 143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
    D2_ASSERT_TEXT(ptState->an10[0] & gdwBitMasks[5], "(((BYTE*)(ptState->pdwFlags))[(STATEFLAG_PROGRESSIVE) >> 3] & gdwBitMasks[(STATEFLAG_PROGRESSIVE)&7])");
    if (!(ptState->an10[0] & gdwBitMasks[5]))
        return;
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
    D2_ASSERT(ptState->nProgOverlay > 0 && ptState->nProgOverlay < DataTablesGetNumOverlays(ver));
    if (ptState->nProgOverlay <= 0 || ptState->nProgOverlay >= DataTablesGetNumOverlays(ver))
        return;
#line 153 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
    D2_ASSERT(ptState->nStat > 0 && ptState->nStat < DataTablesGetNumStats(ver));
    if (ptState->nStat < 0 || ptState->nStat > DataTablesGetNumStats(ver))
        return;
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        AUTOMAP_RemoveUnitOverlay(pArg1, 0, ptState->nProgOverlay + nLocal1);
    }
    int nLocal2 = StatsGetCurrentStat(pArg1, ptState->nStat, 0);
    if (nLocal2 > 0 && nLocal2 <= 3)
        sub_000000014053BCA0(pArg1, ptState->nProgOverlay + nLocal2 - 1, 3, 0, 0, 0, 0);
}

// 0x000000014070D9C0
void sub_000000014070D9C0(UNIT* pArg1, int nArg2)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14070D9C0* ptState = (Object_14070D9C0*)((void*)sub_000000014070C680(ver, nArg2));
    if (!ptState)
        return;
#line 184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
    D2_ASSERT_TEXT(ptState->an10[0] & gdwBitMasks[5], "(((BYTE*)(ptState->pdwFlags))[(STATEFLAG_PROGRESSIVE) >> 3] & gdwBitMasks[(STATEFLAG_PROGRESSIVE)&7])");
    if (!(ptState->an10[0] & gdwBitMasks[5]))
        return;
#line 189 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
    D2_ASSERT(ptState->nProgOverlay > 0 && ptState->nProgOverlay < DataTablesGetNumOverlays(ver));
    if (ptState->nProgOverlay <= 0 || ptState->nProgOverlay >= DataTablesGetNumOverlays(ver))
        return;
#line 194 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
    D2_ASSERT(ptState->nStat > 0 && ptState->nStat < DataTablesGetNumStats(ver));
    if (ptState->nStat < 0 || ptState->nStat > DataTablesGetNumStats(ver))
        return;
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        AUTOMAP_RemoveUnitOverlay(pArg1, 0, ptState->nProgOverlay + nLocal1);
    }
}

// 0x000000014070DBC0
void PLRSKILLS_StateAuraEffect(D2UnitStrc* pUnit, int nState)
{
    int nLevel;
    D2StatListStrc* pStatList;
    int nSkillId;

    ROOM* pRoom = UnitGetRoom((UNIT*)pUnit);
    if (!pRoom)
    {
        return;
    }

    pStatList = STATLIST_GetStatListFromUnitAndState(pUnit, nState);
    if (!pStatList)
    {
        return;
    }

    const unsigned char nDataFlag = UnitGetGameVersion((const UNIT*)pUnit);
    nSkillId = STATLIST_GetStatValue(nDataFlag, pStatList, 350, 0);
    nLevel = STATLIST_GetStatValue(nDataFlag, pStatList, 351, 0);
    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(nDataFlag, nSkillId);
    if (!pSkillsTxtRecord)
    {
        return;
    }

    int nValue = sub_0000000140AE7590(nDataFlag, (UNIT*)pUnit, (unsigned int)(pSkillsTxtRecord->dwAuraLenCalc), nSkillId, nLevel);
    const int nLevelId = RoomGetLevelID(pRoom);
    VIEW_StartTimedBox(5, nValue * 3 / 5, nValue * 2 / 5, nLevelId, 0);
}

// 0x000000014070DD00
void PLRSKILLS_StateSkillLevel(UNIT* pArg1, int nArg2)
{
    if (pArg1 == UnitGetControl(UnitGetControlIndex()))
        return;
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nArg2);
    if (!pLocal1)
        return;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal3 = STATLIST_GetStatValue(nLocal2, pLocal1, 350, 0);
    int nLocal4 = STATLIST_GetStatValue(nLocal2, pLocal1, 351, 0);
    Object_1409D5AE0* pLocal5 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg1, nLocal3, -1);
    int nLocal6 = pLocal5 ? SkillsGetLevel(pArg1, pLocal5, 1, 0) : 0;
    if (nLocal6 != nLocal4)
    {
        int nLocal7 = DataTablesGetSkillMax(nLocal2, nLocal3);
        if (nLocal4 > nLocal7)
        {
            SKILLS_AssignSkill(pArg1, nLocal3, nLocal7, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp", 271);
            sub_00000001409D8A20(pArg1, nLocal3, nLocal4 - nLocal7);
            return;
        }
        SKILLS_AssignSkill(pArg1, nLocal3, nLocal4, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp", 276);
    }
}

// 0x000000014070DE90
void PLRSKILLS_StateStoreOwner(D2UnitStrc* pArg1, int nArg2)
{
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState(pArg1, nArg2);
    if (!pLocal1)
        return;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    unsigned int nLocal3 = STATLIST_GetStatValue(nLocal2, pLocal1, 353, 0);
    if (nLocal3 >= 6)
        return;
    int nLocal4 = STATLIST_GetStatValue(nLocal2, pLocal1, 354, 0);
    sub_00000001409FBCC0(pArg1, nLocal3, nLocal4);
}

// 0x000000014070DF30
void PLRSKILLS_StateClearOwner(void* pArg1, int nArg2)
{
    UNITS_StoreOwner((D2UnitStrc*)pArg1, nullptr);
}

// 0x000000014070DF60
void PLRSKILLS_ApplyStateMonster(UNIT* hUnit, int nArg2)
{
#line 324 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_MONSTER);
    if (UnitGetType(hUnit) != 1)
        return;
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, nArg2);
    if (!pLocal1)
        return;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    int nLocal3 = STATLIST_GetStatValue(nLocal2, pLocal1, 355, 0);
    unsigned int nLocal4 = UnitGetMode((UNIT const*)hUnit);
    sub_0000000140610320(hUnit, (unsigned short)nLocal3);
    if (nLocal4 == 8)
        ((bool(*)(void*, int))sub_000000014049CD50)(hUnit, nLocal4);
    else
        ((bool(*)(void*, int))sub_000000014049CD50)(hUnit, 1);
    if (nLocal3 == 543)
    {
        D2DynamicPathStrc* pLocal5 = UnitGetPath(hUnit);
        int nLocal6 = UnitGetGameY(hUnit) + 10;
        int nLocal7 = UnitGetGameX(hUnit);
        PATH_SetDirectionToPoint(pLocal5, nLocal7, nLocal6, 1);
    }
}

// 0x000000014070E0A0
static int PLRSKILLS_GetThirdsTier(int nArg1, int nArg2)
{
    int nLocal1 = nArg2 / 3;
    int nLocal2 = nLocal1;
    int nLocal3 = nLocal1 << 1;
    int nLocal4 = 3;
    if (nArg1 < nLocal2)
        --nLocal4;
    if (nArg1 < nLocal3)
        --nLocal4;
    return nLocal4;
}

// 0x000000014070E110
void PLRSKILLS_StateOverlays(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14070E110* pLocal2 = (Object_14070E110*)((void*)sub_000000014070C680(nLocal1, nArg2));
    if (!pLocal2)
        return;
    int nLocal3 = pLocal2->n0A >= 0 ? pLocal2->n0A : -1;
    int nLocal4 = pLocal2->an02[0] >= 0 ? pLocal2->an02[0] : -1;
    int nLocal5 = pLocal2->an02[1] >= 0 ? pLocal2->an02[1] : -1;
    int nLocal6 = pLocal2->an02[2] >= 0 ? pLocal2->an02[2] : -1;
    int nLocal7 = pLocal2->an02[3] >= 0 ? pLocal2->an02[3] : -1;
    if (nLocal3 != -1)
    {
        PLRSKILLS_OverlayVariants(pArg1, nLocal3);
        PLRSKILLS_OverlayVariants(pArg1, nLocal3);
        PLRSKILLS_OverlayVariants(pArg1, nLocal3);
    }
    if (nLocal4 != -1)
    {
        PLRSKILLS_OverlayVariants(pArg1, nLocal4);
        PLRSKILLS_OverlayVariants(pArg1, nLocal4);
        PLRSKILLS_OverlayVariants(pArg1, nLocal4);
    }
    if (nLocal5 != -1)
    {
        PLRSKILLS_OverlayVariants(pArg1, nLocal5);
        PLRSKILLS_OverlayVariants(pArg1, nLocal5);
        PLRSKILLS_OverlayVariants(pArg1, nLocal5);
    }
    if (nLocal6 != -1)
        PLRSKILLS_OverlayVariants(pArg1, nLocal6);
    if (nLocal7 != -1)
        PLRSKILLS_OverlayVariants(pArg1, nLocal7);
}

// 0x000000014070E340
void PLRSKILLS_StateTieredOverlays(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14070E340* pLocal2 = (Object_14070E340*)((void*)sub_000000014070C680(nLocal1, nArg2));
    if (!pLocal2)
        return;
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nArg2);
    if (!pLocal3)
        return;
    int nLocal4 = STATLIST_GetStatValue(nLocal1, pLocal3, 132, 0);
    int nLocal5 = STATLIST_GetStatValue(nLocal1, pLocal3, 133, 0);
    int nLocal6 = pLocal2->n0A >= 0 ? pLocal2->n0A : -1;
    int nLocal7 = pLocal2->an02[0] >= 0 ? pLocal2->an02[0] : -1;
    int nLocal8 = pLocal2->an02[1] >= 0 ? pLocal2->an02[1] : -1;
    int nLocal9 = pLocal2->an02[2] >= 0 ? pLocal2->an02[2] : -1;
    int nLocal10 = pLocal2->an02[3] >= 0 ? pLocal2->an02[3] : -1;
    int nLocal11 = STATLIST_GetStatValue(nLocal1, pLocal3, 355, 0);
    int nLocal12 = PLRSKILLS_GetThirdsTier(nLocal4, nLocal5);
    StatListSetStat(nLocal1, pLocal3, 355, nLocal12, 0);
    if (nLocal12 > nLocal11)
    {
        PLRSKILLS_StateOverlays(pArg1, nArg2);
        if (nLocal9 != -1 && nLocal12 >= 3)
            sub_000000014053BCA0(pArg1, nLocal9, 7, 0, 0, 0, 0);
        if (nLocal10 != -1 && nLocal12 >= 2)
            sub_000000014053BCA0(pArg1, nLocal10, 7, 0, 0, 0, 0);
        if (nLocal6 != -1 && nLocal7 != -1 && nLocal8 != -1)
            sub_000000014053BCA0(pArg1, nLocal6, 4, 0, nLocal7, nLocal8, 0);
        return;
    }
    for (int nLocal13 = nLocal12; nLocal13 < nLocal11; ++nLocal13)
    {
        PLRSKILLS_OverlayVariants(pArg1, nLocal7);
        PLRSKILLS_OverlayVariants(pArg1, nLocal8);
    }
}

// 0x000000014070E730
void PLRSKILLS_StateOverlayPairs(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14070E730* pLocal2 = (Object_14070E730*)((void*)sub_000000014070C680(nLocal1, nArg2));
    if (!pLocal2)
        return;
    int nLocal3 = pLocal2->an02[0] >= 0 ? pLocal2->an02[0] : -1;
    int nLocal4 = pLocal2->an02[1] >= 0 ? pLocal2->an02[1] : -1;
    int nLocal5 = pLocal2->an02[2] >= 0 ? pLocal2->an02[2] : -1;
    if (nLocal3 != -1)
    {
        PLRSKILLS_OverlayVariants(pArg1, nLocal3);
        PLRSKILLS_OverlayVariants(pArg1, nLocal3 + 1);
    }
    if (nLocal4 != -1)
    {
        PLRSKILLS_OverlayVariants(pArg1, nLocal4);
        PLRSKILLS_OverlayVariants(pArg1, nLocal4 + 1);
    }
    if (nLocal5 != -1)
    {
        PLRSKILLS_OverlayVariants(pArg1, nLocal5);
        PLRSKILLS_OverlayVariants(pArg1, nLocal5 + 1);
    }
}

// 0x000000014070E8B0
void PLRSKILLS_StateTieredOverlayPairs(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14070E8B0* pLocal2 = (Object_14070E8B0*)((void*)sub_000000014070C680(nLocal1, nArg2));
    if (!pLocal2)
        return;
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nArg2);
    if (!pLocal3)
        return;
    int nLocal4 = STATLIST_GetStatValue(nLocal1, pLocal3, 132, 0);
    int nLocal5 = STATLIST_GetStatValue(nLocal1, pLocal3, 133, 0);
    int nLocal6 = pLocal2->an02[0] >= 0 ? pLocal2->an02[0] : -1;
    int nLocal7 = pLocal2->an02[1] >= 0 ? pLocal2->an02[1] : -1;
    int nLocal8 = pLocal2->an02[2] >= 0 ? pLocal2->an02[2] : -1;
    int nLocal9 = STATLIST_GetStatValue(nLocal1, pLocal3, 355, 0);
    int nLocal10 = sub_000000014070E6C0(nLocal4, nLocal5);
    StatListSetStat(nLocal1, pLocal3, 355, nLocal10, 0);
    if (nLocal10 > nLocal9)
    {
        PLRSKILLS_StateOverlayPairs(pArg1, nArg2);
        if (nLocal8 != -1 && nLocal10 >= 3)
        {
            sub_000000014053BCA0(pArg1, nLocal8, 3, 0, 0, 0, 0);
            sub_000000014053BCA0(pArg1, nLocal8 + 1, 3, 0, 0, 0, 0);
        }
        if (nLocal7 != -1 && nLocal10 >= 2)
        {
            sub_000000014053BCA0(pArg1, nLocal7, 3, 0, 0, 0, 0);
            sub_000000014053BCA0(pArg1, nLocal7 + 1, 3, 0, 0, 0, 0);
        }
        if (nLocal6 != -1 && nLocal10 >= 1)
        {
            sub_000000014053BCA0(pArg1, nLocal6, 3, 0, 0, 0, 0);
            sub_000000014053BCA0(pArg1, nLocal6 + 1, 3, 0, 0, 0, 0);
        }
        return;
    }
    if (nLocal8 != 0 && nLocal10 <= 2)
    {
        PLRSKILLS_OverlayVariants(pArg1, nLocal8);
        PLRSKILLS_OverlayVariants(pArg1, nLocal8 + 1);
    }
    if (nLocal7 != 0 && nLocal10 <= 1)
    {
        PLRSKILLS_OverlayVariants(pArg1, nLocal7);
        PLRSKILLS_OverlayVariants(pArg1, nLocal7 + 1);
    }
    if (nLocal6 != 0 && nLocal6 <= 1)
    {
        PLRSKILLS_OverlayVariants(pArg1, nLocal6);
        PLRSKILLS_OverlayVariants(pArg1, nLocal6 + 1);
    }
}

// 0x000000014070ECA0
void PLRSKILLS_StatePlaySkillSound(D2UnitStrc* pArg1, int nArg2)
{
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState(pArg1, nArg2);
    if (!pLocal1)
        return;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal3 = STATLIST_GetStatValue(nLocal2, pLocal1, 350, 0);
    D2SkillsTxt* pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nLocal3);
    if (!pLocal4)
        return;
    if (pLocal4->n164 > 0)
        SOUNDINST_PlaySound(pLocal4->n164, (UNIT*)pArg1, 0, 0, 0);
}

// 0x000000014070ED50
void PLRSKILLS_StateStopSkillSound(D2UnitStrc* pArg1, int nArg2)
{
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState(pArg1, nArg2);
    if (!pLocal1)
        return;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal3 = STATLIST_GetStatValue(nLocal2, pLocal1, 350, 0);
    D2SkillsTxt* pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nLocal3);
    if (!pLocal4)
        return;
    if (pLocal4->n164 > 0)
    {
        Item_14011C0A0* pLocal5 = sub_00000001404AFE40((UNIT*)pArg1, pLocal4->n164);
        if (pLocal5)
            sub_0000000140601B50(pLocal5, (UNIT*)pArg1, 1);
    }
}

// 0x000000014070EE80
void sub_000000014070EE80(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14070EE80* pLocal2 = (Object_14070EE80*)((void*)sub_000000014070C680(nLocal1, nArg2));
    if (!pLocal2)
        return;
    if (pLocal2->n38 < 0 || pLocal2->n38 >= DataTablesGetNumSkills(nLocal1))
        return;
    D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, pLocal2->n38);
    if (!pLocal3)
        return;
    if (pLocal3->an140[0] < 0 || pLocal3->an140[0] >= DataTablesGetNumMissileStats(nLocal1))
        return;
    D2MissileStrc tLocal4;
    memset(&tLocal4, 0, sizeof(D2MissileStrc));
    tLocal4.p08 = pArg1;
    tLocal4.p10 = pArg1;
    tLocal4.n20 = pLocal3->an140[0];
    tLocal4.n3C = pLocal2->n38;
    tLocal4.n40 = 1;
    tLocal4.n68 = -1;
    sub_000000014061AB90((Object_14061AB90*)(&tLocal4), 0);
    sub_00000001409F4060(pArg1, 1);
    sub_00000001409F4840(pArg1, 1);
}

// 0x000000014070F040
void PLRSKILLS_StateClearCollision(UNIT* pArg1, int nArg2)
{
    if (UnitGetType(pArg1) != 1)
        return;
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal1)
        return;
    ROOM* pLocal2;
    D2SkillStrc* pLocal3;
    int nLocal4;
    int nLocal5;
    switch (sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp", 747))
    {
    case 167:
        pLocal3 = pLocal1;
        nLocal4 = pLocal3->nParam1;
        nLocal5 = pLocal3->n28;
        if (nLocal4 == 0 && nLocal5 == 0)
            break;
        pLocal3->nParam1 = 0;
        pLocal3->n28 = 0;
        pLocal2 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(pArg1), nLocal4, nLocal5);
        if (pLocal2)
        {
            ROOM* pLocal6 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(pArg1), nLocal4, nLocal5);
            COLLISION_ResetMaskWithPattern(pLocal6, nLocal4, nLocal5, 1, (unsigned int)256);
        }
    }
}

// 0x000000014070F170
void sub_000000014070F170(void* pArg1, int nArg2)
{
    sub_00000001409F4060((UNIT*)pArg1, 1);
}

// 0x000000014070F1A0
void sub_000000014070F1A0(UNIT* pArg1, int nArg2)
{
    sub_00000001409F4060(pArg1, 1);
    sub_00000001409F4840(pArg1, 1);
}

// 0x000000014070F1E0
void sub_000000014070F1E0(void* pArg1, int nArg2)
{
    sub_00000001409F4060((UNIT*)pArg1, 0);
    sub_00000001409F4840(pArg1, 0);
}

// 0x000000014070F210
void PLRSKILLS_StateResetGfxMotion(void* pArg1, int nArg2)
{
    sub_00000001405F0EB0(pArg1);
    GFXUTIL_SetMotionFlag10(pArg1, 1);
    void* pLocal1 = sub_0000000140711A00(sub_0000000140A2E750());
    void* pLocal2 = pArg1;
    sub_00000001403A8B00(pLocal1, &pLocal2);
}

// 0x000000014070F270
void PLRSKILLS_StateClearMotion(void* pArg1, int nArg2)
{
    GFXUTIL_SetMotionFlag10(pArg1, 0);
    GFXUTIL_SetMotionVectorA(pArg1, 0, 0, 0);
    void* pLocal1 = sub_0000000140711A00(sub_0000000140A2E750());
    void* pLocal2 = pArg1;
    sub_00000001403A8B00(pLocal1, &pLocal2);
}

// 0x000000014070F310
void sub_000000014070F310(UNIT* hUnit, int nArg2)
{
    int nLocal1 = 0;
    D2SkillStrc* pLocal2 = nullptr;
    if (sub_000000014039D190(hUnit))
    {
        if (!sub_0000000142AB94A0())
        {
#line 861 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
            D2_ASSERT(!hUnit->hAnimSequence);
#line 862 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
            D2_ASSERT(UnitGetMode(hUnit) == PMODE_CAST);
        }
        int nLocal3 = hUnit->dwFrameCountPrecise - hUnit->nSeqCurrentFramePrecise;
        int nLocal4 = hUnit->wAnimSpeed;
        if (nLocal4 > 0)
            nLocal1 = (nLocal3 - 1) / nLocal4;
        if (GameIsSinglePlayer())
            pLocal2 = UNITS_GetUsedSkill(hUnit);
    }
    Object_14070F310 tLocal5;
    memset(&tLocal5, 0, 56);
    tLocal5.n00 = UnitGetGameX(hUnit);
    tLocal5.n08 = UnitGetGameY(hUnit);
    sub_000000014049C1C0(25, hUnit, (Object_14049C1C0*)(&tLocal5), 0, 0);
    sub_00000001409E8B00(UnitGetPath(hUnit), 0);
    if (hUnit == UnitGetControl(UnitGetControlIndex()) && UnitGetMode((UNIT const*)hUnit) == 13)
    {
#line 894 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
        D2_ASSERT(!hUnit->hAnimSequence);
        int nLocal6 = hUnit->wAnimSpeed;
        int nLocal7 = nLocal1 * nLocal6;
        if (nLocal7 < hUnit->dwFrameCountPrecise)
            hUnit->nSeqCurrentFramePrecise = hUnit->dwFrameCountPrecise - nLocal7 - 1;
        if (pLocal2 && sub_00000001409DCB60((Object_1409DCB60*)hUnit, 0) <= hUnit->nSeqCurrentFramePrecise >> 8)
        {
            int nLocal8 = SkillsGetLevel(hUnit, (Object_1409D5AE0*)pLocal2, 1, 0);
            int nLocal9 = sub_00000001409D54B0(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp", 909);
            sub_0000000140703CB0(hUnit, nLocal9, nLocal8);
        }
    }
}

// 0x000000014070F5F0
void PLRSKILLS_StateSetMode(void* pArg1, int nArg2)
{
    ((bool(*)(void*, int))sub_000000014049CD50)(pArg1, 1);
    sub_00000001409F3A00(pArg1, 0x80000000, 1);
    sub_00000001409E82A0(pArg1);
}

// 0x000000014070F640
void PLRSKILLS_StateOverlaySpread(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14070F640* pLocal2 = (Object_14070F640*)((void*)sub_000000014070C680(nLocal1, nArg2));
    if (!pLocal2)
        return;
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nArg2);
    if (!pLocal3)
        return;
    int nLocal4 = STATLIST_GetStatValue(nLocal1, pLocal3, 169, 0);
    int nLocal5 = STATLIST_GetStatValue(nLocal1, pLocal3, 350, 0);
    int nLocal6 = STATLIST_GetStatValue(nLocal1, pLocal3, 351, 0);
    D2SkillsTxt* pLocal7 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal5);
    if (!pLocal7)
        return;
    int nLocal8 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal7->dwCalc)[1]), nLocal5, nLocal6);
    if (nLocal8 <= 0)
        return;
    int nLocal9 = pLocal2->an02[0];
    int nLocal10 = pLocal2->an02[1];
    nLocal8 = nLocal8 < nLocal10 - nLocal9 + 1 ? nLocal8 : nLocal10 - nLocal9 + 1;
    nLocal4 = nLocal4 < nLocal10 - nLocal9 + 1 ? nLocal4 : nLocal10 - nLocal9 + 1;
    if (nLocal9 >= 0 && nLocal10 >= nLocal9)
    {
        int nLocal11 = nLocal10 - nLocal9 + 1;
        int nLocal12 = (nLocal4 - 1) * nLocal11 / nLocal8;
        for (int nLocal13 = 0; nLocal13 < nLocal11; ++nLocal13)
        {
            if (nLocal13 != nLocal12)
                AUTOMAP_RemoveUnitOverlay(pArg1, 0, nLocal9 + nLocal13);
            else if (!GFX_HasOverlay(pArg1, nLocal9 + nLocal13))
                sub_000000014053BCA0(pArg1, nLocal9 + nLocal13, 3, 0, 0, 0, 0);
        }
    }
    int nLocal14 = pLocal2->an02[2];
    int nLocal15 = pLocal2->an02[3];
    if (nLocal14 >= 0 && nLocal15 >= nLocal14)
    {
        int nLocal16 = nLocal15 - nLocal14 + 1;
        int nLocal17 = (nLocal4 - 1) * nLocal16 / nLocal8;
        for (int nLocal18 = 0; nLocal18 < nLocal16; ++nLocal18)
        {
            if (nLocal18 != nLocal17)
                AUTOMAP_RemoveUnitOverlay(pArg1, 0, nLocal14 + nLocal18);
            else if (!GFX_HasOverlay(pArg1, nLocal14 + nLocal18))
                sub_000000014053BCA0(pArg1, nLocal14 + nLocal18, 3, 0, 0, 0, 0);
        }
    }
}

// 0x000000014070FA40
void PLRSKILLS_StateOverlayRanges(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14070FA40* pLocal2 = (Object_14070FA40*)((void*)sub_000000014070C680(nLocal1, nArg2));
    if (!pLocal2)
        return;
    int nLocal3 = pLocal2->an02[0];
    int nLocal4 = pLocal2->an02[1];
    if (nLocal3 >= 0 && nLocal4 >= nLocal3)
    {
        for (int nLocal5 = nLocal3; nLocal5 <= nLocal4; ++nLocal5)
        {
            AUTOMAP_RemoveUnitOverlay(pArg1, 0, nLocal5);
        }
    }
    int nLocal6 = pLocal2->an02[2];
    int nLocal7 = pLocal2->an02[3];
    if (nLocal6 >= 0 && nLocal7 >= nLocal6)
    {
        for (int nLocal8 = nLocal6; nLocal8 <= nLocal7; ++nLocal8)
        {
            AUTOMAP_RemoveUnitOverlay(pArg1, 0, nLocal8);
        }
    }
}

// 0x000000014070FB70
void PLRSKILLS_StateMissile(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14070FB70* pLocal2 = (Object_14070FB70*)((void*)sub_000000014070C680(nLocal1, nArg2));
    if (!pLocal2)
        return;
    if (pLocal2->n3A < 0 || pLocal2->n3A >= DataTablesGetNumMissileStats(nLocal1))
        return;
    D2MissileStrc tLocal3;
    memset(&tLocal3, 0, sizeof(D2MissileStrc));
    tLocal3.p08 = pArg1;
    tLocal3.p10 = pArg1;
    tLocal3.n20 = pLocal2->n3A;
    tLocal3.n3C = pLocal2->n38 >= 0 ? pLocal2->n38 : 0;
    tLocal3.n40 = 1;
    tLocal3.n68 = -1;
    sub_000000014061AB90((Object_14061AB90*)(&tLocal3), 0);
}

// 0x000000014070FCB0
void PLRSKILLS_StateCreateMissile(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    sub_000000014060FFE0(pArg1, 5, 0);
    Object_14070FCB0* pLocal2 = (Object_14070FCB0*)((void*)sub_000000014070C680(nLocal1, nArg2));
    if (!pLocal2)
        return;
    if (pLocal2->n3A < 0 || pLocal2->n3A >= DataTablesGetNumMissileStats(nLocal1))
        return;
    D2MissileStrc tLocal3;
    memset(&tLocal3, 0, sizeof(D2MissileStrc));
    tLocal3.p08 = pArg1;
    tLocal3.p10 = pArg1;
    tLocal3.n20 = pLocal2->n3A;
    tLocal3.n3C = pLocal2->n38 >= 0 ? pLocal2->n38 : 0;
    tLocal3.n40 = 1;
    tLocal3.n68 = -1;
    sub_000000014061AB90((Object_14061AB90*)(&tLocal3), 0);
}

// 0x000000014070FE00
void sub_000000014070FE00(void* pArg1, int nArg2)
{
    PLRSKILLS_StateSetMode(pArg1, nArg2);
    sub_0000000140A80770(pArg1, 22);
}

// 0x000000014070FE40
static void PLRSKILLS_UpdateStateColor(UNIT* pArg1)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    unsigned char nLocal2 = 0;
    int nLocal3 = -1;
    for (int nLocal4 = 0; nLocal4 < DataTablesGetNumStates(nLocal1); ++nLocal4)
    {
        Object_14070FE40* pLocal5 = (Object_14070FE40*)((void*)sub_000000014070C680(nLocal1, nLocal4));
        if (!pLocal5 || !StatsGetState(pArg1, nLocal4))
            continue;
        if (pLocal5->n20 > nLocal2)
        {
            nLocal3 = nLocal4;
            nLocal2 = pLocal5->n20;
        }
    }
    if (nLocal3 > 0)
    {
        Object_14070FE40_1* pLocal6 = (Object_14070FE40_1*)((void*)sub_000000014070C680(nLocal1, nLocal3));
        if (!pLocal6)
            return;
        sub_00000001409F5B10(pArg1, pLocal6->n21);
        if (pArg1 == UnitGetControl(UnitGetControlIndex()) && UNITS_GetLight((UNIT const*)pArg1))
        {
            unsigned char nLocal7 = pLocal6->an22[2];
            unsigned char nLocal8 = pLocal6->an22[1];
            unsigned char nLocal9 = pLocal6->an22[0];
            D2GfxLightStrc* pLocal10 = UNITS_GetLight((UNIT const*)pArg1);
            sub_0000000140469030(pLocal10, nLocal9, nLocal8, nLocal7);
        }
        return;
    }
    sub_00000001409F5B10(pArg1, 0);
    if (pArg1 == UnitGetControl(UnitGetControlIndex()) && UNITS_GetLight((UNIT const*)pArg1))
        sub_0000000140469030(UNITS_GetLight((UNIT const*)pArg1), 255, 255, 255);
}

// 0x0000000140710010
void PLRSKILLS_StartStateOverlays(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140710010* pLocal2 = (Object_140710010*)((void*)sub_000000014070C680(nLocal1, nArg2));
    if (!pLocal2)
        return;
    if (pLocal2->an10[4] & gdwBitMasks[4])
        return;
    int nLocal3 = pLocal2->n0A >= 0 ? pLocal2->n0A : -1;
    int nLocal4 = pLocal2->an02[0] >= 0 ? pLocal2->an02[0] : -1;
    int nLocal5 = pLocal2->an02[1] >= 0 ? pLocal2->an02[1] : -1;
    int nLocal6 = sub_00000001409D2360(nLocal1, nArg2);
    if (nLocal3 != -1)
    {
        int nLocal7 = sub_0000000140B2BD10(UnitGetGameVersion((UNIT const*)pArg1), nLocal3);
        D2SeedStrc* pLocal8 = UNITS_GetSeed(pArg1);
        nLocal3 += sub_0000000140491100(pLocal8, nLocal7);
    }
    if (nLocal4 != -1)
    {
        int nLocal9 = sub_0000000140B2BD10(UnitGetGameVersion((UNIT const*)pArg1), nLocal4);
        D2SeedStrc* pLocal10 = UNITS_GetSeed(pArg1);
        nLocal4 += sub_0000000140491100(pLocal10, nLocal9);
    }
    if (nLocal5 != -1)
    {
        int nLocal11 = sub_0000000140B2BD10(UnitGetGameVersion((UNIT const*)pArg1), nLocal5);
        D2SeedStrc* pLocal12 = UNITS_GetSeed(pArg1);
        nLocal5 += sub_0000000140491100(pLocal12, nLocal11);
    }
    if (nLocal6 != 0)
    {
        SKILLS_GetPassiveState(pArg1, nArg2, 0);
        if (sub_00000001409D25F0(pArg1))
            nLocal3 = -1;
        SKILLS_GetPassiveState(pArg1, nArg2, 1);
    }
    if (nLocal3 != -1)
    {
        if (nLocal6 != 0)
            sub_000000014053BCA0(pArg1, nLocal3, 9, 0, nLocal4, nLocal5, nArg2);
        else
            sub_000000014053BCA0(pArg1, nLocal3, 4, 0, nLocal4, nLocal5, 0);
        return;
    }
    if (nLocal4 != -1)
    {
        if (nLocal6 != 0)
            sub_000000014053BCA0(pArg1, nLocal4, 8, 0, nArg2, 0, 0);
        else
            sub_000000014053BCA0(pArg1, nLocal4, 3, 0, 0, 0, 0);
    }
    if (nLocal5 != -1)
    {
        if (nLocal6 != 0)
        {
            sub_000000014053BCA0(pArg1, nLocal5, 8, 0, nArg2, 0, 0);
            return;
        }
        sub_000000014053BCA0(pArg1, nLocal5, 3, 0, 0, 0, 0);
    }
}

// 0x0000000140710410
static void PLRSKILLS_ResetTransform(UNIT* pArg1)
{
    sub_000000014053BA80(pArg1);
    if (!UnitGetType(pArg1))
    {
        if (pArg1->dwAnimMode == 18)
            return;
        int nLocal1 = sub_00000001409D54B0(UNITS_GetUsedSkill(pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp", 0x53A);
        if (nLocal1 == 223 || nLocal1 == 228 || nLocal1 == 117)
            return;
        int nLocal2 = pArg1->dwAnimMode;
        ((bool(*)(void*, int))sub_000000014049CD50)(pArg1, 1);
        if (pArg1 == UnitGetControl(UnitGetControlIndex()))
        {
            int nLocal3;
            if (nLocal2 == 3)
            {
                int nLocal4 = 3;
                int nLocal5;
                nLocal3 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
            }
            else
            {
                int nLocal6 = 1;
                int nLocal7;
                nLocal3 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal7, &nLocal6));
            }
            int nLocal8 = nLocal3;
            int nLocal9 = UnitGetGameY(pArg1);
            int nLocal10 = UnitGetGameX(pArg1);
            UNITMODE_DoUnitAction(nLocal8, pArg1, nLocal10, nLocal9);
        }
    }
    else if (UnitGetType(pArg1) == 1)
        ((bool(*)(void*, int))sub_000000014049CD50)(pArg1, 1);
    sub_000000014053CA60(pArg1, 1);
    sub_00000001403A02E0(pArg1);
    sub_00000001409F5610(pArg1, 0);
    UNITS_SetUsedSkill(pArg1, nullptr, -1);
    UnitUpdateAnimRateAndVel(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp", 0x553);
}

// 0x00000001407105C0
static unsigned char sub_00000001407105C0(UNIT* pArg1, Object_1407105C0** pArg2)
{
    if (UnitGetType(pArg1))
        return 1;
    Object_1407105C0** pLocal1 = pArg2;
    if (!pLocal1 || !*pLocal1)
        return 1;
    if (!(*pLocal1)->c112)
        return 1;
    if (!((*pLocal1)->an24[5] & gdwBitMasks[4]))
        return 1;
    unsigned char nLocal2 = 1;
    if (RosterPetsCountOfType(pArg1, (*pLocal1)->c112, 1) > 0)
        return 1;
    return 0;
}

