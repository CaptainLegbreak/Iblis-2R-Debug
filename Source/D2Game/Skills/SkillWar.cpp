// Source/D2Game/Skills/SkillWar.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 57 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "intrin.h"
#include "D2Game/Damage.h"
#include "D2Common/CmnRand.h"
#include "D2Game/SkillsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define UnitGetId(hUnit) UnitGetIdEx(hUnit, __FILE__, __LINE__)
#define D2_ASSERT_CASTS(expr, msg) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #msg, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140DE9FB0(&site, msg, nSkillId, nStartingSize, nMaxCasts); }() && (__debugbreak(), 0))))

struct D2ArcAttackStrc;
struct D2ArcAttackStrc_inE2BE0;
struct D2AssertSite;
struct D2AuraCallbackStrc;
struct D2BloodOathStrc;
struct D2BloodOathStrc_inE4630;
struct D2CoordStrc;
struct D2CurseStrc;
struct D2DynamicPathStrc;
struct D2Function_140DE3A60;
struct D2Holder_140DE3A60;
struct D2LevelsTxt;
struct D2MissileParam;
struct D2MonAuraTxt;
struct D2MonStats2Txt;
struct D2MonStatsTxt;
struct D2MonsterDataStrc;
struct D2PetOrderStrc_inDE7F0;
struct D2PurgeStrc;
struct D2SearchStrc;
struct D2SearchStrc_inE1700;
struct D2SkillAreaDamageStrc_inE2860;
struct D2SkillStrc;
struct D2SkillsTxt_inDDF10;
struct D2SkillsTxt_inDE210;
struct D2SkillsTxt_inDE5E0;
struct D2SkillsTxt_inDE7F0;
struct D2SkillsTxt_inDF020;
struct D2SkillsTxt_inDF420;
struct D2SkillsTxt_inDF8B0;
struct D2SkillsTxt_inDFAB0;
struct D2SkillsTxt_inDFF30;
struct D2SkillsTxt_inE0460;
struct D2SkillsTxt_inE0780;
struct D2SkillsTxt_inE0A60;
struct D2SkillsTxt_inE0BD0;
struct D2SkillsTxt_inE0D20;
struct D2SkillsTxt_inE1560;
struct D2SkillsTxt_inE1700;
struct D2SkillsTxt_inE19B0;
struct D2SkillsTxt_inE2110;
struct D2SkillsTxt_inE2410;
struct D2SkillsTxt_inE2860;
struct D2SkillsTxt_inE2BE0;
struct D2SkillsTxt_inE3020;
struct D2SkillsTxt_inE34B0;
struct D2SkillsTxt_inE3C20;
struct D2SkillsTxt_inE3EE0;
struct D2SkillsTxt_inE5030;
struct D2SkillsTxt_inE5310;
struct D2SkillsTxt_inE55B0;
struct D2SkillsTxt_inE56F0;
struct D2SkillsTxt_inE5EB0;
struct D2SkillsTxt_inE64E0;
struct D2SkillsTxt_inE6840;
struct D2SkillsTxt_inE6AF0;
struct D2SkillsTxt_inE7020;
struct D2StatEx;
struct D2StatListStrc;
struct D2StateDamageStrc_inE5EB0;
struct D2StatesTxt;
struct D2TwoNumbers;
struct D2UnitStrc;
struct Game;
struct MissileFunction;
struct MissileFunctionBase;
struct MissileFunction_inE34B0;
struct MissileParams;
struct MonsterData;
struct Object_1401B5340;
struct Object_14057F5D0_inE0460;
struct Object_14057F5D0_inE38D0;
struct Object_140914E60;
struct Object_1409F7650_1;
struct Object_140BC19B0;
struct Object_140C16F40;
struct Object_140C18400_1;
struct Object_140C1F9A0;
struct Object_140C2DC50;
struct Object_140C2DC50_1;
struct Object_140C9ED20;
struct Object_140DDDF10;
struct Object_140DDE210_2;
struct Object_140DDE210_3;
struct Object_140DDE210_4;
struct Object_140DDE210_5;
struct Object_140DDFAB0;
struct Object_140DDFAB0_1;
struct Object_140DE0460;
struct Object_140DE1700;
struct Object_140DE2110_inE2110;
struct Object_140DE2410;
struct Object_140DE2410_1;
struct Object_140DE3AE0;
struct Object_140DE3AE0_1;
struct Object_140DE3C20;
struct Object_140DE3C20_1;
struct Object_140DE4950;
struct Object_140DE4950_1;
struct Object_140DE4C10;
struct Object_140DE4C10_1;
struct Object_140DE4C10_2;
struct Object_140DE4C10_3;
struct Object_140DE5030;
struct Object_140DE5030_inE5030;
struct Object_140DE56F0;
struct Object_140DE56F0_inE56F0;
struct Object_140DE5A10;
struct Object_140DE5A10_1;
struct Object_140DE5A10_2;
struct Object_140DE5BF0;
struct Object_140DE5BF0_1;
struct Object_140DE64E0;
struct Object_140DE64E0_1;
struct Object_140DE6840;
struct Object_140DE6840_1;
struct Object_140DE7020_1;
struct Object_140DEB610;
struct Object_140DEB6A0;
struct Object_140DEC260;
struct Object_140DEC440;
struct Object_140E7F4E0;
struct PetEventCallback;
struct PetEventFunction;
struct Room;
struct Search_140466350;
struct StatList;
struct StateList;
struct UNIT_STATE_NONE;
struct Unit;
struct UnitVector;
struct WarlockDamageContext;

typedef int EPETTYPE;
enum
{
    ALIGNMENT_GOOD = 2,
    USHRT_MAX = 0xffff,
};

typedef void (*Fn_140DEB6A0)(void*, int, void*, void*, void*, int, int, int, void*);
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2ArcAttackStrc
{
    D2CoordStrc tCoord = {};                // 0x00
    UNIT* hUnit = nullptr;                  // 0x08
    const D2SkillsTxt* ptSkillsTxt = nullptr;   // 0x10
    int nSkillId = -1;                      // 0x18
    int nSkillLevel = 0;                    // 0x1C
    int nFrom = 0;                          // 0x20
    int nTo = 0;                            // 0x24
    int nRangeBonus = 0;                    // 0x28
    unsigned char nSrcDamage = 0;           // 0x2C
};
struct D2ArcAttackStrc_inE2BE0
{
    D2CoordStrc tCoord = {};                // 0x00
    UNIT* hUnit = nullptr;                  // 0x08
    const D2SkillsTxt_inE2BE0* ptSkillsTxt = nullptr;   // 0x10
    int nSkillId = -1;                      // 0x18
    int nSkillLevel = 0;                    // 0x1C
    int nFrom = 0;                          // 0x20
    int nTo = 0;                            // 0x24
    int nRangeBonus = 0;                    // 0x28
    unsigned char nSrcDamage = 0;           // 0x2C
};
struct D2AuraCallbackStrc
{
    D2GameStrc* pGame;                      // 0x00
    UNIT* pOwner;                           // 0x08
    int nCount;                             // 0x10
    void* pArgs;                            // 0x18
};
struct D2BloodOathStrc
{
    int nDamage = 0;                        // 0x00
    int nTargets = 0;                       // 0x04
    int nHitClass = 0;                      // 0x08
    UNIT* hAttacker = nullptr;              // 0x10
};
struct D2BloodOathStrc_inE4630
{
    int nDamage;                            // 0x00
    int nCharges;                           // 0x04
    int nHitClass;                          // 0x08
    UNIT* hOwner;                           // 0x10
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
struct D2Function_140DE3A60
{
    __int64 an00[5];                        // 0x00
    D2Function_140DE3A60(D2TwoNumbers tCallback);   // 0x0000000140DE9B70
    ~D2Function_140DE3A60();   // 0x0000000140BC1940
};
struct D2Holder_140DE3A60
{
    __int64 an00[5];                        // 0x00
    D2Holder_140DE3A60(D2Function_140DE3A60&& tFunction);   // 0x0000000140DEB200
    ~D2Holder_140DE3A60();
};
struct D2LevelsTxt
{
    char _unk0x00[0xE];
    unsigned char nTeleport;                // 0x0E
};
struct D2MissileParam
{
    int nValue;                             // 0x00
};
struct D2MonAuraTxt
{
    char _unk0x00[0x8];
    unsigned short awStat[5];               // 0x08
    int anParam[5];                         // 0x14
    int anCalc[5];                          // 0x28
};
struct D2MonStats2Txt
{
    int _unk0x00;
    unsigned char anFlags[4];               // 0x04
    char _unk0x08[0x2];
    unsigned char nHeight;                  // 0x0A
    char _unk0x0B[0x35];
    int n40;                                // 0x40
};
struct D2MonStatsTxt
{
    char _unk0x00[0x3C];
    unsigned char anFlags[2];               // 0x3C
    char _unk0x3E[0x12];
    short wMonStatsEx;                      // 0x50
    char _unk0x52[0x18];
    short nRunSpeed;                        // 0x6A
    char _unk0x6C[0x86];
    unsigned char anDrain[3];               // 0xF2
    char _unk0xF5[0xC5];
    signed char anColdEffect[3];            // 0x1BA
    char _unk0x1BD[0x7];
    short awSkill[1];                       // 0x1C4
    char _unk0x1C6[0x2E];
    int nRegenRate;                         // 0x1F4
};
struct D2MonsterDataStrc
{
    char _unk0x00[0x1A];
    unsigned short wTypeFlags;              // 0x1A
};
struct D2PetOrderStrc_inDE7F0
{
    int nOrder = 0;                         // 0x00
    int nTargetId = 0;                      // 0x04
    int nX = 0;                             // 0x08
    int nY = 0;                             // 0x0C
    int nCount = 0;                         // 0x10
    bool b14 = false;                       // 0x14
    const D2SkillsTxt_inDE7F0* ptSkill = nullptr;   // 0x18
};
struct StateList
{
    void* ap00[5];                          // 0x00

    StateList();   // 0x0000000140DEB1D0
    ~StateList();   // 0x0000000140DEB570
    void PushBack(const int& nState);   // 0x0000000140DEABF0
};
struct D2PurgeStrc
{
    D2DamageStrc tDamage;                   // 0x000
    int nOverlay = -1;                      // 0x180
    StateList tStates;                      // 0x188

    ~D2PurgeStrc() {}   // 0x0000000140DEB610
};
struct D2SearchStrc
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct D2SearchStrc_inE1700
{
    UNIT* p00;                              // 0x00
    D2SkillsTxt_inE1700* p08;                       // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct D2SkillAreaDamageStrc_inE2860
{
    D2DamageStrc tDamage;                   // 0x000
    int nOverlay = -1;                      // 0x180
    const D2SkillsTxt_inE2860* ptSkillsTxt = nullptr;   // 0x188
    int nSkillId = 0;                       // 0x190
    int nSkillLevel = 0;                    // 0x194
    ~D2SkillAreaDamageStrc_inE2860();   // 0x0000000140DEB5B0
};
struct D2SkillsTxt_inDDF10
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
struct D2SkillsTxt_inDE210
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
struct D2SkillsTxt_inDE5E0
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
struct D2SkillsTxt_inDE7F0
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
struct D2SkillsTxt_inDF020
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
struct D2SkillsTxt_inDF420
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
struct D2SkillsTxt_inDF8B0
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
struct D2SkillsTxt_inDFAB0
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
struct D2SkillsTxt_inDFF30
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
struct D2SkillsTxt_inE0460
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
struct D2SkillsTxt_inE0780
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
struct D2SkillsTxt_inE0A60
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
struct D2SkillsTxt_inE0BD0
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
struct D2SkillsTxt_inE0D20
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
struct D2SkillsTxt_inE1560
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
struct D2SkillsTxt_inE1700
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
struct D2SkillsTxt_inE19B0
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
struct D2SkillsTxt_inE2110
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
struct D2SkillsTxt_inE2410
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
struct D2SkillsTxt_inE2860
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
struct D2SkillsTxt_inE2BE0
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
struct D2SkillsTxt_inE3020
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
struct D2SkillsTxt_inE34B0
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
struct D2SkillsTxt_inE3C20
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
struct D2SkillsTxt_inE3EE0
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
struct D2SkillsTxt_inE5030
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
struct D2SkillsTxt_inE5310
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
struct D2SkillsTxt_inE55B0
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
struct D2SkillsTxt_inE56F0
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
struct D2SkillsTxt_inE5EB0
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
struct D2SkillsTxt_inE64E0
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
struct D2SkillsTxt_inE6840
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
struct D2SkillsTxt_inE6AF0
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
struct D2SkillsTxt_inE7020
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
struct D2StatEx
{
    int nLayerStat;                         // 0x00
    int nValue;                             // 0x04
};
struct D2StateDamageStrc_inE5EB0
{
    D2DamageStrc tDamage;                   // 0x00
    int nOverlay;                           // 0x180
    const D2SkillsTxt_inE5EB0* ptSkill;             // 0x188
    int nSkillId;                           // 0x190
    int nSkillLevel;                        // 0x194
};
struct D2StatesTxt
{
    char _unk0x00[0x10];
    unsigned char anFlags[1];               // 0x10
    char _unk0x11[0xD];
    short wGroup;                           // 0x1E
};
struct D2TwoNumbers
{
    int nFirst;                             // 0x00
    int nSecond;                            // 0x04
    D2TwoNumbers(const int& nFirst, const int& nSecond);   // 0x0000000140DEADA0
};
enum D2UnitStateId
{
    UNIT_STATE_NONE = 0
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};
struct MissileFunction
{
    void* ap00[8];                          // 0x00

    MissileFunction(const MissileFunction& tOther);
    ~MissileFunction();   // 0x0000000140CC6F30
    bool IsSet() const;   // 0x0000000140DEB650
    void operator()(UNIT* hMissile) const;   // 0x0000000140CC7270
};
struct MissileFunctionBase
{
    char _unk0x000[0x200];
    void* p200;                             // 0x200

    MissileFunctionBase();   // 0x0000000140CC6CE0
};
struct MissileFunction_inE34B0 : MissileFunctionBase
{
    MissileFunction_inE34B0() = default;   // 0x0000000140DEB080
    MissileFunction_inE34B0(const MissileFunction_inE34B0& tOther);
    ~MissileFunction_inE34B0();   // 0x0000000140CC6F30
};
struct Object_14057F5D0_inE0460
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_inE38D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x5C];
};
struct Object_140C2DC50
{
    char _unk0x00[0x180];
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};
struct Object_140DDDF10
{
    void* _unk0x00[6];
};
struct Object_140DDE210_2
{
    char _unk0x00[0x134];
    int n134;                           // 0x134
};
struct Object_140DDE210_3
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
};
struct Object_140DDE210_4
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x3F];
    unsigned char n118;                 // 0x118
    char _unk0x119[0x27];
};
struct Object_140DDE210_5
{
    int _unk0x00;
    unsigned short n04;                 // 0x04
    unsigned short _unk0x06;
    void* _unk0x08[7];
};
struct Object_140DDFAB0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_140DDFAB0_1
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
};
struct Object_140DE0460
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int _unk0x0C;
    void* _unk0x10[2];
};
struct Object_140DE1700
{
    UNIT* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* _unk0x28[1];
};
struct Object_140DE2110_inE2110
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    D2SkillsTxt_inE2110* p10;                       // 0x10
    void* _unk0x18[1];
};
struct Object_140DE2410
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
};
struct Object_140DE2410_1
{
    UNIT* p00;                              // 0x00
    Object_140DE2410* p08;                  // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    float f18;                              // 0x18
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_140DE3AE0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    Object_140DE3AE0_1* p18;                // 0x18
};
struct Object_140DE3AE0_1
{
    char _unk0x00[0x13C];
    short n13C;                             // 0x13C
};
struct Object_140DE3C20_1
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
struct Object_140DE4950
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17F];
    int n180;                               // 0x180
    int n184;                               // 0x184
};
struct Object_140DE4950_1
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    char _unk0x10[0x8];
    Object_140DE4950* p18;                  // 0x18
};
struct Object_140DE4C10
{
    Object_140DE4C10_2* p00;                // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_140DE4C10_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140DE4C10_2
{
    char _unk0x00[0x70];
    int n70;                                // 0x70
    char _unk0x74[0x10];
    int n84;                                // 0x84
    char _unk0x88[0xFE];
    unsigned short n186;                    // 0x186
    int n188;                               // 0x188
    char _unk0x18C[0x4];
    int an190[1];                           // 0x190
};
struct Object_140DE4C10_3
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    char _unk0x06[0x17A];
    int n180;                               // 0x180
    int n184;                               // 0x184
    char _unk0x188[0x8];
};
struct Object_140DE5030_inE5030
{
    char _unk0x00[0x8];
    D2SkillsTxt_inE5030* p08;                       // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
};
struct Object_140DE56F0_inE56F0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    D2SkillsTxt_inE56F0* p10;                       // 0x10
};
struct Object_140DE5A10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140DE5A10_2* p10;                // 0x10
};
struct Object_140DE5A10_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    Object_140DE5A10* p18;                  // 0x18
};
struct Object_140DE5A10_2
{
    char _unk0x00[0xA2];
    short nA2;                              // 0xA2
};
struct Object_140DE5BF0
{
    UNIT* p00;                              // 0x00
    D2DamageStrc* p08;                      // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    float f18;                              // 0x18
};
struct Object_140DE5BF0_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x10];
    Object_140DE5BF0* p18;                  // 0x18
};
struct Object_140DE64E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17F];
    int n180;                               // 0x180
    char _unk0x184[0x4];
    unsigned char n188;                     // 0x188
};
struct Object_140DE64E0_1
{
    Game* p00;                              // 0x00
    UNIT* p08;                          // 0x08
    char _unk0x10[0x8];
    Object_140DE64E0* p18;                  // 0x18
};
struct Object_140DE6840
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140DE6840_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    bool b14;                               // 0x14
    char _unk0x15;
    short _unk0x16;
};
struct Object_140DE7020_1
{
    char _unk0x00[0x28];
};
struct Object_140DEB610
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x187];
    unsigned char n188;                     // 0x188
};
struct Object_140DEB6A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140DEC260
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140DEC440
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct PetEventCallback
{
};
struct PetEventFunction
{
    char _unk0x000[0x208];
    void* p208;                             // 0x208

    PetEventFunction(PetEventCallback&& tCallback);   // 0x0000000140DE9CC0
    ~PetEventFunction();   // 0x0000000140DEB470
};
struct UnitVector
{
    UNIT** ptFirst;                         // 0x00
    unsigned long long nCount;              // 0x08
    unsigned long long nCapacity;           // 0x10
    char achStorage[0xA0];                  // 0x18

    UnitVector();   // 0x0000000140DEB1A0
    ~UnitVector();   // 0x0000000140DEB550
    UNIT** begin();   // 0x000000014048D3C0
    UNIT** end();   // 0x000000014048D490
    UNIT*& operator[](unsigned long long nIndex);   // 0x000000014059BAA0
};
struct WarlockDamageContext
{
    D2GameStrc* pGame;                      // 0x00
    UNIT* pAttacker;                        // 0x08
    void* pReserved;                        // 0x10
    const D2DamageStrc* pDamage;            // 0x18
};

extern int g_0000000149EAA434;   // 0x0000000149EAA434



static void sub_0000000140DE3AE0(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3, Object_140DE3AE0* pArg4);
static void sub_0000000140DE4630(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, void* pData);
static int sub_0000000140DE4950(Object_140DE4950_1* pArg1, UNIT* pArg2);
static void sub_0000000140DE4C10(Object_140DE4C10_1* pArg1, Object_1401B5340* pArg2, UNIT* pArg3, Object_140DE4C10* pArg4);
static void sub_0000000140DE4FD0(D2GameStrc* ptGame, UNIT* hUnit, int nPetType);
static void sub_0000000140DE5030(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140DE5030* pArg4);
static void sub_0000000140DE55B0(D2UnitStrc* pArg1, UNIT* pArg2, D2SkillsTxt* pArg3);
static void sub_0000000140DE56F0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140DE56F0* pArg4);
static int sub_0000000140DE5A10(Object_140DE5A10_1* pArg1, UNIT* pArg2);
static int sub_0000000140DE5AF0(unsigned char nArg1, D2StatListStrc* pArg2, int nArg3, int nArg4);
static int sub_0000000140DE5BF0(Object_140DE5BF0_1* pArg1, UNIT* pArg2);
static int sub_0000000140DE5EB0(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit);
static int sub_0000000140DE63A0(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit);
static int sub_0000000140DE64E0(Object_140DE64E0_1* pArg1, UNIT* pArg2);
static int sub_0000000140DE6840(Object_140DE6840* pArg1, int nArg2, int nArg3, int nArg4, UNIT* pArg5, void* pArg6, void* pArg7, int nArg8);
static bool sub_0000000140DE6AF0(D2GameStrc* ptGame, UNIT* hUnit, const D2SkillsTxt* ptSkillsTxt, int nSkillId, int nSkillLevel, int nCount, int nPercent, int nMissile, bool bSequence, bool bSpread, bool bFirstOnly, MissileFunction pfnMissile);
static unsigned char sub_0000000140DE7020(D2GameStrc* pArg1, UNIT* pArg2, D2SkillsTxt* pArg3, int nArg4, int nArg5, int nArg6, int nArg7);
static void sub_0000000140DEB6A0(Object_140DEB6A0* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6, int nArg7, int nArg8, int nArg9, void* pArg10, Fn_140DEB6A0 pArg11);
static bool sub_0000000140DEB940(void* pThis, int nValue, int nUnused3, int nUnused4);
int sub_0000000140DEBB20(D2GameStrc*** pArg1, int nArg2);
void sub_0000000140DEC260(Object_140DEC260* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11);
bool sub_0000000140DEC440(Object_140DEC440* pArg1, void* pArg2, void* pArg3, void* pArg4);


// 0x0000000140DDDF10
int sub_0000000140DDDF10(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_inDDF10* pLocal1 = (D2SkillsTxt_inDDF10*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = sub_0000000140DEA920(pArg1->gameVersion, pArg2, nArg3, nArg4, (short*)((unsigned char*)&pLocal1->awSrvMissile));
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumMissileStats(pArg1->gameVersion), "eMissile >= 0 && eMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    if (!SKILLS_IsMissileTargetPositionClear(pArg1, pArg2, nLocal2))
        return 0;
    int nLocal3 = GetUnitCastId(pArg2);
    D2GameStrc* pLocal4 = pArg1;
    UNIT* pLocal5 = (UNIT*)D2GAME_CreateMissile(pLocal4, pArg2, nArg3, nArg4, nLocal3, nLocal2, 0, 0);
    if (!pLocal5)
        return 0;
    int nLocal6 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[2]), nArg3, nArg4);
    int nLocal7 = MISSILE_GetFramesLeft(pLocal5) + pArg1->nFrame;
    Object_140DDDF10 tLocal8;
    Object_140DDDF10* pLocal9 = &tLocal8;
    void* pLocal10;
    void* pLocal11 = sub_0000000140DE9DA0(pLocal9, *(void**)sub_0000000140DEAE40(&pLocal10, &pArg1));
    int nLocal12 = pArg1->nFrame;
    int nLocal13 = pLocal1->wAuraState;
    bool bLocal14 = sub_00000001409DD0B0(pArg2, pLocal5, nLocal6, nLocal13, nLocal12, nLocal7, (void*)((void(*)(unsigned char, void*, int, void*))sub_0000000140BF13E0), pLocal11);
    if (bLocal14)
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 12, nLocal7, 0, 0, 0);
    return 1;
}

// 0x0000000140DDE210
int sub_0000000140DDE210(D2GameStrc* pArg1, int nArg2, void* pArg3, void* pArg4, Object_140DDE210_2* pArg5, int nArg6, int nArg7)
{
    if (!pArg3 || !pArg4)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pArg4) && UnitGetType((UNIT*)pArg4) != 1)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pArg3) != 1 || UnitIsDead((UNIT*)pArg3))
    {
        return 0;
    }
    int nLocal1 = nArg6;
    int nLocal2 = nArg7;
    D2SkillsTxt_inDE210* pLocal3 = (D2SkillsTxt_inDE210*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg6);
    if (!pLocal3)
    {
        return 0;
    }
    unsigned char nLocal4 = (unsigned char)MonsterUniqueTestFlag((UNIT*)pArg3, 14);
    float fLocal5 = (float)sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg4, nLocal4 ? (unsigned int)((int*)&pLocal3->dwCalc)[1] : (unsigned int)((int*)&pLocal3->dwCalc)[0], nLocal1, nLocal2) / 100.0f;
    if (1.1920929e-07f >= fLocal5)
    {
        return 0;
    }
    int nLocal6 = StatsGetCurrentMaxHP((UNIT*)pArg3) >> 8;
    if (nLocal6 <= 0)
    {
        return 0;
    }
    int nLocal7 = StatsGetCurrentStat((UNIT*)pArg3, 6, 0) - (pArg5 ? pArg5->n134 : 0);
    if (nLocal7 < 256)
    {
        nLocal7 = 0;
    }
    nLocal7 >>= 8;
    float fLocal8 = (float)nLocal7 / (float)nLocal6;
    if (fLocal5 >= fLocal8)
    {
        if (pArg5)
        {
            Object_140DDE210_3* pLocal9 = (Object_140DDE210_3*)pArg5;
            pLocal9->n04 = (unsigned short)(pLocal9->n04 | 0x400);
        }
        else
        {
            Object_140DDE210_5 tLocal11 = {};
            Object_140DDE210_4 tLocal10;
            sub_0000000140BC1330(&tLocal10);
            __stosb((unsigned char*)(&tLocal10.nD8), 0, 64);
            sub_0000000140BC1400(&tLocal10.n118);
            tLocal11.n04 = (unsigned short)(tLocal11.n04 | 0x400);
            SUNITDMG_ExecuteEvents(pArg1, (UNIT*)pArg4, (UNIT*)pArg3, 0, (D2DamageStrc*)(&tLocal11));
            SUNITDMG_ExecuteMissileDamage(pArg1, (UNIT*)pArg4, (UNIT*)pArg3, (D2DamageStrc*)((Object_140C1F9A0*)(&tLocal11)));
            sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal11));
        }
    }
    return 1;
}

// 0x0000000140DDE550
int sub_0000000140DDE550(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    UNIT* pLocal1 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal1)
        return 0;
    if (UnitGetType(pLocal1) != 1)
        return 0;
    unsigned char nLocal2 = 1;
    return sub_0000000140E2CBF0(pArg1, pArg2, pLocal1, nArg3, nArg4, 1);
}

// 0x0000000140DDE5E0
int sub_0000000140DDE5E0(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int nArg4)
{
    UNITS_SetUnitFlag40(pArg2, 1);
    D2SkillsTxt_inDE5E0* pLocal1 = (D2SkillsTxt_inDE5E0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nMissile = SKILLS_GetProgressiveSkillMissileId(pArg2, nArg3);
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    int nLocal2 = sub_0000000140B01F60(ptGame->gameVersion, nMissile, nArg4);
    nLocal2 += sub_0000000140AE7590(ptGame->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[2]), nArg3, nArg4);
    int nLocal3 = sub_0000000140AE7590(ptGame->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[1]), nArg3, nArg4);
    sub_0000000140BF34E0(ptGame, pArg2, pArg2, nLocal3, nMissile, nArg3, nArg4, GetUnitCastId(pArg2), nLocal2);
    return 1;
}

// 0x0000000140DDE7F0
int sub_0000000140DDE7F0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_inDE7F0* ptSkill = (const D2SkillsTxt_inDE7F0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    void* hSkill = UNITS_GetUsedSkill(hUnit);
    if (!ptSkill || !hSkill)
        return 0;
    ROOM* hRoom = UnitGetRoom(hUnit);
    if (!hRoom)
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    int nCount = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nSkillLevel);
    if (nCount <= 0)
        return 0;
    int nX;
    int nY;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return 0;
    if (DungeonTestRoomTown((Room*)UnitGetRoom(hUnit)))
        return 0;
    int nMaxSquare = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraRangeCalc), nSkillId, nSkillLevel) * sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraRangeCalc), nSkillId, nSkillLevel);
    int nSquare = PATH_ComputeSquaredDistance(UnitGetGameX(hUnit), UnitGetGameY(hUnit), nX, nY);
    if (nSquare > nMaxSquare)
        return 0;
    D2LevelsTxt* ptLevelsTxt = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(ptGame->gameVersion, RoomGetLevelID(hRoom));
    if (!ptLevelsTxt || !ptLevelsTxt->nTeleport)
        return 0;
    if (ptLevelsTxt->nTeleport == 2 && UNITS_TestCollisionByCoordinates(hUnit, nX, nY, 0x1804))
        return 0;
    int nOrder = 0;
    int nTargetId = -1;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (hTarget)
    {
        switch (UnitGetType(hTarget))
        {
        case 0:
        case 1:
            if (!sub_0000000140C9D9E0(ptGame, hUnit, hTarget) || DungeonTestRoomTown((Room*)UnitGetRoom(hTarget)))
                hTarget = nullptr;
            break;
        default:
            hTarget = nullptr;
            break;
        }
    }
    if (hTarget)
    {
        switch (UnitGetType(hTarget))
        {
        case 0:
            nOrder = 1;
            break;
        case 1:
            nOrder = 2;
            break;
        }
#line 374 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        nTargetId = UnitGetIdEx(hTarget, __FILE__, __LINE__);
    }
    D2PetOrderStrc_inDE7F0 tOrder = {};
    tOrder.nOrder = nOrder;
    tOrder.nTargetId = nTargetId;
    tOrder.nX = nX;
    tOrder.nY = nY;
    tOrder.nCount = nCount;
    tOrder.b14 = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[0]), nSkillId, nSkillLevel) != 0;
    tOrder.ptSkill = ptSkill;
    int nPetType = ptSkill->bPetType;
    if (nPetType > 0 && nPetType < DataTablesGetNumPetTypes(ptGame->gameVersion))
    {
        const unsigned char bAll = 1;
        sub_0000000140D780D0(ptGame, hUnit, (void*)&sub_0000000140DE3AE0, &tOrder, nPetType, bAll);
    }
    else
    {
        sub_0000000140D77FF0(ptGame, hUnit, (void*)&sub_0000000140DE3AE0, (D2SearchStrc*)(&tOrder), false);
    }
    if (hTarget && ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion) && tOrder.nCount < nCount)
    {
        int nCastId = GetUnitCastId(hUnit);
        D2CurseStrc tCurse;
        memset(&tCurse, 0, sizeof(tCurse));
        tCurse.hOwner = hUnit;
        tCurse.hUnit = hTarget;
        tCurse.nSkillId = nSkillId;
        tCurse.nSkillLevel = nSkillLevel;
        tCurse.nLength = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraLenCalc), nSkillId, nSkillLevel);
        tCurse.nStat = -1;
        tCurse.nValue = 0;
        tCurse.nState = ptSkill->wAuraTargetState;
        void* hStatList = SKILLS_ApplyStateEffect(&tCurse);
        if (!hStatList)
            return 0;
        SKILLS_ApplyAuraStatsToStatList(hUnit, hStatList, (D2SkillsTxt*)((D2SkillsTxt_inDE7F0*)ptSkill), nSkillId, nSkillLevel);
        sub_0000000140BF4AA0(ptGame, hUnit, nSkillId, nSkillLevel, nCastId, 1, ptSkill->wAuraTargetState, ptSkill->awAuraEvent, ptSkill->awAuraEventFunc, 4);
        StatListSetStat(ptGame->gameVersion, hStatList, 350, nSkillId, 0);
        StatListSetStat(ptGame->gameVersion, hStatList, 351, nSkillLevel, 0);
        StatListSetStat(ptGame->gameVersion, hStatList, 202, nCastId, 0);
    }
    return 1;
}

// 0x0000000140DDF020
int sub_0000000140DDF020(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hAttacker, D2DamageStrc* ptEventDamage, int nEventSkill, int nEventLevel)
{
    if (!hUnit || !ptEventDamage || !hAttacker)
        return 0;
    if (UnitGetType(hUnit) != 0)
        return 0;
    if (UnitIsDead(hUnit))
        return 0;
    D2DamageStrc* ptDamage = ptEventDamage;
    if (ptDamage->nTotalDamage <= 0)
        return 0;
    int nSkillId = nEventSkill;
    int nLevel = nEventLevel;
    const D2SkillsTxt_inDF020* ptSkill = ((const D2SkillsTxt_inDF020*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkill)
        return 0;
    int nMaximum = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nLevel);
    if (nMaximum <= 0)
        return 0;
    int nPetType = ptSkill->bPetType;
    bool bPetType = nPetType > 0 && nPetType < DataTablesGetNumPetTypes(ptGame->gameVersion);
    const unsigned char bAll = 1;
    int nPets = bPetType ? sub_0000000140D78400(hUnit, nPetType, bAll) : sub_0000000140D78350_GetPetTotal(hUnit);
    if (nPets <= 0)
        return 0;
    int nPercent = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[0]), nSkillId, nLevel);
    if (nPercent <= 0)
        return 0;
    int nMost = 100;
    int nLeast = 1;
    nPercent = *(int*)sub_0000000140502C70((int*)(&nPercent), (int*)(&nLeast), (int*)(&nMost));
    int nLeastPets = 1;
    nPets = *(int*)sub_0000000140502C70((int*)(&nPets), (int*)(&nLeastPets), (int*)(&nMaximum));
#line 909 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    int nShared = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(ptDamage->nTotalDamage, nPercent, 100, __FILE__, __LINE__);
    int nPerPet = nShared / nPets;
    ptDamage->nTotalDamage -= nShared;
    int nNone = 0;
    ptDamage->nTotalDamage = *(int*)bcMax((int*)(&ptDamage->nTotalDamage), (int*)(&nNone));
    sub_0000000140BC5D20(ptGame, hAttacker, hUnit, nShared, (void*)"BLOODOATH");
    D2BloodOathStrc tOath = {};
    tOath.nDamage = nPerPet;
    tOath.nTargets = nPets;
    tOath.nHitClass = ptDamage->nHitClass;
    tOath.hAttacker = hAttacker;
    if (bPetType)
        sub_0000000140D780D0(ptGame, hUnit, (void*)&sub_0000000140DE4630, &tOath, nPetType, bAll);
    else
        sub_0000000140D77FF0(ptGame, hUnit, (void*)&sub_0000000140DE4630, (D2SearchStrc*)(&tOath), false);
    return 1;
}

// 0x0000000140DDF420
int sub_0000000140DDF420(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, int nParam1, int nParam2, int nParam3)
{
    if (!hUnit || !hTarget)
        return 0;
    if (UnitGetType(hTarget) != 1 && UnitGetType(hTarget) != 0)
        return 0;
    if (UnitIsDead(hUnit) || UnitIsDead(hTarget))
        return 0;
    int nSkillId = nParam1;
    int nSkillLevel = nParam2;
    int nCastId = nParam3;
    const D2SkillsTxt_inDF420* ptSkillsTxt = (const D2SkillsTxt_inDF420*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    int nLength = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
    if (nLength <= 0)
        return 0;
    if (ptSkillsTxt->wAuraTargetState < 0 || ptSkillsTxt->wAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    sub_0000000140BF7DC0(hTarget, ptSkillsTxt->wAuraTargetState, 0);
    D2CurseStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.hOwner = hUnit;
    tCurse.hUnit = hTarget;
    tCurse.nSkillId = nSkillId;
    tCurse.nSkillLevel = nSkillLevel;
    tCurse.nLength = nLength;
    tCurse.nStat = -1;
    tCurse.nValue = 0;
    tCurse.nState = ptSkillsTxt->wAuraTargetState;
    void* hStatList = SKILLS_ApplyStateEffect(&tCurse);
    if (!hStatList)
        return 0;
    SKILLS_ApplyAuraStatsToStatList(hUnit, hStatList, (D2SkillsTxt*)((D2SkillsTxt_inDF420*)ptSkillsTxt), nSkillId, nSkillLevel);
    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 350, nSkillId, 0);
    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 351, nSkillLevel, 0);
    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 202, nCastId, 0);
    int nValue = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[2]), nSkillId, nSkillLevel);
    if (nValue > 0)
        ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 84, nValue, 0);
    if (tCurse.nState == 217)
    {
        short anStat[4] = { 2, 1, 15, -1 };
        short nCalc = (short)ptSkillsTxt->dwParam[0];
        short anCalc[4] = { nCalc, nCalc, nCalc, -1 };
        int nCustom = sub_0000000140BF4DB0(ptGame->gameVersion, hStatList, nCastId);
        sub_0000000140BF4AA0(ptGame, hTarget, nSkillId, nSkillLevel, nCustom, 1, tCurse.nState, anStat, anCalc, 4);
    }
    return 1;
}

// 0x0000000140DDF8B0
int sub_0000000140DDF8B0(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, int nArg5, int nParam1, int nParam2, int nParam3)
{
    if (!hUnit || !hTarget)
        return 0;
    if (!sub_00000001409F4750(hTarget))
        return 0;
    int nSkillId = nParam1;
    int nSkillLevel = nParam2;
    int nCastId = nParam3;
    const D2SkillsTxt_inDF8B0* ptSkillsTxt = (const D2SkillsTxt_inDF8B0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    D2DamageStrc tDamage = {};
    tDamage.nPhysicalDamage = 0;
    tDamage.wResultFlags = 0x24;
    tDamage.nStunLength = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
    int nOldCastId = GetUnitCastId(hTarget);
    UnitSetCastId(hTarget, nCastId);
    SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 1, &tDamage);
    SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hTarget, &tDamage);
    UnitSetCastId(hTarget, nOldCastId);
    return 1;
}

// 0x0000000140DDFAB0
int sub_0000000140DDFAB0(Object_140DDFAB0_1* ptGame, int nArg2, D2UnitStrc* hUnit, UNIT* pArg4, Object_140DDFAB0* ptData, int nArg6)
{
#line 1086 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
#line 1091 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    D2_ASSERT(ptData);
    if (!ptData)
        return 0;
    Object_140DDFAB0* pLocal1 = ptData;
    int nLocal2 = nArg6;
    D2SkillsTxt_inDFAB0* ptSkill = (D2SkillsTxt_inDFAB0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nLocal2);
    if (!ptSkill)
        return 0;
#line 1106 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState(hUnit, ptSkill->wAuraState);
    if (!pLocal3)
        return 0;
    int nLocal4 = ((short*)&ptSkill->awAuraStat)[1];
    if (nLocal4 < 0 || nLocal4 >= DataTablesGetNumStats(ptGame->gameVersion))
        return 0;
    int nLocal5 = STATLIST_GetStatValue(ptGame->gameVersion, pLocal3, nLocal4, 0);
    if (nLocal5 <= 0)
        return 0;
    int nLocal6 = ((short*)&ptSkill->awAuraStat)[0];
    if (nLocal6 < 0 || nLocal6 >= DataTablesGetNumStats(ptGame->gameVersion))
        return 0;
    int nLocal7 = STATLIST_GetStatValue(ptGame->gameVersion, pLocal3, nLocal6, 0);
    unsigned char nLocal8 = 0;
    if (nLocal7 > 0 && pLocal1->n18 > 0)
    {
        if (nLocal7 <= pLocal1->n18)
        {
            pLocal1->n18 -= nLocal7;
            nLocal7 = 0;
        }
        else
        {
            nLocal7 -= pLocal1->n18;
            pLocal1->n18 = 0;
        }
        nLocal8 = 1;
        StatListSetStat(ptGame->gameVersion, pLocal3, nLocal6, nLocal7, 0);
    }
    if (nLocal7 == 0)
    {
        SKILLS_GetPassiveState(hUnit, ptSkill->wAuraState, 0);
        sub_00000001409160B0((UNIT*)hUnit, pLocal3);
        sub_00000001409147C0(ptGame->gameVersion, pLocal3);
    }
    else if (pArg4 && hUnit && nLocal8 && ptSkill->wPrgOverlay >= 0 && ptSkill->wPrgOverlay <= DataTablesGetNumOverlays(ptGame->gameVersion))
    {
        int nLocal9 = UnitGetGameY(pArg4);
        int nLocal10 = UnitGetGameX(pArg4);
        int nLocal11 = ((bool(*)(void*, int, int))sub_00000001409FBDE0)(hUnit, nLocal10, nLocal9);
        nLocal11 = sub_0000000140ADBB00((unsigned char)nLocal11);
        int nLocal12 = ptSkill->wPrgOverlay + nLocal11;
        UNITS_SetOverlay(hUnit, (int)nLocal12, 0);
    }
    return 1;
}

// 0x0000000140DDFF30
int sub_0000000140DDFF30(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hAttacker, D2DamageStrc* ptEventDamage, int nEventSkill, int nEventLevel, int nEventCast)
{
    if (!hUnit || !hAttacker)
        return 0;
    if (UnitIsDead(hUnit))
        return 0;
    UNIT* hOwner = nullptr;
    if (UnitGetType(hAttacker) != 0 && UnitGetType(hAttacker) != 1)
    {
        hOwner = SUNIT_GetOwner(ptGame, hAttacker);
        if (!hOwner)
            return 0;
    }
    else
    {
        hOwner = hAttacker;
    }
    if (UnitGetType(hOwner) != 0 && UnitGetType(hOwner) != 1)
        return 0;
    int nSkillId = nEventSkill;
    int nLevel = nEventLevel;
    int nCastId = nEventCast;
    const D2SkillsTxt_inDFF30* ptSkill = (const D2SkillsTxt_inDFF30*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nChance = sub_0000000140AE7590(ptGame->gameVersion, hOwner, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nLevel);
    int nRoll = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hUnit)), 100);
    if (nRoll > nChance)
        return 0;
    int nX = UnitGetGameX(hUnit);
    int nY = UnitGetGameY(hUnit);
    D2DamageStrc tDamage = {};
    D2GAME_RollPhysicalDamage(hOwner, &tDamage, nSkillId, nLevel);
    D2GAME_RollElementalDamage(hOwner, &tDamage, nSkillId, nLevel);
    tDamage.wResultFlags |= ptSkill->wResultFlags | 1;
    tDamage.dwHitFlags |= ptSkill->dwHitFlags | 1;
    if (!sub_0000000140BF4C70(ptGame, hUnit, (D2SkillsTxt*)((D2SkillsTxt_inDFF30*)ptSkill), nSkillId, nLevel))
    {
        int nRange = sub_0000000140AE7590(ptGame->gameVersion, hOwner, (unsigned int)(ptSkill->dwAuraRangeCalc), nSkillId, nLevel);
        UnitSetCastId(hOwner, nCastId);
#line 3004 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        sub_0000000140BF3D90(ptGame, hOwner, nX, nY, nRange, ptSkill->dwAuraFilter, (void*)&sub_0000000140DE72D0_ApplyCopiedDamage, &tDamage, 0, (void*)__FILE__, __LINE__);
        UNITS_SetOverlay(hUnit, (int)(ptSkill->wTargetOverlay), 0);
    }
    int bWearsOff = sub_0000000140AE7590(ptGame->gameVersion, hOwner, (unsigned int)(ptSkill->dwCalc[2]), nSkillId, nLevel);
    if (bWearsOff > 0)
    {
        void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraTargetState);
        if (hStatList)
        {
            int nCharges = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, 84, 0);
            --nCharges;
            if (nCharges > 0)
            {
                StatListSetStat(ptGame->gameVersion, hStatList, 84, nCharges, 0);
            }
            else
            {
                SKILLS_GetPassiveState(hUnit, ptSkill->wAuraTargetState, 0);
                sub_00000001409160B0(hUnit, hStatList);
                sub_00000001409147C0(ptGame->gameVersion, (D2StatListStrc*)hStatList);
                hStatList = nullptr;
            }
        }
    }
    return 1;
}

// 0x0000000140DE0460
int sub_0000000140DE0460(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    UNITS_SetUnitFlag40(pArg2, 1);
    D2SkillsTxt_inE0460* pLocal1 = (D2SkillsTxt_inE0460*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = SKILLS_GetProgressiveSkillMissileId(pArg2, nArg3);
#line 1189 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    int nLocal3;
    int nLocal4;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal4, &nLocal3))
        return 1;
    int nLocal5 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    int nLocal6 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[1]), nArg3, nArg4);
    int nLocal7 = UnitGetGameX(pArg2);
    int nLocal8 = UnitGetGameY(pArg2);
    Object_14057F5D0_inE0460 tLocal9;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal9));
    sub_00000001403361E0(&tLocal9, (void*)152);
    tLocal9.n00 = 33;
    tLocal9.p08 = pArg2;
    tLocal9.n24 = nLocal7;
    tLocal9.n28 = nLocal8;
    tLocal9.n2C = nLocal4;
    tLocal9.n30 = nLocal3;
    tLocal9.n3C = nArg3;
    tLocal9.n40 = nArg4;
    tLocal9.n20 = nLocal2;
    tLocal9.n68 = GetUnitCastId(pArg2);
    if (nLocal6 > 0)
    {
        tLocal9.n38 = 1;
        tLocal9.n00 |= 4;
    }
    UNIT* pLocal10 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal9));
    if (pLocal10)
    {
        Object_140DE0460 tLocal11;
        sub_00000001408A5970(&tLocal11);
        tLocal11.n00 = 0;
        tLocal11.n04 = nLocal5;
        tLocal11.n08 = nLocal6;
        sub_0000000140AF50B0(pLocal10, &tLocal11);
    }
    return 1;
}

// 0x0000000140DE0780
int sub_0000000140DE0780(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_inE0780* pLocal1 = (D2SkillsTxt_inE0780*)((const D2SkillsTxt_inE0780*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3));
    if (!pLocal1)
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2)
        return 0;
#line 712 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    D2_ASSERT_TEXT(pLocal1->wAuraState >= 0 && pLocal1->wAuraState < DataTablesGetNumStates(pArg1->gameVersion), "ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion)");
    if (pLocal1->wAuraState < 0 || pLocal1->wAuraState >= DataTablesGetNumStates(pArg1->gameVersion))
        return 0;
    if (!sub_0000000140DE3D30(pArg1, pArg2, pLocal2, nArg3))
        return 1;
    sub_0000000140CC53A0(pLocal2);
    MONSTERREGION_RecordMonsterKill(&((void**)&pArg1->aptMonsterRegions)[0], pLocal2);
    sub_0000000140D9BD00(pArg1, pLocal2, pArg2);
    sub_0000000140D9DCD0(pArg1, pLocal2->pQuestEventList);
    UnitSetQuestEventList(pLocal2, nullptr);
    SKILLS_ClearMonsterMinionOwnership(pLocal2);
    unsigned char nLocal3 = 1;
    if (sub_0000000140DE3EE0(pArg1, pArg2, pLocal2, nArg3, nArg4, GetUnitCastId(pArg2), (bool)1))
    {
        sub_00000001409F5990(pLocal2, 1);
        MonsterSetSummonerFlag(pLocal2, 8, 1);
        sub_0000000140A81DE0(pLocal2);
    }
    return 1;
}

// 0x0000000140DE09C0
bool sub_0000000140DE09C0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId, int nSkillLevel, int nCastId, bool bArg7)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!sub_0000000140DE3C20(hUnit, hTarget, (D2SkillsTxt*)ptSkillsTxt))
        return false;
    return sub_0000000140DE3EE0(ptGame, hUnit, hTarget, nSkillId, nSkillLevel, nCastId, bArg7);
}

// 0x0000000140DE0A60
void sub_0000000140DE0A60(D2GameStrc* pArg1, UNIT* pArg2, UNIT* hRaisedUnit)
{
    SKILLS_ClearMonsterMinionOwnership(hRaisedUnit);
    int nLocal1 = UnitGetType(pArg2);
    int nLocal2 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 776);
    sub_0000000140CC45A0(pArg1, hRaisedUnit, nLocal2, nLocal1, 0, 0);
    sub_0000000140E8F280(hRaisedUnit, 1);
    sub_0000000140CC4D70(pArg2, hRaisedUnit);
    sub_00000001409F3A00(hRaisedUnit, 0x80000000, 1);
    SUNIT_SetAlignment(hRaisedUnit, 2, 1);
#line 784 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    D2_ASSERT(StatsGetAlignment(hRaisedUnit) == ALIGNMENT_GOOD);
    MONSTERAI_ClearTargetOverride(hRaisedUnit);
    UNITS_SetTargetUnitForDynamicUnit(hRaisedUnit, nullptr);
    D2SkillsTxt_inE0A60* pLocal3 = (D2SkillsTxt_inE0A60*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, 382);
    if (pLocal3)
    {
        int nLocal4 = pLocal3->wAuraTargetState;
        if (nLocal4 >= 0)
        {
            SKILLS_GetPassiveState(hRaisedUnit, nLocal4, 1);
            sub_00000001409D1D40(hRaisedUnit, nLocal4, 1);
        }
    }
}

// 0x0000000140DE0BD0
int sub_0000000140DE0BD0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_inE0BD0* ptSkill = (const D2SkillsTxt_inE0BD0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    if (ptSkill->bPetType > 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion))
    {
        int nPetType = ptSkill->bPetType;
        const bool bCheckAlive = true;
#line 1288 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        if (!PlayerPetsIsPetOfType(hUnit, UnitGetIdEx(hTarget, __FILE__, __LINE__), nPetType, bCheckAlive))
            return 0;
    }
    else
    {
#line 1296 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        int nPetType = sub_0000000140D771C0(hUnit, UnitGetIdEx(hTarget, __FILE__, __LINE__));
        if (nPetType <= 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
            return 0;
    }
    return 1;
}

// 0x0000000140DE0D20
int sub_0000000140DE0D20(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    if (UnitGetType(hUnit) != 0)
        return 0;
    const D2SkillsTxt_inE0D20* ptSkill = (const D2SkillsTxt_inE0D20*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 1323 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    D2_ASSERT(ptSkill->wAuraState >= UNIT_STATE_NONE && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    if (UnitTestFlagEx(hUnit, 0x20000000))
    {
        if (ptSkill->bPetType > 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion))
        {
            void* hOldList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
            if (hOldList)
            {
                int nPetType = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hOldList, 84, 0);
                if (nPetType > 0 && nPetType < DataTablesGetNumPetTypes(ptGame->gameVersion))
                {
                    const unsigned char bAll = 1;
                    if (sub_0000000140D78980(hUnit, nPetType, bAll))
                    {
                        sub_00000001409160B0(hUnit, hOldList);
                        sub_00000001409147C0(ptGame->gameVersion, (D2StatListStrc*)hOldList);
                    }
                }
            }
        }
        return 1;
    }
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget || UnitGetType(hTarget) != 1)
        return 0;
    if (UnitIsDead(hTarget))
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    const int bRemove = 1;
    sub_0000000140BF7DC0(hUnit, ptSkill->wAuraState, bRemove);
    D2CurseStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.hOwner = hUnit;
    tCurse.hUnit = hUnit;
    tCurse.nSkillId = nSkillId;
    tCurse.nSkillLevel = nSkillLevel;
    tCurse.nLength = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraLenCalc), nSkillId, nSkillLevel);
    tCurse.nStat = -1;
    tCurse.nValue = 0;
    tCurse.nState = ptSkill->wAuraState;
    void* hStatList = SKILLS_ApplyStateEffect(&tCurse);
    if (!hStatList)
        return 0;
    int nCastId = sub_0000000140BF4DB0(ptGame->gameVersion, hStatList, GetUnitCastId(hUnit));
    StatListSetStat(ptGame->gameVersion, hStatList, 350, nSkillId, 0);
    StatListSetStat(ptGame->gameVersion, hStatList, 351, nSkillLevel, 0);
    StatListSetStat(ptGame->gameVersion, hStatList, 202, nCastId, 0);
    SKILLS_ApplyAuraStatsToStatList(hUnit, hStatList, (D2SkillsTxt*)((D2SkillsTxt_inE0D20*)ptSkill), nSkillId, nSkillLevel);
    sub_0000000140BF4AA0(ptGame, hUnit, nSkillId, nSkillLevel, nCastId, 1, ptSkill->wAuraState, ptSkill->awAuraEvent, ptSkill->awAuraEventFunc, 4);
    D2MonAuraTxt* ptAuraTxt = (D2MonAuraTxt*)sub_0000000140A8FA20(hTarget);
    if (ptAuraTxt)
    {
        for (int i = 0; i < 5; ++i)
        {
            int nStat = ptAuraTxt->awStat[i];
            if (nStat < 0 || nStat >= DataTablesGetNumStats(ptGame->gameVersion))
                continue;
            int nValue = sub_0000000140AE79A0(ptGame->gameVersion, hTarget, hUnit, (unsigned int)(ptAuraTxt->anCalc[i]));
            if (!nValue)
                continue;
            sub_0000000140914E60(ptGame->gameVersion, (Object_140914E60*)hStatList, nStat, nValue, sub_0000000140DEAD10(ptAuraTxt->anParam[i]));
            switch (nStat)
            {
            case 68:
                StatListSetStat(ptGame->gameVersion, hStatList, 69, nValue, 0);
                break;
            }
        }
#line 1425 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        UnitUpdateAnimRateAndVel(hUnit, (void*)__FILE__, __LINE__);
    }
    if (ptSkill->bPetType > 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion))
    {
#line 1432 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        D2_ASSERT(PlayerPetsIsPetOfType(hUnit, UnitGetId(hTarget), static_cast<EPETTYPE>(ptSkill->bPetType), true));
#line 1433 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        int nBoundType = sub_0000000140D771C0(hUnit, UnitGetIdEx(hTarget, __FILE__, __LINE__));
        StatListSetStat(ptGame->gameVersion, hStatList, 84, nBoundType, 0);
    }
    int nValue = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[0]), nSkillId, nSkillLevel);
    sub_0000000140DE4800(ptGame, hUnit, hTarget, nValue);
    return 1;
}

// 0x0000000140DE1560
int sub_0000000140DE1560(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (UnitGetType(pArg2))
        return 0;
    D2SkillsTxt_inE1560* pLocal1 = (D2SkillsTxt_inE1560*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    D2SearchStrc tLocal2;
    (*(D2SkillsTxt_inE1560**)&tLocal2.p00) = nullptr;
    tLocal2.n08 = 0;
    tLocal2.n0C = 0;
    tLocal2.n10 = 0;
    (*(D2SkillsTxt_inE1560**)&tLocal2.p00) = pLocal1;
    tLocal2.n08 = nArg3;
    tLocal2.n0C = nArg4;
    int nLocal3 = (*(char*)&pLocal1->bPetType);
    int nLocal4 = ((int(*)(void*, void*, int))sub_0000000140DE4FD0)(pArg1, pArg2, nLocal3);
    switch (nLocal4)
    {
    case 1:
        tLocal2.n10 = 0;
        break;
    case 2:
        tLocal2.n10 = 1;
        break;
    case 3:
        tLocal2.n10 = 2;
        break;
    default:
        tLocal2.n10 = 0;
    }
    if (nLocal3 > 0 && nLocal3 < DataTablesGetNumPetTypes(pArg1->gameVersion))
    {
        unsigned char nLocal5 = 1;
        sub_0000000140D780D0(pArg1, pArg2, (void*)((void(*)(void*, void*, void*, void*))sub_0000000140DE4C10), &tLocal2, nLocal3, 1);
    }
    else
        ((void(*)(D2GameStrc*, UNIT*, void (*)(void*, void*, UNIT*, Search_140466350*), D2SearchStrc*, bool))sub_0000000140D77FF0)(pArg1, pArg2, (void(*)(void*,void*,UNIT*,Search_140466350*))sub_0000000140DE4C10, &tLocal2, false);
    return 1;
}

// 0x0000000140DE1700
int sub_0000000140DE1700(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    UNIT* pLocal1 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal1)
        return 0;
    D2SkillsTxt_inE1700* pLocal2 = (D2SkillsTxt_inE1700*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal2->dwCalc)[0]), nArg3, nArg4);
    D2SearchStrc_inE1700 tLocal4;
    tLocal4.p00 = nullptr;
    tLocal4.p08 = nullptr;
    tLocal4.n10 = 0;
    tLocal4.n14 = -1;
    Object_140DE1700 tLocal5 = {};
    tLocal4.p00 = pLocal1;
    tLocal4.p08 = pLocal2;
    tLocal4.n10 = nLocal3;
    tLocal4.n14 = pLocal2->wTargetOverlay;
    tLocal5.n24 = pLocal2->wAuraState;
    if (tLocal5.n24 >= 0 && tLocal5.n24 < DataTablesGetNumStates(pArg1->gameVersion))
    {
        tLocal5.p00 = pArg2;
        tLocal5.p08 = nullptr;
        tLocal5.n10 = nArg3;
        tLocal5.n14 = nArg4;
        tLocal5.n18 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(pLocal2->dwAuraLenCalc), nArg3, nArg4);
        tLocal5.n1C = -1;
        tLocal5.n20 = 0;
        tLocal5.n24 = pLocal2->wAuraState;
    }
    int nLocal6 = (*(char*)&pLocal2->bPetType);
    if (nLocal6 > 0 && nLocal6 < DataTablesGetNumPetTypes(pArg1->gameVersion))
    {
        unsigned char nLocal7 = 1;
        sub_0000000140D780D0(pArg1, pArg2, (void*)((void(*)(void*, void*, void*, void*))sub_0000000140DE5030), &tLocal4, nLocal6, 1);
    }
    else
        ((void(*)(D2GameStrc*, UNIT*, void (*)(void*, void*, UNIT*, Search_140466350*), D2SearchStrc_inE1700*, bool))sub_0000000140D77FF0)(pArg1, pArg2, (void(*)(void*,void*,UNIT*,Search_140466350*))sub_0000000140DE5030, &tLocal4, false);
    SKILLS_GetPassiveState(pLocal1, 104, 1);
    return 1;
}

// 0x0000000140DE19B0
int sub_0000000140DE19B0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    const D2SkillsTxt_inE19B0* ptSkill = (const D2SkillsTxt_inE19B0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    int nMaxCasts = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nSkillLevel);
    if (nMaxCasts <= 0)
        return 1;
    D2CurseStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.hOwner = hUnit;
    tCurse.hUnit = hUnit;
    tCurse.nSkillId = nSkillId;
    tCurse.nSkillLevel = nSkillLevel;
    tCurse.nLength = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraLenCalc), nSkillId, nSkillLevel);
    tCurse.nStat = -1;
    tCurse.nValue = 0;
    tCurse.nState = ptSkill->wAuraState;
    tCurse.pfnRemove = (void*)&sub_0000000140DE5310;
    void* hStatList = SKILLS_ApplyStateEffect(&tCurse);
    if (!hStatList)
        return 0;
    int nCastId = sub_0000000140BF4DB0(ptGame->gameVersion, hStatList, GetUnitCastId(hUnit));
    StatListSetStat(ptGame->gameVersion, hStatList, 350, nSkillId, 0);
    StatListSetStat(ptGame->gameVersion, hStatList, 351, nSkillLevel, 0);
    StatListSetStat(ptGame->gameVersion, hStatList, 202, nCastId, 0);
    unsigned short nCasts = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, 84, 0);
    if (nCasts > 0)
    {
        const unsigned long long nStartingSize = 20;
        UnitVector tUnits;
        sub_000000014048D700(&tUnits, (void*)(long long)nMaxCasts);
#line 1822 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        D2_ASSERT_CASTS(nMaxCasts <= nStartingSize, "sWarStartHealthLink. Max casts is greater than the starting size for the embedded vector. Contant an engineer to increase the starting size so memory remains on the stack.");
        for (unsigned short i = 0; i < nCasts; ++i)
        {
            int nType = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, 353, i);
            int nId = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, 354, i);
            UNIT* hLinked = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ptGame), nType, nId);
            sub_000000014048D5D0(&tUnits, &hLinked);
        }
        bool bChanged = false;
        for (UNIT*& hLinked : tUnits)
        {
            if (!hLinked || !StatsGetState(hLinked, ptSkill->wAuraTargetState))
            {
                hLinked = nullptr;
                bChanged = true;
            }
        }
        if (bChanged)
        {
            unsigned short nKept = 0;
            for (unsigned short i = 0; i < (unsigned long long)sub_0000000140AE6FF0(&tUnits); ++i)
            {
                StatListSetStat(ptGame->gameVersion, hStatList, 353, 0, i);
                StatListSetStat(ptGame->gameVersion, hStatList, 354, 0, i);
                UNIT* hLinked = tUnits[i];
                if (hLinked)
                {
                    StatListSetStat(ptGame->gameVersion, hStatList, 353, UnitGetType(hLinked), nKept);
#line 1860 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
                    StatListSetStat(ptGame->gameVersion, hStatList, 354, UnitGetIdEx(hLinked, __FILE__, __LINE__), nKept);
                    ++nKept;
                }
            }
            StatListSetStat(ptGame->gameVersion, hStatList, 84, nKept, 0);
            nCasts = nKept;
        }
    }
    StatListSetStat(ptGame->gameVersion, hStatList, 84, nCasts, 0);
    if (nCasts >= nMaxCasts)
        return 0;
    return 1;
}

// 0x0000000140DE2110
int sub_0000000140DE2110(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    UNIT* pLocal1 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal1)
        return 0;
    D2SkillsTxt_inE2110* pLocal2 = (D2SkillsTxt_inE2110*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal2)
        return 0;
    if (pLocal2->wAuraTargetState < 0 || pLocal2->wAuraTargetState >= DataTablesGetNumStates(pArg1->gameVersion))
        return 0;
    Object_140DE2110_inE2110 tLocal3;
    tLocal3.n00 = 0;
    tLocal3.n04 = 0;
    tLocal3.n08 = 0;
    tLocal3.n0C = 0;
    tLocal3.p10 = nullptr;
    tLocal3.n00 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal2->dwCalc)[2]), nArg3, nArg4);
    tLocal3.n04 = nArg3;
    tLocal3.n08 = nArg4;
    tLocal3.n0C = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(pLocal2->dwAuraLenCalc), nArg3, nArg4);
    tLocal3.p10 = pLocal2;
    sub_0000000140DE56F0(pArg1, pArg2, pLocal1, (Object_140DE56F0*)(&tLocal3));
    --tLocal3.n00;
    if (!sub_0000000140BF4C70(pArg1, pArg2, (D2SkillsTxt*)pLocal2, nArg3, nArg4))
    {
        int nLocal4;
        int nLocal5;
        if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal4, &nLocal5))
            return 0;
        int nLocal6 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(pLocal2->dwAuraRangeCalc), nArg3, nArg4);
        sub_0000000140BF3D90(pArg1, pArg2, nLocal4, nLocal5, nLocal6, pLocal2->dwAuraFilter, (void*)sub_0000000140DE5A10, &tLocal3, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 0x7DE);
    }
    return 1;
}

// 0x0000000140DE2410
int sub_0000000140DE2410(Object_140C9ED20* pArg1, int nArg2, D2UnitStrc* pArg3, UNIT* pArg4, Object_140DE2410* pArg5, int nArg6, int nArg7)
{
    if (!pArg4)
        return 0;
    Object_140DE2410* pLocal1 = pArg5;
    if (!pLocal1)
        return 0;
    if (!(pLocal1->n04 & 1) || pLocal1->n04 & 0x20 || !sub_0000000140C24140(pLocal1))
        return 1;
    int nLocal2 = nArg6;
    int nLocal3 = nArg7;
    D2SkillsTxt_inE2410* pLocal4 = (D2SkillsTxt_inE2410*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nLocal2);
    if (!pLocal4)
        return 0;
    if (pLocal4->wAuraTargetState < 0 || pLocal4->wAuraTargetState >= DataTablesGetNumStates(pArg1->n106))
        return 0;
    D2StatListStrc* pLocal5 = STATLIST_GetStatListFromUnitAndState(pArg3, pLocal4->wAuraTargetState);
    if (!pLocal5)
        return 0;
    int nLocal6 = GetUnitCastId(pArg4);
    if (!(unsigned short)sub_0000000140DE5AF0(pArg1->n106, pLocal5, pArg1->n170, nLocal6))
        return 0;
    int nLocal7 = STATLIST_GetStatValue(pArg1->n106, pLocal5, 353, 0);
    int nLocal8 = STATLIST_GetStatValue(pArg1->n106, pLocal5, 354, 0);
    UNIT* pLocal9 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pArg1, nLocal7, nLocal8);
    if (!pLocal9)
    {
        sub_00000001409160B0((UNIT*)pArg3, pLocal5);
        sub_00000001409147C0(pArg1->n106, pLocal5);
        return 0;
    }
    int nLocal10 = sub_0000000140AE7590(pArg1->n106, pLocal9, (unsigned int)(pLocal4->dwAuraRangeCalc), nLocal2, nLocal3);
    Object_140DE2410_1 tLocal11;
    tLocal11.p00 = nullptr;
    tLocal11.p08 = nullptr;
    tLocal11.n10 = 0;
    tLocal11.n14 = -1;
    tLocal11.f18 = 0.0f;
    tLocal11.p00 = pArg4;
    tLocal11.p08 = pLocal1;
    tLocal11.n10 = pLocal4->wAuraTargetState;
    tLocal11.n14 = nLocal6;
    tLocal11.f18 = (float)sub_0000000140AE7590(pArg1->n106, pLocal9, (unsigned int)(((int*)&pLocal4->dwCalc)[0]), nLocal2, nLocal3) / 1e+02f;
    if (!sub_0000000140BF4C70((D2GameStrc*)pArg1, pArg4, (D2SkillsTxt*)pLocal4, nLocal2, nLocal3))
    {
        int nLocal12 = pLocal4->dwAuraFilter;
        int nLocal13 = UnitGetGameY((UNIT*)pArg3);
        int nLocal14 = UnitGetGameX((UNIT*)pArg3);
        sub_0000000140BF3D90(pArg1, pLocal9, nLocal14, nLocal13, nLocal10, nLocal12, (void*)sub_0000000140DE5BF0, &tLocal11, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 0x8A6);
    }
    return 1;
}

// 0x0000000140DE2860
int sub_0000000140DE2860(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNIT* hOwner = UnitGetType(hUnit) == 3 ? SUNIT_GetOwner(ptGame, hUnit) : hUnit;
    if (!hOwner)
        return 0;
    const D2SkillsTxt_inE2860* ptSkillsTxt = (const D2SkillsTxt_inE2860*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    D2SkillAreaDamageStrc_inE2860 tArea = {};
    tArea.ptSkillsTxt = ptSkillsTxt;
    tArea.nSkillId = nSkillId;
    tArea.nSkillLevel = nSkillLevel;
    tArea.nOverlay = ptSkillsTxt->wTargetOverlay;
    D2GAME_RollPhysicalDamage(hOwner, (D2DamageStrc*)(&tArea), nSkillId, nSkillLevel);
    D2GAME_RollElementalDamage(hOwner, (D2DamageStrc*)(&tArea), nSkillId, nSkillLevel);
    tArea.tDamage.b148 = true;
    if (ptSkillsTxt->dwHitClass)
    {
        tArea.tDamage.nHitClass = ptSkillsTxt->dwHitClass;
    }
    else
    {
        bool bOverlay = tArea.nOverlay > 0 && tArea.nOverlay < DataTablesGetNumOverlays(ptGame->gameVersion);
        tArea.tDamage.nHitClass |= bOverlay ? 0 : 13;
    }
    tArea.tDamage.dwHitFlags |= ptSkillsTxt->dwHitFlags;
    tArea.tDamage.wResultFlags = ptSkillsTxt->wResultFlags | 0x4000 | 1;
    if (!sub_0000000140BF4C70(ptGame, hOwner, (D2SkillsTxt*)((D2SkillsTxt_inE2860*)ptSkillsTxt), nSkillId, nSkillLevel))
    {
        int nRange = sub_0000000140AE7590(ptGame->gameVersion, hOwner, (unsigned int)(ptSkillsTxt->dwAuraRangeCalc), nSkillId, nSkillLevel);
#line 2349 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        sub_0000000140BF3EF0(ptGame, hUnit, hOwner, nRange, ptSkillsTxt->dwAuraFilter, (void*)((int(*)(void*, UNIT*))sub_0000000140DE5EB0), &tArea, 0, (void*)__FILE__, __LINE__);
    }
    return 1;
}

// 0x0000000140DE2BE0
int sub_0000000140DE2BE0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_inE2BE0* ptSkill = (const D2SkillsTxt_inE2BE0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nX = 0;
    int nY = 0;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    if (!sub_0000000140BF4C70(ptGame, hUnit, (D2SkillsTxt*)((D2SkillsTxt_inE2BE0*)ptSkill), nSkillId, nSkillLevel))
    {
        D2CoordStrc tCoord = {};
        UNITS_GetCoords(hUnit, (Object_1409F7650_1*)&tCoord);
        int nDirection = PATH_GetDirectionBetweenPoints(tCoord.nX, tCoord.nY, nX, nY);
        int nLeft = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(((int*)&ptSkill->dwCalc)[4]), nSkillId, nSkillLevel);
        int nRight = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(((int*)&ptSkill->dwCalc)[5]), nSkillId, nSkillLevel);
        int nLeast = 0;
        nLeft = *(int*)bcMax((int*)(&nLeft), (int*)(&nLeast));
        int nLeastRight = 0;
        nRight = *(int*)bcMax((int*)(&nRight), (int*)(&nLeastRight));
        int nFrom = 0;
        int nTo = 0;
        if (!sub_0000000140B07B30(nDirection, nLeft, nRight, &nFrom, &nTo))
            return 1;
        D2ArcAttackStrc_inE2BE0 tArc = {};
        tArc.tCoord = tCoord;
        tArc.hUnit = hUnit;
        tArc.ptSkillsTxt = ptSkill;
        tArc.nSkillId = nSkillId;
        tArc.nSkillLevel = nSkillLevel;
        tArc.nFrom = nFrom;
        tArc.nTo = nTo;
        tArc.nRangeBonus = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(((int*)&ptSkill->dwCalc)[6]), nSkillId, nSkillLevel);
        tArc.nSrcDamage = ptSkill->nSrcDamage ? ptSkill->nSrcDamage : 128;
        int dwFilter = ptSkill->dwAuraFilter;
        int nRange = SKILLS_GetMeleeSearchRange(hUnit) + tArc.nRangeBonus;
#line 2448 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        sub_0000000140BF3D90(ptGame, hUnit, 0, 0, nRange, dwFilter, (void*)&sub_0000000140DE63A0, &tArc, 0, (void*)__FILE__, __LINE__);
    }
    return 1;
}

// 0x0000000140DE3020
int sub_0000000140DE3020(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    if (!UnitTestFlagEx(hUnit, 0x20000000))
        return 1;
    const D2SkillsTxt_inE3020* ptSkill = (const D2SkillsTxt_inE3020*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    D2StatesTxt* ptStatesTxt = (D2StatesTxt*)((void*)sub_000000014070C680(ptGame->gameVersion, ptSkill->wAuraTargetState));
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    D2PurgeStrc tPurge = {};
    D2GAME_RollPhysicalDamage(hUnit, &tPurge.tDamage, nSkillId, nSkillLevel);
    D2GAME_RollElementalDamage(hUnit, &tPurge.tDamage, nSkillId, nSkillLevel);
    tPurge.tDamage.nLifeLeech += sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[0]), nSkillId, nSkillLevel);
    tPurge.tDamage.nManaLeech += sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nSkillLevel);
    tPurge.tDamage.wResultFlags |= ptSkill->wResultFlags | 1;
    tPurge.tDamage.dwHitFlags |= ptSkill->dwHitFlags;
    tPurge.tDamage.dwHitFlags |= 32;
    if (ptStatesTxt->wGroup)
    {
        for (int i = 0; i < DataTablesGetNumStates(ptGame->gameVersion); ++i)
        {
            D2StatesTxt* ptOtherTxt = (D2StatesTxt*)((void*)sub_000000014070C680(ptGame->gameVersion, i));
            if (!ptOtherTxt || !ptOtherTxt->wGroup)
                continue;
            if (ptStatesTxt->wGroup == ptOtherTxt->wGroup)
            {
                int nState = i;
                tPurge.tStates.PushBack(nState);
            }
        }
    }
    else
    {
        int nState = ptSkill->wAuraTargetState;
        tPurge.tStates.PushBack(nState);
    }
    tPurge.nOverlay = ptSkill->wTargetOverlay;
    if (!sub_0000000140BF4C70(ptGame, hUnit, (D2SkillsTxt*)((D2SkillsTxt_inE3020*)ptSkill), nSkillId, nSkillLevel))
    {
        int nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraRangeCalc), nSkillId, nSkillLevel);
#line 2601 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        sub_0000000140BF3D90(ptGame, hUnit, 0, 0, nRange, ptSkill->dwAuraFilter, (void*)&sub_0000000140DE64E0, &tPurge, 0, (void*)__FILE__, __LINE__);
    }
    return 1;
}

// 0x0000000140DE34B0
int sub_0000000140DE34B0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_inE34B0* ptSkill = (const D2SkillsTxt_inE34B0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    int nCount = ((int(*)(unsigned char, UNIT*, int, int, int))sub_0000000140AE7590)(ptGame->gameVersion, hUnit, ptSkill->dwCalc[4], nSkillId, nSkillLevel);
    if (nCount <= 0)
        return 0;
    int nPercent = ((int(*)(unsigned char, UNIT*, int, int, int))sub_0000000140AE7590)(ptGame->gameVersion, hUnit, ptSkill->dwCalc[5], nSkillId, nSkillLevel);
    if (ptSkill->awSrvMissile[0] > -1 && ptSkill->awSrvMissile[0] < DataTablesGetNumMissileStats(ptGame->gameVersion))
    {
        int nMissile = ptSkill->awSrvMissile[0];
        bool bSequence = ptSkill->anFlags[0] & gdwBitMasks[1] ? true : false;
        const bool bSpread = true;
        bool bFirstOnly = ptSkill->anFlags[0] & gdwBitMasks[0] ? true : false;
        return ((bool(*)(D2GameStrc*, UNIT*, const D2SkillsTxt_inE34B0*, int, int, int, int, int, bool, bool, bool, MissileFunction_inE34B0))sub_0000000140DE6AF0)(ptGame, hUnit, ptSkill, nSkillId, nSkillLevel, nCount, nPercent, nMissile, bSequence, bSpread, bFirstOnly, MissileFunction_inE34B0());
    }
    else if (COMPOSITIsRangedAttack(hUnit))
    {
        int nWeaponMissile = ((int(*)(UNIT*, int*))sub_00000001409D9CC0)(hUnit, &nSkillLevel);
        int nMissile = nWeaponMissile;
        const bool bSequence = false;
        const bool bSpread = true;
        bool bFirstOnly = sub_00000001409D9EC0(nWeaponMissile) ? true : false;
        return ((bool(*)(D2GameStrc*, UNIT*, const D2SkillsTxt_inE34B0*, int, int, int, int, int, bool, bool, bool, MissileFunction_inE34B0))sub_0000000140DE6AF0)(ptGame, hUnit, ptSkill, nSkillId, nSkillLevel, nCount, nPercent, nMissile, bSequence, bSpread, bFirstOnly, MissileFunction_inE34B0());
    }
    else
    {
        return ((unsigned char(*)(D2GameStrc*, UNIT*, D2SkillsTxt_inE34B0*, int, int, int, int))sub_0000000140DE7020)(ptGame, hUnit, (D2SkillsTxt_inE34B0*)ptSkill, nSkillId, nSkillLevel, nCount, nPercent);
    }
}

// 0x0000000140DE38D0
int sub_0000000140DE38D0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = SKILLS_GetProgressiveSkillMissileId(pArg2, nArg3);
    if (nLocal2 <= 0)
        return 0;
    int nLocal3;
    int nLocal4;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal4, &nLocal3))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    Object_14057F5D0_inE38D0 tLocal5;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal5));
    memset(&tLocal5, 0, 152);
    tLocal5.n00 = 33;
    tLocal5.p08 = pArg2;
    tLocal5.n24 = UnitGetGameX(pArg2);
    tLocal5.n28 = UnitGetGameY(pArg2);
    tLocal5.n2C = nLocal4;
    tLocal5.n30 = nLocal3;
    tLocal5.n3C = nArg3;
    tLocal5.n40 = nArg4;
    tLocal5.n20 = nLocal2;
    UNIT* pLocal6 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal5));
    if (!pLocal6)
        return 0;
    return 1;
}

// 0x0000000140DE3A60
D2Holder_140DE3A60 sub_0000000140DE3A60(int nFirst, int nSecond)
{
    D2Function_140DE3A60 tFunction(D2TwoNumbers(nFirst, nSecond));
    return D2Holder_140DE3A60((D2Function_140DE3A60&&)tFunction);
}

// 0x0000000140DE3AE0
static void sub_0000000140DE3AE0(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3, Object_140DE3AE0* pArg4)
{
    if (!pArg3 || !pArg4)
        return;
    Object_140DE3AE0* pLocal1 = pArg4;
    if (pLocal1->n10 <= 0)
        return;
    if (PlayerTrackMovement_ValidateMove(pArg1, pArg3, nullptr, pLocal1->n08, pLocal1->n0C, 0, 0))
    {
        UNITS_SetOverlay(pArg3, (int)(pLocal1->p18->n13C), 0);
        if (pLocal1->n00 != 0)
            MONSTERAI_SetTargetOverride(pArg3, pLocal1->n00, pLocal1->n04);
        sub_0000000140CC9980(pArg1, pArg3, 1);
        if (pLocal1->n14)
        {
            sub_0000000140C23CB0(pArg1, pArg3);
            sub_0000000140C23D70(pArg1, pArg3);
            sub_0000000140C23D10(pArg1, pArg3);
        }
        --pLocal1->n10;
    }
}

// 0x0000000140DE3C20
unsigned char sub_0000000140DE3C20(UNIT* pArg1, UNIT* pArg2, D2SkillsTxt* pArg3)
{
    if (!((D2SkillsTxt_inE3C20*)pArg3))
        return 0;
    if (((D2SkillsTxt_inE3C20*)pArg3)->wAuraState < 0 || ((D2SkillsTxt_inE3C20*)pArg3)->wAuraState >= DataTablesGetNumStates(UnitGetGameVersion((UNIT const*)pArg1)))
        return 0;
    if (UnitGetType(pArg2) != 1 || StatsGetAlignment(pArg2))
        return 0;
    if (MonsterUniqueTestFlag(pArg2, 0x600))
        return 0;
    Object_140DE3C20_1* pLocal1 = (Object_140DE3C20_1*)sub_0000000140A8FA20(pArg2);
    if (!pLocal1 || pLocal1->n40 == -1)
        return 0;
    if (MonsterIsHireable(pArg2))
        return 0;
    if (!sub_00000001409F6620(pArg2, 1, 0, 0, 0))
        return 0;
    return 1;
}

// 0x0000000140DE3D30
bool sub_0000000140DE3D30(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId)
{
    if (UnitIsDead(hTarget))
        return false;
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!sub_0000000140DE3C20(hUnit, hTarget, (D2SkillsTxt*)((Object_140DE3C20*)ptSkillsTxt)))
        return false;
    D2MonStats2Txt* ptRecord = (D2MonStats2Txt*)sub_0000000140A8FA20(hTarget);
    if (!ptRecord)
        return false;
    int nChance = sub_0000000140AE79A0(ptGame->gameVersion, hTarget, hUnit, (unsigned int)(ptRecord->n40));
    if (g_0000000149EAA434)
        nChance = g_0000000149EAA434;
    if (nChance <= 0)
    {
        sub_0000000140BC6210(ptGame, hUnit, hTarget, (void*)"BindDemon", 999, (void*)"<=", nChance, false);
        return false;
    }
    int nRoll = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hUnit)), 100);
    bool bSuccess = nRoll <= nChance ? true : false;
    sub_0000000140BC6210(ptGame, hUnit, hTarget, (void*)"BindDemon", nRoll, (void*)"<=", nChance, bSuccess);
    return bSuccess;
}

// 0x0000000140DE3EE0
bool sub_0000000140DE3EE0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId, int nSkillLevel, int nCastId, bool bPowers)
{
    if (!hUnit)
        return false;
    if (!hTarget)
        return false;
    const D2SkillsTxt_inE3EE0* ptSkillsTxt = ((const D2SkillsTxt_inE3EE0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkillsTxt)
        return false;
    unsigned char nPetType = ptSkillsTxt->bPetType;
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 21;
    int nOwnerType = UnitGetType(hUnit);
#line 556 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    int nOwnerId = UnitGetIdEx(hUnit, __FILE__, __LINE__);
    sub_0000000140CC45A0(ptGame, hTarget, nOwnerId, nOwnerType, 0, 0);
    sub_0000000140E8F280(hTarget, 0);
    UNITS_SetUnitFlag04(hTarget, 1);
    sub_00000001409F47E0(hTarget, 1);
    sub_00000001409F4720(hTarget, 1);
    sub_00000001409F45B0(hTarget, 1);
    sub_00000001409F4550(hTarget, 1);
    sub_0000000140A80770(hTarget, 22);
    D2MonsterModeEvent tEvent;
    memset(&tEvent, 0, sizeof(tEvent));
    MONSTERMODE_GetModeChangeInfo(hTarget, 1, &tEvent);
    D2GAME_ModeChange((D2GameStrc*)((Object_140C18400_1*)ptGame), (D2MonsterModeEvent*)((Object_140C16F40*)&tEvent), 1);
    {
        PetEventFunction tFunction(PetEventCallback{});
        sub_0000000140C94B50(ptGame, hTarget, 8, tFunction);
    }
    EVENT_DeleteEvent(ptGame, hTarget, 2, 0);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hTarget, 2, ptGame->nFrame + 15, 0, 0, 0);
    sub_00000001409F3A00(hTarget, 0x80000000, 1);
    SUNIT_SetAlignment(hTarget, 2, 1);
    MONSTERAI_ClearTargetOverride(hTarget);
    sub_0000000140E7F4E0((D2GameStrc*)((Object_140E7F4E0*)ptGame), hTarget, 0, UnitGetTargetListNo(hUnit));
    if (UnitGetPath(hUnit))
        UNITS_SetTargetUnitForDynamicUnit(hUnit, nullptr);
    int nPetMax = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwPetMax), nSkillId, nSkillLevel);
    sub_0000000140D770D0(ptGame, hUnit, hTarget, nPetType, nPetMax);
    D2MonsterDataStrc* ptMonsterData = (D2MonsterDataStrc*)((MonsterData*)UnitGetMonsterData(hTarget));
    int nTypeFlags = ptMonsterData->wTypeFlags;
    unsigned short nSpecial = 14;
    if (!(nTypeFlags & nSpecial))
    {
#line 615 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        int nNameSeed = sub_0000000140490FC0(UNITS_GetSeed(hTarget), 0x10000, __FILE__, __LINE__);
        sub_0000000140A80910(hTarget, nNameSeed);
    }
    if (bPowers)
    {
        const int nFirst = 1;
        const int nLast = 4;
        for (int i = nFirst; i <= nLast; ++i)
        {
            int nMonMod = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(((int*)&ptSkillsTxt->dwCalc)[i]), nSkillId, nSkillLevel);
#line 629 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
            D2_ASSERT(nMonMod >= 0 || nMonMod < DataTablesGetNumMonUniqueMods(ptGame->gameVersion));
            if (nMonMod <= 0 || nMonMod > DataTablesGetNumMonUniqueMods(ptGame->gameVersion))
                break;
            if (!sub_0000000140CA97F0(hTarget, nMonMod))
                D2GAME_BOSSES_AssignUMod(ptGame, hTarget, nMonMod, 1);
        }
        int nTargetLevel = StatsGetCurrentStat(hTarget, 12, 0);
        int nLevel = StatsGetCurrentStat(hUnit, 12, 0);
        if (nTargetLevel && nLevel < nTargetLevel)
            STATLIST_SetUnitStat(hTarget, 12, nLevel, 0);
    }
    D2GAME_SetSummonPassiveStats(ptGame, hUnit, hTarget, nSkillId, nSkillLevel, nCastId, 0);
    SKILLS_SetSummonResistance(hUnit, hTarget);
    const int nRegenDefault = 0;
    const int nRegenNone = 1;
    int nRegen = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(((int*)&ptSkillsTxt->dwCalc)[6]), nSkillId, nSkillLevel);
    if (nRegen == nRegenNone)
    {
        STATLIST_SetUnitStat(hTarget, 74, 0, 0);
    }
    else
    {
        D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)sub_0000000140C1DDE0(hTarget);
        if (ptMonStatsTxt)
        {
            int nDamageRegen = ptMonStatsTxt->nRegenRate;
            int nMaxLife = StatsGetCurrentMaxHP(hTarget);
            int nLifeRegen = sub_0000000140E048A0(nMaxLife, nDamageRegen);
            STATLIST_SetUnitStat(hTarget, 74, nLifeRegen, 0);
        }
        if (nRegen == nRegenDefault)
        {
            const unsigned char nBoss = 1;
            if (sub_0000000140A80E70(hTarget, nBoss))
                STATLIST_SetUnitStat(hTarget, 74, 0, 0);
        }
    }
    return true;
}

// 0x0000000140DE4630
static void sub_0000000140DE4630(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, void* pData)
{
    if (!hTarget || !pData)
        return;
    D2BloodOathStrc_inE4630* ptOath = (D2BloodOathStrc_inE4630*)pData;
    if (ptOath->nCharges <= 0)
        return;
    --ptOath->nCharges;
    D2DamageStrc tDamage = {};
    tDamage.nHitClass = ptOath->nHitClass;
    tDamage.b148 = true;
    tDamage.dwHitFlags = 0x1000;
    tDamage.wResultFlags = 0x4021;
    tDamage.nTotalDamage = ptOath->nDamage;
    SUNITDMG_ExecuteEvents(ptGame, ptOath->hOwner, hTarget, 0, &tDamage);
    sub_0000000140BC54A0(ptGame, hUnit, hTarget, tDamage.nTotalDamage, 0, 0, tDamage.nTotalDamage, "BLOODOATH", &tDamage, 1);
    SUNITDMG_ExecuteMissileDamage(ptGame, ptOath->hOwner, hTarget, &tDamage);
}

// 0x0000000140DE4800
int sub_0000000140DE4800(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nPercent)
{
    if (nPercent > 0)
    {
        int nMaxLife = StatsGetCurrentMaxHP(hTarget);
        D2DamageStrc tDamage = {};
        tDamage.dwHitFlags = 0x1000;
        tDamage.wResultFlags = 0x21;
#line 1254 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        tDamage.nTotalDamage = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nMaxLife, nPercent, 100, __FILE__, __LINE__);
        SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 0, &tDamage);
        SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hTarget, &tDamage);
        return 1;
    }
    return 0;
}

// 0x0000000140DE4950
static int sub_0000000140DE4950(Object_140DE4950_1* pArg1, UNIT* pArg2)
{
    Object_140DE4950* pLocal1 = pArg1->p18;
    void* pLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    if (pLocal1->n184 <= 0 || (nLocal6 = pArg1->p00->nFrame, (nLocal5 = UnitGetType(pArg2), (nLocal4 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 0x5BA), (nLocal3 = GetUnitCastId(pArg1->p08), (pLocal2 = &pArg1->p00->tListB, sub_00000001409A1EA0(pLocal2, nLocal3, nLocal4, nLocal5, nLocal6)))))))
    {
        Object_140C2DC50 tLocal7;
        Damage_14034DCB0((D2DamageStrc*)(&tLocal7), (const D2DamageStrc*)((Object_140C2DC50_1*)(&pLocal1->n00)));
        SUNITDMG_ExecuteEvents(pArg1->p00, pArg1->p08, pArg2, 1, (D2DamageStrc*)(&tLocal7));
        SUNITDMG_ExecuteMissileDamage(pArg1->p00, pArg1->p08, pArg2, (D2DamageStrc*)(&tLocal7));
        if (pLocal1->n184 > 0)
        {
            int nLocal8 = pLocal1->n180;
            int nLocal9 = UnitGetIdEx(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 0x5C7);
            int nLocal10 = UnitGetType(pArg1->p08);
            int nLocal11 = pLocal1->n184;
            int nLocal12 = pArg1->p00->nFrame;
            int nLocal13 = UnitGetType(pArg2);
            int nLocal14 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 0x5C5);
            int nLocal15 = GetUnitCastId(pArg1->p08);
            void* pLocal16 = &pArg1->p00->tListB;
            sub_00000001409A20F0(pLocal16, nLocal15, nLocal14, nLocal13, nLocal12, nLocal11, nLocal10, nLocal9, nLocal8);
        }
        sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal7));
    }
    return 1;
}

// 0x0000000140DE4C10
static void sub_0000000140DE4C10(Object_140DE4C10_1* pArg1, Object_1401B5340* pArg2, UNIT* pArg3, Object_140DE4C10* pArg4)
{
    if (!pArg3 || !pArg4)
        return;
    Object_140DE4C10* pLocal1 = pArg4;
    int nLocal2 = 2;
    int nLocal3 = 0;
#line 1500 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    D2_ASSERT_TEXT(sub_0000000140B09870(&pLocal1->n10, &nLocal3, &nLocal2), "bcInRange(data.petDamageCalcFieldIndex, 0, 2)");
    int nLocal4 = StatsGetCurrentMaxHP(pArg3);
    int nLocal5 = StatsGetCurrentStat(pArg3, 6, 0);
    int nLocal6 = sub_0000000140AE7590(pArg1->n106, (UNIT*)((Object_1401B5340*)pArg3), (unsigned int)(pLocal1->p00->an190[pLocal1->n10]), pLocal1->n08, pLocal1->n0C);
    if (nLocal5 <= (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal4, nLocal6, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 0x5E3) + 1)
        return;
    sub_0000000140DE4800((D2GameStrc*)pArg1, (UNIT*)pArg2, pArg3, nLocal6);
    Object_140DE4C10_3 tLocal7;
    sub_0000000140DEB280(&tLocal7);
    tLocal7.n180 = pLocal1->n08;
    tLocal7.n184 = sub_0000000140AE7590(pArg1->n106, (UNIT*)pArg2, (unsigned int)(pLocal1->p00->an190[3]), pLocal1->n08, pLocal1->n0C);
    D2GAME_RollPhysicalDamage((UNIT*)pArg2, (D2DamageStrc*)(&tLocal7), pLocal1->n08, pLocal1->n0C);
    D2GAME_RollElementalDamage((UNIT*)pArg2, (D2DamageStrc*)(&tLocal7), pLocal1->n08, pLocal1->n0C);
    tLocal7.n00 |= pLocal1->p00->n188;
    tLocal7.n04 = (short)(pLocal1->p00->n186 | 0x4000 | 1);
    int nLocal8 = UnitGetGameX(pArg3);
    int nLocal9 = UnitGetGameY(pArg3);
    int nLocal10 = sub_0000000140AE7590(pArg1->n106, (UNIT*)((Object_1401B5340*)pArg3), (unsigned int)(pLocal1->p00->n84), pLocal1->n08, pLocal1->n0C);
    if (!sub_0000000140BF4C70((D2GameStrc*)pArg1, (UNIT*)pArg2, (D2SkillsTxt*)(pLocal1->p00), pLocal1->n08, pLocal1->n0C))
        sub_0000000140BF3D90(pArg1, (UNIT*)pArg2, nLocal8, nLocal9, nLocal10, pLocal1->p00->n70, (void*)((void(*)(void*, void*))sub_0000000140DE4950), &tLocal7, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 0x5FC);
    sub_0000000140DEB5E0(&tLocal7);
}

// 0x0000000140DE4FD0
static void sub_0000000140DE4FD0(D2GameStrc* ptGame, UNIT* hUnit, int nPetType)
{
    if (nPetType > 0 && nPetType < DataTablesGetNumPetTypes(ptGame->gameVersion))
    {
        const unsigned char bAdd = 1;
        sub_0000000140D78400(hUnit, nPetType, bAdd);
        return;
    }
    else
    {
        sub_0000000140D78350_GetPetTotal(hUnit);
    }
}

// 0x0000000140DE5030
static void sub_0000000140DE5030(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140DE5030* pArg4)
{
    if (!pArg3 || !((Object_140DE5030_inE5030*)pArg4))
        return;
    Object_140DE5030_inE5030* pLocal1 = ((Object_140DE5030_inE5030*)pArg4);
    if (pLocal1->n14 > 0 && pLocal1->n14 <= DataTablesGetNumOverlays(pArg1->gameVersion))
        UNITS_SetOverlay(pArg3, (int)(pLocal1->n14), 0);
    int nLocal2 = StatsGetCurrentStat(pArg3, 6, 0);
    int nLocal3 = StatsGetCurrentMaxHP(pArg3);
    int nLocal4 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal3, pLocal1->n10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 0x659);
    STATLIST_SetUnitStat(pArg3, 6, nLocal2 + nLocal4 < nLocal3 ? nLocal2 + nLocal4 : nLocal3, 0);
    D2CurseStrc* pLocal5 = (D2CurseStrc*)(&pLocal1->n18);
    if (pLocal5->nState >= 0 && pLocal5->nState < DataTablesGetNumStates(pArg1->gameVersion))
    {
        pLocal5->hUnit = pArg3;
        void* pLocal6 = SKILLS_ApplyStateEffect(pLocal5);
        if (pLocal6)
        {
            int nLocal7 = GetUnitCastId(pArg2);
            SKILLS_ApplyAuraStatsToStatList(pLocal5->hOwner, pLocal6, (D2SkillsTxt*)(pLocal1->p08), pLocal5->nSkillId, pLocal5->nSkillLevel);
            sub_0000000140BF4AA0(pArg1, pLocal5->hOwner, pLocal5->nSkillId, pLocal5->nSkillLevel, nLocal7, 1, pLocal5->nState, (short const*)((unsigned char*)&pLocal1->p08->awAuraEvent), (short const*)((unsigned char*)&pLocal1->p08->awAuraEventFunc), 4);
            StatListSetStat(pArg1->gameVersion, pLocal6, 350, pLocal5->nSkillId, 0);
            StatListSetStat(pArg1->gameVersion, pLocal6, 351, pLocal5->nSkillLevel, 0);
            StatListSetStat(pArg1->gameVersion, pLocal6, 202, nLocal7, 0);
        }
    }
}

// 0x0000000140DE5310
void sub_0000000140DE5310(unsigned char nArg1, UNIT* pArg2, int nArg3, D2StatListStrc* pArg4)
{
    D2GameStrc* pLocal1 = SUNIT_GetGameFromUnit(pArg2);
    if (!pLocal1)
        return;
    int nLocal2 = STATLIST_GetStatValue(pLocal1->gameVersion, pArg4, 350, 0);
    D2SkillsTxt_inE5310* pLocal3 = (D2SkillsTxt_inE5310*)SKILLS_GetSkillsTxtRecord(pLocal1->gameVersion, nLocal2);
    if (!pLocal3)
        return;
    unsigned short nLocal4 = STATLIST_GetStatValue(pLocal1->gameVersion, pArg4, 84, 0);
    for (unsigned short nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
    {
        int nLocal6 = STATLIST_GetStatValue(pLocal1->gameVersion, pArg4, 353, nLocal5);
        int nLocal7 = STATLIST_GetStatValue(pLocal1->gameVersion, pArg4, 354, nLocal5);
        UNIT* pLocal8 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pLocal1), nLocal6, nLocal7);
        if (pLocal8 && StatsGetState(pLocal8, pLocal3->wAuraTargetState))
        {
            D2StatListStrc* hAffectedList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pLocal8, pLocal3->wAuraTargetState);
#line 1736 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
            D2_ASSERT(hAffectedList != nullptr);
            if (hAffectedList)
            {
                int nLocal9 = STATLIST_GetStatValue(pLocal1->gameVersion, hAffectedList, 353, 0);
                int nLocal10 = STATLIST_GetStatValue(pLocal1->gameVersion, hAffectedList, 354, 0);
                if (nLocal9 == UnitGetType(pArg2) && nLocal10 == UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 0x6CE))
                {
                    sub_00000001409160B0(pLocal8, hAffectedList);
                    sub_00000001409147C0(pLocal1->gameVersion, hAffectedList);
                }
            }
        }
    }
    SKILLS_RemoveStateAndRefreshPassives(nArg1, pArg2, nArg3, pArg4);
}

// 0x0000000140DE55B0
static void sub_0000000140DE55B0(D2UnitStrc* pArg1, UNIT* pArg2, D2SkillsTxt* pArg3)
{
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState(pArg1, ((D2SkillsTxt_inE55B0*)pArg3)->wAuraState);
    if (pLocal1)
    {
        unsigned short nLocal2 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), pLocal1, 84, 0);
        StatListSetStat(UnitGetGameVersion((UNIT const*)pArg1), pLocal1, 353, UnitGetType(pArg2), nLocal2);
        StatListSetStat(UnitGetGameVersion((UNIT const*)pArg1), pLocal1, 354, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 0x76B), nLocal2);
        ++nLocal2;
        StatListSetStat(UnitGetGameVersion((UNIT const*)pArg1), pLocal1, 84, nLocal2, 0);
    }
}

// 0x0000000140DE56F0
static void sub_0000000140DE56F0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140DE56F0* pArg4)
{
    D2CurseStrc tLocal1;
    memset(&tLocal1, 0, 48);
    tLocal1.hOwner = pArg2;
    tLocal1.hUnit = pArg3;
    tLocal1.nSkillId = ((Object_140DE56F0_inE56F0*)pArg4)->n04;
    tLocal1.nSkillLevel = ((Object_140DE56F0_inE56F0*)pArg4)->n08;
    tLocal1.nLength = ((Object_140DE56F0_inE56F0*)pArg4)->n0C;
    tLocal1.nStat = -1;
    tLocal1.nValue = 0;
    tLocal1.nState = ((Object_140DE56F0_inE56F0*)pArg4)->p10->wAuraTargetState;
    void* pLocal2 = SKILLS_ApplyStateEffect(&tLocal1);
    if (!pLocal2)
        return;
    int nLocal3 = GetUnitCastId(pArg2);
    unsigned char nLocal4 = pArg1->gameVersion;
    int nLocal5 = sub_0000000140BF4DB0(nLocal4, pLocal2, nLocal3);
    StatListSetStat(pArg1->gameVersion, pLocal2, 350, ((Object_140DE56F0_inE56F0*)pArg4)->n04, 0);
    StatListSetStat(pArg1->gameVersion, pLocal2, 351, ((Object_140DE56F0_inE56F0*)pArg4)->n08, 0);
    StatListSetStat(pArg1->gameVersion, pLocal2, 202, nLocal5, 0);
    SKILLS_ApplyAuraStatsToStatList(pArg2, pLocal2, (D2SkillsTxt*)(((Object_140DE56F0_inE56F0*)pArg4)->p10), ((Object_140DE56F0_inE56F0*)pArg4)->n04, ((Object_140DE56F0_inE56F0*)pArg4)->n08);
    sub_0000000140BF4AA0(pArg1, pArg3, ((Object_140DE56F0_inE56F0*)pArg4)->n04, ((Object_140DE56F0_inE56F0*)pArg4)->n08, nLocal5, 1, ((Object_140DE56F0_inE56F0*)pArg4)->p10->wAuraState, (short const*)((unsigned char*)&((Object_140DE56F0_inE56F0*)pArg4)->p10->awAuraEvent), (short const*)((unsigned char*)&((Object_140DE56F0_inE56F0*)pArg4)->p10->awAuraEventFunc), 4);
    int nLocal6 = UnitGetType(pArg2);
    unsigned char nLocal7 = pArg1->gameVersion;
    StatListSetStat(nLocal7, pLocal2, 353, nLocal6, 0);
    int nLocal8 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 0x790);
    unsigned char nLocal9 = pArg1->gameVersion;
    StatListSetStat(nLocal9, pLocal2, 354, nLocal8, 0);
    sub_0000000140DE55B0((D2UnitStrc*)pArg2, pArg3, (D2SkillsTxt*)(((Object_140DE56F0_inE56F0*)pArg4)->p10));
}

// 0x0000000140DE5A10
static int sub_0000000140DE5A10(Object_140DE5A10_1* pArg1, UNIT* pArg2)
{
    if (UnitGetType(pArg2) != 1)
        return 0;
    Object_140DE5A10* pLocal1 = pArg1->p18;
    if (pLocal1->n00 <= 0)
        return 0;
    if (StatsGetState(pArg2, pLocal1->p10->nA2))
        return 0;
    if (!sub_0000000140DE19B0((D2GameStrc*)(pArg1->p00), (UNIT*)(pArg1->p08), pLocal1->n04, pLocal1->n08))
        return 0;
    sub_0000000140DE56F0((D2GameStrc*)(pArg1->p00), (UNIT*)(pArg1->p08), pArg2, (Object_140DE56F0*)pLocal1);
    --pLocal1->n00;
    return 1;
}

// 0x0000000140DE5AF0
static int sub_0000000140DE5AF0(unsigned char nArg1, D2StatListStrc* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = STATLIST_GetStatValue(nArg1, pArg2, 84, 0);
    unsigned short nLocal2 = STATLIST_GetStatValue(nArg1, pArg2, 355, 0);
    for (unsigned short nLocal3 = nLocal2; nLocal3 > 0; --nLocal3)
    {
        if (nLocal1 == nArg3)
        {
            int nLocal4;
            if ((nLocal4 = STATLIST_GetStatValue(nArg1, pArg2, 84, nLocal3)) == nArg4)
                return 0;
        }
        else
        {
            StatListSetStat(nArg1, pArg2, 84, 0, nLocal3);
            --nLocal2;
        }
    }
    ++nLocal2;
    return nLocal2;
}

// 0x0000000140DE5BF0
static int sub_0000000140DE5BF0(Object_140DE5BF0_1* pArg1, UNIT* pArg2)
{
    Object_140DE5BF0* pLocal1 = pArg1->p18;
    if (!StatsGetState(pArg2, pLocal1->n10))
        return 0;
    if (!sub_00000001409F4750(pArg2))
        return 0;
    if (!sub_0000000140C9D9E0(pArg1->p00, pLocal1->p00, pArg2))
        return 0;
    D2StatListStrc* pLocal2 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, pLocal1->n10);
    if (!pLocal2)
        return 0;
    unsigned short nLocal3 = sub_0000000140DE5AF0(pArg1->p00->gameVersion, pLocal2, pArg1->p00->nFrame, pLocal1->n14);
    if (!nLocal3)
        return 0;
    StatListSetStat(pArg1->p00->gameVersion, pLocal2, 84, pArg1->p00->nFrame, 0);
    StatListSetStat(pArg1->p00->gameVersion, pLocal2, 355, nLocal3, 0);
    StatListSetStat(pArg1->p00->gameVersion, pLocal2, 84, pLocal1->n14, nLocal3);
    D2DamageStrc tLocal4(*(D2DamageStrc const*)pLocal1->p08);
    tLocal4.wResultFlags |= 32;
    tLocal4.nTotalDamage = 0;
    tLocal4.nAbsorbedLife = 0;
    sub_0000000140C240C0(&tLocal4);
    tLocal4.nConversionType = 0;
    tLocal4.nConversionPct = 0;
    tLocal4.nLifeLeech = 0;
    tLocal4.nManaLeech = 0;
    tLocal4.nStaminaLeech = 0;
    sub_0000000140C23FC0(&tLocal4, pLocal1->f18);
    SUNITDMG_ExecuteEvents(pArg1->p00, pLocal1->p00, pArg2, 1, &tLocal4);
    SUNITDMG_ExecuteMissileDamage(pArg1->p00, pLocal1->p00, pArg2, &tLocal4);
    return 1;
}

// 0x0000000140DE5EB0
static int sub_0000000140DE5EB0(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit)
{
    D2StateDamageStrc_inE5EB0* ptArgs = (D2StateDamageStrc_inE5EB0*)pAuraCallback->pArgs;
    void* hList = nullptr;
    short nState = ptArgs->ptSkill->wAuraTargetState;
    if (nState > 0 && nState <= DataTablesGetNumStates(pAuraCallback->pGame->gameVersion))
    {
        D2CurseStrc tCurse;
        memset(&tCurse, 0, sizeof(tCurse));
        tCurse.hOwner = pAuraCallback->pOwner;
        tCurse.hUnit = hUnit;
        tCurse.nSkillId = ptArgs->nSkillId;
        tCurse.nSkillLevel = ptArgs->nSkillLevel;
        tCurse.nState = nState;
        tCurse.nStat = ptArgs->ptSkill->awAuraStat[0];
        int nStateValue = sub_0000000140AE7590(pAuraCallback->pGame->gameVersion, (UNIT*)pAuraCallback->pOwner, (unsigned int)(ptArgs->ptSkill->dwAuraStatCalc[0]), ptArgs->nSkillId, ptArgs->nSkillLevel);
        int nReduced = sub_0000000140E2B880(pAuraCallback->pGame, hUnit, tCurse.nStat, nStateValue);
        tCurse.nValue = nReduced;
        hList = SKILLS_ApplyStateEffect(&tCurse);
        if (!hList)
            return 0;
        for (int i = 1; i < 6; ++i)
        {
            if (ptArgs->ptSkill->awAuraStat[i] >= 0 && ptArgs->ptSkill->awAuraStat[i] < DataTablesGetNumStats(pAuraCallback->pGame->gameVersion))
            {
                int nStatValue = sub_0000000140AE7590(pAuraCallback->pGame->gameVersion, (UNIT*)pAuraCallback->pOwner, (unsigned int)(ptArgs->ptSkill->dwAuraStatCalc[i]), ptArgs->nSkillId, ptArgs->nSkillLevel);
                int nValue = sub_0000000140E2B880(pAuraCallback->pGame, hUnit, tCurse.nStat, nStatValue);
                if (nValue)
                    StatListSetStat(pAuraCallback->pGame->gameVersion, hList, ptArgs->ptSkill->awAuraStat[i], nValue, 0);
            }
        }
    }
    D2DamageStrc tDamage = ptArgs->tDamage;
    SUNITDMG_ExecuteEvents(pAuraCallback->pGame, pAuraCallback->pOwner, hUnit, 1, &tDamage);
    SUNITDMG_ExecuteMissileDamage(pAuraCallback->pGame, pAuraCallback->pOwner, hUnit, &tDamage);
    void* statList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, nState);
    if (statList)
    {
#line 2285 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        D2_ASSERT(statList == hList);
        SKILLS_RemoveStateAndRefreshPassives(pAuraCallback->pGame->gameVersion, hUnit, nState, (D2StatListStrc*)statList);
        sub_00000001409160B0(hUnit, statList);
        sub_00000001409147C0(pAuraCallback->pGame->gameVersion, (D2StatListStrc*)statList);
    }
    if (ptArgs->nOverlay > 0 && ptArgs->nOverlay < DataTablesGetNumOverlays(pAuraCallback->pGame->gameVersion))
        UNITS_SetOverlay(hUnit, (int)(ptArgs->nOverlay), 0);
    return 1;
}

// 0x0000000140DE63A0
static int sub_0000000140DE63A0(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit)
{
    D2ArcAttackStrc* ptArc = (D2ArcAttackStrc*)pAuraCallback->pArgs;
    D2CoordStrc tCoord = {};
    UNITS_GetCoords(hUnit, (Object_1409F7650_1*)&tCoord);
    int nDirection = PATH_GetDirectionBetweenPoints(ptArc->tCoord.nX, ptArc->tCoord.nY, tCoord.nX, tCoord.nY);
    if (!sub_0000000140B07AB0(nDirection, ptArc->nFrom, ptArc->nTo))
        return 0;
    const unsigned char bSpeed = 0;
    SKILLS_SrvSt32_Conversion_Bash_Stun_Concentrate_BearSmite(pAuraCallback->pGame, pAuraCallback->pOwner, hUnit, ptArc->ptSkillsTxt, ptArc->nSkillId, ptArc->nSkillLevel, ptArc->nRangeBonus, ptArc->nSrcDamage, bSpeed);
    Drain(pAuraCallback->pGame, pAuraCallback->pOwner, hUnit, ptArc->nRangeBonus, (bool)true);
    return 1;
}

// 0x0000000140DE64E0
static int sub_0000000140DE64E0(Object_140DE64E0_1* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return 0;
    Object_140DE64E0* pLocal1 = pArg1->p18;
    unsigned char nLocal2 = 0;
    void* pLocal3 = &pLocal1->n188;
    int* pLocal4 = (int*)sub_0000000140DECED0(pLocal3);
    for (int* pLocal5 = (int*)sub_0000000140DECF40(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        int* pLocal6 = pLocal4;
        if (StatsGetState(pArg2, *pLocal6))
        {
            nLocal2 = 1;
            D2StatListStrc* pLocal7 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, *pLocal6);
            if (!pLocal7)
                continue;
            int nLocal8 = STATLIST_GetStatValue(pArg1->p00->gameVersion, pLocal7, 350, 0);
            int nLocal9 = STATLIST_GetStatValue(pArg1->p00->gameVersion, pLocal7, 351, 0);
            if (nLocal8 <= 0 || nLocal8 >= DataTablesGetNumSkills(pArg1->p00->gameVersion))
                continue;
            D2SkillsTxt_inE64E0* pLocal10 = (D2SkillsTxt_inE64E0*)SKILLS_GetSkillsTxtRecord(pArg1->p00->gameVersion, nLocal8);
            if (!pLocal10)
                continue;
            int nLocal11 = sub_0000000140AE7590(pArg1->p00->gameVersion, pArg1->p08, (unsigned int)(((int*)&pLocal10->dwCalc)[0]), nLocal8, nLocal9);
            int nLocal12 = pArg1->p00->n170 + nLocal11;
            sub_00000001409164B0(pLocal7, nLocal12);
            EVENT_SetEvent(pArg1->p00, (Unit*)pArg2, 12, nLocal12, 0, 0, 0);
        }
    }
    if (nLocal2)
    {
        D2DamageStrc tLocal13(*(D2DamageStrc const*)(&pLocal1->n00));
        SUNITDMG_ExecuteEvents((D2GameStrc*)pArg1->p00, (UNIT*)pArg1->p08, pArg2, 1, &tLocal13);
        SUNITDMG_ExecuteMissileDamage((D2GameStrc*)pArg1->p00, (UNIT*)pArg1->p08, pArg2, &tLocal13);
        if (pLocal1->n180 > 0 && pLocal1->n180 <= DataTablesGetNumOverlays(pArg1->p00->gameVersion))
            UNITS_SetOverlay(pArg2, (int)(pLocal1->n180), 0);
    }
    return 1;
}

// 0x0000000140DE6840
static int sub_0000000140DE6840(Object_140DE6840* pArg1, int nArg2, int nArg3, int nArg4, UNIT* pArg5, void* pArg6, void* pArg7, int nArg8)
{
    if (!pArg5 || !pArg6)
        return 0;
    D2SkillsTxt_inE6840* pLocal1 = (D2SkillsTxt_inE6840*)((const D2SkillsTxt_inE6840*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg2));
    if (!pLocal1)
        return 0;
    int nLocal2 = sub_0000000140912590(pArg5, (unsigned int)nArg8 >> 16 & 0xFFFF, (unsigned short)(nArg8 & 0xFFFF));
    if (nLocal2 <= 0)
        return 0;
    int nLocal3 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg5)), 100);
    unsigned char nLocal4 = nLocal3 >= nLocal2 ? true : false;
    sub_0000000140BC6210(pArg1, pArg5, pArg6, (void*)"ApplyMirroredBladesCrushingBlow", nLocal3, (void*)"<", nLocal2, !nLocal4 ? true : false);
    if (nLocal4)
        return 0;
    Object_140DE6840_1 tLocal5;
    sub_0000000140DEB330(&tLocal5);
    tLocal5.p00 = pArg7;
    tLocal5.b14 = nArg4 == 6;
    if (nArg4 == 6)
        tLocal5.n08 = sub_0000000140AE7590(pArg1->n106, (UNIT*)((Object_1401B5340*)pArg5), (unsigned int)(((int*)&pLocal1->dwCalc)[7]), nArg2, nArg3);
    else
        tLocal5.n08 = sub_0000000140AE7590(pArg1->n106, (UNIT*)((Object_1401B5340*)pArg5), (unsigned int)(((int*)&pLocal1->dwCalc)[6]), nArg2, nArg3);
    tLocal5.n0C = sub_0000000140AE7590(pArg1->n106, (UNIT*)((Object_1401B5340*)pArg5), (unsigned int)(((int*)&pLocal1->dwCalc)[8]), nArg2, nArg3);
    tLocal5.n10 = tLocal5.n0C;
    return SKILLITEM_EventFunc16_CrushingBlow((D2GameStrc*)pArg1, pArg5, (UNIT*)pArg6, (D2CrushingBlowStrc*)(&tLocal5));
}

// 0x0000000140DE6AF0
static bool sub_0000000140DE6AF0(D2GameStrc* ptGame, UNIT* hUnit, const D2SkillsTxt* ptSkillsTxt, int nSkillId, int nSkillLevel, int nCount, int nPercent, int nMissile, bool bSequence, bool bSpread, bool bFirstOnly, MissileFunction pfnMissile)
{
    int nX = 0;
    int nY = 0;
    if (!(sub_0000000140A003D0(hUnit) && ((bool(*)(D2GameStrc*, UNIT*, int, int, int*, int*))sub_0000000140BF66B0)(ptGame, hUnit, nMissile, nSkillLevel, &nX, &nY)) && !D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return false;
    int nUnitX = UnitGetGameX(hUnit);
    int nUnitY = UnitGetGameY(hUnit);
    int nDX = nX - nUnitX;
    int nDY = nY - nUnitY;
    sub_00000001409DCC90(&nDX, &nDY);
    sub_00000001409DCD40(&nDX, &nDY);
    int nSide = -1;
    int nValue = ((int(*)(unsigned char, UNIT*, int, int, int))sub_0000000140AE7590)(ptGame->gameVersion, hUnit, ((int*)&((const D2SkillsTxt_inE6AF0*)ptSkillsTxt)->dwCalc)[0], nSkillId, nSkillLevel);
    bool bNewCast = ((int*)&((const D2SkillsTxt_inE6AF0*)ptSkillsTxt)->dwParam)[11] != 0 ? true : false;
    for (int i = 0; i < nCount; ++i)
    {
        bool bFirst = bFirstOnly && i == 0 ? true : false;
        int nOffsetX = 0;
        int nOffsetY = 0;
        if (bSpread && i > 0)
        {
            int nStep = (i + 1) / 2;
            nOffsetX = nDX * nSide * nStep;
            nOffsetY = nDY * nSide * nStep;
            nSide *= -1;
        }
        int nCastId = bNewCast ? GameGetNextCastId(ptGame) : GetUnitCastId(hUnit);
        UNIT* hMissile = nullptr;
        if (bSequence)
            hMissile = SKILLS_CreateMissileFromOrigin(ptGame, nMissile, hUnit, nSkillId, nSkillLevel, nCastId, nOffsetX, nOffsetY, nX, nY, bFirst);
        else
            hMissile = SKILLS_CreateMissileAtOffset(ptGame, nMissile, hUnit, nSkillId, nSkillLevel, nCastId, nOffsetX, nOffsetY, nX, nY, bFirst);
        if (hMissile)
        {
            if (nValue)
            {
                D2MissileParam tValue = {};
                tValue.nValue = nValue;
                ((void(*)(void*, int, D2MissileParam))sub_0000000140AF6290)(hMissile, 4, tValue);
            }
            D2MissileParam tIndex = {};
            tIndex.nValue = i;
            ((void(*)(void*, int, D2MissileParam))sub_0000000140AF6290)(hMissile, 10, tIndex);
            if (nPercent != 100)
            {
                int nDamagePercent = nPercent;
                D2StatEx* ptStat = (D2StatEx*)sub_0000000140912480(hMissile, 360, 0);
                if (ptStat)
                    nDamagePercent = nDamagePercent * ptStat->nValue / 100;
                STATLIST_SetUnitStat(hMissile, 360, nDamagePercent, 0);
            }
            if (i > 0)
                sub_0000000140AF8240(hMissile, 1);
            if (pfnMissile.IsSet())
                pfnMissile(hMissile);
        }
    }
    return true;
}

// 0x0000000140DE7020
static unsigned char sub_0000000140DE7020(D2GameStrc* pArg1, UNIT* pArg2, D2SkillsTxt* pArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    UNIT* pLocal1 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal1)
        return 0;
    unsigned char nLocal2 = (unsigned char)(((D2SkillsTxt_inE7020*)pArg3)->nSrcDamage ? ((D2SkillsTxt_inE7020*)pArg3)->nSrcDamage : 128);
    int nLocal3 = 0;
    unsigned char nLocal4 = 0;
    unsigned char nLocal5 = 0;
    int nTempExtraAttackSourceDamageInt = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nArg7, nLocal2, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 0xAFE);
#line 2815 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    D2_ASSERT(nTempExtraAttackSourceDamageInt >= 0 && nTempExtraAttackSourceDamageInt <= USHRT_MAX);
    nLocal5 = (unsigned char)nTempExtraAttackSourceDamageInt;
    Object_140DE7020_1 tLocal6;
    ((void*(*)(void*, int, int))sub_0000000140DE3A60)(&tLocal6, nArg4, nArg5);
    for (int nLocal7 = 0; nLocal7 < nArg6; ++nLocal7)
    {
        bool bLocal8 = nLocal7 == 0 ? true : false;
        bool bLocal9 = bLocal8;
        unsigned char nLocal10 = bLocal8 ? nLocal2 : nLocal5;
        SKILLS_SrvSt32_Conversion_Bash_Stun_Concentrate_BearSmite(pArg1, pArg2, pLocal1, (const D2SkillsTxt*)((D2SkillsTxt_inE7020*)pArg3), nArg4, nArg5, 0, nLocal10, 0);
        unsigned char nLocal11 = !bLocal8 ? true : false;
        if (nLocal11)
        {
            D2DamageStrc* pLocal12 = SUNITDMG_GetDamageFromUnits(pArg2, pLocal1);
            if (pLocal12)
                sub_0000000140C2E120((unsigned char*)&pLocal12->tList, &tLocal6);
        }
        Drain(pArg1, pArg2, pLocal1, 0, bLocal9);
    }
    unsigned char nLocal13 = 1;
    sub_0000000140BC1940(&tLocal6);
    return nLocal13;
}

// 0x0000000140DE72D0
int sub_0000000140DE72D0_ApplyCopiedDamage(const WarlockDamageContext* pContext, UNIT* pTarget)
{
    if (!pTarget)
        return 0;

    D2DamageStrc tDamage(*pContext->pDamage);
    SKILLS_ApplyDamageToTarget(pContext->pGame, pContext->pAttacker, pTarget, &tDamage, 0);
    return 1;
}

// 0x0000000140DEA920
int sub_0000000140DEA920(unsigned char nVersion, UNIT* hUnit, int nSkillId, int nSkillLevel, short* pArg5)
{
    return sub_00000001409DCF00(nVersion, hUnit, nSkillId, nSkillLevel, pArg5, 3);
}

// 0x0000000140DEB610
void sub_0000000140DEB610(Object_140DEB610* pArg1)
{
    sub_0000000140DEB570(&pArg1->n188);
    sub_0000000140BC19B0(&pArg1->n00);
}

// 0x0000000140DEB6A0
static void sub_0000000140DEB6A0(Object_140DEB6A0* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6, int nArg7, int nArg8, int nArg9, void* pArg10, Fn_140DEB6A0 pArg11)
{
    if (((unsigned char(*)(int, void*))sub_0000000140BF5440)(16, pArg11))
    {
        sub_0000000140DE6840((Object_140DE6840*)pArg2, pArg1->n00, pArg1->n04, nArg3, (UNIT*)pArg4, pArg5, pArg6, nArg7);
        return;
    }
    pArg11(pArg2, nArg3, pArg4, pArg5, pArg6, nArg7, nArg8, nArg9, pArg10);
}

// 0x0000000140DEB940
static bool sub_0000000140DEB940(void* pThis, int nValue, int nUnused3, int nUnused4)
{
    return !sub_0000000140BF1E70(nValue);
}

// 0x0000000140DEBB20
int sub_0000000140DEBB20(D2GameStrc*** pArg1, int nArg2)
{
    return (int)SUNIT_GetServerUnit(**pArg1, 3, nArg2);
}

// 0x0000000140DEC260
void sub_0000000140DEC260(Object_140DEC260* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11)
{
    Object_140DEB6A0* pLocal1 = (Object_140DEB6A0*)sub_0000000140DEC7D0(&pArg1->n08);
    void* pLocal2 = *(void**)sub_0000000140DEAA50(pArg11);
    void* pLocal3 = sub_0000000140DEAA40(pArg10);
    int nLocal4 = *(int*)sub_0000000140570B10(pArg9);
    int nLocal5 = *(int*)sub_0000000140570B10(pArg8);
    int nLocal6 = *(int*)sub_0000000140570B10(pArg7);
    void* pLocal7 = *(void**)sub_0000000140DEAA60(pArg6);
    void* pLocal8 = *(void**)sub_0000000140638720(pArg5);
    void* pLocal9 = *(void**)sub_0000000140638720(pArg4);
    int nLocal10 = *(int*)sub_0000000140352160(pArg3);
    void* pLocal11 = *(void**)sub_0000000140CA1970(pArg2);
    sub_0000000140DEB6A0(pLocal1, pLocal11, nLocal10, pLocal9, pLocal8, pLocal7, nLocal6, nLocal5, nLocal4, pLocal3, (Fn_140DEB6A0)((void(*)(void*,int,void*,void*,void*,int,int,int,void*))pLocal2));
}

// 0x0000000140DEC440
bool sub_0000000140DEC440(Object_140DEC440* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000140DEC7E0(&pArg1->n08);
    int nLocal2 = *(int*)sub_0000000140570B10(pArg4);
    int nLocal3 = *(int*)sub_0000000140570B10(pArg3);
    int nLocal4 = *(int*)sub_0000000140570B10(pArg2);
    return sub_0000000140DEB940(pLocal1, nLocal4, nLocal3, nLocal2);
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140DEAD10, 0x0000000140DEB280, 0x0000000140DEB330
