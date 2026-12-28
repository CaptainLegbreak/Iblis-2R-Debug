// Source/D2Game/Skills/SkillDruid.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 29 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2Common/CmnAccess.h"
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Game/Damage.h"
#include "D2Common/CmnRand.h"
#include "D2Game/SkillsPrivate.h"

#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))

struct D2ChargeStatesStrc;
struct D2MissileStrc;
struct D2MonStatsTxt;
struct D2OptionalAreaStrc;
struct D2SkillHitStrc;
struct D2SkillStrc;
struct D2SkillStrc_in57310;
struct D2SkillStrc_in57F60;
struct D2SkillStrc_in58970;
struct D2SkillsTxt_in55470;
struct D2SkillsTxt_in55600;
struct D2SkillsTxt_in55830;
struct D2SkillsTxt_in55C90;
struct D2SkillsTxt_in56020;
struct D2SkillsTxt_in56480;
struct D2SkillsTxt_in565F0;
struct D2SkillsTxt_in56760;
struct D2SkillsTxt_in56B20;
struct D2SkillsTxt_in56E20;
struct D2SkillsTxt_in57310;
struct D2SkillsTxt_in57410;
struct D2SkillsTxt_in57760;
struct D2SkillsTxt_in579C0;
struct D2SkillsTxt_in57F60;
struct D2SkillsTxt_in58410;
struct D2SkillsTxt_in58970;
struct D2SkillsTxt_in58FD0;
struct D2SkillsTxt_in59430;
struct D2SkillsTxt_in59A80;
struct D2SkillsTxt_in59E10;
struct D2StatListStrc;
struct D2SummonStrc;
struct D2UnitStrc;
struct Defaults_140377340_1404118E0;
struct Game;
struct MissileParams;
struct NullOptStrc;
struct Object_14057F5D0_in57D60;
struct Object_14057F5D0_in5A090;
struct Object_140915950;
struct Object_140BF6CC0;
struct Object_140C1E5D0;
struct Object_140C25E40;
struct Object_140E57310;
struct Object_140E58FD0;
struct Object_140E58FD0_1;
struct Object_140E7F4E0;
struct Room;
struct StatList;
struct Unit;


struct D2ChargeStatesStrc
{
    short* begin();   // 0x000000014070C780
    short* end();   // 0x0000000140420460
};
struct D2MissileStrc
{
    int nFlags;                             // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int nDX;                                // 0x2C
    int nDY;                                // 0x30
    int _unk0x34;
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x2C];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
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
struct D2OptionalAreaStrc
{
    double anArea[3];                       // 0x00
    bool bHasValue;                         // 0x18

    D2OptionalAreaStrc& operator=(const D2OptionalAreaStrc& tOther);   // 0x0000000140C00350
    D2OptionalAreaStrc(NullOptStrc tNullOpt);   // 0x0000000140C02660
    D2OptionalAreaStrc(const D2OptionalAreaStrc& tOther);
    ~D2OptionalAreaStrc();   // 0x0000000140C028F0
};
struct D2SkillHitStrc
{
    char _unk0x00[0x24];
    unsigned char bHit;                     // 0x24
};
struct D2SkillStrc_in57310
{
    D2SkillsTxt_in57310* pSkillsTxt;                // 0x00
    D2SkillStrc_in57310* pNextSkill;                // 0x08
    int _unk0x10;
    int dwFlags;                            // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char quantity;                 // 0x34
    void* p38;                              // 0x38
    int n40;                                // 0x40
    char _unk0x44[0x8];
    int nOwnerGUID;                         // 0x4C
    int nCharges;                           // 0x50
};
struct D2SkillStrc_in57F60
{
    D2SkillsTxt_in57F60* pSkillsTxt;                // 0x00
    D2SkillStrc_in57F60* pNextSkill;                // 0x08
    int _unk0x10;
    int dwFlags;                            // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char quantity;                 // 0x34
    void* p38;                              // 0x38
    int n40;                                // 0x40
    char _unk0x44[0x8];
    int nOwnerGUID;                         // 0x4C
    int nCharges;                           // 0x50
};
struct D2SkillStrc_in58970
{
    D2SkillsTxt_in58970* pSkillsTxt;                // 0x00
    D2SkillStrc_in58970* pNextSkill;                // 0x08
    int _unk0x10;
    int dwFlags;                            // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char quantity;                 // 0x34
    void* p38;                              // 0x38
    int n40;                                // 0x40
    char _unk0x44[0x8];
    int nOwnerGUID;                         // 0x4C
    int nCharges;                           // 0x50
};
struct D2SkillsTxt_in55470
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
struct D2SkillsTxt_in55600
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
struct D2SkillsTxt_in55830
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
struct D2SkillsTxt_in55C90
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
struct D2SkillsTxt_in56020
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
struct D2SkillsTxt_in56480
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
struct D2SkillsTxt_in565F0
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
struct D2SkillsTxt_in56760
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
struct D2SkillsTxt_in56B20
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
struct D2SkillsTxt_in56E20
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
struct D2SkillsTxt_in57310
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
struct D2SkillsTxt_in57410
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
struct D2SkillsTxt_in57760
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
struct D2SkillsTxt_in579C0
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
struct D2SkillsTxt_in57F60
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
struct D2SkillsTxt_in58410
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
struct D2SkillsTxt_in58970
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
struct D2SkillsTxt_in58FD0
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
struct D2SkillsTxt_in59430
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
struct D2SkillsTxt_in59A80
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
struct D2SkillsTxt_in59E10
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
struct D2SummonStrc
{
    int nFlags;                             // 0x00
    UNIT* hOwner;                           // 0x08
    unsigned short wMonster;                // 0x10
    int nMonAI;                             // 0x14
    int nMonMode;                           // 0x18
    int nX;                                 // 0x1C
    int nY;                                 // 0x20
    int nPetType;                           // 0x24
    int nPetMax;                            // 0x28
    int n2C;                                // 0x2C
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};
struct NullOptStrc
{
    char _unk0x00[0x1];
};
struct Object_14057F5D0_in57D60
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    unsigned int n3C;                       // 0x3C
    unsigned int n40;                       // 0x40
    char _unk0x44[0x5C];
};
struct Object_14057F5D0_in5A090
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x18];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x18];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_140E57310
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140E58FD0
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    char _unk0x30[0x4];
    int n34;                                // 0x34
};
struct Object_140E58FD0_1
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
};

extern const NullOptStrc g_0000000145D6DC03;   // 0x0000000145D6DC03



static int sub_0000000140E59E10(Game* ptGame, void* pArg2, D2UnitStrc* pArg3, int nArg4, int nArg5, int nArg6);
static void sub_0000000140E5A090(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7);
static int sub_0000000140E5A210(int nDamage, int* pnAbsorb);


// 0x0000000140E55470
void SKILLS_ApplyAuraStatsToStatList(UNIT* pArg1, void* pArg2, D2SkillsTxt* pArg3, int nArg4, int nArg5)
{
    if (!pArg1 || !pArg2)
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    if (!((D2SkillsTxt_in55470*)pArg3))
    {
        pArg3 = (D2SkillsTxt*)((D2SkillsTxt_in55470*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg4));
        if (!((D2SkillsTxt_in55470*)pArg3))
            return;
    }
    for (int nLocal2 = 0; nLocal2 < 6; ++nLocal2)
    {
        int nLocal3 = ((short*)&((D2SkillsTxt_in55470*)pArg3)->awAuraStat)[nLocal2];
        if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumStats(nLocal1))
            continue;
        void* pLocal4 = ((void*)DataTablesGetItemStatCost(nLocal1, nLocal3));
        if (!pLocal4)
            continue;
        int nLocal5 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&((D2SkillsTxt_in55470*)pArg3)->dwAuraStatCalc)[nLocal2]), nArg4, nArg5);
        if (nLocal5 == 0)
            continue;
        sub_0000000140914E60(nLocal1, pArg2, nLocal3, nLocal5, 0);
        switch (nLocal3)
        {
        case 68:
            StatListSetStat(nLocal1, pArg2, 69, nLocal5, 0);
        }
    }
    UnitUpdateAnimRateAndVel(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp", 260);
}

// 0x0000000140E55600
void SKILLS_ApplyPassiveStatsToStatList(UNIT* pArg1, void* pArg2, D2SkillsTxt* pArg3, int nArg4, int nArg5)
{
    if (!pArg1 || !pArg2)
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    if (!((D2SkillsTxt_in55600*)pArg3))
    {
        pArg3 = (D2SkillsTxt*)((D2SkillsTxt_in55600*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg4));
        if (!((D2SkillsTxt_in55600*)pArg3))
            return;
    }
    for (int nLocal2 = 0; nLocal2 < 14; ++nLocal2)
    {
        int nLocal3 = ((short*)&((D2SkillsTxt_in55600*)pArg3)->awPassiveStat)[nLocal2];
        if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumStats(nLocal1))
            continue;
        void* pLocal4 = ((void*)DataTablesGetItemStatCost(nLocal1, nLocal3));
        if (!pLocal4)
            continue;
        int nLocal5 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&((D2SkillsTxt_in55600*)pArg3)->dwPassiveCalc)[nLocal2]), nArg4, nArg5);
        if (nLocal5 == 0)
            continue;
        sub_0000000140914E60(nLocal1, pArg2, nLocal3, nLocal5, 0);
        switch (nLocal3)
        {
        case 68:
            StatListSetStat(nLocal1, pArg2, 69, nLocal5, 0);
        }
    }
    UnitUpdateAnimRateAndVel(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp", 312);
}

// 0x0000000140E55790
int sub_0000000140E55790(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nLength, int nSkillId, int nSkillLevel, int nCastId)
{
    if (nSkillLevel <= 0)
        return 0;
    if (sub_0000000140E59E10((Game*)ptGame, hUnit, (D2UnitStrc*)hTarget, nLength, nSkillId, nSkillLevel))
        sub_0000000140E5A090(ptGame, hUnit, hTarget, nLength, nSkillId, nSkillLevel, nCastId);
    return 1;
}

// 0x0000000140E55830
int sub_0000000140E55830(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in55830* ptSkill = (const D2SkillsTxt_in55830*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 0, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 34 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    int nType = ptSkill->bPetType;
    if (nType < 0 || nType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        return 0;
    unsigned char nPetType = ptSkill->bPetType;
#line 45 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    D2SummonStrc tSummon;
    memset(&tSummon, 0, sizeof(tSummon));
    tSummon.nFlags = 0;
    tSummon.hOwner = hUnit;
    tSummon.wMonster = nMonster;
    tSummon.nMonAI = 0;
    tSummon.nMonMode = nMode;
    tSummon.nPetType = nPetType;
    tSummon.nPetMax = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwPetMax), nSkillId, nSkillLevel);
    UNIT* hPet = (UNIT*)D2GAME_SummonPet(ptGame, &tSummon);
    if (!hPet)
        return 0;
    UNITS_SetUnitFlag04(hPet, 0);
    STATLIST_SetUnitStat(hPet, 74, 0, 0);
    int nLevel = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nSkillLevel);
    nLevel = nLevel < 1 ? 1 : nLevel;
    D2GAME_SKILLS_SetSummonBaseStats(ptGame, hUnit, hPet, nLevel, nSkillLevel);
    D2GAME_SetSummonPassiveStats(ptGame, hUnit, hPet, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0);
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (hTarget)
    {
#line 78 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
        sub_0000000140E5BB70(hUnit, UnitGetIdEx(hTarget, __FILE__, __LINE__));
        sub_0000000140E5BC80(hUnit, UnitGetType(hTarget));
    }
    D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(ptGame->gameVersion, nMonster));
    if (ptMonStatsTxt)
#line 87 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
        SKILLS_AssignSkill(hPet, ptMonStatsTxt->awSkill[0], nSkillLevel, 0, (void*)__FILE__, __LINE__);
    return 1;
}

// 0x0000000140E55C90
int sub_0000000140E55C90(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in55C90* ptSkill = (const D2SkillsTxt_in55C90*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 0, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    int nType = ptSkill->bPetType;
    if (nType < 0 || nType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        return 0;
    unsigned char nPetType = ptSkill->bPetType;
#line 120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    D2SummonStrc tSummon;
    memset(&tSummon, 0, sizeof(tSummon));
    tSummon.nFlags = 0;
    tSummon.hOwner = hUnit;
    tSummon.wMonster = (unsigned short)nMonster;
    tSummon.nMonAI = 0;
    tSummon.nMonMode = 8;
    tSummon.nPetType = nPetType;
    tSummon.nPetMax = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwPetMax), nSkillId, nSkillLevel);
    UNIT* hPet = (UNIT*)D2GAME_SummonPet(ptGame, &tSummon);
    if (!hPet)
        return 0;
    sub_0000000140E7F4E0(ptGame, hPet, 0, UnitGetTargetListNo(hUnit));
    SKILLS_GetPassiveState(hPet, 150, 1);
    int nLevel = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nSkillLevel);
    nLevel = nLevel < 1 ? 1 : nLevel;
    STATLIST_SetUnitStat(hPet, 12, nLevel, 0);
    D2GAME_SetSummonPassiveStats(ptGame, hUnit, hPet, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0);
    return 1;
}

// 0x0000000140E56020
int SKILLS_SrvDo116_Wearwolf_Wearbear(Game* ptGame, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in56020* ptSkill = (D2SkillsTxt_in56020*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg3);
    if (!ptSkill)
        return 0;
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    unsigned char nLocal1 = StatsGetState(pArg2, ptSkill->wAuraState) ? true : false;
    if (sub_0000000140E59860(pArg2, ptSkill->wAuraState) && (nLocal1 || sub_00000001409E61C0(ptGame->gameVersion, nArg3) != 1))
    {
        sub_0000000140BEEFC0(ptGame, pArg2, nArg3, nArg4);
        return 0;
    }
    int nLocal2 = sub_0000000140AE7590(ptGame->gameVersion, pArg2, (unsigned int)(ptSkill->dwAuraLenCalc), nArg3, nArg4);
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, ptSkill->wAuraState);
    if (pLocal3)
        return 0;
    if (nLocal2 > 0)
    {
        int nLocal4 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp", 361);
        int nLocal5 = UnitGetType(pArg2);
        int nLocal6 = ptGame->n170 + nLocal2;
        pLocal3 = (D2StatListStrc*)sub_0000000140914660(2, nLocal6, nLocal5, nLocal4);
    }
    else
    {
        int nLocal7 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp", 365);
        int nLocal8 = UnitGetType(pArg2);
        pLocal3 = (D2StatListStrc*)sub_0000000140914660(8, 0, nLocal8, nLocal7);
    }
    if (!pLocal3)
        return 0;
    sub_0000000140914A40(pLocal3, ptSkill->wAuraState);
    sub_0000000140915950((Object_140915950*)pLocal3, (void*)((void(*)(unsigned char, void*, int, void*))sub_0000000140E597B0));
    sub_0000000140911120(pArg2, (D2StatListExStrc*)pLocal3, 1);
    SKILLS_GetPassiveState(pArg2, ptSkill->wAuraState, 1);
    if (nLocal2 > 0)
        EVENT_SetEvent(ptGame, (Unit*)pArg2, 12, ptGame->n170 + nLocal2, 0, 0, 0);
    SKILLS_ApplyAuraStatsToStatList(pArg2, pLocal3, (D2SkillsTxt*)ptSkill, nArg3, nArg4);
    StatListSetStat(ptGame->gameVersion, pLocal3, 350, nArg3, 0);
    StatListSetStat(ptGame->gameVersion, pLocal3, 351, nArg4, 0);
    D2SkillStrc* pLocal9 = (D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, nArg3, 0);
    if (pLocal9)
        SKILLS_SetSkillMode(pLocal9, 10);
    return 1;
}

// 0x0000000140E56480
int sub_0000000140E56480(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in56480* pLocal1 = (D2SkillsTxt_in56480*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nMissile = SKILLS_GetProgressiveSkillMissileId(pArg2, nArg3);
#line 456 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    int nLocal2 = sub_0000000140AE7590(ptGame->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    if (nLocal2 <= 0)
        return 0;
    return sub_0000000140E59890(ptGame, pArg2, nLocal2, nMissile, nArg3, nArg4, 1);
}

// 0x0000000140E565F0
int sub_0000000140E565F0(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in565F0* pLocal1 = (D2SkillsTxt_in565F0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nMissile = SKILLS_GetProgressiveSkillMissileId(pArg2, nArg3);
#line 488 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    int nLocal2 = sub_0000000140AE7590(ptGame->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    if (nLocal2 <= 0)
        return 0;
    return sub_0000000140E59890(ptGame, pArg2, nLocal2, nMissile, nArg3, nArg4, 0);
}

// 0x0000000140E56760
int sub_0000000140E56760(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in56760* ptSkill = (const D2SkillsTxt_in56760*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 0, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 521 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    int nType = ptSkill->bPetType;
    if (nType < 0 || nType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        return 0;
    unsigned char nPetType = ptSkill->bPetType;
#line 532 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    int nX;
    int nY;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return 0;
    D2SummonStrc tSummon;
    memset(&tSummon, 0, sizeof(tSummon));
    tSummon.nFlags = 0;
    tSummon.hOwner = hUnit;
    tSummon.wMonster = (unsigned short)nMonster;
    tSummon.nMonAI = 0;
    tSummon.nMonMode = nMode;
    tSummon.nPetType = nPetType;
    tSummon.nPetMax = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwPetMax), nSkillId, nSkillLevel);
    UNIT* hPet = (UNIT*)D2GAME_SummonPet(ptGame, &tSummon);
    if (!hPet)
        return 0;
    sub_0000000140E7F4E0(ptGame, hPet, 0, UnitGetTargetListNo(hUnit));
    int nLevel = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nSkillLevel);
    nLevel = nLevel < 1 ? 1 : nLevel;
    D2GAME_SKILLS_SetSummonBaseStats((D2GameStrc*)((Defaults_140377340_1404118E0*)ptGame), (UNIT*)((Unit*)hUnit), (UNIT*)((Unit*)hPet), nLevel, nSkillLevel);
    D2GAME_SetSummonPassiveStats(ptGame, hUnit, hPet, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0);
    return 1;
}

// 0x0000000140E56B20
int SKILLS_SrvSt56_FeralRage_Maul(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in56B20* ptSkillsTxt = (const D2SkillsTxt_in56B20*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
    if (!hSkill)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
    {
        (*(bool*)&((D2SkillHitStrc*)hSkill)->bHit) = false;
        return 1;
    }
    D2DamageStrc tDamage = {};
    tDamage.wResultFlags = ((short(*)(D2GameStrc*, UNIT*, UNIT*, int, bool, int))SUNITDMG_GetResultFlags)(ptGame, hUnit, hTarget, SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel), ptSkillsTxt->anFlags[5] & gdwBitMasks[0] ? true : false, 0);
    if (tDamage.wResultFlags & 1)
    {
        if (ptSkillsTxt->n284 > 0)
        {
            tDamage.nConversionPct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[3]), nSkillId, nSkillLevel);
            if (tDamage.nConversionPct > 0)
                tDamage.nConversionType = ptSkillsTxt->n284;
        }
        tDamage.nEnhancedDamagePct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
    }
    unsigned char nSrcDamage = ptSkillsTxt->nSrcDamage;
    if (!nSrcDamage)
        nSrcDamage = 128;
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, nSrcDamage);
    D2SkillHitStrc* ptSkill = (D2SkillHitStrc*)hSkill;
    if (hSkill)
    {
        if (tDamage.wResultFlags & 1)
            (*(bool*)&ptSkill->bHit) = true;
        else
            (*(bool*)&ptSkill->bHit) = false;
    }
    return 1;
}

// 0x0000000140E56E20
int SKILLS_SrvDo120_FeralRage_Maul(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in56E20* ptSkill = (const D2SkillsTxt_in56E20*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 709 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
#line 715 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    if (!hSkill || sub_00000001409D54B0(hSkill, (void*)__FILE__, __LINE__) != nSkillId)
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (hTarget)
        Drain(ptGame, hUnit, hTarget, 0, true);
    D2SkillHitStrc* ptSkillData = (D2SkillHitStrc*)UNITS_GetUsedSkill(hUnit);
    if (!ptSkillData || !ptSkillData->bHit)
        return 1;
    int nLength = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraLenCalc), nSkillId, nSkillLevel);
    int nExpireFrame = ptGame->nFrame + nLength;
    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
    if (!hStatList)
    {
#line 744 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
        hStatList = sub_0000000140914660(2, nExpireFrame, UnitGetType(hUnit), UnitGetIdEx(hUnit, __FILE__, __LINE__));
        if (!hStatList)
            return 1;
        sub_0000000140914A40((D2StatListStrc*)hStatList, ptSkill->wAuraState);
        sub_0000000140915950((Object_140915950*)hStatList, (void*)&SKILLS_RemoveStateAndRefreshPassives);
        sub_0000000140911120(hUnit, (D2StatListExStrc*)hStatList, 1);
        SKILLS_GetPassiveState(hUnit, ptSkill->wAuraState, 1);
    }
    sub_00000001409164B0(hStatList, nExpireFrame);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 12, nExpireFrame, 0, 0, 0);
    sub_00000001409D1D40(hUnit, ptSkill->wAuraState, 1);
    int nMaximum = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nSkillLevel);
    int nCharges = D2_MIN(nMaximum, STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, 169, 0) + 1);
    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 169, nCharges, 0);
    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 350, nSkillId, 0);
    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 351, nSkillLevel, 0);
    SKILLS_ApplyAuraStatsToStatList(hUnit, hStatList, (D2SkillsTxt*)((D2SkillsTxt_in56E20*)ptSkill), nSkillId, nCharges);
    return 1;
}

// 0x0000000140E57310
int sub_0000000140E57310(Object_140E57310* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in57310* pLocal1 = (D2SkillsTxt_in57310*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg3);
    if (!pLocal1)
        return 0;
    D2SkillStrc_in57310* pLocal2 = ((D2SkillStrc_in57310*)UNITS_GetUsedSkill(pArg2));
    if (!pLocal2 || sub_00000001409D54B0(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp", 786) != nArg3)
        return 0;
    D2SkillStrc_in57310* pLocal3 = pLocal2;
    (*(unsigned char*)&pLocal3->nParam1) = 0;
    if (pLocal1->wAuraState >= 0 && pLocal1->wAuraState < DataTablesGetNumStates(pArg1->n106) && !StatsGetState(pArg2, pLocal1->wAuraState))
        return 0;
    return 1;
}

// 0x0000000140E57410
int SKILLS_SrvSt57_Rabies(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in57410* ptSkillsTxt = (const D2SkillsTxt_in57410*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
#line 942 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    if (!hSkill || sub_00000001409D54B0(hSkill, (void*)__FILE__, __LINE__) != nSkillId)
        return 0;
    D2DamageStrc tDamage = {};
    tDamage.wResultFlags = ((short(*)(D2GameStrc*, UNIT*, UNIT*, int, bool, int))SUNITDMG_GetResultFlags)(ptGame, hUnit, hTarget, SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel), ptSkillsTxt->anFlags[5] & gdwBitMasks[0] ? true : false, 0);
    if (tDamage.wResultFlags & 1)
    {
        int nLength = SKILLS_GetElementalLength(ptGame->gameVersion, hUnit, nSkillId, nSkillLevel, 1);
        sub_0000000140E55790(ptGame, hUnit, hTarget, nLength, nSkillId, nSkillLevel, GetUnitCastId(hUnit));
        if (ptSkillsTxt->dwHitClass)
            tDamage.nHitClass = ptSkillsTxt->dwHitClass;
        tDamage.nEnhancedDamagePct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
        D2GAME_RollElementalDamage(hUnit, (D2DamageStrc*)(&tDamage), nSkillId, nSkillLevel);
        sub_0000000140BF6CC0(hUnit, (Object_140BF6CC0*)&tDamage, nLength, nSkillId);
    }
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, 128);
    Drain(ptGame, hUnit, hTarget, 0, true);
    return 1;
}

// 0x0000000140E57760
int SKILLS_SrvSt58_FireClaws(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in57760* ptSkillsTxt = (const D2SkillsTxt_in57760*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 1;
    D2DamageStrc tDamage = {};
    SKILLS_SetDamageResultFlagsFromSkill(ptGame, hUnit, hTarget, (const D2SkillsTxt*)ptSkillsTxt, nSkillId, nSkillLevel, &tDamage, 0);
    if (tDamage.wResultFlags & 1)
    {
        tDamage.dwHitFlags |= 2;
        tDamage.dwHitFlags |= ptSkillsTxt->dwHitFlags;
        if (ptSkillsTxt->dwHitClass)
            tDamage.nHitClass = ptSkillsTxt->dwHitClass;
        tDamage.nEnhancedDamagePct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
        SUNITDMG_FillDamageValues(ptGame, hUnit, hTarget, (Object_140C25E40*)&tDamage, 0, ptSkillsTxt->nSrcDamage);
        D2GAME_RollElementalDamage(hUnit, &tDamage, nSkillId, nSkillLevel);
    }
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, 128);
    return 1;
}

// 0x0000000140E579C0
int SKILLS_SrvDo122_Hunger(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in579C0* ptSkillsTxt = ((const D2SkillsTxt_in579C0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 1;
    UNITS_SetUnitFlag40(hUnit, 1);
    D2DamageStrc tDamage = {};
    ((bool(*)(void*, void*, void*, void*, int, int, void*, int))SKILLS_SetDamageResultFlagsFromSkill)(ptGame, hUnit, hTarget, (void*)ptSkillsTxt, nSkillId, nSkillLevel, &tDamage, 0);
    if (tDamage.wResultFlags & 1)
    {
        tDamage.dwHitFlags |= 2;
        tDamage.dwHitFlags |= ptSkillsTxt->dwHitFlags;
        tDamage.wResultFlags |= ptSkillsTxt->wResultFlags;
        if (ptSkillsTxt->dwHitClass)
            tDamage.nHitClass = ptSkillsTxt->dwHitClass;
        SUNITDMG_FillDamageValues(ptGame, hUnit, hTarget, &tDamage, 0, ptSkillsTxt->nSrcDamage);
        D2GAME_RollElementalDamage(hUnit, (D2DamageStrc*)(&tDamage), nSkillId, nSkillLevel);
        int nPercent = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
#line 1055 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
        tDamage.nPhysicalDamage += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(tDamage.nPhysicalDamage, nPercent, 100, __FILE__, __LINE__);
        int nBonus1 = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[1]), nSkillId, nSkillLevel);
        int nBonus2 = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[2]), nSkillId, nSkillLevel);
        tDamage.nLifeLeech += nBonus1;
        tDamage.nManaLeech += nBonus2;
    }
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, 128);
    Drain(ptGame, hUnit, hTarget, 0, true);
    return 1;
}

// 0x0000000140E57D60
int SKILLS_SrvDo123_Volcano(D2GameStrc* pArg1, UNIT* pArg2, unsigned int nArg3, unsigned int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = SKILLS_GetProgressiveSkillMissileId(pArg2, nArg3);
    if (nLocal2 <= 0)
        return 0;
    int nLocal3;
    int nLocal4;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal3, &nLocal4))
        return 0;
    if (!SKILLS_IsMissileTargetPositionClear(pArg1, pArg2, nLocal2))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    unsigned char nLocal5 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 256);
    Object_14057F5D0_in57D60 tLocal6;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal6));
    memset(&tLocal6, 0, 152);
    tLocal6.n00 = 1;
    tLocal6.p08 = pArg2;
    tLocal6.n24 = nLocal3;
    tLocal6.n28 = nLocal4;
    tLocal6.n3C = nArg3;
    tLocal6.n40 = nArg4;
    tLocal6.n20 = nLocal2;
    UNIT* pLocal7 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal6));
    if (!pLocal7)
        return 0;
    sub_0000000140AF1C20(pLocal7, nLocal5);
    SUNITMSG_QueueSkillEvent(pArg2, nullptr, (unsigned short)nArg3, (unsigned short)nArg4, nLocal3, nLocal4, nLocal5);
    return 1;
}

// 0x0000000140E57F60
int SKILLS_SrvDo124_Armageddon_Hurricane(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in57F60* ptSkill = (const D2SkillsTxt_in57F60*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 1137 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    D2SkillStrc_in57F60* hSkill = ((D2SkillStrc_in57F60*)UNITS_GetUsedSkill(hUnit));
#line 1143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    if (!hSkill || sub_00000001409D54B0(hSkill, (void*)__FILE__, __LINE__) != nSkillId)
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    int nSeed = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hUnit)), 0x10000);
    int nLength = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraLenCalc), nSkillId, nSkillLevel);
    nLength = nLength < 1 ? 1 : nLength;
    int nExpireFrame = ptGame->nFrame + nLength;
    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
    if (!hStatList)
    {
#line 1158 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
        hStatList = sub_0000000140914660(2, nExpireFrame, UnitGetType(hUnit), UnitGetIdEx(hUnit, __FILE__, __LINE__));
        if (!hStatList)
            return 0;
        sub_0000000140914A40((D2StatListStrc*)hStatList, ptSkill->wAuraState);
        sub_0000000140915950((Object_140915950*)hStatList, (void*)&SKILLS_RemoveStateAndRefreshPassives);
        sub_0000000140911120(hUnit, (D2StatListExStrc*)hStatList, 1);
        SKILLS_GetPassiveState(hUnit, ptSkill->wAuraState, 1);
    }
    sub_00000001409164B0(hStatList, nExpireFrame);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 12, nExpireFrame, 0, 0, 0);
    SKILLS_ApplyAuraStatsToStatList(hUnit, hStatList, (D2SkillsTxt*)((D2SkillsTxt_in57F60*)ptSkill), nSkillId, nSkillLevel);
    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 350, nSkillId, 0);
    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 351, nSkillLevel, 0);
    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 202, GetUnitCastId(hUnit), 0);
    int nNextFrame = sub_00000001408A0F50(ptGame->gameVersion, nSkillId) + ptGame->nFrame;
    EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 5, nNextFrame, nSkillId, nSkillLevel, GetUnitCastId(hUnit));
    D2SkillStrc_in57F60* ptSkillData = hSkill;
    ptSkillData->nParam1 = nSeed;
    return 1;
}

// 0x0000000140E58410
int SKILLS_SrvDo145_PeriodicAreaDamage(D2GameStrc* ptGame, UNIT* hUnit, int nSkill, int nLevel)
{
    int nRange = 0;
    const D2SkillsTxt_in58410* ptSkill = (const D2SkillsTxt_in58410*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkill);
    if (!ptSkill)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkill);
        return 0;
    }
#line 1204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(nSkill > 0 && nLevel > 0);
    if (nSkill < 0 || nLevel <= 0)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkill);
        return 0;
    }
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkill);
        return 0;
    }
    if (!StatsGetState(hUnit, ptSkill->wAuraState))
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkill);
        return 0;
    }
    if (!(ptSkill->anFlags[1] & gdwBitMasks[0]))
    {
        ROOM* hRoom = UnitGetRoom(hUnit);
        if (hRoom && DungeonTestRoomTown((Room*)hRoom))
        {
            void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
            if (hStatList)
            {
                sub_00000001409160B0(hUnit, hStatList);
                sub_00000001409147C0(ptGame->gameVersion, (D2StatListStrc*)hStatList);
            }
            SKILLS_GetPassiveState(hUnit, ptSkill->wAuraState, 0);
            EVENT_DeleteEvent(ptGame, hUnit, 5, nSkill);
            return 0;
        }
    }
    nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraRangeCalc), nSkill, nLevel);
    if (nRange <= 0)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkill);
        return 0;
    }
    int nNextFrame = sub_00000001408A0F50(ptGame->gameVersion, nSkill) + ptGame->nFrame;
    EVENT_DeleteEvent(ptGame, hUnit, 5, nSkill);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 5, nNextFrame, nSkill, nLevel, GetUnitCastId(hUnit));
    ROOM* hUnitRoom = UnitGetRoom(hUnit);
    if (!hUnitRoom || DungeonTestRoomTown((Room*)hUnitRoom))
        return 0;
    D2DamageStrc tDamage = {};
    D2GAME_RollPhysicalDamage(hUnit, (D2DamageStrc*)(&tDamage), nSkill, nLevel);
    D2GAME_RollElementalDamage(hUnit, (D2DamageStrc*)(&tDamage), nSkill, nLevel);
    tDamage.wResultFlags |= ptSkill->wResultFlags;
    tDamage.dwHitFlags |= ptSkill->dwHitFlags;
    sub_0000000140BF3B60(ptGame, hUnit, 0, 0, nRange, &tDamage, ptSkill->dwAuraFilter, g_0000000145D6DC03);
    return 1;
}

// 0x0000000140E58970
int SKILLS_SrvDo146_PeriodicRandomMissile(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in58970* ptSkill = (const D2SkillsTxt_in58970*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
        return 0;
    }
    if (nSkillId < 0 || nSkillLevel <= 0)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
        return 0;
    }
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
        return 0;
    }
    if (!StatsGetState(hUnit, ptSkill->wAuraState))
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
        return 0;
    }
    if (!(ptSkill->anFlags[1] & gdwBitMasks[0]))
    {
        ROOM* hUnitRoom = UnitGetRoom(hUnit);
        if (hUnitRoom && DungeonTestRoomTown((Room*)hUnitRoom))
        {
            void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
            if (hStatList)
            {
                sub_00000001409160B0(hUnit, hStatList);
                sub_00000001409147C0(ptGame->gameVersion, (D2StatListStrc*)hStatList);
            }
            SKILLS_GetPassiveState(hUnit, ptSkill->wAuraState, 0);
            EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
            return 0;
        }
    }
    int nMissile = SKILLS_GetProgressiveSkillMissileId(hUnit, nSkillId);
    if (nMissile <= 0)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
        return 0;
    }
    void* hSkill = SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, nSkillId, 0);
    D2SeedStrc* ptSeed = UNITS_GetSeed(hUnit);
    if (!hSkill || !ptSeed)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
        return 0;
    }
    D2SkillStrc_in58970* ptSkillInfo = (D2SkillStrc_in58970*)hSkill;
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraRangeCalc), nSkillId, nSkillLevel);
    if (nRange <= 0)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
        return 0;
    }
    int nNextFrame = sub_00000001408A0F50(ptGame->gameVersion, nSkillId) + ptGame->nFrame;
    EVENT_DeleteEvent(ptGame, hUnit, 5, nSkillId);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 5, nNextFrame, nSkillId, nSkillLevel, GetUnitCastId(hUnit));
    ROOM* hRoom = UnitGetRoom(hUnit);
    if (!hRoom || DungeonTestRoomTown((Room*)hRoom))
        return 0;
    sub_0000000140A3EC10(ptSeed, ptSkillInfo->nParam1);
    ptSkillInfo->nParam1 = sub_0000000140491090(ptSeed, 1000000);
    int nX = UnitGetGameX(hUnit);
    int nY = UnitGetGameY(hUnit);
    int nTry;
    for (nTry = 0; nTry < 5; ++nTry)
    {
        nX = UnitGetGameX(hUnit) + sub_0000000140491090(ptSeed, nRange * 2 + 1) - nRange;
        nY = UnitGetGameY(hUnit) + sub_0000000140491090(ptSeed, nRange * 2 + 1) - nRange;
        if (!SKILLS_TestLineToUnit(nX, nY, hUnit, 0x805))
            continue;
        hRoom = COLLISION_GetRoomBySubTileCoordinates(hRoom, nX, nY);
        if (!hRoom || COLLISION_CheckMask(hRoom, nX, nY, 1))
            continue;
        break;
    }
    if (nTry >= 5)
        return 0;
    D2GAME_CreateMissile(ptGame, hUnit, nSkillId, nSkillLevel, GetUnitCastId(hUnit), nMissile, nX, nY);
    SUNITMSG_QueueSkillEvent(hUnit, nullptr, nSkillId, nSkillLevel, nX, nY, 0);
    return 1;
}

// 0x0000000140E58FD0
int SKILLS_EventFunc25_AbsorbElementalDamage(Object_140E58FD0_1* ptGame, int nArg2, D2UnitStrc* hUnit, void* pArg4, Object_140E58FD0* ptData, int nArg6)
{
#line 1422 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
#line 1427 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(ptData);
    if (!ptData)
        return 0;
    Object_140E58FD0* pLocal1 = ptData;
    int nLocal2 = nArg6;
    D2SkillsTxt_in58FD0* ptSkill = (D2SkillsTxt_in58FD0*)((const D2SkillsTxt_in58FD0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nLocal2));
    if (!ptSkill)
        return 0;
#line 1442 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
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
    if (nLocal7 != 0)
    {
        if (pLocal1->n20 > 0)
            nLocal7 = sub_0000000140E5A210(nLocal7, (int*)(&pLocal1->n20));
        if (pLocal1->n34 > 0)
            nLocal7 = sub_0000000140E5A210(nLocal7, (int*)(&pLocal1->n34));
        if (pLocal1->n2C > 0)
            nLocal7 = sub_0000000140E5A210(nLocal7, (int*)(&pLocal1->n2C));
        StatListSetStat(ptGame->gameVersion, pLocal3, nLocal6, nLocal7, 0);
    }
    if (nLocal7 > 0)
    {
        int nLocal8 = STATLIST_GetStatValue(ptGame->gameVersion, pLocal3, 84, 0);
        int nLocal9 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal7, 100, nLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp", 0x5D5);
        if (sub_000000014041DF40(nLocal9 - nLocal8 >= 5 ? 1 : 0))
        {
            sub_00000001409D1D40(hUnit, ptSkill->wAuraState, 1);
            StatListSetStat(ptGame->gameVersion, pLocal3, 84, nLocal9, 0);
        }
    }
    else
    {
        SKILLS_GetPassiveState(hUnit, ptSkill->wAuraState, 0);
        sub_00000001409160B0((UNIT*)hUnit, pLocal3);
        sub_00000001409147C0(ptGame->gameVersion, pLocal3);
    }
    return 1;
}

// 0x0000000140E59430
int SKILLS_AllocTransformSkillCombat(D2GameStrc* ptGame, UNIT* hUnit, int nSkillLevel)
{
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 1;
    int nToHit = 0;
    unsigned char nSrcDamage = 128;
    D2DataTablesStrc* ptDataTables = (D2DataTablesStrc*)DataTablesGetInstance(ptGame->gameVersion);
    for (short nState : (*(D2ChargeStatesStrc*)&ptDataTables->tbl0468))
    {
        if (!StatsGetState(hUnit, nState))
            continue;
        void* ptStatesTxt = (void*)(sub_000000014070C680(ptGame->gameVersion, nState));
        if (!ptStatesTxt)
            continue;
        void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, nState);
        if (!hStatList)
            continue;
        int nSkillId = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, 350, 0);
        if (nSkillId < 0 || nSkillId >= DataTablesGetNumSkills(ptGame->gameVersion))
            continue;
        nToHit += SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel);
        const D2SkillsTxt_in59430* ptSkillsTxt = ((const D2SkillsTxt_in59430*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
        if (ptSkillsTxt && ptSkillsTxt->nSrcDamage)
            nSrcDamage = ptSkillsTxt->nSrcDamage;
    }
    D2DamageStrc tDamage = {};
    tDamage.wResultFlags = SUNITDMG_GetResultFlags(ptGame, hUnit, hTarget, nToHit, (bool)false, 0);
    tDamage.nHitClass = 1;
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)((Object_140C1E5D0*)&tDamage), nSrcDamage);
    return 1;
}

// 0x0000000140E59720
int sub_0000000140E59720(UNIT* hUnit, int nMode)
{
    if (UnitGetType(hUnit) == 0)
        return nMode;
    int nType = UnitGetType(hUnit);
#line 167 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    int nClassId = UnitGetClassEx(hUnit, __FILE__, __LINE__);
#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2COMMON_11013_ConvertMode(hUnit, &nType, &nClassId, &nMode, __FILE__, __LINE__);
    return nMode;
}

// 0x0000000140E597B0
void sub_0000000140E597B0(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList)
{
    sub_0000000140BF7DC0(hUnit, nState, 1);
    if (!ptStatList)
        return;
    int nSkillId = STATLIST_GetStatValue(nVersion, ptStatList, 350, 0);
    void* hSkill = SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, nSkillId, 0);
    if (!hSkill)
        return;
    SKILLS_SetSkillMode((D2SkillStrc*)hSkill, sub_0000000140E59720(hUnit, 10));
    SKILLS_GetPassiveState(hUnit, nState, 0);
}

// 0x0000000140E59860
int sub_0000000140E59860(void* pArg1, int nArg2)
{
    return sub_0000000140BF7DC0((UNIT*)pArg1, nArg2, 1);
}

// 0x0000000140E59890
int sub_0000000140E59890(D2GameStrc* ptGame, UNIT* hUnit, int nCount, int nMissileId, int nSkillId, int nSkillLevel, int bPlainFirst)
{
    if (bPlainFirst)
    {
        SKILLS_CreateMissileAtOffset(ptGame, nMissileId, hUnit, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0, 0, 0, 0, 0);
        --nCount;
        if (nCount <= 0)
            return 1;
    }
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 0x21;
    tMissile.p08 = hUnit;
    tMissile.n24 = UnitGetGameX(hUnit);
    tMissile.n28 = UnitGetGameY(hUnit);
    tMissile.n3C = nSkillId;
    tMissile.n40 = nSkillLevel;
    tMissile.n20 = nMissileId;
    tMissile.n70 = 1;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &tMissile.nDX, &tMissile.nDY))
        return 1;
    for (int i = 0; i < nCount; ++i)
    {
        tMissile.n74 = i;
        MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
    }
    return 1;
}

// 0x0000000140E59A80
int sub_0000000140E59A80(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in59A80* ptSkill = (const D2SkillsTxt_in59A80*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 0, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 587 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    int nType = ptSkill->bPetType;
    if (nType < 0 || nType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        return 0;
    unsigned char nPetType = ptSkill->bPetType;
#line 598 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    D2SummonStrc tSummon;
    memset(&tSummon, 0, sizeof(tSummon));
    tSummon.nFlags = 0;
    tSummon.hOwner = hUnit;
    tSummon.wMonster = nMonster;
    tSummon.nMonAI = 0;
    tSummon.nMonMode = nMode;
    tSummon.nPetType = nPetType;
    tSummon.nPetMax = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwPetMax), nSkillId, nSkillLevel);
    UNIT* hPet = (UNIT*)D2GAME_SummonPet(ptGame, &tSummon);
    if (!hPet)
        return 0;
    sub_0000000140E7F4E0((D2GameStrc*)((Object_140E7F4E0*)ptGame), hPet, 0, UnitGetTargetListNo(hUnit));
    int nLevel = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nSkillLevel);
    nLevel = nLevel < 1 ? 1 : nLevel;
    D2GAME_SKILLS_SetSummonBaseStats(ptGame, hUnit, hPet, nLevel, nSkillLevel);
    D2GAME_SetSummonPassiveStats(ptGame, hUnit, hPet, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0);
    return 1;
}

// 0x0000000140E59E10
static int sub_0000000140E59E10(Game* ptGame, void* pArg2, D2UnitStrc* pArg3, int nArg4, int nArg5, int nArg6)
{
    D2SkillsTxt_in59E10* ptSkill = (D2SkillsTxt_in59E10*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg5);
    if (!ptSkill)
        return 0;
#line 822 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp"
    D2_ASSERT(ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState > DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    int nLocal1 = ptGame->n170 + nArg4;
    D2StatListStrc* pLocal2 = STATLIST_GetStatListFromUnitAndState(pArg3, ptSkill->wAuraTargetState);
    if (pLocal2)
        return 0;
    int nLocal3 = UnitGetIdEx((UNIT*)pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp", 835);
    int nLocal4 = UnitGetType((UNIT*)pArg3);
    pLocal2 = (D2StatListStrc*)sub_0000000140914660(2, nLocal1, nLocal4, nLocal3);
    if (!pLocal2)
        return 0;
    sub_0000000140914A40(pLocal2, ptSkill->wAuraTargetState);
    sub_0000000140915950((Object_140915950*)pLocal2, (void*)SKILLS_RemoveStateAndRefreshPassives);
    sub_0000000140911120((UNIT*)pArg3, (D2StatListExStrc*)pLocal2, 1);
    SKILLS_GetPassiveState(pArg3, ptSkill->wAuraTargetState, 1);
    sub_00000001409164B0(pLocal2, nLocal1);
    EVENT_SetEvent(ptGame, (Unit*)pArg3, 12, nLocal1, 0, 0, 0);
    SKILLS_ApplyAuraStatsToStatList((UNIT*)pArg2, pLocal2, (D2SkillsTxt*)ptSkill, nArg5, nArg6);
    return 1;
}

// 0x0000000140E5A090
static void sub_0000000140E5A090(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg5);
    if (!pLocal1)
        return;
    int nLocal2 = SKILLS_GetProgressiveSkillMissileId(pArg2, nArg5);
    if (nLocal2 <= 0)
        return;
    Object_14057F5D0_in5A090 tLocal3;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal3));
    memset(&tLocal3, 0, 152);
    tLocal3.n00 = 0x8000;
    tLocal3.n20 = nLocal2;
    tLocal3.p08 = pArg3;
    tLocal3.p10 = pArg3;
    tLocal3.n3C = nArg5;
    tLocal3.n40 = nArg6;
    tLocal3.n68 = nArg7;
    tLocal3.n5C = nArg4;
    UNIT* pLocal4 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal3));
    if (!pLocal4)
        return;
    sub_0000000140AF1D20(pLocal4, UnitGetType(pArg2));
    sub_0000000140AF23A0(pLocal4, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillDruid.cpp", 892));
}

// 0x0000000140E5A210
static int sub_0000000140E5A210(int nDamage, int* pnAbsorb)
{
    if (nDamage <= *pnAbsorb)
    {
        *pnAbsorb -= nDamage;
        nDamage = 0;
    }
    else
    {
        nDamage -= *pnAbsorb;
        *pnAbsorb = 0;
    }
    return nDamage;
}

