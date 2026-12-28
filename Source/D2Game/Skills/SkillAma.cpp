// Source/D2Game/Skills/SkillAma.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 17 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2R/Game.h"
#include "intrin.h"
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "D2Game/Damage.h"
#include "D2Common/CmnRand.h"
#include "D2Game/SkillsPrivate.h"

#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2MissileStrc;
struct D2SkillStrc;
struct D2SkillStrc_in25570;
struct D2SkillStrc_in258B0;
struct D2SkillStrc_in25B60;
struct D2SkillStrc_in27360;
struct D2SkillStrc_in27910;
struct D2SkillsTxt_in25570;
struct D2SkillsTxt_in258B0;
struct D2SkillsTxt_in25B60;
struct D2SkillsTxt_in25D30;
struct D2SkillsTxt_in260D0;
struct D2SkillsTxt_in264D0;
struct D2SkillsTxt_in267E0;
struct D2SkillsTxt_in26D30;
struct D2SkillsTxt_in27070;
struct D2SkillsTxt_in27360;
struct D2SkillsTxt_in27910;
struct D2SkillsTxt_in27E50;
struct D2SkillsTxt_in281C0;
struct D2SkillsTxt_in28650;
struct D2SummonStrc;
struct Defaults_140377340_1404118E0;
struct Game;
struct Group_140E25110_5;
struct MissileParams;
struct Object_1401B5340;
struct Object_14057F5D0_in267E0;
struct Object_14057F5D0_in26D30;
struct Object_14057F5D0_in27070;
struct Object_14057F5D0_in27360;
struct Object_140BC19B0;
struct Object_140C9ED20;
struct Object_140E25110_1;
struct Object_140E25110_2;
struct Object_140E25110_3;
struct Object_140E260D0;
struct Object_140E260D0_1;
struct Object_140E260D0_2;
struct Object_140E27360;
struct Object_140E28BA0;
struct Object_140E28BA0_1;
struct Object_140E28BA0_2;
struct Object_140E28BA0_3;
struct Unit;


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
struct D2SkillStrc_in25570
{
    D2SkillsTxt_in25570* pSkillsTxt;                // 0x00
    D2SkillStrc_in25570* pNextSkill;                // 0x08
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
struct D2SkillStrc_in258B0
{
    D2SkillsTxt_in258B0* pSkillsTxt;                // 0x00
    D2SkillStrc_in258B0* pNextSkill;                // 0x08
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
struct D2SkillStrc_in25B60
{
    D2SkillsTxt_in25B60* pSkillsTxt;                // 0x00
    D2SkillStrc_in25B60* pNextSkill;                // 0x08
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
struct D2SkillStrc_in27360
{
    D2SkillsTxt_in27360* pSkillsTxt;                // 0x00
    D2SkillStrc_in27360* pNextSkill;                // 0x08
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
struct D2SkillStrc_in27910
{
    D2SkillsTxt_in27910* pSkillsTxt;                // 0x00
    D2SkillStrc_in27910* pNextSkill;                // 0x08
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
struct D2SkillsTxt_in25570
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
struct D2SkillsTxt_in258B0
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
struct D2SkillsTxt_in25B60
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
struct D2SkillsTxt_in25D30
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
struct D2SkillsTxt_in260D0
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
struct D2SkillsTxt_in264D0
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
struct D2SkillsTxt_in267E0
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
struct D2SkillsTxt_in26D30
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
struct D2SkillsTxt_in27070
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
struct D2SkillsTxt_in27360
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
struct D2SkillsTxt_in27910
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
struct D2SkillsTxt_in27E50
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
struct D2SkillsTxt_in281C0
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
struct D2SkillsTxt_in28650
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
struct Object_140E25110_1
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short _unk0x06;
    void* _unk0x08[2];
    int n18;                            // 0x18
    int _unk0x1C;
    void* _unk0x20[4];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[26];
    unsigned char n118;                 // 0x118
    unsigned char _unk0x119;
    unsigned short _unk0x11A;
    int _unk0x11C;
    void* _unk0x120[5];
    unsigned char _unk0x148;
    unsigned char n149;                 // 0x149
    unsigned short _unk0x14A;
    int n14C;                           // 0x14C
    void* _unk0x150[1];
};
struct Object_140E25110_2
{
    long long _unk0x00[4];
};
struct Group_140E25110_5
{
    Object_140E25110_1 tLocal5;
    Object_140E25110_2 tLocal6;
};
struct Object_14057F5D0_in267E0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x10];
    int n54;                                // 0x54
    char _unk0x58[0x18];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
};
struct Object_14057F5D0_in26D30
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x2C];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
};
struct Object_14057F5D0_in27070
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
    char _unk0x44[0x2C];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
};
struct Object_14057F5D0_in27360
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
    char _unk0x44[0x14];
    int n58;                                // 0x58
    char _unk0x5C[0x14];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
};
struct Object_140E25110_3
{
    char _unk0x00[0x24];
    unsigned char a24[364];
    int a190[47];
    char _unk0x24C[0x1];
    unsigned char n24D;                 // 0x24D
    char _unk0x24E[0x36];
    unsigned char n284;                 // 0x284
};
struct Object_140E260D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140E260D0_1
{
    char _unk0x00[0x18];
};
struct Object_140E260D0_2
{
    char _unk0x00[0x18];
};
struct Object_140E27360
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    unsigned char an10[1];                  // 0x10
};
struct Object_140E28BA0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
};
struct Object_140E28BA0_1
{
    Object_140E28BA0_3* p00;                // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    Object_140E28BA0* p18;                  // 0x18
};
struct Object_140E28BA0_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* _unk0x28[2];
};
struct Object_140E28BA0_3
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

extern int g_0000000149E9F2B8;   // 0x0000000149E9F2B8



static void sub_0000000140E28A10(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5);
static int sub_0000000140E28BA0(Object_140E28BA0_1* pArg1, void* pArg2);


// 0x0000000140E25110
int SKILLS_SrvSt07_Impale(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_140E25110_3* pLocal2 = (Object_140E25110_3*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = sub_0000000140899F50(pArg1->gameVersion, nArg3);
    SKILLS_ApplyAttackRateModifier((UNIT*)pArg2, nLocal3, nArg3);
    sub_0000000140C9C9D0(pArg1, (UNIT*)pArg2, 0, 0);
    void* pLocal4 = SUNIT_GetTargetUnit(pArg1, (UNIT*)pArg2);
    if (!pLocal4 || !sub_0000000140C9D9E0(pArg1, pArg2, pLocal4))
    {
        return 1;
    }
    Group_140E25110_5 tGroup5;

    __stosb((unsigned char*)(&tGroup5.tLocal5), 0, 64);
    sub_0000000140BC1330(&tGroup5.tLocal5.n40);
    __stosb((unsigned char*)(&tGroup5.tLocal5.n118), 0, 64);
    sub_0000000140BC1400(&tGroup5.tLocal6);
    tGroup5.tLocal5.n04 = SUNITDMG_GetResultFlags(pArg1, (UNIT*)pArg2, (UNIT*)pLocal4, SKILLS_GetToHitFactor((UNIT*)pArg2, nArg3, nArg4), (bool)(pLocal2->a24[5] & ((int*)gdwBitMasks)[0] ? true : false), 0);
    if (tGroup5.tLocal5.n04 & 1)
    {
        int nLocal7 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal2->a190[0], nArg3, nArg4);
        tGroup5.tLocal5.n18 = SUNITDMG_ApplyDamageBonuses((UNIT*)pArg2, 1, 0, 0, 0, nLocal7, 0, pLocal2->n24D);
        if (pLocal2->n284 > 0)
        {
            tGroup5.tLocal5.n14C = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal2->a190[3], nArg3, nArg4);
            if (tGroup5.tLocal5.n14C > 0)
            {
                tGroup5.tLocal5.n149 = pLocal2->n284;
            }
        }
        D2GAME_RollElementalDamage((UNIT*)pArg2, (D2DamageStrc*)(&tGroup5.tLocal5), nArg3, nArg4);
        tGroup5.tLocal5.n00 = 1;
        void* pLocal8 = sub_0000000140BE2AC0((UNIT*)pArg2);
        if (pLocal8 && ITEMS_HasDurability((UNIT*)pLocal8))
        {
            int nLocal9 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal2->a190[1], nArg3, nArg4);
            int nLocal10 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal2->a190[2], nArg3, nArg4);
            sub_0000000140E28A10(pArg1, (UNIT*)pArg2, (UNIT*)pLocal8, nLocal9, nLocal10);
        }
    }
    SUNITDMG_AllocCombat(pArg1, (UNIT*)pArg2, (UNIT*)pLocal4, (D2DamageStrc*)(&tGroup5.tLocal5), 128);
    int nLocal1 = 1;
    sub_0000000140BC19B0((Object_140BC19B0*)(&tGroup5.tLocal5));
    return nLocal1;
}

// 0x0000000140E25570
int SKILLS_SrvSt08_Strafe(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in25570* ptSkillsTxt = (const D2SkillsTxt_in25570*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    D2SkillStrc_in25570* hSkill = ((D2SkillStrc_in25570*)UNITS_GetUsedSkill(hUnit));
#line 237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    if (!sub_0000000140E24D90(ptGame, hUnit, nSkillId, nSkillLevel))
        return 0;
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwAuraRangeCalc), nSkillId, nSkillLevel);
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    int nCount = 0;
    if (!hTarget)
        hTarget = (UNIT*)SKILLS_FindNextAuraTarget(ptGame, hUnit, 0, 0, nRange, 3, -1, &nCount);
    else
        nCount = sub_0000000140BF36D0(ptGame, hUnit, 0, 0, nRange, 3);
    int nMinimum = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[2]), nSkillId, nSkillLevel);
    int nMaximum = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
    if (nMinimum > nMaximum)
        nMinimum = nMaximum;
    nCount = D2_MIN(D2_MAX(nCount, nMinimum), nMaximum);
    D2SkillStrc_in25570* ptSkill = hSkill;
    ptSkill->nParam1 = nCount;
    if (hTarget)
    {
        ptSkill->n2C = UnitGetType(hTarget);
#line 274 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
        ptSkill->n30 = UnitGetIdEx(hTarget, __FILE__, __LINE__);
    }
    else
    {
        ptSkill->n2C = 1;
        ptSkill->n30 = -1;
    }
    sub_0000000140BF6B00(ptGame, hUnit, (unsigned char)false);
    return 1;
}

// 0x0000000140E258B0
int SKILLS_SrvSt09_Fend(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in258B0* ptSkillsTxt = (const D2SkillsTxt_in258B0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    D2SkillStrc_in258B0* hSkill = ((D2SkillStrc_in258B0*)UNITS_GetUsedSkill(hUnit));
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    if (g_0000000149E9F2B8 != 0)
    {
        char szMessage[256];
        sub_0000000140367BA0(szMessage, (void*)"amazon fends");
        if (g_0000000149E9F2B8 < 3)
            sub_0000000140CCBAE0(ptGame, szMessage, 4);
        else
            DebugTrace("%s", szMessage);
    }
    int nRange = SKILLS_GetMeleeSearchRange(hUnit);
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    D2SkillStrc_in258B0* ptSkill = hSkill;
    int nCount = 0;
    if (!hTarget)
    {
        hTarget = (UNIT*)SKILLS_FindNextAuraTarget(ptGame, hUnit, 0, 0, nRange, 0x20003, -1, &nCount);
        if (!hTarget)
        {
            ptSkill->nParam1 = 0;
            return 1;
        }
    }
    else
    {
        nCount = sub_0000000140BF36D0(ptGame, hUnit, 0, 0, nRange, 0x20003);
    }
    int nMaximum = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
    nCount = nCount < nMaximum ? nCount : nMaximum;
    ptSkill->nParam1 = nCount;
    ptSkill->n2C = UnitGetType(hTarget);
#line 353 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    ptSkill->n30 = UnitGetIdEx(hTarget, __FILE__, __LINE__);
    return 1;
}

// 0x0000000140E25B60
int SKILLS_SrvSt37_Zeal_Fury_BloodLordFrenzy(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in25B60* pLocal1 = (D2SkillsTxt_in25B60*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    D2SkillStrc_in25B60* hSkill = ((D2SkillStrc_in25B60*)UNITS_GetUsedSkill(pArg2));
#line 373 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    D2SkillStrc_in25B60* pLocal2 = hSkill;
    int nLocal3 = SKILLS_GetMeleeSearchRange(pArg2);
    UNIT* pLocal4 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal4)
    {
        pLocal4 = (UNIT*)SKILLS_FindNextAuraTarget(pArg1, pArg2, 0, 0, nLocal3, 0x20003, -1, nullptr);
        if (!pLocal4)
        {
            pLocal2->nParam1 = 0;
            return 1;
        }
    }
    int nLocal5 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    pLocal2->nParam1 = nLocal5;
    pLocal2->n2C = UnitGetType(pLocal4);
    pLocal2->n30 = UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp", 396);
    return 1;
}

// 0x0000000140E25D30
int SKILLS_SrvSt10_LightningStrike(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in25D30* ptSkill = (const D2SkillsTxt_in25D30*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
#line 411 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT(ptSkill);
    if (!ptSkill)
        return 0;
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
#line 417 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 1;
    D2DamageStrc tDamage = {};
    tDamage.wResultFlags = ((short(*)(D2GameStrc*, UNIT*, UNIT*, int, bool, int))SUNITDMG_GetResultFlags)(ptGame, hUnit, hTarget, 0, ptSkill->anFlags[5] & gdwBitMasks[0] ? true : false, 0);
    if (tDamage.wResultFlags & 1)
    {
        int nMinimum = SKILLS_GetMinElemDamage(ptGame->gameVersion, hUnit, nSkillId, nSkillLevel, 1);
        int nMaximum = SKILLS_GetMaxElemDamage(ptGame->gameVersion, hUnit, nSkillId, nSkillLevel, 1);
        tDamage.nLightningDamage = sub_0000000140491100(UNITS_GetSeed(hUnit), nMaximum - nMinimum) + nMinimum;
        tDamage.nEnhancedDamagePct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[0]), nSkillId, nSkillLevel);
        if (ptSkill->n284 > 0)
        {
            tDamage.nConversionPct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[3]), nSkillId, nSkillLevel);
            if (tDamage.nConversionPct > 0)
                tDamage.nConversionType = ptSkill->n284;
        }
    }
    unsigned char nSrcDamage = ptSkill->nSrcDamage;
    if (!nSrcDamage)
        nSrcDamage = 128;
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, nSrcDamage);
    return 1;
}

// 0x0000000140E260D0
int sub_0000000140E260D0(D2GameStrc* pArg1, Object_1401B5340* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in260D0* pLocal1 = (D2SkillsTxt_in260D0*)((const D2SkillsTxt_in260D0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3));
    if (!pLocal1)
        return 0;
#line 514 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT_TEXT(pLocal1->wAuraTargetState >= 0 && pLocal1->wAuraTargetState < DataTablesGetNumStates(pArg1->gameVersion), "ptData->wAuraTargetState >= 0 && ptData->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion)");
    if (pLocal1->wAuraTargetState < 0 || pLocal1->wAuraTargetState >= DataTablesGetNumStates(pArg1->gameVersion))
        return 0;
#line 519 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT_TEXT(((short*)&pLocal1->awAuraStat)[0] >= 0 && ((short*)&pLocal1->awAuraStat)[0] < DataTablesGetNumStats(pArg1->gameVersion), "ptData->wAuraStat[0] >= 0 && ptData->wAuraStat[0] < DataTablesGetNumStats(ptGame->gameVersion)");
    if (((short*)&pLocal1->awAuraStat)[0] < 0 || ((short*)&pLocal1->awAuraStat)[0] >= DataTablesGetNumStats(pArg1->gameVersion))
        return 0;
    Object_140E260D0 tLocal2;
    tLocal2.n00 = nArg3;
    tLocal2.n04 = nArg4;
    tLocal2.n08 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, (unsigned int)(pLocal1->dwAuraLenCalc), nArg3, nArg4);
    tLocal2.n0C = pLocal1->wAuraTargetState;
    for (int nLocal3 = 0; nLocal3 < 6; ++nLocal3)
    {
        int nLocal4 = ((short*)&pLocal1->awAuraStat)[nLocal3];
        Object_140E260D0_1 tLocal5;
        *(int*)sub_0000000140E29E20(&tLocal5, (void*)(long long)nLocal3) = nLocal4;
        int nLocal6 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, (unsigned int)(((int*)&pLocal1->dwAuraStatCalc)[nLocal3]), nArg3, nArg4);
        Object_140E260D0_2 tLocal7;
        *(int*)sub_0000000140E29DC0(&tLocal7, (void*)(long long)nLocal3) = nLocal6;
    }
    int nLocal8 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, (unsigned int)(pLocal1->dwAuraRangeCalc), nArg3, nArg4);
    if (!sub_0000000140BF4C70(pArg1, (UNIT*)pArg2, (D2SkillsTxt*)pLocal1, nArg3, nArg4))
        sub_0000000140BF3D90(pArg1, (UNIT*)pArg2, 0, 0, nLocal8, pLocal1->dwAuraFilter, (void*)sub_0000000140E28BA0, &tLocal2, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp", 540);
    return 1;
}

// 0x0000000140E264D0
int SKILLS_SrvDo007_Jab(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in264D0* ptSkillsTxt = (const D2SkillsTxt_in264D0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    D2DamageStrc tDamage = {};
    int nUnitType = UnitGetType(hUnit);
    int nToHit = SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel);
    if (nUnitType == 1)
        MONSTERMODE_UpdateModeAttackStats(hUnit, 8);
    tDamage.wResultFlags = ((short(*)(D2GameStrc*, UNIT*, UNIT*, int, bool, int))SUNITDMG_GetResultFlags)(ptGame, hUnit, hTarget, nToHit, ptSkillsTxt->anFlags[5] & gdwBitMasks[0] ? true : false, 0);
    if (tDamage.wResultFlags & 1)
    {
        tDamage.nEnhancedDamagePct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
        if (ptSkillsTxt->n284 > 0)
        {
            tDamage.nConversionPct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[3]), nSkillId, nSkillLevel);
            if (tDamage.nConversionPct > 0)
                tDamage.nConversionType = ptSkillsTxt->n284;
        }
        D2GAME_RollElementalDamage(hUnit, (D2DamageStrc*)(&tDamage), nSkillId, nSkillLevel);
    }
    unsigned char nSrcDamage = ptSkillsTxt->nSrcDamage;
    if (!nSrcDamage)
        nSrcDamage = 128;
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, nSrcDamage);
    Drain(ptGame, hUnit, hTarget, 0, true);
    return 1;
}

// 0x0000000140E267E0
int SKILLS_SrvDo008_MultipleShot_Teeth_ShockWave(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    UNITS_SetUnitFlag40(pArg2, 1);
    D2SkillsTxt_in267E0* pLocal1 = (D2SkillsTxt_in267E0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2;
    int nLocal3;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal3, &nLocal2))
        return 1;
    int nLocal4 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    int nLocal5 = nLocal3 - UnitGetGameX(pArg2);
    int nLocal6 = nLocal2 - UnitGetGameY(pArg2);
    sub_00000001409DCC90(&nLocal5, &nLocal6);
    sub_00000001409DCD40(&nLocal5, &nLocal6);
    nLocal3 -= nLocal5 * nLocal4 / 2;
    nLocal2 -= nLocal6 * nLocal4 / 2;
    int nLocal7 = pLocal1->awSrvMissile[0];
    if (sub_00000001409FE6F0(pArg2) != 1 && pLocal1->awSrvMissile[1] >= 0)
        nLocal7 = pLocal1->awSrvMissile[1];
#line 636 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT_TEXT(nLocal7 >= 0 && nLocal7 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal7 < 0 || nLocal7 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    int nLocal8 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[2]), nArg3, nArg4);
    if (nLocal8 == 0)
        nLocal8 = nLocal4;
    Object_14057F5D0_in267E0 tLocal9;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal9));
    memset(&tLocal9, 0, 152);
    tLocal9.n00 = 0x820;
    tLocal9.p08 = pArg2;
    tLocal9.p10 = pArg2;
    tLocal9.n3C = nArg3;
    tLocal9.n40 = nArg4;
    tLocal9.n20 = nLocal7;
    tLocal9.n54 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[1]), nArg3, nArg4);
    int nLocal10 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[4]), nArg3, nArg4);
    if (nLocal10 != 0)
        tLocal9.n70 = 4;
    tLocal9.n74 = nLocal10;
    int nLocal11 = (nLocal4 - nLocal8) / 2;
    tLocal9.n00 |= 0x20000;
    for (int nLocal12 = 0; nLocal12 < nLocal11; ++nLocal12)
    {
        tLocal9.n2C = nLocal3;
        tLocal9.n30 = nLocal2;
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal9));
        nLocal3 += nLocal5;
        nLocal2 += nLocal6;
    }
    tLocal9.n00 &= -131073;
    for (int nLocal13 = 0; nLocal13 < nLocal8; ++nLocal13)
    {
        tLocal9.n2C = nLocal3;
        tLocal9.n30 = nLocal2;
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal9));
        nLocal3 += nLocal5;
        nLocal2 += nLocal6;
    }
    int nLocal14 = nLocal4 - nLocal8 - nLocal11;
    tLocal9.n00 |= 0x20000;
    for (int nLocal15 = 0; nLocal15 < nLocal14; ++nLocal15)
    {
        tLocal9.n2C = nLocal3;
        tLocal9.n30 = nLocal2;
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal9));
        nLocal3 += nLocal5;
        nLocal2 += nLocal6;
    }
    return 1;
}

// 0x0000000140E26D30
int SKILLS_SrvDo010_GuidedArrow_BoneSpirit(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    UNITS_SetUnitFlag40(pArg2, 1);
    D2SkillsTxt_in26D30* pLocal1 = (D2SkillsTxt_in26D30*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    int nLocal3;
    int nLocal4;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal4, &nLocal3))
        return 0;
    int nLocal5 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    int nLocal6 = pLocal1->awSrvMissile[0];
    if (sub_00000001409FE6F0(pArg2) != 1 && pLocal1->awSrvMissile[1] >= 0)
        nLocal6 = pLocal1->awSrvMissile[1];
#line 738 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT_TEXT(nLocal6 >= 0 && nLocal6 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal6 < 0 || nLocal6 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    Object_14057F5D0_in26D30 tLocal7;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal7));
    memset(&tLocal7, 0, 152);
    tLocal7.n00 = 32;
    tLocal7.p08 = pArg2;
    tLocal7.p10 = pArg2;
    tLocal7.p18 = pLocal2;
    tLocal7.n3C = nArg3;
    tLocal7.n40 = nArg4;
    tLocal7.n2C = nLocal4;
    tLocal7.n30 = nLocal3;
    tLocal7.n20 = nLocal6;
    if (nLocal5 != 0)
        tLocal7.n70 = 4;
    tLocal7.n74 = nLocal5;
    if (!pLocal2)
        tLocal7.n00 |= 0x400;
    UNIT* pLocal8 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal7));
    if (pLocal8)
    {
        if (pLocal2)
            sub_0000000140AF18A0(pLocal8, 1);
        else
            sub_0000000140AF18A0(pLocal8, 2);
        short nLocal9 = (short)(nLocal4 - UnitGetGameX(pArg2));
        short nLocal10 = (short)(nLocal3 - UnitGetGameY(pArg2));
        sub_0000000140AF24A0(pLocal8, nLocal9 + (nLocal10 << 16));
    }
    return 1;
}

// 0x0000000140E27070
int SKILLS_SrvDo011_ChargedStrike(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    UNITS_SetUnitFlag40(pArg2, 1);
    D2SkillsTxt_in27070* pLocal1 = (D2SkillsTxt_in27070*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    Drain(pArg1, pArg2, pLocal2, 0, true);
    int nLocal3 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    int nLocal4 = UnitGetGameX(pLocal2);
    int nLocal5 = UnitGetGameY(pLocal2);
    int nLocal6 = nLocal4 + nLocal4;
    int nLocal7 = nLocal6 - UnitGetGameX(pArg2);
    int nLocal8 = nLocal5 + nLocal5;
    int nLocal9 = nLocal8 - UnitGetGameY(pArg2);
    int nLocal10 = SKILLS_GetProgressiveSkillMissileId(pArg2, nArg3);
#line 820 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT_TEXT(nLocal10 >= 0 && nLocal10 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal10 < 0 || nLocal10 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    Object_14057F5D0_in27070 tLocal11;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal11));
    memset(&tLocal11, 0, 152);
    tLocal11.n00 = 33;
    tLocal11.p08 = pArg2;
    tLocal11.n24 = nLocal4;
    tLocal11.n28 = nLocal5;
    tLocal11.n2C = nLocal7;
    tLocal11.n30 = nLocal9;
    tLocal11.n3C = nArg3;
    tLocal11.n40 = nArg4;
    tLocal11.n20 = nLocal10;
    tLocal11.n70 = 1;
    for (int nLocal12 = 0; nLocal12 < nLocal3; ++nLocal12)
    {
        tLocal11.n74 = nLocal12;
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal11));
    }
    return 1;
}

// 0x0000000140E27360
int SKILLS_SrvDo012_Strafe(Object_140C9ED20* ptGame, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in27360* pLocal1 = (D2SkillsTxt_in27360*)((const D2SkillsTxt_in27360*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg3));
    if (!pLocal1)
        return 0;
    D2SkillStrc_in27360* pLocal2 = ((D2SkillStrc_in27360*)UNITS_GetUsedSkill(pArg2));
    if (!pLocal2)
        return 0;
    D2SkillStrc_in27360* pLocal3 = pLocal2;
    int nLocal4 = sub_0000000140AE7590(ptGame->gameVersion, pArg2, (unsigned int)(pLocal1->dwAuraRangeCalc), nArg3, nArg4);
    if (pLocal3->nParam1 <= 0)
        return 0;
    int nLocal5 = pLocal3->n30;
    UNIT* pLocal6 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)ptGame, pLocal3->n2C, nLocal5);
    if (!pLocal6)
        pLocal6 = (UNIT*)SKILLS_FindNextAuraTarget(ptGame, pArg2, 0, 0, nLocal4, 3, nLocal5, nullptr);
    if (pLocal6)
        UNITS_SetTargetUnitForDynamicUnit(pArg2, pLocal6);
    int nLocal7 = 0;
    int nLocal8 = 0;
    if (!D2GAME_GetXAndYFromTargetUnit((D2GameStrc*)ptGame, pArg2, &nLocal7, &nLocal8))
        return 1;
    int nMissile = pLocal1->awSrvMissile[0];
    if (sub_00000001409FE6F0(pArg2) != 1 && pLocal1->awSrvMissile[1] >= 0)
        nMissile = pLocal1->awSrvMissile[1];
#line 898 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    int nLocal9 = sub_0000000140AE7590(ptGame->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[1]), nArg3, nArg4);
    Object_14057F5D0_in27360 tLocal10;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal10));
    memset(&tLocal10, 0, 152);
    tLocal10.n00 = 33;
    tLocal10.p08 = pArg2;
    tLocal10.n24 = UnitGetGameX(pArg2);
    tLocal10.n28 = UnitGetGameY(pArg2);
    tLocal10.n3C = nArg3;
    tLocal10.n40 = nArg4;
    tLocal10.n20 = nMissile;
    tLocal10.n2C = nLocal7;
    tLocal10.n30 = nLocal8;
    tLocal10.n70 = 4;
    tLocal10.n74 = nLocal9;
    int nLocal11 = !UnitGetType(pArg2) ? SKILLS_GetToHitFactor(pArg2, nArg3, nArg4) : StatsGetCurrentStat(pArg2, 19, 0);
    if (nLocal11 != 0)
    {
        tLocal10.n00 |= 0x1000;
        tLocal10.n58 = nLocal11;
    }
    MISSILES_CreateMissileFromParams((D2GameStrc*)ptGame, (MissileParams*)(&tLocal10));
    --pLocal3->nParam1;
    if (pLocal3->nParam1 <= 0)
        return 0;
    if (pLocal6)
        nLocal5 = UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp", 941);
    else
        nLocal5 = -1;
    pLocal6 = (UNIT*)SKILLS_FindNextAuraTarget(ptGame, pArg2, 0, 0, nLocal4, 3, nLocal5, nullptr);
    if (pLocal6)
    {
        pLocal3->n2C = UnitGetType(pLocal6);
        pLocal3->n30 = UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp", 952);
        unsigned int nLocal12 = 0;
        Object_140E27360* pLocal13 = (*(Object_140E27360**)&pArg2->pUpdateUnit);
        nLocal12 = 0;
        for (; nLocal12 < pLocal13->n08; ++nLocal12)
        {
            if (pLocal13->an10[(unsigned long long)nLocal12])
                break;
        }
        int nLocal14 = nLocal12 * (100 - sub_0000000140899EF0(ptGame->gameVersion, nArg3)) / 100;
        D2GAME_SKILLS_RewindSkillEx((D2GameStrc*)ptGame, pArg2, nLocal14);
    }
    return 1;
}

// 0x0000000140E27910
int SKILLS_SrvDo013_Fend_Zeal_Fury(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in27910* ptSkillsTxt = (const D2SkillsTxt_in27910*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    void* hSkill = ((D2SkillStrc_in27910*)UNITS_GetUsedSkill(hUnit));
    if (!hSkill)
        return 0;
    D2SkillStrc_in27910* ptSkill = (D2SkillStrc_in27910*)hSkill;
    int nRange = SKILLS_GetMeleeSearchRange(hUnit);
    int n30 = ptSkill->n30;
    UNIT* hTarget = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ptGame), ptSkill->n2C, n30);
    int nRangeBonus = sub_00000001409F6B20(hUnit);
    if (hTarget && !UNITS_IsInMeleeRange(hUnit, hTarget, nRangeBonus, nullptr))
        hTarget = nullptr;
    if (!hTarget)
        hTarget = (UNIT*)SKILLS_FindNextAuraTarget(ptGame, hUnit, 0, 0, nRange, 0x100003, n30, nullptr);
    if (!hTarget)
        return 0;
    D2DamageStrc tDamage = {};
    tDamage.wResultFlags = SUNITDMG_GetResultFlags(ptGame, hUnit, hTarget, SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel), (bool)(ptSkillsTxt->anFlags[5] & gdwBitMasks[0] ? true : false), 0);
    if (tDamage.wResultFlags & 1)
    {
        tDamage.nEnhancedDamagePct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[1]), nSkillId, nSkillLevel);
        if (ptSkillsTxt->n284 > 0)
        {
            tDamage.nConversionPct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[3]), nSkillId, nSkillLevel);
            if (tDamage.nConversionPct > 0)
                tDamage.nConversionType = ptSkillsTxt->n284;
            D2GAME_RollElementalDamage(hUnit, &tDamage, nSkillId, nSkillLevel);
        }
    }
    unsigned char nSrcDamage = ptSkillsTxt->nSrcDamage;
    if (!nSrcDamage)
        nSrcDamage = 128;
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, nSrcDamage);
    Drain(ptGame, hUnit, hTarget, 0, (bool)true);
    hSkill = ((D2SkillStrc_in27910*)UNITS_GetUsedSkill(hUnit));
    if (!hSkill)
        return 0;
    ptSkill->nParam1 = ptSkill->nParam1 - 1;
    if (ptSkill->nParam1 <= 0)
        return 0;
#line 1054 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    hTarget = (UNIT*)SKILLS_FindNextAuraTarget(ptGame, hUnit, 0, 0, nRange, 0x20003, UnitGetIdEx(hTarget, __FILE__, __LINE__), nullptr);
    if (hTarget)
    {
        ptSkill->n2C = UnitGetType(hTarget);
#line 1058 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
        ptSkill->n30 = UnitGetIdEx(hTarget, __FILE__, __LINE__);
        int nFrame = sub_00000001409DCB60(hUnit, 0);
        int nRewind = nFrame * (100 - sub_0000000140899E90(ptGame->gameVersion, nSkillId)) / 100;
        D2GAME_SKILLS_RewindSkillEx(ptGame, hUnit, nRewind);
    }
    return 0;
}

// 0x0000000140E27E50
int SKILLS_SrvDo014_LightningStrike(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in27E50* ptSkillsTxt = (const D2SkillsTxt_in27E50*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    Drain(ptGame, hUnit, hTarget, 0, true);
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
#line 1095 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    UNIT* hNext = (UNIT*)SKILLS_FindNextAuraTarget(ptGame, hUnit, UnitGetGameX(hTarget), UnitGetGameY(hTarget), nRange, 3, UnitGetIdEx(hTarget, __FILE__, __LINE__), nullptr);
    if (!hNext)
        return 0;
    int nMissile = SKILLS_GetProgressiveSkillMissileId(hUnit, nSkillId);
#line 1102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    int nHits = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[1]), nSkillId, nSkillLevel);
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 0x20;
    tMissile.p08 = hUnit;
    tMissile.p10 = hTarget;
    tMissile.n3C = nSkillId;
    tMissile.n40 = nSkillLevel;
    tMissile.n20 = nMissile;
    tMissile.nDX = UnitGetGameX(hNext);
    tMissile.nDY = UnitGetGameY(hNext);
    UNIT* hMissile = MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
    if (hMissile)
    {
        sub_0000000140AF1CA0(hMissile, nHits);
        sub_0000000140C30350(hUnit, &hMissile, 1, SUNIT_GetTargetUnit(ptGame, hUnit), nullptr, 0);
    }
    return 1;
}

// 0x0000000140E281C0
int SKILLS_SrvDo015_Dopplezon(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in281C0* ptSkill = ((const D2SkillsTxt_in281C0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkill)
        return 0;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 0, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 1147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    unsigned char nPetType = ptSkill->bPetType;
#line 1153 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    D2SummonStrc tSummon;
    memset(&tSummon, 0, sizeof(tSummon));
    tSummon.hOwner = hUnit;
    tSummon.wMonster = (unsigned short)nMonster;
    tSummon.nMonAI = 0;
    tSummon.nMonMode = nMode;
    tSummon.nPetType = nPetType;
    tSummon.nPetMax = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwPetMax), nSkillId, nSkillLevel);
    UNIT* hPet = (UNIT*)D2GAME_SummonPet(ptGame, &tSummon);
    if (!hPet)
        return 0;
    UNITS_StoreOwner((D2UnitStrc*)hPet, hUnit);
    int nLife = StatsGetCurrentMaxHP(hUnit);
    int nPercent = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[2]), nSkillId, nSkillLevel);
#line 1180 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    nLife = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nLife, nPercent, 100, __FILE__, __LINE__);
    STATLIST_SetUnitStat(hPet, 6, nLife, 0);
    STATLIST_SetUnitStat(hPet, 7, nLife, 0);
    int nLevel = StatsGetCurrentStat(hUnit, 12, 0);
    STATLIST_SetUnitStat(hPet, 12, nLevel, 0);
    D2GAME_SKILLS_SetSummonBaseStats((D2GameStrc*)((Defaults_140377340_1404118E0*)ptGame), (UNIT*)((Unit*)hUnit), (UNIT*)((Unit*)hPet), 0, nSkillLevel);
    D2GAME_SetSummonPassiveStats(ptGame, hUnit, hPet, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0);
    int nFrames = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nSkillLevel);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hPet, 7, ptGame->nFrame + nFrames, 21, 0, 0);
    D2GAME_BOSSES_AssignUMod(ptGame, hPet, 21, 0);
    UNITS_SetOverlay(hPet, (int)171, 0);
    sub_0000000140E7F4E0(ptGame, hPet, 0, UnitGetTargetListNo(hUnit));
    return 1;
}

// 0x0000000140E28650
int SKILLS_SrvDo016_Valkyrie(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in28650* ptSkill = (const D2SkillsTxt_in28650*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    if (UnitGetType(hUnit) != 0)
        return 0;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 0, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 1221 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    unsigned char nPetType = ptSkill->bPetType;
#line 1227 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    D2SummonStrc tSummon;
    memset(&tSummon, 0, sizeof(tSummon));
    tSummon.hOwner = hUnit;
    tSummon.wMonster = (unsigned short)nMonster;
    tSummon.nMonAI = 0;
    tSummon.nMonMode = nMode;
    tSummon.nPetType = nPetType;
    tSummon.nPetMax = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwPetMax), nSkillId, nSkillLevel);
    UNIT* hPet = (UNIT*)D2GAME_SummonPet(ptGame, &tSummon);
    if (!hPet)
        return 0;
    D2GAME_SKILLS_SetSummonBaseStats((D2GameStrc*)((Defaults_140377340_1404118E0*)ptGame), (UNIT*)((Unit*)hUnit), (UNIT*)((Unit*)hPet), 0, nSkillLevel);
    int nArg7 = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nSkillLevel);
    D2GAME_SetSummonPassiveStats(ptGame, hUnit, hPet, nSkillId, nSkillLevel, GetUnitCastId(hUnit), nArg7);
    EVENT_DeleteEvent(ptGame, hPet, 2, 0);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hPet, 2, ptGame->nFrame + 20, 0, 0, 0);
    SKILLS_GetPassiveState(hPet, 93, 1);
    UNITS_StoreOwner((D2UnitStrc*)hPet, hUnit);
    sub_0000000140E7F4E0(ptGame, hPet, 0, UnitGetTargetListNo(hUnit));
    return 1;
}

// 0x0000000140E28A10
static void sub_0000000140E28A10(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5)
{
    if (!ITEMSIsA(pArg3, 45))
        return;
    if (ITEMS_CheckIfStackable(pArg3))
    {
        int nQty = StatsGetCurrentStat(pArg3, 70, 0);
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
        D2_ASSERT(nQty >= 0);
        if (nQty > 0 && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100) < nArg4)
        {
            unsigned char nLocal1 = 0;
            sub_0000000140BF6B00(pArg1, pArg2, (unsigned char)false);
        }
        return;
    }
    if (ITEMS_HasDurability(pArg3) && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100) < nArg4)
    {
        int nLocal2 = StatsGetCurrentStat(pArg3, 72, 0);
        nLocal2 -= nArg5;
        if (nLocal2 < 0)
            nLocal2 = 0;
        if (nLocal2 != 0)
        {
            sub_0000000140C0A390(pArg3, UnitGetClient(pArg2), 1, 72, nLocal2, 0);
            return;
        }
        ITEMMODE_BreakItem(pArg1, pArg2, pArg3);
    }
}

// 0x0000000140E28BA0
static int sub_0000000140E28BA0(Object_140E28BA0_1* pArg1, void* pArg2)
{
    Object_140E28BA0* pLocal1 = pArg1->p18;
    Object_140E28BA0_2 tLocal2;
    memset(&tLocal2, 0, 48);
    tLocal2.p00 = pArg1->p08;
    tLocal2.p08 = pArg2;
    tLocal2.n10 = pLocal1->n00;
    tLocal2.n14 = pLocal1->n04;
    tLocal2.n18 = pLocal1->n08;
    void* pLocal3 = &pLocal1->n10;
    tLocal2.n1C = *(int*)sub_0000000140E29E20(pLocal3, nullptr);
    void* pLocal4 = &pLocal1->n28;
    tLocal2.n20 = *(int*)sub_0000000140E29DC0(pLocal4, nullptr);
    tLocal2.n24 = pLocal1->n0C;
    void* pLocal5 = SKILLS_ApplyStateEffect((D2CurseStrc*)(&tLocal2));
    for (int nLocal6 = 1; nLocal6 < 6; ++nLocal6)
    {
        void* pLocal7;
        if (*(int*)(pLocal7 = &pLocal1->n10, sub_0000000140E29E20(pLocal7, (void*)(long long)nLocal6)) != -1)
        {
            void* pLocal8 = &pLocal1->n28;
            int nLocal9 = *(int*)sub_0000000140E29DC0(pLocal8, (void*)(long long)nLocal6);
            void* pLocal10 = &pLocal1->n10;
            int nLocal11 = *(int*)sub_0000000140E29E20(pLocal10, (void*)(long long)nLocal6);
            unsigned char nLocal12 = pArg1->p00->n106;
            StatListSetStat(nLocal12, pLocal5, nLocal11, nLocal9, 0);
        }
    }
    return 1;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140E29DC0
