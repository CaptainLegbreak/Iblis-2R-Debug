// Source/D2Game/Ai/AiBaal.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 25 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Common/CmnAccess.h"
#include "D2R/Game.h"
#include "D2Common/CmnRand.h"
#include "D2Assert.h"
#include "D2Game/AiPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AiCmdStrc;
struct D2AiControlStrc;
struct D2AiFindStrc;
struct D2AiTickStrc;
struct D2CoordStrc;
struct D2DynamicPathStrc;
struct D2GameCreateInfoStrc;
struct D2MonStats2Txt;
struct D2MonStatsTxt;
struct D2SkillStrc;
struct D2SkillsTxt_inB42D0;
struct D2SkillsTxt_inB4B10;
struct D2UnitStrc;
struct Object_140C9ED20;
struct Object_140CC5110_1;
struct Object_140E041B0_3;
struct Object_140E041B0_6;
struct Object_140E80040;
struct Object_140EB4150;
struct Object_140EB42D0;
struct Object_140EB42D0_1;
struct Object_140EB42D0_2;
struct Object_140EB42D0_5;
struct Object_140EB48A0;
struct Object_140EB4F80;
struct Object_140EB4F80_1;
struct Object_140EB4F80_2;
struct Object_140EB4F80_3;
struct Object_140EB5710;
struct Object_140EB5710_1;
struct Object_140EB5710_2;
struct Object_140EB5990;
struct Object_140EB5990_1;
struct Object_140EB5C80;
struct Object_140EB5C80_1;
struct Object_140EB5C80_2;
struct Object_140EB60D0;
struct Object_140EB60D0_1;
struct Object_140EB6810;
struct Object_140EB6810_1;
struct Object_140EB6B70;
struct Object_140EB6B70_1;
struct Object_140EB6F20;
struct Object_140EB6F20_1;
struct Object_140EB6F20_3;
struct Object_140EB6F20_4;
struct Object_140EB6F20_5;
struct Object_140EB6F20_6;
struct Object_140EB7D30;
struct Object_140EB9760;
struct Object_140EB9760_1;
struct Object_140EB9760_2;
struct Object_140EB9850;
struct Object_140EB9850_1;
struct Object_140EB9850_2;
struct Object_140EB9850_3;
struct Object_140EB9970;
struct Object_140EB9970_1;
struct Object_140EB9970_2;
struct Object_140EB9970_inB6F20;
struct Object_140EB9D80;
struct Room_140263330;


struct D2AiCmdStrc
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int eCmd;                               // 0x10
    int nX;                                 // 0x14
    int nY;                                 // 0x18
    int nTargetX;                           // 0x1C
    int nTargetY;                           // 0x20
    int n24;                                // 0x24
};
struct D2AiTickStrc
{
    D2AiControlStrc* ptAiControl;           // 0x00
    char _unk0x08[0x8];
    UNIT* hTarget;                          // 0x10
    char _unk0x18[0x8];
    int nDistance;                          // 0x20
    int bCombat;                            // 0x24
    D2MonStatsTxt* ptStats;                 // 0x28
    D2MonStats2Txt* ptStats2;               // 0x30
    unsigned char nDifficulty;              // 0x38
};
struct D2GameCreateInfoStrc
{
    unsigned char nDifficulty = 0;          // 0x00
    GameVersion nVersion = GameVersion::Invalid;   // 0x01
    int n04 = 0;                            // 0x04
    unsigned char n08 = 0;                  // 0x08
};
struct D2MonStatsTxt
{
    char _unk0x00[0x70];
    short nMissile1;                        // 0x70
    short nMissile2;                        // 0x72
    char _unk0x74[0x15];
    unsigned char nThreat;                  // 0x89
    char _unk0x8A[0x6];
    short anAiParams1[3];                   // 0x90
    short anAiParams2[3];                   // 0x96
    short anAiParams3[3];                   // 0x9C
    short anAiParams4[3];                   // 0xA2
    short anAiParams5[3];                   // 0xA8
    short anAiParams6[3];                   // 0xAE
    short anAiParams7[3];                   // 0xB4
    char _unk0xBA[0x42];
    short anLevels[3];                      // 0xFC
    char _unk0x102[0xC2];
    short nSkills[8];                       // 0x1C4
    char nSkillModes[8];                    // 0x1D4
};
struct D2SkillsTxt_inB42D0
{
    char _unk0x00[0x24];
    unsigned char anFlags[8];               // 0x24
    char _unk0x2C[0x22];
    short wSrvDoFunc;                       // 0x4E
    char _unk0x50[0x16];
    short nSrvMissile;                      // 0x66
    short anSrvMissiles[3];                 // 0x68
    char _unk0x6E[0x6];
    short anAuraStats[6];                   // 0x74
    int _unk0x80;
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x18];
    short nAuraState;                       // 0xA0
    short nAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6C];
    short nSummonClass;                     // 0x110
    char nPetType;                          // 0x112
    int nPetMax;                            // 0x114
    char _unk0x118[0x78];
    int anParams[8];                        // 0x190
    char _unk0x1B0[0x64];
    short nAiRating;                        // 0x214
    char _unk0x216[0x1A];
    unsigned char nAiBonus;                 // 0x230
    int dwCost1Calc;                        // 0x234
    char _unk0x238[0x4C];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x53];
    unsigned char nAiKind;                  // 0x2D8
    short n2DA;                             // 0x2DA
};
struct D2SkillsTxt_inB4B10
{
    char _unk0x00[0x24];
    unsigned char anFlags[8];               // 0x24
    char _unk0x2C[0x22];
    short wSrvDoFunc;                       // 0x4E
    char _unk0x50[0x16];
    short nSrvMissile;                      // 0x66
    short anSrvMissiles[3];                 // 0x68
    char _unk0x6E[0x6];
    short anAuraStats[6];                   // 0x74
    int _unk0x80;
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x18];
    short nAuraState;                       // 0xA0
    short nAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6C];
    short nSummonClass;                     // 0x110
    char nPetType;                          // 0x112
    int nPetMax;                            // 0x114
    char _unk0x118[0x78];
    int anParams[8];                        // 0x190
    char _unk0x1B0[0x64];
    short nAiRating;                        // 0x214
    char _unk0x216[0x1A];
    unsigned char nAiBonus;                 // 0x230
    int dwCost1Calc;                        // 0x234
    char _unk0x238[0x4C];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x53];
    unsigned char nAiKind;                  // 0x2D8
    short n2DA;                             // 0x2DA
};
struct Object_140EB4150
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_140EB42D0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x14];
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    unsigned char n32;                  // 0x32
    char _unk0x33[0x1];
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int n44;                            // 0x44
    char _unk0x48[0x58];
    unsigned char nA0;                  // 0xA0
    unsigned char nA1;                  // 0xA1
    unsigned char nA2;                  // 0xA2
    char _unk0xA3[0x1];
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    char _unk0xB8[0x58];
};
struct Object_140EB42D0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    void* p28;                          // 0x28
};
struct Object_140EB42D0_2
{
    char _unk0x00[0x1C4];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};
struct Object_140EB42D0_5
{
    char _unk0x00[0x1C4];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};
struct Object_140EB48A0
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int _unk0x1C;
    void* _unk0x20[2];
};
struct Object_140EB4F80
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140EB4F80_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_140EB4F80_2
{
    int n00;                            // 0x00
};
struct Object_140EB4F80_3
{
    int n00;                            // 0x00
};
struct Object_140EB5710
{
    int _unk0x00[3];
};
struct Object_140EB5710_1
{
    void* _unk0x00[3];
};
struct Object_140EB5710_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[1];
};
struct Object_140EB5990
{
    int _unk0x00[3];
};
struct Object_140EB5990_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[2];
};
struct Object_140EB5C80
{
    int _unk0x00[3];
};
struct Object_140EB5C80_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    int _unk0x28;
    int n2C;                            // 0x2C
    void* _unk0x30[1];
};
struct Object_140EB5C80_2
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};
struct Object_140EB60D0
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EB60D0_1
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_140EB6810
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};
struct Object_140EB6810_1
{
    void* _unk0x00[1];
    int _unk0x08;
    int n0C;                            // 0x0C
    void* _unk0x10[1];
};
struct Object_140EB6B70
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};
struct Object_140EB6B70_1
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_140EB6F20
{
    void* _unk0x00[4];
};
struct Object_140EB6F20_1
{
    void* _unk0x00[6];
};
struct Object_140EB6F20_3
{
    int _unk0x00[3];
};
struct Object_140EB6F20_4
{
    void* _unk0x00[2];
};
struct Object_140EB6F20_5
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
    void* p10;                          // 0x10
};
struct Object_140EB6F20_6
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};
struct Object_140EB7D30
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int a20[1];
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    unsigned short a30[1];
    unsigned short n32;                 // 0x32
    unsigned short n34;                 // 0x34
    char _unk0x36[0x2];
};
struct Object_140EB9760
{
    void* p00;                          // 0x00
};
struct Object_140EB9760_1
{
    void* p00;                          // 0x00
};
struct Object_140EB9760_2
{
    void* p00;                          // 0x00
};
struct Object_140EB9850
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140EB9850_1
{
    void* p00;                          // 0x00
};
struct Object_140EB9850_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_140EB9850_3
{
    void* _unk0x00[3];
};
struct Object_140EB9970
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140EB9970_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140EB9970_2
{
    void* _unk0x00[3];
};
struct Object_140EB9970_inB6F20
{
    Object_140EB9970_inB6F20(Object_140EB9970_1*);   // 0x0000000140EB9970
    Object_140EB9970_inB6F20(const Object_140EB9970_inB6F20&);
    void* _unk0x00[4];
};
struct Object_140EB9D80
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

extern char g_0000000145D776B3[];   // 0x0000000145D776B3


int sub_0000000140E8FE30(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, D2AiFindStrc* pArg4);   // 0x0000000140E8FE30
// iblis: differs the caller's types

static int AIBAAL_GetUberTargetScore(UNIT* hUnit, UNIT* hTarget);
static void* AIBAAL_GetUberTarget(void* pArg1, void* pArg2, Object_140EB4F80_3* pArg3, Object_140EB4F80_2* pArg4, void* pfnCull);
static int AIBAAL_CullPotentialTargets(UNIT* hBaal, void* hTarget);
static int AIBAAL_IsDangerousSkill(void* pArg1, void* pArg2);
static int sub_0000000140EB55B0(void* pArg1);
static int AI_GetRandomArrayIndex(int* pArg1, int nArg2, UNIT* pArg3);
static int AIBAAL_RollMeleeAiParam(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6);
static int AIBAAL_RollRangedAiParam(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7, int nArg8);
static int AIBAAL_RollRandomAiParamForNonCollidingUnit(void* pArg1, Object_140EB5C80_2* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9);
static int AIBAAL_RollRandomAiParam(D2GameStrc* pArg1, UNIT* pArg2, Object_140EB60D0* pArg3, UNIT* pArg4, int nArg5, int nArg6, Object_140EB60D0_1* pArg7);
static int sub_0000000140EB6420(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void*, int nArg6);
static int sub_0000000140EB65F0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7);
static int sub_0000000140EB6810(void* pArg1, Object_140EB6810* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7, void*, int nArg9);
static int sub_0000000140EB6B70(void* pArg1, void* pArg2, Object_140EB6B70* pArg3, void* pArg4, int nArg5, int nArg6, Object_140EB6B70_1* pArg7);
static bool AIBAAL_SummonClone(D2GameStrc* pArg1, UNIT* pArg2, Object_140EB6F20_6* pArg3);
static void AIBAAL_MainSkillHandler(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick, UNIT* hTarget, int eAction, D2AiCmdStrc* ptCmd);


// 0x0000000140EB4150
void sub_0000000140EB4150(void* pArg1, UNIT* pArg2, void** pArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    void* pLocal3 = AIBAAL_GetUberTarget(pArg1, pArg2, (Object_140EB4F80_3*)(&nLocal1), (Object_140EB4F80_2*)(&nLocal2), (void*)AIBAAL_CullPotentialTargets);
    void* pLocal4 = AIGENERAL_GetAiCommandFromParam(pArg2, 7, 0);
    if (!pLocal4)
    {
        Object_140EB4150 tLocal5;
        tLocal5.n10 = 7;
        tLocal5.n14 = UnitGetGameX(pArg2);
        tLocal5.n18 = UnitGetGameY(pArg2);
        sub_0000000140CC5110((D2GameStrc*)pArg1, pArg2, (Object_140CC5110_1*)(&tLocal5));
        pLocal4 = AIGENERAL_GetAiCommandFromParam(pArg2, 7, 0);
    }
    void* pLocal6 = *pArg3;
    int nLocal7 = AIBAAL_RollRandomAiParam((D2GameStrc*)pArg1, pArg2, (Object_140EB60D0*)pLocal6, (UNIT*)pLocal3, nLocal1, nLocal2, (Object_140EB60D0_1*)pLocal4);
    AIBAAL_MainSkillHandler((D2GameStrc*)pArg1, pArg2, (D2AiTickStrc*)pLocal6, (UNIT*)pLocal3, nLocal7, (D2AiCmdStrc*)pLocal4);
    sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, 25);
}

// 0x0000000140EB42D0
void sub_0000000140EB42D0(D2GameStrc* pArg1, void* pArg2, Object_140EB42D0_1* pArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    void* pLocal3 = AIBAAL_GetUberTarget(pArg1, pArg2, (Object_140EB4F80_3*)(&nLocal1), (Object_140EB4F80_2*)(&nLocal2), (void*)AIBAAL_CullPotentialTargets);
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg2);
    int nLocal5 = 0;
    Object_140EB42D0 tLocal6;
    tLocal6.n30 = 0;
    tLocal6.n31 = 0;
    tLocal6.n32 = 0;
    tLocal6.n34 = 0;
    tLocal6.n38 = 0;
    tLocal6.n3C = 0;
    tLocal6.n40 = 0;
    tLocal6.n44 = 0x7FFFFFFF;
    if (pLocal3)
    {
        AIUTIL_FindTargetWithCallback(pArg1, pLocal3, (D2AiSearchStrc*)(&tLocal6.n30), (void*)((int(*)(void*, UNIT*, UNIT*, D2AiFindStrc*))sub_0000000140E8FE30), 1);
    }
    else
    {
        AIUTIL_FindTargetWithCallback(pArg1, pArg2, (D2AiSearchStrc*)(&tLocal6.n30), (void*)((int(*)(void*, UNIT*, UNIT*, D2AiFindStrc*))sub_0000000140E8FE30), 1);
    }
    if (!tLocal6.n30 && !tLocal6.n31)
    {
        if (pLocal3)
        {
            tLocal6.nA0 = 0;
            tLocal6.nA1 = 0;
            tLocal6.nA2 = 0;
            tLocal6.nA4 = 0;
            tLocal6.nA8 = 0;
            tLocal6.nAC = 0;
            tLocal6.nB0 = 0;
            tLocal6.nB4 = 0x7FFFFFFF;
            AIUTIL_FindTargetWithCallback(pArg1, pArg2, (D2AiSearchStrc*)(&tLocal6.nA0), (void*)((int(*)(void*, UNIT*, UNIT*, D2AiFindStrc*))sub_0000000140E8FE30), 1);
            nLocal5 = !tLocal6.nA0 && !tLocal6.nA1;
        }
        else
        {
            nLocal5 = 1;
        }
    }
    if (nLocal5 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 45 && tLocal6.n40 < 15)
    {
        AIBAAL_SpawnUberBaalMinion(pArg1, pArg2);
    }
    else
    {
        if (tLocal6.n40 < 7 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 30)
        {
            AIBAAL_SpawnUberBaalMinion(pArg1, pArg2);
        }
    }
    Object_140EB42D0_2* pLocal7 = (Object_140EB42D0_2*)pArg3->p28;
    if ((short)pLocal7->a1C4[7] >= 0)
    {
        D2SkillsTxt_inB42D0* pLocal8 = (D2SkillsTxt_inB42D0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, (short)pLocal7->a1C4[7]);
        if (pLocal8 && pLocal8->nAuraState >= 0 && !StatsGetState((UNIT*)pArg2, pLocal8->nAuraState))
        {
            sub_0000000140CC7D20(pArg1, (UNIT*)pArg2, pLocal7->a1D4[7], (short)pLocal7->a1C4[7], 0, 0, 0, 0);
            return;
        }
    }
    void* pLocal9 = AIGENERAL_GetAiCommandFromParam((UNIT*)pArg2, 7, 0);
    if (!pLocal9)
    {
        tLocal6.n10 = 7;
        tLocal6.n14 = UnitGetGameX((UNIT*)pArg2);
        tLocal6.n18 = UnitGetGameY((UNIT*)pArg2);
        sub_0000000140CC5110(pArg1, (UNIT*)pArg2, (Object_140CC5110_1*)(&tLocal6));
        pLocal9 = AIGENERAL_GetAiCommandFromParam((UNIT*)pArg2, 7, 0);
    }
    void* pLocal10 = pArg3->p00;
    int nLocal11 = sub_0000000140EB6B70(pArg1, pArg2, (Object_140EB6B70*)pLocal10, pLocal3, nLocal1, nLocal2, (Object_140EB6B70_1*)pLocal9);
    if (pLocal3)
    {
        if (UNITS_TestCollisionWithUnit((UNIT*)pArg2, (UNIT*)pLocal3, 6))
        {
            Object_140EB42D0_5* pLocal12 = (Object_140EB42D0_5*)pArg3->p28;
            int nLocal13 = UnitGetGameY((UNIT*)pLocal3);
            int nLocal14 = UnitGetGameX((UNIT*)pLocal3);
            int nLocal15 = (short)pLocal12->a1C4[4];
            unsigned char nLocal16 = pLocal12->a1D4[4];
            sub_0000000140CC7D20(pArg1, (UNIT*)pArg2, nLocal16, nLocal15, 0, nLocal14, nLocal13, 0);
            return;
        }
        else
        {
            AIBAAL_MainSkillHandler(pArg1, (UNIT*)pArg2, (D2AiTickStrc*)pLocal10, (UNIT*)pLocal3, nLocal11, (D2AiCmdStrc*)pLocal9);
            sub_0000000140CC98F0(pArg1, (UNIT*)pArg2, 25);
        }
    }
}

// 0x0000000140EB48A0
void sub_0000000140EB48A0(D2GameStrc* pArg1, UNIT* pArg2, void** pArg3)
{
    UNIT* pLocal1 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (pLocal1 && UnitIsDead(pLocal1))
    {
        SUNITDMG_KillMonster(pArg1, pArg2, nullptr, 1);
        return;
    }
    pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal1 || UnitIsDead(pLocal1))
    {
        SUNITDMG_KillMonster(pArg1, pArg2, nullptr, 1);
        return;
    }
    int nLocal2 = 0;
    int nLocal3 = 0;
    void* pLocal4 = AIBAAL_GetUberTarget(pArg1, pArg2, (Object_140EB4F80_3*)(&nLocal2), (Object_140EB4F80_2*)(&nLocal3), (void*)AIBAAL_CullPotentialTargets);
    void* pLocal5 = AIGENERAL_GetAiCommandFromParam(pArg2, 7, 0);
    if (!pLocal5)
    {
        Object_140EB48A0 tLocal6;
        tLocal6.n10 = 7;
        tLocal6.n14 = UnitGetGameX(pArg2);
        tLocal6.n18 = UnitGetGameY(pArg2);
        sub_0000000140CC5110(pArg1, pArg2, (Object_140CC5110_1*)(&tLocal6));
        pLocal5 = AIGENERAL_GetAiCommandFromParam(pArg2, 7, 0);
    }
    void* pLocal7 = *pArg3;
    int nLocal8 = AIBAAL_RollRandomAiParam(pArg1, pArg2, (Object_140EB60D0*)pLocal7, (UNIT*)pLocal4, nLocal2, nLocal3, (Object_140EB60D0_1*)pLocal5);
    if (nLocal8 == 7 || nLocal8 == 9 || nLocal8 == 14 || nLocal8 == 15)
        nLocal8 = 2;
    if (pLocal4)
        AIBAAL_MainSkillHandler(pArg1, pArg2, (D2AiTickStrc*)pLocal7, (UNIT*)pLocal4, nLocal8, (D2AiCmdStrc*)pLocal5);
    else
    {
        sub_0000000140CC9980(pArg1, pArg2, 15);
        return;
    }
    sub_0000000140CC98F0(pArg1, pArg2, 25);
}

// 0x0000000140EB4B10
static int AIBAAL_GetUberTargetScore(UNIT* hUnit, UNIT* hTarget)
{
    int bInMelee = UNITS_IsInMeleeRange(hUnit, hTarget, 0, nullptr);
    int nHomeScore = 0;
    int nStat36 = StatsGetCurrentStat(hTarget, 36, 0);
    int nStat39 = StatsGetCurrentStat(hTarget, 39, 0);
    int nStat41 = StatsGetCurrentStat(hTarget, 41, 0);
    int nStat37 = StatsGetCurrentStat(hTarget, 37, 0);
    int nStat43 = StatsGetCurrentStat(hTarget, 43, 0);
    int nResistScore = ((nStat37 * 8 + nStat36 * 4) + (nStat39 + nStat41 + nStat43)) / 15;
    int nStat22 = StatsGetCurrentStat(hTarget, 22, 0);
    int nStat49 = StatsGetCurrentStat(hTarget, 49, 0);
    int nStat51 = StatsGetCurrentStat(hTarget, 51, 0);
    int nStat53 = StatsGetCurrentStat(hTarget, 53, 0);
    int nStat55 = StatsGetCurrentStat(hTarget, 55, 0);
    int nStat58 = StatsGetCurrentStat(hTarget, 58, 0) >> 8;
    int nDamageScore = (nStat22 + nStat49 + nStat51 + nStat53 + nStat55 + nStat58) / 2;
    int bFrozen = StatsGetState(hTarget, 11);
    int nFrozenScore;
    if (bFrozen)
        nFrozenScore = 100;
    else
        nFrozenScore = 0;
    int nLifePercent = sub_00000001409F8B50(hTarget);
    int nLifeScore;
    if (nLifePercent < 20)
        nLifeScore = 100;
    else
        nLifeScore = 0;
    int nLeftLevel = 0;
    int nRightLevel = 0;
    int nLeftBonus = 0;
    int nRightBonus = 0;
    unsigned char nVersion = UnitGetGameVersion(hUnit);
    D2SkillsTxt_inB4B10* ptSkillsTxt;
    D2SkillStrc* ptLeftSkill = UNITS_GetLeftSkill(hTarget);
    if (ptLeftSkill)
    {
        nLeftLevel = SkillsGetLevel(hTarget, ptLeftSkill, 1, 0);
#line 118 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp"
        ptSkillsTxt = ((D2SkillsTxt_inB4B10*)SKILLS_GetSkillsTxtRecord(nVersion, sub_00000001409D54B0(ptLeftSkill, __FILE__, __LINE__)));
        nLeftBonus = ptSkillsTxt->nAiBonus;
    }
    D2SkillStrc* ptRightSkill = UNITS_GetRightSkill(hTarget);
    if (ptRightSkill)
    {
        nRightLevel = SkillsGetLevel(hTarget, ptRightSkill, 1, 0);
#line 125 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp"
        ptSkillsTxt = ((D2SkillsTxt_inB4B10*)SKILLS_GetSkillsTxtRecord(nVersion, sub_00000001409D54B0(ptRightSkill, __FILE__, __LINE__)));
        nRightBonus = ptSkillsTxt->nAiBonus;
    }
    int nSkillScore = (nLeftLevel * nLeftBonus + nRightLevel * nRightBonus) / 4;
    int nReachScore = 0;
    if (bInMelee)
        nReachScore = 100;
    else if (AIUTIL_HasClearMissilePath(hUnit, hTarget))
        nReachScore = 75;
    if (UnitGetType(hTarget) == 1)
    {
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp"
        D2MonStatsTxt* ptMonStatsTxt = ((D2MonStatsTxt*)DATATBLS_GetMonStatsTxtRecord(nVersion, UnitGetClassEx(hTarget, __FILE__, __LINE__)));
        if (!ptMonStatsTxt)
            return 0;
        if (ptMonStatsTxt->nThreat <= 1)
            return 0;
    }
    int nScore = ((nReachScore + nHomeScore) * 5 + nFrozenScore * 4 + nLifeScore * 3 + (nResistScore + (nSkillScore + nDamageScore) * 2)) / 22;
    if (!nScore)
        nScore = 1;
    return nScore;
}

// 0x0000000140EB4F80
static void* AIBAAL_GetUberTarget(void* pArg1, void* pArg2, Object_140EB4F80_3* pArg3, Object_140EB4F80_2* pArg4, void* pfnCull)
{
#line 164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp"
    D2_ASSERT_TEXT(pfnCull, "pfnCull");
    void* pLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    Object_140EB4F80* pLocal4 = (Object_140EB4F80*)sub_0000000140E80040((D2GameStrc*)((Object_140E80040*)pArg1));
    Object_140EB4F80_1* pLocal5 = (Object_140EB4F80_1*)pLocal4->p00;
    int nLocal6 = UnitGetGameX((UNIT*)pArg2);
    int nLocal7 = UnitGetGameY((UNIT*)pArg2);
    unsigned char nLocal8 = UnitGetAct((UNIT*)pArg2);
    int nLocal9 = 0;
    for (; nLocal9 < 8; ++nLocal9)
    {
        if (pLocal5)
        {
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp"
            D2_ASSERT_TEXT(!UnitGetType((UNIT*)pLocal5->p00), "UnitGetType(ptTargetNode->hUnit) == UNIT_PLAYER");
            void* pLocal10 = pLocal5->p00;
            if (((int (*)(void*, void*))pfnCull)(pArg2, pLocal10))
            {
                int nLocal11 = UnitGetMode((UNIT const*)pLocal10);
                int nLocal12;
                if (nLocal11 == 17 || !nLocal11)
                {
                    nLocal12 = 0;
                }
                else
                {
                    nLocal12 = AIBAAL_GetUberTargetScore((UNIT*)pArg2, (UNIT*)pLocal10);
                }
                while (pLocal5)
                {
                    if (nLocal2 < nLocal12)
                    {
                        nLocal2 = nLocal12;
                        pLocal1 = pLocal10;
                    }
                    ++nLocal3;
                    pLocal5 = (Object_140EB4F80_1*)pLocal5->p10;
                    if (pLocal5)
                    {
                        pLocal10 = pLocal5->p00;
                        nLocal12 = AIBAAL_GetUberTargetScore((UNIT*)pArg2, (UNIT*)pLocal10);
                    }
                }
            }
        }
        pLocal4 = (Object_140EB4F80*)(&pLocal4->n08);
        pLocal5 = (Object_140EB4F80_1*)pLocal4->p00;
    }
    if (pLocal5)
    {
        while (pLocal5)
        {
            void* pLocal13 = pLocal5->p00;
            if (nLocal8 == UnitGetAct((UNIT*)pLocal13))
            {
                int nLocal14 = AIBAAL_GetUberTargetScore((UNIT*)pArg2, (UNIT*)pLocal13);
                if (nLocal2 < nLocal14)
                {
                    nLocal2 = nLocal14;
                    pLocal1 = pLocal13;
                }
                ++nLocal3;
            }
            pLocal5 = (Object_140EB4F80_1*)pLocal5->p10;
        }
    }
    ++nLocal9;
    pLocal4 = (Object_140EB4F80*)(&pLocal4->n08);
    pLocal5 = (Object_140EB4F80_1*)pLocal4->p00;
    void* pLocal15 = 0;
    int nLocal16 = 0;
    if (pLocal5)
    {
        while (pLocal5)
        {
            void* pLocal17 = pLocal5->p00;
            if (nLocal8 == UnitGetAct((UNIT*)pLocal17))
            {
                int nLocal18 = AIBAAL_GetUberTargetScore((UNIT*)pArg2, (UNIT*)pLocal17);
                if (nLocal16 < nLocal18)
                {
                    nLocal16 = nLocal18;
                    pLocal15 = pLocal17;
                }
            }
            pLocal5 = (Object_140EB4F80_1*)pLocal5->p10;
        }
    }
    if (pLocal15)
    {
        int nLocal19 = sub_0000000140E904D0((UNIT*)pLocal15, nLocal6, nLocal7);
        if (nLocal19 < 5 && !UNITS_IsInMeleeRange((UNIT*)pArg2, (UNIT*)pLocal1, 0, 0))
        {
            void* pLocal20 = UnitGetPath((UNIT*)pArg2);
            PATH_SetPathTarget(pLocal20, pLocal1);
            PATH_SetType((D2DynamicPathStrc*)pLocal20, 2);
            PATH_CalculatePath(pLocal20, pArg2, 0, 1);
            if (!PATH_GetNumberOfPathPoints((D2DynamicPathStrc*)pLocal20))
            {
                pLocal1 = pLocal15;
                nLocal2 = nLocal16;
            }
        }
    }
    pArg4->n00 = nLocal3;
    pArg3->n00 = nLocal2;
    return pLocal1;
}

// 0x0000000140EB5410
static int AIBAAL_CullPotentialTargets(UNIT* hBaal, void* hTarget)
{
#line 310 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp"
    D2_ASSERT(hBaal);
#line 311 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp"
    D2_ASSERT(hTarget);
    if (((bool(*)(void*))UnitGetAct)(hBaal) != ((bool(*)(void*))UnitGetAct)(hTarget))
        return 0;
    return (unsigned int)sub_0000000140E904D0((UNIT*)hTarget, UnitGetGameX(hBaal), UnitGetGameY(hBaal)) < 1020 ? 1 : 0;
}

// 0x0000000140EB5500
static int AIBAAL_IsDangerousSkill(void* pArg1, void* pArg2)
{
    if (!pArg2)
        return 0;
    int nLocal1 = sub_00000001409D54B0((D2SkillStrc*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp", 332);
    if (nLocal1 == 59 || nLocal1 == 56)
        return 1;
    if (nLocal1 == 51 && SkillsGetLevel((UNIT*)pArg1, (D2SkillStrc*)pArg2, 1, 0) > 3)
        return 1;
    if (nLocal1 == 27 && SkillsGetLevel((UNIT*)pArg1, (D2SkillStrc*)pArg2, 1, 0) > 7)
        return 1;
    return 0;
}

// 0x0000000140EB55B0
static int sub_0000000140EB55B0(void* pArg1)
{
    int nLocal1 = AIBAAL_IsDangerousSkill(pArg1, UNITS_GetRightSkill((UNIT*)pArg1));
    if (!nLocal1)
    {
        nLocal1 = AIBAAL_IsDangerousSkill(pArg1, UNITS_GetLeftSkill((UNIT*)pArg1));
    }
    return nLocal1;
}

// 0x0000000140EB5610
static int AI_GetRandomArrayIndex(int* pArg1, int nArg2, UNIT* pArg3)
{
    int* pLocal1 = pArg1;
    int nLocal2 = 0;
    int nLocal3 = 0;
    for (; nLocal3 < nArg2; ++nLocal3)
    {
        nLocal2 += *pLocal1;
        ++pLocal1;
    }
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg3);
    int nLocal5 = sub_0000000140491100(pLocal4, nLocal2);
    int nLocal6 = 0;
    pLocal1 = pArg1;
    nLocal3 = 0;
    for (; nLocal3 < nArg2; ++nLocal3)
    {
        nLocal6 += *pLocal1;
        if (nLocal5 < nLocal6)
            return nLocal3;
        ++pLocal1;
    }
    return 1;
}

// 0x0000000140EB5710
static int AIBAAL_RollMeleeAiParam(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6)
{
    int aLocal4[] = { 0, 50, 0, 0, 0, 0, 0, 0, 20, 30, 150, 10, 10, 70, 40, 0 };
    Object_140EB5710_2 tLocal2;
    Object_140EB5710_1 tLocal1;
    *(Object_140EB5710*)(&tLocal2.n04) = *(Object_140EB5710*)sub_0000000140C99B60(&tLocal1, pArg1, pArg3);
    unsigned char nLocal3 = tLocal2.n04;
    if (!nLocal3)
    {
        aLocal4[1] += 25;
        aLocal4[13] = 45;
    }
    int nLocal5 = sub_00000001409F8B50((UNIT*)pArg4);
    if (nLocal5 < 33)
    {
        aLocal4[10] += 50;
    }
    tLocal2.n00 = sub_00000001409F8B50((UNIT*)pArg3);
    aLocal4[1] = 100 - tLocal2.n00 + aLocal4[1];
    if (StatsGetState((UNIT*)pArg4, 11))
    {
        aLocal4[8] = 0;
        aLocal4[13] = 0;
        aLocal4[11] = 0;
    }
    if (!nArg6)
    {
        aLocal4[11] = 0;
        aLocal4[13] = 0;
        aLocal4[12] = 0;
    }
    if (nArg5)
    {
        aLocal4[7] = aLocal4[7];
    }
    return AI_GetRandomArrayIndex((int*)aLocal4, 16, (UNIT*)pArg3);
}

// 0x0000000140EB5990
static int AIBAAL_RollRangedAiParam(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    int aLocal3[] = { 0, 100, 20, 20, 20, 0, 20, 0, 80, 70, 0, 0, 0, 0, 0, 0 };
    Object_140EB5990_1 tLocal1;
    *(Object_140EB5990*)(&tLocal1) = *(Object_140EB5990*)sub_0000000140C99B60(&tLocal1.n10, pArg1, pArg3);
    unsigned char nLocal2 = tLocal1.n00;
    if (!nLocal2)
    {
        aLocal3[1] += 25;
    }
    if (nArg5 < 2)
    {
        aLocal3[2] += 25;
        aLocal3[10] += 25;
    }
    int nLocal4 = sub_00000001409F8B50((UNIT*)pArg3);
    aLocal3[1] = 100 - nLocal4 + aLocal3[1];
    if (sub_0000000140EB55B0(pArg4) && !nArg6)
    {
        aLocal3[13] += 50;
        aLocal3[14] += 50;
    }
    if (nArg6)
    {
        aLocal3[2] = 0;
        aLocal3[6] = 0;
        aLocal3[3] += 15;
        aLocal3[13] += 25;
        aLocal3[11] += 25;
    }
    if (nArg7)
    {
        aLocal3[5] += 60;
    }
    if (nArg8)
    {
        aLocal3[7] = aLocal3[7];
    }
    return AI_GetRandomArrayIndex((int*)aLocal3, 16, (UNIT*)pArg3);
}

// 0x0000000140EB5C80
static int AIBAAL_RollRandomAiParamForNonCollidingUnit(void* pArg1, Object_140EB5C80_2* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    int aLocal3[] = { 0, 100, 5, 5, 5, 0, 5, 0, 40, 40, 0, 70, 80, 60, 20, 20 };
    Object_140EB5C80_1 tLocal1;
    *(Object_140EB5C80*)(&tLocal1.n04) = *(Object_140EB5C80*)sub_0000000140C99B60(&tLocal1.n10, pArg1, pArg3);
    unsigned char nLocal2 = tLocal1.n04;
    if (!nLocal2)
    {
        aLocal3[1] += 25;
        aLocal3[13] = 40;
    }
    aLocal3[15] -= pArg2->n48 * 10;
    if (aLocal3[15] < 0)
    {
        aLocal3[15] = 0;
    }
    int nLocal4 = AIUTIL_GetDistanceToCoordinates_FullUnitSize((UNIT*)pArg3, (UNIT*)pArg4);
    if (nLocal4 > 35)
    {
        aLocal3[6] += 10;
        aLocal3[13] = 0;
    }
    tLocal1.n00 = sub_00000001409F8B50((UNIT*)pArg3);
    aLocal3[1] = 100 - tLocal1.n00 + aLocal3[1];
    if (nLocal4 > 25)
    {
        aLocal3[14] += 10;
        aLocal3[11] = 0;
    }
    if (nArg5 < 2)
    {
        aLocal3[11] -= 10;
    }
    if (nArg5 > 3)
    {
        aLocal3[13] += 25;
    }
    if (nArg9 > 60)
    {
        aLocal3[8] += 30;
    }
    MONSTER_GetPlayerCountBonus((Object_140E041B0_6*)pArg1, (Object_140E041B0_3*)(&tLocal1.n20), UnitGetRoom((UNIT*)pArg3), pArg3);
    if (nArg5 < 2 && tLocal1.n2C < 2)
    {
        aLocal3[8] = 0;
    }
    if (sub_0000000140EB55B0(pArg4) && !nArg6)
    {
        aLocal3[6] += 30;
        aLocal3[11] += 10;
        aLocal3[14] += 15;
    }
    if (nArg6)
    {
        aLocal3[2] = 0;
        aLocal3[3] += 20;
        aLocal3[6] += 25;
        aLocal3[14] += 35;
    }
    if (nArg7)
    {
        aLocal3[5] = 60;
    }
    if (nArg8)
    {
        aLocal3[7] = 0;
    }
    return AI_GetRandomArrayIndex((int*)aLocal3, 16, (UNIT*)pArg3);
}

// 0x0000000140EB60D0
static int AIBAAL_RollRandomAiParam(D2GameStrc* pArg1, UNIT* pArg2, Object_140EB60D0* pArg3, UNIT* pArg4, int nArg5, int nArg6, Object_140EB60D0_1* pArg7)
{
    int nLocal1 = pArg3->n44;
    if (nLocal1 != 0)
        return nLocal1;
    if (!pArg4)
    {
        ROOM* pLocal2;
        int nLocal3;
        int nLocal4;
        if ((nLocal4 = UnitGetGameY(pArg2), (nLocal3 = UnitGetGameX(pArg2), (pLocal2 = UnitGetRoom(pArg2), sub_0000000140A35850((ROOM*)((Room_140263330*)pLocal2), nLocal3, nLocal4, 2, 64)))))
            return 4;
        if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100) < 8)
            return 9;
        return 1;
    }
    if (!pArg1)
        pArg1 = SUNIT_GetGameFromUnit(pArg2);
    UNIT* pLocal5 = nullptr;
    int nLocal6 = 0;
    if (!UnitGetType(pArg4))
    {
        int nLocal7 = PLAYER_GetUniqueIdFromPlayerData(pArg4);
        pLocal5 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 2, nLocal7);
        if (pLocal5 && RoomGetLevelID(UnitGetRoom(pLocal5)) == 132 && (!pArg7 || (unsigned int)sub_00000001409A27E0(pLocal5, pArg7->n14, pArg7->n18) < 75))
            nLocal6 = 1;
    }
    int nLocal8 = 0;
    int nLocal9 = 0;
    if (pArg7)
    {
        int nLocal10 = sub_0000000140E901B0(pArg4, pArg7->n14, pArg7->n18);
        if (nLocal10 > 75)
            nLocal8 = 1;
        if (nLocal10 > 100)
            nLocal9 = 1;
    }
    int nLocal11 = UNITS_IsInMeleeRange(pArg2, pArg4, 0, nullptr);
    int nLocal12 = AIUTIL_HasClearMissilePath(pArg2, pArg4);
    if (nLocal11 != 0)
        return AIBAAL_RollMeleeAiParam(pArg1, pArg3, pArg2, pArg4, nLocal6, nLocal12);
    else if (nLocal12 != 0)
        return AIBAAL_RollRandomAiParamForNonCollidingUnit(pArg1, (Object_140EB5C80_2*)pArg3, pArg2, pArg4, nArg6, nLocal8, nLocal9, nLocal6, nArg5);
    else
        return AIBAAL_RollRangedAiParam(pArg1, pArg3, pArg2, pArg4, nArg6, nLocal8, nLocal9, nLocal6);
}

// 0x0000000140EB6420
static int sub_0000000140EB6420(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void*, int nArg6)
{
    int aLocal2[] = { 0, 0, 0, 0, 0, 0, 0, 0, 20, 10, 150, 10, 10, 70, 0, 0 };
    int nLocal1 = sub_00000001409F8B50((UNIT*)pArg4);
    if (nLocal1 < 33)
    {
        aLocal2[10] += 50;
    }
    int nLocal3 = sub_00000001409F8B50((UNIT*)pArg3);
    aLocal2[1] = 100 - nLocal3 + aLocal2[1];
    if (StatsGetState((UNIT*)pArg4, 11))
    {
        aLocal2[8] = 0;
        aLocal2[13] = 0;
        aLocal2[11] = 0;
    }
    if (!nArg6)
    {
        aLocal2[11] = 0;
        aLocal2[13] = 0;
        aLocal2[12] = 0;
    }
    return AI_GetRandomArrayIndex((int*)aLocal2, 16, (UNIT*)pArg3);
}

// 0x0000000140EB65F0
static int sub_0000000140EB65F0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7)
{
    int aLocal1[] = { 0, 0, 50, 0, 0, 0, 20, 0, 10, 10, 0, 0, 0, 0, 100, 0 };
    if (nArg5 < 2)
    {
        aLocal1[2] += 25;
        aLocal1[10] += 25;
    }
    if (sub_0000000140EB55B0(pArg4) && !nArg6)
    {
        aLocal1[13] += 50;
        aLocal1[14] += 50;
    }
    if (nArg6)
    {
        aLocal1[2] = 0;
        aLocal1[6] = 0;
        aLocal1[13] += 25;
        aLocal1[11] += 25;
        aLocal1[14] += 100;
    }
    if (nArg7)
    {
        aLocal1[14] += 100;
    }
    return AI_GetRandomArrayIndex((int*)aLocal1, 16, (UNIT*)pArg3);
}

// 0x0000000140EB6810
static int sub_0000000140EB6810(void* pArg1, Object_140EB6810* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7, void*, int nArg9)
{
    int aLocal1[] = { 0, 0, 80, 5, 0, 0, 20, 0, 10, 10, 0, 70, 80, 60, 80, 20 };
    aLocal1[15] -= pArg2->n48 * 10;
    if (aLocal1[15] < 0)
    {
        aLocal1[15] = 0;
    }
    int nLocal2 = AIUTIL_GetDistanceToCoordinates_FullUnitSize((UNIT*)pArg3, (UNIT*)pArg4);
    if (nLocal2 > 35)
    {
        aLocal1[6] += 10;
        aLocal1[13] = 0;
    }
    if (nLocal2 > 25)
    {
        aLocal1[14] += 100;
        aLocal1[11] = 0;
    }
    if (nArg5 < 2)
    {
        aLocal1[11] -= 10;
    }
    if (nArg5 > 3)
    {
        aLocal1[13] += 25;
    }
    if (nArg9 > 60)
    {
        aLocal1[8] += 30;
    }
    Object_140EB6810_1 tLocal3;
    MONSTER_GetPlayerCountBonus((Object_140E041B0_6*)pArg1, (Object_140E041B0_3*)(&tLocal3), UnitGetRoom((UNIT*)pArg3), pArg3);
    if (nArg5 < 2 && tLocal3.n0C < 2)
    {
        aLocal1[8] = 0;
    }
    if (sub_0000000140EB55B0(pArg4) && !nArg6)
    {
        aLocal1[6] += 30;
        aLocal1[11] += 10;
        aLocal1[14] += 100;
    }
    if (nArg6)
    {
        aLocal1[2] = 0;
        aLocal1[6] += 25;
        aLocal1[14] += 100;
    }
    if (nArg7)
    {
        aLocal1[14] += 100;
    }
    return AI_GetRandomArrayIndex((int*)aLocal1, 16, (UNIT*)pArg3);
}

// 0x0000000140EB6B70
static int sub_0000000140EB6B70(void* pArg1, void* pArg2, Object_140EB6B70* pArg3, void* pArg4, int nArg5, int nArg6, Object_140EB6B70_1* pArg7)
{
    int nLocal1 = pArg3->n44;
    if (nLocal1)
    {
        return nLocal1;
    }
    if (!pArg4)
    {
        int nLocal2 = UnitGetGameY((UNIT*)pArg2);
        int nLocal3 = UnitGetGameX((UNIT*)pArg2);
        void* pLocal4 = UnitGetRoom((UNIT*)pArg2);
        if (sub_0000000140A35850((ROOM*)pLocal4, nLocal3, nLocal2, 2, 64))
        {
            return 4;
        }
        if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed((UNIT*)pArg2)), 100) < 8)
        {
            return 9;
        }
        return 1;
    }
    if (!pArg1)
    {
        pArg1 = SUNIT_GetGameFromUnit((UNIT*)pArg2);
    }
    void* pLocal5 = 0;
    int nLocal6 = 0;
    if (!UnitGetType((UNIT*)pArg4))
    {
        int nLocal7 = PLAYER_GetUniqueIdFromPlayerData(pArg4);
        pLocal5 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 2, nLocal7);
        if (pLocal5 && RoomGetLevelID((ROOM*)(UnitGetRoom((UNIT*)pLocal5))) == 132 && (!pArg7 || (unsigned int)sub_00000001409A27E0((UNIT*)pLocal5, pArg7->n14, pArg7->n18) < 75))
        {
            nLocal6 = 1;
        }
    }
    int nLocal8 = 0;
    int nLocal9 = 0;
    if (pArg7 && pArg4)
    {
        int nLocal10 = AIUTIL_GetDistanceToCoordinates_FullUnitSize((UNIT*)pArg4, (UNIT*)pArg2);
        if (nLocal10 > 75)
        {
            nLocal8 = 1;
        }
        if (nLocal10 > 100)
        {
            nLocal9 = 1;
        }
    }
    int nLocal11 = UNITS_IsInMeleeRange((UNIT*)pArg2, (UNIT*)pArg4, 0, 0);
    int nLocal12 = AIUTIL_HasClearMissilePath((UNIT*)pArg2, (UNIT*)pArg4);
    if (nLocal11)
    {
        return ((int(*)(void*, void*, void*, void*, int, int))sub_0000000140EB6420)(pArg1, pArg3, pArg2, pArg4, nLocal6, nLocal12);
    }
    else
    {
        if (nLocal12)
        {
            return ((int(*)(void*, void*, void*, void*, int, int, int, int, int))sub_0000000140EB6810)(pArg1, pArg3, pArg2, pArg4, nArg6, nLocal8, nLocal9, nLocal6, nArg5);
        }
        else
        {
            return ((int(*)(void*, void*, void*, void*, int, int, int, int))sub_0000000140EB65F0)(pArg1, pArg3, pArg2, pArg4, nArg6, nLocal8, nLocal9, nLocal6);
        }
    }
}

// 0x0000000140EB6EC0
void AIBAAL_CountLivingMinions(UNIT* pUnit, UNIT* pSelf, int* pCount)
{
    if (pUnit != pSelf)
    {
        const unsigned int nMode = UnitGetMode(pUnit);
        if (nMode != 0 && nMode != 12)
        {
            ++*pCount;
        }
    }
}

// 0x0000000140EB6F20
static bool AIBAAL_SummonClone(D2GameStrc* pArg1, UNIT* pArg2, Object_140EB6F20_6* pArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = &nLocal1;
    Object_140EB6F20 tLocal3;
    sub_0000000140EB9630(&tLocal3, (void*)AIBAAL_CountLivingMinions, g_0000000145D776B3, &pArg2, &pLocal2);
    Object_140EB6F20_1 tLocal5;
    void* pLocal4 = &tLocal5;
    void* pLocal6 = ((void*(*)(void*, Object_140EB9970_inB6F20))sub_0000000140EB90E0)(pLocal4, Object_140EB9970_inB6F20((Object_140EB9970_1*)(&tLocal3)));
    void* pLocal7 = pArg2;
    ((void(*)(void*, void*))sub_0000000140CC47F0)(pLocal7, pLocal6);
    if (nLocal1)
    {
        return false;
    }
    void* pLocal8 = ((UNIT*(*)(void*, void*))SUNIT_GetOwner)(pArg1, pArg2);
    if (pLocal8 && !UnitIsDead((UNIT*)pLocal8))
    {
        return false;
    }
    int nLocal9 = sub_0000000140ADECE0(pArg1->gameVersion, 570);
    int nLocal10 = 1;
    Object_140EB6F20_5 tLocal12;
    Object_140EB6F20_4 tLocal11;
    *(Object_140EB6F20_3*)(&tLocal12) = *(Object_140EB6F20_3*)sub_0000000140C99B60(&tLocal11, pArg1, pArg2);
    unsigned char nLocal13 = tLocal12.n00;
    int nLocal14;
    int nLocal15;
    MONSTERS_GetMinionSpawnInfo(pArg2, &nLocal9, &nLocal14, &nLocal15, &nLocal10, nLocal13, 0);
    void* pLocal16 = ((UNIT*(*)(void*, void*))SUNIT_GetTargetUnit)(pArg1, pArg2);
    int nLocal17 = pLocal16 ? UnitGetGameX((UNIT*)pLocal16) : UnitGetGameX(pArg2);
    int nLocal18 = pLocal16 ? UnitGetGameY((UNIT*)pLocal16) : UnitGetGameY(pArg2);
    void* pLocal19 = UNITS_GetSeed(pArg2);
    nLocal14 = nLocal17 + (int)(long long)((void*)sub_0000000140491090((D2SeedStrc*)pLocal19, 24)) - 12;
    nLocal15 = nLocal18 + (int)(long long)((void*)sub_0000000140491090((D2SeedStrc*)pLocal19, 24)) - 12;
    int nLocal20 = nLocal15;
    int nLocal21 = nLocal14;
    void* pLocal22 = UnitGetRoom(pArg2);
    void* pLocal23 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal22, nLocal21, nLocal20);
    if (pLocal23)
    {
        int nLocal24 = nLocal15;
        int nLocal25 = nLocal14;
        void* pLocal26 = UnitGetRoom(pArg2);
        tLocal12.p10 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal26, nLocal25, nLocal24);
        void* pLocal27 = D2GAME_SpawnMonster(pArg1, pLocal23, nLocal14, nLocal15, nLocal9, nLocal10, -1, 0);
        if (pLocal27)
        {
            sub_00000001409F45B0(pLocal27, 1);
            sub_00000001409F4550(pLocal27, 1);
            ((void(*)(D2GameStrc*, void*, int))sub_0000000140CC98F0)(pArg1, pLocal27, 15);
            int nLocal28 = UnitGetType(pArg2);
            int nLocal29 = UnitGetIdEx(pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp", 0x45E);
            void* pLocal30 = pArg2;
            ((void(*)(void*, UNIT*, int, int, int, int))sub_0000000140CC45A0)(pArg1, (UNIT*)pLocal30, nLocal29, nLocal28, 1, 0);
            ((void(*)(void*, void*, void*))AIGENERAL_AllocMinionList)(pArg1, pArg2, pLocal27);
            int nLocal31 = UnitGetType(pArg2);
            int nLocal32 = UnitGetIdEx(pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp", 0x460);
            ((void(*)(void*, UNIT*, int, int, int, int))sub_0000000140CC45A0)(pArg1, (UNIT*)pLocal27, nLocal32, nLocal31, 1, 0);
            ((void(*)(void*, int, int, unsigned short))STATLIST_SetUnitStat)(pLocal27, 7, StatsGetCurrentMaxHP(pArg2) / 3, 0);
            ((void(*)(void*, int, int, unsigned short))STATLIST_SetUnitStat)(pLocal27, 6, StatsGetCurrentStat(pArg2, 6, 0) / 3, 0);
            ((void(*)(void*, int, int, unsigned short))STATLIST_SetUnitStat)(pLocal27, 74, 0, 0);
            UNITS_StoreOwner((D2UnitStrc*)pLocal27, pArg2);
            UNITS_StoreOwner((D2UnitStrc*)pArg2, (UNIT*)pLocal27);
            SUNIT_AttachSound(pArg2, 17, 0);
            ++pArg3->n48;
            return true;
        }
    }
    return false;
}

// 0x0000000140EB74B0
static void AIBAAL_MainSkillHandler(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick, UNIT* hTarget, int eAction, D2AiCmdStrc* ptCmd)
{
#line 1146 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp"
    D2MonStatsTxt* ptStats = ((D2MonStatsTxt*)DATATBLS_GetMonStatsTxtRecord(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__)));
    if (!ptStats)
        return;
    switch (eAction)
    {
    case 5:
        if (ptCmd)
            sub_0000000140CC83E0(ptGame, hUnit, ptCmd->nX, ptCmd->nY);
        else
            sub_0000000140CC9980(ptGame, hUnit, 5);
        break;
    case 4:
        sub_0000000140CC8570(ptGame, hUnit, 16);
        break;
    case 3:
        sub_0000000140CC84A0(ptGame, hUnit, hTarget, 6, 1);
        break;
    case 2:
    case 6:
        sub_0000000140CC8C20(ptGame, hUnit, hTarget, 12, 0);
        break;
    case 9:
        sub_0000000140CC7D20(ptGame, hUnit, 9, 315, hTarget, 0, 0, 0);
        break;
    case 11:
#line 1190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp"
        SKILLS_AssignSkill(hUnit, 316, 1, 0, __FILE__, __LINE__);
        sub_0000000140CC7D20(ptGame, hUnit, 10, 316, hTarget, 0, 0, 0);
        break;
    case 13:
        sub_0000000140CC7D20(ptGame, hUnit, 4, 318, hTarget, 0, 0, 0);
        break;
    case 10:
        ((int(*)(D2GameStrc*, UNIT*, int, UNIT*))sub_0000000140CC9740)(ptGame, hUnit, 5, hTarget);
        break;
    case 12:
        sub_0000000140CC7D20(ptGame, hUnit, 8, 317, hTarget, 0, 0, 0);
        break;
    case 8:
        if (!hTarget)
        {
            AIBAAL_MainSkillHandler(ptGame, hUnit, ptTick, hTarget, 0, ptCmd);
            break;
        }
        if (ptStats->nSkills[5] > 0 && (StatsGetCurrentMaxHP(hTarget) > sub_0000000140916110(hTarget) || UnitGetType(hTarget) != 0))
        {
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[5], ptStats->nSkills[5], hTarget, 0, 0, 0);
            return;
        }
        else if (ptStats->nSkills[6] > 0 && UnitGetType(hTarget) == 0)
        {
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[6], ptStats->nSkills[6], hTarget, 0, 0, 0);
            return;
        }
        break;
    case 14:
    {
        if (!hTarget)
        {
            AIBAAL_MainSkillHandler(ptGame, hUnit, ptTick, hTarget, 0, ptCmd);
            break;
        }
        int nX = UnitGetGameX(hUnit);
        int nY = UnitGetGameY(hUnit);
        int nTargetX = UnitGetGameX(hTarget);
        int nTargetY = UnitGetGameY(hTarget);
        int nDistance = sub_00000001409A26A0(hUnit, hTarget);
        if (!nDistance)
            nDistance = 1;
        int nAwayX = nX + (nX - nTargetX) * 25 / nDistance;
        int nAwayY = nY + (nY - nTargetY) * 25 / nDistance;
#line 1243 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp"
        if (UnitGetClassEx(hUnit, __FILE__, __LINE__) == 709)
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[4], ptStats->nSkills[4], nullptr, nTargetX, nTargetY, 0);
#line 1247 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp"
        else if (sub_0000000140D8C3A0(ptGame, UnitGetRoom(hUnit), nullptr, (short)UnitGetClassEx(hUnit, __FILE__, __LINE__), &nAwayX, &nAwayY, 0))
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[4], ptStats->nSkills[4], nullptr, nAwayX, nAwayY, 0);
        else
            AIBAAL_MainSkillHandler(ptGame, hUnit, ptTick, hTarget, 0, ptCmd);
        break;
    }
    case 15:
        AIBAAL_SummonClone(ptGame, hUnit, (Object_140EB6F20_6*)ptTick);
        sub_0000000140CC9980(ptGame, hUnit, 5);
        break;
    case 7:
        sub_0000000140CC9980(ptGame, hUnit, 5);
        break;
    case 1:
    {
        unsigned char nDifficulty = ((D2GameCreateInfoStrc(*)(D2GameStrc*, UNIT*))sub_0000000140C99B60)(ptGame, hUnit).nDifficulty;
        int nDelay = 35;
        switch (nDifficulty)
        {
        case 1:
            nDelay = 15;
            break;
        case 2:
            nDelay = 5;
            break;
        }
        sub_0000000140CC9980(ptGame, hUnit, nDelay);
        break;
    }
    case 0:
    default:
        sub_0000000140CC9980(ptGame, hUnit, 5);
        break;
    }
}

// 0x0000000140EB7D30
void AIBAAL_SpawnUberBaalMinion(void* pArg1, void* pArg2)
{
    Object_140EB7D30 tLocal1;
    tLocal1.n00 = UnitGetGameX((UNIT*)pArg2);
    tLocal1.n04 = UnitGetGameY((UNIT*)pArg2);
    *(unsigned short*)((char*)&tLocal1 + 48) = 732;
    tLocal1.n32 = 731;
    tLocal1.n34 = 733;
    *(int*)((char*)&tLocal1 + 32) = 1;
    tLocal1.n24 = 7;
    tLocal1.n28 = 8;
    tLocal1.p18 = UNITS_GetSeed((UNIT*)pArg2);
    int nLocal2 = sub_0000000140491090((D2SeedStrc*)tLocal1.p18, 2);
    tLocal1.p10 = COLLISION_FindFreeSpotWithStep(UnitGetRoom((UNIT*)pArg2), (D2CoordStrc*)(&tLocal1), 2, 256, 0);
    tLocal1.p08 = 0;
    if (tLocal1.p10)
    {
        tLocal1.p08 = D2GAME_SpawnMonster(pArg1, tLocal1.p10, tLocal1.n00, tLocal1.n04, (short)tLocal1.a30[nLocal2], tLocal1.a20[nLocal2], -1, 0);
        if (tLocal1.p08)
        {
            sub_00000001409F45B0(tLocal1.p08, 1);
            SKILLS_GetPassiveState((UNIT*)(tLocal1.p08), 184, 1);
        }
    }
}

// 0x0000000140EB9760
void sub_0000000140EB9760(Object_140EB9760* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    ((void (*)(void*, void*, void*))pArg1->p00)((((Object_140EB9760_2*)sub_000000014055BBC0(pArg2))->p00), (((Object_140EB9760_2*)sub_000000014055BBC0(pArg3))->p00), (((Object_140EB9760_1*)sub_0000000140EB96F0(pArg4))->p00));
}

// 0x0000000140EB9850
void* sub_0000000140EB9850(Object_140EB9850* pArg1, Object_140EB9850_2* pArg2)
{
    pArg1->p00 = ((Object_140EB9850_1*)sub_0000000140EB97F0(&pArg2->n00))->p00;
    *(Object_140EB9850_3*)(&pArg1->n08) = *(Object_140EB9850_3*)sub_0000000140EB9810(&pArg2->n08);
    return pArg1;
}

// 0x0000000140EB9970
void* sub_0000000140EB9970(Object_140EB9970* pArg1, Object_140EB9970_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    *(Object_140EB9970_2*)(&pArg1->n08) = *(Object_140EB9970_2*)(&pArg2->n08);
    return pArg1;
}

// 0x0000000140EB9D80
void* sub_0000000140EB9D80(void* pArg1, Object_140EB9D80* pArg2)
{
    pArg2->p00 = (void*)40;
    pArg2->p08 = (void*)8;
    pArg2->n10 = 1;
    return pArg2;
}

