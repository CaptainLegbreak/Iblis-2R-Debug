// Source/D2Client/Skills/SkillsBar.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 27 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "D2Client/SkillsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2CharStatsTxt;
struct D2DynamicPathStrc;
struct Group_14072F360_7;
struct Group_14072FA10_12;
struct Group_1407305F0_9;
struct Item_14011C0A0;
struct Object_140391BE0;
struct Object_14051F280;
struct Object_14061AB90;
struct Object_1407210D0;
struct Object_14072F020;
struct Object_14072F020_2;
struct Object_14072F020_3;
struct Object_14072F360;
struct Object_14072F740_1;
struct Object_14072FA10;
struct Object_140730010_1;
struct Object_140730010_2;
struct Object_1407305F0_1;
struct Object_1407305F0_2;
struct Object_140730C20;
struct Object_140730C20_1;
struct Object_140730C20_2;
struct Object_140731360;
struct Object_1407316C0;
struct Object_140731730;
struct Object_1407317A0;
struct Object_1409E8A10;
struct Object_1409E97E0;
struct Room;
struct UNIT_in2F360;


struct D2CharStatsTxt
{
    char _unk0x00[0x3C];
    unsigned char n3C;                      // 0x3C
    unsigned char nRunSpeed;                // 0x3D
};
struct Group_14072F360_7
{
    int nLocal7;
    int nLocal8;
};
struct Group_14072FA10_12
{
    unsigned short nLocal12;
    unsigned short nLocal13;
};
struct Group_1407305F0_9
{
    int nLocal9;
    int nLocal10;
};
struct Object_1407210D0
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};
struct Object_14072F020
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14072F020_2
{
    char _unk0x00[0x4];
    unsigned char a04[1];
};
struct Object_14072F020_3
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x10];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x5C];
};
struct Object_14072F360
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x4];
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    unsigned char n34;                  // 0x34
};
struct Object_14072F740_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* _unk0x10[1];
};
struct Object_14072FA10
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    unsigned char n34;                  // 0x34
};
struct Object_140730010_1
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
};
struct Object_140730010_2
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_1407305F0_1
{
    int n00;                            // 0x00
};
struct Object_1407305F0_2
{
    int n00;                            // 0x00
};
struct Object_140730C20
{
    char _unk0x00[0x24];
    unsigned short n24;                 // 0x24
    char _unk0x26[0x2];
    unsigned short n28;                 // 0x28
};
struct Object_140730C20_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140730C20_2
{
    float f00;                          // 0x00
};
struct Object_140731360
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    unsigned char n34;                  // 0x34
};
struct Object_1407316C0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* _unk0x10[1];
};
struct Object_140731730
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* _unk0x10[1];
};
struct Object_1407317A0
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct UNIT_in2F360
{
    char _unk0x00[0xB9];
    unsigned char nB9;                  // 0xB9
    char _unk0xBA[0x1A];
    unsigned short nD4;                 // 0xD4
    unsigned short nD6;                 // 0xD6
};




static int SKILLS_AdjustTargetPosition(void* pArg1, int nArg2, int nArg3, Object_1407305F0_1* pArg4, Object_1407305F0_2* pArg5);
static int SKILLSBAR_CanTargetRoom(UNIT* pArg1, int nArg2, int nArg3, int nArg4);
static void SKILLSBAR_LeapBounceFromTarget(UNIT* pArg1, D2SkillStrc* pArg2, int nArg3, int nArg4);
static void SKILLSBAR_EndLeapPath(UNIT* pArg1, int nArg2, int nArg3);
static int SKILLSBAR_UpdateLeap(void* pArg1, void* pArg2, int nArg3);
static void sub_00000001407316C0(void* pArg1, D2SkillStrc* pArg2);
static void sub_0000000140731730(void* pArg1, D2SkillStrc* pArg2);
static void sub_0000000140731820(UNIT* pArg1, D2SkillStrc* pArg2, int nArg3, int* pArg4);

extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014072E630
void sub_000000014072E630(UNIT* pArg1)
{
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg1);
    int nLocal2 = PATH_GetFootprintCollisionMaskExported(pLocal1);
    int nLocal3 = UnitGetType(pArg1) == 1 ? 256 : 128;
    if (nLocal2 == nLocal3)
        return;
    D2SkillStrc* pLocal4 = UNITS_GetUsedSkill(pArg1);
    D2SkillStrc* pLocal5 = pLocal4;
    int nLocal6 = pLocal5 ? pLocal5->nParam1 : UnitGetGameX(pArg1);
    int nLocal7 = pLocal5 ? pLocal5->n28 : UnitGetGameY(pArg1);
    int nLocal8 = PATH_GetUnitCollisionPattern(pArg1);
    ROOM* pLocal9 = UnitGetRoom(pArg1);
    COLLISION_ResetMaskWithPattern(pLocal9, nLocal6, nLocal7, nLocal8, (unsigned int)nLocal3);
    sub_000000014039E770(pArg1, nLocal6, nLocal7, 0);
    SKILLSBAR_EndLeapPath(pArg1, nLocal6, nLocal7);
}

// 0x000000014072E790
int sub_000000014072E790(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* pLocal1 = (D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg1, nArg2, 0);
    if (pLocal1)
    {
        int nLocal2 = !UnitGetType(pArg1) ? 1 : 0;
        int nLocal3 = nLocal2 != 0 ? 0x1C09 : 0x3C01;
        int nLocal4 = nLocal2 != 0 ? 128 : 256;
        D2DynamicPathStrc* pLocal5 = UnitGetPath(pArg1);
        int nLocal6 = pLocal1->nParam1;
        int nLocal7 = pLocal1->n28;
        int nLocal8 = PATH_GetUnitCollisionPattern(pArg1);
        ROOM* pLocal9 = UnitGetRoom(pArg1);
        COLLISION_ResetMaskWithPattern(pLocal9, nLocal6, nLocal7, nLocal8, (unsigned int)nLocal4);
        PATH_SetFootprintCollisionMask(pLocal5, nLocal4);
        PATH_SetMoveTestCollisionMask(pLocal5, nLocal3);
        SKILLS_SetFlags(pLocal1, 0);
    }
    StopByKey_140178AF0(sub_00000001404AFE40(pArg1, 0x9E3));
    return 1;
}

// 0x000000014072E900
void sub_000000014072E900(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = UnitGetPath((UNIT*)pArg1);
    if (!pLocal1)
    {
        return;
    }
    int nLocal2 = ((bool(*)(void*))PATH_GetDirection)(pLocal1);
    int nLocal3;
    if (nArg3)
    {
        nLocal3 = (nLocal2 + 21) % 64;
    }
    else
    {
        nLocal3 = (nLocal2 + 42) % 64;
    }
    PATH_SetDirection((D2DynamicPathStrc*)pLocal1, *(unsigned char*)((char*)&nLocal3 + 0));
    int nLocal6;
    int nLocal7;
    if (sub_00000001416CC9D0())
    {
        int nLocal4 = UNITS_GetPrecisionY((UNIT*)pArg1);
        int nLocal5 = UNITS_GetPrecisionX((UNIT*)pArg1);
        sub_00000001411354D0(nLocal5, nLocal4, 0, &nLocal6, &nLocal7, 0);
        int nLocal8 = sub_00000001403F3050();
        int nLocal9 = nLocal6;
        nLocal6 = nLocal9 + nLocal8;
        int nLocal10 = sub_00000001403F3070();
        int nLocal11 = nLocal7;
        nLocal7 = nLocal11 + nLocal10;
    }
    else
    {
        nLocal6 = UNITS_GetClientCoordX((UNIT const*)pArg1);
        nLocal7 = UNITS_GetClientCoordY((UNIT const*)pArg1);
    }
    int nLocal12 = !UnitGetType((UNIT*)pArg1);
    sub_000000014053B0F0(pArg1, nArg2, nLocal6, nLocal7, nLocal12, 0);
    PATH_SetDirection((D2DynamicPathStrc*)pLocal1, *(unsigned char*)((char*)&nLocal2 + 0));
}

// 0x000000014072EB10
int sub_000000014072EB10(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = UnitGetEnemy((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    UNITS_SetUnitFlag40((UNIT*)pArg1, 1);
    sub_000000014060FFE0(pLocal1, 5, 0);
    return 1;
}

// 0x000000014072EB70
int sub_000000014072EB70(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, (unsigned int)(((int*)&pLocal2->calc)[0]), nArg2, nArg3);
    sub_0000000140707C40((UNIT*)pArg1, nLocal3);
    return 1;
}

// 0x000000014072EC10
int sub_000000014072EC10(UNIT* pArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    D2DynamicPathStrc* pLocal2 = UnitGetPath(pArg1);
    int nLocal3 = pArg1->hAnimSequence ? UnitGetSeqCurrentFrame(pArg1) : UNITS_GetCurrentSequenceFrame((UNIT const*)pArg1);
    int nLocal4 = sub_00000001409DCB60(pArg1, nLocal3);
    if (nLocal3 < nLocal4)
        SOUNDINST_PlaySound(sub_00000001404B01C0(pArg1, UNITS_GetHitClass(pArg1)), pArg1, 4, 0, 0);
    else
    {
        UNITS_SetUnitFlag40(pArg1, 1);
        int nLocal5 = sub_0000000140707C10(pArg1);
        int nLocal6 = -1;
        if (pLocal1)
            nLocal6 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 109);
        pLocal1 = (UNIT*)SKILLS_ScanFindUnit(pArg1, 0, 0, nLocal5, 0x100003, nLocal6, nullptr);
        if (pLocal1)
            UNITS_SetTargetUnitForDynamicUnit(pArg1, pLocal1);
    }
    if (pLocal1 && pLocal2)
    {
        int nLocal7 = UnitGetGameY(pLocal1);
        int nLocal8 = UnitGetGameX(pLocal1);
        PATH_SetDirectionToPoint(pLocal2, nLocal8, nLocal7, 0);
    }
    return 1;
}

// 0x000000014072EDD0
int sub_000000014072EDD0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    UNIT* pLocal2 = Weapon(pArg1);
    if (!pLocal2)
        return 0;
    ITEMS_CheckIfThrowable(pLocal2);
    int nLocal3 = UnitGetSeqCurrentFrame(pArg1);
    if (nLocal3 >= 9)
        UNITS_SetUnitFlag40(pArg1, 1);
    if (!ITEMS_CheckIfThrowable(pLocal2) && sub_0000000140912590(pLocal2, 125, 0))
        return 0;
    int nLocal4 = ITEMS_GetMissileType(pLocal2);
    if (nLocal4 <= 0 || nLocal4 >= DataTablesGetNumMissileStats(nLocal1))
        return 0;
    if (ITEMSIsA(pLocal2, 38))
    {
        if (!MISSILE_SubmitOffsetRequest(pArg1, nLocal4, 0, 0, 0, 0, nArg2, nArg3, GetUnitCastId(pArg1), 0))
            return 0;
    }
    else
        sub_0000000140704FD0(pArg1, nLocal4, nArg2, nArg3, GetUnitCastId(pArg1));
    return 1;
}

// 0x000000014072EF60
int sub_000000014072EF60(UNIT* pArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    if (!pLocal1)
        return 0;
    if (!sub_00000001409D7CF0(pLocal1))
        return 0;
    return 1;
}

// 0x000000014072EFB0
int sub_000000014072EFB0(UNIT* pArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    if (!pLocal1)
        return 0;
    if (!sub_00000001409F89E0(pLocal1))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    sub_000000014060FFE0(pLocal1, 5, 0);
    return 1;
}

// 0x000000014072F020
int sub_000000014072F020(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    void* pLocal3 = UnitGetEnemy((UNIT*)pArg1);
    if (!pLocal3)
    {
        return 0;
    }
    if (!sub_00000001409F89E0((UNIT*)pLocal3))
    {
        return 0;
    }
    UNITS_SetUnitFlag40((UNIT*)pArg1, 1);
    Object_14072F020 tLocal4;
    tLocal4.n00 = UnitGetGameX((UNIT*)pLocal3);
    tLocal4.n04 = UnitGetGameY((UNIT*)pLocal3);
    void* pLocal5 = UnitGetRoom((UNIT*)pLocal3);
    if (!pLocal5)
    {
        return 0;
    }
    pLocal5 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal5, tLocal4.n00, tLocal4.n04);
    if (!pLocal5)
    {
        return 0;
    }
    pLocal5 = COLLISION_FindFreeSpotWithStep((ROOM*)pLocal5, (D2CoordStrc*)(&tLocal4), 2, 0x1000, 1);
    if (!pLocal5)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pLocal3) != 1)
    {
        return 0;
    }
    int nLocal6 = (short)((unsigned short*)&pLocal2->an140)[0];
    Object_14072F020_2* pLocal7 = (Object_14072F020_2*)((void*)sub_00000001403A83B0(nLocal1, UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 272)));
    if (!pLocal7)
    {
        return 0;
    }
    if (pLocal7->a04[1] & ((int*)gdwBitMasks)[3])
    {
        nLocal6 = (short)((unsigned short*)&pLocal2->an140)[2];
    }
    else
    {
        if (pLocal7->a04[1] & ((int*)gdwBitMasks)[2])
        {
            nLocal6 = (short)((unsigned short*)&pLocal2->an140)[1];
        }
    }
#line 285 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp"
    D2_ASSERT_TEXT(nLocal6 >= 0 && nLocal6 < DataTablesGetNumMissileStats(nLocal1), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver)");
    if (nLocal6 < 0 || nLocal6 >= DataTablesGetNumMissileStats(nLocal1))
    {
        return 0;
    }
    Object_14072F020_3 tLocal8;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal8)));
    memset(&tLocal8, 0, 152);
    tLocal8.n00 = 0x2001;
    tLocal8.p08 = pArg1;
    tLocal8.n3C = nArg2;
    tLocal8.n40 = nArg3;
    tLocal8.n20 = nLocal6;
    tLocal8.n24 = tLocal4.n00;
    tLocal8.n28 = tLocal4.n04;
    sub_000000014061AB90((Object_14061AB90*)(&tLocal8), 0);
    tLocal8.n20 = 115;
    sub_000000014061AB90((Object_14061AB90*)(&tLocal8), 0);
    return 1;
}

// 0x000000014072F360
int sub_000000014072F360(UNIT* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = UNITS_GetUsedSkill((UNIT*)((UNIT_in2F360*)((UNIT_in2F360*)pArg1)));
    if (!pLocal1)
    {
        return 0;
    }
    if ((void*)((UNIT_in2F360*)pArg1) == ((UNIT_in2F360*)UnitGetControl(UnitGetControlIndex())) && sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 469) == nArg2)
    {
        int nLocal2 = SKILLS_GetFlags((D2SkillStrc*)pLocal1);
        if (nLocal2 & 1)
        {
            return 0;
        }
    }
    int nLocal3 = UnitGetType((UNIT*)((UNIT_in2F360*)((UNIT_in2F360*)pArg1))) == 1;
    Object_14072F360* pLocal4 = (Object_14072F360*)pLocal1;
    pLocal4->n34 = 0;
    int nLocal6;
    int nLocal5;
    if (nLocal3)
    {
        if (((UNIT_in2F360*)pArg1)->nB9)
        {
            pLocal4->n18 = ((UNIT_in2F360*)pArg1)->nD4;
            pLocal4->n1C = ((UNIT_in2F360*)pArg1)->nD6;
        }
        else
        {
            pLocal4->n18 = UnitGetGameX((UNIT*)((UNIT_in2F360*)((UNIT_in2F360*)pArg1)));
            pLocal4->n1C = UnitGetGameY((UNIT*)((UNIT_in2F360*)((UNIT_in2F360*)pArg1)));
        }
#line 498 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp"
        D2_ASSERT_TEXT(!((UNIT_in2F360*)UnitGetEnemy((UNIT*)((UNIT_in2F360*)pArg1))), "UnitGetEnemy(hUnit) == nullptr");
        if (!sub_0000000140704960((UNIT*)((UNIT_in2F360*)((UNIT_in2F360*)pArg1)), &nLocal5, &nLocal6))
        {
            return 0;
        }
        Group_14072F360_7 tGroup7;
        tGroup7.nLocal7 = nLocal5;
        tGroup7.nLocal8 = nLocal6;
        int nLocal9 = GetCachedSizeX((UNIT*)((UNIT_in2F360*)((UNIT_in2F360*)pArg1)));
        void* pLocal10 = UnitGetRoom((UNIT*)((UNIT_in2F360*)((UNIT_in2F360*)pArg1)));
        void* pLocal11 = COLLISION_FindFreeSpotWithStep((ROOM*)pLocal10, (D2CoordStrc*)(&tGroup7.nLocal7), nLocal9, 0x3C01, 0);
        if (!pLocal11)
        {
            return 0;
        }
        nLocal5 = tGroup7.nLocal7;
        nLocal6 = tGroup7.nLocal8;
    }
    else
    {
        if (!sub_0000000140704960((UNIT*)((UNIT_in2F360*)((UNIT_in2F360*)pArg1)), &nLocal5, &nLocal6))
        {
            return 0;
        }
        if (!SKILLSBAR_CanTargetRoom((UNIT*)((UNIT_in2F360*)((UNIT_in2F360*)pArg1)), nArg2, nLocal5, nLocal6))
        {
            return 0;
        }
        if (!SKILLS_AdjustTargetPosition(((UNIT_in2F360*)pArg1), nArg2, nArg3, (Object_1407305F0_1*)(&nLocal5), (Object_1407305F0_2*)(&nLocal6)))
        {
            return 0;
        }
    }
    int nLocal12 = nLocal6;
    int nLocal13 = nLocal5;
    void* pLocal14 = UnitGetRoom((UNIT*)((UNIT_in2F360*)((UNIT_in2F360*)pArg1)));
    void* pLocal15 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal14, nLocal13, nLocal12);
    int nLocal16 = PATH_GetUnitCollisionPattern((UNIT*)((UNIT_in2F360*)((UNIT_in2F360*)pArg1)));
    int nLocal17 = nLocal6;
    int nLocal18 = nLocal5;
    sub_0000000140A364D0(pLocal15, nLocal18, nLocal17, nLocal16, 128);
    pLocal4->n24 = nLocal5;
    pLocal4->n28 = nLocal6;
    if (nLocal3)
    {
        void* pLocal19 = ((UNIT_in2F360*)UnitGetEnemy((UNIT*)((UNIT_in2F360*)pArg1)));
        if (pLocal19)
        {
            pLocal4->n2C = UnitGetType((UNIT*)((UNIT_in2F360*)pLocal19));
            pLocal4->n30 = UnitGetIdEx((UNIT*)((UNIT_in2F360*)pLocal19), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 544);
        }
    }
    SKILLS_SetFlags((D2SkillStrc*)pLocal1, 0x1080);
    sub_0000000140707A60((UNIT*)((UNIT_in2F360*)((UNIT_in2F360*)pArg1)));
    return 1;
}

// 0x000000014072F740
int sub_000000014072F740(void* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* pLocal1 = (D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId((UNIT*)pArg1, nArg2, 0);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = SKILLS_GetFlags(pLocal1);
    unsigned char nLocal3 = 0;
    if (nLocal2 & 256)
    {
        nLocal3 = SKILLSBAR_UpdateLeap(pArg1, pLocal1, 1) ? true : false;
        if (nLocal3)
        {
            sub_00000001407316C0(pArg1, pLocal1);
        }
        else
        {
            if (!(nLocal2 & 2))
            {
                return 0;
            }
        }
    }
    if (nLocal2 & 2)
    {
        if (!nLocal3 && nLocal2 & 256)
        {
            UNITS_SetSequenceSpeed((UNIT*)pArg1, 1);
            GFXUTIL_SetMotionVectorA(pArg1, 0, 0, 0);
            LogWrite("SkillsBar", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 955, "sBarDoLeap, Restoring anim state due to early abort flag");
            sub_00000001407316C0(pArg1, pLocal1);
        }
        unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
        bool nLocal5 = UnitGetType((UNIT*)pArg1) == 1;
        short nLocal6 = nLocal5 ? sub_00000001403A8E10(nLocal4, sub_00000001403A8EA0((UNIT*)pArg1)) : (short)-1;
        if (nLocal6 == 78 && nLocal3)
        {
            return 1;
        }
        SKILLSBAR_EndLeapPath((UNIT*)pArg1, pLocal1->nParam1, pLocal1->n28);
        SKILLS_SetFlags(pLocal1, 0);
        return 1;
    }
    if (nLocal2 & 128)
    {
        sub_0000000140730BD0((UNIT*)pArg1, pLocal1);
        sub_0000000140730C20(pArg1, pLocal1);
        Object_14072F740_1 tLocal7;
        sub_00000001407210D0((Object_1407210D0*)(&tLocal7));
        tLocal7.p00 = pArg1;
        tLocal7.n08 = pLocal1->pSkillsTxt->n00;
        tLocal7.n0C = 1;
        void* pLocal8 = sub_0000000140721DF0(sub_0000000140A2E750());
        sub_0000000140721CC0(pLocal8, &tLocal7);
        return 1;
    }
    if (UnitGetType((UNIT*)pArg1) != 1)
    {
        SKILLS_SetFlags(pLocal1, 0x1000);
    }
    return 1;
}

// 0x000000014072FA10
int sub_000000014072FA10(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = SKILLS_GetHighestLevelSkillFromUnitAndId((UNIT*)pArg1, nArg2, 0);
    if (!pLocal1)
    {
        return 0;
    }
    if (pArg1 == UnitGetControl(UnitGetControlIndex()) && sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 0x409) == nArg2)
    {
        int nLocal2 = SKILLS_GetFlags((D2SkillStrc*)pLocal1);
        if (nLocal2 & 1)
        {
            return 0;
        }
    }
    void* pLocal3 = UnitGetEnemy((UNIT*)pArg1);
    int nLocal4 = 0;
    int nLocal5 = 0;
    if (!SKILLS_CheckIfCanLeapTo((UNIT*)pArg1, (UNIT*)pLocal3, &nLocal4, &nLocal5, 0))
    {
        int nLocal6 = sub_00000001409F6A00(pArg1, pLocal3);
        if (pLocal3 && UNITS_IsInMeleeRange((UNIT*)pArg1, (UNIT*)pLocal3, nLocal6, 0))
        {
            return sub_00000001407317A0(pArg1, pLocal3);
        }
        if (UnitGetType((UNIT*)pArg1) != 1)
        {
            UNITSND_PlayPlayerSpeech(pArg1, 20);
        }
        return 0;
    }
    void* pLocal7 = UnitGetRoom((UNIT*)pArg1);
    if (!pLocal7)
    {
        return 0;
    }
    void* pLocal8 = UnitGetPath((UNIT*)pArg1);
    unsigned short nLocal9 = *(unsigned short*)((char*)&nLocal4 + 0);
    unsigned short nLocal10 = *(unsigned short*)((char*)&nLocal5 + 0);
    int nLocal11 = PATH_GetUnitCollisionPattern((UNIT*)pArg1);
    Group_14072FA10_12 tGroup12;
    tGroup12.nLocal12 = (unsigned short)UnitGetGameY((UNIT*)pArg1);
    tGroup12.nLocal13 = (unsigned short)UnitGetGameX((UNIT*)pArg1);
    void* pLocal14 = sub_00000001409E8D60((D2DynamicPathStrc*)pLocal8);
    if (!sub_0000000140A35960(pLocal14, tGroup12.nLocal13, tGroup12.nLocal12, &nLocal9, &nLocal10, nLocal11, 0))
    {
        return 0;
    }
    int nLocal15 = PATH_GetUnitCollisionPattern((UNIT*)pArg1);
    sub_0000000140A364D0(pLocal7, nLocal4, nLocal5, nLocal15, 128);
    Object_14072FA10* pLocal16 = (Object_14072FA10*)pLocal1;
    pLocal16->n34 = 0;
    pLocal16->n24 = nLocal4;
    pLocal16->n28 = nLocal5;
    if (pLocal3)
    {
        pLocal16->n2C = UnitGetType((UNIT*)pLocal3);
        pLocal16->n30 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 0x449);
    }
    else
    {
        pLocal16->n2C = 6;
    }
    SKILLS_SetFlags((D2SkillStrc*)pLocal1, 0x1080);
    sub_0000000140707A60((UNIT*)pArg1);
    return 1;
}

// 0x000000014072FD20
int sub_000000014072FD20(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* pLocal1 = (D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg1, nArg2, 0);
    if (!pLocal1)
        return 0;
    int nLocal2 = 0;
    int nLocal3 = SKILLS_GetFlags(pLocal1);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    unsigned char nLocal5 = 0;
    if (nLocal3 & 0x100)
    {
        nLocal5 = SKILLSBAR_UpdateLeap(pArg1, pLocal1, 1) ? true : false;
        if (nLocal5)
        {
            if (!UnitGetType(pArg1))
            {
                int nLocal6 = sub_000000014089F2E0(pArg1, nArg2);
                if (nLocal6 >= 0 && nLocal6 < DataTablesGetNumMissileStats(nLocal4))
                    sub_0000000140704C80(pArg1, pArg1, nLocal6, -1, nArg2, nArg3, GetUnitCastId(pArg1), 0);
            }
            sub_0000000140731820(pArg1, pLocal1, nArg3, (int*)(&nLocal2));
        }
        else if (!(nLocal3 & 2))
            return nLocal2;
    }
    if (nLocal3 & 2)
    {
        if (!nLocal5)
        {
            UNITS_SetSequenceSpeed(pArg1, 1);
            GFXUTIL_SetMotionVectorA(pArg1, 0, 0, 0);
            LogWrite((char const*)"SkillsBar", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 0x4B5, (char const*)"sBarDoLeapAttack, Restoring anim state due to early abort flag");
            sub_0000000140731820(pArg1, pLocal1, nArg3, (int*)(&nLocal2));
        }
        SKILLSBAR_EndLeapPath(pArg1, pLocal1->nParam1, pLocal1->n28);
        SKILLS_SetFlags(pLocal1, 0);
        return 1;
    }
    if (nLocal3 & 0x80)
    {
        sub_0000000140730BD0(pArg1, pLocal1);
        sub_0000000140730C20(pArg1, pLocal1);
        Object_1407210D0 tLocal7;
        sub_00000001407210D0(&tLocal7);
        tLocal7.p00 = pArg1;
        tLocal7.n08 = *(*(short**)&pLocal1->pSkillsTxt);
        tLocal7.n0C = 1;
        void* pLocal8 = sub_0000000140721DF0(sub_0000000140A2E750());
        sub_0000000140721CC0(pLocal8, &tLocal7);
        return 1;
    }
    SKILLS_SetFlags(pLocal1, 0x1000);
    return nLocal2;
}

// 0x0000000140730010
int sub_0000000140730010(UNIT* hUnit, int nArg2, int nArg3)
{
#line 1292 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_PLAYER || UnitGetType(hUnit) == UNIT_MONSTER);
    if (UnitGetType(hUnit) && UnitGetType(hUnit) != 1)
        return 0;
    D2SkillStrc* pLocal1 = (D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, nArg2, 0);
    D2DynamicPathStrc* pLocal2 = UnitGetPath(hUnit);
    if (!pLocal1 || !pLocal2)
        return 0;
    int nLocal3;
    if (hUnit == UnitGetControl(UnitGetControlIndex()) && sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 0x51A) == nArg2 && (nLocal3 = SKILLS_GetFlags(pLocal1)) & 1)
        return 0;
    int nLocal4;
    int nLocal5;
    if (!sub_0000000140704960(hUnit, &nLocal5, &nLocal4))
        return 0;
    UNIT* pLocal6 = UnitGetEnemy(hUnit);
    int nLocal7 = sub_00000001409F6A00(hUnit, pLocal6);
    if (pLocal6 && UNITS_IsInMeleeRange(hUnit, pLocal6, nLocal7, nullptr))
        return sub_00000001407317A0(hUnit, pLocal6);
    int nLocal8 = !UnitGetType(hUnit) ? 1 : 0;
    if (pLocal6 && nLocal8 != 0)
        PATH_SetTargetPos(pLocal2, nLocal5, nLocal4);
    int nLocal9 = nLocal8 != 0 ? sub_00000001409EAE00() : 7;
    int nLocal10 = nLocal8 != 0 ? 0x1C09 : 0x3C01;
    int nLocal11 = nLocal8 != 0 ? 128 : 256;
    int nLocal12 = 0xC01;
    PATH_SetMoveTestCollisionMask(pLocal2, nLocal12);
    PATH_SetType(pLocal2, nLocal9);
    if (!sub_0000000140707D00(hUnit, pLocal2))
    {
        PATH_SetMoveTestCollisionMask(pLocal2, nLocal10);
        return 0;
    }
    unsigned char nLocal13 = UnitGetGameVersion((UNIT const*)hUnit);
    if (nLocal8 != 0)
    {
        D2CharStatsTxt* pLocal14 = (D2CharStatsTxt*)((void*)sub_000000014038E4C0(nLocal13, UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 0x54D)));
        if (pLocal14)
            PATH_SetVelocity(pLocal2, pLocal14->n3C << 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 0x550);
    }
    else
    {
        Object_140730010_1* pLocal15 = (Object_140730010_1*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal13, UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 0x555)));
        PATH_SetVelocity(pLocal2, pLocal15->n68 << 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 0x556);
    }
    nLocal12 &= -2049;
    PATH_SetMoveTestCollisionMask(pLocal2, nLocal12);
    Object_140730010_2* pLocal16;
    int nLength = PATH_GetPathPoints((Object_1409E8A10*)pLocal2, (void**)(&pLocal16));
#line 1376 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp"
    D2_ASSERT(nLength);
    if (nLength == 0)
    {
        PATH_SetMoveTestCollisionMask(pLocal2, nLocal10);
        return 0;
    }
    nLocal5 = pLocal16[nLength - 1].n00;
    nLocal4 = pLocal16[nLength - 1].n02;
    int nLocal17 = PATH_GetUnitCollisionPattern(hUnit);
    int nLocal18 = nLocal4;
    int nLocal19 = nLocal5;
    ROOM* pLocal20 = UnitGetRoom(hUnit);
    sub_0000000140A364D0(pLocal20, nLocal19, nLocal18, nLocal17, nLocal11);
    SKILLS_SetFlags(pLocal1, 1);
    D2SkillStrc* pLocal21 = pLocal1;
    pLocal21->nParam1 = nLocal5;
    pLocal21->n28 = nLocal4;
    sub_0000000140707C40(hUnit, 0);
    sub_0000000140707A60(hUnit);
    return 1;
}

// 0x0000000140730520
int sub_0000000140730520(UNIT* pArg1, int nArg2, int nArg3)
{
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg1);
    D2SkillStrc* pLocal2 = (D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg1, nArg2, 0);
    if (!pLocal2 || !pLocal1)
        return 0;
    int nLocal3 = 3;
    int nLocal4 = 5;
    int nLocal5 = SKILLS_GetFlags(pLocal2);
    int nLocal6 = 3;
    if ((nLocal5 & nLocal6) == nLocal6)
        sub_000000014072E790(pArg1, nArg2, 0);
    else if (nLocal5 & 1)
    {
        UNITS_SetAnimationFrame(pArg1, 3);
        UNITS_SetFrameCount(pArg1, 5);
    }
    return 1;
}

// 0x00000001407305F0
static int SKILLS_AdjustTargetPosition(void* pArg1, int nArg2, int nArg3, Object_1407305F0_1* pArg4, Object_1407305F0_2* pArg5)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = UnitGetGameX((UNIT*)pArg1);
    int nLocal4 = UnitGetGameY((UNIT*)pArg1);
    int nLocal5 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, (*(unsigned int*)&pLocal2->dwAuraRangeCalc), nArg2, nArg3);
    int nLocal6 = sub_00000001409A27E0((UNIT*)pArg1, pArg4->n00, pArg5->n00);
    nLocal6 = nLocal6 > 1 ? nLocal6 : 1;
    int nLocal7;
    int nLocal8;
    if (nLocal6 > nLocal5)
    {
        nLocal7 = pArg4->n00 - nLocal3;
        nLocal8 = pArg5->n00 - nLocal4;
        pArg4->n00 = nLocal3 + nLocal7 * nLocal5 / nLocal6;
        pArg5->n00 = nLocal4 + nLocal8 * nLocal5 / nLocal6;
    }
    nLocal7 = pArg5->n00 - nLocal4;
    nLocal7 = (nLocal7 > -2 ? nLocal7 : -2) < 2 ? (nLocal7 > -2 ? nLocal7 : -2) : 2;
    nLocal8 = nLocal3 - pArg4->n00;
    nLocal8 = (nLocal8 > -2 ? nLocal8 : -2) < 2 ? (nLocal8 > -2 ? nLocal8 : -2) : 2;
    Group_1407305F0_9 tGroup9;
    tGroup9.nLocal9 = pArg4->n00;
    tGroup9.nLocal10 = pArg5->n00;
    int nLocal11 = 3;
    while (nLocal11)
    {
        void* pLocal12 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom((UNIT*)pArg1), tGroup9.nLocal9, tGroup9.nLocal10);
        pLocal12 = COLLISION_FindFreeSpotWithStep((ROOM*)pLocal12, (D2CoordStrc*)(&tGroup9.nLocal9), GetCachedSizeX((UNIT*)pArg1), 0x1C09, 1);
        int nLocal13 = tGroup9.nLocal9;
        int nLocal14 = tGroup9.nLocal10;
        if (pLocal12 && !sub_0000000140A35850(pLocal12, nLocal13, nLocal14, PATH_GetUnitCollisionPattern((UNIT*)pArg1), 0x1C09) && SKILLS_TestLine(nLocal3, nLocal4, nLocal13, nLocal14, pLocal12, 0x804))
        {
            nLocal6 = sub_00000001409A27E0((UNIT*)pArg1, nLocal13, nLocal14);
            if (nLocal6 <= nLocal5)
            {
                void* pLocal15 = UnitGetPath((UNIT*)pArg1);
                unsigned short nLocal16 = (unsigned short)nLocal13;
                unsigned short nLocal17 = (unsigned short)nLocal14;
                int nLocal18 = PATH_GetUnitCollisionPattern((UNIT*)pArg1);
                void* pLocal19 = sub_00000001409E8D60((D2DynamicPathStrc*)pLocal15);
                if (sub_0000000140A35960(pLocal19, (unsigned short)nLocal3, (unsigned short)nLocal4, &nLocal16, &nLocal17, nLocal18, 0))
                {
                    pArg4->n00 = nLocal13;
                    pArg5->n00 = nLocal14;
                    return 1;
                }
            }
        }
        --nLocal11;
        if (nLocal11 == 2)
        {
            tGroup9.nLocal9 = pArg4->n00 + nLocal7;
            tGroup9.nLocal10 = pArg5->n00 + nLocal8;
        }
        else
        {
            if (nLocal11 == 1)
            {
                tGroup9.nLocal9 = pArg4->n00 - nLocal7;
                tGroup9.nLocal10 = pArg5->n00 - nLocal8;
            }
        }
    }
    if (!UnitGetType((UNIT*)pArg1))
    {
        UNITSND_PlayPlayerSpeech(pArg1, 20);
    }
    return 0;
}

// 0x0000000140730AF0
static int SKILLSBAR_CanTargetRoom(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    ROOM* pLocal3 = UnitGetRoom(pArg1);
    if (!pLocal3)
        return 0;
    pLocal3 = COLLISION_GetRoomBySubTileCoordinates(pLocal3, nArg3, nArg4);
    if (!pLocal3)
        return 0;
    if (!(((unsigned char*)&pLocal2->anFlags)[1] & gdwBitMasks[0]) && DungeonTestRoomTown((Room*)pLocal3))
        return 0;
    return 1;
}

// 0x0000000140730BD0
int sub_0000000140730BD0(UNIT* pArg1, void* pArg2)
{
    if (sub_00000001409D98F0(pArg1, pArg2))
    {
        sub_0000000140707D00(pArg1, (D2DynamicPathStrc*)(UnitGetPath(pArg1)));
        return 1;
    }
    return 0;
}

// 0x0000000140730C20
void sub_0000000140730C20(void* pArg1, void* hSkill)
{
#line 578 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp"
    D2_ASSERT_TEXT(hSkill, "hSkill");
    if (!hSkill)
    {
        return;
    }
    Object_140730C20* pLocal1 = (Object_140730C20*)hSkill;
    if (!pLocal1)
    {
        return;
    }
    void* hPath = UnitGetPath((UNIT*)pArg1);
#line 589 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp"
    D2_ASSERT_TEXT(hPath, "hPath");
    if (!hPath)
    {
        return;
    }
    float fLocal3 = (float)PATH_GetVelocity((D2DynamicPathStrc*)hPath);
    if (!sub_0000000140732870(fLocal3))
    {
#line 600 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp"
        D2_ASSERT_TEXT(sub_0000000140732870(fLocal3), "bcIsZeroSafe(pathVelocity)");
        return;
    }
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal5;
    sub_0000000140391BE0((UNIT*)pArg1, (D2ScreenPosStrc*)((Object_140391BE0*)(&pLocal5)));
    unsigned short nLocal6 = pLocal1->n24;
    unsigned short nLocal7 = pLocal1->n28;
    Object_140730C20_1 tLocal8;
    tLocal8.n00 = nLocal6;
    tLocal8.n02 = nLocal7;
    void* pLocal9 = sub_0000000140B085C0(*(int*)((char*)&tLocal8 + 0));
    void* pLocal10 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal9), (Object_140388C40_2*)(&pLocal5));
    float fLocal11 = sub_0000000140508E30((Object_140508E30*)(&pLocal10));
    float fLocal12 = 4096.0f;
    float fLocal13 = fLocal11 * 4096.0f / fLocal3;
    fLocal13 -= 0.5f;
    fLocal13 = 1.0f > fLocal13 ? 1.0f : fLocal13;
    bool nLocal14 = UnitGetType((UNIT*)pArg1) == 1;
    short nLocal15 = nLocal14 ? sub_00000001403A8E10(nLocal4, sub_00000001403A8EA0((UNIT*)pArg1)) : (short)-1;
    float fLocal16 = nLocal15 == 78 ? 100000.0f : 300000.0f;
    float fLocal17 = 800.0f;
    float fLocal18 = 10000.0f;
    float fLocal19 = 2.0f * fLocal16 / (fLocal13 * fLocal13 * 0.25f);
    fLocal19 = ((Object_140730C20_2*)sub_00000001404ED230(&fLocal19, &fLocal17, &fLocal18))->f00;
    int nLocal20 = (int)fLocal19;
    int nLocal21 = 0;
    int nLocal22 = 0;
    int nLocal23 = (int)(fLocal19 * fLocal13 * 0.5f);
    sub_00000001405F0EB0(pArg1);
    GFXUTIL_SetMotionVectorD((UNIT*)pArg1, 0, 0, -nLocal20, 0);
    sub_00000001405F1570((UNIT*)pArg1, nLocal21, nLocal22, nLocal23);
}

// 0x0000000140731000
static void SKILLSBAR_LeapBounceFromTarget(UNIT* pArg1, D2SkillStrc* pArg2, int nArg3, int nArg4)
{
    D2DynamicPathStrc* hPath = UnitGetPath(pArg1);
#line 658 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp"
    D2_ASSERT(hPath);
    if (!hPath)
        return;
    D2SkillStrc* pLocal1 = pArg2;
    if (!pLocal1)
        return;
    if (pLocal1->n18 != 0 && pLocal1->n1C != 0)
    {
        nArg3 += nArg3 - pLocal1->n18;
        nArg4 += nArg4 - pLocal1->n1C;
    }
    else
        return;
    SKILLS_SetFlags(pArg2, 1);
    UNITS_SetAnimationFrame(pArg1, 12);
    UNITS_SetFrameCount(pArg1, UNITS_GetFrameCount((UNIT const*)pArg1) + 1);
    sub_00000001409EA000(pArg1, 0);
    sub_0000000140A658C0(hPath);
    PATH_SetNewDistance(hPath, 5);
    PATH_SetStepNum(hPath, (unsigned char)true);
    PATH_SetPathTarget(hPath, nullptr);
    ROOM* pLocal2 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(pArg1), nArg3, nArg4);
    if (pLocal2 && DungeonTestRoomTown((Room*)pLocal2))
        return;
    PATH_SetTargetPos(hPath, nArg3, nArg4);
    PATH_SetType(hPath, 11);
    PATH_SetDist((Object_1409E97E0*)hPath, 5);
    sub_0000000140707D00(pArg1, hPath);
}

// 0x00000001407311C0
static void SKILLSBAR_EndLeapPath(UNIT* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UnitGetType(pArg1) == 1 ? 1 : 0;
    D2DynamicPathStrc* hPath = UnitGetPath(pArg1);
    ROOM* hRoom = UnitGetRoom(pArg1);
#line 711 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp"
    D2_ASSERT(hPath && hRoom);
    if (!hPath || !hRoom)
        return;
    if (nLocal1 != 0)
    {
        if (nArg2 != 0 && nArg3 != 0)
            COLLISION_ResetMaskWithPattern(hRoom, nArg2, nArg3, PATH_GetUnitCollisionPattern(pArg1), (unsigned int)256);
        PATH_SetFootprintCollisionMask(hPath, 256);
        PATH_SetMoveTestCollisionMask(hPath, 0x3C01);
        PATH_SetType(hPath, 2);
    }
    else
    {
        if (nArg2 != 0 && nArg3 != 0)
            COLLISION_ResetMaskWithPattern(hRoom, nArg2, nArg3, PATH_GetUnitCollisionPattern(pArg1), (unsigned int)128);
        PATH_SetFootprintCollisionMask(hPath, 128);
        PATH_SetMoveTestCollisionMask(hPath, 0x1C09);
        PATH_SetType(hPath, sub_00000001409EAE00());
    }
    if (UnitIsDead(pArg1))
        sub_00000001409E8340(pArg1, 0);
}

// 0x0000000140731360
static int SKILLSBAR_UpdateLeap(void* pArg1, void* pArg2, int nArg3)
{
    Object_140731360* pLocal1 = (Object_140731360*)pArg2;
    if (!pLocal1)
    {
        return 0;
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal3 = pLocal1->n24;
    int nLocal4 = pLocal1->n28;
    int nLocal5 = UnitGetType((UNIT*)pArg1) == 1;
    short nLocal6 = nLocal5 ? sub_00000001403A8E10(nLocal2, sub_00000001403A8EA0((UNIT*)pArg1)) : (short)-1;
    unsigned char nLocal7 = SKILLS_GetFlags((D2SkillStrc*)pArg2) & 2 ? true : false;
    if (!nLocal7 && pLocal1->n34)
    {
        sub_000000014072E630((UNIT*)pArg1);
        pLocal1->n34 = 0;
        nLocal7 = 1;
    }
    if (nLocal7)
    {
        SKILLSBAR_EndLeapPath((UNIT*)pArg1, nLocal3, nLocal4);
        GFXUTIL_SetMotionVectorA(pArg1, 0, 0, 0);
        if (sub_0000000140336790())
        {
            int nLocal8 = sub_000000014039CF70((UNIT*)pArg1);
            if (nLocal8 != -1)
            {
                void* pLocal9 = sub_000000014051D4C0();
                sub_000000014051F280((Object_14051F280*)pLocal9, nLocal8, 5, sub_00000001409D54B0(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 785));
            }
        }
        if (nArg3)
        {
            sub_000000014053BCA0(pArg1, 80, 2, 0, 0, 0, 0);
        }
        if (nLocal5)
        {
            SOUNDINST_PlaySound(sub_00000001404B02C0((UNIT*)pArg1, 1), (UNIT*)pArg1, 0, 0, 0);
            if (nLocal6 == 78)
            {
                SKILLSBAR_LeapBounceFromTarget((UNIT*)pArg1, (D2SkillStrc*)pArg2, nLocal3, nLocal4);
            }
        }
        else
        {
            SOUNDINST_PlaySound(sub_00000001404B02C0((UNIT*)pArg1, 1), (UNIT*)pArg1, 0, 0, 0);
            SOUNDINST_PlaySound(0x9D5, (UNIT*)pArg1, 0, 0, 0);
        }
        UNITS_SetSequenceSpeed((UNIT*)pArg1, 1);
        return 1;
    }
    else
    {
        if (nLocal5)
        {
            int nLocal10 = 0;
            if (nLocal6 == 78)
            {
                nLocal10 = 8;
            }
            else
            {
                if (nLocal6 == 540)
                {
                    if ((unsigned int)sub_00000001409A27E0((UNIT*)pArg1, nLocal3, nLocal4) < 2)
                    {
                        nLocal10 = 12;
                    }
                    else
                    {
                        nLocal10 = 10;
                    }
                }
            }
            UNITS_SetAnimationFrame((UNIT*)pArg1, nLocal10);
        }
        else
        {
            UNITS_SetAnimationFrame((UNIT*)pArg1, 10);
        }
        UNITS_SetSequenceSpeed((UNIT*)pArg1, 0);
        return 0;
    }
}

// 0x00000001407316C0
static void sub_00000001407316C0(void* pArg1, D2SkillStrc* pArg2)
{
    Object_1407316C0 tLocal1;
    sub_00000001407210D0((Object_1407210D0*)(&tLocal1));
    tLocal1.p00 = pArg1;
    tLocal1.n08 = pArg2->pSkillsTxt->n00;
    tLocal1.n0C = 2;
    void* pLocal2 = sub_0000000140721DF0(sub_0000000140A2E750());
    sub_0000000140721CC0(pLocal2, &tLocal1);
}

// 0x0000000140731730
static void sub_0000000140731730(void* pArg1, D2SkillStrc* pArg2)
{
    Object_140731730 tLocal1;
    sub_00000001407210D0((Object_1407210D0*)(&tLocal1));
    tLocal1.p00 = pArg1;
    tLocal1.n08 = pArg2->pSkillsTxt->n00;
    tLocal1.n0C = 3;
    void* pLocal2 = sub_0000000140721DF0(sub_0000000140A2E750());
    sub_0000000140721CC0(pLocal2, &tLocal1);
}

// 0x00000001407317A0
int sub_00000001407317A0(void* pArg1, void* pArg2)
{
    Object_1407317A0* pLocal1 = (Object_1407317A0*)sub_00000001409D4A50(pArg1, 0, -1);
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->n30;
    pLocal1->n30 = 5;
    int nLocal3 = SKILLS_RaiseTargetUnitEvent(pArg1, (UNIT*)pArg2);
    pLocal1->n30 = nLocal2;
    return nLocal3;
}

// 0x0000000140731820
static void sub_0000000140731820(UNIT* pArg1, D2SkillStrc* pArg2, int nArg3, int* pArg4)
{
    D2SkillStrc* pLocal1 = pArg2;
    int nLocal2 = pLocal1->n2C;
    int nLocal3 = pLocal1->n30;
    void* pLocal4 = nullptr;
    if (nLocal2 != 6)
        pLocal4 = UnitGetFromId(nLocal3, nLocal2);
    if (!pLocal4)
    {
        int nLocal5 = sub_0000000140707C10(pArg1);
        pLocal4 = SKILLS_ScanFindUnit(pArg1, 0, 0, nLocal5, 0x100583, -1, nullptr);
    }
    if (pLocal4)
    {
        UNITS_SetTargetUnitForDynamicUnit(pArg1, pLocal4);
        CUNIT_SetPathTargetToTargetUnit(pArg1, 0);
        SOUNDINST_PlaySound(sub_00000001404B01C0(pArg1, UNITS_GetHitClass(pArg1)), pArg1, 0, 0, 0);
        *pArg4 = 1;
        sub_00000001407316C0(pArg1, pArg2);
        return;
    }
    UNITS_SetFrameCount(pArg1, 4);
    sub_0000000140731730(pArg1, pArg2);
}

