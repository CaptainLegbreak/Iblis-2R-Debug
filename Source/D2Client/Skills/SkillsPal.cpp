// Source/D2Client/Skills/SkillsPal.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 10 functions in the order the Debug program has them.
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

struct D2AnimSeqTxt;
struct D2CharStatsTxt;
struct D2DynamicPathStrc;
struct Object_1407210D0;
struct Object_14072C830;
struct Object_14072D380_2;
struct Room;


struct D2CharStatsTxt
{
    char _unk0x00[0x3C];
    unsigned char n3C;                      // 0x3C
    unsigned char nRunSpeed;                // 0x3D
};
struct Object_1407210D0
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};
struct Object_14072C830
{
    char _unk0x00[0x140];
    unsigned short a140[22];
    int a16C[1];
};
struct Object_14072D380_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int _unk0x14;
};

extern char g_0000000145C82758[];   // 0x0000000145C82758
extern int g_0000000145C82730[];   // 0x0000000145C82730



static void* sub_000000014072DC30(void* pArg1, int nArg2);


// 0x000000014072C430
void SKILLSPAL_DrawMotionTrail(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(pArg1);
#line 268 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return;
    int nLocal1 = UNITS_GetClientCoordX((UNIT const*)pArg1);
    int nLocal2 = UNITS_GetClientCoordY((UNIT const*)pArg1);
    int nLocal3 = 0;
    int nLocal4 = 0;
    sub_00000001409E7A80(pArg1, &nLocal3, &nLocal4);
    if (nArg3 != 0 && nLocal4 < 0)
        return;
    if (nArg3 == 0 && nLocal4 >= 0)
        return;
    int nLocal5 = 0;
    int nLocal6 = sub_000000014041DF40(nLocal3);
    int nLocal7 = sub_000000014041DF40(nLocal4);
    if (nLocal6 > nLocal7)
        nLocal5 = (nLocal7 + nLocal6 * 2) / 2;
    else
        nLocal5 = (nLocal6 + nLocal7 * 2) / 2;
    if (nLocal5 == 0)
        nLocal5 = 1;
    int nLocal8 = nLocal3 * 15 / nLocal5;
    int nLocal9 = nLocal4 * 15 / nLocal5;
    int nLocal10 = sub_00000001416CC9D0();
    D2SkillStrc* pLocal11 = hSkill;
    int nLocal12 = UNITS_GetCurrentSequenceFrame((UNIT const*)pArg1);
    int nLocal13 = nLocal12;
    int nLocal14 = pLocal11->nParam1;
    for (int nLocal15 = 0; nLocal15 < nLocal14; ++nLocal15)
    {
        int nLocal16 = 0;
        int nLocal17 = 0;
        --nLocal13;
        if (nLocal13 < 0)
            nLocal13 += 8;
        sub_00000001409F5610(pArg1, nLocal13);
        if (nLocal10 != 0)
        {
            int nLocal18 = UNITS_GetPrecisionY(pArg1);
            int nLocal19 = UNITS_GetPrecisionX(pArg1);
            sub_00000001411354D0(nLocal19, nLocal18, 0, &nLocal16, &nLocal17, 0);
            int nLocal20 = sub_00000001403F3050();
            int nLocal21 = nLocal16;
            nLocal16 = nLocal21 + nLocal20;
            int nLocal22 = sub_00000001403F3070();
            int nLocal23 = nLocal17;
            nLocal17 = nLocal23 + nLocal22;
        }
        else
        {
            nLocal16 = nLocal1;
            nLocal17 = nLocal2;
        }
        if (nArg3 != 0)
        {
            nLocal16 -= nLocal8 * (nLocal14 - nLocal15);
            nLocal17 -= nLocal9 * (nLocal14 - nLocal15);
        }
        else
        {
            nLocal16 -= nLocal8 * (nLocal15 + 1);
            nLocal17 -= nLocal9 * (nLocal15 + 1);
        }
        sub_000000014053B0F0(pArg1, nArg2, nLocal16, nLocal17, 1, 0);
    }
    sub_00000001409F5610(pArg1, nLocal12);
}

// 0x000000014072C7D0
void sub_000000014072C7D0(UNIT* pUnit, int nSkillId)
{
    D2SkillStrc* pSkill = SKILLS_GetHighestLevelSkillFromUnitAndId(pUnit, nSkillId, 0);
    const int nFlags = SKILLS_GetFlags(pSkill);
    if (nFlags & 1)
    {
        SKILLS_SetFlags(pSkill, nFlags | 2);
    }
}

// 0x000000014072C830
int sub_000000014072C830(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14072C830* pLocal2 = (Object_14072C830*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = (short)pLocal2->a140[0];
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nLocal1))
    {
        return 0;
    }
    UNITS_SetUnitFlag40((UNIT*)pArg1, 1);
    if (!UnitGetEnemy((UNIT*)pArg1))
    {
        return 0;
    }
    void* pLocal4 = UnitGetPath((UNIT*)pArg1);
    if (!pLocal4)
    {
        return 0;
    }
    int nLocal5;
    if (PATH_GetVelocity((D2DynamicPathStrc*)pLocal4))
    {
        nLocal5 = sub_00000001409FBE30((UNIT*)pArg1) / 8;
    }
    else
    {
        nLocal5 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 8);
    }
    nLocal5 = (nLocal5 + 4) % 8;
    nLocal5 = nLocal5 + sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 3) - 1 & 7;
    int nLocal6 = UnitGetGameX((UNIT*)pArg1) + g_0000000145C82730[nLocal5];
    int nLocal7 = UnitGetGameY((UNIT*)pArg1) + ((int*)g_0000000145C82758)[nLocal5];
    int nLocal8 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->a16C[0], nArg2, nArg3);
    if (nLocal8 > 0)
    {
        nLocal3 += sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), nLocal8);
    }
    MISSILE_SubmitOwnerRequest((UNIT*)pArg1, nLocal3, nLocal6, nLocal7, nArg2, nArg3, GetUnitCastId((UNIT*)pArg1), 0, 0);
    return 1;
}

// 0x000000014072CAA0
int sub_000000014072CAA0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = sub_000000014089F2E0(pArg1, nArg2);
#line 93 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    int nLocal2;
    int nLocal3;
    if (!sub_0000000140704960(pArg1, &nLocal3, &nLocal2))
        return 0;
    D2MissileStrc tLocal4;
    memset(&tLocal4, 0, sizeof(D2MissileStrc));
    tLocal4.nFlags = 32;
    tLocal4.p08 = pArg1;
    tLocal4.p10 = pArg1;
    tLocal4.nDX = nLocal3;
    tLocal4.nDY = nLocal2;
    tLocal4.n3C = nArg2;
    tLocal4.n40 = nArg3;
    tLocal4.n20 = nMissile;
    UNIT* pLocal5 = (UNIT*)sub_000000014061AB90(&tLocal4, 0);
    if (!pLocal5)
        return 0;
    D2DynamicPathStrc* pLocal6 = UnitGetPath(pLocal5);
    if (!pLocal6)
        return 0;
    PATH_SetType(pLocal6, 14);
    PATH_CalculatePath(pLocal6, pLocal5, 0, 1);
    return 1;
}

// 0x000000014072CCA0
int sub_000000014072CCA0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = sub_000000014089F2E0(pArg1, nArg2);
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    UNIT* pLocal2 = UnitGetEnemy(pArg1);
    if (!pLocal2)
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
    if (!pLocal4)
        return 0;
    sub_0000000140AF1D20(pLocal4, UnitGetType(pLocal2));
    sub_0000000140AF23A0(pLocal4, UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp", 176));
    return 1;
}

// 0x000000014072CE90
int SKILLSPAL_StartCharge(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(pArg1);
#line 367 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3;
    if (sub_00000001409D54B0(hSkill, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp", 378) == nArg2 && pArg1 == UnitGetControl(UnitGetControlIndex()) && (nLocal3 = SKILLS_GetFlags(hSkill)) & 1)
        return 0;
    D2DynamicPathStrc* pLocal4 = UnitGetPath(pArg1);
    if (!pLocal4)
        return 0;
    UNIT* pLocal5 = UnitGetEnemy(pArg1);
    if (!UnitGetType(pArg1))
    {
        int nLocal6 = sub_00000001409F6A00(pArg1, pLocal5);
        if (pLocal5 && UNITS_IsInMeleeRange(pArg1, pLocal5, nLocal6, nullptr))
            return SKILLS_RaiseTargetUnitEvent(pArg1, pLocal5);
    }
    if (!UnitGetType(pArg1))
    {
        if (pLocal2->an158[0] > 0)
            SOUNDINST_PlaySound(pLocal2->an158[0], pArg1, 0, 0, 0);
    }
    else if (UnitGetType(pArg1) == 1)
    {
        int nLocal7 = sub_00000001408C6710(pArg1, nArg2);
        if (nLocal7 > 0)
            SOUNDINST_PlaySound(nLocal7, pArg1, 0, 0, 0);
    }
    D2SkillStrc* pLocal8 = hSkill;
    if (pLocal5 && !StatsGetState(pLocal5, 54))
    {
        pLocal8->n2C = UnitGetType(pLocal5);
        pLocal8->n30 = UnitGetIdEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp", 424);
    }
    else
    {
        pLocal8->n2C = 6;
        pLocal8->n30 = 0;
    }
    int nLocal9 = 256;
    pLocal8->n28 = 7;
    if (!UnitGetType(pArg1))
    {
        D2CharStatsTxt* pLocal10 = (D2CharStatsTxt*)sub_000000014038E4C0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp", 443));
        if (pLocal10)
            nLocal9 = pLocal10->nRunSpeed << 8;
    }
    else
    {
        D2MonStatsTxt* pLocal11 = (D2MonStatsTxt*)DATATBLS_GetMonStatsTxtRecord(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp", 451));
        if (pLocal11)
        {
            nLocal9 = pLocal11->nRunSpeed << 8;
            if (UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp", 455) == 211)
                pLocal8->n28 = 15;
            PATH_SetNewDistance(pLocal4, 20);
        }
    }
    int nLocal12 = StatsGetCurrentStat(pArg1, 67, 0);
    nLocal12 = nLocal12 > 50 ? nLocal12 : 50;
    nLocal12 += sub_000000014072E590(nLocal1, nArg2);
    int nLocal13 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal9, nLocal12, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp", 465);
    PATH_SetVelocity(pLocal4, nLocal13, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp", 466);
    PATH_SetType(pLocal4, 7);
    sub_0000000140707D00(pArg1, pLocal4);
    if (pLocal5)
        CUNIT_SetPathTargetToTargetUnit(pArg1, 1);
    SKILLS_SetFlags(hSkill, 0x1001);
    pLocal8->nParam1 = 0;
    sub_0000000140707A60(pArg1);
    void* pLocal14 = sub_00000001403A91E0(sub_0000000140A2E750());
    UNIT* pLocal15 = pArg1;
    sub_00000001403A8B00(pLocal14, &pLocal15);
    return 1;
}

// 0x000000014072D380
int sub_000000014072D380(void* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* hSkill = (D2SkillStrc*)UNITS_GetUsedSkill((UNIT*)pArg1);
#line 549 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp"
    D2_ASSERT_TEXT(hSkill, "hSkill");
    if (!hSkill)
    {
        return 0;
    }
    int nLocal2 = SKILLS_GetFlags(hSkill);
    int nLocal3 = 15;
    if (DATATBLS_GetMonSeqTxtRecordFromUnit((UNIT const*)pArg1))
    {
        nLocal3 = DATATBLS_GetSeqFrameCount((UNIT const*)pArg1);
    }
    int nLocal4 = sub_000000014072DC80(pArg1);
    if (!UnitGetType((UNIT*)pArg1))
    {
        if (((int(*)(UNIT*))UnitGetActionFrame)((UNIT*)pArg1) == 3)
        {
            sub_00000001404B1290((UNIT*)pArg1, UnitGetMode((UNIT const*)pArg1), 0);
            return 0;
        }
    }
    else
    {
        if (UnitGetType((UNIT*)pArg1) == 1 && ((int(*)(UNIT*))UnitGetActionFrame)((UNIT*)pArg1) == 3)
        {
            sub_00000001404B1290((UNIT*)pArg1, UnitGetMode((UNIT const*)pArg1), 0);
            return 0;
        }
    }
    D2SkillStrc* pLocal5 = hSkill;
    void* pLocal6 = 0;
    int nLocal7 = pLocal5->n2C;
    int nLocal8 = pLocal5->n30;
    if (nLocal7 != 6)
    {
        pLocal6 = UnitGetFromId(nLocal8, nLocal7);
    }
    D2SkillsTxt* pLocal9 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(hSkill);
    if (!pLocal9)
    {
        return 0;
    }
    unsigned char nLocal10 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nLocal2 & 1)
    {
        if (pLocal6 && UNITS_IsInMeleeRange((UNIT*)pArg1, (UNIT*)pLocal6, 0, 0))
        {
            sub_000000014072DD10((UNIT*)pArg1, hSkill, nLocal4 + 1, nLocal3);
        }
        else
        {
            if (nLocal2 & 2)
            {
                pLocal6 = sub_000000014072DC30(pArg1, nLocal8);
                if (pLocal6 && UNITS_IsInMeleeRange((UNIT*)pArg1, (UNIT*)pLocal6, 0, 0))
                {
                    pLocal5->n2C = UnitGetType((UNIT*)pLocal6);
                    pLocal5->n30 = UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp", 613);
                    sub_000000014072DD10((UNIT*)pArg1, hSkill, nLocal4 + 1, nLocal3);
                }
                else
                {
                    SKILLS_SetFlags(hSkill, 0);
                    if (UnitGetType((UNIT*)pArg1) == 1)
                    {
                        switch ((int)sub_00000001403A8E10(nLocal10, sub_00000001403A8EA0((UNIT*)pArg1)))
                        {
                        case 436:
                        case 441:
                            break;
                        default:
                            UNITS_SetFrameCount((UNIT*)pArg1, 1);
                        }
                    }
                    else
                    {
                        UNITS_SetFrameCount((UNIT*)pArg1, 1);
                    }
                }
            }
            else
            {
                int nLocal11 = UnitGetSeqCurrentFrame((UNIT*)pArg1);
                if (nLocal11 >= nLocal4)
                {
                    UNITS_SetAnimationFrame((UNIT*)pArg1, 0);
                    UNITS_SetFrameCount((UNIT*)pArg1, nLocal3);
                    SKILLS_SetFlags(hSkill, 0x1001);
                }
                UNITS_SetUnitFlag40((UNIT*)pArg1, 0);
                if (pLocal5->nParam1 < 2)
                {
                    ++pLocal5->nParam1;
                }
            }
        }
    }
    else
    {
        if (UnitGetSeqCurrentFrame((UNIT*)pArg1) >= pLocal9->n36)
        {
            SKILLS_SetFlags(hSkill, 0);
            pLocal5->n2C = 0;
            pLocal5->n30 = 0;
            int nLocal12 = UnitGetSeqCurrentFrame((UNIT*)pArg1);
            UNITS_SetFrameCount((UNIT*)pArg1, nLocal3 - nLocal12);
            if (!pLocal6)
            {
                pLocal6 = sub_000000014072DC30(pArg1, -1);
                if (!pLocal6)
                {
                    return 0;
                }
            }
            int nLocal13 = UnitGetGameY((UNIT*)pLocal6);
            int nLocal14 = UnitGetGameX((UNIT*)pLocal6);
            void* pLocal15 = UnitGetPath((UNIT*)pArg1);
            PATH_SetDirectionToPoint((void**)pLocal15, nLocal14, nLocal13, 0);
            Object_14072D380_2 tLocal16;
            sub_00000001407210D0((Object_1407210D0*)(&tLocal16));
            tLocal16.p00 = pArg1;
            tLocal16.n08 = hSkill->pSkillsTxt->n00;
            tLocal16.n0C = 1;
            tLocal16.n10 = 8;
            void* pLocal17 = sub_0000000140721DF0(sub_0000000140A2E750());
            sub_0000000140721CC0(pLocal17, &tLocal16);
        }
    }
    return 1;
}

// 0x000000014072D890
int sub_000000014072D890(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    if (!pLocal1 || DungeonTestRoomTown((Room*)pLocal1))
        return 0;
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal2)
        return 0;
    int nMissile = sub_000000014089F2E0(pArg1, nArg2);
#line 201 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    int nLocal3 = sub_0000000140AE7590(ver, pArg1, (unsigned int)(pLocal2->dwAuraRangeCalc), nArg2, nArg3);
    if (nLocal3 <= 0)
        return 0;
    int nLocal4 = sub_0000000140AE7590(ver, pArg1, (unsigned int)(pLocal2->dwAuraRangeCalc), nArg2, 1);
    if (nLocal4 <= 0)
        return 0;
    int nLocal5 = nLocal3 * nLocal3;
    int nLocal6 = nLocal4 * nLocal4;
    int nLocal7 = nLocal3 * 2 + 1;
    int nLocal8 = nLocal5 / nLocal6;
    nLocal8 /= sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 18) + 1;
    int nLocal9 = UnitGetGameX(pArg1);
    int nLocal10 = UnitGetGameY(pArg1);
    D2MissileStrc tLocal11;
    memset(&tLocal11, 0, sizeof(D2MissileStrc));
    tLocal11.nFlags = 0x2001;
    tLocal11.p08 = pArg1;
    tLocal11.n20 = nMissile;
    tLocal11.n3C = nArg2;
    tLocal11.n40 = nArg3;
    for (int nLocal12 = 0; nLocal12 < nLocal8; ++nLocal12)
    {
        int nLocal13 = sub_0000000140491100(UNITS_GetSeed(pArg1), nLocal7) - nLocal3;
        int nLocal14 = sub_0000000140491100(UNITS_GetSeed(pArg1), nLocal7) - nLocal3;
        if (nLocal13 * nLocal13 + nLocal14 * nLocal14 < nLocal5)
        {
            tLocal11.n24 = nLocal13 + nLocal9 + 2;
            tLocal11.n28 = nLocal14 + nLocal10 + 2;
            UNIT* pLocal15 = (UNIT*)sub_000000014061AB90(&tLocal11, 0);
            if (pLocal15)
                PATH_SetDirection((D2DynamicPathStrc*)UnitGetPath(pLocal15), sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 64));
        }
    }
    return 1;
}

// 0x000000014072DC30
static void* sub_000000014072DC30(void* pArg1, int nArg2)
{
    return SKILLS_ScanFindUnit(pArg1, 0, 0, 3, 3, nArg2, 0);
}

// 0x000000014072DD10
void sub_000000014072DD10(UNIT* pArg1, D2SkillStrc* pArg2, int nArg3, int nArg4)
{
    SKILLS_SetFlags(pArg2, 0);
    UNITS_SetAnimationFrame(pArg1, nArg3);
    UNITS_SetFrameCount(pArg1, nArg4);
    Object_1407210D0 tLocal1;
    sub_00000001407210D0(&tLocal1);
    tLocal1.p00 = pArg1;
    tLocal1.n08 = *(*(short**)&pArg2->pSkillsTxt);
    tLocal1.n0C = 1;
    tLocal1.n10 = 8;
    void* pLocal2 = sub_0000000140721DF0(sub_0000000140A2E750());
    sub_0000000140721CC0(pLocal2, &tLocal1);
}

