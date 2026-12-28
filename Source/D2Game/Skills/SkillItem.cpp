// Source/D2Game/Skills/SkillItem.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 59 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Game/Damage.h"
#include "D2Common/CmnRand.h"
#include "D2Game/SkillsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct D2AiControlStrc;
struct D2AssertSite;
struct D2CrushingBlowStrc;
struct D2CurseStrc;
struct D2DynamicPathStrc;
struct D2ItemsTxt;
struct D2SkillsTxt_in65F50;
struct D2SkillsTxt_in66160;
struct D2SkillsTxt_in687B0;
struct D2SpellStatCheck;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct Object_140915950;
struct Object_1409F65C0;
struct Object_140ADBD30;
struct Object_140C941A0_1;
struct Object_140C9ED20;
struct Object_140E662D0;
struct Object_140E662D0_1;
struct Object_140E66500;
struct Object_140E67040;
struct Object_140E67040_1;
struct Object_140E67040_2;
struct Object_140E67560;
struct Object_140E67C10;
struct Object_140E684D0;
struct Object_140E687B0_1;
struct Object_140E68AD0_1;
struct Object_140E692B0;
struct Object_140E69B70;
struct Object_140E6A2E0;
struct Object_140E6AA60;
struct Object_140E6AF40;
struct Object_140E6AF40_1;
struct Object_140E6AF40_2;
struct Object_140E6AF40_3;
struct Object_140E6AF40_4;
struct Object_140E6AF40_5;
struct Object_140E6B0C0_1;
struct Object_140E6B0C0_2;
struct Object_140E6B220_1;
struct Object_140E6B220_2;
struct Object_140E6B660_1;
struct Object_140E6BA50;
struct Object_140E6BA50_1;
struct Object_140E6BA50_2;
struct Object_140E6BD50_1;
struct Object_140E6C120;
struct Object_140E6E320_Arg3;
struct Object_140E6E320_Arg3_in6BA50;
struct Object_140E6E3A0;
struct Object_140E6EFE0;
struct Object_140E70020;
struct Object_140E70020_1;
struct Object_140E70020_2;
struct Unit;
struct VerifySite;


typedef bool (*Fn_140E662D0)(void*, void*, void*);
typedef bool (*Fn_140E66500)(void*, void*, void*);
struct D2CrushingBlowStrc
{
    D2DamageStrc* ptDamage;                 // 0x00
    int nDivisor;                           // 0x08
    int nPlayerDivisor;                     // 0x0C
    int nHirelingDivisor;                   // 0x10
    unsigned char bRanged;                  // 0x14
};
struct D2CurseStrc
{
    UNIT* hOwner;                           // 0x00
    UNIT* hUnit;                            // 0x08
    int nSkillId;                           // 0x10
    int nSkillLevel;                        // 0x14
    int nLength;                            // 0x18
    int nStat;                              // 0x1C
    int nValue;                             // 0x20
    int nState;                             // 0x24
    void* pfnRemove;                        // 0x28
};
struct D2ItemsTxt
{
    char _unk0x00[0x98];
    short wSpellState;                      // 0x98
    unsigned char n9A;                      // 0x9A
    char _unk0x9B[0x3];
    short awSpellStat[3];                   // 0x9E
    int adwSpellStatCalc[3];                // 0xA4
    int dwSpellLenCalc;                     // 0xB0
    char _unk0xB4[0x54];
    int n108;                               // 0x108
    char _unk0x10C[0x3];
    unsigned char nMinDamage;               // 0x10F
    unsigned char nMaxDamage;               // 0x110
    char _unk0x111[0x33];
    unsigned char n144;                     // 0x144
};
struct D2SkillsTxt_in65F50
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in66160
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in687B0
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SpellStatCheck
{
    D2GameStrc*& ptGame;                    // 0x00
    const D2ItemsTxt*& ptItemsTxt;          // 0x08
    UNIT*& hUnit;                           // 0x10
    UNIT*& hItem;                           // 0x18
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};
struct Object_140E662D0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140E662D0_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140E66500
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140E67040
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
};
struct Object_140E67040_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140E67040_2
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
struct Object_140E67560
{
    char _unk0x00[0x134];
    int n134;                               // 0x134
};
struct Object_140E67C10
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    bool b14;                               // 0x14
    char _unk0x15;
    short _unk0x16;
    void* _unk0x18[1];
};
struct Object_140E684D0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140E687B0_1
{
    int* p00;                               // 0x00
    void* _unk0x08[1];
};
struct Object_140E68AD0_1
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
};
struct Object_140E692B0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x19];
    unsigned short n2E;                     // 0x2E
};
struct Object_140E69B70
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x19];
    unsigned short n2E;                     // 0x2E
};
struct Object_140E6A2E0
{
    char _unk0x00[0x2E];
    unsigned short n2E;                     // 0x2E
};
struct Object_140E6AA60
{
    short n00;                              // 0x00
};
struct Object_140E6AF40
{
    char _unk0x00[0x5830];
    unsigned char n5830;                    // 0x5830
    char _unk0x5831[0x1F07];
    unsigned char n7738;                    // 0x7738
};
struct Object_140E6AF40_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x87];
};
struct Object_140E6AF40_2
{
    void* _unk0x00[4];
};
struct Object_140E6AF40_3
{
    void* _unk0x00[4];
};
struct Object_140E6AF40_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x787];
};
struct Object_140E6AF40_5
{
    void* _unk0x00[4];
};
struct Object_140E6B0C0_1
{
    void* _unk0x00[5];
};
struct Object_140E6B0C0_2
{
    void* _unk0x00[4];
};
struct Object_140E6B220_1
{
    void* _unk0x00[4];
};
struct Object_140E6B220_2
{
    void* _unk0x00[4];
};
struct Object_140E6B660_1
{
    short n00;                              // 0x00
};
struct Object_140E6BA50
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140E6BA50_1
{
    void* _unk0x00[4];
};
struct Object_140E6BA50_2
{
    void* _unk0x00[4];
};
struct Object_140E6BD50_1
{
    short n00;                              // 0x00
};
struct Object_140E6C120
{
    char _unk0x00[0x10B];
    unsigned char n10B;                     // 0x10B
};
struct Object_140E6E320_Arg3
{
    void* apCaptured[4];                    // 0x00
    bool operator()(const short& wStat);   // 0x0000000140E6E1F0
};
struct Object_140E6E320_Arg3_in6BA50
{
    char _unk0x00[0x20];
};
struct Object_140E6E3A0
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
};
struct Object_140E6EFE0
{
    void* p00;                          // 0x00
};
struct Object_140E70020
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};
struct Object_140E70020_1
{
    void* _unk0x00[3];
};
struct Object_140E70020_2
{
    void* _unk0x00[3];
};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};

extern char g_0000000145D6F5E0[];   // 0x0000000145D6F5E0
extern char g_0000000145D6F580[];   // 0x0000000145D6F580
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_00000001499E3610[];   // 0x00000001499E3610



bool sub_0000000140E69220(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem);
bool sub_0000000140E69280(void* pArg1, void* pArg2, void* pArg3);
bool sub_0000000140E692B0(D2GameStrc* pArg1, D2UnitStrc* pArg2, UNIT* pArg3);
bool sub_0000000140E69B70(D2GameStrc* pArg1, D2UnitStrc* pArg2, UNIT* pArg3);
bool sub_0000000140E6A2E0(D2GameStrc* pArg1, D2UnitStrc* pArg2, UNIT* pArg3);
static bool sub_0000000140E6AA60(Game* game, D2UnitStrc* pArg2, UNIT* pArg3);
static void sub_0000000140E6AF40(Object_140E6AF40* pArg1, void* pArg2, void* pArg3);
bool sub_0000000140E6B0C0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);
bool sub_0000000140E6B220(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);
bool sub_0000000140E6B3C0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem);
bool sub_0000000140E6B440(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem);
bool sub_0000000140E6B4A0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem);
bool sub_0000000140E6B510(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem);
bool sub_0000000140E6B580(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem);
bool sub_0000000140E6B5F0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem);
bool sub_0000000140E6B660(D2GameStrc* pArg1, D2UnitStrc* pArg2, UNIT* pArg3);
bool sub_0000000140E6B8A0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem);
unsigned char sub_0000000140E6B930(void* pArg1, UNIT* pArg2, void* pArg3);
bool sub_0000000140E6B970(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem);
bool sub_0000000140E6B9F0(D2GameStrc* pGame, UNIT* pUnit, UNIT* pItem);
bool sub_0000000140E6BA50(Object_140E6BA50* pArg1, void* pArg2, UNIT* pArg3);
static bool sub_0000000140E6BBF0(D2GameStrc* game, UNIT* hUnit, UNIT* hItem);
bool sub_0000000140E6BD50(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3);
bool sub_0000000140E6E1F0(D2SpellStatCheck* ptThis, const short& wStat);
static bool sub_0000000140E6E320(const short* pFirst, const short* pLast, Object_140E6E320_Arg3 tPredicate);


// 0x0000000140E65F50
void SKILLITEM_ActivateAura(D2GameStrc* pArg1, UNIT* hUnit, int nArg3, int nArg4, int nArg5, int nArg6)
{
#line 1002 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2SkillsTxt_in65F50* pLocal1 = (D2SkillsTxt_in65F50*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg4);
    if (!pLocal1)
        return;
    if (!(((unsigned char*)&pLocal1->anFlags)[0] & gdwBitMasks[5]))
        return;
    if (pLocal1->wAuraState < 0 || pLocal1->wAuraState >= DataTablesGetNumStates(pArg1->gameVersion))
        return;
    EVENT_DeleteEvent(pArg1, hUnit, 9, nArg3);
    int nLocal2 = sub_0000000140BF8520(pArg1, hUnit, (const D2SkillsTxt*)pLocal1, nArg4, nArg5);
    EVENT_SetEvent((Game*)pArg1, (Unit*)hUnit, 9, nLocal2, nArg3, nArg4, nArg6);
    if (((unsigned char*)&pLocal1->anFlags)[1] & gdwBitMasks[7])
    {
        int nLocal3 = GetUnitCastId(hUnit);
        UnitSetCastId((UNIT*)((Object_1409F65C0*)hUnit), nArg6);
        SKILLS_ExecuteSkill(pArg1, hUnit, nArg4, nArg5, 1, 1, 0);
        UnitSetCastId((UNIT*)((Object_1409F65C0*)hUnit), nLocal3);
    }
}

// 0x0000000140E66160
void SKILLITEM_DeactivateAura(D2GameStrc* pArg1, D2UnitStrc* hUnit, int nArg3, int nArg4)
{
#line 1049 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2SkillsTxt_in66160* pLocal1 = (D2SkillsTxt_in66160*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg4);
    if (!pLocal1)
        return;
    if (!(((unsigned char*)&pLocal1->anFlags)[0] & gdwBitMasks[5]))
        return;
    if (pLocal1->wAuraState < 0 || pLocal1->wAuraState >= DataTablesGetNumStates(pArg1->gameVersion))
        return;
    SKILLS_GetPassiveState(hUnit, pLocal1->wAuraState, 0);
    D2StatListStrc* pLocal2 = STATLIST_GetStatListFromUnitAndState(hUnit, pLocal1->wAuraState);
    if (pLocal2)
    {
        sub_00000001409160B0((UNIT*)hUnit, pLocal2);
        sub_00000001409147C0(pArg1->gameVersion, pLocal2);
    }
    EVENT_DeleteEvent(pArg1, (UNIT*)hUnit, 9, nArg3);
}

// 0x0000000140E662D0
void sub_0000000140E662D0(Object_140E662D0_1* pArg1, void* pArg2, UNIT* pArg3, UNIT* pArg4)
{
#line 938 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    D2_ASSERT_TEXT(!ITEMSIsA(pArg3, 18) || StatsGetCurrentStat(pArg3, 70, 0) > 0, "!ITEMSIsA(item, ITEMTYPE_BOOK) || StatsGetCurrentStat(item, STATS_QUANTITY) > 0");
    Object_140E662D0* spellStats = (Object_140E662D0*)sub_0000000140923BE0(pArg1->n106, pArg3);
#line 942 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    D2_ASSERT(spellStats);
    if (spellStats->n04 < 0 || (unsigned long long)(long long)spellStats->n04 >= (unsigned long long)sub_0000000140E710C0(g_0000000145D6F5E0))
        return;
    int nLocal1 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 947);
    unsigned char nLocal2 = pArg1->n106;
    bool bLocal3 = DataTables_GetItemsTxt(nLocal2, nLocal1)->n144 != 255;
    bool success = (*(Fn_140E662D0*)sub_0000000140E6E910(g_0000000145D6F5E0, (void*)(long long)spellStats->n04))(pArg1, pArg2, bLocal3 ? pArg4 : pArg3);
#line 950 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    D2_ASSERT(success);
    if (0)
        sub_0000000140BBFFF0(&success);
    if (ITEMSIsA(pArg3, 18))
        sub_0000000140C64DD0(pArg1, pArg2, pArg3, -1);
}

// 0x0000000140E66500
bool sub_0000000140E66500(Object_140E66500* pArg1, UNIT* pArg2, UNIT* pArg3, UNIT* pArg4)
{
    if (ITEMSIsA(pArg3, 18) && StatsGetCurrentStat(pArg3, 70, 0) <= 0)
        return false;
    int* pLocal1 = (int*)sub_0000000140923BE0(pArg1->n106, pArg3);
    if (!pLocal1)
        return false;
    if (*pLocal1 < 0 || (unsigned long long)(long long)*pLocal1 >= ((unsigned long long(*)(void*))sub_0000000140E710D0)(g_0000000145D6F580))
        return false;
    int nLocal2 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 918);
    unsigned char nLocal3 = pArg1->n106;
    bool bLocal4 = DataTables_GetItemsTxt(nLocal3, nLocal2)->n144 != 255;
    if (bLocal4 != (pArg4 ? true : false))
        return false;
    int nLocal5 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 923);
    unsigned char nLocal6 = pArg1->n106;
    D2ItemsTxt* pLocal7 = DataTables_GetItemsTxt(nLocal6, nLocal5);
    int nLocal8;
    if (pLocal7 && pLocal7->n108 != -1 && (nLocal8 = sub_0000000140AE77B0(pArg1->n106, pArg2, pArg3, (unsigned int)(pLocal7->n108))) == 0)
    {
        SUNIT_AttachSound(pArg2, 20, nullptr);
        return false;
    }
    return (*(Fn_140E66500*)sub_0000000140E6E970(g_0000000145D6F580, (void*)(long long)*pLocal1))(pArg1, pArg2, bLocal4 ? pArg4 : pArg3);
}

// 0x0000000140E66750
bool sub_0000000140E66750(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem)
{
    sub_0000000140BF2230(ptGame, hUnit);
    sub_0000000140DB06F0(ptGame, hUnit);
    D2GAME_ITEMS_UpdateInventoryItems(ptGame, hUnit, 0, 0);
    sub_00000001409143F0(hUnit);
    sub_0000000140C65960(hUnit);
    SUNIT_AttachSound(hUnit, 2, hUnit);
    return true;
}

// 0x0000000140E667D0
int sub_0000000140E667D0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    if (!sub_0000000140C63960(ptGame, hUnit))
        return 0;
    sub_0000000140C63D40(ptGame, hUnit);
    return 1;
}

// 0x0000000140E66850
int sub_0000000140E66850(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel)
{
    sub_0000000140C7D1B0(UnitGetClient(pUnit), nSkillId);
    return 1;
}

// 0x0000000140E66890
int SKILLITEM_EventFunc06_AttackerTakesDamage(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, int nArg5, unsigned int dwStatKey)
{
    if (!hUnit || !hTarget)
        return 0;
    if (!sub_00000001409F4750(hTarget))
        return 0;
    int nDamage = sub_0000000140912590(hUnit, (dwStatKey >> 16) & 0xFFFF, (unsigned short)(dwStatKey & 0xFFFF));
    if (nDamage <= 0)
        return 0;
    D2DamageStrc tDamage = {};
    tDamage.nPhysicalDamage = nDamage << 8;
    tDamage.nHitClass = 141;
    tDamage.wResultFlags |= 0x4021;
    int nCastId = GetUnitCastId(hUnit);
    UnitSetCastId(hUnit, GameGetNextCastId(ptGame));
    SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 1, &tDamage);
    SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hTarget, &tDamage);
    UnitSetCastId(hUnit, nCastId);
    return 1;
}

// 0x0000000140E66A60
int SKILLITEM_EventFunc10_AttackerTakesLightDamage(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, int nArg5, unsigned int dwStatKey)
{
    if (!hUnit || !hTarget)
        return 0;
    if (!sub_00000001409F4750(hTarget))
        return 0;
    int nDamage = sub_0000000140912590(hUnit, (dwStatKey >> 16) & 0xFFFF, (unsigned short)(dwStatKey & 0xFFFF));
    if (nDamage <= 0)
        return 0;
    D2DamageStrc tDamage = {};
    tDamage.nLightningDamage = nDamage << 8;
    tDamage.nHitClass = 77;
    tDamage.wResultFlags |= 0x4021;
    int nCastId = GetUnitCastId(hUnit);
    UnitSetCastId(hUnit, GameGetNextCastId(ptGame));
    SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 1, &tDamage);
    SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hTarget, &tDamage);
    UnitSetCastId(hUnit, nCastId);
    return 1;
}

// 0x0000000140E66C30
int SKILLITEM_EventFunc11_ApplyFireDamage(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, int nArg5, unsigned int dwStatKey)
{
    if (!hUnit || !hTarget)
        return 0;
    if (!sub_00000001409F4750(hTarget))
        return 0;
    int nDamage = sub_0000000140912590(hUnit, (dwStatKey >> 16) & 0xFFFF, (unsigned short)(dwStatKey & 0xFFFF));
    if (nDamage <= 0)
        return 0;
    D2DamageStrc tDamage = {};
    tDamage.nFireDamage = nDamage << 8;
    tDamage.nHitClass = 45;
    tDamage.wResultFlags |= 0x4021;
    int nCastId = GetUnitCastId(hUnit);
    UnitSetCastId(hUnit, GameGetNextCastId(ptGame));
    SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 1, &tDamage);
    SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hTarget, &tDamage);
    UnitSetCastId(hUnit, nCastId);
    return 1;
}

// 0x0000000140E66E00
int SKILLITEM_EventFunc12_ApplyColdDamage(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, unsigned int nParam1)
{
    if (!hUnit || !hTarget)
        return 0;
    if (!sub_00000001409F4750(hTarget))
        return 0;
    int nDamage = sub_0000000140912590(hUnit, (nParam1 >> 16) & 0xFFFF, (unsigned short)(nParam1 & 0xFFFF));
    if (nDamage <= 0)
        return 0;
    int nTargetLevel = StatsGetCurrentStat(hTarget, 12, 0);
    int nUnitLevel = StatsGetCurrentStat(hUnit, 12, 0);
    int nLength = 25;
    if (nUnitLevel > nTargetLevel)
        nLength += (nUnitLevel - nTargetLevel) * 10;
    D2DamageStrc tDamage = {};
    tDamage.nColdDamage = nDamage << 8;
    tDamage.nColdLength = nLength;
    tDamage.nHitClass = 61;
    tDamage.wResultFlags |= 0x4021;
    int nOldCastId = GetUnitCastId(hUnit);
    UnitSetCastId(hUnit, GameGetNextCastId(ptGame));
    SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 1, &tDamage);
    SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hTarget, &tDamage);
    UnitSetCastId(hUnit, nOldCastId);
    return 1;
}

// 0x0000000140E67040
int SKILLITEM_EventFunc07_Knockback(Object_140E67040_1* pArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, Object_140E67040* pArg5, int nArg6)
{
    if (!pArg3 || !pArg4)
        return 0;
    if (!pArg5)
        return 0;
    Object_140E67040* pLocal1 = pArg5;
    int nLocal2 = sub_0000000140912590(pArg3, (unsigned int)nArg6 >> 16 & 0xFFFF, (unsigned short)(nArg6 & 0xFFFF));
    if (nLocal2 <= 0)
        return 0;
    int nLocal3 = 64;
    if (UnitGetType(pArg4) == 1)
    {
        int nLocal4 = UnitGetClassEx(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 0x515);
        unsigned char nLocal5 = pArg1->n106;
        Object_140E67040_2* pLocal6 = (Object_140E67040_2*)((void*)sub_00000001403A83B0(nLocal5, nLocal4));
        if (pLocal6)
        {
            if (pLocal6->an04[1] & gdwBitMasks[3])
                nLocal3 = 32;
            else if (pLocal6->an04[1] & gdwBitMasks[2])
                nLocal3 = 128;
        }
    }
    int nLocal7 = (int)((void*)sub_0000000140490FC0((D2SeedStrc*)(UNITS_GetSeed(pArg3)), 128, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"), 0x523));
    if (nLocal7 >= nLocal3)
        return 0;
    pLocal1->n04 |= 8;
    return 1;
}

// 0x0000000140E671F0
int SKILLITEM_EventFunc08_Howl(void* pArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, void* pArg5, int nArg6)
{
    if (!pArg3 || !pArg4)
        return 0;
    if (UnitGetType(pArg4) != 1)
        return 0;
    if (MonsterUniqueTestFlag(pArg4, 12))
        return 0;
    int nLocal1 = sub_0000000140912590(pArg3, (unsigned int)nArg6 >> 16 & 0xFFFF, (unsigned short)(nArg6 & 0xFFFF));
    if (nLocal1 <= 0)
        return 0;
    int nLocal2 = (int)((void*)sub_0000000140490FC0((D2SeedStrc*)(UNITS_GetSeed(pArg3)), 128, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"), 0x54E));
    if (nLocal2 >= nLocal1)
        return 0;
    sub_0000000140E8EBD0(pArg1, pArg3, pArg4, 130, 20, 20);
    return 1;
}

// 0x0000000140E67300
int SKILLITEM_EventFunc09_Stupidity(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, unsigned int nParam1, int nArg7, int nParam3)
{
    if (!hUnit || !hTarget)
        return 0;
    if (UnitGetType(hTarget) != 1)
        return 0;
    int nStat = sub_0000000140912590(hUnit, (nParam1 >> 16) & 0xFFFF, (unsigned short)(nParam1 & 0xFFFF));
    if (!nStat)
        return 0;
    int nUnitLevel = StatsGetCurrentStat(hUnit, 12, 0);
    int nTargetLevel = StatsGetCurrentStat(hTarget, 12, 0);
    int nBonus = nStat - 1;
    int nChance = (nUnitLevel + nBonus * 4 - nTargetLevel) * 5 + 50;
    if (nEvent == 6 && nChance > 0)
        nChance /= 3;
    nChance = D2_MIN(D2_MAX(nChance, 1), 99);
    int nRoll = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hUnit)), 100);
    if (nRoll >= nChance)
        return 0;
    int nCastId = nParam3;
    int nLevel = (nChance - nRoll) / 5 + 1;
    nLevel = D2_MIN(D2_MAX(nLevel, 1), 20);
    int nOldCastId = GetUnitCastId(hUnit);
    UnitSetCastId(hUnit, nCastId);
    sub_0000000140E30D80(ptGame, hUnit, hTarget, nLevel);
    UnitSetCastId(hUnit, nOldCastId);
    return 1;
}

// 0x0000000140E67560
int SKILLITEM_EventFunc13_DamageToMana(void* pArg1, int nArg2, UNIT* pArg3, void* pArg4, Object_140E67560* pArg5, int nArg6)
{
    if (!pArg3 || UnitGetType(pArg3))
        return 0;
    if (!pArg5)
        return 0;
    Object_140E67560* pLocal1 = pArg5;
    if (pLocal1->n134 <= 0)
        return 0;
    int nLocal2 = sub_0000000140912590(pArg3, (unsigned int)nArg6 >> 16 & 0xFFFF, (unsigned short)(nArg6 & 0xFFFF));
    if (nLocal2 <= 0)
        return 0;
    int nLocal3 = sub_0000000140916110(pArg3);
    int nLocal4 = StatsGetCurrentStat(pArg3, 8, 0);
    if (nLocal4 >= nLocal3)
        return 0;
    int nLocal5 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(pLocal1->n134, nLocal2, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 0x5C0);
    int nLocal6 = nLocal4 + nLocal5;
    nLocal6 = (nLocal6 > 0 ? nLocal6 : 0) < nLocal3 ? nLocal6 > 0 ? nLocal6 : 0 : nLocal3;
    STATLIST_SetUnitStat(pArg3, 8, nLocal6, 0);
    UNITS_SetOverlay(pArg3, (int)152, 0);
    return 1;
}

// 0x0000000140E67720
int SKILLITEM_EventFunc14_Freeze(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, unsigned int nParam1)
{
    if (!hUnit || !hTarget)
        return 0;
    int nStat = sub_0000000140912590(hUnit, (nParam1 >> 16) & 0xFFFF, (unsigned short)(nParam1 & 0xFFFF));
    if (nStat <= 0)
        return 0;
    int nUnitLevel = StatsGetCurrentStat(hUnit, 12, 0);
    int nTargetLevel = StatsGetCurrentStat(hTarget, 12, 0);
    int nBonus = nStat - 1;
    if (nBonus < 0)
        nBonus = 0;
    if (nEvent == 6)
        nUnitLevel -= 6;
    int nChance = (nUnitLevel + nBonus * 4 - nTargetLevel) * 5 + 50;
    if (nEvent == 6)
        nChance /= 3;
    nChance = D2_MIN(D2_MAX(nChance, 0), 100);
    int nRoll = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hUnit)), 100);
    if (nRoll >= nChance)
        return 0;
    int nLength = (nChance - nRoll) * 2 + 25;
    nLength = D2_MIN(D2_MAX(nLength, 25), 250);
    D2DamageStrc tDamage = {};
    tDamage.nFreezeLength = nLength;
    SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 1, &tDamage);
    return 1;
}

// 0x0000000140E679E0
int SKILLITEM_EventFunc15_OpenWounds(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, unsigned int nParam1)
{
    if (!hUnit || !hTarget)
        return 0;
    int nChance = sub_0000000140912590(hUnit, (nParam1 >> 16) & 0xFFFF, (unsigned short)(nParam1 & 0xFFFF));
    if (nChance <= 0)
        return 0;
    int nRoll = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hUnit)), 100);
    if (nRoll >= nChance)
        return 0;
    int nLevel = StatsGetCurrentStat(hUnit, 12, 0);
    nLevel = nLevel > 1 ? nLevel : 1;
    int anPerLevel[5] = { 9, 18, 27, 36, 45 };
    int nBleed = sub_0000000140E6BF70(nLevel, anPerLevel) + 40;
    if (UnitGetType(hTarget) == 0)
    {
        nBleed /= 4;
        if (nEvent == 6)
            nBleed /= 2;
    }
    else if (UnitGetType(hTarget) == 1)
    {
        if (MonsterUniqueTestFlag(hTarget, 12))
            nBleed /= 2;
    }
    D2CurseStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.hOwner = hUnit;
    tCurse.hUnit = hTarget;
    tCurse.nSkillId = 0;
    tCurse.nSkillLevel = 1;
    tCurse.nLength = 200;
    tCurse.nStat = 74;
    tCurse.nValue = -nBleed;
    tCurse.nState = 62;
    SKILLS_ApplyStateEffect(&tCurse);
    return 1;
}

// 0x0000000140E67C10
int sub_0000000140E67C10(void* pArg1, int nArg2, UNIT* pArg3, void* pArg4, void* pArg5, int nArg6)
{
    if (!pArg3 || !pArg4)
        return 0;
    int nLocal1 = sub_0000000140912590(pArg3, (unsigned int)nArg6 >> 16 & 0xFFFF, (unsigned short)(nArg6 & 0xFFFF));
    if (nLocal1 <= 0)
        return 0;
    int nLocal2 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg3)), 100);
    unsigned char nLocal3 = nLocal2 >= nLocal1 ? true : false;
    sub_0000000140BC6210(pArg1, pArg3, pArg4, (void*)"ApplyCrushingBlow", nLocal2, (void*)"<", nLocal1, !nLocal3 ? true : false);
    if (nLocal3)
        return 0;
    Object_140E67C10 tLocal4;
    sub_0000000140DEB330(&tLocal4);
    tLocal4.p00 = pArg5;
    tLocal4.n08 = 4;
    tLocal4.n0C = 10;
    tLocal4.n10 = 10;
    tLocal4.b14 = nArg2 == 6;
    return SKILLITEM_EventFunc16_CrushingBlow((D2GameStrc*)pArg1, pArg3, (UNIT*)pArg4, (D2CrushingBlowStrc*)(&tLocal4));
}

// 0x0000000140E67DB0
int SKILLITEM_EventFunc16_CrushingBlow(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, D2CrushingBlowStrc* ptInfo)
{
    int nDivisor = ptInfo->nDivisor;
    if (UnitGetType(hTarget) == 0)
    {
        nDivisor = ptInfo->nPlayerDivisor;
    }
    else if (UnitGetType(hTarget) == 1)
    {
        if (MonsterIsHireable(hTarget))
        {
            nDivisor = ptInfo->nHirelingDivisor;
        }
        else
        {
            if (MONSTERS_IsBoss(nullptr, hTarget))
                nDivisor *= 2;
            else if (MonsterUniqueTestFlag(hTarget, 2))
                nDivisor *= 2;
            int nPlayers = StatsGetCurrentStat(hTarget, 100, 0);
            nPlayers = nPlayers < 1 ? 1 : nPlayers;
            int nBonus = MONSTER_GetHpBonus(nPlayers);
            if (nBonus)
#line 1728 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
                nDivisor += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nDivisor, nBonus, 100, __FILE__, __LINE__);
        }
    }
    if (ptInfo->bRanged)
        nDivisor *= 2;
    if (nDivisor <= 0)
        return 0;
    int nLife = StatsGetCurrentStat(hTarget, 6, 0);
    int nDamage = nLife / nDivisor;
    int nFullDamage = nDamage;
    if (0)
        sub_0000000140E6E310(&nFullDamage);
    int nResistance = StatsGetCurrentStat(hTarget, 36, 0);
    nResistance = nResistance < 100 ? nResistance : 100;
    if (nResistance > 0)
#line 1751 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
        nDamage -= ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nDamage, nResistance, 100, __FILE__, __LINE__);
    nLife -= nDamage;
    nLife = nLife > 0 ? nLife : 0;
    STATLIST_SetUnitStat(hTarget, 6, nLife, 0);
    if (nLife <= 0 && ptInfo->ptDamage)
        ptInfo->ptDamage->wResultFlags |= 2;
    sub_0000000140BC64C0(ptGame, hUnit, hTarget, nDivisor, nFullDamage, nResistance, nDamage, true);
    if (nDamage > 0)
        UNITS_SetOverlay(hTarget, (int)147, 0);
    return 1;
}

// 0x0000000140E680C0
int SKILLITEM_EventFunc17_ManaAfterKill(void* pArg1, int nArg2, UNIT* pArg3, void* pArg4, void* pArg5, int nArg6)
{
    if (!pArg3 || !pArg4 || UnitGetType(pArg3))
        return 0;
    int nLocal1 = sub_0000000140912590(pArg3, (unsigned int)nArg6 >> 16 & 0xFFFF, (unsigned short)(nArg6 & 0xFFFF));
    if (nLocal1 == 0)
        return 0;
    int nLocal2 = nLocal1 << 8;
    int nLocal3 = sub_0000000140916110(pArg3);
    int nLocal4 = StatsGetCurrentStat(pArg3, 8, 0);
    if (nLocal4 >= nLocal3)
        return 0;
    nLocal4 += nLocal2;
    nLocal4 = (nLocal4 > 0 ? nLocal4 : 0) < nLocal3 ? nLocal4 > 0 ? nLocal4 : 0 : nLocal3;
    STATLIST_SetUnitStat(pArg3, 8, nLocal4, 0);
    UNITS_SetOverlay(pArg3, (int)152, 0);
    return 1;
}

// 0x0000000140E68220
int SKILLITEM_EventFunc28_HealAfterKill(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, int nArg5, unsigned int dwStatKey)
{
    if (!hUnit || !hTarget)
        return 0;
    int nValue = sub_0000000140912590(hUnit, (dwStatKey >> 16) & 0xFFFF, (unsigned short)(dwStatKey & 0xFFFF));
    if (!nValue)
        return 0;
    int nHeal = nValue << 8;
    int nMaxLife = StatsGetCurrentMaxHP(hUnit);
    int nLife = StatsGetCurrentStat(hUnit, 6, 0);
    if (nLife >= nMaxLife)
        return 0;
    nLife += nHeal;
    nLife = (nLife > 0 ? nLife : 0) < nMaxLife ? (nLife > 0 ? nLife : 0) : nMaxLife;
    STATLIST_SetUnitStat(hUnit, 6, nLife, 0);
    UNITS_SetOverlay(hUnit, (int)151, 0);
    return 1;
}

// 0x0000000140E68370
int SKILLITEM_EventFunc18_HealAfterDemonKill(void* pArg1, int nArg2, UNIT* pArg3, void* pArg4, void* pArg5, int nArg6)
{
    if (!pArg3 || !pArg4 || !MONSTERS_IsDemon(pArg4))
        return 0;
    int nLocal1 = sub_0000000140912590(pArg3, (unsigned int)nArg6 >> 16 & 0xFFFF, (unsigned short)(nArg6 & 0xFFFF));
    if (nLocal1 == 0)
        return 0;
    int nLocal2 = nLocal1 << 8;
    int nLocal3 = StatsGetCurrentMaxHP(pArg3);
    int nLocal4 = StatsGetCurrentStat(pArg3, 6, 0);
    if (nLocal4 >= nLocal3)
        return 0;
    nLocal4 += nLocal2;
    nLocal4 = (nLocal4 > 0 ? nLocal4 : 0) < nLocal3 ? nLocal4 > 0 ? nLocal4 : 0 : nLocal3;
    STATLIST_SetUnitStat(pArg3, 6, nLocal4, 0);
    UNITS_SetOverlay(pArg3, (int)151, 0);
    return 1;
}

// 0x0000000140E684D0
int SKILLITEM_EventFunc19_Slow(Object_140E684D0* pArg1, int nArg2, void* pArg3, UNIT* pArg4, void* pArg5, int nArg6)
{
    if (!pArg3 || !pArg4)
        return 0;
    int nLocal1 = sub_0000000140912590(pArg3, (unsigned int)nArg6 >> 16 & 0xFFFF, (unsigned short)(nArg6 & 0xFFFF));
    if (nLocal1 == 0)
        return 0;
    if (!UnitGetType(pArg4))
        nLocal1 = nLocal1 < 50 ? nLocal1 : 50;
    else if (UnitGetType(pArg4) == 1)
    {
        if (MonsterUniqueTestFlag(pArg4, 12))
            nLocal1 = nLocal1 < 50 ? nLocal1 : 50;
        else if (MONSTERS_IsBoss(nullptr, pArg4))
            nLocal1 = nLocal1 < 50 ? nLocal1 : 50;
        else if (MonsterIsHireable(pArg4))
            nLocal1 = nLocal1 < 50 ? nLocal1 : 50;
        else if (MonsterUniqueTestFlag(pArg4, 2))
            nLocal1 = nLocal1 < 75 ? nLocal1 : 75;
        else
            nLocal1 = nLocal1 < 90 ? nLocal1 : 90;
    }
    else
        return 0;
    D2CurseStrc tLocal2;
    memset(&tLocal2, 0, 48);
    (*(void**)&tLocal2.hOwner) = pArg3;
    tLocal2.hUnit = pArg4;
    tLocal2.nSkillId = 0;
    tLocal2.nSkillLevel = 1;
    tLocal2.nLength = 750;
    tLocal2.nStat = 67;
    tLocal2.nValue = -nLocal1;
    tLocal2.nState = 24;
    void* pLocal3 = SKILLS_ApplyStateEffect(&tLocal2);
    if (!pLocal3)
        return 0;
    sub_0000000140914E60(pArg1->n106, pLocal3, 68, -nLocal1, 0);
    sub_0000000140914E60(pArg1->n106, pLocal3, 69, -nLocal1, 0);
    UnitUpdateAnimRateAndVel(pArg4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 0x7B5);
    return 1;
}

// 0x0000000140E687B0
int SKILLITEM_EventFunc20_SkillOnAttackHitKill(D2GameStrc* pArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, int* pArg5, int nArg6)
{
    if (!pArg3)
        return 0;
    int nLocal1 = sub_0000000140912590(pArg3, (unsigned int)nArg6 >> 16 & 0xFFFF, (unsigned short)(nArg6 & 0xFFFF));
    if (nLocal1 <= 0)
        return 0;
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->gameVersion);
    int nLocal3 = (unsigned short)(nArg6 & 0xFFFF);
    int nLocal4 = nLocal3 >> pLocal2->nShiftedStuff;
    int nLocal5 = nLocal3 & pLocal2->nStuff;
    Object_140E687B0_1 tLocal6;
    if (pArg5 && !(*(tLocal6.p00 = pArg5) & 0x20))
        return 0;
    int nLocal7 = sub_0000000140491100(UNITS_GetSeed(pArg3), 100);
    unsigned char nLocal8 = nLocal7 >= nLocal1 ? true : false;
    sub_0000000140BC6210(pArg1, pArg3, pArg4, (void*)"OnHitOrAttack", nLocal7, (void*)"<", nLocal1, !nLocal8 ? true : false);
    if (nLocal8)
        return 0;
    D2SkillsTxt_in687B0* pLocal9 = (D2SkillsTxt_in687B0*)((const D2SkillsTxt_in687B0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal4));
    if (!pLocal9)
        return 0;
    if (((unsigned char*)&pLocal9->anFlags)[3] & gdwBitMasks[5])
    {
        if (pArg4)
        {
            UNITS_SetFlag(pArg4, 0x10000000, 1);
            sub_0000000140E78560(pArg4, nLocal4, nLocal5, pArg4, 0);
            UNITS_SetFlag(pArg4, 0x10000000, 0);
        }
    }
    else
    {
        UNITS_SetFlag(pArg3, 0x10000000, 1);
        if (pArg4)
            sub_0000000140E78560(pArg3, nLocal4, nLocal5, pArg4, 1);
        else
        {
            int nLocal10 = sub_00000001409F57A0(pArg3);
            int nLocal11 = sub_00000001409F5770(pArg3);
            sub_0000000140E786F0(pArg3, nLocal4, nLocal5, nLocal11, nLocal10, 1);
        }
        UNITS_SetFlag(pArg3, 0x10000000, 0);
    }
    return 1;
}

// 0x0000000140E68AD0
int SKILLITEM_EventFunc21_SkillOnGetHit(D2GameStrc* pArg1, int nArg2, UNIT* pArg3, void* pArg4, Object_140E68AD0_1* ptData, int nArg6)
{
    if (!pArg3)
        return 0;
    int nLocal1 = sub_0000000140912590(pArg3, (unsigned int)nArg6 >> 16 & 0xFFFF, (unsigned short)(nArg6 & 0xFFFF));
    if (nLocal1 <= 0)
        return 0;
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->gameVersion);
    int nLocal3 = (unsigned short)(nArg6 & 0xFFFF);
    int nLocal4 = nLocal3 >> pLocal2->nShiftedStuff;
    int nLocal5 = nLocal3 & pLocal2->nStuff;
#line 2088 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    D2_ASSERT(ptData);
    if (!ptData)
        return 0;
    Object_140E68AD0_1* pLocal6 = ptData;
    if (!(pLocal6->n04 & 4))
        return 0;
    int nLocal7 = sub_0000000140491100(UNITS_GetSeed(pArg3), 100);
    unsigned char nLocal8 = nLocal7 >= nLocal1 ? true : false;
    sub_0000000140BC6210(pArg1, pArg3, pArg4, (void*)"OnGetHit", nLocal7, (void*)"<", nLocal1, !nLocal8 ? true : false);
    if (nLocal8)
        return 0;
    D2SkillsTxt* pLocal9 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal4);
    if (!pLocal9)
        return 0;
    UNITS_SetFlag(pArg3, 0x10000000, 1);
    if (!pArg4)
    {
        int nLocal10 = sub_00000001409F57A0(pArg3);
        int nLocal11 = sub_00000001409F5770(pArg3);
        sub_0000000140E786F0(pArg3, nLocal4, nLocal5, nLocal11, nLocal10, 0);
    }
    else
        sub_0000000140E78560(pArg3, nLocal4, nLocal5, (UNIT*)pArg4, 0);
    UNITS_SetFlag(pArg3, 0x10000000, 0);
    return 1;
}

// 0x0000000140E68DA0
int SKILLITEM_EventFunc30_SkillOnDeathLevelup(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, unsigned int nParam1)
{
    if (!hUnit)
        return 0;
    int nChance = sub_0000000140912590(hUnit, (nParam1 >> 16) & 0xFFFF, (unsigned short)(nParam1 & 0xFFFF));
    if (nChance <= 0)
        return 0;
    const D2DataTablesStrc* ptDataTables = DataTablesGetInstance(ptGame->gameVersion);
    int nLayer = (unsigned short)(nParam1 & 0xFFFF);
    int nSkillId = nLayer >> ptDataTables->nShiftedStuff;
    int nSkillLevel = nLayer & ptDataTables->nStuff;
    int nRoll = sub_0000000140491100(UNITS_GetSeed(hUnit), 100);
    bool bFailed = nRoll >= nChance ? true : false;
    sub_0000000140BC6210(ptGame, hUnit, hTarget, (void*)"OnDeath", nRoll, (void*)"<", nChance, !bFailed ? true : false);
    if (bFailed)
        return 0;
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNITS_SetFlag(hUnit, 0x10000000, 1);
    if (!hTarget)
    {
        int nY = sub_00000001409F57A0(hUnit);
        int nX = sub_00000001409F5770(hUnit);
        sub_0000000140E786F0(hUnit, nSkillId, nSkillLevel, nX, nY, 0);
    }
    else
    {
        sub_0000000140E78560(hUnit, nSkillId, nSkillLevel, hTarget, 0);
    }
    UNITS_SetFlag(hUnit, 0x10000000, 0);
    return 1;
}

// 0x0000000140E69000
int SKILLITEM_EventFunc29_RestInPeace(D2GameStrc* ptGame, int nEvent, UNIT* hAttacker, UNIT* hUnit)
{
    if (!hAttacker || !hUnit)
        return 0;
    SKILLS_GetPassiveState(hUnit, 172, 1);
    return 1;
}

// 0x0000000140E69050
int sub_0000000140E69050(void* pArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, void* pArg5, int nArg6)
{
    if (!pArg3 || !pArg4 || UnitGetType(pArg4) != 1)
        return 0;
    if (MonsterUniqueTestFlag(pArg4, 12))
        return 0;
    int nLocal1 = sub_0000000140912590(pArg3, (unsigned int)nArg6 >> 16 & 0xFFFF, (unsigned short)(nArg6 & 0xFFFF));
    if (nLocal1 <= 0)
        return 0;
    if (sub_0000000140491100(UNITS_GetSeed(pArg3), 100) >= nLocal1)
        return 0;
    while (pArg3 && UnitGetType(pArg3))
    {
        pArg3 = (UNIT*)AIGENERAL_GetMinionOwner(pArg3);
    }
    if (!pArg3)
        return 0;
    int nLocal2 = (unsigned short)(nArg6 & 0xFFFF);
    int nLocal3 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 0x932);
    int nLocal4 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 0x931);
    ((int(*)(void*, void*, int, int, int, int, void*, int, int, void*))sub_0000000140E75F30)(pArg1, pArg4, 13, nLocal2, nLocal4, 0, (void*)((int(*)(void*, int, void*, void*, void*, int, int))SKILLITEM_TimerCallback_ReanimateMonster), 0, nLocal3, nullptr);
    return 1;
}

// 0x0000000140E69220
bool sub_0000000140E69220(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem)
{
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    if (!ITEMSDataTestFlagsDebug(hItem, 16, __LINE__, __FILE__))
    {
        sub_0000000140C637A0(ptGame, hUnit, hItem, 1);
        return true;
    }
    return false;
}

// 0x0000000140E69280
bool sub_0000000140E69280(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140C63D40(pArg1, pArg2);
    return true;
}

// 0x0000000140E692B0
bool sub_0000000140E692B0(D2GameStrc* pArg1, D2UnitStrc* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 59);
    unsigned char nLocal2 = pArg1->gameVersion;
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    D2_ASSERT_TEXT(pLocal3, "ptItemStats");
    if (!pLocal3)
        return false;
    int nLocal4 = sub_0000000140AE77B0(pArg1->gameVersion, pArg2, pArg3, (unsigned int)(pLocal3->dwSpellLenCalc));
    int nLocal5 = pLocal3->wSpellState;
    D2StatListStrc* pLocal6 = nullptr;
    int nLocal7 = 0;
    if (nLocal4 > 0)
    {
#line 74 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
        D2_ASSERT_TEXT(nLocal5 > 0 && nLocal5 < DataTablesGetNumStates(pArg1->gameVersion), "nState > 0 && nState < DataTablesGetNumStates(ptGame->gameVersion)");
        if (nLocal5 <= 0 || nLocal5 >= DataTablesGetNumStates(pArg1->gameVersion))
            return false;
        pLocal6 = STATLIST_GetStatListFromUnitAndState(pArg2, nLocal5);
        if (pLocal6)
            nLocal7 = sub_0000000140916490(pLocal6) - pArg1->nFrame;
    }
    int nLocal8 = 0;
    int nLocal9 = 0;
    for (int nLocal10 = 0; nLocal10 < 3; ++nLocal10)
    {
        int nLocal11 = ((short*)&pLocal3->awSpellStat)[nLocal10];
        if (nLocal11 < 0 || nLocal11 >= DataTablesGetNumStats(pArg1->gameVersion))
        {
#line 94 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
            D2_ASSERT_TEXT(nLocal10 > 0, "ii > 0");
            break;
        }
        Object_140E692B0* pLocal12 = (Object_140E692B0*)((void*)DataTablesGetItemStatCost(pArg1->gameVersion, nLocal11));
        if (!pLocal12)
            continue;
        int nLocal13 = sub_0000000140AE77B0(pArg1->gameVersion, pArg2, pArg3, (unsigned int)(((int*)&pLocal3->adwSpellStatCalc)[nLocal10]));
        int nLocal14;
        int nLocal15;
        int nLocal16;
        int nLocal17;
        switch (nLocal11)
        {
        case 74:
            nLocal13 <<= 8;
        case 6:
            nLocal13 = sub_0000000140A4A610((UNIT*)pArg2, nLocal13);
            nLocal17 = StatsGetCurrentStat((UNIT*)pArg2, 3, 0);
            if (nLocal17 > 0 && (nLocal15 = (unsigned int)sub_0000000140491100(UNITS_GetSeed((UNIT*)pArg2), nLocal17) / 2, sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed((UNIT*)pArg2)), 100) < nLocal15))
                nLocal13 <<= 1;
            break;
        case 26:
            nLocal13 <<= 8;
        case 8:
            nLocal13 = sub_0000000140A4A6C0(pArg2, nLocal13);
            nLocal16 = StatsGetCurrentStat((UNIT*)pArg2, 1, 0);
            if (nLocal16 > 0 && (nLocal14 = (unsigned int)sub_0000000140491100(UNITS_GetSeed((UNIT*)pArg2), nLocal16) / 2, sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed((UNIT*)pArg2)), 100) < nLocal14))
                nLocal13 <<= 1;
        }
        nLocal13 <<= pLocal12->n14;
#line 144 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
        D2_ASSERT_TEXT(nLocal13 > 0, "nDelta > 0");
        if (nLocal13 <= 0)
            continue;
        switch (nLocal11)
        {
        case 6:
            nLocal9 = 1;
        case 74:
            if (!UnitGetType((UNIT*)pArg2))
                nLocal13 = sub_0000000140E2A360(pArg1, (UNIT*)pArg2, nLocal13);
        }
        if (nLocal4 <= 0)
        {
            int nLocal18 = StatsGetCurrentStat((UNIT*)pArg2, nLocal11, 0);
            if (pLocal12->n2E >= 0 && pLocal12->n2E < DataTablesGetNumStats(pArg1->gameVersion))
            {
                int nLocal19 = StatsGetCurrentStat((UNIT*)pArg2, pLocal12->n2E, 0);
                if (nLocal18 + nLocal13 > nLocal19)
                    nLocal13 = nLocal19 - nLocal18;
            }
            sub_0000000140912830((UNIT*)pArg2, nLocal11, nLocal13, 0);
            nLocal8 = 1;
            continue;
        }
        int nLocal20 = pArg1->nFrame + nLocal7 + nLocal4;
        if (!pLocal6)
        {
            int nLocal21 = UnitGetIdEx((UNIT*)pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 184);
            int nLocal22 = UnitGetType((UNIT*)pArg2);
            pLocal6 = (D2StatListStrc*)sub_0000000140914660(2, nLocal20, nLocal22, nLocal21);
            if (!pLocal6)
                continue;
            sub_0000000140914A40(pLocal6, nLocal5);
            SKILLS_GetPassiveState(pArg2, nLocal5, 1);
            if (UnitGetType((UNIT*)pArg2))
            {
                EVENT_DeleteEvent(pArg1, (UNIT*)pArg2, 3, 0);
                EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 3, pArg1->nFrame + 1, 0, 0, 0);
            }
            sub_0000000140915950((Object_140915950*)pLocal6, (void*)SKILLS_RemoveStateAndRefreshPassives);
            sub_0000000140911120((UNIT*)pArg2, (D2StatListExStrc*)pLocal6, 1);
        }
        sub_00000001409164B0(pLocal6, nLocal20);
        int nLocal23 = STATLIST_GetStatValue(pArg1->gameVersion, pLocal6, nLocal11, 0);
        int nLocal24 = nLocal7 * nLocal23 + nLocal13;
        if (nLocal10 == 0)
            EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 12, nLocal20, 0, 0, 0);
        int nLocal25 = nLocal7 + nLocal4;
        if (nLocal25 > 0)
            StatListSetStat(pArg1->gameVersion, pLocal6, nLocal11, nLocal24 / nLocal25, 0);
        nLocal8 = 1;
    }
    if (nLocal9 != 0 && !UnitGetType((UNIT*)pArg2))
    {
        unsigned char nLocal26 = StatsGetCurrentStat((UNIT*)pArg2, 352, 0);
        bool bLocal27 = sub_0000000140BE7D00(pArg2);
        if (sub_000000014041DF40(nLocal26 - bLocal27) > 4)
        {
            sub_0000000140DEEDD0(pArg2, bLocal27);
            STATLIST_SetUnitStat((UNIT*)pArg2, 352, bLocal27, 0);
        }
    }
    return nLocal8 != 0 ? true : false;
}

// 0x0000000140E69B70
bool sub_0000000140E69B70(D2GameStrc* pArg1, D2UnitStrc* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 243);
    unsigned char nLocal2 = pArg1->gameVersion;
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 244 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    D2_ASSERT_TEXT(pLocal3, "ptItemStats");
    if (!pLocal3)
        return false;
    int nLocal4 = sub_0000000140AE77B0(pArg1->gameVersion, pArg2, pArg3, (unsigned int)(pLocal3->dwSpellLenCalc));
    int nLocal5 = pLocal3->wSpellState;
    D2StatListStrc* pLocal6 = nullptr;
    int nLocal7 = 0;
    if (nLocal4 > 0)
    {
#line 258 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
        D2_ASSERT_TEXT(nLocal5 > 0 && nLocal5 < DataTablesGetNumStates(pArg1->gameVersion), "nState > 0 && nState < DataTablesGetNumStates(ptGame->gameVersion)");
        if (nLocal5 <= 0 || nLocal5 >= DataTablesGetNumStates(pArg1->gameVersion))
            return false;
        pLocal6 = STATLIST_GetStatListFromUnitAndState(pArg2, nLocal5);
        if (pLocal6)
            nLocal7 = sub_0000000140916490(pLocal6) - pArg1->nFrame;
    }
    int nLocal8 = 0;
    int nLocal9 = 0;
    for (int nLocal10 = 0; nLocal10 < 3; ++nLocal10)
    {
        int nLocal11 = ((short*)&pLocal3->awSpellStat)[nLocal10];
        if (nLocal11 < 0 || nLocal11 >= DataTablesGetNumStats(pArg1->gameVersion))
        {
#line 278 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
            D2_ASSERT_TEXT(nLocal10 > 0, "ii > 0");
            break;
        }
        Object_140E69B70* pLocal12 = (Object_140E69B70*)((void*)DataTablesGetItemStatCost(pArg1->gameVersion, nLocal11));
        if (!pLocal12)
            continue;
        int nLocal13 = sub_0000000140AE77B0(pArg1->gameVersion, pArg2, pArg3, (unsigned int)(((int*)&pLocal3->adwSpellStatCalc)[nLocal10]));
        switch (nLocal11)
        {
        case 74:
            nLocal13 <<= 8;
            break;
        case 26:
            nLocal13 <<= 8;
        }
        nLocal13 <<= pLocal12->n14;
#line 299 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
        D2_ASSERT_TEXT(nLocal13 > 0, "nDelta > 0");
        if (nLocal13 <= 0)
            continue;
        switch (nLocal11)
        {
        case 6:
            nLocal9 = 1;
        case 74:
            if (!UnitGetType((UNIT*)pArg2))
                nLocal13 = sub_0000000140E2A360(pArg1, (UNIT*)pArg2, nLocal13);
        }
        if (nLocal4 <= 0)
        {
            int nLocal14 = StatsGetCurrentStat((UNIT*)pArg2, nLocal11, 0);
            if (pLocal12->n2E >= 0 && pLocal12->n2E < DataTablesGetNumStats(pArg1->gameVersion))
            {
                int nLocal15 = StatsGetCurrentStat((UNIT*)pArg2, pLocal12->n2E, 0);
                if (nLocal14 + nLocal13 > nLocal15)
                    nLocal13 = nLocal15 - nLocal14;
            }
            sub_0000000140912830((UNIT*)pArg2, nLocal11, nLocal13, 0);
            nLocal8 = 1;
            continue;
        }
        int nLocal16 = pArg1->nFrame + nLocal7 + nLocal4;
        if (!pLocal6)
        {
            int nLocal17 = UnitGetIdEx((UNIT*)pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 339);
            int nLocal18 = UnitGetType((UNIT*)pArg2);
            pLocal6 = (D2StatListStrc*)sub_0000000140914660(2, nLocal16, nLocal18, nLocal17);
            if (!pLocal6)
                continue;
            sub_0000000140914A40(pLocal6, nLocal5);
            SKILLS_GetPassiveState(pArg2, nLocal5, 1);
            if (UnitGetType((UNIT*)pArg2))
            {
                EVENT_DeleteEvent(pArg1, (UNIT*)pArg2, 3, 0);
                EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 3, pArg1->nFrame + 1, 0, 0, 0);
            }
            sub_0000000140915950((Object_140915950*)pLocal6, (void*)SKILLS_RemoveStateAndRefreshPassives);
            sub_0000000140911120((UNIT*)pArg2, (D2StatListExStrc*)pLocal6, 1);
        }
        sub_00000001409164B0(pLocal6, nLocal16);
        int nLocal19 = STATLIST_GetStatValue(pArg1->gameVersion, pLocal6, nLocal11, 0);
        int nLocal20 = nLocal7 * nLocal19 + nLocal13;
        if (nLocal10 == 0)
            EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 12, nLocal16, 0, 0, 0);
        int nLocal21 = nLocal7 + nLocal4;
        if (nLocal21 > 0)
            StatListSetStat(pArg1->gameVersion, pLocal6, nLocal11, nLocal20 / nLocal21, 0);
        nLocal8 = 1;
    }
    if (nLocal9 != 0 && !UnitGetType((UNIT*)pArg2))
    {
        unsigned char nLocal22 = StatsGetCurrentStat((UNIT*)pArg2, 352, 0);
        bool bLocal23 = sub_0000000140BE7D00(pArg2);
        if (sub_000000014041DF40(nLocal22 - bLocal23) > 4)
        {
            sub_0000000140DEEDD0(pArg2, bLocal23);
            STATLIST_SetUnitStat((UNIT*)pArg2, 352, bLocal23, 0);
        }
    }
    return nLocal8 != 0 ? true : false;
}

// 0x0000000140E6A2E0
bool sub_0000000140E6A2E0(D2GameStrc* pArg1, D2UnitStrc* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 398);
    unsigned char nLocal2 = pArg1->gameVersion;
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 399 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    D2_ASSERT_TEXT(pLocal3, "ptItemStats");
    if (!pLocal3)
        return false;
    int nLocal4 = sub_0000000140AE77B0(pArg1->gameVersion, pArg2, pArg3, (unsigned int)(pLocal3->dwSpellLenCalc));
    int nLocal5 = pLocal3->wSpellState;
    D2StatListStrc* pLocal6 = nullptr;
    int nLocal7 = 0;
    if (nLocal4 > 0)
    {
#line 413 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
        D2_ASSERT_TEXT(nLocal5 > 0 && nLocal5 < DataTablesGetNumStates(pArg1->gameVersion), "nState > 0 && nState < DataTablesGetNumStates(ptGame->gameVersion)");
        if (nLocal5 <= 0 || nLocal5 >= DataTablesGetNumStates(pArg1->gameVersion))
            return false;
        pLocal6 = STATLIST_GetStatListFromUnitAndState(pArg2, nLocal5);
        if (pLocal6)
            nLocal7 = sub_0000000140916490(pLocal6) - pArg1->nFrame;
    }
    int nLocal8 = 0;
    int nLocal9 = 0;
    for (int nLocal10 = 0; nLocal10 < 3; ++nLocal10)
    {
        int nLocal11 = ((short*)&pLocal3->awSpellStat)[nLocal10];
        if (nLocal11 < 0 || nLocal11 >= DataTablesGetNumStats(pArg1->gameVersion))
        {
#line 433 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
            D2_ASSERT_TEXT(nLocal10 > 0, "ii > 0");
            continue;
        }
        Object_140E6A2E0* pLocal12 = (Object_140E6A2E0*)DataTablesGetItemStatCost(pArg1->gameVersion, nLocal11);
        if (!pLocal12)
            continue;
#line 441 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
        D2_ASSERT_TEXT(pLocal12->n2E >= 0 && pLocal12->n2E < DataTablesGetNumStats(pArg1->gameVersion), "ptStatData->wMaxStat >= 0 && ptStatData->wMaxStat < DataTablesGetNumStats(ptGame->gameVersion)");
        if (pLocal12->n2E < 0 || pLocal12->n2E >= DataTablesGetNumStats(pArg1->gameVersion))
            continue;
        int nLocal13 = sub_0000000140AE77B0(pArg1->gameVersion, pArg2, pArg3, (unsigned int)(((int*)&pLocal3->adwSpellStatCalc)[nLocal10]));
#line 449 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
        D2_ASSERT_TEXT(nLocal13 > 0, "nPct > 0");
        if (nLocal13 <= 0)
            continue;
        int nLocal14 = StatsGetCurrentStat((UNIT*)pArg2, pLocal12->n2E, 0);
        int nLocal15 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal14, nLocal13, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 456);
        if (nLocal13 == 100)
            nLocal15 = nLocal14;
        switch (nLocal11)
        {
        case 6:
            nLocal9 = 1;
        case 74:
            if (!UnitGetType((UNIT*)pArg2))
                nLocal15 = sub_0000000140E2A360(pArg1, (UNIT*)pArg2, nLocal15);
        }
        if (nLocal4 <= 0)
        {
            int nLocal16 = StatsGetCurrentStat((UNIT*)pArg2, nLocal11, 0);
            if (nLocal16 + nLocal15 > nLocal14)
                nLocal15 = nLocal14 - nLocal16;
            sub_0000000140912830((UNIT*)pArg2, nLocal11, nLocal15, 0);
            nLocal8 = 1;
            continue;
        }
        int nLocal17 = pArg1->nFrame + nLocal7 + nLocal4;
        if (!pLocal6)
        {
            int nLocal18 = UnitGetIdEx((UNIT*)pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 493);
            int nLocal19 = UnitGetType((UNIT*)pArg2);
            pLocal6 = (D2StatListStrc*)sub_0000000140914660(2, nLocal17, nLocal19, nLocal18);
            if (!pLocal6)
                continue;
            sub_0000000140914A40(pLocal6, nLocal5);
            SKILLS_GetPassiveState(pArg2, nLocal5, 1);
            if (UnitGetType((UNIT*)pArg2))
            {
                EVENT_DeleteEvent(pArg1, (UNIT*)pArg2, 3, 0);
                EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 3, pArg1->nFrame + 1, 0, 0, 0);
            }
            sub_0000000140915950((Object_140915950*)pLocal6, (void*)SKILLS_RemoveStateAndRefreshPassives);
            sub_0000000140911120((UNIT*)pArg2, (D2StatListExStrc*)pLocal6, 1);
        }
        sub_00000001409164B0(pLocal6, nLocal17);
        int nLocal20 = STATLIST_GetStatValue(pArg1->gameVersion, pLocal6, nLocal11, 0);
        int nLocal21 = nLocal7 * nLocal20 + nLocal15;
        if (nLocal10 == 0)
            EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 12, nLocal17, 0, 0, 0);
        int nLocal22 = nLocal7 + nLocal4;
        if (nLocal22 > 0)
            StatListSetStat(pArg1->gameVersion, pLocal6, nLocal11, nLocal21 / nLocal22, 0);
        nLocal8 = 1;
    }
    if (nLocal9 != 0 && !UnitGetType((UNIT*)pArg2))
    {
        bool bLocal23 = sub_0000000140BE7D00(pArg2);
        sub_0000000140DEEDD0(pArg2, bLocal23);
        STATLIST_SetUnitStat((UNIT*)pArg2, 352, bLocal23, 0);
    }
    return nLocal8 != 0 ? true : false;
}

// 0x0000000140E6AA60
static bool sub_0000000140E6AA60(Game* game, D2UnitStrc* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 541);
    unsigned char nLocal2 = game->gameVersion;
    D2ItemsTxt* itemStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 542 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    if (!BC_VERIFIED(itemStats, "itemStats"))
        return false;
    short spellState = itemStats->wSpellState;
#line 545 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    if (!BC_VERIFIED(spellState > 0 && spellState < DataTablesGetNumStates(game->gameVersion), "spellState > 0 && spellState < DataTablesGetNumStates(game->gameVersion)"))
        return false;
    int frameLength = sub_0000000140AE77B0(game->gameVersion, pArg2, pArg3, (unsigned int)(itemStats->dwSpellLenCalc));
#line 548 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    if (!BC_VERIFIED(frameLength > 0, "frameLength > 0"))
        return false;
    int nLocal3 = 0;
    D2StatListStrc* pLocal4 = STATLIST_GetStatListFromUnitAndState(pArg2, spellState);
    if (pLocal4)
        nLocal3 = sub_0000000140916490(pLocal4) - game->n170;
    else
    {
        int nLocal5 = UnitGetIdEx((UNIT*)pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 555);
        int nLocal6 = UnitGetType((UNIT*)pArg2);
        pLocal4 = (D2StatListStrc*)sub_0000000140914660(2, 0, nLocal6, nLocal5);
        if (pLocal4)
        {
            sub_0000000140914A40(pLocal4, spellState);
            SKILLS_GetPassiveState(pArg2, spellState, 1);
            sub_0000000140915950((Object_140915950*)pLocal4, (void*)SKILLS_RemoveStateAndRefreshPassives);
            sub_0000000140911120((UNIT*)pArg2, (D2StatListExStrc*)pLocal4, 1);
        }
        else
            return false;
    }
    sub_0000000140BF7DC0((UNIT*)pArg2, spellState, 0);
    sub_00000001409164B0(pLocal4, game->n170 + nLocal3 + frameLength);
    EVENT_SetEvent(game, (Unit*)pArg2, 12, game->n170 + nLocal3 + frameLength, 0, 0, 0);
    Object_140E6AA60* pLocal7 = (Object_140E6AA60*)((unsigned char*)&itemStats->awSpellStat);
    Object_140E6AA60* pLocal8 = pLocal7;
    for (Object_140E6AA60* pLocal9 = pLocal7 + 3; pLocal8 != pLocal9; ++pLocal8)
    {
        Object_140E6AA60* pLocal10 = pLocal8;
        if (pLocal10->n00 < 0)
            continue;
#line 573 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
        if (!BC_VERIFIED(((void*)DataTablesGetItemStatCost(game->gameVersion, pLocal10->n00)), "DataTablesGetStatsDesc(game->gameVersion, stat)"))
            continue;
        int nLocal11 = sub_0000000140AE77B0(game->gameVersion, pArg2, pArg3, (unsigned int)(((int*)&itemStats->adwSpellStatCalc)[(long long)pLocal10 - (long long)((unsigned char*)&itemStats->awSpellStat) >> 1]));
        if (nLocal11 != 0)
        {
            StatListSetStat(game->gameVersion, pLocal4, pLocal10->n00, nLocal11, 0);
            if (pLocal10->n00 == 28 && nLocal11 > 0)
            {
                int nLocal12 = StatsGetCurrentStat((UNIT*)pArg2, 11, 0);
                if (StatsGetCurrentStat((UNIT*)pArg2, 10, 0) < nLocal12)
                    STATLIST_SetUnitStat((UNIT*)pArg2, 10, nLocal12 + 256, 0);
            }
        }
    }
    return true;
}

// 0x0000000140E6AF40
static void sub_0000000140E6AF40(Object_140E6AF40* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140E6FCC0(pArg2);
    sub_0000000140E6FDC0(pArg3);
    sub_0000000140E71000(pArg3, sub_0000000140C820E0(&pArg1->n5830));
    void* pLocal1 = &pArg1->n5830;
    Object_140E6AF40_1* pLocal2 = (Object_140E6AF40_1*)sub_0000000140C94130(pLocal1);
    for (Object_140E6AF40_1* pLocal3 = (Object_140E6AF40_1*)sub_0000000140C94170(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140E6AF40_1* pLocal4 = pLocal2;
        Object_140E6AF40_2 tLocal5;
        sub_0000000140E70020((Object_140E70020*)pArg2, &tLocal5, &pLocal4->n08);
        Object_140E6AF40_3 tLocal6;
        sub_0000000140E702C0(pArg3, &tLocal6, &pLocal4->n00);
    }
    Object_140C941A0_1* pLocal7 = (Object_140C941A0_1*)(&pArg1->n7738);
    Object_140E6AF40_4* pLocal8 = (Object_140E6AF40_4*)sub_0000000140C94150(pLocal7);
    for (Object_140E6AF40_4* pLocal9 = (Object_140E6AF40_4*)sub_0000000140C941A0(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        Object_140E6AF40_4* pLocal10 = pLocal8;
        Object_140E6AF40_5 tLocal11;
        sub_0000000140E70020((Object_140E70020*)pArg2, &tLocal11, &pLocal10->n08);
    }
}

// 0x0000000140E6B0C0
bool sub_0000000140E6B0C0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (sub_0000000140C90050(pArg1))
    {
        int nLocal1 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 628);
        unsigned char nLocal2 = pArg1->gameVersion;
        D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, nLocal1);
        if (pLocal3)
        {
            int nLocal4 = sub_0000000140AE77B0(pArg1->gameVersion, pArg2, pArg3, (unsigned int)(((int*)&pLocal3->adwSpellStatCalc)[0]));
            Object_140E6B0C0_1 tLocal5;
            sub_0000000140E6E7F0(&tLocal5);
            Object_140E6B0C0_2 tLocal6;
            sub_0000000140E6E840(&tLocal6);
            sub_0000000140E6AF40((Object_140E6AF40*)pArg1, &tLocal5, &tLocal6);
            if (sub_0000000140A0DBC0(nLocal4, &tLocal5, &tLocal6))
            {
                bool bLocal7 = true;
                sub_0000000140E6E8F0(&tLocal6);
                sub_0000000140E6E8D0(&tLocal5);
                return bLocal7;
            }
            sub_0000000140E6E8F0(&tLocal6);
            sub_0000000140E6E8D0(&tLocal5);
        }
    }
    SUNIT_AttachSound(pArg2, 20, pArg2);
    return false;
}

// 0x0000000140E6B220
bool sub_0000000140E6B220(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 650);
    unsigned char nLocal2 = pArg1->gameVersion;
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, nLocal1);
    if (!pLocal3)
        return false;
    int nLocal4 = sub_0000000140AE77B0(pArg1->gameVersion, pArg2, pArg3, (unsigned int)(((int*)&pLocal3->adwSpellStatCalc)[0]));
    if (nLocal4 == 0)
        return false;
    if (!sub_0000000140C90050(pArg1))
        return false;
    Object_140E6B220_1 tLocal5;
    sub_0000000140E6E7F0(&tLocal5);
    Object_140E6B220_2 tLocal6;
    sub_0000000140E6E840(&tLocal6);
    sub_0000000140E6AF40((Object_140E6AF40*)pArg1, &tLocal5, &tLocal6);
    void* pLocal7 = DesecrateGetManualZoneForZoneGroup(nLocal4, UNITS_GetSeed(pArg2), &tLocal5, &tLocal6);
    if (!pLocal7)
    {
        bool bLocal8 = false;
        sub_0000000140E6E8F0(&tLocal6);
        sub_0000000140E6E8D0(&tLocal5);
        return bLocal8;
    }
    sub_0000000140C900A0(pArg1, pLocal7, 2);
    sub_0000000140CCBC20(pArg1);
    bool bLocal9 = true;
    sub_0000000140E6E8F0(&tLocal6);
    sub_0000000140E6E8D0(&tLocal5);
    return bLocal9;
}

// 0x0000000140E6B3C0
bool sub_0000000140E6B3C0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem)
{
    void* ptQuestFlags = sub_0000000140BC9360(ptGame, hUnit);
    if (sub_00000001409A5180(ptQuestFlags, 37, 8) && !sub_00000001409A5180(ptQuestFlags, 37, 7))
        return true;
    SUNIT_AttachSound(hUnit, 20, hUnit);
    return false;
}

// 0x0000000140E6B440
bool sub_0000000140E6B440(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem)
{
    sub_00000001409A5220(sub_0000000140BC9360(ptGame, hUnit), 37, 7);
    sub_0000000140E09300(ptGame, hUnit);
    sub_0000000140D9F2B0(hUnit, 33);
    return true;
}

// 0x0000000140E6B4A0
bool sub_0000000140E6B4A0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem)
{
    void* hQuestFlags = sub_0000000140BC9360(ptGame, hUnit);
    if (sub_00000001409A5180(hQuestFlags, 20, 5))
        return true;
    SUNIT_AttachSound(hUnit, 20, hUnit);
    return false;
}

// 0x0000000140E6B510
bool sub_0000000140E6B510(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem)
{
    sub_00000001409A52B0(sub_0000000140BC9360(ptGame, hUnit), 20, 5);
    sub_0000000140912830(hUnit, 7, 0x1400, 0);
    sub_0000000140D9F2B0(hUnit, 18);
    return true;
}

// 0x0000000140E6B580
bool sub_0000000140E6B580(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem)
{
    void* ptQuestFlags = sub_0000000140BC9360(ptGame, hUnit);
    if (sub_00000001409A5180(ptQuestFlags, 9, 5))
        return true;
    SUNIT_AttachSound(hUnit, 20, hUnit);
    return false;
}

// 0x0000000140E6B5F0
bool sub_0000000140E6B5F0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem)
{
    sub_00000001409A52B0(sub_0000000140BC9360(ptGame, hUnit), 9, 5);
    sub_0000000140912830(hUnit, 5, 1, 0);
    sub_0000000140D9F2B0(hUnit, 8);
    return true;
}

// 0x0000000140E6B660
bool sub_0000000140E6B660(D2GameStrc* pArg1, D2UnitStrc* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 735);
    unsigned char nLocal2 = pArg1->gameVersion;
    D2ItemsTxt* itemStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 736 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    if (!BC_VERIFIED(itemStats, "itemStats"))
        return false;
    unsigned char nLocal3 = 0;
    Object_140E6B660_1* pLocal4 = (Object_140E6B660_1*)(&itemStats->n9A);
    Object_140E6B660_1* pLocal5 = pLocal4;
    for (Object_140E6B660_1* pLocal6 = pLocal4 + 2; pLocal5 != pLocal6; ++pLocal5)
    {
        Object_140E6B660_1* pLocal7 = pLocal5;
        if (pLocal7->n00 < 0)
            continue;
#line 744 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
        if (BC_VERIFIED(pLocal7->n00 > 0 && pLocal7->n00 < DataTablesGetNumStates(pArg1->gameVersion), "state > 0 && state < DataTablesGetNumStates(game->gameVersion)"))
        {
            D2StatListStrc* pLocal8 = STATLIST_GetStatListFromUnitAndState(pArg2, pLocal7->n00);
            if (pLocal8)
            {
                sub_00000001409160B0((UNIT*)pArg2, pLocal8);
                sub_00000001409147C0(pArg1->gameVersion, pLocal8);
            }
            if (StatsGetState((UNIT*)pArg2, pLocal7->n00))
                SKILLS_GetPassiveState(pArg2, pLocal7->n00, 0);
            nLocal3 = 1;
        }
    }
    return sub_0000000140E6AA60((Game*)pArg1, pArg2, pArg3) || nLocal3;
}

// 0x0000000140E6B8A0
bool sub_0000000140E6B8A0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem)
{
    int nStat = ItemGetFileIndex(hItem);
    if (!((void*)DataTablesGetItemStatCost(ptGame->gameVersion, nStat)))
        return false;
    int nValue = StatsGetCurrentStat(hItem, 71, 0);
    if (nValue)
    {
        sub_0000000140912830(hUnit, nStat, nValue, 0);
        return true;
    }
    return false;
}

// 0x0000000140E6B930
unsigned char sub_0000000140E6B930(void* pArg1, UNIT* pArg2, void* pArg3)
{
    sub_0000000140C77750(UnitGetClient(pArg2), 20);
    return 1;
}

// 0x0000000140E6B970
bool sub_0000000140E6B970(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem)
{
    return ((void*)DataTablesGetItemStatCost(ptGame->gameVersion, ItemGetFileIndex(hItem))) && StatsGetCurrentStat(hItem, 71, 0);
}

// 0x0000000140E6B9F0
bool sub_0000000140E6B9F0(D2GameStrc* pGame, UNIT* pUnit, UNIT* pItem)
{
    return ITEMSDataTestFlagsDebug(pItem, (int)0x10, 798, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp") == 0;
}

// 0x0000000140E6BA50
bool sub_0000000140E6BA50(Object_140E6BA50* pArg1, void* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 803);
    unsigned char nLocal2 = pArg1->n106;
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, nLocal1);
    if (pLocal3)
    {
        if (((int(*)(unsigned char, void*, void*, int))sub_0000000140AE77B0)(pArg1->n106, pArg2, pArg3, pLocal3->dwSpellLenCalc) > 0 && !((void*)sub_000000014070C680(pArg1->n106, pLocal3->wSpellState)))
            return false;
        Object_140E6BA50_1 tLocal4;
        Object_140E6BA50_2 tLocal5;
        tLocal5 = *(Object_140E6BA50_2*)sub_0000000140E6E4B0(&tLocal4, &pArg1, &pLocal3, &pArg2, &pArg3);
        Object_140E6BA50_2 tLocal6;
        tLocal6 = tLocal5;
        void* pLocal7 = sub_0000000140E6E3A0((Object_140E6E3A0*)((unsigned char*)&pLocal3->awSpellStat));
        void* pLocal8 = sub_0000000140E6E390((unsigned char*)&pLocal3->awSpellStat);
        return ((bool(*)(void*, void*, Object_140E6E320_Arg3_in6BA50))sub_0000000140E6E320)(pLocal8, pLocal7, *(Object_140E6E320_Arg3_in6BA50*)(&tLocal6));
    }
    return false;
}

#undef BC_VERIFIED
#define BC_VERIFIED(expr) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))
// 0x0000000140E6BBF0
static bool sub_0000000140E6BBF0(D2GameStrc* game, UNIT* hUnit, UNIT* hItem)
{
#line 819 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    const D2ItemsTxt* itemStats = DataTables_GetItemsTxt(game->gameVersion, UnitGetClassEx(hItem, __FILE__, __LINE__));
#line 820 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    if (!BC_VERIFIED(itemStats))
        return false;
    short spellState = itemStats->wSpellState;
#line 823 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    if (!BC_VERIFIED(spellState > 0 && spellState < DataTablesGetNumStates(game->gameVersion)))
        return false;
    int frameLength = sub_0000000140AE77B0(game->gameVersion, hUnit, hItem, (unsigned int)(itemStats->dwSpellLenCalc));
#line 826 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    if (!BC_VERIFIED(frameLength > 0))
        return false;
    return true;
}
#undef BC_VERIFIED
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

// 0x0000000140E6BD50
bool sub_0000000140E6BD50(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 834);
    unsigned char nLocal2 = pArg1->gameVersion;
    D2ItemsTxt* itemStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 835 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    if (!BC_VERIFIED(itemStats, "itemStats"))
        return false;
    unsigned char nLocal3 = 0;
    Object_140E6BD50_1* pLocal4 = (Object_140E6BD50_1*)(&itemStats->n9A);
    Object_140E6BD50_1* pLocal5 = pLocal4;
    for (Object_140E6BD50_1* pLocal6 = pLocal4 + 2; pLocal5 != pLocal6; ++pLocal5)
    {
        Object_140E6BD50_1* pLocal7 = pLocal5;
        if (pLocal7->n00 < 0)
            continue;
#line 843 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
        if (BC_VERIFIED(pLocal7->n00 > 0 && pLocal7->n00 < DataTablesGetNumStates(pArg1->gameVersion), "state > 0 && state < DataTablesGetNumStates(game->gameVersion)"))
            nLocal3 = 1;
    }
    return sub_0000000140E6BBF0(pArg1, (UNIT*)pArg2, pArg3) || nLocal3;
}

// 0x0000000140E6BF70
int sub_0000000140E6BF70(int nArg1, int* pArg2)
{
    if (nArg1 <= 1 || !pArg2)
        return 0;
    if (nArg1 > 60)
        return pArg2[0] * 14 + pArg2[1] * 15 + pArg2[2] * 15 + pArg2[3] * 15 + (nArg1 - 60) * pArg2[4];
    else if (nArg1 > 45)
        return pArg2[0] * 14 + pArg2[1] * 15 + pArg2[2] * 15 + (nArg1 - 45) * pArg2[3];
    else if (nArg1 > 30)
        return pArg2[0] * 14 + pArg2[1] * 15 + (nArg1 - 30) * pArg2[2];
    else if (nArg1 > 15)
        return pArg2[0] * 14 + (nArg1 - 15) * pArg2[1];
    else
        return (nArg1 - 1) * pArg2[0];
}

// 0x0000000140E6C120
int SKILLITEM_TimerCallback_ReanimateMonster(Object_140C9ED20* pArg1, int nArg2, UNIT* pArg3, void* pArg4, void* pArg5, int nArg6, int nArg7)
{
    if (!pArg3 || UnitGetType(pArg3) != 1)
        return 0;
    UNIT* pLocal1 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pArg1, 0, nArg7);
    if (!pLocal1)
        return 0;
    if (!SkillsCheckRaisableCorpse(pArg3, 0))
        return 0;
    int nLocal2 = nArg6;
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetMonsterCount(pArg1->n106))
        return 0;
    int nLocal3 = UnitGetGameX(pArg3);
    int nLocal4 = UnitGetGameY(pArg3);
    ROOM* pLocal5 = UnitGetRoom(pArg3);
    pLocal5 = COLLISION_GetRoomBySubTileCoordinates(pLocal5, nLocal3, nLocal4);
    if (!pLocal5)
        return 0;
    Object_140E6C120* pLocal6 = (Object_140E6C120*)((void*)sub_00000001403A83B0(pArg1->n106, nLocal2));
    if (!pLocal6)
        return 0;
    int nLocal7 = PATH_GetUnitCollisionPattern(pArg3);
    int nLocal8 = UnitGetGameY(pArg3);
    int nLocal9 = UnitGetGameX(pArg3);
    ROOM* pLocal10 = UnitGetRoom(pArg3);
    COLLISION_ResetMaskWithPattern(pLocal10, nLocal9, nLocal8, nLocal7, (unsigned int)0x8000);
    UNIT* pLocal11 = (UNIT*)D2GAME_SpawnMonster(pArg1, pLocal5, nLocal3, nLocal4, nLocal2, 1, -1, 74);
    if (!pLocal11)
        return 0;
    UNITS_SetUnitFlag04(pLocal11, 1);
    sub_00000001409F47E0(pLocal11, 1);
    sub_00000001409F4720(pLocal11, 1);
    sub_00000001409F45B0(pLocal11, 1);
    sub_00000001409F4550(pLocal11, 1);
    sub_0000000140CC00A0(pArg1, pLocal11, CMNACCESS_GetMonsterUnk30(pLocal11), 0);
    MONSTER_UpdateAiCallbackEvent((D2GameStrc*)pArg1, pLocal11, 0);
    int nLocal12 = UnitGetType(pLocal1);
    int nLocal13 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 0x8E2);
    sub_0000000140CC45A0(pArg1, pLocal11, nLocal13, nLocal12, 0, 0);
    AIUTIL_SetOwnerGUIDAndType(pLocal11, pLocal1);
    EVENT_DeleteEvent((D2GameStrc*)pArg1, pLocal11, 2, 0);
    EVENT_SetEvent((Game*)pArg1, (Unit*)pLocal11, 2, pArg1->n170 + 25, 0, 0, 0);
    SUNIT_SetAlignment(pLocal11, 2, 0);
    sub_00000001409F3A00(pLocal11, 0x80000000, 1);
    SKILLS_GetPassiveState(pLocal11, 96, 1);
    D2GAME_BOSSES_AssignUMod((D2GameStrc*)pArg1, pLocal11, 21, 0);
    EVENT_SetEvent((Game*)pArg1, (Unit*)pLocal11, 7, pArg1->n170 + 0x5DC, 21, 0, 0);
    sub_0000000140E7F4E0((D2GameStrc*)pArg1, pLocal11, 0, UnitGetTargetListNo(pLocal1));
    sub_00000001409E82A0(pLocal11);
    if (pLocal6->n10B == 14)
    {
        D2MonsterModeEvent tLocal14;
        MONSTERMODE_GetModeChangeInfo(pLocal11, 14, &tLocal14);
        int nLocal15 = GameGetNextCastId(pArg1);
        void* pLocal16 = sub_00000001409D4A50(pLocal11, 158, -1);
        UNITS_SetUsedSkill(pLocal11, pLocal16, nLocal15);
        PATH_SetStepNum(UnitGetPath(pLocal11), (unsigned char)true);
        (*(void**)&tLocal14.pOwner) = nullptr;
        tLocal14.nX = nLocal3;
        tLocal14.nY = nLocal4;
        D2GAME_ModeChange((D2GameStrc*)pArg1, &tLocal14, 0);
    }
    SKILLS_GetPassiveState(pLocal11, 118, 1);
    SKILLS_GetPassiveState(pArg3, 173, 1);
    return 1;
}

// 0x0000000140E6E1F0
bool sub_0000000140E6E1F0(D2SpellStatCheck* ptThis, const short& wStat)
{
    void* ptItemStatCostTxt = ((void*)DataTablesGetItemStatCost(ptThis->ptGame->gameVersion, wStat));
    __int64 nIndex = &wStat - (const short*)sub_0000000140E6E390((void*)ptThis->ptItemsTxt->awSpellStat);
    return ptItemStatCostTxt && sub_0000000140AE77B0(ptThis->ptGame->gameVersion, ptThis->hUnit, ptThis->hItem, (unsigned int)(ptThis->ptItemsTxt->adwSpellStatCalc[nIndex]));
}

// 0x0000000140E6E320
static bool sub_0000000140E6E320(const short* pFirst, const short* pLast, Object_140E6E320_Arg3 tPredicate)
{
    for (; pFirst != pLast; ++pFirst)
    {
        if (tPredicate(*pFirst))
            return true;
    }
    return false;
}

// 0x0000000140E6E3A0
void* sub_0000000140E6E3A0(Object_140E6E3A0* pArg1)
{
    return &pArg1->n06;
}

// 0x0000000140E6EFE0
bool sub_0000000140E6EFE0(Object_140E6EFE0* pArg1, ...)
{
    void* pLocal1 = (void*)11;
    return sub_0000000140334FE0((D2AssertSite*)g_00000001499E3610, (const unsigned long long&)(*(void*const*)pArg1->p00), (const unsigned long long&)(*(void*const*)(&pLocal1)));
}

// 0x0000000140E70020
void* sub_0000000140E70020(Object_140E70020* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_0000000140E6FA80(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140E6E0B0(&nLocal3, sub_0000000140E6F400(pArg1, &nLocal2));
    void* pLocal4 = sub_0000000140E6F3E0(&nLocal1, sub_0000000140E70000(pArg3));
    sub_0000000140E6FAC0(pArg1);
    void* pLocal5 = sub_0000000140E6F960(pArg1, pLocal4);
    void** pLocal6 = (void**)sub_0000000140E6F7E0(pArg1, pLocal5, sub_0000000140E70000(pArg3));
    void* pLocal7 = *pLocal6;
    if (pLocal7 && 0 != 1)
    {
        unsigned char nLocal8 = 0;
        Object_140E70020_1 tLocal9;
        sub_0000000140E6E0D0(pArg2, sub_0000000140A18F10(&tLocal9, pLocal7, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal8);
        return pArg2;
    }
    void* pLocal10 = sub_0000000140E6FC00(&nLocal3, (void*)1);
    void* pLocal11 = operator new(144, pLocal10);
    sub_0000000140E6DFE0(pLocal11, pLocal7, pArg3);
    *pLocal6 = pLocal10;
    ++pArg1->n10;
    if (sub_0000000140E6F460(pArg1))
        pLocal5 = sub_0000000140E6F960(pArg1, pLocal4);
    unsigned char nLocal12 = 1;
    Object_140E70020_2 tLocal13;
    sub_0000000140E6E0D0(pArg2, sub_0000000140A18F10(&tLocal13, pLocal10, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}

// 0x0000000140E710D0
int sub_0000000140E710D0(void* pArg1)
{
    return 11;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140E6DFE0, 0x0000000140E6E910, 0x0000000140E6E970
