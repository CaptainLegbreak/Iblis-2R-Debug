// Source/D2Client/Skills/SkillsEMon.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 27 functions in the order the Debug program has them.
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
struct Object_14061AB90;
struct Object_1408A7C80;
struct Object_1408A7C80_1;
struct Object_1408A7C80_2;
struct Object_1408A9610;
struct Object_1408AA060;
struct Object_1408AABC0;
struct Object_1408AABC0_1;
struct Object_1409D5AE0;
struct Object_1409E8EF0;
struct Object_140AE6180;


struct Object_1408A7C80
{
    char _unk0x00[0x140];
    unsigned short a140[22];
    int a16C[1];
};
struct Object_1408A7C80_1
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
struct Object_1408A7C80_2
{
    char _unk0x00[0x5C];
    int a5C[25];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xDF];
    unsigned char n1A0;                 // 0x1A0
};
struct Object_1408A9610
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
};
struct Object_1408AA060
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[1];
    UNIT* p10;                              // 0x10
    void* _unk0x18[1];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
    void* _unk0x30[5];
};
struct Object_1408AABC0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
    char _unk0x25[0x3];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x4];
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x28];
};
struct Object_1408AABC0_1
{
    long long _unk0x00[4];
};
struct Object_1409D5AE0
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct Object_140AE6180
{
    void* _unk0x00[3];
    ROOM* p18;                              // 0x18
    void* p20;                              // 0x20
    Object_1408AA060* p28;                  // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};

extern char g_0000000145CA6400[];   // 0x0000000145CA6400
extern Object_1408AABC0_1 g_0000000145CA64A0[];   // 0x0000000145CA64A0


void* sub_00000001409A2E60(unsigned char, ROOM*, int, int, int (*)(bool, void*, void*), void*, int, int);   // 0x00000001409A2E60

static int sub_00000001408AABC0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6);
static int SKILLSEMON_CreateMissileRequest(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);
static int sub_00000001408AAE60(unsigned char nArg1, UNIT* pArg2, void* pArg3);

extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001408A7A80
int sub_00000001408A7A80(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = sub_000000014089F2E0(pArg1, nArg2);
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    int nLocal2;
    int nLocal3;
    if (!sub_0000000140704960(pArg1, &nLocal3, &nLocal2))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    D2MissileStrc tLocal4;
    memset(&tLocal4, 0, sizeof(D2MissileStrc));
    tLocal4.nFlags = 2;
    tLocal4.n20 = nMissile;
    tLocal4.p08 = pArg1;
    tLocal4.p10 = pArg1;
    tLocal4.n3C = nArg2;
    tLocal4.n40 = nArg3;
    tLocal4.nDX = nLocal3 - UnitGetGameX(pArg1);
    tLocal4.nDY = nLocal2 - UnitGetGameY(pArg1);
    void* pLocal5 = sub_000000014061AB90(&tLocal4, 0);
    if (!pLocal5)
        return 0;
    sub_0000000140AF1A20(pLocal5, -tLocal4.nDY);
    sub_0000000140AF21A0(pLocal5, tLocal4.nDX);
    return 1;
}

// 0x00000001408A7C80
int sub_00000001408A7C80(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1408A7C80* pLocal2 = (Object_1408A7C80*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = (short)pLocal2->a140[0];
#line 80 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver)");
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nLocal1))
    {
        return 0;
    }
    Object_1408A7C80_2* pLocal4 = (Object_1408A7C80_2*)((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, nLocal3));
    if (!pLocal4)
    {
        return 0;
    }
    int nLocal5 = (short)pLocal2->a140[1];
    if (nLocal5 < 0 || nLocal5 >= DataTablesGetNumMissileStats(nLocal1))
    {
        nLocal5 = -1;
    }
    void* pLocal6 = UnitGetEnemy((UNIT*)pArg1);
    if (pLocal6)
    {
        unsigned int nLocal7 = UnitGetGameY((UNIT*)pLocal6);
        unsigned int nLocal8 = UnitGetGameX((UNIT*)pLocal6);
        void* pLocal9 = UnitGetPath((UNIT*)pArg1);
        PATH_SetTargetPos((Object_1409E8EF0*)pLocal9, nLocal8, nLocal7);
        CUNIT_SetPathTargetToTargetUnit(pArg1, 1);
    }
    int nLocal10;
    int nLocal11;
    if (!sub_0000000140704960((UNIT*)pArg1, &nLocal10, &nLocal11))
    {
        return 0;
    }
    if (!pLocal6)
    {
        UNITS_UpdateDirectionAndSpeed((UNIT*)pArg1, nLocal10, nLocal11);
    }
    Object_1408A7C80_1 tLocal12;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal12)));
    memset(&tLocal12, 0, 152);
    tLocal12.n00 = 37;
    tLocal12.p08 = pArg1;
    tLocal12.n24 = UnitGetGameX((UNIT*)pArg1);
    tLocal12.n28 = UnitGetGameY((UNIT*)pArg1);
    tLocal12.n3C = nArg2;
    tLocal12.n40 = nArg3;
    tLocal12.n2C = nLocal10;
    tLocal12.n30 = nLocal11;
    int nLocal13 = GFXUTIL_GetMotionAZ((UNIT*)pArg1) + sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->a16C[0], nArg2, nArg3);
    int nLocal14 = pLocal4->a5C[1] + sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->a16C[1], nArg2, nArg3);
    int nLocal15 = pLocal4->n1A0 << 8;
    int nLocal16 = -nLocal13 << 1;
    if (nLocal14)
    {
        nLocal15 = nLocal15 / nLocal14;
        nLocal16 = nLocal16 / nLocal14;
    }
    int nLocal17 = 0;
    for (; nLocal17 < 1; ++nLocal17)
    {
        tLocal12.n20 = nLocal3;
        if (nLocal5 > 0 && sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 2))
        {
            tLocal12.n20 = nLocal5;
        }
        tLocal12.n38 = pLocal4->nC0 + ((int*)g_0000000145CA6400)[sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 5)];
        void* pLocal19 = sub_000000014061AB90((Object_14061AB90*)(&tLocal12), 0);
        if (!pLocal19)
        {
            continue;
        }
        PATH_SetNewDistance(UnitGetPath((UNIT*)pLocal19), *(unsigned char*)((char*)&nLocal14 + 0));
        sub_00000001409F9A70((UNIT*)pLocal19, nLocal15);
        MISSILE_SetTotalFrames((UNIT*)pLocal19, nLocal14);
        MISSILE_SetCurrentFrame((UNIT*)pLocal19, nLocal14);
        GFXUTIL_SetMotionVectorA(pLocal19, 0, 0, nLocal13);
        GFXUTIL_UpdateMotion((UNIT*)pLocal19, sub_0000000140369130());
        GFXUTIL_SetMotionVectorB((UNIT*)pLocal19, 0, 0, nLocal16, 1);
    }
    return 1;
}

// 0x00000001408A8170
int sub_00000001408A8170(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = sub_000000014089F2E0(pArg1, nArg2);
#line 176 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    int nLocal2;
    int nLocal3;
    if (!sub_0000000140704960(pArg1, &nLocal2, &nLocal3))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    UNIT* pLocal4 = (UNIT*)sub_000000014061A430(pArg1, nMissile, nArg2, nArg3, GetUnitCastId(pArg1));
    if (!pLocal4)
        return 0;
    int nLocal5 = MISSILE_GetTotalFrames(pLocal4);
    int nLocal6 = GFXUTIL_GetMotionAZ(pArg1) + sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&pLocal1->calc)[1]), nArg2, nArg3);
    int nLocal7 = nLocal5 != 0 ? -nLocal6 / nLocal5 : -nLocal6 / 2;
    GFXUTIL_SetMotionVectorA(pLocal4, 0, 0, nLocal6);
    GFXUTIL_SetMotionVectorB(pLocal4, 0, 0, nLocal7, 1);
    GFXUTIL_UpdateMotion(pLocal4, sub_0000000140369130());
    return 1;
}

// 0x00000001408A8390
int sub_00000001408A8390(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = sub_000000014089F2E0(pArg1, nArg2);
#line 221 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    if (pLocal1->n164 > 0)
        SOUNDINST_PlaySound(pLocal1->n164, nullptr, 0, 0, 0);
    return 1;
}

// 0x00000001408A8480
int sub_00000001408A8480(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = sub_000000014089F2E0(pArg1, nArg2);
#line 248 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(ver, nMissile));
    if (!pLocal2)
        return 0;
    int nDX = 0;
    int nDY = 0;
    sub_0000000140ADCE90(pArg1, &nDX, &nDY);
#line 260 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT(nDX || nDY);
    if (nDX == 0 && nDY == 0)
        return 0;
    void* pLocal3 = sub_0000000140705260(pArg1, nMissile, nArg2, nArg3, GetUnitCastId(pArg1));
    if (!pLocal3)
        return 0;
    int nLocal4 = sub_0000000140AE7410(ver, pLocal3, pArg1, (unsigned int)(pLocal2->dwRangeCalc), nMissile, nArg3);
    nLocal4 = nLocal4 < 1 ? 1 : nLocal4;
    int nLocal5 = sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&pLocal1->calc)[0]), nArg2, nArg3);
    int nLocal6 = nLocal5 * nLocal4;
    int nLocal7 = 1;
    int nLocal8 = nLocal7 * nLocal4;
    int nLocal9 = -nLocal8 * nDX;
    int nLocal10 = -nLocal8 * nDY;
    sub_00000001409D1500(&nLocal9, &nLocal10);
    int nLocal11 = nLocal7 * nDX;
    int nLocal12 = nLocal7 * nDY;
    sub_00000001409D1500(&nLocal11, &nLocal12);
    GFXUTIL_SetMotionVectorA(pLocal3, nLocal9, nLocal10, nLocal6);
    GFXUTIL_SetMotionVectorB((UNIT*)pLocal3, nLocal11, nLocal12, -nLocal5, 1);
    GFXUTIL_UpdateMotion((UNIT*)pLocal3, sub_0000000140369130());
    return 1;
}

// 0x00000001408A87A0
int sub_00000001408A87A0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = pLocal2->an140[0];
#line 309 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT_TEXT(nLocal3 >= -1 && nLocal3 < DataTablesGetNumMissileStats(nLocal1), "nMissile >= -1 && nMissile < DataTablesGetNumMissileStats(ver)");
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nLocal1))
        return 1;
    int nLocal4 = GetUnitCastId(pArg1);
    int nLocal5 = UnitGetGameY(pArg1);
    int nLocal6 = UnitGetGameX(pArg1);
    MISSILE_SubmitMissileRequest(pArg1, nLocal3, nLocal6, nLocal5, nArg2, nArg3, nLocal4, 0, 0);
    return 1;
}

// 0x00000001408A88F0
int sub_00000001408A88F0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = pLocal2->an140[1];
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nLocal1))
        return 1;
    int nLocal4 = GetUnitCastId(pArg1);
    int nLocal5 = UnitGetGameY(pArg1);
    int nLocal6 = UnitGetGameX(pArg1);
    void* pLocal7 = MISSILE_SubmitMissileRequest(pArg1, nLocal3, nLocal6, nLocal5, nArg2, 1, nLocal4, 0, 0);
    if (!pLocal7)
        return 0;
    return 1;
}

// 0x00000001408A8A20
int SKILLSEMON_CreateTargetMissile(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[1];
#line 361 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 1;
    void* pLocal2 = sub_0000000140705260(pArg1, nMissile, nArg2, 1, GetUnitCastId(pArg1));
    if (!pLocal2)
        return 0;
    UNIT* pLocal3 = UnitGetEnemy(pArg1);
    if (!pLocal3)
        return 1;
    sub_00000001405F0EB0(pLocal2);
    int nLocal4;
    int nLocal5;
    GFX_GetUnitCelOffsets(pLocal3, 14, &nLocal4, &nLocal5);
    GFXUTIL_SetMotionVectorA(pLocal2, nLocal4, 0, -nLocal5);
    return 1;
}

// 0x00000001408A8B80
int sub_00000001408A8B80(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    int nLocal3 = pLocal2->an140[0];
#line 472 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT_TEXT(nLocal3 >= -1 && nLocal3 < DataTablesGetNumMissileStats(nLocal1), "nMissile >= -1 && nMissile < DataTablesGetNumMissileStats(ver)");
    if (nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1))
        SKILLSEMON_CreateMissileRequest(pArg1, nLocal3, nArg2, nArg3, 0);
    nLocal3 = pLocal2->an140[1];
#line 479 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT_TEXT(nLocal3 >= -1 && nLocal3 < DataTablesGetNumMissileStats(nLocal1), "nMissile >= -1 && nMissile < DataTablesGetNumMissileStats(ver)");
    if (nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1))
    {
        int nLocal4 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->calc)[0]), nArg2, nArg3);
        sub_00000001408AABC0(pArg1, nLocal3, nLocal4, nArg2, nArg3, GetUnitCastId(pArg1));
    }
    return 1;
}

// 0x00000001408A8D50
int sub_00000001408A8D50(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = sub_000000014072E590(nLocal1, nArg2);
    int nLocal3 = sub_0000000140899E90(nLocal1, nArg2) * 1000 / 25;
    int nLocal4 = sub_00000001408AC0D0(nLocal1, nArg2) * 1000 / 25;
    int nLocal5 = sub_00000001408A0F50(nLocal1, nArg2) * 1000 / 25;
    sub_000000014048E7B0(nLocal2, (unsigned int)nLocal3, nLocal4, nLocal5);
    return 1;
}

// 0x00000001408A8E10
int sub_00000001408A8E10(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[1];
#line 527 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(ver, nMissile));
    if (!pLocal2)
        return 0;
    int nLocal3;
    int nLocal4;
    if (!sub_0000000140704960(pArg1, &nLocal4, &nLocal3))
        return 0;
    int nLocal5 = sub_00000001409A27E0(pArg1, nLocal4, nLocal3);
    nLocal5 = nLocal5 < 1 ? 1 : nLocal5;
    int nLocal6 = UnitGetGameX(pArg1);
    int nLocal7 = UnitGetGameY(pArg1);
    int nLocal8 = (nLocal4 - nLocal6) * 100 / nLocal5;
    int nLocal9 = (nLocal3 - nLocal7) * 100 / nLocal5;
    int nLocal10 = ((int*)&pLocal2->dwPar)[0] < 1 ? 1 : ((int*)&pLocal2->dwPar)[0];
    int nLocal11 = ((int*)&pLocal2->dwPar)[1] < 1 ? 1 : ((int*)&pLocal2->dwPar)[1];
    int nLocal12 = nLocal10;
    int nLocal13 = 0;
    for (; nLocal12 < nLocal5; nLocal12 += nLocal10, ++nLocal13)
    {
        int nLocal14 = nLocal6 + nLocal8 * nLocal12 / 100;
        int nLocal15 = nLocal7 + nLocal9 * nLocal12 / 100;
        UNIT* pLocal16 = (UNIT*)MISSILE_SubmitMissileRequest(pArg1, nMissile, nLocal14, nLocal15, nArg2, nArg3, GetUnitCastId(pArg1), 0, 0);
        if (!pLocal16)
            continue;
        bool bLocal17 = sub_00000001409FBE30(pArg1);
        D2DynamicPathStrc* pLocal18 = UnitGetPath(pLocal16);
        sub_00000001409E8B00(pLocal18, bLocal17);
        int nLocal19 = MISSILE_GetTotalFrames(pLocal16);
        MISSILE_SetTotalFrames(pLocal16, nLocal19 + nLocal13 * nLocal11);
        MISSILE_SetCurrentFrame(pLocal16, nLocal19 + nLocal13 * nLocal11);
        sub_0000000140AF1490(pLocal16, nLocal19 - nLocal13 * nLocal11);
        sub_00000001409F4060(pLocal16, 1);
    }
    nMissile = pLocal1->an140[0];
#line 573 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT_TEXT(nMissile >= -1 && nMissile < DataTablesGetNumMissileStats(ver), "nMissile >= -1 && nMissile < DataTablesGetNumMissileStats(ver)");
    if (nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver))
    {
        UNIT* pLocal20 = (UNIT*)sub_0000000140705260(pArg1, nMissile, nArg2, nArg3, GetUnitCastId(pArg1));
        if (!pLocal20)
            return 0;
        int nLocal21 = sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg2, nArg3);
        if (nLocal21 > 0)
            sub_00000001409F9A70(pLocal20, nLocal21);
        int nLocal22 = MISSILE_GetTotalFrames(pLocal20);
        MISSILE_SetTotalFrames(pLocal20, nLocal22 + nLocal13 * nLocal11);
        MISSILE_SetCurrentFrame(pLocal20, nLocal22 + nLocal13 * nLocal11);
        sub_0000000140AF1490(pLocal20, nLocal22 - nLocal13 * nLocal11);
        sub_00000001409F4060(pLocal20, 1);
    }
    return 1;
}

// 0x00000001408A93C0
int sub_00000001408A93C0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal3)
        return 0;
    D2SkillStrc* pLocal4 = pLocal3;
    int nLocal5 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->dwCalc)[1]), nArg2, nArg3);
    nLocal5 = nLocal5 < 1 ? 1 : nLocal5;
    pLocal4->nParam1 = sub_0000000140369110() + nLocal5 * 40;
    if (!StatsGetState(pArg1, 12))
        SKILLS_GetPassiveState(pArg1, 12, 1);
    return 1;
}

// 0x00000001408A94D0
int sub_00000001408A94D0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal3)
        return 0;
    D2SkillStrc* pLocal4 = pLocal3;
    if (sub_0000000140369110() > (*(unsigned int*)&pLocal4->nParam1))
    {
        SKILLS_GetPassiveState(pArg1, 12, 0);
        return 0;
    }
    UNIT* pLocal5 = (UNIT*)sub_0000000140718140(pArg1, nArg2, nArg3);
    if (!pLocal5)
        return 0;
    sub_00000001405F0EB0(pLocal5);
    int nLocal6 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->calc)[0]), nArg2, nArg3);
    GFXUTIL_SetMotionVectorA(pLocal5, 0, 0, nLocal6);
    GFXUTIL_SetMotionFlagMask(pLocal5, 1);
    UNITS_SetUnitFlag40(pArg1, 0);
    return 1;
}

// 0x00000001408A9610
int sub_00000001408A9610(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = UNITS_GetUsedSkill((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    Object_1408A9610* pLocal2 = (Object_1408A9610*)pLocal1;
    void* pLocal3 = UnitGetEnemy((UNIT*)pArg1);
    if (!pLocal3)
    {
        return 0;
    }
    pLocal2->n24 = UnitGetGameX((UNIT*)pLocal3);
    pLocal2->n28 = UnitGetGameY((UNIT*)pLocal3);
    return 1;
}

// 0x00000001408A96A0
int sub_00000001408A96A0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal3)
        return 0;
    D2SkillStrc* pLocal4 = pLocal3;
    int nLocal5 = pLocal4->nParam1;
    int nLocal6 = pLocal4->n28;
    if (nLocal5 == 0 || nLocal6 == 0)
        return 0;
    int nLocal7 = pLocal2->an140[0];
#line 729 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT_TEXT(nLocal7 >= -1 && nLocal7 < DataTablesGetNumMissileStats(nLocal1), "nMissile >= -1 && nMissile < DataTablesGetNumMissileStats(ver)");
    if (nLocal7 >= 0 && nLocal7 < DataTablesGetNumMissileStats(nLocal1))
    {
        UNIT* pLocal8 = (UNIT*)MISSILE_SubmitMissileRequest(pArg1, nLocal7, nLocal5, nLocal6, nArg2, nArg3, GetUnitCastId(pArg1), 0, 0);
        if (!pLocal8)
            return 0;
        if (pLocal2->n164 > 0)
            SOUNDINST_PlaySound(pLocal2->n164, pLocal8, 0, 0, 0);
    }
    nLocal7 = pLocal2->an140[1];
#line 743 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT_TEXT(nLocal7 >= -1 && nLocal7 < DataTablesGetNumMissileStats(nLocal1), "nMissile >= -1 && nMissile < DataTablesGetNumMissileStats(ver)");
    if (nLocal7 >= 0 && nLocal7 < DataTablesGetNumMissileStats(nLocal1))
        MISSILE_SubmitMissileRequest(pArg1, nLocal7, nLocal5, nLocal6, nArg2, nArg3, GetUnitCastId(pArg1), 0, 0);
    return 1;
}

// 0x00000001408A9930
int sub_00000001408A9930(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = UnitGetEnemy(pArg1);
    if (!pLocal2 || !sub_00000001409D7CB0(pLocal2))
        return 0;
    D2SkillStrc* pLocal3 = pLocal1;
    pLocal3->nParam1 = UnitGetGameX(pLocal2);
    pLocal3->n28 = UnitGetGameY(pLocal2);
    pLocal3->n2C = UnitGetClassEx(pLocal2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"), 775);
    return 1;
}

// 0x00000001408A99F0
int sub_00000001408A99F0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = pLocal2;
    int nLocal4 = pLocal3->nParam1;
    int nLocal5 = pLocal3->n28;
    if (nLocal4 == 0 || nLocal5 == 0)
        return 0;
    sub_00000001409F5730(pArg1, (unsigned int)nLocal4, (unsigned int)nLocal5);
    int nMissile = pLocal1->an140[0];
#line 809 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 1;
    MISSILE_SubmitMissileRequest(pArg1, nMissile, nLocal4, nLocal5, nArg2, nArg3, GetUnitCastId(pArg1), 0, 0);
    return 1;
}

// 0x00000001408A9B90
int sub_00000001408A9B90(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = sub_000000014089F2E0(pArg1, nArg2);
#line 1022 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    int nLocal2;
    int nLocal3;
    if (!sub_0000000140704960(pArg1, &nLocal3, &nLocal2))
        return 0;
    int nLocal4 = sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg2, nArg3);
    int nLocal5 = nLocal3 - UnitGetGameX(pArg1);
    int nLocal6 = nLocal2 - UnitGetGameY(pArg1);
    sub_00000001409DCC90(&nLocal5, &nLocal6);
    sub_00000001409DCD40(&nLocal5, &nLocal6);
    nLocal3 -= nLocal5 * nLocal4 / 2;
    nLocal2 -= nLocal6 * nLocal4 / 2;
    int nLocal7 = sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&pLocal1->dwCalc)[1]), nArg2, nArg3);
    D2MissileStrc tLocal8;
    memset(&tLocal8, 0, sizeof(D2MissileStrc));
    tLocal8.nFlags = 32;
    tLocal8.p08 = pArg1;
    tLocal8.p10 = pArg1;
    tLocal8.n3C = nArg2;
    tLocal8.n40 = nArg3;
    tLocal8.n20 = nMissile;
    tLocal8.n5C = nLocal7;
    for (int nLocal9 = 0; nLocal9 < nLocal4; ++nLocal9)
    {
        tLocal8.nDX = nLocal3;
        tLocal8.nDY = nLocal2;
        UNIT* pLocal10 = (UNIT*)sub_000000014061AB90(&tLocal8, 0);
        if (pLocal10)
            sub_0000000140718050(pLocal10, MISSILE_GetTotalFrames(pLocal10));
        nLocal3 += nLocal5;
        nLocal2 += nLocal6;
    }
    if (StatsGetState(pArg1, 12))
    {
        UNITS_SetAnimationFrame(pArg1, 8);
        UNITS_SetFrameCount(pArg1, 6);
    }
    return 1;
}

// 0x00000001408A9EE0
int sub_00000001408A9EE0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = sub_000000014089F2E0(pArg1, nArg2);
#line 1090 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    int nLocal2;
    int nLocal3;
    if (!sub_0000000140704960(pArg1, &nLocal3, &nLocal2))
        return 0;
    UNIT* pLocal4 = (UNIT*)sub_0000000140704FD0(pArg1, nMissile, nArg2, nArg3, GetUnitCastId(pArg1));
    if (!pLocal4)
        return 0;
    sub_0000000140AF4170(pLocal4, 0);
    int nLocal5 = nLocal3 - UnitGetGameX(pArg1);
    int nLocal6 = nLocal2 - UnitGetGameY(pArg1);
    sub_0000000140AF1A20(pLocal4, -nLocal6);
    sub_0000000140AF21A0(pLocal4, nLocal5);
    return 1;
}

// 0x00000001408AA060
int sub_00000001408AA060(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = sub_00000001408AC130(nLocal1, 285, nArg3);
    int nLocal3 = UnitGetGameX(pArg1);
    int nLocal4 = UnitGetGameY(pArg1);
    Object_1408AA060 tLocal5 = {};
    tLocal5.n00 = 0x3002;
    tLocal5.p10 = pArg1;
    tLocal5.n20 = nLocal3;
    tLocal5.n24 = nLocal4;
    tLocal5.n28 = nLocal2;
    Object_140AE6180 tLocal6;
    sub_000000014048CC60(&tLocal6);
    tLocal6.p18 = UnitGetRoom(pArg1);
    tLocal6.p20 = nullptr;
    tLocal6.p28 = &tLocal5;
    tLocal6.n30 = tLocal5.n00;
    tLocal6.n34 = nLocal3;
    tLocal6.n38 = nLocal4;
    tLocal6.n3C = nLocal2;
    UNITFINDS_InitializeUnitFindData(nLocal1, &tLocal6);
    Object_140AE6180* pLocal7 = &tLocal6;
    UNIT** pLocal8 = (UNIT**)sub_000000014048D3C0(pLocal7);
    for (UNIT** pLocal9 = (UNIT**)sub_000000014048D490(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        UNIT* pLocal10 = *pLocal8;
        int nLocal11 = GetUnitCastId(pArg1);
        int nLocal12 = UnitGetGameY(pLocal10);
        int nLocal13 = UnitGetGameX(pLocal10);
        UNIT* pLocal14 = (UNIT*)MISSILE_SubmitMissileRequest(pArg1, 587, nLocal13, nLocal12, nArg2, nArg3, nLocal11, 0, 0);
        if (pLocal14)
        {
            int nLocal15 = MISSILE_GetTotalFrames(pLocal14);
            nLocal15 = nLocal15 + (int)((unsigned long long)sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 20)) - 10;
            MISSILE_SetTotalFrames(pLocal14, nLocal15);
            MISSILE_SetCurrentFrame(pLocal14, nLocal15);
        }
    }
    int nLocal16 = 1;
    sub_000000014048CD00(&tLocal6);
    return nLocal16;
}

// 0x00000001408AA310
int sub_00000001408AA310(UNIT* pArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal1)
        return 0;
    D2Common_10235_PATH_UpdateRiderPath(pArg1, pLocal1);
    return 1;
}

// 0x00000001408AA360
int sub_00000001408AA360(UNIT* hUnit, int nArg2, int nArg3)
{
#line 864 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_MONSTER);
    if (UnitGetType(hUnit) != 1)
        return 0;
    Object_1409D5AE0* hSkill = (Object_1409D5AE0*)SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, 294, 0);
    if (!hSkill)
    {
        SKILLS_AssignSkill(hUnit, 294, 1, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp", 872);
        hSkill = (Object_1409D5AE0*)SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, 294, 0);
#line 874 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
        D2_ASSERT(hSkill);
        if (!hSkill)
            return 0;
    }
    Object_1409D5AE0* pLocal1 = hSkill;
    nArg2 = sub_00000001409D54B0(hSkill, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp", 882);
    nArg3 = SkillsGetLevel(hUnit, hSkill, 1, 0);
    int nLocal2 = pLocal1->n2C;
    ++pLocal1->n2C;
    int nLocal3 = nLocal2;
    int nLocal4 = pLocal1->n24;
    int nLocal5 = pLocal1->n28;
    int nLocal6 = 0;
    unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)hUnit);
    D2SkillsTxt* pLocal8 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal7, nArg2);
    if (!pLocal8)
        return 0;
    int nLocal9 = sub_0000000140AE7590(nLocal7, hUnit, (unsigned int)(((int*)&pLocal8->calc)[1]), nArg2, nArg3);
    if (nLocal3 >= nLocal9)
        nLocal6 = 1;
    int nLocal10 = sub_0000000140AE7590(nLocal7, hUnit, (unsigned int)(((int*)&pLocal8->calc)[1]), nArg2, nArg3);
    if (sub_00000001409A27E0(hUnit, nLocal4, nLocal5) >= nLocal10)
        nLocal6 = 1;
    int nLocal11 = -1;
    int nLocal12;
    D2MissilesTxt* pLocal13;
    switch ((int)UnitGetMode((UNIT const*)hUnit))
    {
    case 2:
        nLocal12 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hUnit)), 2);
        nLocal11 = pLocal8->an140[2] + nLocal12;
        break;
    case 1:
        if (nLocal6 != 0)
        {
            int nLocal14 = UnitGetGameY(hUnit);
            int nLocal15 = UnitGetGameX(hUnit);
            ROOM* pLocal16 = UnitGetRoom(hUnit);
            void* pLocal17 = sub_00000001409A2E60(nLocal7, pLocal16, nLocal15, nLocal14, (int(*)(bool,void*,void*))sub_00000001408AAE60, nullptr, 1, 448);
            if (pLocal17)
                sub_00000001406198A0(pLocal17, nullptr, 0);
        }
        nLocal11 = pLocal8->an140[3];
        break;
    case 8:
        pLocal13 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal7, 469));
        if (pLocal13)
        {
            int nLocal18 = pLocal13->n1C5 > 0 ? (pLocal13->n1A0 << 8) / (pLocal13->n1C5 << 4) : 0;
            if (nLocal3 > nLocal9 - nLocal18)
                pLocal1->n2C -= nLocal18;
        }
    default:
        nLocal6 = 0;
    }
    if (nLocal6 != 0 && nLocal11 > 0)
    {
        pLocal1->n24 = UnitGetGameX(hUnit);
        pLocal1->n28 = UnitGetGameY(hUnit);
        pLocal1->n2C = 0;
        SKILLSEMON_CreateMissileRequest(hUnit, nLocal11, nArg2, nArg3, 1);
    }
    return 1;
}

// 0x00000001408AA870
int sub_00000001408AA870(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    if (pLocal2->an140[1] < 0 || pLocal2->an140[1] >= DataTablesGetNumMissileStats(nLocal1))
        return 0;
    UNIT* pLocal3 = UnitGetEnemy(pArg1);
    if (!pLocal3)
        return 0;
    sub_000000014060FFE0(pLocal3, 3, 0);
    D2MissileStrc tLocal4;
    memset(&tLocal4, 0, sizeof(D2MissileStrc));
    tLocal4.n20 = pLocal2->an140[1];
    tLocal4.n3C = nArg2;
    tLocal4.n40 = nArg3;
    tLocal4.p08 = pLocal3;
    tLocal4.p10 = pLocal3;
    sub_000000014061AB90(&tLocal4, 0);
    return 1;
}

// 0x00000001408AA9E0
int sub_00000001408AA9E0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    UNITS_SetUnitFlag40(pArg1, 1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = sub_000000014089F2E0(pArg1, nArg2);
#line 1179 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    int nLocal2 = sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg2, nArg3);
    D2MissileStrc tLocal3;
    memset(&tLocal3, 0, sizeof(D2MissileStrc));
    tLocal3.nFlags = 3;
    tLocal3.p08 = pArg1;
    tLocal3.n24 = UnitGetGameX(pArg1);
    tLocal3.n28 = UnitGetGameY(pArg1);
    tLocal3.n3C = nArg2;
    tLocal3.n40 = nArg3;
    tLocal3.n20 = nMissile;
    tLocal3.n70 = 6;
    sub_0000000140704540(nLocal2, (Object_140704540*)(&tLocal3));
    return 1;
}

// 0x00000001408AABC0
static int sub_00000001408AABC0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    Object_1408AABC0 tLocal1;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal1)));
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 3;
    tLocal1.p08 = pArg1;
    tLocal1.n3C = nArg4;
    tLocal1.n40 = nArg5;
    tLocal1.n68 = nArg6;
    tLocal1.n20 = nArg2;
    tLocal1.n70 = 1;
    if (!sub_0000000140704960((UNIT*)pArg1, (int*)(&tLocal1.n24), (int*)(&tLocal1.n28)))
    {
        return 0;
    }
    int nLocal2 = 0;
    for (; nLocal2 < nArg3; ++nLocal2)
    {
        void* pLocal3 = &g_0000000145CA64A0[0];
        tLocal1.n2C = ((int*)pLocal3)[nLocal2 % 8];
        void* pLocal4 = &g_0000000145CA64A0[1];
        tLocal1.n30 = ((int*)pLocal4)[nLocal2 % 8];
        tLocal1.n74 = nLocal2;
        sub_000000014061AB90(&tLocal1, 0);
    }
    return 1;
}

// 0x00000001408AAD50
static int SKILLSEMON_CreateMissileRequest(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = GetUnitCastId(pArg1);
    int nLocal2 = UnitGetGameY(pArg1);
    int nLocal3 = UnitGetGameX(pArg1);
    UNIT* pLocal4 = (UNIT*)MISSILE_SubmitMissileRequest(pArg1, nArg2, nLocal3, nLocal2, nArg3, nArg4, nLocal1, 0, 0);
    if (!pLocal4)
        return 0;
    bool bLocal5 = sub_00000001409FBE30(pArg1);
    D2DynamicPathStrc* pLocal6 = UnitGetPath(pLocal4);
    PATH_SetDirection(pLocal6, bLocal5);
    sub_00000001409E9CF0(pLocal6, 0);
    if (nArg5 != 0)
        CUNIT_MarkUnitDead(pLocal4);
    return 1;
}

// 0x00000001408AAE60
static int sub_00000001408AAE60(unsigned char nArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetType(pArg2);
    if (nLocal1 != 3)
        return 0;
    if (UnitGetClassEx(pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"), 848) != 468)
        return 0;
    return 1;
}

