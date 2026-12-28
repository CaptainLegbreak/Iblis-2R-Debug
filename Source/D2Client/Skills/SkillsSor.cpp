// Source/D2Client/Skills/SkillsSor.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 17 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2R/Records.h"
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Client/SkillsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct D2UnitStrc;
struct Object_140718140;
struct Object_140718460_1;
struct Object_140719120_1;
struct Object_140719CA0_1;
struct Object_140915950;
struct Room;


struct Object_140718140
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x8];
};
struct Object_140718460_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x3];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xB];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x2C];
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x28];
};
struct Object_140719120_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x5C];
};
struct Object_140719CA0_1
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};




static void sub_000000014071A040(UNIT* pArg1, void* pArg2);

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140717C90
void sub_0000000140717C90(UNIT* pArg1)
{
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg1);
    if (!pLocal1)
        return;
    if (!sub_0000000140A65920(pLocal1))
        return;
    D2StatListStrc* pLocal2 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 13);
    if (!pLocal2)
        return;
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    int nSkill = STATLIST_GetStatValue(ver, pLocal2, 350, 0);
    int nLevel = STATLIST_GetStatValue(ver, pLocal2, 351, 0);
#line 695 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT(nSkill > 0 && nSkill < DataTablesGetNumSkills(ver));
    if (nSkill <= 0 || nSkill >= DataTablesGetNumSkills(ver))
        return;
#line 700 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT(nLevel > 0);
    if (nLevel < 0)
        nLevel = 1;
    D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nSkill);
    if (!pLocal3)
        return;
    int nMissile = pLocal3->an140[0];
#line 711 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return;
    ROOM* pLocal4 = UnitGetRoom(pArg1);
    if (DungeonTestRoomTown((Room*)pLocal4))
        return;
    int nLocal5 = UnitGetGameX(pArg1);
    int nLocal6 = UnitGetGameY(pArg1);
    D2MissileStrc tLocal7;
    memset(&tLocal7, 0, sizeof(D2MissileStrc));
    tLocal7.nFlags = 33;
    tLocal7.p08 = pArg1;
    tLocal7.n24 = nLocal5;
    tLocal7.n28 = nLocal6;
    tLocal7.n3C = nSkill;
    tLocal7.n40 = nLevel;
    tLocal7.n20 = pLocal3->an140[0];
    if (pLocal3->an140[1] >= 0)
    {
        if (pLocal3->an140[2] >= 0)
        {
            switch (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 3))
            {
            case 0:
                tLocal7.n20 = pLocal3->an140[1];
                break;
            case 1:
                tLocal7.n20 = pLocal3->an140[2];
            }
        }
        else
        {
            switch (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 2))
            {
            case 0:
                tLocal7.n20 = pLocal3->an140[1];
            }
        }
    }
    sub_000000014061AB90(&tLocal7, 0);
}

// 0x0000000140718050
void sub_0000000140718050(UNIT* hMissile, int nArg2)
{
#line 131 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    if (nArg2 == 0)
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hMissile);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(hMissile, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"), 141)));
    if (!pLocal2)
        return;
    int nLocal3 = pLocal2->n1A0;
    int nLocal4 = (nLocal3 << 8) / nArg2;
    sub_00000001409F9A70(hMissile, nLocal4);
}

// 0x0000000140718140
void* sub_0000000140718140(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return nullptr;
    int nMissile = pLocal1->an140[0];
#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return nullptr;
    int nLocal2 = pLocal1->an140[1];
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(ver))
        nLocal2 = -1;
    int nLocal3;
    int nLocal4;
    if (!sub_0000000140704960(pArg1, &nLocal4, &nLocal3))
        return nullptr;
    if (nLocal2 >= 0 && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 2))
        nMissile = nLocal2;
    int nLocal5 = sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg2, nArg3);
    nLocal5 = nLocal5 < 1 ? 1 : nLocal5;
    D2MissileStrc tLocal6;
    memset(&tLocal6, 0, sizeof(D2MissileStrc));
    tLocal6.nFlags = 0x8020;
    tLocal6.n20 = nMissile;
    tLocal6.p08 = pArg1;
    tLocal6.p10 = pArg1;
    tLocal6.n3C = nArg2;
    tLocal6.n40 = nArg3;
    tLocal6.nDX = nLocal4;
    tLocal6.nDY = nLocal3;
    tLocal6.n5C = nLocal5;
    UNIT* pLocal7 = (UNIT*)sub_000000014061AB90(&tLocal6, 0);
    if (pLocal7)
        sub_0000000140718050(pLocal7, nLocal5);
    if (UnitGetControl(UnitGetControlIndex()) != pArg1 && StatsGetState(pArg1, 12))
    {
        Object_140718140 tLocal8;
        if ((tLocal8.p00 = pArg1)->hAnimSequence)
        {
            UNITS_SetAnimationFrame(pArg1, 8);
            UNITS_SetFrameCount(pArg1, 5);
        }
        else
            sub_00000001409F5610(pArg1, UNITS_GetCurrentSequenceFrame((UNIT const*)pArg1) - 2);
    }
    return pLocal7;
}

// 0x0000000140718460
int sub_0000000140718460(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = sub_000000014089F2E0((UNIT*)pArg1, nArg2);
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver)");
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nLocal1))
    {
        return 0;
    }
    UNITS_SetUnitFlag40((UNIT*)pArg1, 1);
    int nLocal4 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, ((int*)&pLocal2->dwCalc)[0], nArg2, nArg3);
    Object_140718460_1 tLocal5;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal5)));
    memset(&tLocal5, 0, 152);
    tLocal5.n00 = 33;
    tLocal5.p08 = pArg1;
    tLocal5.n24 = UnitGetGameX((UNIT*)pArg1);
    tLocal5.n28 = UnitGetGameY((UNIT*)pArg1);
    tLocal5.n3C = nArg2;
    tLocal5.n40 = nArg3;
    tLocal5.n20 = nLocal3;
    tLocal5.n70 = 1;
    if (!sub_0000000140704960((UNIT*)pArg1, (int*)(&tLocal5.n2C), (int*)(&tLocal5.n30)))
    {
        return 0;
    }
    int nLocal6 = 0;
    for (; nLocal6 < nLocal4; ++nLocal6)
    {
        tLocal5.n74 = nLocal6;
        sub_000000014061AB90(&tLocal5, 0);
    }
    return 1;
}

// 0x0000000140718680
int sub_0000000140718680(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    if (!StatsGetState(pArg1, 12))
    {
        if (pLocal2->wPrgOverlay > 0 && pLocal2->wPrgOverlay < DataTablesGetNumOverlays(nLocal1))
            sub_000000014053BCA0(pArg1, pLocal2->wPrgOverlay, 2, 0, 0, 0, 0);
        if (pLocal2->n164 > 0)
            SOUNDINST_PlaySound(pLocal2->n164, nullptr, 0, 0, 0);
    }
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 12);
    if (!pLocal3)
    {
        int nLocal4 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp", 103);
        int nLocal5 = UnitGetType(pArg1);
        pLocal3 = (D2StatListStrc*)sub_0000000140914660(2, 20, nLocal5, nLocal4);
        if (!pLocal3)
            return 0;
        sub_0000000140911120(pArg1, (D2StatListExStrc*)pLocal3, 1);
        sub_0000000140915950((Object_140915950*)pLocal3, (void*)sub_000000014071A000);
        sub_0000000140914A40(pLocal3, 12);
        SKILLS_GetPassiveState(pArg1, 12, 1);
    }
    else
    {
        UNITS_SetAnimationFrame(pArg1, 8);
        UNITS_SetFrameCount(pArg1, 5);
        sub_00000001409164B0(pLocal3, 7);
    }
    return 1;
}

// 0x0000000140718870
int sub_0000000140718870(void* pArg1, int nArg2, int nArg3)
{
    return sub_0000000140718140((UNIT*)pArg1, nArg2, nArg3) != 0;
}

// 0x00000001407188C0
int sub_00000001407188C0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    UNIT* pLocal3 = UnitGetEnemy(pArg1);
    if (!pLocal3)
        return 0;
    int nLocal4 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(pLocal2->dwAuraRangeCalc), nArg2, nArg3);
    nLocal4 *= nLocal4;
    int nLocal5 = UnitGetGameY(pLocal3);
    int nLocal6 = UnitGetGameX(pLocal3);
    int nLocal7 = UnitGetGameY(pArg1);
    int nLocal8 = UnitGetGameX(pArg1);
    int nLocal9 = PATH_ComputeSquaredDistance(nLocal8, nLocal7, nLocal6, nLocal5);
    if (nLocal9 > nLocal4)
        return 0;
    ROOM* pLocal10;
    switch (UnitGetType(pLocal3))
    {
    case 0:
    case 1:
        pLocal10 = UnitGetRoom(pArg1);
        if (!pLocal10 || DungeonTestRoomTown((Room*)pLocal10))
            return 0;
        pLocal10 = UnitGetRoom(pLocal3);
        if (!pLocal10 || DungeonTestRoomTown((Room*)pLocal10))
            return 0;
        if (!CUNIT_IsHostileTo(pArg1, pLocal3, -1))
            return 0;
    }
    return 1;
}

// 0x0000000140718A80
int sub_0000000140718A80(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = sub_000000014089F2E0(pArg1, nArg2);
#line 317 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    int nLocal2 = sub_0000000140B01F60(ver, nMissile, nArg3);
    nLocal2 += sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&pLocal1->calc)[0]), nArg2, nArg3);
    sub_0000000140704C80(pArg1, pArg1, nMissile, -1, nArg2, nArg3, GetUnitCastId(pArg1), nLocal2);
    return 1;
}

// 0x0000000140718BF0
int sub_0000000140718BF0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 379 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(ver, nMissile));
    if (!pLocal2)
        return 0;
    int nSubMissile = ((short*)&pLocal2->awSubMissile)[0];
#line 390 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT(nSubMissile >= 0 && nSubMissile < DataTablesGetNumMissileStats(ver));
    if (nSubMissile < 0 || nSubMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    int nLocal3;
    int nLocal4;
    if (!sub_0000000140704960(pArg1, &nLocal4, &nLocal3))
        return 0;
    if (!sub_0000000140707AF0(pArg1, nMissile))
        return 0;
    ROOM* pLocal5 = UnitGetRoom(pArg1);
    if (!pLocal5)
        return 0;
    pLocal5 = COLLISION_GetRoomBySubTileCoordinates(pLocal5, nLocal4, nLocal3);
    if (!(((unsigned char*)&pLocal1->anFlags)[1] & gdwBitMasks[0]) && DungeonTestRoomTown((Room*)pLocal5))
        return 0;
    int nLocal6 = sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg2, nArg3);
    if (nLocal6 > 0)
        sub_000000014039C6E0(3, pArg1, (void*)((void(*)(void*, void*))sub_000000014071A040));
    D2MissileStrc tLocal7;
    memset(&tLocal7, 0, sizeof(D2MissileStrc));
    tLocal7.nFlags = 33;
    tLocal7.p08 = pArg1;
    tLocal7.n24 = nLocal4;
    tLocal7.n28 = nLocal3;
    tLocal7.n3C = nArg2;
    tLocal7.n40 = nArg3;
    tLocal7.n20 = nMissile;
    int nLocal8 = UnitGetGameX(pArg1) - nLocal4;
    int nLocal9 = UnitGetGameY(pArg1) - nLocal3;
    tLocal7.nDX = nLocal4 - nLocal9;
    tLocal7.nDY = nLocal3 + nLocal8;
    void* pLocal10 = sub_000000014061AB90(&tLocal7, 0);
    if (pLocal10)
        sub_0000000140AF1DA0(pLocal10, nLocal6);
    tLocal7.nDX = nLocal4 + nLocal9;
    tLocal7.nDY = nLocal3 - nLocal8;
    pLocal10 = sub_000000014061AB90(&tLocal7, 0);
    if (pLocal10)
        sub_0000000140AF1DA0(pLocal10, nLocal6);
    tLocal7.nDX = 0;
    tLocal7.nDY = 0;
    tLocal7.nFlags = 1;
    tLocal7.n20 = nSubMissile;
    pLocal10 = sub_000000014061AB90(&tLocal7, 0);
    if (pLocal10)
        sub_0000000140AF1DA0(pLocal10, nLocal6);
    return 1;
}

// 0x0000000140719010
int sub_0000000140719010(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = sub_000000014089F2E0(pArg1, nArg2);
#line 481 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    void* pLocal2 = sub_0000000140704FD0(pArg1, nMissile, nArg2, nArg3, GetUnitCastId(pArg1));
    if (!pLocal2)
        return 0;
    return 1;
}

// 0x0000000140719120
int sub_0000000140719120(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = sub_000000014089F2E0((UNIT*)pArg1, nArg2);
#line 513 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver)");
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nLocal1))
    {
        return 0;
    }
    UNITS_SetUnitFlag40((UNIT*)pArg1, 1);
    int nLocal4 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, ((int*)&pLocal2->dwCalc)[0], nArg2, nArg3);
    int nLocal5 = 0;
    int nLocal6 = 0;
    void* pLocal7 = UnitGetEnemy((UNIT*)pArg1);
    if (pLocal7)
    {
        int nLocal8 = UnitGetGameX((UNIT*)pLocal7);
        nLocal5 = nLocal8 - UnitGetGameX((UNIT*)pArg1);
        int nLocal9 = UnitGetGameY((UNIT*)pLocal7);
        nLocal6 = nLocal9 - UnitGetGameY((UNIT*)pArg1);
    }
    Object_140719120_1 tLocal10;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal10)));
    memset(&tLocal10, 0, 152);
    tLocal10.n00 = 33;
    tLocal10.p08 = pArg1;
    tLocal10.n24 = UnitGetGameX((UNIT*)pArg1) + nLocal5;
    tLocal10.n28 = UnitGetGameY((UNIT*)pArg1) + nLocal6;
    tLocal10.n3C = nArg2;
    tLocal10.n40 = nArg3;
    tLocal10.n20 = nLocal3;
    if (!sub_0000000140704960((UNIT*)pArg1, &tLocal10.n2C, &tLocal10.n30))
    {
        return 0;
    }
#line 546 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT_TEXT(tLocal10.n2C && tLocal10.n30, "tMissile.nDX && tMissile.nDY");
    if (!tLocal10.n2C || !tLocal10.n30)
    {
        return 0;
    }
    void* pLocal11 = sub_000000014061AB90(&tLocal10, 0);
    if (!pLocal11)
    {
        return 0;
    }
    sub_0000000140AF1CA0(pLocal11, nLocal4);
    return 1;
}

// 0x0000000140719410
int sub_0000000140719410(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = sub_000000014089F2E0(pArg1, nArg2);
#line 577 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    if (!sub_0000000140707AF0(pArg1, nMissile))
        return 0;
    void* pLocal2 = sub_0000000140705260(pArg1, nMissile, nArg2, nArg3, GetUnitCastId(pArg1));
    if (!pLocal2)
        return 0;
    return 1;
}

// 0x0000000140719530
int sub_0000000140719530(UNIT* pArg1, int nArg2, int nArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    if (!pLocal1)
        return 0;
    int nLocal2;
    int nLocal3;
    if (!sub_0000000140704960(pArg1, &nLocal2, &nLocal3))
        return 0;
    pLocal1 = COLLISION_GetRoomBySubTileCoordinates(pLocal1, nLocal2, nLocal3);
    if (!pLocal1)
        return 0;
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal4, nArg2);
    if (!pLocal5)
        return 0;
    if (!(((unsigned char*)&pLocal5->anFlags)[1] & gdwBitMasks[0]) && DungeonTestRoomTown((Room*)pLocal1))
        return 0;
    return 1;
}

// 0x0000000140719730
int sub_0000000140719730(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 770 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    UNIT* pLocal2 = UnitGetEnemy(pArg1);
    if (!pLocal2)
        return 0;
    if (!pArg1 || !pLocal2)
        return 0;
    D2MissileStrc tLocal3;
    memset(&tLocal3, 0, sizeof(D2MissileStrc));
    tLocal3.nFlags = 1;
    tLocal3.p08 = pArg1;
    tLocal3.n24 = UnitGetGameX(pLocal2);
    tLocal3.n28 = UnitGetGameY(pLocal2);
    tLocal3.n3C = nArg2;
    tLocal3.n40 = nArg3;
    tLocal3.n20 = nMissile;
    void* pLocal4 = sub_000000014061AB90(&tLocal3, 0);
    if (pLocal4)
    {
        GFXUTIL_SetMotionVectorA(pLocal4, 0, 0, 280);
        GFXUTIL_SetMotionVectorB((UNIT*)pLocal4, 0, 0, -40, 1);
    }
    sub_0000000140491740(0);
    if (pLocal1->wPrgOverlay > 0)
        sub_000000014053BCA0(pLocal2, pLocal1->wPrgOverlay, 2, 0, 0, 0, 0);
    return 1;
}

// 0x0000000140719980
int sub_0000000140719980(int nArg1, UNIT* pArg2, UNIT* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7)
{
    if (nArg1 != 0)
        return 0;
    if (!pArg2 || !pArg3)
        return 0;
    UNIT* pLocal1 = (UNIT*)sub_000000014039A770(pArg3);
    if (!pLocal1)
        return 0;
    if (!CUNIT_IsHostileTo(pArg2, pLocal1, -1))
        return 0;
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg2);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(ver, UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp", 844)));
    if (!(pLocal2->an24[1] & gdwBitMasks[1]))
        return 0;
    int nLocal3 = nArg5;
    int nLocal4 = nArg6;
    int nLocal5 = nArg7;
    D2SkillsTxt* pLocal6 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nLocal3);
    if (!pLocal6)
        return 0;
    int nMissile = pLocal6->an140[0];
#line 859 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    D2MissileStrc tLocal7;
    memset(&tLocal7, 0, sizeof(D2MissileStrc));
    tLocal7.nFlags = 32;
    tLocal7.p08 = pArg2;
    tLocal7.p10 = pArg2;
    tLocal7.n3C = nLocal3;
    tLocal7.n40 = nLocal4;
    tLocal7.n20 = nMissile;
    tLocal7.n68 = nLocal5;
    tLocal7.nDX = UnitGetGameX(pLocal1);
    tLocal7.nDY = UnitGetGameY(pLocal1);
    sub_000000014061AB90(&tLocal7, 0);
    if (pLocal6->anOverlay[0] >= 0 && pLocal6->anOverlay[0] < DataTablesGetNumOverlays(ver))
        sub_000000014053BCA0(pArg2, pLocal6->anOverlay[0], 2, 0, 0, 0, 0);
    return 1;
}

// 0x0000000140719CA0
int sub_0000000140719CA0(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = sub_000000014089F2E0((UNIT*)pArg1, nArg2);
#line 901 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver)");
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nLocal1))
    {
        return 0;
    }
    void* pLocal4 = SKILLS_GetHighestLevelSkillFromUnitAndId((UNIT*)pArg1, nArg2, 0);
    if (!pLocal4)
    {
        return 0;
    }
    int nLocal5 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, ((int*)&pLocal2->calc)[0], nArg2, nArg3);
    if (nLocal5 <= 0)
    {
        return 0;
    }
    int nLocal6 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, ((int*)&pLocal2->calc)[1], nArg2, nArg3);
    if (nLocal6 <= 0)
    {
        return 0;
    }
    int nLocal7 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, ((int*)&pLocal2->calc)[2], nArg2, nArg3);
    if (nLocal7 <= 0)
    {
        return 0;
    }
    Object_140719CA0_1* pLocal8 = (Object_140719CA0_1*)pLocal4;
    int nLocal9 = pLocal8->n24;
    ++pLocal8->n24;
    int nLocal10 = nLocal9;
    if (nLocal10 % nLocal5)
    {
        return 1;
    }
    void* pLocal11 = UNITS_GetSeed((UNIT*)pArg1);
    if (!pLocal11)
    {
        return 0;
    }
    int nLocal12 = UnitGetGameX((UNIT*)pArg1) + sub_0000000140491090((D2SeedStrc*)pLocal11, nLocal6 * 2 + 1) - nLocal6;
    int nLocal13 = UnitGetGameY((UNIT*)pArg1) + sub_0000000140491090((D2SeedStrc*)pLocal11, nLocal6 * 2 + 1) - nLocal6;
    int nLocal14 = sub_0000000140491090((D2SeedStrc*)pLocal11, nLocal7);
    MISSILE_SubmitOffsetRequest((UNIT*)pArg1, nLocal3, 0, 0, nLocal12, nLocal13, nArg2, nArg3, GetUnitCastId((UNIT*)pArg1), nLocal14);
    return 1;
}

// 0x000000014071A040
static void sub_000000014071A040(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    if (sub_000000014039A770(pArg1) == pArg2 && MISSILE_GetSkill(pArg1) == 51)
    {
        int nLocal2 = sub_0000000140AF1D60(pArg1);
        --nLocal2;
        if (nLocal2 <= 0)
        {
            int nLocal3 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp", 342);
            if (nLocal3 == 68)
                MISSILE_CltDoDefault(pArg1);
            else
            {
                D2MissilesTxt* pLocal4 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, nLocal3));
                if (MISSILE_GetFramesLeft(pArg1) > pLocal4->n1A9)
                    MISSILE_SetCurrentFrame(pArg1, pLocal4->n1A9);
            }
            return;
        }
        sub_0000000140AF1DA0(pArg1, nLocal2);
    }
}

