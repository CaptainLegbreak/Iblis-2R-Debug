// Source/D2Client/Skills/SkillsMon.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 41 functions in the order the Debug program has them.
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
struct Group_14071B320_8;
struct Object_14061AB90;
struct Object_14071AEA0;
struct Object_14071B7F0;
struct Object_14071D370;
struct Object_14071D370_1;
struct Object_14071F750;
struct Object_14071F930;
struct Object_1407210D0;
struct Object_1409E8AC0;
struct Room;


struct Group_14071B320_8
{
    unsigned int nLocal8;
    int nLocal9;
};
struct Object_14071AEA0
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    void* _unk0x10[2];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int _unk0x34;
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int _unk0x44;
    void* _unk0x48[4];
    int n68;                            // 0x68
    int _unk0x6C;
    void* _unk0x70[6];
};
struct Object_14071B7F0
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x8];
};
struct Object_14071D370
{
    char _unk0x00[0x140];
    unsigned short a140[40];
    int a190[1];
};
struct Object_14071D370_1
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
    char _unk0x31[0xF];
    int n40;                            // 0x40
    char _unk0x44[0x2C];
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x28];
};
struct Object_14071F750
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
    char _unk0x34[0x4];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x5C];
};
struct Object_14071F930
{
    char _unk0x00[0x109];
    unsigned char n109;                     // 0x109
};
struct Object_1407210D0
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};

extern Object_14071B7F0 g_0000000145C7FED0[];   // 0x0000000145C7FED0
extern unsigned char g_0000000145C7FF28[];   // 0x0000000145C7FF28
extern bool g_0000000145C7FFC0[];   // 0x0000000145C7FFC0
extern bool g_0000000145C8000C[];   // 0x0000000145C8000C
extern int g_0000000145C80040[];   // 0x0000000145C80040
extern int g_0000000145C800C0[];   // 0x0000000145C800C0
extern int g_0000000145C80110[];   // 0x0000000145C80110
extern int g_0000000145C80160[];   // 0x0000000145C80160
extern int g_0000000145C80180[];   // 0x0000000145C80180
extern int g_0000000145C802C0[];   // 0x0000000145C802C0
extern unsigned int gdwBitMasks[];   // 0x0000000146016440



static int sub_000000014071F570(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4);
static void* sub_000000014071F750(void* pArg1, int nArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, unsigned char nArg8, int nArg9);

extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014071AEA0
void* sub_000000014071AEA0(void* pArg1)
{
    Object_14071AEA0 tLocal2;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal2)));
    void* pLocal3 = UnitGetPath((UNIT*)pArg1);
    void* pLocal1 = 0;
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    if (pLocal3 && sub_0000000140A65920((D2DynamicPathStrc*)pLocal3))
    {
        void* pLocal5 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 22);
        if (!pLocal5)
        {
            return pLocal1;
        }
        int nLocal6 = STATLIST_GetStatValue(nLocal4, (D2StatListStrc*)pLocal5, 350, 0);
        int nLocal7 = STATLIST_GetStatValue(nLocal4, (D2StatListStrc*)pLocal5, 351, 0);
#line 1884 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
        D2_ASSERT_TEXT(nLocal6 > 0 && nLocal6 < DataTablesGetNumSkills(nLocal4), "nSkill > 0 && nSkill < DataTablesGetNumSkills(ver)");
        if (nLocal6 <= 0 || nLocal6 >= DataTablesGetNumSkills(nLocal4))
        {
            return pLocal1;
        }
#line 1889 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
        D2_ASSERT_TEXT(nLocal7 > 0, "nLevel > 0");
        if (nLocal7 < 0)
        {
            nLocal7 = 1;
        }
        D2SkillsTxt* pLocal8 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal4, nLocal6);
        if (!pLocal8)
        {
            return pLocal1;
        }
        int nLocal9 = (short)((unsigned short*)&pLocal8->an140)[0];
#line 1900 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
        D2_ASSERT_TEXT(nLocal9 >= 0 && nLocal9 < DataTablesGetNumMissileStats(nLocal4), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver)");
        if (nLocal9 < 0 || nLocal9 >= DataTablesGetNumMissileStats(nLocal4))
        {
            return pLocal1;
        }
        int nLocal10 = STATLIST_GetStatValue(nLocal4, (D2StatListStrc*)pLocal5, 202, 0);
        if (!nLocal10)
        {
            nLocal10 = sub_000000014036B240();
            StatListSetStat(nLocal4, pLocal5, 202, nLocal10, 0);
        }
        void* pLocal11 = UnitGetRoom((UNIT*)pArg1);
        int nLocal12 = UnitGetGameX((UNIT*)pArg1);
        int nLocal13 = UnitGetGameY((UNIT*)pArg1);
        unsigned char nLocal14 = (unsigned char)sub_0000000140ADBB00(sub_00000001409E8AC0((Object_1409E8AC0*)pLocal3));
        unsigned char aLocal15[] = { 10, 8, 22, 20, 18, 16, 14, 12 };
        nLocal14 = aLocal15[(unsigned int)nLocal14];
        int nLocal16;
        int nLocal17;
        sub_0000000140ADBB40(nLocal14, &nLocal16, &nLocal17);
        nLocal12 += nLocal16;
        nLocal13 += nLocal17;
        pLocal11 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal11, nLocal12, nLocal13);
        if (!DungeonTestRoomTown((Room*)pLocal11))
        {
            memset(&tLocal2, 0, 152);
            tLocal2.n00 = 37;
            tLocal2.p08 = pArg1;
            tLocal2.n24 = nLocal12;
            tLocal2.n28 = nLocal13;
            tLocal2.n2C = nLocal12 + nLocal16 * 2;
            tLocal2.n30 = nLocal13 + nLocal17 * 2;
            tLocal2.n38 = 3;
            tLocal2.n3C = nLocal6;
            tLocal2.n40 = nLocal7;
            tLocal2.n68 = nLocal10;
            tLocal2.n20 = nLocal9;
            pLocal1 = sub_000000014061AB90((Object_14061AB90*)(&tLocal2), 0);
            SOUNDINST_PlaySound(0x726, (UNIT*)pArg1, 0, 0, 0);
        }
    }
    return pLocal1;
}

// 0x000000014071B2F0
int sub_000000014071B2F0(UNIT* pArg1, int nArg2, int nArg3)
{
    UNITS_SetSequenceSpeed(pArg1, 0);
    return 1;
}

// 0x000000014071B320
int sub_000000014071B320(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    sub_00000001403A02E0(pArg1);
    UNITS_SetUnitFlag04((UNIT*)pArg1, 1);
    sub_00000001409F47E0((UNIT*)pArg1, 1);
    sub_00000001409F4720((UNIT*)pArg1, 1);
    int nLocal3 = (short)((unsigned short*)&pLocal2->an140)[0];
    if (nLocal3 > 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1))
    {
        unsigned char nLocal4 = DrlgGetActNum(nLocal1, RoomGetLevelID(UnitGetRoom((UNIT*)pArg1)));
        if (nLocal4 == 1 && (short)((unsigned short*)&pLocal2->an140)[1] > 0 && (short)((unsigned short*)&pLocal2->an140)[1] < DataTablesGetNumMissileStats(nLocal1))
        {
            nLocal3 = (short)((unsigned short*)&pLocal2->an140)[1];
        }
        int nLocal5 = GetUnitCastId((UNIT*)pArg1);
        int nLocal6 = UnitGetGameY((UNIT*)pArg1);
        int nLocal7 = UnitGetGameX((UNIT*)pArg1);
        MISSILE_SubmitOwnerRequest((UNIT*)pArg1, nLocal3, nLocal7, nLocal6, nArg2, nArg3, nLocal5, 0, 0);
    }
    Group_14071B320_8 tGroup8;
    tGroup8.nLocal8 = UnitGetGameX((UNIT*)pArg1);
    tGroup8.nLocal9 = UnitGetGameY((UNIT*)pArg1);
    int nLocal10 = GetCachedSizeX((UNIT*)pArg1);
    void* pLocal11 = UnitGetRoom((UNIT*)pArg1);
    void* pLocal12 = COLLISION_FindFreeSpotWithStep((ROOM*)pLocal11, (D2CoordStrc*)(&tGroup8.nLocal8), nLocal10, 0x1C09, 1);
    if (!pLocal12)
    {
        return 0;
    }
    void* pLocal13 = UnitGetPath((UNIT*)pArg1);
    if (!pLocal13)
    {
        return 0;
    }
    int nLocal14 = ((int(*)(D2DynamicPathStrc*, void*, void*, unsigned int, int))sub_0000000140A65620)((D2DynamicPathStrc*)pLocal13, pArg1, pLocal12, tGroup8.nLocal8, tGroup8.nLocal9);
    if (!nLocal14)
    {
        return 0;
    }
    int nLocal15 = UnitGetGameY((UNIT*)pArg1);
    int nLocal16 = UnitGetGameX((UNIT*)pArg1);
    void* pLocal17 = UnitGetRoom((UNIT*)pArg1);
    sub_0000000140A364D0(pLocal17, nLocal16, nLocal15, 1, 0x1000);
    return 1;
}

// 0x000000014071B660
int sub_000000014071B660(UNIT* pArg1, int nArg2, int nArg3)
{
    UNITS_SetUnitFlag04(pArg1, 0);
    sub_00000001409F47E0(pArg1, 0);
    sub_00000001409F4720(pArg1, 0);
    int nLocal1 = UnitGetGameY(pArg1);
    int nLocal2 = UnitGetGameX(pArg1);
    ROOM* pLocal3 = UnitGetRoom(pArg1);
    COLLISION_ResetMaskWithPattern(pLocal3, nLocal2, nLocal1, 5, (unsigned int)0x1000);
    return 1;
}

// 0x000000014071B700
int sub_000000014071B700(UNIT* pArg1, int nArg2, int nArg3)
{
    int nLocal1;
    int nLocal2;
    UNITS_GetShiftedFrameMetrics(pArg1, &nLocal2, &nLocal1);
    if (nLocal2 <= 0)
        UNITS_SetSequenceSpeed(pArg1, 0);
    UnitClearActionFrame(pArg1);
    return 1;
}

// 0x000000014071B760
int sub_000000014071B760(UNIT* pArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = pLocal2;
    pLocal3->nParam1 = UnitGetGameX(pLocal1);
    pLocal3->n28 = UnitGetGameY(pLocal1);
    return 1;
}

// 0x000000014071B7F0
int sub_000000014071B7F0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 176 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = pLocal2;
    int nLocal4 = pLocal3->nParam1;
    int nLocal5 = pLocal3->n28;
    if ((nLocal4 == 0 || nLocal5 == 0) && !sub_0000000140704960(pArg1, &nLocal4, &nLocal5))
        return 0;
    unsigned char nLocal6 = ((bool(*)(void*, int, int))sub_00000001409FBDE0)(pArg1, nLocal4, nLocal5);
    nLocal6 = (unsigned char)(sub_0000000140ADBB00(nLocal6) & 7);
    nLocal4 = UnitGetGameX(pArg1);
    nLocal5 = UnitGetGameY(pArg1);
    int nLocal7;
    int nLocal8;
    sub_0000000140ADBB40(g_0000000145C7FF28[(unsigned long long)(unsigned int)nLocal6], &nLocal8, &nLocal7);
    nLocal4 += nLocal8;
    nLocal5 += nLocal7;
    int nLocal9 = pArg1->n60 >> 8;
    int nLocal10 = pArg1->nSeqCurrentFramePrecise >> 8;
    for (int nLocal11 = nLocal9 + 1; nLocal11 <= nLocal10; ++nLocal11)
    {
        int nLocal12 = nLocal11 - 4;
        if (nLocal12 >= 0 && nLocal12 < 9)
        {
            unsigned char nLocal13 = (&g_0000000145C7FED0[(unsigned long long)(unsigned int)nLocal6])->an00[nLocal12];
            if (nLocal13 != 99)
            {
                sub_0000000140ADBB40(nLocal13, &nLocal8, &nLocal7);
                nLocal4 += nLocal8;
                nLocal5 += nLocal7;
            }
            int nLocal14 = GetUnitCastId(pArg1);
            int nLocal15 = nLocal5;
            int nLocal16 = nLocal4;
            MISSILE_SubmitOwnerRequest(pArg1, nMissile, nLocal16, nLocal15, nArg2, nArg3, nLocal14, 0, 0);
        }
    }
    return 1;
}

// 0x000000014071BB30
int sub_000000014071BB30(UNIT* pArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal2)
        return 0;
    D2DynamicPathStrc* pLocal3 = UnitGetPath(pArg1);
    if (!pLocal3)
        return 0;
    PATH_SetNewDistance(pLocal3, 5);
    PATH_SetType(pLocal3, 2);
    sub_0000000140707D00(pArg1, pLocal3);
    if (PATH_GetNumberOfPathPoints(pLocal3) <= 0)
    {
        PATH_SetType(pLocal3, 1);
        sub_0000000140707D00(pArg1, pLocal3);
        if (PATH_GetNumberOfPathPoints(pLocal3) <= 0)
            return 0;
    }
    SKILLS_SetFlags(pLocal2, 1);
    return 1;
}

// 0x000000014071BC20
int sub_000000014071BC20(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal3)
        return 0;
    int nLocal4 = SKILLS_GetFlags(pLocal3);
    if (nLocal4 & 2)
    {
        SKILLS_SetFlags(pLocal3, 0);
        UNITS_SetAnimationFrame(pArg1, sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->dwCalc)[1]), nArg2, nArg3));
        return 1;
    }
    UNITS_SetAnimationFrame(pArg1, sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->dwCalc)[0]), nArg2, nArg3));
    return 1;
}

// 0x000000014071BD40
int sub_000000014071BD40(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal3)
        return 0;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    int nMonster = sub_0000000140ADC0E0(pArg1, 1, nArg2, nArg3, &nLocal4, &nLocal5, &nLocal6);
#line 331 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    D2SkillStrc* pLocal7 = pLocal3;
    pLocal7->nParam1 = nLocal5;
    pLocal7->n28 = nLocal6;
    int nLocal8 = nLocal6;
    int nLocal9 = nLocal5;
    ROOM* pLocal10 = UnitGetRoom(pArg1);
    ROOM* pLocal11 = COLLISION_GetRoomBySubTileCoordinates(pLocal10, nLocal9, nLocal8);
    if (!pLocal7->quantity)
        pLocal7->quantity = 1;
    sub_0000000140A364D0(pLocal11, nLocal5, nLocal6, 1, 256);
    return 1;
}

// 0x000000014071BEE0
int sub_000000014071BEE0(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = pLocal1;
    int nLocal3 = pLocal2->nParam1;
    int nLocal4 = pLocal2->n28;
    if (nLocal3 == 0 || nLocal4 == 0)
        return 0;
    pLocal2->nParam1 = 0;
    pLocal2->n28 = 0;
    ROOM* pLocal5 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(pArg1), nLocal3, nLocal4);
    if (!pLocal5)
        return 0;
    COLLISION_ResetMaskWithPattern(pLocal5, nLocal3, nLocal4, 1, (unsigned int)256);
    return 1;
}

// 0x000000014071BFC0
int sub_000000014071BFC0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 479 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    UNIT* pLocal2 = UnitGetEnemy(pArg1);
    if (!pLocal2)
        return 0;
    int nLocal3 = UnitGetGameX(pLocal2);
    int nLocal4 = UnitGetGameY(pLocal2);
    int nLocal5 = UnitGetGameX(pArg1);
    int nLocal6 = UnitGetGameY(pArg1);
    int nLocal7 = nLocal3;
    int nLocal8 = nLocal4;
    int nLocal9 = 4;
    if (sub_000000014041DF40(nLocal3 - nLocal5) < sub_000000014041DF40(nLocal4 - nLocal6))
    {
        nLocal7 = nLocal5;
        while (nLocal9 > 0)
        {
            if (nLocal7 > nLocal3)
                --nLocal7;
            else if (nLocal7 < nLocal3)
                ++nLocal7;
            --nLocal9;
        }
    }
    else
    {
        nLocal8 = nLocal6;
        while (nLocal9 > 0)
        {
            if (nLocal8 > nLocal4)
                --nLocal8;
            else if (nLocal8 < nLocal4)
                ++nLocal8;
            --nLocal9;
        }
    }
    D2MissileStrc tLocal10;
    memset(&tLocal10, 0, sizeof(D2MissileStrc));
    tLocal10.nFlags = 3;
    tLocal10.p08 = pArg1;
    tLocal10.nDX = nLocal7 - nLocal5;
    tLocal10.nDY = nLocal8 - nLocal6;
    tLocal10.n24 = nLocal5 + tLocal10.nDX / 6 - 1;
    tLocal10.n28 = nLocal6 + tLocal10.nDY / 6 - 1;
    tLocal10.n3C = nArg2;
    tLocal10.n40 = nArg3;
    tLocal10.n20 = nMissile;
    bool bLocal11 = ((bool(*)(void*, int, int))sub_00000001409FBDE0)(pArg1, nLocal7, nLocal8);
    bLocal11 = g_0000000145C7FFC0[bLocal11 & 0x3F];
    bLocal11 = g_0000000145C8000C[bLocal11 & 3];
    PATH_SetDirection((D2DynamicPathStrc*)UnitGetPath(pArg1), bLocal11);
    sub_000000014061AB90(&tLocal10, 0);
    return 1;
}

// 0x000000014071C330
int sub_000000014071C330(void* pArg1, int nArg2, int nArg3)
{
    UNITS_SetUnitFlag04((UNIT*)pArg1, 0);
    sub_00000001409F47E0((UNIT*)pArg1, 0);
    sub_00000001409F4720((UNIT*)pArg1, 0);
    return 1;
}

// 0x000000014071C3E0
int sub_000000014071C3E0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 605 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    int nLocal2;
    int nLocal3;
    if (!sub_0000000140704960(pArg1, &nLocal2, &nLocal3))
        return 0;
    int nLocal4 = sub_0000000140AE7590(ver, pArg1, (unsigned int)(pLocal1->dwAuraRangeCalc), nArg2, nArg3) - 6;
    nLocal4 = nLocal4 < 1 ? 1 : nLocal4;
    int nLocal5 = sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&pLocal1->calc)[0]), nArg2, nArg3);
    int nLocal6 = GetUnitCastId(pArg1);
    int nLocal7 = nLocal3;
    int nLocal8 = nLocal2;
    sub_000000014061A630(pArg1, nLocal8, nLocal7, nLocal4, nMissile, nArg2, nArg3, nLocal6, nLocal5, 1);
    return 1;
}

// 0x000000014071C600
int sub_000000014071C600(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal3)
        return 0;
    pLocal3->n20 = 0;
    return 1;
}

// 0x000000014071C680
int sub_000000014071C680(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal1)
        return 0;
    if ((*(unsigned int*)&pLocal1->nParam1) > sub_0000000140369110())
        return 0;
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal2)
        return 0;
    int nMissile1 = pLocal2->an140[0];
#line 780 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile1 >= 0 && nMissile1 < DataTablesGetNumMissileStats(ver));
    if (nMissile1 < 0 || nMissile1 >= DataTablesGetNumMissileStats(ver))
        return 0;
    int nLocal3 = pLocal2->an140[1];
    if (nMissile1 < 0 || nMissile1 >= DataTablesGetNumMissileStats(ver))
        nLocal3 = 0;
    int nLocal4;
    int nLocal5;
    if (!sub_0000000140704960(pArg1, &nLocal4, &nLocal5))
        return 0;
    int nLocal6 = nLocal5;
    int nLocal7 = nLocal4;
    D2DynamicPathStrc* pLocal8 = UnitGetPath(pArg1);
    PATH_SetDirectionToPoint(pLocal8, nLocal7, nLocal6, 0);
    int nLocal9 = nMissile1;
    if (nLocal3 > 0 && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 2))
        nLocal9 = nLocal3;
    sub_000000014071F750(pArg1, nLocal9, &g_0000000145C80040[0], nLocal4, nLocal5, nArg2, nArg3, 0, pLocal1->n20);
    ++pLocal1->n20;
    (*(unsigned int*)&pLocal1->nParam1) = sub_0000000140369110() + 120;
    return 1;
}

// 0x000000014071C8F0
int sub_000000014071C8F0(UNIT* pArg1, int nArg2, int nArg3)
{
    UNITS_SetUnitFlag04(pArg1, 1);
    sub_00000001409F47E0(pArg1, 1);
    sub_00000001409F4720(pArg1, 1);
    return 1;
}

// 0x000000014071C940
int sub_000000014071C940(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = UnitGetEnemy((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    sub_00000001409F4060((UNIT*)pArg1, 0);
    return 1;
}

// 0x000000014071C990
int sub_000000014071C990(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 859 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(ver, nMissile));
    if (!pLocal2)
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    D2MissileStrc tLocal3;
    memset(&tLocal3, 0, sizeof(D2MissileStrc));
    tLocal3.nFlags = 31;
    tLocal3.p08 = pArg1;
    tLocal3.p10 = pArg1;
    tLocal3.n20 = nMissile;
    tLocal3.n24 = UnitGetGameX(pArg1);
    tLocal3.n28 = UnitGetGameY(pArg1);
    tLocal3.n40 = nArg3;
    tLocal3.n44 = sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg2, nArg3);
    tLocal3.n38 = ((int*)&pLocal2->dwPar)[0] << 6;
    int nLocal4 = sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&pLocal1->dwCalc)[1]), nArg2, nArg3);
    nLocal4 = nLocal4 < 1 ? 1 : nLocal4;
    for (int nLocal5 = 0; nLocal5 < 16; nLocal5 += 2)
    {
        tLocal3.nDX = g_0000000145C800C0[nLocal5];
        tLocal3.nDY = g_0000000145C80110[nLocal5];
        sub_000000014061AB90(&tLocal3, 0);
    }
    tLocal3.n38 = ((int*)&pLocal2->dwPar)[1] << 6;
    if (nLocal4 > 1)
    {
        for (int nLocal6 = 1; nLocal6 < 16; nLocal6 += nLocal4)
        {
            tLocal3.nDX = g_0000000145C800C0[nLocal6];
            tLocal3.nDY = g_0000000145C80110[nLocal6];
            sub_000000014061AB90(&tLocal3, 0);
        }
    }
    return 1;
}

// 0x000000014071CCD0
int sub_000000014071CCD0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal3)
        return 0;
    pLocal3->n20 = 0;
    D2SkillStrc* pLocal4 = pLocal3;
    int nLocal5 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->calc)[0]), nArg2, nArg3);
    pLocal4->nParam1 = nLocal5;
    return 1;
}

// 0x000000014071CDA0
int sub_000000014071CDA0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 989 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = pLocal2;
    int nLocal4 = sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&pLocal1->calc)[0]), nArg2, nArg3);
    int nLocal5 = pLocal3->nParam1;
    ++pLocal3->nParam1;
    int nLocal6 = nLocal5;
    if (nLocal6 < nLocal4)
        return 0;
    pLocal3->nParam1 = 0;
    int nLocal7;
    int nLocal8;
    if (!sub_0000000140704960(pArg1, &nLocal7, &nLocal8))
        return 0;
    int nLocal9 = nLocal8;
    int nLocal10 = nLocal7;
    D2DynamicPathStrc* pLocal11 = UnitGetPath(pArg1);
    PATH_SetDirectionToPoint(pLocal11, nLocal10, nLocal9, 0);
    sub_000000014071F750(pArg1, nMissile, &g_0000000145C80160[0], nLocal7, nLocal8, nArg2, nArg3, 1, pLocal2->n20);
    ++pLocal2->n20;
    sub_000000014071F930(pLocal1, pArg1);
    return 1;
}

// 0x000000014071D020
int sub_000000014071D020(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 1040 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(ver, nMissile));
    if (!pLocal2)
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    D2MissileStrc tLocal3;
    memset(&tLocal3, 0, sizeof(D2MissileStrc));
    tLocal3.nFlags = 3;
    tLocal3.p08 = pArg1;
    tLocal3.p10 = pArg1;
    tLocal3.n20 = nMissile;
    tLocal3.n24 = UnitGetGameX(pArg1);
    tLocal3.n28 = UnitGetGameY(pArg1);
    tLocal3.n3C = nArg2;
    tLocal3.n40 = nArg3;
    tLocal3.n44 = sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg2, nArg3);
    UNIT* pLocal4 = UnitGetEnemy(pArg1);
    if (pLocal4)
    {
        int nLocal5 = UnitGetGameY(pLocal4);
        int nLocal6 = UnitGetGameX(pLocal4);
        D2DynamicPathStrc* pLocal7 = UnitGetPath(pArg1);
        PATH_SetDirectionToPoint(pLocal7, nLocal6, nLocal5, 0);
        int nLocal8 = UnitGetGameX(pLocal4);
        tLocal3.nDX = nLocal8 - UnitGetGameX(pArg1);
        int nLocal9 = UnitGetGameY(pLocal4);
        tLocal3.nDY = nLocal9 - UnitGetGameY(pArg1);
    }
    else
    {
        int nLocal10 = sub_00000001409F5770(pArg1);
        tLocal3.nDX = nLocal10 - UnitGetGameX(pArg1);
        int nLocal11 = sub_00000001409F57A0(pArg1);
        tLocal3.nDY = nLocal11 - UnitGetGameY(pArg1);
    }
    void* pLocal12 = sub_000000014061AB90(&tLocal3, 0);
    if (pLocal12)
        sub_0000000140AF1920(pLocal12, nArg3);
    return 1;
}

// 0x000000014071D370
int SKILLSMON_FireVolley(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14071D370* pLocal2 = (Object_14071D370*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = (short)pLocal2->a140[0];
#line 1102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver)");
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nLocal1))
    {
        return 0;
    }
    UNITS_SetUnitFlag40((UNIT*)pArg1, 1);
    int nLocal4 = sub_0000000140AE7590(nLocal1, (UNIT*)((UNIT*)pArg1), pLocal2->a190[0], nArg2, nArg3);
    Object_14071D370_1 tLocal5;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal5)));
    memset(&tLocal5, 0, 152);
    tLocal5.n00 = 33;
    tLocal5.p08 = pArg1;
    tLocal5.n24 = UnitGetGameX((UNIT*)pArg1);
    tLocal5.n28 = UnitGetGameY((UNIT*)pArg1);
    tLocal5.n40 = nArg3;
    tLocal5.n20 = nLocal3;
    tLocal5.n70 = 7;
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

// 0x000000014071D590
int SKILLSMON_ClearUsedSkillFlags(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal1)
        return 0;
    SKILLS_SetFlags(pLocal1, 0);
    return 1;
}

// 0x000000014071D5E0
int SKILLSMON_ChargeFrames(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal3)
        return 0;
    int nLocal4 = pArg1->n60 >> 8;
    if (nLocal4 > ((int*)&pLocal2->dwParam)[3])
        return 0;
    D2DynamicPathStrc* pLocal5 = UnitGetPath(pArg1);
    if (!pLocal5)
        return 0;
    UNIT* pLocal6 = (UNIT*)PATH_GetTargetUnit(pLocal5);
    int nLocal7;
    if (pLocal6 && (nLocal7 = sub_00000001409A2640(pLocal6, pArg1)) <= 1)
    {
        SKILLS_SetFlags(pLocal3, 0);
        UNITS_SetFrameCount(pArg1, ((int*)&pLocal2->dwParam)[0]);
        UNITS_SetAnimationFrame(pArg1, ((int*)&pLocal2->dwParam)[1]);
        Object_1407210D0 tLocal8;
        sub_00000001407210D0(&tLocal8);
        tLocal8.p00 = pArg1;
        tLocal8.n08 = *(*(short**)&pLocal3->pSkillsTxt);
        tLocal8.n0C = 2;
        void* pLocal9 = sub_0000000140721DF0(sub_0000000140A2E750());
        sub_0000000140721CC0(pLocal9, &tLocal8);
        return 1;
    }
    int nLocal10 = SKILLS_GetFlags(pLocal3);
    if (nLocal10 & 2)
    {
        SKILLS_SetFlags(pLocal3, 0);
        UNITS_SetFrameCount(pArg1, ((int*)&pLocal2->dwParam)[0]);
        UNITS_SetAnimationFrame(pArg1, ((int*)&pLocal2->dwParam)[1]);
        Object_1407210D0 tLocal11;
        sub_00000001407210D0(&tLocal11);
        tLocal11.p00 = pArg1;
        tLocal11.n08 = *(*(short**)&pLocal3->pSkillsTxt);
        tLocal11.n0C = 2;
        void* pLocal12 = sub_0000000140721DF0(sub_0000000140A2E750());
        sub_0000000140721CC0(pLocal12, &tLocal11);
        return 1;
    }
    if (sub_00000001409FB8D0(pArg1, ((int*)&pLocal2->dwParam)[2]))
    {
        int nLocal13 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->dwCalc)[0]), nArg2, nArg3) << 8;
        nLocal13 = nLocal13 > 256 ? nLocal13 : 256;
        int nLocal14 = StatsGetCurrentStat(pArg1, 67, 0);
        nLocal13 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal13, nLocal14, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp", 0x4CC);
        PATH_SetVelocity(pLocal5, nLocal13, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp", 0x4CD);
        PATH_SetType(pLocal5, 1);
        sub_0000000140707D00(pArg1, pLocal5);
        SKILLS_SetFlags(pLocal3, 1);
        Object_1407210D0 tLocal15;
        sub_00000001407210D0(&tLocal15);
        tLocal15.p00 = pArg1;
        tLocal15.n08 = *(*(short**)&pLocal3->pSkillsTxt);
        tLocal15.n0C = 1;
        void* pLocal16 = sub_0000000140721DF0(sub_0000000140A2E750());
        sub_0000000140721CC0(pLocal16, &tLocal15);
        return 1;
    }
    if (sub_00000001409FB8D0(pArg1, ((int*)&pLocal2->dwParam)[3]))
    {
        UNITS_SetFrameCount(pArg1, ((int*)&pLocal2->dwParam)[4]);
        UNITS_SetAnimationFrame(pArg1, ((int*)&pLocal2->dwParam)[5]);
        return 1;
    }
    return 1;
}

// 0x000000014071DA80
int SKILLDESC_CltDoMissileWall(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 1269 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    int nLocal2;
    int nLocal3;
    if (!sub_0000000140704960(pArg1, &nLocal3, &nLocal2))
        return 0;
    int nLocal4 = UnitGetGameX(pArg1);
    int nLocal5 = UnitGetGameY(pArg1);
    int nLocal6 = nLocal3 - nLocal4;
    int nLocal7 = nLocal2 - nLocal5;
    if (nLocal6 == 0 && nLocal7 == 0)
        return 0;
    int nLocal8 = 2;
    int nLocal9 = 0;
    int nLocal10 = 0;
    if (nLocal6 < 0 && nLocal7 < 0)
    {
        nLocal9 = nLocal8;
        nLocal10 = -nLocal8;
    }
    else if (nLocal6 == 0 && nLocal7 < 0)
        nLocal9 = nLocal8;
    else if (nLocal6 > 0 && nLocal7 < 0)
    {
        nLocal9 = nLocal8;
        nLocal10 = nLocal8;
    }
    else if (nLocal6 > 0 && nLocal7 == 0)
        nLocal10 = nLocal8;
    else if (nLocal6 > 0 && nLocal7 > 0)
    {
        nLocal9 = -nLocal8;
        nLocal10 = nLocal8;
    }
    else if (nLocal6 == 0 && nLocal7 > 0)
        nLocal9 = -nLocal8;
    else if (nLocal6 < 0 && nLocal7 > 0)
    {
        nLocal9 = -nLocal8;
        nLocal10 = -nLocal8;
    }
    else if (nLocal6 < 0 && nLocal7 == 0)
        nLocal10 = -nLocal8;
    int nLocal11 = sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg2, nArg3);
    nLocal6 -= nLocal9 * (nLocal11 / 2);
    nLocal7 -= nLocal10 * (nLocal11 / 2);
    D2MissileStrc tLocal12;
    memset(&tLocal12, 0, sizeof(D2MissileStrc));
    tLocal12.nFlags = 3;
    for (int nLocal13 = 0; nLocal13 < nLocal11; ++nLocal13)
    {
        tLocal12.p08 = pArg1;
        tLocal12.nDX = nLocal6;
        tLocal12.nDY = nLocal7;
        tLocal12.n24 = nLocal4 + nLocal6 / 6;
        tLocal12.n28 = nLocal5 + nLocal7 / 6;
        tLocal12.n40 = nArg3;
        tLocal12.n20 = nMissile;
        sub_000000014061AB90(&tLocal12, 0);
        nLocal6 += nLocal9;
        nLocal7 += nLocal10;
    }
    return 1;
}

// 0x000000014071DE70
int SKILLSMON_MissileRing(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 1372 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    UNIT* pLocal2 = UnitGetEnemy(pArg1);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_0000000140B01F60(ver, nMissile, nArg3);
    D2MissileStrc tLocal4;
    memset(&tLocal4, 0, sizeof(D2MissileStrc));
    tLocal4.nFlags = 3;
    tLocal4.n24 = UnitGetGameX(pArg1);
    tLocal4.n28 = UnitGetGameY(pArg1);
    tLocal4.p08 = pArg1;
    tLocal4.n20 = nMissile;
    tLocal4.n3C = nArg2;
    tLocal4.n40 = nArg3;
    tLocal4.nFlags |= 4;
    tLocal4.n38 = nLocal3;
    int nLocal5 = 64;
    for (int nLocal6 = 0; nLocal6 < nLocal5; ++nLocal6)
    {
        tLocal4.nDX = g_0000000145C80180[nLocal6];
        tLocal4.nDY = g_0000000145C802C0[nLocal6];
        UNIT* pLocal7 = (UNIT*)sub_000000014061AB90(&tLocal4, 0);
        if (pLocal7)
        {
            GFXUTIL_ReplaceMotionFlag1With8(pLocal7);
            GFXUTIL_SetMotionFlagMask(pLocal7, 0);
            GFXUTIL_SetMotionVectorB(pLocal7, 0, 0, -6, 1);
            GFXUTIL_SetMotionVectorC(pLocal7, 0, 0, 0, 0);
            GFXUTIL_SetMotionVectorA(pLocal7, 0, 0, 120);
        }
    }
    return 1;
}

// 0x000000014071E120
int SKILLSMON_StartSkillRollParam(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal3)
        return 0;
    UNIT* pLocal4 = UnitGetEnemy(pArg1);
    if (!pLocal4)
        return 0;
    D2SeedStrc tLocal5;
    D2SeedStrc* pLocal6 = &tLocal5;
    sub_0000000140A3EBC0(pLocal6);
    int nLocal7 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp", 0x5A9);
    sub_0000000140A3EC10(pLocal6, nLocal7 + UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp", 0x5A9));
    int nLocal8 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->dwCalc)[0]), nArg2, nArg3);
    int nLocal9 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->dwCalc)[1]), nArg2, nArg3);
    int nLocal10 = sub_0000000140491100(pLocal6, nLocal9 - nLocal8) + nLocal8;
    nLocal10 = nLocal10 < 1 ? 1 : nLocal10;
    D2SkillStrc* pLocal11 = pLocal3;
    pLocal11->nParam1 = nLocal10;
    pLocal11->n2C = UnitGetType(pLocal4);
    pLocal11->n30 = UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp", 0x5B3);
    return 1;
}

// 0x000000014071E350
int SKILLSMON_RepeatOnTarget(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal3)
        return 0;
    D2SkillStrc* pLocal4 = pLocal3;
    UNIT* pLocal5 = (UNIT*)UnitGetFromId(pLocal4->n30, pLocal4->n2C);
    if (!pLocal5)
    {
        pLocal4->nParam1 = 0;
        return 0;
    }
    if (!UNITS_IsInMeleeRange(pArg1, pLocal5, 0, nullptr))
        return 0;
    int nLocal6 = pLocal4->nParam1;
    --pLocal4->nParam1;
    int nLocal7 = nLocal6;
    if (nLocal7 <= 0)
        return 0;
    UNITS_SetAnimationFrame(pArg1, ((int*)&pLocal2->dwParam)[0]);
    UNITS_SetFrameCount(pArg1, UNITS_GetFrameCount((UNIT const*)pArg1) + 1);
    return 1;
}

// 0x000000014071E490
int sub_000000014071E490(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 1523 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    ((int(*)(void*, int, int, int, int))sub_0000000140704FD0)(pArg1, nMissile, nArg2, nArg3, GetUnitCastId(pArg1));
    return 1;
}

// 0x000000014071E580
int SKILLSMON_SpreadTwoMissiles(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 1548 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    D2MissileStrc tLocal2;
    memset(&tLocal2, 0, sizeof(D2MissileStrc));
    tLocal2.nFlags = 0x2021;
    tLocal2.p08 = pArg1;
    tLocal2.p10 = pArg1;
    tLocal2.n24 = UnitGetGameX(pArg1);
    tLocal2.n28 = UnitGetGameY(pArg1);
    tLocal2.n3C = nArg2;
    tLocal2.n40 = nArg3;
    tLocal2.n20 = nMissile;
    sub_00000001407074A0(pArg1, (Object_1407074A0*)(&tLocal2), 2, 1, nullptr, nullptr);
    nMissile = pLocal1->an140[1];
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 1;
    tLocal2.n20 = nMissile;
    sub_00000001407074A0(pArg1, (Object_1407074A0*)(&tLocal2), 4, 5, nullptr, nullptr);
    return 1;
}

// 0x000000014071E7B0
int SKILLDESC_CltDoFrameSteps(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* pLocal1 = (D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg1, nArg2, 0);
    D2SkillStrc* pLocal2 = pLocal1;
    int nLocal3 = pLocal2->nParam1;
    int nLocal4 = UNITS_GetCurrentSequenceFrame((UNIT const*)pArg1);
    switch (nLocal4)
    {
    case 6:
        UNITS_SetAnimationFrame(pArg1, 7);
        UNITS_SetFrameCount(pArg1, 50);
        break;
    case 22:
        if (nLocal3 >= 4)
        {
            UNITS_SetAnimationFrame(pArg1, 40);
            UNITS_SetFrameCount(pArg1, 17);
        }
        else
            ++pLocal2->nParam1;
        break;
    case 30:
        ((bool(*)(void*, int))sub_000000014049CD50)(pArg1, 12);
        CUNIT_MarkUnitDead(pArg1);
    }
    return 1;
}

// 0x000000014071E8A0
int sub_000000014071E8A0(UNIT* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = sub_0000000140705260(pArg1, 336, nArg2, nArg3, GetUnitCastId(pArg1));
    void* pLocal2 = sub_0000000140705260(pArg1, 337, nArg2, nArg3, GetUnitCastId(pArg1));
    int nLocal3 = GetUnitCastId(pArg1);
    int nLocal4 = UnitGetGameY(pArg1);
    int nLocal5 = UnitGetGameX(pArg1);
    void* pLocal6 = MISSILE_SubmitMissileRequest(pArg1, 335, nLocal5, nLocal4, nArg2, nArg3, nLocal3, 0, 0);
    int nLocal7 = GetUnitCastId(pArg1);
    int nLocal8 = UnitGetGameY(pArg1);
    int nLocal9 = UnitGetGameX(pArg1);
    void* pLocal10 = MISSILE_SubmitMissileRequest(pArg1, 337, nLocal9, nLocal8, nArg2, nArg3, nLocal7, 0, 0);
    int nLocal11 = GetUnitCastId(pArg1);
    int nLocal12 = UnitGetGameY(pArg1);
    int nLocal13 = UnitGetGameX(pArg1);
    UNIT* pLocal14 = (UNIT*)MISSILE_SubmitMissileRequest(pArg1, 334, nLocal13, nLocal12, nArg2, nArg3, nLocal11, 0, 0);
    int nLocal15 = GetUnitCastId(pArg1);
    int nLocal16 = UnitGetGameY(pArg1);
    int nLocal17 = UnitGetGameX(pArg1);
    UNIT* pLocal18 = (UNIT*)MISSILE_SubmitMissileRequest(pArg1, 333, nLocal17, nLocal16, nArg2, nArg3, nLocal15, 0, 0);
    if (pLocal6)
        GFXUTIL_SetMotionVectorB((UNIT*)pLocal6, 0, 0, 15, 1);
    if (pLocal10)
        GFXUTIL_SetMotionVectorB((UNIT*)pLocal10, 0, 0, 15, 1);
    if (pLocal1)
    {
        GFXUTIL_SetMotionVectorA(pLocal1, 0, 0, 0x15F9);
        GFXUTIL_SetMotionVectorB((UNIT*)pLocal1, 0, 0, -25, 1);
    }
    if (pLocal2)
    {
        GFXUTIL_SetMotionVectorA(pLocal2, 0, 0, 0x15F9);
        GFXUTIL_SetMotionVectorB((UNIT*)pLocal2, 0, 0, -25, 1);
    }
    int nLocal19 = 128;
    if (pLocal14)
        sub_00000001409F9A70(pLocal18, nLocal19);
    if (pLocal14)
        sub_00000001409F9A70(pLocal14, nLocal19);
    return 1;
}

// 0x000000014071EC80
int SKILLSMON_StreamAtTarget(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[1];
#line 1635 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    int nLocal2;
    int nLocal3;
    if (!sub_0000000140704960(pArg1, &nLocal3, &nLocal2))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    int nLocal4 = sub_0000000140AE7590(ver, pArg1, (unsigned int)(pLocal1->dwAuraRangeCalc), nArg2, nArg3);
    D2MissileStrc tLocal5;
    memset(&tLocal5, 0, sizeof(D2MissileStrc));
    tLocal5.nFlags = 1;
    tLocal5.p08 = pArg1;
    tLocal5.n24 = nLocal3;
    tLocal5.n28 = nLocal2;
    tLocal5.n3C = nArg2;
    tLocal5.n40 = nArg3;
    tLocal5.n20 = 191;
    UNIT* pLocal6 = (UNIT*)sub_000000014061AB90(&tLocal5, 0);
    if (!pLocal6)
        return 0;
    sub_0000000140AF10C0(pLocal6, (int)nMissile);
    sub_0000000140AF12B0(pLocal6, nLocal4);
    return 1;
}

// 0x000000014071EE90
int sub_000000014071EE90(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 1732 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    bool bLocal2 = ((bool(*)(void*, unsigned char))sub_00000001405F7F20)(pArg1, 10);
    nMissile += bLocal2;
#line 1739 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    D2MissilesTxt* pLocal3 = ((D2MissilesTxt*)DataTables_GetMissileTxt(ver, nMissile));
    if (!pLocal3)
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    if (((unsigned char*)&pLocal1->anFlags)[0] & gdwBitMasks[1])
        MISSILE_SubmitOffsetRequest(pArg1, nMissile, 0, 0, 0, 0, nArg2, nArg3, GetUnitCastId(pArg1), 0);
    else
        sub_0000000140704FD0(pArg1, nMissile, nArg2, nArg3, GetUnitCastId(pArg1));
    return 1;
}

// 0x000000014071F0C0
int sub_000000014071F0C0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 1778 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    bool bLocal2 = ((bool(*)(void*, unsigned char))sub_00000001405F7F20)(pArg1, 11);
    nMissile += bLocal2;
#line 1785 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    D2MissilesTxt* pLocal3 = ((D2MissilesTxt*)DataTables_GetMissileTxt(ver, nMissile));
    if (!pLocal3)
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    if (((unsigned char*)&pLocal1->anFlags)[0] & gdwBitMasks[1])
        MISSILE_SubmitOffsetRequest(pArg1, nMissile, 0, 0, 0, 0, nArg2, nArg3, GetUnitCastId(pArg1), 0);
    else
        sub_0000000140704FD0(pArg1, nMissile, nArg2, nArg3, GetUnitCastId(pArg1));
    return 1;
}

// 0x000000014071F2F0
int sub_000000014071F2F0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    int nMissile = sub_00000001409D9CC0(pArg1, &nArg3);
    if (nMissile == 0 || nMissile == 31)
    {
        nMissile = pLocal1->an140[0];
#line 1830 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
        D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
        if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
            return 0;
        D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(ver, nMissile));
        if (!pLocal2)
            return 0;
        if (((unsigned char*)&pLocal1->anFlags)[0] & gdwBitMasks[1])
        {
            int nLocal3 = GetUnitCastId(pArg1);
            int nLocal4 = nArg3;
            MISSILE_SubmitOffsetRequest(pArg1, nMissile, 0, 0, 0, 0, nArg2, nLocal4, nLocal3, 0);
        }
        else
        {
            int nLocal5 = GetUnitCastId(pArg1);
            int nLocal6 = nArg3;
            sub_0000000140704FD0(pArg1, nMissile, nArg2, nLocal6, nLocal5);
        }
    }
    else
    {
        D2MissilesTxt* pLocal7 = ((D2MissilesTxt*)DataTables_GetMissileTxt(ver, nMissile));
        if (!pLocal7)
            return 0;
        int nLocal8 = GetUnitCastId(pArg1);
        int nLocal9 = nArg3;
        sub_0000000140704FD0(pArg1, nMissile, nArg2, nLocal9, nLocal8);
    }
    return 1;
}

// 0x000000014071F570
static int sub_000000014071F570(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg3);
    if (!pLocal2)
        return 0;
    D2MissilesTxt* pLocal3 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp", 644)));
    if (!pLocal3)
        return 0;
    int nRange = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->dwCalc)[0]), nArg3, nArg4);
    if (nRange <= 0)
        nRange = ((int*)&pLocal3->dwPar)[1] + nArg4 - 1;
#line 656 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nRange > 0 && nRange < 0xff);
    nRange = (nRange > 1 ? nRange : 1) < 255 ? nRange > 1 ? nRange : 1 : 255;
    PATH_SetNewDistance(UnitGetPath(pArg2), (unsigned char)nRange);
    int nLocal4 = (pLocal3->n1A0 << 8) / nRange;
    sub_00000001409F9A70(pArg2, nLocal4);
    MISSILE_SetTotalFrames(pArg2, nRange);
    MISSILE_SetCurrentFrame(pArg2, nRange);
    return 1;
}

// 0x000000014071F750
static void* sub_000000014071F750(void* pArg1, int nArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, unsigned char nArg8, int nArg9)
{
    Object_14071F750 tLocal2;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal2)));
    memset(&tLocal2, 0, 152);
    tLocal2.n00 = 37;
    tLocal2.p08 = pArg1;
    if (sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 4) > 0)
    {
        tLocal2.n00 |= 0x4000;
    }
    tLocal2.n20 = nArg2;
    tLocal2.n24 = UnitGetGameX((UNIT*)pArg1);
    tLocal2.n28 = UnitGetGameY((UNIT*)pArg1);
    tLocal2.n2C = nArg4;
    tLocal2.n30 = nArg5;
    tLocal2.n3C = nArg6;
    tLocal2.n40 = nArg7;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal4 = (D2MissilesTxt*)((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal3, nArg2));
    if (!pLocal4)
    {
        return 0;
    }
    if (nArg8)
    {
        tLocal2.n38 = ((int)(pLocal4->nVelocity)) + ((int*)pArg3)[sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 5)];
    }
    else
    {
        tLocal2.n38 = pLocal4->nVelocity;
    }
    void* pLocal1 = sub_000000014061AB90(&tLocal2, (unsigned int)nArg9);
    if (!pLocal1)
    {
        return 0;
    }
    sub_000000014071F570((UNIT*)pArg1, (UNIT*)pLocal1, nArg6, nArg7);
    return pLocal1;
}

// 0x000000014071F930
void sub_000000014071F930(D2SkillsTxt* pArg1, UNIT* pArg2)
{
    if (UnitGetType(pArg2) == 1)
    {
        unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg2);
        Object_14071F930* pLocal2 = (Object_14071F930*)((void*)sub_00000001403A83B0(nLocal1, UnitGetClassEx(pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"), 950)));
        if (pLocal2)
        {
            if (pArg1->c31 == 14)
            {
                UNITS_SetAnimationFrame(pArg2, pLocal2->n109 - 1);
                UNITS_SetFrameCount(pArg2, pLocal2->n109 + 1);
            }
            else
                sub_00000001409F5610(pArg2, pLocal2->n109 - 1);
        }
        return;
    }
    UNITS_SetAnimationFrame(pArg2, 8);
    UNITS_SetFrameCount(pArg2, 5);
}

// 0x00000001407210D0
void* sub_00000001407210D0(Object_1407210D0* pArg1)
{
    pArg1->n10 = -1;
    pArg1->n14 = 0;
    return pArg1;
}

