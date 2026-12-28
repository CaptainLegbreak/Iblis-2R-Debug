// Source/D2Client/Skills/SkillsAss.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 23 functions in the order the Debug program has them.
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
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_000000014048B790((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct D2DynamicPathStrc;
struct D2UnitStrc;
struct DynamicPath;
struct Object_1407210D0;
struct Object_14089DE10_1;
struct Object_14089E9B0;
struct Object_14089ED90;
struct Object_14089FBD0;
struct Object_14089FBD0_1;
struct Object_140915950;
struct Room_14006C8A0;
struct StaticPath;
struct Unit_14006C8A0;
struct VerifySiteMessage;


struct DynamicPath{unsigned short u0,x,u4,y;};
struct Object_1407210D0
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};
struct Object_14089DE10_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    int n40;                            // 0x40
    char _unk0x44[0x8];
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    char _unk0x54[0x8];
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    char _unk0x64[0x5C];
};
struct Object_14089E9B0
{
    char _unk0x00[0x24];
    unsigned char a24[80];
    unsigned short a74[22];
    short nA0;                          // 0xA0
    char _unk0xA2[0xC0];
    short n162;                         // 0x162
    short n164;                         // 0x164
};
struct Object_14089ED90
{
    char _unk0x00[0x24];
    unsigned char a24[80];
    unsigned short a74[22];
    short nA0;                          // 0xA0
    char _unk0xA2[0xC0];
    short n162;                         // 0x162
    short n164;                         // 0x164
};
struct Object_14089FBD0
{
    long long _unk0x00[2];
};
struct Object_14089FBD0_1
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    void* _unk0x10[2];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int _unk0x2C;
    void* _unk0x30[1];
    int _unk0x38;
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int _unk0x44;
    void* _unk0x48[11];
};
struct StaticPath{char unknown0[0x10];int x,y;};
struct VerifySiteMessage
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};

extern int g_0000000145CA4000[];   // 0x0000000145CA4000
extern int g_0000000145CA4140[];   // 0x0000000145CA4140
extern int g_0000000145CA4300[];   // 0x0000000145CA4300
extern int g_0000000145CA4440[];   // 0x0000000145CA4440



static void sub_000000014089FDA0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nSkip);
void sub_000000014089FF20(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8);
static void sub_00000001408A00A0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8);

extern "C" void* memset(void*, int, unsigned long long);
inline int PathX(DynamicPath*p){D2_ASSERT(p);return p->x;}
inline int PathY(DynamicPath*p){D2_ASSERT(p);return p->y;}
inline int Owner(UNIT*u){if(!u)return -1;return u->n12C;}

// 0x000000014089D9F0
int sub_000000014089D9F0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal3)
        return 0;
    D2SkillStrc* pSkill = pLocal3;
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAss.cpp"
    D2_ASSERT(pSkill);
    int nLocal4 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->dwCalc)[0]), nArg2, nArg3);
    pSkill->nParam1 = nLocal4;
    pSkill->n28 = nLocal4;
    return 1;
}

// 0x000000014089DAF0
int sub_000000014089DAF0(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = pLocal1;
    --pLocal2->nParam1;
    if (pLocal2->n28 != 1)
    {
        if (pLocal2->nParam1 > 0)
            sub_0000000140707A00(pArg1, 100);
        Object_1407210D0 tLocal3;
        sub_00000001407210D0(&tLocal3);
        tLocal3.p00 = pArg1;
        tLocal3.n08 = nArg2;
        tLocal3.n0C = 1;
        tLocal3.n14 = 1;
        void* pLocal4 = sub_0000000140721DF0(sub_0000000140A2E750());
        sub_0000000140721CC0(pLocal4, &tLocal3);
    }
    return 1;
}

// 0x000000014089DBC0
int sub_000000014089DBC0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    int nLocal3 = sub_000000014089F2E0(pArg1, nArg2);
    if (nLocal3 < 0)
        return 0;
    int nLocal4 = sub_000000014089F5B0(pArg1, nArg2, nArg3);
    if (nLocal4 <= 0)
        return 0;
    int nLocal5 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(pLocal2->dwAuraRangeCalc), nArg2, nArg3);
    sub_0000000140705360(pArg1, nLocal3, nLocal4, nLocal5, nArg2, nArg3, GetUnitCastId(pArg1));
    return 1;
}

// 0x000000014089DCD0
int sub_000000014089DCD0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* ptSkill = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!ptSkill)
        return 0;
#line 260 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAss.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ver));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ver))
        return 0;
    if (StatsGetState(pArg1, ptSkill->wAuraState))
        return 0;
    return 1;
}

// 0x000000014089DE10
int sub_000000014089DE10(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = sub_000000014089F2E0((UNIT*)pArg1, nArg2);
    if (nLocal3 < 0)
    {
        return 0;
    }
    D2SkillStrc* pLocal4 = (D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId((UNIT*)pArg1, nArg2, 0);
    if (!pLocal4)
    {
        return 0;
    }
    int nLocal5 = sub_000000014089F5B0((UNIT*)pArg1, nArg2, nArg3);
    if (nLocal5 <= 0)
    {
        return 0;
    }
    int nLocal7;
    int nLocal6;
    if (!sub_0000000140704960((UNIT*)pArg1, &nLocal6, &nLocal7))
    {
        return 0;
    }
    D2SkillStrc* pLocal8 = pLocal4;
    --pLocal8->nParam1;
    bool nLocal9 = pLocal8->nParam1 <= 0;
    Object_14089DE10_1 tLocal10;
    if (nLocal9)
    {
        sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal10.n20)));
        memset(&tLocal10.n20, 0, 152);
        tLocal10.n20 = 32;
        tLocal10.n40 = nLocal3;
        tLocal10.p28 = pArg1;
        tLocal10.p30 = pArg1;
        tLocal10.n5C = nArg2;
        tLocal10.n60 = nArg3;
        tLocal10.n4C = nLocal6;
        tLocal10.n50 = nLocal7;
        void* pLocal11 = sub_000000014061AB90(&tLocal10.n20, 0);
        if (pLocal11)
        {
            GFXUTIL_SetMotionVectorA(pLocal11, 0, 0, 15);
        }
        pLocal8->nParam1 = nLocal5;
    }
    if (StatsGetState((UNIT*)pArg1, 12))
    {
        if (UnitGetControl(UnitGetControlIndex()) != pArg1)
        {
            UNITS_SetAnimationFrame((UNIT*)pArg1, pLocal2->n36 - 1);
            UNITS_SetFrameCount((UNIT*)pArg1, 8);
        }
        sub_00000001407210D0((Object_1407210D0*)(&tLocal10));
        tLocal10.p00 = pArg1;
        tLocal10.n08 = pLocal4->pSkillsTxt->n00;
        tLocal10.n0C = 1;
        void* pLocal12 = sub_0000000140721DF0(sub_0000000140A2E750());
        sub_0000000140721CC0(pLocal12, &tLocal10);
    }
    return nLocal9;
}

// 0x000000014089E100
int sub_000000014089E100(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    sub_0000000140707C40(pArg1, sub_00000001408A0F50(nLocal1, nArg2));
    return 1;
}

// 0x000000014089E150
int sub_000000014089E150(UNIT* pArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    if (!pLocal1)
        return 0;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nArg2);
    if (!pLocal3)
        return 0;
    int nLocal4 = sub_000000014089F2E0(pArg1, nArg2);
    if (nLocal4 < 0)
        return 0;
    sub_0000000140705260(pArg1, nLocal4, nArg2, nArg3, GetUnitCastId(pArg1));
    UNITS_SetUnitFlag40(pArg1, 1);
    return 1;
}

// 0x000000014089E210
int sub_000000014089E210(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3;
    int nLocal4;
    if (!sub_0000000140704960(pArg1, &nLocal4, &nLocal3))
        return 0;
    int nLocal5 = pLocal2->an140[0];
    if (nLocal5 < 0)
        return 0;
    int nLocal6 = pLocal2->an140[1];
    if (nLocal6 < 0)
        return 0;
    int nLocal7 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(pLocal2->dwAuraRangeCalc), nArg2, nArg3);
    D2MissileStrc tLocal8;
    memset(&tLocal8, 0, sizeof(D2MissileStrc));
    tLocal8.nFlags = 1;
    tLocal8.p08 = pArg1;
    tLocal8.n24 = nLocal4;
    tLocal8.n28 = nLocal3;
    tLocal8.n3C = nArg2;
    tLocal8.n40 = nArg3;
    tLocal8.n20 = nLocal5;
    UNIT* pLocal9 = (UNIT*)sub_000000014061AB90(&tLocal8, 0);
    if (pLocal9)
    {
        sub_0000000140AF10C0(pLocal9, (int)(pLocal2->an140[1]));
        sub_0000000140AF12B0(pLocal9, nLocal7);
    }
    return 1;
}

// 0x000000014089E3F0
int sub_000000014089E3F0(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = UnitGetEnemy((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pLocal1) != 1 && UnitGetType((UNIT*)pLocal1))
    {
        return 0;
    }
    return 1;
}

// 0x000000014089E450
int SKILLDESC_CltDoMissileScatterAtTarget(UNIT*u,int id,int level){auto v=UnitGetGameVersion(u);auto row=SKILLS_GetSkillsTxtRecord(v,id);if(!row)return 0;const int missile=sub_000000014089F2E0(u,id);if(missile<0)return 0;int count=sub_000000014089F5B0(u,id,level);if(count<=0)count=sub_0000000140AE7590(v,reinterpret_cast<UNIT*>(u),(unsigned int)(row->dwAuraRangeCalc),id,level);int x,y;auto target=UnitGetEnemy(u);if(target){x=UnitGetGameX(target);y=UnitGetGameY(target);}else if(!sub_0000000140704960(u,&x,&y))return 0;SKILLDESC_MissileScatter(u,x,missile,x,y,count,id,level);return 1;}

// 0x000000014089E5D0
int sub_000000014089E5D0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_000000014089F2E0(pArg1, nArg2);
    if (nLocal3 < 0)
        return 0;
    UNIT* pLocal4 = UnitGetEnemy(pArg1);
    if (!pLocal4)
        return 0;
    int nLocal5 = sub_0000000140B01F60(nLocal1, nLocal3, nArg3);
    int nLocal6 = GetUnitCastId(pArg1);
    sub_0000000140704C80(pArg1, pLocal4, nLocal3, -1, nArg2, nArg3, nLocal6, nLocal5);
    return 1;
}

// 0x000000014089E6D0
int sub_000000014089E6D0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_000000014089F2E0(pArg1, nArg2);
    if (nLocal3 < 0)
        return 0;
    UNIT* pLocal4 = UnitGetEnemy(pArg1);
    if (!pLocal4)
        return 0;
    int nLocal5 = sub_000000014089F5B0(pArg1, nArg2, nArg3);
    if (nLocal5 <= 0)
        nLocal5 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(pLocal2->dwAuraRangeCalc), nArg2, nArg3);
    unsigned int nLocal6 = ((unsigned int(*)(UNIT*))UnitGetDwGameVersion)(pArg1);
    int nLocal7 = UnitGetGameX(pLocal4);
    int nLocal8 = UnitGetGameY(pLocal4);
    sub_000000014089FDA0(pArg1, nLocal6, nLocal3, nLocal7, nLocal8, nArg2, nArg3, nLocal5);
    return 1;
}

// 0x000000014089E9B0
int sub_000000014089E9B0(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14089E9B0* pLocal2 = (Object_14089E9B0*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    void* pLocal3 = UnitGetEnemy((UNIT*)pArg1);
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    void* pLocal7 = 0;
    if (!(pLocal2->a24[0] & ((int*)gdwBitMasks)[2]))
    {
        nLocal4 = pLocal2->n162;
        nLocal5 = pLocal2->n164;
        goto L_89ED21;
    }
#line 870 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAss.cpp"
    D2_ASSERT_TEXT(pLocal2->nA0 >= 0 && pLocal2->nA0 < DataTablesGetNumStates(nLocal1), "ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ver)");
    if (pLocal2->nA0 < 0 || pLocal2->nA0 >= DataTablesGetNumStates(nLocal1))
    {
        nLocal4 = pLocal2->n162;
        nLocal5 = pLocal2->n164;
        goto L_89ED21;
    }
#line 877 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAss.cpp"
    D2_ASSERT_TEXT((short)pLocal2->a74[0] >= 0 && (short)pLocal2->a74[0] < DataTablesGetNumStats(nLocal1), "ptSkill->wAuraStat[0] >= 0 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ver)");
    if ((short)pLocal2->a74[0] < 0 || (short)pLocal2->a74[0] >= DataTablesGetNumStats(nLocal1))
    {
        nLocal4 = pLocal2->n162;
        nLocal5 = pLocal2->n164;
        goto L_89ED21;
    }
    pLocal7 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, pLocal2->nA0);
    if (!pLocal7)
    {
        nLocal4 = pLocal2->n162;
        nLocal5 = pLocal2->n164;
        goto L_89ED21;
    }
    nLocal6 = STATLIST_GetStatValue(nLocal1, (D2StatListStrc*)pLocal7, (short)pLocal2->a74[0], 0);
    nLocal6 = ((nLocal6 > 1 ? nLocal6 : 1) < 3 ? (nLocal6 > 1 ? nLocal6 : 1) : 3) - 1;
    nLocal4 = pLocal2->n162 + nLocal6;
    nLocal5 = pLocal2->n164 + nLocal6;
L_89ED21:;
    sub_000000014053BCA0(pLocal3, nLocal4, 2, 0, 0, 0, 0);
    SOUNDINST_PlaySound(nLocal5, (UNIT*)pArg1, 0, 0, 0);
    return 1;
}

// 0x000000014089ED90
int sub_000000014089ED90(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14089ED90* pLocal2 = (Object_14089ED90*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = 0;
    int nLocal4 = 0;
    void* pLocal5 = 0;
    int nLocal6 = 0;
    if (!(pLocal2->a24[0] & ((int*)gdwBitMasks)[2]))
    {
        nLocal3 = pLocal2->n162;
        nLocal4 = pLocal2->n164;
        goto L_89F0DA;
    }
#line 927 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAss.cpp"
    D2_ASSERT_TEXT(pLocal2->nA0 >= 0 && pLocal2->nA0 < DataTablesGetNumStates(nLocal1), "ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ver)");
    if (pLocal2->nA0 < 0 || pLocal2->nA0 >= DataTablesGetNumStates(nLocal1))
    {
        nLocal3 = pLocal2->n162;
        nLocal4 = pLocal2->n164;
        goto L_89F0DA;
    }
#line 934 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAss.cpp"
    D2_ASSERT_TEXT((short)pLocal2->a74[0] >= 0 && (short)pLocal2->a74[0] < DataTablesGetNumStats(nLocal1), "ptSkill->wAuraStat[0] >= 0 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ver)");
    if ((short)pLocal2->a74[0] < 0 || (short)pLocal2->a74[0] >= DataTablesGetNumStats(nLocal1))
    {
        nLocal3 = pLocal2->n162;
        nLocal4 = pLocal2->n164;
        goto L_89F0DA;
    }
    pLocal5 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, pLocal2->nA0);
    if (!pLocal5)
    {
        nLocal3 = pLocal2->n162;
        nLocal4 = pLocal2->n164;
        goto L_89F0DA;
    }
    nLocal6 = STATLIST_GetStatValue(nLocal1, (D2StatListStrc*)pLocal5, (short)pLocal2->a74[0], 0);
    nLocal6 = ((nLocal6 > 1 ? nLocal6 : 1) < 3 ? (nLocal6 > 1 ? nLocal6 : 1) : 3) - 1;
    nLocal3 = pLocal2->n162 + nLocal6;
    nLocal4 = pLocal2->n164 + nLocal6;
L_89F0DA:;
    sub_000000014053BCA0(pArg1, nLocal3, 2, 0, 0, 0, 0);
    SOUNDINST_PlaySound(nLocal4, (UNIT*)pArg1, 0, 0, 0);
    return 1;
}

// 0x000000014089F140
int sub_000000014089F140(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_000000014089F2E0(pArg1, nArg2);
    if (nLocal3 < 0)
        return 0;
    int nLocal4;
    int nLocal5;
    if (!sub_0000000140704960(pArg1, &nLocal4, &nLocal5))
        return 0;
    sub_0000000140705260(pArg1, nLocal3, nArg2, nArg3, GetUnitCastId(pArg1));
    return 1;
}

// 0x000000014089F1F0
int sub_000000014089F1F0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_000000014089F2E0(pArg1, nArg2);
    if (nLocal3 < 0)
        return 0;
    int nLocal4;
    int nLocal5;
    if (!sub_0000000140704960(pArg1, &nLocal5, &nLocal4))
        return 0;
    int nLocal6 = sub_000000014089F5B0(pArg1, nArg2, nArg3);
    if (nLocal6 == 0)
        return 0;
    sub_00000001408A00A0(pArg1, nLocal5, nLocal5, nLocal4, nArg2, nArg3, nLocal3, nLocal6);
    return 1;
}

// 0x000000014089F2E0
int sub_000000014089F2E0(UNIT* pArg1, int nArg2)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* ptSkill = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!ptSkill)
        return -1;
    if (!(((unsigned char*)&ptSkill->anFlags)[0] & gdwBitMasks[2]))
        return ptSkill->an140[0];
#line 155 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAss.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ver));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ver))
        return ptSkill->an140[0];
#line 160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAss.cpp"
    D2_ASSERT_TEXT(((short*)&ptSkill->wAuraStat)[0] >= 0 && ((short*)&ptSkill->wAuraStat)[0] < DataTablesGetNumStats(ver), "ptSkill->wAuraStat[0] >= 0 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ver)");
    if (((short*)&ptSkill->wAuraStat)[0] < 0 || ((short*)&ptSkill->wAuraStat)[0] >= DataTablesGetNumStats(ver))
        return ptSkill->an140[0];
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, ptSkill->wAuraState);
    if (!pLocal1)
        return ptSkill->an140[0];
    int nLocal2 = STATLIST_GetStatValue(ver, pLocal1, ((short*)&ptSkill->wAuraStat)[0], 0);
    nLocal2 = ((nLocal2 > 1 ? nLocal2 : 1) < 3 ? nLocal2 > 1 ? nLocal2 : 1 : 3) - 1;
    return ptSkill->an140[nLocal2];
}

// 0x000000014089F5B0
int sub_000000014089F5B0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* ptSkill = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!ptSkill)
        return 0;
    if (!(((unsigned char*)&ptSkill->anFlags)[0] & gdwBitMasks[2]))
        return sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&ptSkill->adw58)[0]), nArg2, nArg3);
#line 193 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAss.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ver));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ver))
        return sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&ptSkill->adw58)[0]), nArg2, nArg3);
#line 198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAss.cpp"
    D2_ASSERT_TEXT(((short*)&ptSkill->wAuraStat)[0] >= 0 && ((short*)&ptSkill->wAuraStat)[0] < DataTablesGetNumStats(ver), "ptSkill->wAuraStat[0] >= 0 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ver)");
    if (((short*)&ptSkill->wAuraStat)[0] < 0 || ((short*)&ptSkill->wAuraStat)[0] >= DataTablesGetNumStats(ver))
        return sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&ptSkill->adw58)[0]), nArg2, nArg3);
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, ptSkill->wAuraState);
    if (!pLocal1)
        return sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&ptSkill->adw58)[0]), nArg2, nArg3);
    int nLocal2 = STATLIST_GetStatValue(ver, pLocal1, ((short*)&ptSkill->wAuraStat)[0], 0);
    nLocal2 = ((nLocal2 > 1 ? nLocal2 : 1) < 3 ? nLocal2 > 1 ? nLocal2 : 1 : 3) - 1;
    return sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&ptSkill->adw58)[nLocal2]), nArg2, nArg3);
}

// 0x000000014089F970
int sub_000000014089F970(UNIT* pArg1, int nArg2, int nArg3)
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
        int nLocal4 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAss.cpp", 314);
        int nLocal5 = UnitGetType(pArg1);
        pLocal3 = (D2StatListStrc*)sub_0000000140914660(2, 20, nLocal5, nLocal4);
        if (!pLocal3)
            return 0;
        D2SkillStrc* pLocal6 = (D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg1, nArg2, 0);
        if (!pLocal6)
            return 0;
        D2SkillStrc* pLocal7 = pLocal6;
        pLocal7->nParam1 = 0;
        sub_0000000140911120(pArg1, (D2StatListExStrc*)pLocal3, 1);
        sub_0000000140915950((Object_140915950*)pLocal3, (void*)sub_000000014089F930);
        sub_0000000140914A40(pLocal3, 12);
        SKILLS_GetPassiveState(pArg1, 12, 1);
    }
    else
    {
        UNITS_SetAnimationFrame(pArg1, pLocal2->n36 - 1);
        UNITS_SetFrameCount(pArg1, 8);
        sub_00000001409164B0(pLocal3, 7);
    }
    return 1;
}

// 0x000000014089FBD0
void SKILLDESC_MissileScatter(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    Object_14089FBD0 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_0000000140A3EC10((D2SeedStrc*)pLocal1, nArg2);
    int nLocal3 = nArg6 * nArg6;
    int nLocal4 = nLocal3;
    int nLocal5 = nArg6 << 1;
    Object_14089FBD0_1 tLocal6;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal6)));
    memset(&tLocal6, 0, 152);
    tLocal6.n00 = 1;
    tLocal6.p08 = pArg1;
    tLocal6.n3C = nArg7;
    tLocal6.n40 = nArg8;
    tLocal6.n20 = nArg3;
    void* pLocal7 = UnitGetRoom(pArg1);
    int nLocal8 = 0;
    for (; nLocal8 < nLocal4; ++nLocal8)
    {
        int nLocal9 = nArg6 - sub_0000000140491090((D2SeedStrc*)pLocal1, nLocal5);
        int nLocal10 = nArg6 - sub_0000000140491090((D2SeedStrc*)pLocal1, nLocal5);
        if (nLocal9 * nLocal9 + nLocal10 * nLocal10 <= nLocal3)
        {
            tLocal6.n24 = nArg4 + nLocal9;
            tLocal6.n28 = nArg5 + nLocal10;
            void* pLocal11 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal7, tLocal6.n24, tLocal6.n28);
            if (pLocal11)
            {
                sub_000000014061AB90(&tLocal6, 0);
            }
        }
    }
}

// 0x000000014089FDA0
static void sub_000000014089FDA0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nSkip)
{
    D2SeedStrc tLocal1;
    D2SeedStrc* pLocal2 = &tLocal1;
    sub_0000000140A3EC10(pLocal2, nArg2);
    D2MissileStrc tLocal3;
    memset(&tLocal3, 0, sizeof(D2MissileStrc));
    tLocal3.nFlags = 3;
    tLocal3.n24 = nArg4;
    tLocal3.n28 = nArg5;
    (*(void**)&tLocal3.p08) = pArg1;
    tLocal3.n20 = nArg3;
    tLocal3.n3C = nArg6;
    tLocal3.n40 = nArg7;
    tLocal3.n70 = 2;
#line 676 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAss.cpp"
    if (BC_VERIFIED_MESSAGE(nSkip > 0, "nSkip > 0", "Trying to create zero bolts."))
    {
        for (int nLocal4 = 0; nLocal4 < 64; nLocal4 += nSkip)
        {
            tLocal3.nDX = g_0000000145CA4000[nLocal4];
            tLocal3.nDY = g_0000000145CA4140[nLocal4];
            (*(unsigned int*)&tLocal3.n74) = SEED_RollRandomNumber(pLocal2);
            sub_000000014061AB90(&tLocal3, 0);
        }
    }
}

// 0x000000014089FF20
void sub_000000014089FF20(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    D2SeedStrc tLocal1;
    D2SeedStrc* pLocal2 = &tLocal1;
    sub_0000000140A3EC10(pLocal2, nArg2);
    D2MissileStrc tLocal3;
    memset(&tLocal3, 0, sizeof(D2MissileStrc));
    tLocal3.nFlags = 3;
    tLocal3.n24 = nArg4;
    tLocal3.n28 = nArg5;
    tLocal3.p08 = pArg1;
    tLocal3.n20 = nArg3;
    tLocal3.n3C = nArg6;
    tLocal3.n40 = nArg7;
    tLocal3.n70 = 3;
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    for (int nLocal5 = 0; nLocal5 < 64; nLocal5 += nArg8)
    {
        tLocal3.nDX = g_0000000145CA4300[nLocal5];
        tLocal3.nDY = g_0000000145CA4440[nLocal5];
        (*(unsigned int*)&tLocal3.n74) = SEED_RollRandomNumber(pLocal2);
        void* pLocal6 = sub_000000014061AB90(&tLocal3, 0);
        sub_0000000140AF1CA0(pLocal6, sub_0000000140899E90(nLocal4, nArg6) + 1);
    }
}

// 0x00000001408A00A0
static void sub_00000001408A00A0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    D2SeedStrc tLocal1;
    D2SeedStrc* pLocal2 = &tLocal1;
    sub_0000000140A3EC10(pLocal2, nArg2);
    D2MissileStrc tLocal3;
    memset(&tLocal3, 0, sizeof(D2MissileStrc));
    tLocal3.nFlags = 3;
    tLocal3.n24 = nArg3;
    tLocal3.n28 = nArg4;
    (*(void**)&tLocal3.p08) = pArg1;
    tLocal3.n20 = nArg7;
    tLocal3.n3C = nArg5;
    tLocal3.n40 = nArg6;
    for (int nLocal4 = 0; nLocal4 < nArg8; ++nLocal4)
    {
        tLocal3.nDX = sub_0000000140491090(pLocal2, 40) - 20;
        tLocal3.nDY = sub_0000000140491090(pLocal2, 40) - 20;
        if (tLocal3.nDX == 0 && tLocal3.nDY == 0)
            tLocal3.nDX = 20;
        void* pLocal5 = sub_000000014061AB90(&tLocal3, 0);
        if (pLocal5)
        {
            sub_0000000140AF1C20(pLocal5, PATH_GetPrecisionX((D2DynamicPathStrc const*)pLocal2));
            int nLocal6 = (unsigned short)tLocal3.nDY;
            nLocal6 <<= 16;
            nLocal6 += (unsigned short)tLocal3.nDX;
            sub_0000000140AF24A0(pLocal5, nLocal6);
        }
    }
}

