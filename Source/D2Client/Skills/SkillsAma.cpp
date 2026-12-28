// Source/D2Client/Skills/SkillsAma.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 11 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "bc/assert.h"
#include "D2Client/SkillsPrivate.h"


struct D2DynamicPathStrc;
struct Object_1407210D0;
struct Object_140899080;
struct Object_140899080_1;


struct Object_1407210D0
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};
struct Object_140899080
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
};
struct Object_140899080_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int _unk0x10;
    unsigned char n14;                  // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
};






// 0x0000000140897C10
int sub_0000000140897C10(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    if (!sub_0000000140897B70(pArg1, nArg2, nArg3))
        return 0;
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal3)
        return 0;
    int nLocal4 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(pLocal2->dwAuraRangeCalc), nArg2, nArg3);
    UNIT* pLocal5 = UnitGetEnemy(pArg1);
    int nLocal6 = 0;
    if (!pLocal5)
        pLocal5 = (UNIT*)SKILLS_ScanFindUnit(pArg1, 0, 0, nLocal4, 3, -1, &nLocal6);
    else
        nLocal6 = sub_0000000140706510(pArg1, 0, 0, nLocal4, 3);
    int nLocal7 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->dwCalc)[2]), nArg2, nArg3);
    int nLocal8 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->dwCalc)[0]), nArg2, nArg3);
    if (nLocal7 > nLocal8)
        nLocal7 = nLocal8;
    nLocal6 = (nLocal6 > nLocal7 ? nLocal6 : nLocal7) < nLocal8 ? nLocal6 > nLocal7 ? nLocal6 : nLocal7 : nLocal8;
    D2SkillStrc* pLocal9 = pLocal3;
    pLocal9->nParam1 = nLocal6;
    if (pLocal5)
    {
        pLocal9->n2C = UnitGetType(pLocal5);
        pLocal9->n30 = UnitGetIdEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAma.cpp", 102);
    }
    else
    {
        pLocal9->n2C = 1;
        pLocal9->n30 = -1;
    }
    if (pLocal5)
    {
        int nLocal10 = UnitGetGameY(pLocal5);
        int nLocal11 = UnitGetGameX(pLocal5);
        D2DynamicPathStrc* pLocal12 = UnitGetPath(pArg1);
        PATH_SetDirectionToPoint(pLocal12, nLocal11, nLocal10, 0);
    }
    return 1;
}

// 0x0000000140897F20
int sub_0000000140897F20(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal3)
        return 0;
    D2SkillStrc* pLocal4 = pLocal3;
    int nLocal5 = sub_0000000140707C10(pArg1);
    UNIT* pLocal6 = UnitGetEnemy(pArg1);
    int nLocal7 = 0;
    if (!pLocal6)
    {
        pLocal6 = (UNIT*)SKILLS_ScanFindUnit(pArg1, 0, 0, nLocal5, 0x20003, -1, &nLocal7);
        if (!pLocal6)
        {
            pLocal4->nParam1 = 0;
            return 1;
        }
    }
    else
        nLocal7 = sub_0000000140706510(pArg1, 0, 0, nLocal5, 0x20003);
    int nLocal8 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->dwCalc)[0]), nArg2, nArg3);
    nLocal7 = nLocal7 < nLocal8 ? nLocal7 : nLocal8;
    pLocal4->nParam1 = nLocal7;
    int nLocal9 = UnitGetGameY(pLocal6);
    int nLocal10 = UnitGetGameX(pLocal6);
    D2DynamicPathStrc* pLocal11 = UnitGetPath(pArg1);
    PATH_SetDirectionToPoint(pLocal11, nLocal10, nLocal9, 0);
    pLocal4->n2C = UnitGetType(pLocal6);
    pLocal4->n30 = UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAma.cpp", 167);
    return 1;
}

// 0x0000000140898140
int sub_0000000140898140(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal3)
        return 0;
    D2SkillStrc* pLocal4 = pLocal3;
    int nLocal5 = sub_0000000140707C10(pArg1);
    UNIT* pLocal6 = UnitGetEnemy(pArg1);
    if (!pLocal6)
    {
        pLocal6 = (UNIT*)SKILLS_ScanFindUnit(pArg1, 0, 0, nLocal5, 0x20003, -1, nullptr);
        if (!pLocal6)
        {
            pLocal4->nParam1 = 0;
            pLocal4->n28 = 0;
            return 1;
        }
    }
    int nLocal7 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->dwCalc)[0]), nArg2, nArg3);
    pLocal4->nParam1 = nLocal7;
    pLocal4->n28 = nLocal7;
    int nLocal8 = UnitGetGameY(pLocal6);
    int nLocal9 = UnitGetGameX(pLocal6);
    D2DynamicPathStrc* pLocal10 = UnitGetPath(pArg1);
    PATH_SetDirectionToPoint(pLocal10, nLocal9, nLocal8, 0);
    pLocal4->n2C = UnitGetType(pLocal6);
    pLocal4->n30 = UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAma.cpp", 215);
    return 1;
}

// 0x0000000140898320
int sub_0000000140898320(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    if (((int(*)(void*))UnitGetActionFrame)(pArg1) == 3)
    {
        D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
        if (!pLocal2)
            return 0;
        if (!UnitGetType(pArg1) && pLocal2->an158[0] > 0)
            SOUNDINST_PlaySound(pLocal2->an158[0], pArg1, 0, 0, 0);
        if (UnitGetType(pArg1) == 1 && pLocal2->an158[1] > 0)
            SOUNDINST_PlaySound(pLocal2->an158[1], pArg1, 0, 0, 0);
    }
    return 1;
}

// 0x0000000140898430
int sub_0000000140898430(UNIT* pArg1, int nArg2, int nArg3)
{
    UNITS_SetUnitFlag40(pArg1, 1);
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
    if (sub_00000001409FE6F0(pArg1) != 1 && pLocal1->an140[1] >= 0)
        nMissile = pLocal1->an140[1];
#line 279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAma.cpp"
    BC_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    int nLocal2 = sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg2, nArg3);
    int nLocal3;
    int nLocal4;
    if (!sub_0000000140704960(pArg1, &nLocal4, &nLocal3))
        return 0;
    int nLocal5 = nLocal4 - UnitGetGameX(pArg1);
    int nLocal6 = nLocal3 - UnitGetGameY(pArg1);
    sub_00000001409DCC90(&nLocal5, &nLocal6);
    sub_00000001409DCD40(&nLocal5, &nLocal6);
    nLocal4 -= nLocal5 * nLocal2 / 2;
    nLocal3 -= nLocal6 * nLocal2 / 2;
    D2MissileStrc tLocal7;
    memset(&tLocal7, 0, sizeof(D2MissileStrc));
    tLocal7.nFlags = 0x820;
    tLocal7.p08 = pArg1;
    tLocal7.p10 = pArg1;
    tLocal7.n3C = nArg2;
    tLocal7.n40 = nArg3;
    tLocal7.n20 = nMissile;
    tLocal7.n54 = sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&pLocal1->dwCalc)[1]), nArg2, nArg3);
    for (int nLocal8 = 0; nLocal8 < nLocal2; ++nLocal8)
    {
        tLocal7.nDX = nLocal4;
        tLocal7.nDY = nLocal3;
        sub_000000014061AB90(&tLocal7, 0);
        nLocal4 += nLocal5;
        nLocal3 += nLocal6;
    }
    return 1;
}

// 0x0000000140898770
int sub_0000000140898770(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    int nLocal3;
    int nLocal4;
    if (!sub_0000000140704960(pArg1, &nLocal4, &nLocal3))
        return 0;
    int nLocal5 = sub_000000014089F2E0(pArg1, nArg2);
    if (nLocal5 < 0 || nLocal5 >= DataTablesGetNumMissileStats(nLocal1))
        return 0;
    UNIT* pLocal6 = UnitGetEnemy(pArg1);
    D2MissileStrc tLocal7;
    memset(&tLocal7, 0, sizeof(D2MissileStrc));
    tLocal7.nFlags = 32;
    tLocal7.p08 = pArg1;
    tLocal7.p10 = pArg1;
    tLocal7.p18 = pLocal6;
    tLocal7.nDX = nLocal4;
    tLocal7.nDY = nLocal3;
    tLocal7.n3C = nArg2;
    tLocal7.n40 = nArg3;
    tLocal7.n20 = nLocal5;
    if (!pLocal6)
        tLocal7.nFlags |= 0x400;
    void* pLocal8 = sub_000000014061AB90(&tLocal7, 0);
    if (pLocal8)
    {
        if (pLocal6)
            sub_0000000140AF18A0(pLocal8, 1);
        else
            sub_0000000140AF18A0(pLocal8, 2);
        short nLocal9 = (short)(nLocal4 - UnitGetGameX(pArg1));
        short nLocal10 = (short)(nLocal3 - UnitGetGameY(pArg1));
        sub_0000000140AF24A0(pLocal8, nLocal9 + (nLocal10 << 16));
    }
    return 1;
}

// 0x0000000140898990
int sub_0000000140898990(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    UNIT* pLocal3 = UnitGetEnemy(pArg1);
    if (!pLocal3)
        return 0;
    int nLocal4 = sub_000000014089F2E0(pArg1, nArg2);
    if (nLocal4 < 0 || nLocal4 >= DataTablesGetNumMissileStats(nLocal1))
        return 0;
    int nLocal5 = UnitGetGameX(pLocal3);
    int nLocal6 = UnitGetGameY(pLocal3);
    int nLocal7 = nLocal5 + nLocal5;
    int nLocal8 = nLocal7 - UnitGetGameX(pArg1);
    int nLocal9 = nLocal6 + nLocal6;
    int nLocal10 = nLocal9 - UnitGetGameY(pArg1);
    int nLocal11 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->dwCalc)[0]), nArg2, nArg3);
    D2MissileStrc tLocal12;
    memset(&tLocal12, 0, sizeof(D2MissileStrc));
    tLocal12.nFlags = 33;
    tLocal12.p08 = pArg1;
    tLocal12.n24 = nLocal5;
    tLocal12.n28 = nLocal6;
    tLocal12.nDX = nLocal8;
    tLocal12.nDY = nLocal10;
    tLocal12.n3C = nArg2;
    tLocal12.n40 = nArg3;
    tLocal12.n20 = nLocal4;
    tLocal12.n70 = 1;
    for (int nLocal13 = 0; nLocal13 < nLocal11; ++nLocal13)
    {
        tLocal12.n74 = nLocal13;
        sub_000000014061AB90(&tLocal12, 0);
    }
    return 1;
}

// 0x0000000140898BE0
int sub_0000000140898BE0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = pLocal2;
    if (pLocal3->nParam1 <= 0)
        return 0;
    int nLocal4 = sub_0000000140AE7590(ver, pArg1, (unsigned int)(pLocal1->dwAuraRangeCalc), nArg2, nArg3);
    int nLocal5 = pLocal3->n30;
    UNIT* pLocal6 = (UNIT*)UnitGetFromId(nLocal5, pLocal3->n2C);
    if (!pLocal6)
        pLocal6 = (UNIT*)SKILLS_ScanFindUnit(pArg1, 0, 0, nLocal4, 3, nLocal5, nullptr);
    if (pLocal6)
        UNITS_SetTargetUnitForDynamicUnit(pArg1, pLocal6);
    int nLocal7;
    int nLocal8;
    if (!sub_0000000140704960(pArg1, &nLocal8, &nLocal7))
        return 0;
    int nMissile = pLocal1->an140[0];
    if (sub_00000001409FE6F0(pArg1) != 1 && pLocal1->an140[1] >= 0)
        nMissile = pLocal1->an140[1];
#line 493 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAma.cpp"
    BC_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    D2MissileStrc tLocal9;
    memset(&tLocal9, 0, sizeof(D2MissileStrc));
    tLocal9.nFlags = 33;
    tLocal9.p08 = pArg1;
    tLocal9.n24 = UnitGetGameX(pArg1);
    tLocal9.n28 = UnitGetGameY(pArg1);
    tLocal9.n3C = nArg2;
    tLocal9.n40 = nArg3;
    tLocal9.n20 = nMissile;
    tLocal9.nDX = nLocal8;
    tLocal9.nDY = nLocal7;
    sub_000000014061AB90(&tLocal9, 0);
    --pLocal3->nParam1;
    if (pLocal3->nParam1 <= 0)
        return 1;
    if (pLocal6)
        nLocal5 = UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAma.cpp", 522);
    else
        nLocal5 = -1;
    pLocal6 = (UNIT*)SKILLS_ScanFindUnit(pArg1, 0, 0, nLocal4, 3, nLocal5, nullptr);
    if (!pLocal6)
        return 0;
    int nLocal10 = UnitGetGameY(pLocal6);
    int nLocal11 = UnitGetGameX(pLocal6);
    D2DynamicPathStrc* pLocal12 = UnitGetPath(pArg1);
    PATH_SetDirectionToPoint(pLocal12, nLocal11, nLocal10, 0);
    pLocal3->n2C = UnitGetType(pLocal6);
    pLocal3->n30 = UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAma.cpp", 537);
    sub_0000000140707A00(pArg1, sub_0000000140899EF0(ver, nArg2));
    Object_1407210D0 tLocal13;
    sub_00000001407210D0(&tLocal13);
    tLocal13.p00 = pArg1;
    tLocal13.n08 = nArg2;
    tLocal13.n0C = 1;
    tLocal13.n14 = 1;
    void* pLocal14 = sub_0000000140721DF0(sub_0000000140A2E750());
    sub_0000000140721CC0(pLocal14, &tLocal13);
    return 1;
}

// 0x0000000140899080
int SKILLSAMA_CltDoRepeatAttack(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal2 = (void*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    void* pLocal3 = UNITS_GetUsedSkill((UNIT*)pArg1);
    if (!pLocal3)
    {
        return 0;
    }
    Object_140899080* pLocal4 = (Object_140899080*)pLocal3;
    int nLocal5 = pLocal4->n30;
    void* pLocal6 = UnitGetFromId(nLocal5, pLocal4->n2C);
    int nLocal7 = sub_0000000140707C10((UNIT*)pArg1);
    int nLocal8 = sub_00000001409F6B20((UNIT*)pArg1);
    if (pLocal6 && !UNITS_IsInMeleeRange((UNIT*)pArg1, (UNIT*)pLocal6, nLocal8, 0))
    {
        pLocal6 = 0;
    }
    if (!pLocal6)
    {
        pLocal6 = SKILLS_ScanFindUnit(pArg1, 0, 0, nLocal7, 0x100003, nLocal5, 0);
    }
    if (!pLocal6)
    {
        return 0;
    }
    --pLocal4->n24;
    if (pLocal4->n24 <= 0)
    {
        return 1;
    }
    pLocal6 = SKILLS_ScanFindUnit(pArg1, 0, 0, nLocal7, 0x20003, UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAma.cpp", 597), 0);
    if (!pLocal6)
    {
        return 0;
    }
    int nLocal9 = UnitGetGameY((UNIT*)pLocal6);
    int nLocal10 = UnitGetGameX((UNIT*)pLocal6);
    void* pLocal11 = UnitGetPath((UNIT*)pArg1);
    PATH_SetDirectionToPoint((void**)pLocal11, nLocal10, nLocal9, 0);
    pLocal4->n2C = UnitGetType((UNIT*)pLocal6);
    pLocal4->n30 = UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAma.cpp", 605);
    sub_0000000140707A00(pArg1, sub_0000000140899E90(nLocal1, sub_00000001409D54B0(pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAma.cpp", 607)));
    Object_140899080_1 tLocal12;
    sub_00000001407210D0((Object_1407210D0*)(&tLocal12));
    tLocal12.p00 = pArg1;
    tLocal12.n08 = nArg2;
    tLocal12.n0C = 1;
    tLocal12.n14 = 1;
    if (nArg2 == 248)
    {
        tLocal12.n0C = !((pLocal4->n28 - pLocal4->n24) % 2) ? 1 : 2;
    }
    void* pLocal13 = sub_0000000140721DF0(sub_0000000140A2E750());
    sub_0000000140721CC0(pLocal13, &tLocal12);
    int nLocal14 = UNITS_GetHitClass((UNIT*)pArg1);
    SOUNDINST_PlaySound(sub_00000001404B01C0(pArg1, nLocal14), (UNIT*)pArg1, 0, 0, 0);
    return 1;
}

// 0x00000001408993F0
int SKILLDESC_CreateMissileAtTarget(UNIT* pArg1, int nArg2, int nArg3)
{
    if (pArg1 != UnitGetControl(UnitGetControlIndex()))
        return 1;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_000000014089F2E0(pArg1, nArg2);
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nLocal1))
        return 0;
    UNIT* pLocal4 = UnitGetEnemy(pArg1);
    if (!pLocal4)
        return 0;
    int nLocal5 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->dwCalc)[0]), nArg2, nArg3);
    int nLocal6 = UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAma.cpp", 667);
    int nLocal7 = UnitGetGameY(pLocal4);
    int nLocal8 = UnitGetGameX(pLocal4);
    UNIT* pLocal9 = (UNIT*)SKILLS_ScanFindUnit(pArg1, nLocal8, nLocal7, nLocal5, 3, nLocal6, nullptr);
    if (!pLocal9)
        return 0;
    int nLocal10 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->dwCalc)[1]), nArg2, nArg3);
    D2MissileStrc tLocal11;
    memset(&tLocal11, 0, sizeof(D2MissileStrc));
    tLocal11.nFlags = 32;
    tLocal11.p08 = pArg1;
    tLocal11.p10 = pLocal4;
    tLocal11.n3C = nArg2;
    tLocal11.n40 = nArg3;
    tLocal11.n20 = nLocal3;
    tLocal11.nDX = UnitGetGameX(pLocal9);
    tLocal11.nDY = UnitGetGameY(pLocal9);
    void* pLocal12 = sub_000000014061AB90(&tLocal11, 0);
    if (pLocal12)
        sub_0000000140AF1CA0(pLocal12, nLocal10);
    return 1;
}

// 0x00000001408996B0
int sub_00000001408996B0(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal2 = (void*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = sub_0000000140899F50(nLocal1, nArg2);
    sub_0000000140707C40((UNIT*)pArg1, nLocal3);
    return 1;
}

