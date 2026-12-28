// Source/D2Client/Skills/SkillsNec.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 14 functions in the order the Debug program has them.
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
struct Object_1407074A0;
struct Object_1407074A0_1;
struct Object_14089A7F0;
struct Object_14089A7F0_1;
struct Object_14089A7F0_2;
struct Object_14089A7F0_3;
struct Object_14089A7F0_4;
struct Object_14089A7F0_5;
struct Object_14089A7F0_6;
struct Object_14089A7F0_7;
struct Object_14089B130;
struct Object_1409F3E10;
struct Room;

enum class Byte : unsigned char {};

struct Object_14089A7F0
{
    char _unk0x00[0x140];
    unsigned short a140[16];
    short n160;                         // 0x160
};
struct Object_14089A7F0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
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
struct Object_14089A7F0_2
{
    char _unk0x00[0x4];
    unsigned char a04[1];
};
struct Object_14089A7F0_3
{
    long long _unk0x00[8];
};
struct Object_14089A7F0_4
{
    char _unk0x00[0x3A];
    unsigned short a3A[33];
    int a7C[1];
};
struct Object_14089A7F0_5
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_14089A7F0_6
{
    void* p00;                          // 0x00
};
struct Object_14089A7F0_7
{
    float f00;                          // 0x00
};
struct Object_14089B130
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};




static int sub_000000014089B320(UNIT* pArg1, int nArg2, int nArg3, int nArg4);
static void* sub_000000014089B800(UNIT* pArg1);

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140899FB0
int sub_0000000140899FB0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[2];
#line 30 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsNec.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 1;
    void* pLocal2 = sub_0000000140704FD0(pArg1, nMissile, nArg2, nArg3, GetUnitCastId(pArg1));
    if (!pLocal2)
        return 1;
    return 1;
}

// 0x000000014089A0C0
int sub_000000014089A0C0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsNec.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    int nLocal2;
    int nLocal3;
    if (!sub_0000000140704960(pArg1, &nLocal3, &nLocal2))
        return 0;
    int nLocal4 = sub_0000000140AE7590(ver, pArg1, (unsigned int)(pLocal1->dwAuraRangeCalc), nArg2, nArg3) - 3;
    nLocal4 = nLocal4 < 2 ? 2 : nLocal4;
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
    sub_000000014039F370(pLocal6);
    void* pLocal7 = DLIGHTMAP_MakeLightEntry(pLocal6, 1, 1, 255, 255, 0, 0);
    if (pLocal7)
    {
        DLIGHTMAP_SetLightSize(pLocal7, nLocal4);
        UnitSetSfxData(pLocal6, pLocal7);
    }
    sub_0000000140AF10C0(pLocal6, (int)nMissile);
    sub_0000000140AF12B0(pLocal6, nLocal4);
    return 1;
}

// 0x000000014089A360
int sub_000000014089A360(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[2];
#line 164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsNec.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    return sub_000000014089B320(pArg1, nArg2, nArg3, nMissile);
}

// 0x000000014089A440
int sub_000000014089A440(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = UnitGetEnemy(pArg1);
    if (!pLocal2)
        return 0;
    if (!SkillsCheckRaisableCorpse(pLocal2, 0))
        return 0;
    D2SkillStrc* pLocal3 = pLocal1;
    pLocal3->nParam1 = UnitGetGameX(pLocal2);
    pLocal3->n28 = UnitGetGameY(pLocal2);
    return 1;
}

// 0x000000014089A4E0
int sub_000000014089A4E0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = sub_000000014089F2E0(pArg1, nArg2);
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsNec.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = pLocal2;
    D2MissileStrc tLocal4;
    memset(&tLocal4, 0, sizeof(D2MissileStrc));
    tLocal4.nFlags = 0x2001;
    tLocal4.p08 = pArg1;
    tLocal4.n3C = nArg2;
    tLocal4.n40 = nArg3;
    tLocal4.n20 = nMissile;
    tLocal4.n24 = pLocal3->nParam1;
    tLocal4.n28 = pLocal3->n28;
    sub_000000014061AB90(&tLocal4, 0);
    pLocal3->nParam1 = 0;
    pLocal3->n28 = 0;
    return 1;
}

// 0x000000014089A690
int sub_000000014089A690(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = UnitGetEnemy(pArg1);
    if (!pLocal2)
        return 0;
    if (pArg1 == UnitGetControl(UnitGetControlIndex()) && !sub_00000001409D7D60(pLocal2, 0))
        return 0;
    D2SkillStrc* pLocal3 = pLocal1;
    pLocal3->nParam1 = UnitGetGameX(pLocal2);
    pLocal3->n28 = UnitGetGameY(pLocal2);
    pLocal3->n2C = UnitGetClassEx(pLocal2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsNec.cpp"), 274);
    return 1;
}

// 0x000000014089A760
int sub_000000014089A760(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = pLocal1;
    int nLocal3 = pLocal2->nParam1;
    int nLocal4 = pLocal2->n28;
    int nLocal5 = pLocal2->n2C;
    return sub_000000014089A7F0(pArg1, nArg2, nArg3, nLocal3, nLocal4, nLocal5);
}

// 0x000000014089A7F0
int sub_000000014089A7F0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14089A7F0* pLocal2 = (Object_14089A7F0*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = (short)pLocal2->a140[0];
#line 296 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsNec.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver)");
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nLocal1))
    {
        return 0;
    }
    if (!nArg4 || !nArg5)
    {
        return 0;
    }
    Object_14089A7F0_2* pLocal4 = (Object_14089A7F0_2*)((void*)sub_00000001403A83B0(nLocal1, nArg6));
    if (!pLocal4)
    {
        return 0;
    }
    UNITS_SetUnitFlag40((UNIT*)pArg1, 1);
    Object_14089A7F0_1 tLocal5;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal5)));
    memset(&tLocal5, 0, 152);
    tLocal5.n00 = 0x2021;
    tLocal5.p08 = pArg1;
    tLocal5.p10 = pArg1;
    tLocal5.n2C = nArg4 + (int)(long long)((void*)sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 3)) - 1;
    tLocal5.n30 = nArg5 + (int)(long long)((void*)sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 3)) - 1;
    tLocal5.n24 = nArg4;
    tLocal5.n28 = nArg5;
    tLocal5.n3C = nArg2;
    tLocal5.n40 = nArg3;
    tLocal5.n20 = nLocal3;
    Object_14089A7F0_3 tLocal8 = {};
    Object_14089A7F0_4* pLocal6 = (Object_14089A7F0_4*)((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, nLocal3));
    if (pLocal4->a04[1] & ((int*)gdwBitMasks)[2])
    {
        void* pLocal7 = sub_000000014089BF10(&tLocal8);
        void* pLocal9 = sub_000000014089BF00(&tLocal8);
        sub_00000001407074A0(pArg1, (Object_1407074A0*)(&tLocal5), 0, 1, (Object_1407074A0_1*)pLocal9, pLocal7);
    }
    else
    {
        if (pLocal4->a04[1] & ((int*)gdwBitMasks)[3])
        {
            void* pLocal10 = sub_000000014089BF10(&tLocal8);
            void* pLocal11 = sub_000000014089BF00(&tLocal8);
            sub_00000001407074A0(pArg1, (Object_1407074A0*)(&tLocal5), 3, 3, (Object_1407074A0_1*)pLocal11, pLocal10);
            if ((short)pLocal6->a3A[0] > 0 && (short)pLocal6->a3A[0] < DataTablesGetNumMissileStats(nLocal1))
            {
                tLocal5.n20 = (short)pLocal6->a3A[0];
                sub_00000001407074A0(pArg1, (Object_1407074A0*)(&tLocal5), 2, 4, 0, 0);
            }
        }
        else
        {
            void* pLocal12 = sub_000000014089BF10(&tLocal8);
            void* pLocal13 = sub_000000014089BF00(&tLocal8);
            sub_00000001407074A0(pArg1, (Object_1407074A0*)(&tLocal5), 2, 2, (Object_1407074A0_1*)pLocal13, pLocal12);
            if ((short)pLocal6->a3A[1] > 0 && (short)pLocal6->a3A[1] < DataTablesGetNumMissileStats(nLocal1))
            {
                tLocal5.n20 = (short)pLocal6->a3A[1];
                sub_00000001407074A0(pArg1, (Object_1407074A0*)(&tLocal5), 1, 3, 0, 0);
            }
        }
    }
    int nLocal14 = pLocal6->a7C[0];
    Object_14089A7F0_5* pLocal15 = (Object_14089A7F0_5*)(&tLocal8);
    Object_14089A7F0_6* pLocal16 = (Object_14089A7F0_6*)pLocal15;
    void* pLocal17 = &pLocal15->n40;
    for (; pLocal16 != pLocal17; pLocal16 = pLocal16 + 1)
    {
        void* pLocal18 = pLocal16->p00;
        if (!pLocal18)
        {
            break;
        }
        Object_14089A7F0_7* pLocal19 = (Object_14089A7F0_7*)sub_0000000140AF7D60((UNIT*)pLocal18);
        pLocal19->f00 = (float)(nLocal14 * 40);
    }
    tLocal5.n24 = nArg4;
    tLocal5.n28 = nArg5;
    void* pLocal20 = 0;
    nLocal3 = (short)pLocal2->a140[1];
    if (nLocal3 > 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1))
    {
        tLocal5.n20 = nLocal3;
        pLocal20 = sub_000000014061AB90((Object_14061AB90*)(&tLocal5), 0);
    }
    nLocal3 = (short)pLocal2->a140[2];
    if (nLocal3 > 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1))
    {
        tLocal5.n40 = 2;
        tLocal5.n20 = nLocal3;
        sub_000000014061AB90((Object_14061AB90*)(&tLocal5), 0);
    }
    if (!UnitGetEnemy((UNIT*)pArg1) && pLocal20 && pLocal2->n160 > 0)
    {
        SOUNDINST_PlaySound(pLocal2->n160, (UNIT*)pLocal20, 0, 0, 0);
    }
    return 1;
}

// 0x000000014089AF50
int sub_000000014089AF50(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    ROOM* pLocal3 = UnitGetRoom(pArg1);
    if (!pLocal3)
        return 0;
    int nLocal4;
    int nLocal5;
    if (!sub_0000000140704960(pArg1, &nLocal4, &nLocal5))
        return 0;
    pLocal3 = COLLISION_GetRoomBySubTileCoordinates(pLocal3, nLocal4, nLocal5);
    if (!pLocal3)
        return 0;
    if (!(((unsigned char*)&pLocal2->anFlags)[1] & gdwBitMasks[0]) && DungeonTestRoomTown((Room*)pLocal3))
        return 0;
    return 1;
}

// 0x000000014089B040
int SKILLSNEC_CheckNecromancerSkill(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    UNIT* pLocal2 = UnitGetEnemy(pArg1);
    if (!pLocal2)
        return 0;
    if (UnitGetType(pLocal2) != 4)
        return 0;
    if (!sub_0000000140A45AB0(nLocal1, UnitGetClassEx((UNIT*)((Object_1409F3E10*)pLocal2), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsNec.cpp"), 559)))
        return 0;
    if (UnitGetMode((UNIT const*)pLocal2) != 3)
        return 0;
    if (!ITEMSDataTestFlagsDebug(pLocal2, 16, 567, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsNec.cpp"))
        return 0;
    if (!UnitGetRoom(pLocal2))
        return 0;
    if (sub_0000000140913120(pLocal2, nullptr))
        return 0;
    return 1;
}

// 0x000000014089B130
int sub_000000014089B130(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    UNIT* pLocal3 = (UNIT*)sub_000000014089B800(pArg1);
    if (!pLocal3)
        return 0;
    Object_14089B130* pLocal4 = (Object_14089B130*)((void*)sub_00000001403A83B0(nLocal1, UnitGetClassEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsNec.cpp", 637)));
    if (!pLocal4)
        return 0;
    int nLocal5 = pLocal2->an140[0];
    switch (Byte(pLocal4->n0C))
    {
    case Byte(1):
        nLocal5 = pLocal2->an140[1];
        break;
    case Byte(3):
        nLocal5 = pLocal2->an140[2];
    }
    if (nLocal5 < 0)
        return 1;
    if (nLocal5 >= DataTablesGetNumMissileStats(nLocal1))
        return 0;
    D2MissileStrc tLocal6;
    memset(&tLocal6, 0, sizeof(D2MissileStrc));
    tLocal6.nFlags = 0x2000;
    tLocal6.p08 = pArg1;
    tLocal6.p10 = pLocal3;
    tLocal6.n3C = nArg2;
    tLocal6.n40 = nArg3;
    tLocal6.n20 = nLocal5;
    void* pLocal7 = sub_000000014061AB90(&tLocal6, 0);
    if (!pLocal7)
        return 0;
    return 1;
}

// 0x000000014089B320
static int sub_000000014089B320(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1;
    int nLocal2;
    if (!sub_0000000140704960(pArg1, &nLocal1, &nLocal2))
        return 0;
    int nLocal3 = nLocal1 - UnitGetGameX(pArg1);
    int nLocal4 = nLocal2 - UnitGetGameY(pArg1);
    int nLocal5 = sub_00000001409A27E0(pArg1, nLocal1, nLocal2);
    nLocal5 = nLocal5 > 1 ? nLocal5 : 1;
    int nLocal6 = UnitGetGameX(pArg1) + (nLocal3 << 1) / nLocal5;
    int nLocal7 = UnitGetGameY(pArg1) + (nLocal4 << 1) / nLocal5;
    D2MissileStrc tLocal8;
    memset(&tLocal8, 0, sizeof(D2MissileStrc));
    tLocal8.nFlags = 3;
    tLocal8.n20 = nArg4;
    tLocal8.p08 = pArg1;
    tLocal8.n3C = nArg2;
    tLocal8.n40 = nArg3;
    tLocal8.n24 = nLocal6;
    tLocal8.n28 = nLocal7;
    tLocal8.nDX = nLocal3 * 5;
    tLocal8.nDY = nLocal4 * 5;
    UNIT* pLocal9 = (UNIT*)sub_000000014061AB90(&tLocal8, 0);
    if (!pLocal9)
        return 0;
    sub_00000001409E8B00(UnitGetPath(pLocal9), ((bool(*)(void*, int, int))sub_00000001409FBDE0)(pArg1, nLocal1, nLocal2));
    return 1;
}

// 0x000000014089B530
int sub_000000014089B530(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 432 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsNec.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    void* pLocal2 = ((void*)DATATBLS_GetMonStatsTxtRecord(ver, nArg6));
    if (!pLocal2)
        return 0;
    if (nArg4 == 0 || nArg5 == 0)
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    D2MissileStrc tLocal3;
    memset(&tLocal3, 0, sizeof(D2MissileStrc));
    tLocal3.nFlags = 0x2001;
    tLocal3.p08 = pArg1;
    tLocal3.n24 = nArg4;
    tLocal3.n28 = nArg5;
    tLocal3.n3C = nArg2;
    tLocal3.n40 = nArg3;
    tLocal3.n20 = nMissile;
    UNIT* pLocal4 = (UNIT*)sub_000000014061AB90(&tLocal3, 0);
    nMissile = pLocal1->an140[2];
    if (nMissile > 0 && nMissile < DataTablesGetNumMissileStats(ver))
    {
        tLocal3.n40 = 2;
        tLocal3.n20 = nMissile;
        sub_000000014061AB90(&tLocal3, 0);
    }
    nMissile = pLocal1->an140[1];
    if (pLocal4 && nMissile > 0 && nMissile < DataTablesGetNumMissileStats(ver))
        sub_000000014061A920(pLocal4, nMissile, 0, 2, 0);
    if (pLocal4 && !UnitGetEnemy(pArg1) && pLocal1->n160 > 0)
        SOUNDINST_PlaySound(pLocal1->n160, pLocal4, 0, 0, 0);
    return 1;
}

// 0x000000014089B800
static void* sub_000000014089B800(UNIT* pArg1)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    UNIT* pLocal2 = UnitGetEnemy(pArg1);
    if (!pLocal2)
        return nullptr;
    if (UnitGetType(pLocal2) != 1)
        return nullptr;
    if (!sub_00000001403A8D60(nLocal1, UnitGetClassEx(pLocal2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsNec.cpp"), 600), 8))
        return nullptr;
    if (!SkillsCheckRaisableCorpse(pLocal2, 0))
        return nullptr;
    if (!sub_00000001409F6620(pLocal2, 1, 1, 1, 1))
        return nullptr;
    return pLocal2;
}

