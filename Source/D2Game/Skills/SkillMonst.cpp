// Source/D2Game/Skills/SkillMonst.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 54 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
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

struct D2AnimSeqTxt;
struct D2CurseAreaStrc;
struct D2DynamicPathStrc;
struct D2MissileStrc;
struct D2SkillStrc;
struct D2SkillStrc_in5D0C0;
struct D2SkillStrc_in5D430;
struct D2SkillStrc_in5E130;
struct D2SkillStrc_in5EB10;
struct D2SkillStrc_in5EC30;
struct D2SkillStrc_in5F040;
struct D2SkillStrc_in60A00;
struct D2SkillStrc_in616D0;
struct D2SkillStrc_in61910;
struct D2SkillsTxt_in5BD80;
struct D2SkillsTxt_in5C1A0;
struct D2SkillsTxt_in5C290;
struct D2SkillsTxt_in5C5E0;
struct D2SkillsTxt_in5C870;
struct D2SkillsTxt_in5CC80;
struct D2SkillsTxt_in5D0C0;
struct D2SkillsTxt_in5D430;
struct D2SkillsTxt_in5DD10;
struct D2SkillsTxt_in5E130;
struct D2SkillsTxt_in5E540;
struct D2SkillsTxt_in5E6E0;
struct D2SkillsTxt_in5EB10;
struct D2SkillsTxt_in5EC30;
struct D2SkillsTxt_in5F040;
struct D2SkillsTxt_in5F450;
struct D2SkillsTxt_in5F720;
struct D2SkillsTxt_in5F9A0;
struct D2SkillsTxt_in5FD50;
struct D2SkillsTxt_in600D0;
struct D2SkillsTxt_in60360;
struct D2SkillsTxt_in606B0;
struct D2SkillsTxt_in60A00;
struct D2SkillsTxt_in61140;
struct D2SkillsTxt_in61560;
struct D2SkillsTxt_in616D0;
struct D2SkillsTxt_in61910;
struct D2SkillsTxt_in61E00;
struct D2SkillsTxt_in62050;
struct D2SkillsTxt_in62320;
struct D2SkillsTxt_in625F0;
struct D2SkillsTxt_in62940;
struct D2SkillsTxt_in62BA0;
struct D2SkillsTxt_in630B0;
struct D2SkillsTxt_in634A0;
struct D2StatListStrc;
struct D2UnitStrc;
struct Fn_140BF6D90;
struct Game;
struct MissileParams;
struct Object_14057F5D0_in5D0C0;
struct Object_14057F5D0_in5E6E0;
struct Object_14057F5D0_in5FD50;
struct Object_14057F5D0_in60360;
struct Object_14057F5D0_in61140;
struct Object_1409E8AC0;
struct Object_1409E97E0;
struct Object_140C9ED20;
struct Object_140DE0A60;
struct Object_140E5BD80;
struct Object_140E5C1A0;
struct Object_140E5C1A0_1;
struct Object_140E5D0C0;
struct Object_140E5EB10;
struct Object_140E634A0;
struct Object_140E63720;
struct Object_140E63800;
struct Object_140EB2AA0;
struct Path;
struct Record_1400C5F30;
struct Record_1400C5F30_in5FD50;
struct Record_1400C5F30_in634A0;
struct Room;
struct Room_140263330;
struct Unit;
struct UnitList;

enum class Byte : unsigned char {};

typedef void (*Fn_140E5E130)(void*, void*);
struct D2CurseAreaStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hUnit;                            // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int nSkillId;                           // 0x18
    int nSkillLevel;                        // 0x1C
    int n20;                                // 0x20
    int nLength;                            // 0x24
    int anStat[6];                          // 0x28
    int anValue[6];                         // 0x40
    int nState;                             // 0x58
    int n5C;                                // 0x5C
    short an60[4];                          // 0x60
    short an68[4];                          // 0x68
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
struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;                // 0x00
    D2SkillStrc* pNextSkill;                // 0x08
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
struct D2SkillStrc_in5D0C0
{
    D2SkillsTxt_in5D0C0* pSkillsTxt;                // 0x00
    D2SkillStrc_in5D0C0* pNextSkill;                // 0x08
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
struct D2SkillStrc_in5D430
{
    D2SkillsTxt_in5D430* pSkillsTxt;                // 0x00
    D2SkillStrc_in5D430* pNextSkill;                // 0x08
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
struct D2SkillStrc_in5E130
{
    D2SkillsTxt_in5E130* pSkillsTxt;                // 0x00
    D2SkillStrc_in5E130* pNextSkill;                // 0x08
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
struct D2SkillStrc_in5EB10
{
    D2SkillsTxt_in5EB10* pSkillsTxt;                // 0x00
    D2SkillStrc_in5EB10* pNextSkill;                // 0x08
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
struct D2SkillStrc_in5EC30
{
    D2SkillsTxt_in5EC30* pSkillsTxt;                // 0x00
    D2SkillStrc_in5EC30* pNextSkill;                // 0x08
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
struct D2SkillStrc_in5F040
{
    D2SkillsTxt_in5F040* pSkillsTxt;                // 0x00
    D2SkillStrc_in5F040* pNextSkill;                // 0x08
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
struct D2SkillStrc_in60A00
{
    D2SkillsTxt_in60A00* pSkillsTxt;                // 0x00
    D2SkillStrc_in60A00* pNextSkill;                // 0x08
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
struct D2SkillStrc_in616D0
{
    D2SkillsTxt_in616D0* pSkillsTxt;                // 0x00
    D2SkillStrc_in616D0* pNextSkill;                // 0x08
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
struct D2SkillStrc_in61910
{
    D2SkillsTxt_in61910* pSkillsTxt;                // 0x00
    D2SkillStrc_in61910* pNextSkill;                // 0x08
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
struct D2SkillsTxt_in5BD80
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
struct D2SkillsTxt_in5C1A0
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
struct D2SkillsTxt_in5C290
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
struct D2SkillsTxt_in5C5E0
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
struct D2SkillsTxt_in5C870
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
struct D2SkillsTxt_in5CC80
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
struct D2SkillsTxt_in5D0C0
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
struct D2SkillsTxt_in5D430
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
struct D2SkillsTxt_in5DD10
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
struct D2SkillsTxt_in5E130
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
struct D2SkillsTxt_in5E540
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
struct D2SkillsTxt_in5E6E0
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
struct D2SkillsTxt_in5EB10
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
struct D2SkillsTxt_in5EC30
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
struct D2SkillsTxt_in5F040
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
struct D2SkillsTxt_in5F450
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
struct D2SkillsTxt_in5F720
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
struct D2SkillsTxt_in5F9A0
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
struct D2SkillsTxt_in5FD50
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
struct D2SkillsTxt_in600D0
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
struct D2SkillsTxt_in60360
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
struct D2SkillsTxt_in606B0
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
struct D2SkillsTxt_in60A00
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
struct D2SkillsTxt_in61140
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
struct D2SkillsTxt_in61560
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
struct D2SkillsTxt_in616D0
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
struct D2SkillsTxt_in61910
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
struct D2SkillsTxt_in61E00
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
struct D2SkillsTxt_in62050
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
struct D2SkillsTxt_in62320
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
struct D2SkillsTxt_in625F0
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
struct D2SkillsTxt_in62940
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
struct D2SkillsTxt_in62BA0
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
struct D2SkillsTxt_in630B0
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
struct D2SkillsTxt_in634A0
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
struct Object_14057F5D0_in5D0C0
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
    char _unk0x34[0xC];
    int n40;                                // 0x40
    char _unk0x44[0x5C];
};
struct Object_14057F5D0_in5E6E0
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
struct Object_14057F5D0_in5FD50
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    int n40;                                // 0x40
    int n44;                                // 0x44
    char _unk0x48[0x58];
};
struct Object_14057F5D0_in60360
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    char _unk0x48[0x58];
};
struct Object_14057F5D0_in61140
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
    char _unk0x34[0xC];
    int n40;                                // 0x40
    char _unk0x44[0x5C];
};
struct Object_140E5BD80
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    void* _unk0x10[2];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int _unk0x34;
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int _unk0x44;
    void* _unk0x48[4];
    int n68;                            // 0x68
    int _unk0x6C;
    void* _unk0x70[6];
};
struct Object_140E5C1A0
{
    char _unk0x00[0x109];
    unsigned char n109;                     // 0x109
};
struct Object_140E5D0C0
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x8];
};
struct Object_140E5EB10
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};
struct Object_140E63720
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
};
struct Object_140E63800
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    unsigned char an10[1];                  // 0x10
};
struct Path
{
    char p[112];                            // 0x00
    UNIT* target;                           // 0x70
};
struct Record_1400C5F30
{
    char _unk0x00[0xC0];
    unsigned char bC0;                      // 0xC0
    unsigned char bC1;                      // 0xC1
};
struct Record_1400C5F30_in5FD50
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};
struct Record_1400C5F30_in634A0
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
    char _unk0x60[0x140];
    unsigned char n1A0;                     // 0x1A0
};
struct UnitList
{
    UNIT** begin();   // 0x000000014048D3C0
    UNIT** end();   // 0x000000014048D490
};

extern const unsigned char g_0000000145D6EE10[];   // 0x0000000145D6EE10
extern Object_140E5D0C0 g_0000000145D6EE20[];   // 0x0000000145D6EE20
extern unsigned char g_0000000145D6EE78[];   // 0x0000000145D6EE78
extern int g_0000000145D6EED0[];   // 0x0000000145D6EED0
extern int g_0000000145D6EF20[];   // 0x0000000145D6EF20
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern const int g_0000000145D6F008[];   // 0x0000000145D6F008


int sub_0000000140BF6D90(D2GameStrc* pArg1, int nArg2, UNIT* pArg3, int nArg4, Fn_140BF6D90 pfnCurse, void* pArg6);   // 0x0000000140BF6D90
// iblis: differs the caller's types

static int SKILLS_UpdateInfernoAnimationParameters(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5);
static int SKILLS_ScheduleInfernoEndAnim(D2GameStrc* pArg1, UNIT* pArg2);

extern "C" void* memset(void*, int, unsigned long long);
int PATH_GetXPosition(D2DynamicPathStrc* pPath);
int PATH_GetYPosition(D2DynamicPathStrc* pPath);

// 0x0000000140E5BD80
void* sub_0000000140E5BD80(D2GameStrc* pArg1, void* pArg2)
{
    Object_140E5BD80 tLocal2;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal2));
    void* pLocal1 = 0;
    void* pLocal3 = UnitGetPath((UNIT*)pArg2);
    if (pLocal3 && sub_0000000140A65920((D2DynamicPathStrc*)pLocal3))
    {
        void* pLocal4 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, 22);
        if (!pLocal4)
        {
            return pLocal1;
        }
        int nLocal5 = STATLIST_GetStatValue(pArg1->gameVersion, (D2StatListStrc*)pLocal4, 350, 0);
        int nLocal6 = STATLIST_GetStatValue(pArg1->gameVersion, (D2StatListStrc*)pLocal4, 351, 0);
        int nLocal7 = STATLIST_GetStatValue(pArg1->gameVersion, (D2StatListStrc*)pLocal4, 202, 0);
#line 2668 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
        D2_ASSERT_TEXT(nLocal5 > 0 && nLocal5 < DataTablesGetNumSkills(pArg1->gameVersion), "nSkill > 0 && nSkill < DataTablesGetNumSkills(ptGame->gameVersion)");
        if (nLocal5 <= 0 || nLocal5 >= DataTablesGetNumSkills(pArg1->gameVersion))
        {
            return pLocal1;
        }
#line 2673 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
        D2_ASSERT_TEXT(nLocal6 > 0, "nLevel > 0");
        if (nLocal6 < 0)
        {
            nLocal6 = 1;
        }
        D2SkillsTxt_in5BD80* pLocal8 = (D2SkillsTxt_in5BD80*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal5);
        if (!pLocal8)
        {
            return pLocal1;
        }
        int nLocal9 = (short)((unsigned short*)&pLocal8->awSrvMissile)[0];
#line 2684 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
        D2_ASSERT_TEXT(nLocal9 >= 0 && nLocal9 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
        if (nLocal9 < 0 || nLocal9 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        {
            return pLocal1;
        }
        unsigned char nLocal10 = (unsigned char)sub_0000000140ADBB00(sub_00000001409E8AC0((Object_1409E8AC0*)pLocal3));
        unsigned char aLocal11[] = { 10, 8, 22, 20, 18, 16, 14, 12 };
        nLocal10 = aLocal11[(unsigned int)nLocal10];
        int nLocal12;
        int nLocal13;
        sub_0000000140ADBB40(nLocal10, &nLocal12, &nLocal13);
        int nLocal14 = UnitGetGameX((UNIT*)pArg2);
        int nLocal15 = UnitGetGameY((UNIT*)pArg2);
        nLocal14 += nLocal12;
        nLocal15 += nLocal13;
        void* pLocal16 = UnitGetRoom((UNIT*)pArg2);
        pLocal16 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal16, nLocal14, nLocal15);
        memset(&tLocal2, 0, 152);
        tLocal2.n00 = 33;
        tLocal2.p08 = pArg2;
        tLocal2.n24 = nLocal14;
        tLocal2.n28 = nLocal15;
        tLocal2.n2C = nLocal14 + nLocal12 * 2;
        tLocal2.n30 = nLocal15 + nLocal13 * 2;
        tLocal2.n38 = 3;
        tLocal2.n3C = nLocal5;
        tLocal2.n40 = nLocal6;
        tLocal2.n68 = nLocal7;
        tLocal2.n20 = nLocal9;
        pLocal1 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal2));
    }
    return pLocal1;
}

// 0x0000000140E5C1A0
void sub_0000000140E5C1A0(D2SkillsTxt* pArg1, UNIT* pArg2)
{
    if (UnitGetType(pArg2) == 1)
    {
        int nLocal1 = UnitGetClassEx(pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"), 0x49F);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
        Object_140E5C1A0* pLocal3 = (Object_140E5C1A0*)((void*)sub_00000001403A83B0(nLocal2, nLocal1));
        if (pLocal3)
        {
            if (((D2SkillsTxt_in5C1A0*)pArg1)->c31 == 14)
            {
                UNITS_SetAnimationFrame(pArg2, pLocal3->n109 - 1);
                UNITS_SetFrameCount(pArg2, pLocal3->n109 + 1);
            }
            else
                sub_00000001409F5610(pArg2, pLocal3->n109);
        }
        return;
    }
    UNITS_SetAnimationFrame(pArg2, 8);
    UNITS_SetFrameCount(pArg2, 5);
}

// 0x0000000140E5C290
int SKILLS_SrvSt42_FireHit(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in5C290* ptSkillsTxt = (const D2SkillsTxt_in5C290*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    if (UnitGetType(hUnit) == 0)
    {
        return sub_0000000140E3E880(ptGame, hUnit, nSkillId, nSkillLevel);
    }
    else
    {
        D2DamageStrc tDamage = {};
        tDamage.wResultFlags = ((short(*)(D2GameStrc*, UNIT*, UNIT*, int, bool, int))SUNITDMG_GetResultFlags)(ptGame, hUnit, hTarget, SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel), ptSkillsTxt->anFlags[5] & gdwBitMasks[0] ? true : false, 0);
        if (tDamage.wResultFlags & 1)
        {
            tDamage.wResultFlags |= ptSkillsTxt->wResultFlags;
            tDamage.dwHitFlags |= ptSkillsTxt->dwHitFlags;
            if (ptSkillsTxt->dwHitClass)
                tDamage.nHitClass = ptSkillsTxt->dwHitClass;
            MONSTERMODE_UpdateModeAttackStats(hUnit, 8);
        }
        SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, 128);
    }
    return 1;
}

// 0x0000000140E5C4E0
int FireHit(D2GameStrc*g,UNIT*u,int skill,int level){auto target=SUNIT_GetTargetUnit(g,u);if(!target)return 0;Drain(g,u,target,0,(bool)1);SUNITDMG_FreeAttackerDefenderCombatList(g,u,target);return SKILLS_StartSkill(g,u,skill,level,0);}

// 0x0000000140E5C580
int sub_0000000140E5C580(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel)
{
    UNITS_SetUnitFlag04(pUnit, 0);
    sub_00000001409F47E0(pUnit, 0);
    sub_00000001409F4720(pUnit, 0);
    sub_00000001409E8340(pUnit, 1);
    return 1;
}

// 0x0000000140E5C5E0
int sub_0000000140E5C5E0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in5C5E0* pLocal1 = (D2SkillsTxt_in5C5E0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2;
    int nMonster = sub_0000000140BF38C0(pArg2, 1, nArg3, nArg4, &nLocal2, nullptr, nullptr);
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg2);
    if (!pLocal3)
        return 0;
    UNITS_SetSequenceSpeed(pArg2, 0);
    int nLocal4 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    if (nLocal4 > 0)
    {
        int nLocal5 = 0;
        void* pLocal6 = sub_0000000140CA4040(pArg1, pArg2, (short)(unsigned short)nMonster, nLocal2, -1, 0);
        if (pLocal6)
        {
            sub_00000001409F45B0(pLocal6, 1);
            ++nLocal5;
        }
        int nLocal7 = 1;
        int nLocal8 = 0;
        while (nLocal5 < nLocal4 && nLocal7 < 5 && nLocal8 < nLocal4 << 1)
        {
            pLocal6 = sub_0000000140CA4040(pArg1, pArg2, (short)(unsigned short)nMonster, 8, nLocal7, 0);
            if (pLocal6)
            {
                sub_00000001409F45B0(pLocal6, 1);
                ++nLocal5;
            }
            else
                ++nLocal7;
            ++nLocal8;
        }
    }
    SUNITDMG_KillMonster(pArg1, pArg2, pArg2, 1);
    return 1;
}

// 0x0000000140E5C870
int sub_0000000140E5C870(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in5C870* ptSkill = ((const D2SkillsTxt_in5C870*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkill)
        return 0;
    int nMissile = ptSkill->awSrvMissile[0];
#line 178 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    int nClassId = UnitGetClassEx(hUnit, __FILE__, __LINE__);
    unsigned char nVersion = ptGame->gameVersion;
    int nOffset;
    DATATBLS_GetMonsterChainInfo(nVersion, nClassId, 0, &nOffset);
    nMissile += nOffset;
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    UNIT* hMissile = SKILLS_CreateMissileAtOffset(ptGame, nMissile, hUnit, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0, 0, 0, 0, 0);
    if (hMissile && nMissile != 81)
        (*(bool*)&hMissile->n1B4) = true;
    return 1;
}

// 0x0000000140E5CAB0
int SKILLS_SrvSt44_MaggotUp(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = UnitGetGameY(pArg2);
    int nLocal2 = UnitGetGameX(pArg2);
    ROOM* pLocal3 = UnitGetRoom(pArg2);
    int nLocal4 = PlayerTrackMovement_ValidateMove(pArg1, pArg2, pLocal3, nLocal2, nLocal1, 0, 0);
    if (nLocal4 == 0)
        return 0;
    UNITS_SetUnitFlag04(pArg2, 1);
    sub_00000001409F47E0(pArg2, 1);
    sub_00000001409F4720(pArg2, 1);
    int nLocal5 = UnitGetGameY(pArg2);
    int nLocal6 = UnitGetGameX(pArg2);
    ROOM* pLocal7 = UnitGetRoom(pArg2);
    sub_0000000140A364D0(pLocal7, nLocal6, nLocal5, 1, 0x1000);
    return 1;
}

// 0x0000000140E5CBE0
int sub_0000000140E5CBE0(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel)
{
    UNITS_SetUnitFlag04(pUnit, 0);
    sub_00000001409F47E0(pUnit, 0);
    sub_00000001409F4720(pUnit, 0);

    const int nY = UnitGetGameY(pUnit);
    const int nX = UnitGetGameX(pUnit);
    ROOM* pRoom = UnitGetRoom(pUnit);
    COLLISION_ResetMaskWithPattern(pRoom, nX, nY, 5, (unsigned int)0x1000);
    return 1;
}

// 0x0000000140E5CC80
int SKILLS_SrvDo086_MaggotDown(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in5CC80* ptSkillsTxt = ((const D2SkillsTxt_in5CC80*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkillsTxt)
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    int nFrames;
    int nSpeed;
    UNITS_GetShiftedFrameMetrics(hUnit, &nFrames, &nSpeed);
    if (nFrames <= 0)
        UNITS_SetSequenceSpeed(hUnit, 0);
    int nPercent = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(((int*)&ptSkillsTxt->dwCalc)[0]), nSkillId, nSkillLevel);
    if (nPercent <= 0)
        return 1;
    int nLife = StatsGetCurrentStat(hUnit, 6, 0);
    int nMaxLife = StatsGetCurrentMaxHP(hUnit);
#line 283 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    nLife += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nLife, nPercent, 100, __FILE__, __LINE__);
    nLife = nLife < nMaxLife ? nLife : nMaxLife;
    STATLIST_SetUnitStat(hUnit, 6, nLife, 0);
    return 1;
}

// 0x0000000140E5CDF0
int sub_0000000140E5CDF0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 1, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 308 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    int nTargetY = UnitGetGameY(hTarget);
    int nTargetX = UnitGetGameX(hTarget);
    unsigned char nDirection = ((unsigned char(*)(void*, int, int))sub_00000001409FBDE0)(hUnit, nTargetX, nTargetY);
    nDirection = ((unsigned char(*)(unsigned char))sub_0000000140ADBB00)(nDirection) % 8;
    nDirection = g_0000000145D6EE10[nDirection];
    int nOffsetX;
    int nOffsetY;
    sub_0000000140ADBB40(nDirection, &nOffsetX, &nOffsetY);
    int nX = UnitGetGameX(hUnit) + nOffsetX;
    int nY = UnitGetGameY(hUnit) + nOffsetY;
    UnitClearActionFrame(hUnit);
    ROOM* hRoom = UnitGetRoom(hUnit);
    void* hMonster = D2GAME_SpawnMonster(ptGame, hRoom, nX, nY, nMonster, nMode, -1, 0);
    if (!hMonster)
        return 0;
    sub_00000001409F45B0(hMonster, 1);
    return 1;
}

// 0x0000000140E5D020
int sub_0000000140E5D020(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
    if (!hSkill)
        return 0;
    D2SkillStrc* ptSkill = hSkill;
    ptSkill->nParam1 = UnitGetGameX(hTarget);
    ptSkill->n28 = UnitGetGameY(hTarget);
    return 1;
}

// 0x0000000140E5D0C0
int SKILLS_SrvDo088_AndrialSpray(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in5D0C0* pLocal1 = (D2SkillsTxt_in5D0C0*)((const D2SkillsTxt_in5D0C0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3));
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->awSrvMissile[0];
#line 396 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    D2SkillStrc_in5D0C0* pLocal3 = ((D2SkillStrc_in5D0C0*)UNITS_GetUsedSkill(pArg2));
    if (!pLocal3)
        return 0;
    D2SkillStrc_in5D0C0* pLocal4 = pLocal3;
    int nLocal5 = pLocal4->nParam1;
    int nLocal6 = pLocal4->n28;
    if ((nLocal5 == 0 || nLocal6 == 0) && !D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal5, &nLocal6))
        return 0;
    unsigned char nLocal7 = ((bool(*)(void*, int, int))sub_00000001409FBDE0)(pArg2, nLocal5, nLocal6);
    nLocal7 = (unsigned char)(sub_0000000140ADBB00(nLocal7) & 7);
    nLocal5 = UnitGetGameX(pArg2);
    nLocal6 = UnitGetGameY(pArg2);
    int nLocal8;
    int nLocal9;
    sub_0000000140ADBB40(g_0000000145D6EE78[(unsigned long long)(unsigned int)nLocal7], &nLocal9, &nLocal8);
    nLocal5 += nLocal9;
    nLocal6 += nLocal8;
    int nLocal10 = pArg2->n60 >> 8;
    int nLocal11 = pArg2->nSeqCurrentFramePrecise >> 8;
    for (int nLocal12 = nLocal10 + 1; nLocal12 <= nLocal11; ++nLocal12)
    {
        int nLocal13 = nLocal12 - 4;
        if (nLocal13 >= 0 && nLocal13 < 9)
        {
            unsigned char nLocal14 = (&g_0000000145D6EE20[(unsigned long long)(unsigned int)nLocal7])->an00[nLocal13];
            if (nLocal14 != 99)
            {
                sub_0000000140ADBB40(nLocal14, &nLocal9, &nLocal8);
                nLocal5 += nLocal9;
                nLocal6 += nLocal8;
            }
            Object_14057F5D0_in5D0C0 tLocal15;
            sub_000000014057F5D0((Object_14057F5D0*)(&tLocal15));
            memset(&tLocal15, 0, 152);
            tLocal15.n00 = 32;
            tLocal15.p08 = pArg2;
            tLocal15.p10 = pArg2;
            tLocal15.n2C = nLocal5;
            tLocal15.n30 = nLocal6;
            tLocal15.n40 = nArg4;
            tLocal15.n20 = nLocal2;
            MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal15));
        }
    }
    return 1;
}

// 0x0000000140E5D430
int SKILLS_SrvSt47_Jump(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in5D430* ptSkill = (const D2SkillsTxt_in5D430*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    D2SkillStrc_in5D430* hSkill = ((D2SkillStrc_in5D430*)UNITS_GetUsedSkill(hUnit));
    if (!hSkill)
        return 0;
    D2SkillStrc_in5D430* ptSkillData = hSkill;
    D2DynamicPathStrc* hPath = UnitGetPath(hUnit);
    if (!hPath)
        return 0;
    if (StatsGetState(hUnit, 1))
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    int nX;
    int nY;
    if (!hTarget)
    {
        nX = sub_00000001409F5770(hUnit);
        nY = sub_00000001409F57A0(hUnit);
        ptSkillData->n30 = -1;
    }
    else
    {
        nX = UnitGetGameX(hTarget);
        nY = UnitGetGameY(hTarget);
        nX += nX - UnitGetGameX(hUnit);
        nY += nY - UnitGetGameY(hUnit);
    }
    ROOM* hRoom = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(hUnit), nX, nY);
    if (!hRoom)
        return 0;
    if (hTarget)
    {
        D2DamageStrc tDamage = {};
        tDamage.wResultFlags = ((short(*)(D2GameStrc*, UNIT*, UNIT*, int, bool, int))SUNITDMG_GetResultFlags)(ptGame, hUnit, hTarget, SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel), ptSkill->anFlags[5] & gdwBitMasks[0] ? true : false, 0);
        if (tDamage.wResultFlags & 1)
        {
            tDamage.wResultFlags |= ptSkill->wResultFlags;
            tDamage.dwHitFlags |= ptSkill->dwHitFlags;
            if (ptSkill->dwHitClass)
                tDamage.nHitClass = ptSkill->dwHitClass;
            tDamage.nEnhancedDamagePct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[0]), nSkillId, nSkillLevel);
            D2GAME_RollElementalDamage(hUnit, (D2DamageStrc*)(&tDamage), nSkillId, nSkillLevel);
        }
        SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, 128);
        ptSkillData->n2C = UnitGetType(hTarget);
#line 533 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
        ptSkillData->n30 = UnitGetIdEx(hTarget, __FILE__, __LINE__);
    }
    else
    {
        ptSkillData->n30 = -1;
    }
    sub_0000000140A364D0(hRoom, nX, nY, PATH_GetUnitCollisionPattern(hUnit), 256);
    SUNIT_EndStun(hUnit, 1);
    ptSkillData->nParam1 = nX;
    ptSkillData->n28 = nY;
    SKILLS_SetFlags((D2SkillStrc*)hSkill, 128);
    return 1;
}

// 0x0000000140E5D870
int SKILLS_SrvDo089_Jump(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
    if (!hSkill)
        return 0;
    D2DynamicPathStrc* hPath = UnitGetPath(hUnit);
    if (!hPath)
        return 0;
    EVENT_DeleteEvent(ptGame, hUnit, 1, 0);
    D2SkillStrc* ptSkill = hSkill;
    int nEvent = ((int(*)(UNIT*))UnitGetActionFrame)(hUnit);
    if (nEvent == 2)
    {
        UnitClearActionFrame(hUnit);
        UNIT* hTarget = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ptGame), ptSkill->n2C, ptSkill->n30);
        if (hTarget)
            Drain(ptGame, hUnit, hTarget, 0, true);
        return 1;
    }
    int nFlags = SKILLS_GetFlags(hSkill);
    int nX = ptSkill->nParam1;
    int nY = ptSkill->n28;
    if (nFlags & 0x100)
    {
        if (UnitGetGameX(hUnit) == nX && UnitGetGameY(hUnit) == nY)
        {
            SKILLS_SetFlags(hSkill, 0);
            SUNIT_EndStun(hUnit, 0);
            COLLISION_ResetMaskWithPattern(UnitGetRoom(hUnit), nX, nY, PATH_GetUnitCollisionPattern(hUnit), (unsigned int)256);
            PATH_SetFootprintCollisionMask(hPath, 256);
            PATH_SetMoveTestCollisionMask(hPath, 0x3C01);
            PATH_SetType(hPath, 101);
            if (sub_00000001403A8E10(ptGame->gameVersion, (int)(sub_00000001403A8EA0(hUnit))) == 78)
            {
                UNIT* hTarget = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ptGame), ptSkill->n2C, ptSkill->n30);
                if (hTarget)
                {
                    SKILLS_SetFlags(hSkill, 1);
                    UNITS_SetAnimationFrame(hUnit, 12);
                    UNITS_SetFrameCount(hUnit, UNITS_GetFrameCount(hUnit) + 1);
                    sub_0000000140A658C0(hPath);
                    PATH_SetNewDistance(hPath, 5);
                    PATH_SetStepNum(hPath, (unsigned char)true);
                    PATH_SetPathTarget(hPath, 0);
                    nX = nX + (nX - UnitGetGameX(hTarget)) * 2;
                    nY = nY + (nY - UnitGetGameY(hTarget)) * 2;
                    PATH_SetTargetPos(hPath, nX, nY);
                    PATH_SetType(hPath, 8);
                    PATH_SetDist((Object_1409E97E0*)hPath, 5);
                    PATH_CalculatePath(hPath, hUnit, 0, 1);
                }
                return 1;
            }
        }
        else
        {
            int nFrame = 0;
            if (sub_00000001403A8E10(ptGame->gameVersion, (int)(sub_00000001403A8EA0(hUnit))) == 78)
                nFrame = 8;
            UNITS_SetAnimationFrame(hUnit, nFrame);
            UNITS_SetFrameCount(hUnit, UNITS_GetFrameCount(hUnit) + 1);
        }
        return 1;
    }
    if (nFlags & 0x80)
    {
        SKILLS_SetFlags(hSkill, 0x101);
        PATH_SetMoveTestCollisionMask(hPath, 0);
        PATH_SetFootprintCollisionMask(hPath, 0);
        PATH_SetTargetPos(hPath, nX, nY);
        PATH_SetType(hPath, 9);
#line 649 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
        PATH_SetVelocity(hPath, SKILLS_GetBaseWalkVelocity(hUnit), (void*)__FILE__, __LINE__);
        PATH_CalculatePath(hPath, hUnit, 0, 1);
        return 1;
    }
    SKILLS_SetFlags(hSkill, 0);
    return 1;
}

// 0x0000000140E5DD10
int sub_0000000140E5DD10(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in5DD10* ptSkillsTxt = (const D2SkillsTxt_in5DD10*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
    if (!hSkill)
        return 0;
    int nFlags = SKILLS_GetFlags(hSkill);
    if (nFlags & 2)
    {
        SKILLS_SetFlags(hSkill, 0);
        UNITS_SetAnimationFrame(hUnit, sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(((int*)&ptSkillsTxt->dwCalc)[1]), nSkillId, nSkillLevel));
        return 1;
    }
    UNITS_SetAnimationFrame(hUnit, sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(((int*)&ptSkillsTxt->dwCalc)[0]), nSkillId, nSkillLevel));
    return 1;
}

// 0x0000000140E5DE40
int SKILLS_SrvSt48_SwarmMove(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    UNIT* pLocal1 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal1)
        return 0;
    D2DynamicPathStrc* pLocal2 = UnitGetPath(pArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg2);
    if (!pLocal3)
        return 0;
    PATH_SetNewDistance(pLocal2, 5);
    PATH_SetType(pLocal2, 2);
    PATH_CalculatePath(pLocal2, pArg2, 0, 1);
    if (!PATH_GetNumberOfPathPoints(pLocal2))
    {
        PATH_SetType(pLocal2, 1);
        PATH_CalculatePath(pLocal2, pArg2, 0, 1);
        if (!PATH_GetNumberOfPathPoints(pLocal2))
            return 0;
    }
    SKILLS_SetFlags(pLocal3, 1);
    return 1;
}

// 0x0000000140E5DF50
int SKILLS_SrvSt49_Nest_EvilHutSpawner(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg2);
    if (!pLocal2)
        return 0;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    int nMonster = sub_0000000140BF38C0(pArg2, 1, nArg3, nArg4, &nLocal3, &nLocal4, &nLocal5);
#line 756 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    D2SkillStrc* pLocal6 = pLocal2;
    pLocal6->nParam1 = nLocal4;
    pLocal6->n28 = nLocal5;
    pLocal6->n2C = nMonster;
    pLocal6->n30 = nLocal3;
    if (!pLocal6->quantity)
        pLocal6->quantity = 1;
    int nLocal7 = nLocal5;
    int nLocal8 = nLocal4;
    ROOM* pLocal9 = UnitGetRoom(pArg2);
    ROOM* pLocal10 = COLLISION_GetRoomBySubTileCoordinates(pLocal9, nLocal8, nLocal7);
    sub_0000000140A364D0(pLocal10, nLocal4, nLocal5, 1, 256);
    SUNIT_EndStun(pArg2, 1);
    EVENT_DeleteEvent(pArg1, pArg2, 1, 0);
    return 1;
}

// 0x0000000140E5E130
int SKILLS_SrvDo091_Nest_EvilHutSpawner(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in5E130* pLocal1 = (D2SkillsTxt_in5E130*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    D2SkillStrc_in5E130* pLocal2 = ((D2SkillStrc_in5E130*)UNITS_GetUsedSkill(pArg2));
    if (!pLocal2)
        return 0;
    EVENT_DeleteEvent(pArg1, pArg2, 1, 0);
    SUNIT_EndStun(pArg2, 0);
    D2SkillStrc_in5E130* pLocal3 = pLocal2;
    int nLocal4 = pLocal3->nParam1;
    int nLocal5 = pLocal3->n28;
    int nLocal6 = pLocal3->n2C;
    int nLocal7 = pLocal3->n30;
    unsigned int nNumSummons = pLocal3->quantity;
#line 810 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(nNumSummons > 0);
    ROOM* pLocal8 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(pArg2), nLocal4, nLocal5);
    if (!pLocal8 || nLocal4 == 0 || nLocal5 == 0)
        return 0;
    COLLISION_ResetMaskWithPattern(pLocal8, nLocal4, nLocal5, 1, (unsigned int)256);
    unsigned char nLocal9 = 1;
    for (unsigned int nLocal10 = 0; nLocal10 < nNumSummons; ++nLocal10)
    {
        int nLocal11 = nLocal10 + 1;
        UNIT* pLocal12 = (UNIT*)D2GAME_SpawnMonster(pArg1, pLocal8, nLocal4, nLocal5, (short)(unsigned short)nLocal6, nLocal7, nLocal11, 0);
        if (!pLocal12)
        {
            nLocal9 = 0;
            continue;
        }
        sub_00000001409F45B0(pLocal12, 1);
        sub_00000001409F4550(pLocal12, 1);
        if (pLocal1->nSumOverlay >= 0 && pLocal1->nSumOverlay < DataTablesGetNumOverlays(pArg1->gameVersion))
            UNITS_SetOverlay(pLocal12, (int)(pLocal1->nSumOverlay), 0);
        if (((bool(*)(void*))sub_00000001409F8CE0)(pArg2))
        {
            MONSTERREGION_RecordMonsterKill(&((void**)&pArg1->aptMonsterRegions)[0], pLocal12);
            sub_0000000140DE0A60((D2GameStrc*)((Object_140DE0A60*)pArg1), pArg2, pLocal12);
        }
        if ((*(Fn_140E5E130*)&pLocal3->p38))
            (*(Fn_140E5E130*)&pLocal3->p38)(pArg1, pLocal12);
    }
    return nLocal9;
}

// 0x0000000140E5E450
int SKILLS_SrvSt50_QuickStrike(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    D2DamageStrc tDamage = {};
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, 128);
    return 1;
}

// 0x0000000140E5E540
int SKILLS_SrvDo092_QuickStrike(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in5E540* pLocal1 = (D2SkillsTxt_in5E540*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    Drain(pArg1, pArg2, pLocal2, 0, true);
    SUNITDMG_FreeAttackerDefenderCombatList(pArg1, pArg2, pLocal2);
    int nLocal3 = pLocal1->awSrvMissile[0];
    if (nLocal3 < 0 && UnitGetType(pArg2) == 1)
        nLocal3 = sub_0000000140ADB7C0(pArg2, 1);
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    SKILLS_CreateMissileAtOffset(pArg1, nLocal3, pArg2, nArg3, nArg4, GetUnitCastId(pArg2), 0, 0, 0, 0, 1);
    return 1;
}

// 0x0000000140E5E6E0
int SKILLS_SrvDo093_GargoyleTrap(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in5E6E0* pLocal1 = (D2SkillsTxt_in5E6E0*)((const D2SkillsTxt_in5E6E0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3));
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->awSrvMissile[0];
#line 930 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    UNIT* pLocal3 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal3)
        return 0;
    int nLocal4 = UnitGetGameX(pLocal3);
    int nLocal5 = UnitGetGameY(pLocal3);
    int nLocal6 = UnitGetGameX(pArg2);
    int nLocal7 = UnitGetGameY(pArg2);
    int nLocal8 = nLocal4;
    int nLocal9 = nLocal5;
    int nLocal10 = 4;
    if (sub_000000014041DF40(nLocal4 - nLocal6) < sub_000000014041DF40(nLocal5 - nLocal7))
    {
        nLocal8 = nLocal6;
        while (nLocal10 > 0)
        {
            if (nLocal8 > nLocal4)
                --nLocal8;
            else if (nLocal8 < nLocal4)
                ++nLocal8;
            --nLocal10;
        }
    }
    else
    {
        nLocal9 = nLocal7;
        while (nLocal10 > 0)
        {
            if (nLocal9 > nLocal5)
                --nLocal9;
            else if (nLocal9 < nLocal5)
                ++nLocal9;
            --nLocal10;
        }
    }
    Object_14057F5D0_in5E6E0 tLocal11;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal11));
    memset(&tLocal11, 0, 152);
    tLocal11.n00 = 3;
    tLocal11.p08 = pArg2;
    tLocal11.n2C = nLocal8 - nLocal6;
    tLocal11.n30 = nLocal9 - nLocal7;
    tLocal11.n24 = nLocal6 + tLocal11.n2C / 6 - 1;
    tLocal11.n28 = nLocal7 + tLocal11.n30 / 6 - 1;
    tLocal11.n3C = nArg3;
    tLocal11.n40 = nArg4;
    tLocal11.n20 = nLocal2;
    MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal11));
    return 1;
}

// 0x0000000140E5EA00
int sub_0000000140E5EA00(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel)
{
    UNITS_SetUnitFlag04(pUnit, 0);
    sub_00000001409F47E0(pUnit, 0);
    sub_00000001409F4720(pUnit, 0);
    return 1;
}

// 0x0000000140E5EA50
int SKILLS_SrvDo094_Submerge(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel)
{
    int nFrameNo;
    int nFrameCount;
    UNITS_GetShiftedFrameMetrics(pUnit, &nFrameNo, &nFrameCount);
    if (nFrameNo <= 0)
    {
        UNITS_SetSequenceSpeed(pUnit, 0);
    }

    UnitClearActionFrame(pUnit);

    return 1;
}

// 0x0000000140E5EAB0
int sub_0000000140E5EAB0(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel)
{
    UNITS_SetUnitFlag04(pUnit, 1);
    sub_00000001409F47E0(pUnit, 1);
    sub_00000001409F4720(pUnit, 1);
    return 1;
}

// 0x0000000140E5EB10
int SKILLS_SrvSt53_MonInferno(Object_140E5EB10* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in5EB10* pLocal1 = (D2SkillsTxt_in5EB10*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg3);
    if (!pLocal1)
        return 0;
    D2SkillStrc_in5EB10* pLocal2 = ((D2SkillStrc_in5EB10*)UNITS_GetUsedSkill(pArg2));
    if (!pLocal2)
        return 0;
    D2SkillStrc_in5EB10* pLocal3 = pLocal2;
    int nLocal4 = sub_0000000140AE7590(pArg1->n106, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[1]), nArg3, nArg4);
    nLocal4 = nLocal4 < 1 ? 1 : nLocal4;
    pLocal3->nParam1 = pArg1->n170 + nLocal4;
    if (!StatsGetState(pArg2, 12))
        SKILLS_GetPassiveState(pArg2, 12, 1);
    return 1;
}

// 0x0000000140E5EC30
int SKILLS_SrvDo095_MonInferno(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in5EC30* ptSkill = (const D2SkillsTxt_in5EC30*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    D2SkillStrc_in5EC30* hSkill = ((D2SkillStrc_in5EC30*)UNITS_GetUsedSkill(hUnit));
    if (!hSkill)
        return 0;
    int nMissile = ptSkill->awSrvMissile[0];
#line 1224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    Record_1400C5F30* ptMissile = ((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, nMissile));
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 0x25;
    tMissile.p08 = hUnit;
    tMissile.n24 = UnitGetGameX(hUnit);
    tMissile.n28 = UnitGetGameY(hUnit);
    tMissile.n40 = nSkillLevel;
    tMissile.n20 = nMissile;
    tMissile.n38 = ptMissile->bC0 + ptMissile->bC1 * nSkillLevel / 8;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &tMissile.nDX, &tMissile.nDY))
    {
        SKILLS_ScheduleInfernoEndAnim(ptGame, hUnit);
        return 0;
    }
    UNIT* hMissile = MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
    if (!hMissile)
    {
        SKILLS_ScheduleInfernoEndAnim(ptGame, hUnit);
        return 0;
    }
    SKILLS_UpdateInfernoAnimationParameters((D2GameStrc*)((Object_140E634A0*)ptGame), hUnit, hMissile, nSkillId, nSkillLevel);
    sub_0000000140E5C1A0((D2SkillsTxt*)((Object_140E5C1A0_1*)ptSkill), hUnit);
    D2SkillStrc_in5EC30* ptSkillData = hSkill;
    int nEndFrame = ptSkillData->nParam1;
    if (ptGame->nFrame < nEndFrame && StatsGetState(hUnit, 12))
    {
        int nFrames = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[2]), nSkillId, nSkillLevel);
        nFrames = nFrames < 1 ? 1 : nFrames;
        EVENT_DeleteEvent(ptGame, hUnit, 1, 0);
        EVENT_DeleteEvent(ptGame, hUnit, 0, 0);
        EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 0, ptGame->nFrame + nFrames, 0, 0, 0);
    }
    else
    {
        SKILLS_ScheduleInfernoEndAnim(ptGame, hUnit);
    }
    return 1;
}

// 0x0000000140E5F040
int SKILLS_SrvDo152_DiabLight(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in5F040* ptSkill = (const D2SkillsTxt_in5F040*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    D2SkillStrc_in5F040* hSkill = ((D2SkillStrc_in5F040*)UNITS_GetUsedSkill(hUnit));
    if (!hSkill)
        return 0;
    D2SkillStrc_in5F040* ptSkillData = hSkill;
    int nMissile = ptSkill->awSrvMissile[0];
#line 1298 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    Record_1400C5F30* ptMissile = ((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, nMissile));
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 0x25;
    tMissile.p08 = hUnit;
    tMissile.n24 = UnitGetGameX(hUnit);
    tMissile.n28 = UnitGetGameY(hUnit);
    tMissile.n40 = nSkillLevel;
    tMissile.n20 = nMissile;
    tMissile.n38 = ptMissile->bC0 + ptMissile->bC1 * nSkillLevel / 8;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &tMissile.nDX, &tMissile.nDY))
    {
        SKILLS_ScheduleInfernoEndAnim(ptGame, hUnit);
        return 0;
    }
    UNIT* hMissile = MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
    if (!hMissile)
    {
        SKILLS_ScheduleInfernoEndAnim(ptGame, hUnit);
        return 0;
    }
    SKILLS_UpdateInfernoAnimationParameters((D2GameStrc*)((Object_140E634A0*)ptGame), hUnit, hMissile, nSkillId, nSkillLevel);
    sub_0000000140E5C1A0((D2SkillsTxt*)((Object_140E5C1A0_1*)ptSkill), hUnit);
    int nEndFrame = ptSkillData->nParam1;
    if (ptGame->nFrame < nEndFrame && StatsGetState(hUnit, 12))
    {
        int nFrames = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[2]), nSkillId, nSkillLevel);
        nFrames = nFrames < 1 ? 1 : nFrames;
        EVENT_DeleteEvent(ptGame, hUnit, 1, 0);
        EVENT_DeleteEvent(ptGame, hUnit, 0, 0);
        EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 0, ptGame->nFrame + nFrames, 0, 0, 0);
    }
    else
    {
        SKILLS_ScheduleInfernoEndAnim(ptGame, hUnit);
    }
    return 1;
}

// 0x0000000140E5F450
int SKILLS_SrvDo096_ZakarumHeal_Bestow(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in5F450* ptSkillsTxt = ((const D2SkillsTxt_in5F450*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    int nMaximum = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[1]), nSkillId, nSkillLevel);
    nMaximum = D2_MIN(D2_MAX(nMaximum, 0), 100);
    int nMinimum = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
    nMinimum = D2_MIN(D2_MAX(nMinimum, 0), nMaximum);
    int nPercent = sub_0000000140491100(UNITS_GetSeed(hUnit), nMaximum - nMinimum) + nMinimum;
    int nMaxLife = StatsGetCurrentMaxHP(hTarget);
    int nLife = StatsGetCurrentStat(hTarget, 6, 0);
#line 1380 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    nLife += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nMaxLife, nPercent, 100, __FILE__, __LINE__);
    nLife = D2_MIN(D2_MAX(nLife, 1), nMaxLife);
    STATLIST_SetUnitStat(hTarget, 6, nLife, 0);
    return 1;
}

// 0x0000000140E5F720
int sub_0000000140E5F720(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in5F720* ptSkill = ((const D2SkillsTxt_in5F720*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkill)
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    void* ptSkillInstance = SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, nSkillId, 0);
#line 1402 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(ptSkillInstance);
    if (!ptSkillInstance)
        return 0;
    int nPercent = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[0]), nSkillId, nSkillLevel);
    int nMaxLife = StatsGetCurrentMaxHP(hUnit);
    int nLife = StatsGetCurrentStat(hUnit, 6, 0);
#line 1411 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    int nHeal = D2_MIN(D2_MAX(((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nMaxLife, nPercent, 100, __FILE__, __LINE__), 1), nMaxLife);
    nLife = D2_MIN(D2_MAX(nLife, nHeal), nMaxLife);
    STATLIST_SetUnitStat(hUnit, 6, nLife, 0);
    return 1;
}

// 0x0000000140E5F9A0
int SKILLS_SrvDo097_Resurrect(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in5F9A0* pLocal1 = (D2SkillsTxt_in5F9A0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    if (!MONSTERS_IsDead(pLocal2) || sub_00000001409D2F70(pLocal2) || sub_00000001409D2F20(pLocal2))
        return 0;
    int nLocal3 = UnitGetGameX(pLocal2);
    int nLocal4 = UnitGetGameY(pLocal2);
    int nLocal5 = !UnitGetType(pLocal2) ? 0x1C09 : 0x3C01;
    ROOM* pLocal6 = UnitGetRoom(pLocal2);
    if (!pLocal6)
        return 0;
    int nLocal7 = PATH_GetUnitCollisionPattern(pLocal2);
    if (sub_0000000140A35850((Room_140263330*)pLocal6, nLocal3, nLocal4, nLocal7, nLocal5))
        return 0;
    PATH_SetPathTarget(UnitGetPath(pArg2), pLocal2);
    SKILLS_ResurrectUnit(pArg1, pLocal2);
    if (UnitGetType(pLocal2) == 1)
    {
        int nLocal8 = sub_0000000140EB2AA0((Object_140EB2AA0*)pArg1, pLocal2, 1);
        D2MonsterModeEvent tLocal9;
        MONSTERMODE_GetModeChangeInfo(pLocal2, nLocal8, &tLocal9);
        sub_0000000140EB2AA0((Object_140EB2AA0*)pArg1, pLocal2, 1);
        D2GAME_ModeChange(pArg1, &tLocal9, nLocal8 != 14 ? 1 : 0);
        if (((bool(*)(void*))sub_00000001409F8CE0)(pArg2))
        {
            MONSTERREGION_RecordMonsterKill(&((void**)&pArg1->aptMonsterRegions)[0], pLocal2);
            sub_0000000140DE0A60((D2GameStrc*)((Object_140DE0A60*)pArg1), pArg2, pLocal2);
        }
    }
    if (pLocal1->wTargetOverlay >= 0 && pLocal1->wTargetOverlay < DataTablesGetNumOverlays(pArg1->gameVersion))
        UNITS_SetOverlay(pLocal2, (int)(pLocal1->wTargetOverlay), 0);
    return 1;
}

// 0x0000000140E5FC60
int SKILLS_SrvDo098_MonTeleport(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = sub_00000001409F5770(pArg2);
    int nLocal2 = sub_00000001409F57A0(pArg2);
    ROOM* pLocal3 = UnitGetRoom(pArg2);
    ROOM* pLocal4 = COLLISION_GetRoomBySubTileCoordinates(pLocal3, nLocal1, nLocal2);
    if (!pLocal4)
    {
        UNIT* pLocal5 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
        if (pLocal5)
            pLocal4 = UnitGetRoom(pLocal5);
    }
    if (!PlayerTrackMovement_ValidateMove(pArg1, pArg2, pLocal4, nLocal1, nLocal2, 0, 0))
        return 0;
    sub_00000001409F5BD0(pArg2, 1);
    return 1;
}

// 0x0000000140E5FD50
int SKILLS_SrvDo099_PrimePoisonNova(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in5FD50* pLocal1 = (D2SkillsTxt_in5FD50*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->awSrvMissile[0];
#line 1585 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    Record_1400C5F30_in5FD50* pLocal3 = ((Record_1400C5F30_in5FD50*)DataTables_GetMissileTxt(pArg1->gameVersion, nLocal2));
    if (!pLocal3)
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    Object_14057F5D0_in5FD50 tLocal4;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal4));
    memset(&tLocal4, 0, 152);
    tLocal4.n00 = 31;
    tLocal4.p08 = pArg2;
    tLocal4.p10 = pArg2;
    tLocal4.n20 = nLocal2;
    tLocal4.n24 = UnitGetGameX(pArg2);
    tLocal4.n28 = UnitGetGameY(pArg2);
    tLocal4.n40 = nArg4;
    tLocal4.n44 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    tLocal4.n38 = pLocal3->an5C[0] << 6;
    int nLocal5 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[1]), nArg3, nArg4);
    nLocal5 = nLocal5 < 1 ? 1 : nLocal5;
    for (int nLocal6 = 0; nLocal6 < 16; nLocal6 += 2)
    {
        tLocal4.n2C = g_0000000145D6EED0[nLocal6];
        tLocal4.n30 = g_0000000145D6EF20[nLocal6];
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal4));
    }
    tLocal4.n38 = pLocal3->an5C[1] << 6;
    if (nLocal5 > 1)
    {
        for (int nLocal7 = 1; nLocal7 < 16; nLocal7 += nLocal5)
        {
            tLocal4.n2C = g_0000000145D6EED0[nLocal7];
            tLocal4.n30 = g_0000000145D6EF20[nLocal7];
            MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal4));
        }
    }
    return 1;
}

// 0x0000000140E600D0
int SKILLS_SrvDo100_DiabCold(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in600D0* ptSkillsTxt = (const D2SkillsTxt_in600D0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 1;
    D2DamageStrc tDamage = {};
    tDamage.wResultFlags |= 1;
    tDamage.wResultFlags |= ptSkillsTxt->wResultFlags;
    tDamage.dwHitFlags |= ptSkillsTxt->dwHitFlags;
    if (ptSkillsTxt->dwHitClass)
        tDamage.nHitClass = ptSkillsTxt->dwHitClass;
    tDamage.nFreezeLength = SKILLS_GetElementalLength(ptGame->gameVersion, hUnit, nSkillId, nSkillLevel, 1);
    D2GAME_RollElementalDamage(hUnit, (D2DamageStrc*)(&tDamage), nSkillId, nSkillLevel);
    SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 1, &tDamage);
    if (!StatsGetCurrentStat(hTarget, 6, 0))
        tDamage.wResultFlags |= 2;
    SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hTarget, &tDamage);
    if (ptSkillsTxt->wTargetOverlay > 0 && ptSkillsTxt->wTargetOverlay <= DataTablesGetNumOverlays(ptGame->gameVersion))
        UNITS_SetOverlay(hTarget, (int)(ptSkillsTxt->wTargetOverlay), 0);
    return 1;
}

// 0x0000000140E60360
int SKILLS_SrvDo101_FingerMageSpider(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in60360* pLocal1 = (D2SkillsTxt_in60360*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->awSrvMissile[0];
#line 1703 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(pArg1->gameVersion, nLocal2));
    if (!pLocal3)
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    Object_14057F5D0_in60360 tLocal4;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal4));
    memset(&tLocal4, 0, 152);
    tLocal4.n00 = 3;
    tLocal4.p08 = pArg2;
    tLocal4.p10 = pArg2;
    tLocal4.n20 = nLocal2;
    tLocal4.n24 = UnitGetGameX(pArg2);
    tLocal4.n28 = UnitGetGameY(pArg2);
    tLocal4.n3C = nArg3;
    tLocal4.n40 = nArg4;
    tLocal4.n44 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    UNIT* pLocal5 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (pLocal5)
    {
        int nLocal6 = UnitGetGameY(pLocal5);
        int nLocal7 = UnitGetGameX(pLocal5);
        D2DynamicPathStrc* pLocal8 = UnitGetPath(pArg2);
        PATH_SetDirectionToPoint(pLocal8, nLocal7, nLocal6, 0);
        int nLocal9 = UnitGetGameX(pLocal5);
        tLocal4.n2C = nLocal9 - UnitGetGameX(pArg2);
        int nLocal10 = UnitGetGameY(pLocal5);
        tLocal4.n30 = nLocal10 - UnitGetGameY(pArg2);
    }
    else
    {
        int nLocal11 = sub_00000001409F5770(pArg2);
        tLocal4.n2C = nLocal11 - UnitGetGameX(pArg2);
        int nLocal12 = sub_00000001409F57A0(pArg2);
        tLocal4.n30 = nLocal12 - UnitGetGameY(pArg2);
    }
    MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal4));
    return 1;
}

// 0x0000000140E606B0
int SKILLS_SrvDo102_DiabWall(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in606B0* ptSkill = (const D2SkillsTxt_in606B0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nMissile = ptSkill->awSrvMissile[0];
#line 1778 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    int nCount = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[0]), nSkillId, nSkillLevel);
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 0x21;
    tMissile.p08 = hUnit;
    tMissile.n24 = UnitGetGameX(hUnit);
    tMissile.n28 = UnitGetGameY(hUnit);
    tMissile.n40 = nSkillLevel;
    tMissile.n20 = nMissile;
    tMissile.n70 = 7;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &tMissile.nDX, &tMissile.nDY))
        return 0;
    for (int i = 0; i < nCount; ++i)
    {
        tMissile.n74 = i;
        MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
    }
    return 1;
}

// 0x0000000140E608F0
int SKILLS_SrvSt54_DiabRun(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg2);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    SKILLS_SetFlags(pLocal1, 0);
    D2SkillStrc* pLocal3 = pLocal1;
    pLocal3->n2C = UnitGetType(pLocal2);
    pLocal3->n30 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp", 0x72B);
    PATH_SetPathTarget(UnitGetPath(pArg2), nullptr);
    int nLocal4 = UnitGetGameY(pLocal2);
    int nLocal5 = UnitGetGameX(pLocal2);
    D2DynamicPathStrc* pLocal6 = UnitGetPath(pArg2);
    PATH_SetTargetPos(pLocal6, nLocal5, nLocal4);
    return 1;
}

// 0x0000000140E60A00
int SKILLS_SrvDo103_DiabRun(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in60A00* ptSkillsTxt = ((const D2SkillsTxt_in60A00*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkillsTxt)
        return 0;
    D2SkillStrc_in60A00* ptSkill = ((D2SkillStrc_in60A00*)UNITS_GetUsedSkill(hUnit));
    if (!ptSkill)
        return 0;
    int nFlags = SKILLS_GetFlags((D2SkillStrc*)ptSkill);
    if (nFlags & 2)
    {
        SKILLS_SetFlags((D2SkillStrc*)ptSkill, 0);
        UNITS_SetFrameCount(hUnit, ((int*)&ptSkillsTxt->dwParam)[0]);
        UNITS_SetAnimationFrame(hUnit, ((int*)&ptSkillsTxt->dwParam)[1]);
        return 1;
    }
    if (sub_00000001409FB8D0(hUnit, ((int*)&ptSkillsTxt->dwParam)[2]))
    {
        void* ptPath = UnitGetPath(hUnit);
        if (!ptPath)
            return 0;
        int nVelocity = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel) << 8;
        nVelocity = D2_MAX(nVelocity, 256);
        int nPercent = StatsGetCurrentStat(hUnit, 67, 0);
#line 1883 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
        nVelocity = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nVelocity, nPercent, 100, __FILE__, __LINE__);
#line 1884 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
        PATH_SetVelocity((D2DynamicPathStrc*)ptPath, nVelocity, (void*)__FILE__, __LINE__);
        PATH_SetType((D2DynamicPathStrc*)ptPath, 1);
        PATH_CalculatePath(ptPath, hUnit, 0, 1);
        SKILLS_SetFlags((D2SkillStrc*)ptSkill, 1);
        return 1;
    }
    if (sub_00000001409FB8D0(hUnit, ((int*)&ptSkillsTxt->dwParam)[3]))
    {
        UNITS_SetFrameCount(hUnit, ((int*)&ptSkillsTxt->dwParam)[4]);
        UNITS_SetAnimationFrame(hUnit, ((int*)&ptSkillsTxt->dwParam)[5]);
        return 1;
    }
    int nActionFrame = ((int(*)(UNIT*))UnitGetActionFrame)(hUnit);
    if (nActionFrame == 1)
    {
        D2SkillStrc_in60A00* ptTargetInfo = ptSkill;
        UNIT* hTarget = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ptGame), ptTargetInfo->n2C, ptTargetInfo->n30);
        if (!hTarget || !UNITS_IsInMeleeRange(hUnit, hTarget, 0, nullptr))
            return 1;
        UnitClearActionFrame(hUnit);
        D2DamageStrc tDamage = {};
        SKILLS_SetDamageResultFlagsFromSkill(ptGame, hUnit, hTarget, (const D2SkillsTxt*)ptSkillsTxt, nSkillId, nSkillLevel, &tDamage, 0);
        if (!(tDamage.wResultFlags & 1))
            return 1;
        tDamage.dwHitFlags = 32;
        tDamage.dwHitFlags |= ptSkillsTxt->dwHitFlags;
        if (ptSkillsTxt->dwHitClass)
            tDamage.nHitClass = ptSkillsTxt->dwHitClass;
        D2GAME_RollPhysicalDamage(hUnit, &tDamage, nSkillId, nSkillLevel);
        D2GAME_RollElementalDamage(hUnit, &tDamage, nSkillId, nSkillLevel);
        SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 1, &tDamage);
        if (StatsGetCurrentStat(hTarget, 6, 0) == 0)
            tDamage.wResultFlags |= 2;
        SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hTarget, &tDamage);
    }
    return 1;
}

// 0x0000000140E60F50
int SKILLS_SrvDo104_DiabPrison(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 0, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 1955 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
    {
        D2DynamicPathStrc* hPath = UnitGetPath(hUnit);
        if (!hPath)
            return 0;
        int nTargetType = sub_00000001409E9090(hPath);
        if (nTargetType != 2)
            return 0;
        UNIT* hObject = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ptGame), 2, sub_00000001409E9060(hPath));
        if (!hObject)
            return 0;
        hTarget = hObject;
    }
    if (!hTarget)
        return 0;
    ROOM* hRoom = UnitGetRoom(hTarget);
    if (!hRoom || DungeonTestRoomTown((Room*)hRoom))
        return 0;
    sub_0000000140CA4480(ptGame, UnitGetRoom(hTarget), 0, 0, hTarget, (short)nMonster, 0);
    return 1;
}

// 0x0000000140E61140
int SKILLS_SrvDo105_DesertTurret(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in61140* pLocal1 = (D2SkillsTxt_in61140*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->awSrvMissile[0];
#line 2010 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    int nLocal3;
    int nLocal4;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal4, &nLocal3))
        return 0;
    int nLocal5 = UnitGetGameX(pArg2);
    int nLocal6 = UnitGetGameY(pArg2);
    int nLocal7 = nLocal4 - nLocal5;
    int nLocal8 = nLocal3 - nLocal6;
    if (nLocal7 == 0 && nLocal8 == 0)
        return 0;
    int nLocal9 = 2;
    int nLocal10 = 0;
    int nLocal11 = 0;
    if (nLocal7 < 0 && nLocal8 < 0)
    {
        nLocal10 = nLocal9;
        nLocal11 = -nLocal9;
    }
    else if (nLocal7 == 0 && nLocal8 < 0)
        nLocal10 = nLocal9;
    else if (nLocal7 > 0 && nLocal8 < 0)
    {
        nLocal10 = nLocal9;
        nLocal11 = nLocal9;
    }
    else if (nLocal7 > 0 && nLocal8 == 0)
        nLocal11 = nLocal9;
    else if (nLocal7 > 0 && nLocal8 > 0)
    {
        nLocal10 = -nLocal9;
        nLocal11 = nLocal9;
    }
    else if (nLocal7 == 0 && nLocal8 > 0)
        nLocal10 = -nLocal9;
    else if (nLocal7 < 0 && nLocal8 > 0)
    {
        nLocal10 = -nLocal9;
        nLocal11 = -nLocal9;
    }
    else if (nLocal7 < 0 && nLocal8 == 0)
        nLocal11 = -nLocal9;
    int nLocal12 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    nLocal7 -= nLocal10 * (nLocal12 / 2);
    nLocal8 -= nLocal11 * (nLocal12 / 2);
    Object_14057F5D0_in61140 tLocal13;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal13));
    memset(&tLocal13, 0, 152);
    tLocal13.n00 = 3;
    for (int nLocal14 = 0; nLocal14 < nLocal12; ++nLocal14)
    {
        tLocal13.p08 = pArg2;
        tLocal13.n2C = nLocal7;
        tLocal13.n30 = nLocal8;
        tLocal13.n24 = nLocal5 + nLocal7 / 6;
        tLocal13.n28 = nLocal6 + nLocal7 / 6;
        tLocal13.n40 = nArg4;
        tLocal13.n20 = nLocal2;
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal13));
        nLocal7 += nLocal10;
        nLocal8 += nLocal11;
    }
    return 1;
}

// 0x0000000140E61560
int SKILLS_SrvDo106_ArcaneTower(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in61560* pLocal1 = (D2SkillsTxt_in61560*)((const D2SkillsTxt_in61560*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3));
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->awSrvMissile[0];
#line 2115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    UNIT* pLocal3 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal3)
        return 0;
    int nLocal4 = sub_0000000140B01F60(pArg1->gameVersion, nLocal2, nArg4);
    sub_0000000140BF3390(pArg1, pArg2, pArg2, nLocal2, nArg3, nArg4, GetUnitCastId(pArg2), nLocal4);
    return 1;
}

// 0x0000000140E616D0
int SKILLS_SrvSt55_Mosquito(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in616D0* pLocal1 = (D2SkillsTxt_in616D0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    D2SkillStrc_in616D0* pLocal2 = ((D2SkillStrc_in616D0*)UNITS_GetUsedSkill(pArg2));
    if (!pLocal2)
        return 0;
    UNIT* pLocal3 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal3)
        return 0;
    D2SeedStrc tLocal4;
    D2SeedStrc* pLocal5 = &tLocal4;
    sub_0000000140A3EBC0(pLocal5);
    int nLocal6 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp", 0x873);
    sub_0000000140A3EC10(pLocal5, nLocal6 + UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp", 0x873));
    int nLocal7 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    int nLocal8 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[1]), nArg3, nArg4);
    int nLocal9 = sub_0000000140491100(pLocal5, nLocal8 - nLocal7) + nLocal7;
    nLocal9 = nLocal9 < 1 ? 1 : nLocal9;
    D2SkillStrc_in616D0* pLocal10 = pLocal2;
    pLocal10->nParam1 = nLocal9;
    pLocal10->n2C = UnitGetType(pLocal3);
    pLocal10->n30 = UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp", 0x87D);
    return 1;
}

// 0x0000000140E61910
int SKILLS_SrvDo107_Mosquito(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in61910* ptSkillsTxt = ((const D2SkillsTxt_in61910*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkillsTxt)
        return 0;
    void* hSkill = ((D2SkillStrc_in61910*)UNITS_GetUsedSkill(hUnit));
    if (!hSkill)
        return 0;
    D2SkillStrc_in61910* ptSkill = (D2SkillStrc_in61910*)hSkill;
    UNIT* hTarget = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ptGame), ptSkill->n2C, ptSkill->n30);
    if (!hTarget)
        return 0;
    if (!UNITS_IsInMeleeRange(hUnit, hTarget, 0, nullptr))
        return 0;
    int nBites = ptSkill->nParam1;
    D2DamageStrc tDamage = {};
    D2SeedStrc* ptSeed = UNITS_GetSeed(hUnit);
    if (!ptSeed)
        return 0;
    int nMinimum = SKILLS_GetMinPhysDamage(ptGame->gameVersion, hUnit, nSkillId, nSkillLevel, 1) >> 8;
    int nMaximum = SKILLS_GetMaxPhysDamage(ptGame->gameVersion, hUnit, nSkillId, nSkillLevel, 1) >> 8;
    D2GAME_RollPhysicalDamage(hUnit, &tDamage, nSkillId, nSkillLevel);
    D2GAME_RollElementalDamage(hUnit, &tDamage, nSkillId, nSkillLevel);
    tDamage.nPoisonDamage = (sub_0000000140491100(ptSeed, nMaximum - nMinimum) + nMinimum) << 1;
    tDamage.nPoisonLength = SKILLS_GetElementalLength(ptGame->gameVersion, hUnit, nSkillId, nSkillLevel, 1);
    tDamage.nManaLeech = (sub_0000000140491100(ptSeed, nMaximum - nMinimum) + nMinimum) << 8;
    tDamage.nStaminaLeech = (sub_0000000140491100(ptSeed, nMaximum - nMinimum) + nMinimum) << 8;
    tDamage.wResultFlags = 1;
    int nPercent = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[2]), nSkillId, nSkillLevel);
#line 2230 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    int nLife = StatsGetCurrentStat(hUnit, 6, 0) + ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(tDamage.nPhysicalDamage, nPercent, 100, __FILE__, __LINE__);
    int nMaxLife = StatsGetCurrentMaxHP(hUnit);
    nLife = D2_MIN(nLife, nMaxLife);
    STATLIST_SetUnitStat(hUnit, 6, nLife, 0);
    SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 1, &tDamage);
    if (StatsGetCurrentStat(hTarget, 6, 0) == 0)
        tDamage.wResultFlags |= 2;
    SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hTarget, &tDamage);
    --nBites;
    if (nBites <= 0)
        return 1;
    ptSkill->nParam1 = nBites;
    UNITS_SetAnimationFrame(hUnit, ptSkillsTxt->dwParam[0]);
    UNITS_SetFrameCount(hUnit, UNITS_GetFrameCount(hUnit) + 1);
    return 1;
}

// 0x0000000140E61E00
int SKILLS_ConsumeCorpse(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in61E00* ptSkillsTxt = ((const D2SkillsTxt_in61E00*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    if (UnitGetType(hTarget) != 1 || MonsterIsHireable(hTarget))
        return 0;
    if (UnitGetMode(hTarget) != 12)
        return 0;
    int nCorpseLife = StatsGetCurrentMaxHP(hTarget);
    SKILLS_ClearMonsterMinionOwnership(hTarget);
#line 2286 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    int nCorpseId = UnitGetIdEx(hTarget, __FILE__, __LINE__);
    ROOM* hRoom = UnitGetRoom(hTarget);
    DUNGEON_AllocDrlgDelete(hRoom, 1, nCorpseId);
    GameFreeUnit(ptGame, (D2UnitStrc*)hTarget);
    int nLife = StatsGetCurrentStat(hUnit, 6, 0);
    int nMaxLife = StatsGetCurrentMaxHP(hUnit);
    if (nCorpseLife <= 0)
        return 1;
    int nPercent = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
#line 2297 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    nLife += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nCorpseLife, nPercent, 100, __FILE__, __LINE__);
    nLife = D2_MIN(D2_MAX(nLife, 1), nMaxLife);
    STATLIST_SetUnitStat(hUnit, 6, nLife, 0);
    return 1;
}

// 0x0000000140E62050
int sub_0000000140E62050(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in62050* pLocal1 = (D2SkillsTxt_in62050*)((const D2SkillsTxt_in62050*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3));
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = pLocal1->awSrvMissile[0];
#line 2366 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    bool bLocal4 = ((bool(*)(void*, unsigned char))sub_00000001405F7F20)(pArg2, 10);
    nLocal3 += bLocal4;
#line 2373 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT_TEXT(nLocal3 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal3 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    Record_1400C5F30* pLocal5 = ((Record_1400C5F30*)DataTables_GetMissileTxt(pArg1->gameVersion, nLocal3));
    if (!pLocal5)
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    if (((unsigned char*)&pLocal1->anFlags)[0] & gdwBitMasks[1])
        SKILLS_CreateMissileFromOrigin(pArg1, nLocal3, pArg2, nArg3, nArg4, GetUnitCastId(pArg2), 0, 0, 0, 0, 0);
    else
        SKILLS_CreateMissileAtOffset(pArg1, nLocal3, pArg2, nArg3, nArg4, GetUnitCastId(pArg2), 0, 0, 0, 0, 0);
    return 1;
}

// 0x0000000140E62320
int SKILLS_SrvDo149_NecromageMissile(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in62320* pLocal1 = (D2SkillsTxt_in62320*)((const D2SkillsTxt_in62320*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3));
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = pLocal1->awSrvMissile[0];
#line 2415 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    bool bLocal4 = ((bool(*)(void*, unsigned char))sub_00000001405F7F20)(pArg2, 11);
    nLocal3 += bLocal4;
#line 2422 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT_TEXT(nLocal3 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal3 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    Record_1400C5F30* pLocal5 = ((Record_1400C5F30*)DataTables_GetMissileTxt(pArg1->gameVersion, nLocal3));
    if (!pLocal5)
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    if (((unsigned char*)&pLocal1->anFlags)[0] & gdwBitMasks[1])
        SKILLS_CreateMissileFromOrigin(pArg1, nLocal3, pArg2, nArg3, nArg4, GetUnitCastId(pArg2), 0, 0, 0, 0, 0);
    else
        SKILLS_CreateMissileAtOffset(pArg1, nLocal3, pArg2, nArg3, nArg4, GetUnitCastId(pArg2), 0, 0, 0, 0, 0);
    return 1;
}

// 0x0000000140E625F0
int SKILLS_SrvDo110_Hireable_RogueMissile(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in625F0* pLocal1 = (D2SkillsTxt_in625F0*)((const D2SkillsTxt_in625F0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3));
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    int nLocal3 = sub_00000001409D9CC0(pArg2, &nArg4);
    if (nLocal3 == 0 || nLocal3 == 31)
    {
        nLocal3 = pLocal1->awSrvMissile[0];
#line 2470 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
        D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
        if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
            return 0;
        Record_1400C5F30* pLocal4 = ((Record_1400C5F30*)DataTables_GetMissileTxt(pArg1->gameVersion, nLocal3));
        if (!pLocal4)
            return 0;
        if (((unsigned char*)&pLocal1->anFlags)[0] & gdwBitMasks[1])
        {
            int nLocal5 = GetUnitCastId(pArg2);
            int nLocal6 = nArg4;
            SKILLS_CreateMissileFromOrigin(pArg1, nLocal3, pArg2, nArg3, nLocal6, nLocal5, 0, 0, 0, 0, 0);
        }
        else
        {
            int nLocal7 = GetUnitCastId(pArg2);
            int nLocal8 = nArg4;
            SKILLS_CreateMissileAtOffset(pArg1, nLocal3, pArg2, nArg3, nLocal8, nLocal7, 0, 0, 0, 0, 0);
        }
    }
    else
    {
        Record_1400C5F30* pLocal9 = ((Record_1400C5F30*)DataTables_GetMissileTxt(pArg1->gameVersion, nLocal3));
        if (!pLocal9)
            return 0;
        int nLocal10 = GetUnitCastId(pArg2);
        int nLocal11 = nArg4;
        SKILLS_CreateMissileAtOffset(pArg1, nLocal3, pArg2, nArg3, nLocal11, nLocal10, 0, 0, 0, 0, 0);
    }
    return 1;
}

// 0x0000000140E62940
int SKILLS_SrvDo111_FetishAura(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    int nX;
    int nY;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    const D2SkillsTxt_in62940* ptSkillsTxt = (const D2SkillsTxt_in62940*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    int nRange = ptSkillsTxt->dwParam[3] + nSkillLevel * 2;
    UnitList* ptList = (UnitList*)SKILLS_AllocUnitSearch(ptGame, hUnit, nRange, nX, nY);
    for (UNIT* hFound : *ptList)
    {
        if (sub_0000000140C9D9E0(ptGame, hUnit, hFound))
            continue;
#line 2751 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
        switch ((unsigned int)UnitGetClassEx(hFound, __FILE__, __LINE__))
        {
        case 141:
        case 142:
        case 143:
        case 144:
        case 145:
        case 396:
        case 397:
        case 398:
        case 399:
        case 400:
            break;
        default:
            continue;
        }
        if (sub_0000000140E30C70(ptGame, hUnit, hFound))
            sub_0000000140BF0D40(hUnit, hFound, nSkillId, nSkillLevel, 68, 25, nullptr);
    }
    SKILLS_FreeUnitSearch(ptGame, ptList);
    return 1;
}

// 0x0000000140E62BA0
int sub_0000000140E62BA0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    int nCurse = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hUnit)), 5);
    nSkillId = g_0000000145D6F008[nCurse];
    const D2SkillsTxt_in62BA0* ptSkill = (const D2SkillsTxt_in62BA0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraRangeCalc), nSkillId, nSkillLevel);
    int nLength = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraLenCalc), nSkillId, nSkillLevel);
    D2CurseAreaStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.ptGame = ptGame;
    tCurse.hUnit = hUnit;
    tCurse.n10 = 0;
    tCurse.nSkillId = nSkillId;
    tCurse.nSkillLevel = nSkillLevel;
    tCurse.nLength = nLength;
    tCurse.n14 = 0;
    tCurse.nState = ptSkill->wAuraTargetState;
    for (int i = 0; i < 6; ++i)
    {
        tCurse.anStat[i] = -1;
        tCurse.anValue[i] = 0;
    }
    switch (nCurse)
    {
    case 0:
        tCurse.anStat[0] = 36;
        tCurse.anValue[0] = -100;
        break;
    case 1:
        tCurse.anStat[0] = 25;
        tCurse.anValue[0] = -50;
        break;
    case 2:
        tCurse.an60[0] = 1;
        tCurse.an68[0] = 5;
        tCurse.an60[1] = 2;
        tCurse.an68[1] = 5;
        break;
    case 3:
        tCurse.n14 = 1;
        tCurse.anStat[0] = 67;
        tCurse.anValue[0] = ((int*)&ptSkill->dwParam)[6];
        tCurse.anStat[1] = 25;
        tCurse.anValue[1] = -50;
        tCurse.anStat[2] = 36;
        tCurse.anValue[2] = -50;
        tCurse.anStat[3] = 68;
        tCurse.anValue[3] = ((int*)&ptSkill->dwParam)[6];
        break;
    default:
    {
        int nResist = sub_00000001409D94A0(ptGame->gameVersion, nSkillLevel, nSkillId);
        tCurse.anStat[0] = 37;
        tCurse.anValue[0] = -nResist;
        tCurse.anStat[1] = 39;
        tCurse.anValue[1] = -nResist;
        tCurse.anStat[2] = 41;
        tCurse.anValue[2] = -nResist;
        tCurse.anStat[3] = 43;
        tCurse.anValue[3] = -nResist;
        tCurse.anStat[4] = 45;
        tCurse.anValue[4] = -nResist;
        break;
    }
    }
    return ((int(*)(D2GameStrc*, unsigned int, UNIT*, int, void*, void*))sub_0000000140BF6D90)(ptGame, 3, hUnit, nRange, (void*)((int(*)(void*, void*))sub_0000000140E2B430), &tCurse);
}

// 0x0000000140E630B0
int sub_0000000140E630B0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNITS_SetUnitFlag40(hUnit, 1);
    const D2SkillsTxt_in630B0* ptSkill = (const D2SkillsTxt_in630B0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nMissile = SKILLS_GetProgressiveSkillMissileId(hUnit, nSkillId);
#line 2624 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    int nCount = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[0]), nSkillId, nSkillLevel);
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 3;
    tMissile.p08 = hUnit;
    tMissile.n24 = UnitGetGameX(hUnit);
    tMissile.n28 = UnitGetGameY(hUnit);
    tMissile.n3C = nSkillId;
    tMissile.n40 = nSkillLevel;
    tMissile.n20 = nMissile;
    tMissile.n70 = 6;
    SKILLS_CreateMissilePattern(ptGame, nCount, (MissileParams*)(&tMissile));
    return 1;
}

// 0x0000000140E632B0
int SKILLS_ResurrectUnit(D2GameStrc* ptGame, UNIT* hUnit)
{
    ROOM* hRoom = UnitGetRoom(hUnit);
    if (!hRoom)
        return 0;
    int nMaxLife = StatsGetCurrentStat(hUnit, 7, 0);
    STATLIST_SetUnitStat(hUnit, 6, nMaxLife, 0);
    sub_00000001409F4720(hUnit, 1);
    UNITS_SetUnitFlag04(hUnit, 1);
    sub_00000001409F47E0(hUnit, 1);
    if (UnitGetType(hUnit) == 1)
    {
        sub_00000001409F45B0(hUnit, 1);
        sub_00000001409F4550(hUnit, 1);
        MONSTER_UpdateAiCallbackEvent(ptGame, hUnit, 0);
        MONSTERREGION_UndoMonsterKill(&((void**)&ptGame->aptMonsterRegions)[0], hUnit);
        sub_0000000140D9D600(ptGame, hUnit, hRoom, 0);
        PATH_SetFootprintCollisionMask(UnitGetPath(hUnit), 0x100);
        sub_00000001409E82A0(hUnit);
        int nSize = PATH_GetUnitCollisionPattern(hUnit);
        int nY = UnitGetGameY(hUnit);
        int nX = UnitGetGameX(hUnit);
        sub_0000000140A364D0(hRoom, nX, nY, nSize, 0x100);
    }
    else
    {
        PATH_SetFootprintCollisionMask(UnitGetPath(hUnit), 0x80);
        sub_00000001409E82A0(hUnit);
        int nSize = PATH_GetUnitCollisionPattern(hUnit);
        int nY = UnitGetGameY(hUnit);
        int nX = UnitGetGameX(hUnit);
        sub_0000000140A364D0(hRoom, nX, nY, nSize, 0x80);
    }
    return 1;
}

// 0x0000000140E634A0
static int SKILLS_UpdateInfernoAnimationParameters(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5)
{
    D2SkillsTxt_in634A0* pLocal1 = (D2SkillsTxt_in634A0*)((const D2SkillsTxt_in634A0*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg2), nArg4));
    if (!pLocal1)
        return 0;
    int nLocal2 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp", 0x44E);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg2);
    Record_1400C5F30_in634A0* pLocal4 = ((Record_1400C5F30_in634A0*)DataTables_GetMissileTxt(nLocal3, nLocal2));
    if (!pLocal4)
        return 0;
    int nRange = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg4, nArg5);
    if (nRange <= 0)
        nRange = pLocal4->an5C[1] + nArg5 - 1;
#line 1115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(nRange > 0 && nRange < 0xff);
    nRange = (nRange > 1 ? nRange : 1) < 255 ? nRange > 1 ? nRange : 1 : 255;
    PATH_SetNewDistance(UnitGetPath(pArg3), (unsigned char)nRange);
    if (Byte(pArg1->gameVersion) == Byte(3))
    {
        int nLocal5 = MISSILE_GetTotalFrames(pArg3);
        int nLocal6 = sub_0000000140AF15F0(pArg3);
        nLocal6 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal6, nRange, nLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp", 0x472);
        sub_0000000140AF1490(pArg3, nLocal6);
    }
    int nLocal7 = (pLocal4->n1A0 << 8) / nRange;
    sub_00000001409F9A70(pArg3, nLocal7);
    MISSILE_SetTotalFrames(pArg3, nRange);
    MISSILE_SetCurrentFrame(pArg3, nRange);
    return 1;
}

// 0x0000000140E63720
static int SKILLS_ScheduleInfernoEndAnim(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = 11;
    if (UnitGetType(pArg2) == 1)
    {
        int nLocal2 = UnitGetClassEx(pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"), 0x489);
        unsigned char nLocal3 = pArg1->gameVersion;
        Object_140E63720* pLocal4 = (Object_140E63720*)((void*)sub_00000001403A83B0(nLocal3, nLocal2));
        if (pLocal4)
            nLocal1 = pLocal4->n108;
    }
    EVENT_DeleteEvent(pArg1, pArg2, 0, 0);
    EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 1, pArg1->nFrame + nLocal1, 0, 0, 0);
    return 1;
}

// 0x0000000140E63800
int sub_0000000140E63800(UNIT* pArg1)
{
    UNIT* pLocal1 = pArg1;
    if (DATATBLS_GetMonSeqTxtRecordFromUnit((UNIT const*)pArg1))
    {
        int nLocal2 = (int)DATATBLS_GetSeqFramePointsCount((UNIT const*)pArg1) >> 8;
        int nLocal3 = UnitGetSeqCurrentFrame(pArg1);
        for (int nLocal4 = nLocal3 + 1; nLocal4 < nLocal2; ++nLocal4)
        {
            int nLocal5;
            DATATBLS_GetSequenceEvent(pLocal1->hAnimSequence, nLocal3 << 8, &nLocal5);
            if (nLocal5 != 0)
                return nLocal5;
        }
    }
    else
    {
        unsigned int nLocal6 = pLocal1->dwFrameCountPrecise >> 8;
        int nLocal7 = pLocal1->nSeqCurrentFramePrecise >> 8;
        Object_140E63800* pLocal8 = (Object_140E63800*)sub_00000001409F6000(pArg1);
#line 2330 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
        D2_ASSERT_TEXT(nLocal6 <= pLocal8->n08, "(DWORD)nLength <= pctAnimInfo->dwFrames");
        if (nLocal6 > pLocal8->n08)
            return 0;
        for (int nLocal9 = nLocal7 + 1; nLocal9 < (int)nLocal6; ++nLocal9)
        {
            if (pLocal8->an10[nLocal7])
                return pLocal8->an10[nLocal7];
        }
    }
    return 0;
}

