// Source/D2Game/Skills/SkilPal.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 29 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2R/Game.h"
#include "D2Game/Damage.h"
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Game/SkillsPrivate.h"

#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))

struct D2AnimSeqTxt;
struct D2AuraCallbackStrc;
struct D2AuraCallbackStrc_in3BCD0;
struct D2AuraHitStrc;
struct D2AuraPulseStrc;
struct D2CharStatsTxt;
struct D2ClientGlobalsStrc;
struct D2CurseStrc;
struct D2DynamicPathStrc;
struct D2GameStrc_in3BCD0;
struct D2HolyFreezeStrc;
struct D2InventoryStrc;
struct D2ItemStatCostTxt;
struct D2ItemsTxt;
struct D2MissileStrc;
struct D2MonStatsTxt;
struct D2SeqFrameStrc;
struct D2SkillStrc;
struct D2SkillStrc_in37610;
struct D2SkillStrc_in37B30;
struct D2SkillStrc_in384B0;
struct D2SkillsTxt_in35B20;
struct D2SkillsTxt_in35E90;
struct D2SkillsTxt_in361D0;
struct D2SkillsTxt_in36870;
struct D2SkillsTxt_in36EA0;
struct D2SkillsTxt_in37610;
struct D2SkillsTxt_in37B30;
struct D2SkillsTxt_in384B0;
struct D2SkillsTxt_in38DC0;
struct D2SkillsTxt_in395A0;
struct D2SkillsTxt_in39790;
struct D2SkillsTxt_in39F00;
struct D2SkillsTxt_in3B090;
struct D2SkillsTxt_in3BB00;
struct D2StatListStrc;
struct D2UnitLevelSettingsStrc;
struct D2UnitStrc;
struct Game;
struct MissileParams;
struct Object_1401B5340;
struct Object_14057F5D0_in395A0;
struct Object_1409147C0;
struct Object_140914850;
struct Object_1409148F0;
struct Object_140914910;
struct Object_140914940;
struct Object_140914A40;
struct Object_140915950;
struct Object_1409176B0;
struct Object_1409E9D90;
struct Object_140C1E5D0;
struct Object_140C9ED20;
struct Object_140E3BB00;
struct Object_140E7F4E0;
struct Room;
struct StatList;
struct Unit;

enum class DataSet : unsigned char
{
    Classic = 0,
    Expansion = 1
};
enum
{
    AREA_DAMAGE_BONUS_MIN_RADIUS_SQ = 5,
};

typedef int (*AuraCallback)(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit);
struct D2AuraCallbackStrc
{
    D2GameStrc* pGame;                      // 0x00
    UNIT* pOwner;                           // 0x08
    int nCount;                             // 0x10
    void* pArgs;                            // 0x18
};
struct D2AuraCallbackStrc_in3BCD0
{
    D2GameStrc_in3BCD0* pGame;                      // 0x00
    UNIT* pOwner;                           // 0x08
    int nCount;                             // 0x10
    void* pArgs;                            // 0x18
};
struct D2AuraHitStrc
{
    int nSkillId;                           // 0x00
    int nSkillLevel;                        // 0x04
    int nCastId;                            // 0x08
    int nHits;                              // 0x0C
};
struct D2AuraPulseStrc
{
    int nState;                             // 0x00
    int nSkillId;                           // 0x04
    int nSkillLevel;                        // 0x08
    int nCastId;                            // 0x0C
    int nLength;                            // 0x10
    int anStat[14];                         // 0x14
    int anValue[14];                        // 0x4C
    int nApplied;                           // 0x84
    void* hStatList;                        // 0x88
    int n90;                                // 0x90
    void* pfnRemove;                        // 0x98
};
struct D2CharStatsTxt
{
    char _unk0x00[0x3C];
    unsigned char n3C;                      // 0x3C
    unsigned char nRunSpeed;                // 0x3D
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0xEEC];
    unsigned char nEEC;                     // 0xEEC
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
struct D2GameStrc_in3BCD0
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2HolyFreezeStrc
{
    int nState;                             // 0x00
    int nSkillId;                           // 0x04
    int nSkillLevel;                        // 0x08
    int nCastId;                            // 0x0C
    int nLength;                            // 0x10
    int anStat[6];                          // 0x14
    int anValue[6];                         // 0x2C
    int nApplied;                           // 0x44
    int n48;                                // 0x48
    int bHasStats;                          // 0x4C
    D2DamageStrc* ptDamage;                 // 0x50
};
struct D2ItemStatCostTxt
{
    int _unk0x00;
    unsigned char anFlags[4];               // 0x04
    char _unk0x08[0x26];
    unsigned short wMaxStat;                // 0x2E
    char _unk0x30[0x14];
    short awItemEvent[2];                   // 0x44
    short awItemEventFunc[2];               // 0x48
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
struct D2SeqFrameStrc
{
    char _unk0x00[0x5];
    unsigned char nEvent;                   // 0x05
};
struct D2SkillStrc_in37610
{
    D2SkillsTxt_in37610* pSkillsTxt;                // 0x00
    D2SkillStrc_in37610* pNextSkill;                // 0x08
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
struct D2SkillStrc_in37B30
{
    D2SkillsTxt_in37B30* pSkillsTxt;                // 0x00
    D2SkillStrc_in37B30* pNextSkill;                // 0x08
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
struct D2SkillStrc_in384B0
{
    D2SkillsTxt_in384B0* pSkillsTxt;                // 0x00
    D2SkillStrc_in384B0* pNextSkill;                // 0x08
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
struct D2SkillsTxt_in35B20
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
struct D2SkillsTxt_in35E90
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
struct D2SkillsTxt_in361D0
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
struct D2SkillsTxt_in36870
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
struct D2SkillsTxt_in36EA0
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
struct D2SkillsTxt_in37610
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
struct D2SkillsTxt_in37B30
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
struct D2SkillsTxt_in384B0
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
struct D2SkillsTxt_in38DC0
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
struct D2SkillsTxt_in395A0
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
struct D2SkillsTxt_in39790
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
struct D2SkillsTxt_in39F00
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
struct D2SkillsTxt_in3B090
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
struct D2SkillsTxt_in3BB00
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
struct D2UnitLevelSettingsStrc
{
    unsigned char nDifficulty = 0;          // 0x00
    DataSet nDataSet = DataSet::Classic;    // 0x01
    int nField04 = 0;                       // 0x04
    GameType nField08 = GameType::Local;    // 0x08
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};
struct Object_14057F5D0_in395A0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x5C];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440


void sub_0000000140BF3D20(D2GameStrc* ptGame, UNIT* hUnit, AuraCallback pfnCallback, void* pArgs);   // 0x0000000140BF3D20
// iblis: differs the caller's types

static void sub_0000000140E3A3A0(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList);
static int sub_0000000140E3A410(Game* pArg1, UNIT* pArg2, int nArg3);
static int sub_0000000140E3A5A0(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit);
static int sub_0000000140E3AFE0(UNIT* pArg1);
static int sub_0000000140E3B360(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit);
static UNIT* sub_0000000140E3B570(D2GameStrc* ptGame, UNIT* hUnit, int nIgnoredId);
static int sub_0000000140E3B660(UNIT* pArg1);
static int sub_0000000140E3B7E0(unsigned char nArg1, UNIT* pArg2, int nArg3, D2StatListStrc* pArg4);
static int SKILLS_CanConvertTarget(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5, void* pArg6, int nArg7);
static void SKILLS_CurseStateCallback_HolyFreeze(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList);
static int SKILLS_AuraCallback_HolyFreeze(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit);
static int sub_0000000140E3C000(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit);


// 0x0000000140E35B20
int SKILLS_SrvSt29_Sacrifice(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in35B20* ptSkillsTxt = (const D2SkillsTxt_in35B20*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 1;
    D2DamageStrc tDamage = {};
    tDamage.wResultFlags = ((short(*)(D2GameStrc*, UNIT*, UNIT*, int, bool, int))SUNITDMG_GetResultFlags)(ptGame, hUnit, hTarget, SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel), ptSkillsTxt->anFlags[5] & gdwBitMasks[0] ? true : false, 0);
    if (tDamage.wResultFlags & 1)
    {
        int nPercent = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
        tDamage.nPhysicalDamage = SUNITDMG_ApplyDamageBonuses(hUnit, 1, nullptr, 0, 0, nPercent, 0, ptSkillsTxt->nSrcDamage);
        if (ptSkillsTxt->n284 > 0)
        {
            tDamage.nConversionPct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[3]), nSkillId, nSkillLevel);
            if (tDamage.nConversionPct > 0)
                tDamage.nConversionType = ptSkillsTxt->n284;
        }
        D2GAME_RollElementalDamage(hUnit, (D2DamageStrc*)(&tDamage), nSkillId, nSkillLevel);
        tDamage.dwHitFlags = 1;
        tDamage.wResultFlags |= ptSkillsTxt->wResultFlags;
        tDamage.dwHitFlags |= (*(int*)&ptSkillsTxt->dwHitFlags);
    }
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, 128);
    return 1;
}

// 0x0000000140E35E90
int SKILLS_SrvDo064_Sacrifice(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in35E90* ptSkillsTxt = ((const D2SkillsTxt_in35E90*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    D2DamageStrc* ptDone = SUNITDMG_GetDamageFromUnits(hUnit, hTarget);
    if (!ptDone)
        return 1;
    D2DamageStrc tDamage = {};
    tDamage.dwHitFlags |= 0x1000;
    int nDamage = D2_MIN(StatsGetCurrentStat(hTarget, 6, 0), ptDone->nPhysicalDamage);
    int nPercent = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[1]), nSkillId, nSkillLevel);
#line 110 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    tDamage.nPhysicalDamage = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nDamage, nPercent, 100, __FILE__, __LINE__);
    int nLeast = ptSkillsTxt->dwParam[3] << 8;
    tDamage.nPhysicalDamage = D2_MAX(0, D2_MIN(tDamage.nPhysicalDamage, StatsGetCurrentStat(hUnit, 6, 0) - nLeast));
    tDamage.nTotalDamage = tDamage.nPhysicalDamage;
    SUNITDMG_ExecuteEvents(ptGame, hUnit, hUnit, 0, &tDamage);
    SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hUnit, &tDamage);
    Drain(ptGame, hUnit, hTarget, 0, (bool)true);
    return 1;
}

// 0x0000000140E361D0
int SKILLS_SrvDo150_Smite(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in361D0* ptSkillsTxt = (const D2SkillsTxt_in361D0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    int nRangeBonus = sub_00000001409F6B20(hUnit);
    if (!UNITS_IsInMeleeRange(hUnit, hTarget, nRangeBonus, nullptr))
        return 0;
    D2DamageStrc tDamage = {};
    if (UnitGetType(hUnit) == 0)
    {
        UNIT* hShield;
#line 156 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        if (!INVENTORY_GetEquippedShield(UNITS_GetInventory(hUnit, __FILE__, __LINE__), &hShield))
            return 0;
#line 160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt(ptGame->gameVersion, UnitGetClassEx(hShield, __FILE__, __LINE__));
        if (!ptItemsTxt)
            return 0;
        int nMinimum = ptItemsTxt->nMinDamage << 8;
        int nMaximum = ptItemsTxt->nMaxDamage << 8;
        if (StatsGetState(hUnit, 101))
        {
            void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, 101);
            if (hStatList)
            {
                int nShieldSkill = sub_0000000140916610(hStatList);
                int nShieldLevel = sub_00000001409166D0(hStatList);
                nMinimum += SKILLS_GetMinPhysDamage(ptGame->gameVersion, hUnit, nShieldSkill, nShieldLevel, 1);
                nMaximum += SKILLS_GetMaxPhysDamage(ptGame->gameVersion, hUnit, nShieldSkill, nShieldLevel, 1);
            }
        }
        int nPercent = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
        tDamage.nPhysicalDamage = SUNITDMG_ApplyDamageBonuses(hUnit, 0, hShield, nMinimum, nMaximum, nPercent, 0, 128);
        int nStunLength = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[1]), nSkillId, nSkillLevel);
        if (ptSkillsTxt->n284 > 0)
        {
            tDamage.nConversionPct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[3]), nSkillId, nSkillLevel);
            if (tDamage.nConversionPct > 0)
                tDamage.nConversionType = ptSkillsTxt->n284;
        }
        D2GAME_RollElementalDamage(hUnit, &tDamage, nSkillId, nSkillLevel);
        tDamage.nStunLength = nStunLength;
        tDamage.dwHitFlags = 2;
        tDamage.wResultFlags = SUNITDMG_GetResultFlags(ptGame, hUnit, hTarget, 0, (bool)(ptSkillsTxt->anFlags[5] & gdwBitMasks[0] ? true : false), 0);
        tDamage.wResultFlags |= 1;
    }
    else
    {
        MONSTERMODE_UpdateModeAttackStats(hUnit, 5);
        int nStunLength = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[1]), nSkillId, nSkillLevel);
        tDamage.nStunLength = nStunLength;
        tDamage.wResultFlags = SUNITDMG_GetResultFlags(ptGame, hUnit, hTarget, 0, (bool)(ptSkillsTxt->anFlags[5] & gdwBitMasks[0] ? true : false), 0);
    }
    if (tDamage.wResultFlags & 1)
    {
        tDamage.wResultFlags |= ptSkillsTxt->wResultFlags;
        tDamage.dwHitFlags |= ptSkillsTxt->dwHitFlags;
    }
    tDamage.nHitClass = 101;
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, 128);
    Drain(ptGame, hUnit, hTarget, 0, (bool)true);
    return 1;
}

// 0x0000000140E36870
int SKILLS_SrvDo065_BasicAura(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in36870* ptSkill = (const D2SkillsTxt_in36870*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nManaCost = SKILLS_GetManaCosts(ptGame->gameVersion, nSkillId, nSkillLevel);
    int nMana = StatsGetCurrentStat(hUnit, 8, 0);
    D2AuraPulseStrc tPulse;
    memset(&tPulse, 0, sizeof(tPulse));
    tPulse.nSkillId = nSkillId;
    tPulse.nSkillLevel = nSkillLevel;
    tPulse.nCastId = GetUnitCastId(hUnit);
    tPulse.nLength = sub_0000000140BF8520(ptGame, hUnit, (const D2SkillsTxt*)ptSkill, nSkillId, nSkillLevel) - ptGame->nFrame + 1;
    if (ptSkill->wAuraEvent > 0)
        tPulse.n90 = ptSkill->wAuraEvent;
    if (UnitGetType(hUnit) != 0 || nMana >= nManaCost)
    {
        for (int i = 0; i < 6; ++i)
        {
            int nStat = ptSkill->awAuraStat[i];
            if (nStat < 0)
                break;
            tPulse.anStat[i] = nStat;
            tPulse.anValue[i] = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraStatCalc[i]), nSkillId, nSkillLevel);
        }
    }
#line 552 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(ptSkill->wAuraState >= -1 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState > 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion))
    {
        tPulse.nState = ptSkill->wAuraState;
        sub_0000000140BF3D20(ptGame, hUnit, (AuraCallback)&sub_0000000140E3A5A0, &tPulse);
        if (tPulse.hStatList && nMana > nManaCost && ptSkill->wAuraEvent <= 0)
        {
            for (int i = 0; i < 14; ++i)
            {
                int nStat = ptSkill->awPassiveStat[i];
                int nValue = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwPassiveCalc[i]), nSkillId, nSkillLevel);
                if (nValue && nStat > 0 && nStat < DataTablesGetNumStats(ptGame->gameVersion))
                    StatListSetStat(ptGame->gameVersion, tPulse.hStatList, nStat, nValue, 0);
            }
        }
    }
#line 572 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(ptSkill->wAuraTargetState >= -1 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 1;
    tPulse.nState = ptSkill->wAuraTargetState;
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraRangeCalc), nSkillId, nSkillLevel);
    if (!sub_0000000140BF4C70(ptGame, hUnit, (D2SkillsTxt*)((D2SkillsTxt_in36870*)ptSkill), nSkillId, nSkillLevel))
#line 582 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        sub_0000000140BF3D90(ptGame, hUnit, 0, 0, nRange, ptSkill->dwAuraFilter, (void*)&sub_0000000140E3A5A0, &tPulse, 1, (void*)__FILE__, __LINE__);
    if (nManaCost > 0 && UnitGetType(hUnit) == 0)
    {
        if (tPulse.nApplied > 0)
        {
            SKILLS_GetPassiveState(hUnit, 85, 1);
            sub_0000000140BF6490(hUnit, nManaCost);
        }
        else
        {
            SKILLS_GetPassiveState(hUnit, 85, 0);
        }
    }
    return 1;
}

// 0x0000000140E36EA0
int SKILLS_SrvDo066_HolyFire_HolyShock_Sanctuary_Conviction(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in36EA0* ptSkill = (const D2SkillsTxt_in36EA0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 767 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    int nManaCost = SKILLS_GetManaCosts(ptGame->gameVersion, nSkillId, nSkillLevel);
    int nMana = StatsGetCurrentStat(hUnit, 8, 0);
    int nLength = sub_0000000140BF8520(ptGame, hUnit, (const D2SkillsTxt*)ptSkill, nSkillId, nSkillLevel) - ptGame->nFrame + 1;
    D2AuraPulseStrc tPulse;
    memset(&tPulse, 0, sizeof(tPulse));
    tPulse.nSkillId = nSkillId;
    tPulse.nSkillLevel = nSkillLevel;
    tPulse.nCastId = GetUnitCastId(hUnit);
    tPulse.nState = ptSkill->wAuraState;
    tPulse.nLength = nLength;
    if (ptSkill->wAuraEvent > 0)
        tPulse.n90 = ptSkill->wAuraEvent;
    for (int i = 0; i < 14; ++i)
    {
        int nStat = ptSkill->awPassiveStat[i];
        tPulse.anStat[i] = nStat;
        if (UnitGetType(hUnit) != 0 || nMana >= nManaCost)
            tPulse.anValue[i] = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwPassiveCalc[i]), nSkillId, nSkillLevel);
    }
    sub_0000000140BF3D20(ptGame, hUnit, (AuraCallback)&sub_0000000140E3A5A0, &tPulse);
    if (!sub_0000000140E3AFE0(hUnit))
        return 1;
    D2HolyFreezeStrc tAura;
    tAura.nSkillId = nSkillId;
    tAura.nSkillLevel = nSkillLevel;
    tAura.nCastId = GetUnitCastId(hUnit);
    tAura.nLength = nLength;
    tAura.nState = ptSkill->wAuraTargetState;
    tAura.ptDamage = nullptr;
    tAura.nApplied = 0;
    tAura.bHasStats = 0;
#line 817 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(ptSkill->wAuraTargetState >= -1 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion))
    {
        for (int i = 0; i < 6; ++i)
        {
            int nStat = ptSkill->awAuraStat[i];
            tAura.anStat[i] = nStat;
            if (nMana >= nManaCost)
            {
                tAura.anValue[i] = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraStatCalc[i]), nSkillId, nSkillLevel);
                if (tAura.anValue[i])
                    tAura.bHasStats = 1;
            }
            else
            {
                tAura.anValue[i] = 0;
            }
        }
    }
    D2DamageStrc tDamage = {};
    if (D2GAME_RollElementalDamage(hUnit, &tDamage, nSkillId, nSkillLevel))
    {
        tDamage.nHitClass |= 13;
        if (ptSkill->dwHitClass)
            tDamage.nHitClass = ptSkill->dwHitClass;
        tDamage.wResultFlags |= ptSkill->wResultFlags | 32;
        tDamage.dwHitFlags |= ptSkill->dwHitFlags;
        tAura.ptDamage = &tDamage;
    }
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraRangeCalc), nSkillId, nSkillLevel);
    if (!sub_0000000140BF4C70(ptGame, hUnit, (D2SkillsTxt*)((D2SkillsTxt_in36EA0*)ptSkill), nSkillId, nSkillLevel))
#line 855 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        sub_0000000140BF3D90(ptGame, hUnit, 0, 0, nRange, ptSkill->dwAuraFilter, (void*)&sub_0000000140E3B360, &tAura, 0, (void*)__FILE__, __LINE__);
    if (nManaCost > 0 && UnitGetType(hUnit) == 0)
    {
        if (tAura.nApplied > 0)
        {
            SKILLS_GetPassiveState(hUnit, 85, 1);
            sub_0000000140BF6490(hUnit, nManaCost);
        }
        else
        {
            SKILLS_GetPassiveState(hUnit, 85, 0);
        }
    }
    return 1;
}

// 0x0000000140E37610
int SKILLS_SrvSt31_Charge(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in37610* ptSkill = ((const D2SkillsTxt_in37610*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkill)
        return 0;
    D2SkillStrc_in37610* hSkill = ((D2SkillStrc_in37610*)UNITS_GetUsedSkill(hUnit));
#line 890 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    D2DynamicPathStrc* hPath = UnitGetPath(hUnit);
    if (!hPath)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    int nReach = sub_00000001409F6A00(hUnit, hTarget);
    if (hTarget && UNITS_IsInMeleeRange(hUnit, hTarget, nReach, nullptr))
    {
        if (UnitGetType(hUnit) == 0)
        {
            return SKILLS_StartBasicAttack(ptGame, hUnit, hTarget);
        }
        else
        {
            SUNIT_SetCombatMode(ptGame, hUnit, 1);
            UNITS_SetUsedSkill(hUnit, nullptr, -1);
            int nMode = 4;
            switch (sub_00000001403A8E10(ptGame->gameVersion, (int)(sub_00000001403A8EA0(hUnit))))
            {
            case 211:
                nMode = 5;
                break;
            case 73:
                nMode = 5;
                break;
            default:
                nMode = 4;
                break;
            }
            D2MonsterModeEvent tEvent;
            MONSTERMODE_GetModeChangeInfo(hUnit, nMode, &tEvent);
            tEvent.pOwner = hTarget;
            return D2GAME_ModeChange(ptGame, &tEvent, 1);
        }
    }
    D2SkillStrc_in37610* ptSkillData = hSkill;
    if (hTarget && !StatsGetState(hTarget, 54))
    {
        ptSkillData->n2C = UnitGetType(hTarget);
#line 933 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        ptSkillData->n30 = UnitGetIdEx(hTarget, __FILE__, __LINE__);
    }
    else
    {
        ptSkillData->n2C = 6;
        ptSkillData->n30 = 0;
    }
    ptSkillData->n28 = 7;
    int nVelocity = 256;
    if (UnitGetType(hUnit) == 0)
    {
#line 952 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        D2CharStatsTxt* ptCharStatsTxt = (D2CharStatsTxt*)sub_000000014038E4C0(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__));
        if (ptCharStatsTxt)
            nVelocity = ptCharStatsTxt->nRunSpeed << 8;
    }
    else
    {
#line 960 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)DATATBLS_GetMonStatsTxtRecord(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__));
        if (ptMonStatsTxt)
        {
            nVelocity = ptMonStatsTxt->nRunSpeed << 8;
#line 964 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
            if (UnitGetClassEx(hUnit, __FILE__, __LINE__) == 211)
                ptSkillData->n28 = 15;
            PATH_ClearPreviousTargetPoint((Object_1409E9D90*)hPath);
            PATH_SetNewDistance(hPath, 20);
        }
    }
    int nPercent = StatsGetCurrentStat(hUnit, 67, 0);
    nPercent = D2_MAX(nPercent, 50);
    nPercent += sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nSkillLevel);
#line 976 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    int nSpeed = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nVelocity, nPercent, 100, __FILE__, __LINE__);
#line 977 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    PATH_SetVelocity(hPath, nSpeed, (void*)__FILE__, __LINE__);
    PATH_SetType(hPath, 7);
    PATH_CalculatePath(hPath, hUnit, 0, 1);
    SKILLS_SetFlags((D2SkillStrc*)hSkill, 0x1001);
    SKILLS_GetPassiveState(hUnit, 18, 1);
    return 1;
}

// 0x0000000140E37B30
int SKILLS_SrvDo067_Charge(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in37B30* ptSkillsTxt = (const D2SkillsTxt_in37B30*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    void* hSkill = ((D2SkillStrc_in37B30*)UNITS_GetUsedSkill(hUnit));
#line 1041 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    int nFrames = 15;
    if (DATATBLS_GetMonSeqTxtRecordFromUnit(hUnit))
        nFrames = DATATBLS_GetSeqFrameCount(hUnit);
    int nEventFrame = SKILLS_GetSequenceEventFrame(hUnit);
    D2SkillStrc_in37B30* ptSkill = (D2SkillStrc_in37B30*)hSkill;
    int nTargetType = ptSkill->n2C;
    int nTargetId = ptSkill->n30;
    UNIT* hTarget = nullptr;
    if (nTargetType != 6)
        hTarget = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ptGame), nTargetType, nTargetId);
    int nFlags = SKILLS_GetFlags((D2SkillStrc*)((D2SkillStrc_in37B30*)hSkill));
    if (nFlags & 1)
    {
        int nRange = 0;
        if (UnitGetType(hUnit) == 1 && nFlags & 2)
            nRange = 3;
        if (hTarget && UNITS_IsInMeleeRange(hUnit, hTarget, nRange, nullptr))
        {
            SKILLS_SetFlags((D2SkillStrc*)((D2SkillStrc_in37B30*)hSkill), 0);
            D2GAME_SKILLS_RewindSkillEx(ptGame, hUnit, nEventFrame + 1);
            SUNITMSG_QueueSkillStop(hUnit, nSkillId);
        }
        else if (nFlags & 2)
        {
            SKILLS_SetFlags((D2SkillStrc*)((D2SkillStrc_in37B30*)hSkill), 0);
            SUNITMSG_QueueSkillStop(hUnit, nSkillId);
            hTarget = (UNIT*)sub_0000000140E3B570(ptGame, hUnit, nTargetId);
            if (hTarget && UNITS_IsInMeleeRange(hUnit, hTarget, 0, nullptr))
            {
                ptSkill->n2C = UnitGetType(hTarget);
#line 1088 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
                ptSkill->n30 = UnitGetIdEx(hTarget, __FILE__, __LINE__);
                D2GAME_SKILLS_RewindSkillEx(ptGame, hUnit, nEventFrame + 1);
            }
            else
            {
                if (UnitGetType(hUnit) != 1 || sub_00000001403A8E10(ptGame->gameVersion, (int)(sub_00000001403A8EA0(hUnit))) != 436 || sub_00000001403A8E10(ptGame->gameVersion, (int)(sub_00000001403A8EA0(hUnit))) != 441)
                {
                    EVENT_DeleteEvent(ptGame, hUnit, 1, 0);
                    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 1, ptGame->nFrame + 1, 0, 0, 0);
                }
                return 0;
            }
        }
        else
        {
            if (UnitGetType(hUnit) == 0 || UNITS_GetCurrentSequenceFrame(hUnit) >= nEventFrame)
            {
                D2GAME_SKILLS_RewindSkillEx(ptGame, hUnit, 0);
                SKILLS_SetFlags((D2SkillStrc*)((D2SkillStrc_in37B30*)hSkill), 0x1001);
            }
            EVENT_DeleteEvent(ptGame, hUnit, 0, 0);
            EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 0, ptGame->nFrame + 1, 1, 0, 0);
            UNITS_SetUnitFlag40(hUnit, 0);
        }
    }
    else
    {
        SKILLS_SetFlags((D2SkillStrc*)((D2SkillStrc_in37B30*)hSkill), 0);
        ptSkill->n2C = 6;
        ptSkill->n30 = 0;
        SUNITMSG_QueueSkillStop(hUnit, nSkillId);
        int nLeft = EVENT_GetEventFrame(ptGame, hUnit, 1, 0) - ptGame->nFrame;
        int nFrame = nFrames - nLeft;
        int nNext = nEventFrame + 1;
        D2GAME_SKILLS_RewindSkillEx(ptGame, hUnit, *(int*)bcMax((int*)(&nFrame), (int*)(&nNext)));
        UNITS_SetUnitFlag40(hUnit, 1);
        if (!hTarget)
        {
            hTarget = (UNIT*)sub_0000000140E3B570(ptGame, hUnit, -1);
            if (!hTarget)
            {
                EVENT_DeleteEvent(ptGame, hUnit, 1, 0);
                EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 1, ptGame->nFrame + 1, 0, 0, 0);
                return 0;
            }
        }
        int nRangeBonus = sub_00000001409F6B20(hUnit);
        if (UNITS_IsInMeleeRange(hUnit, hTarget, nRangeBonus, nullptr) && !UnitIsDead(hUnit))
        {
            D2DamageStrc tDamage = {};
            if (UnitGetType(hUnit) == 0)
            {
                tDamage.wResultFlags = SUNITDMG_GetResultFlags(ptGame, hUnit, hTarget, SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel), (bool)(ptSkillsTxt->anFlags[5] & gdwBitMasks[0] ? true : false), 0);
                tDamage.wResultFlags |= 8;
            }
            else
            {
                tDamage.wResultFlags = 9;
            }
            tDamage.nEnhancedDamagePct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
        if (ptSkillsTxt->n284 > 0)
        {
            tDamage.nConversionPct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[3]), nSkillId, nSkillLevel);
            if (tDamage.nConversionPct > 0)
                tDamage.nConversionType = ptSkillsTxt->n284;
        }
            D2GAME_RollElementalDamage(hUnit, &tDamage, nSkillId, nSkillLevel);
            if (UnitGetType(hUnit) == 1)
            {
#line 1171 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
                switch (sub_00000001403A8E10(ptGame->gameVersion, (int)(UnitGetClassEx(hUnit, __FILE__, __LINE__))))
                {
                case 211:
                case 436:
                    MONSTERMODE_UpdateModeAttackStats(hUnit, 5);
                    break;
                case 73:
                    MONSTERMODE_UpdateModeAttackStats(hUnit, 8);
                    break;
                default:
                    MONSTERMODE_UpdateModeAttackStats(hUnit, 4);
                    break;
                }
            }
            tDamage.nHitClass = 112;
            SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)((Object_140C1E5D0*)&tDamage), ptSkillsTxt->nSrcDamage);
            Drain(ptGame, hUnit, hTarget, 0, (bool)true);
            UNITS_SetOverlay(hTarget, (int)147, 0);
        }
    }
    return 1;
}

// 0x0000000140E384B0
int SKILLS_SrvSt35_Vengeance(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in384B0* ptSkill = ((const D2SkillsTxt_in384B0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkill)
        return 0;
    D2SkillStrc_in384B0* hSkill = ((D2SkillStrc_in384B0*)UNITS_GetUsedSkill(hUnit));
#line 1265 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 1;
    D2DamageStrc tDamage = {};
    tDamage.wResultFlags = ((short(*)(D2GameStrc*, UNIT*, UNIT*, int, bool, int))SUNITDMG_GetResultFlags)(ptGame, hUnit, hTarget, SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel), ptSkill->anFlags[5] & gdwBitMasks[0] ? true : false, 0);
    if (tDamage.wResultFlags & 1)
    {
        tDamage.nPhysicalDamage = SUNITDMG_ApplyDamageBonuses(hUnit, 1, nullptr, 0, 0, 0, 0, ptSkill->nSrcDamage);
        tDamage.dwHitFlags = 1;
        tDamage.wResultFlags |= ptSkill->wResultFlags;
        tDamage.dwHitFlags |= ptSkill->dwHitFlags;
        int nWeaponDamage = sub_0000000140E3B660(hUnit);
        int nFirePercent = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[0]), nSkillId, nSkillLevel);
        if (nFirePercent)
        {
            int nMastery = StatsGetCurrentStat(hUnit, 329, 0);
            if (nMastery)
#line 1295 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
                nFirePercent += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nFirePercent, nMastery, 100, __FILE__, __LINE__);
        }
#line 1298 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        tDamage.nFireDamage += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nWeaponDamage, nFirePercent, 100, __FILE__, __LINE__);
        int nColdPercent = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[1]), nSkillId, nSkillLevel);
        if (nColdPercent)
        {
            int nMastery = StatsGetCurrentStat(hUnit, 331, 0);
            if (nMastery)
#line 1306 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
                nColdPercent += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nColdPercent, nMastery, 100, __FILE__, __LINE__);
        }
#line 1309 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        tDamage.nColdDamage += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nWeaponDamage, nColdPercent, 100, __FILE__, __LINE__);
        int nLightningPercent = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwCalc[2]), nSkillId, nSkillLevel);
        if (nLightningPercent)
        {
            int nMastery = StatsGetCurrentStat(hUnit, 330, 0);
            if (nMastery)
#line 1317 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
                nLightningPercent += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nLightningPercent, nMastery, 100, __FILE__, __LINE__);
        }
#line 1320 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        tDamage.nLightningDamage += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nWeaponDamage, nLightningPercent, 100, __FILE__, __LINE__);
        tDamage.nColdLength += SKILLS_GetElementalLength(ptGame->gameVersion, hUnit, nSkillId, nSkillLevel, 1);
        D2SkillStrc_in384B0* ptSkillData = hSkill;
        int nTurn = ptSkillData->nParam1;
        switch (nTurn)
        {
        case 0:
            tDamage.nHitClass = 32;
            break;
        case 1:
            tDamage.nHitClass = 48;
            break;
        case 2:
            tDamage.nHitClass = 64;
            break;
        }
        ptSkillData->nParam1 = (nTurn + 1) % 3;
    }
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, 128);
    return 1;
}

// 0x0000000140E38AB0
int SKILLS_SrvDo073_BlessedHammer(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    int nMissile = SKILLS_GetProgressiveSkillMissileId(hUnit, nSkillId);
    if (nMissile <= 0)
        return 0;
    int nX;
    int nY;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 0x20;
    tMissile.p08 = hUnit;
    tMissile.p10 = hUnit;
    tMissile.nDX = nX;
    tMissile.nDY = nY;
    tMissile.n3C = nSkillId;
    tMissile.n40 = nSkillLevel;
    tMissile.n20 = nMissile;
    UNIT* hMissile = MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
    if (!hMissile)
        return 0;
    D2DynamicPathStrc* hPath = UnitGetPath(hMissile);
    PATH_SetType(hPath, 14);
    PATH_CalculatePath(hPath, hMissile, 0, 1);
    int nBonus = SKILLS_GetConcentrationDamageBonus(hUnit, nSkillId, nSkillLevel);
    if (nBonus)
    {
        int nDamage = STATLIST_GetUnitBaseStat(hMissile, 52, 0);
#line 1393 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        nDamage = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nDamage, nBonus + 100, 100, __FILE__, __LINE__);
        STATLIST_SetUnitStat(hMissile, 52, nDamage, 0);
        nDamage = STATLIST_GetUnitBaseStat(hMissile, 53, 0);
#line 1396 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        nDamage = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nDamage, nBonus + 100, 100, __FILE__, __LINE__);
        STATLIST_SetUnitStat(hMissile, 53, nDamage, 0);
    }
    return 1;
}

// 0x0000000140E38D50
int SKILLS_SrvSt36_HolyShield(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
#line 1414 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2InventoryStrc* hInventory = UNITS_GetInventory(hUnit, __FILE__, __LINE__);
    if (!hInventory)
        return 0;
    if (!INVENTORY_GetEquippedShield(hInventory, nullptr))
        return 0;
    return 1;
}

// 0x0000000140E38DC0
int SKILLS_SrvDo079_Conversion(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in38DC0* ptSkill = ((const D2SkillsTxt_in38DC0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkill)
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    int bConvert = 0;
    void* ptDamage = SUNITDMG_GetDamageFromUnits(hUnit, hTarget);
    if (ptDamage)
        bConvert = SKILLS_CanConvertTarget((D2GameStrc*)((Object_140E3BB00*)ptGame), (UNIT*)((Object_1401B5340*)hUnit), hTarget, nSkillId, nSkillLevel, ptDamage, 1);
#line 1570 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
        bConvert = 0;
    if (!bConvert)
    {
        Drain(ptGame, hUnit, hTarget, 0, (bool)true);
        return 1;
    }
    int nExpire = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)((Object_1401B5340*)hUnit), (unsigned int)(ptSkill->dwAuraLenCalc), nSkillId, nSkillLevel) + ptGame->nFrame;
    nExpire = D2_MAX(nExpire, ptGame->nFrame + 1);
    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hTarget, ptSkill->wAuraTargetState);
    if (!hStatList)
    {
#line 1588 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        int nOwnerId = UnitGetIdEx(hUnit, __FILE__, __LINE__);
        int nOwnerType = UnitGetType(hUnit);
        hStatList = sub_0000000140914660(0x802, nExpire, nOwnerType, nOwnerId);
        if (!hStatList)
            return 0;
        sub_0000000140914A40((D2StatListStrc*)((Object_140914A40*)hStatList), ptSkill->wAuraTargetState);
        sub_0000000140915950((Object_140915950*)hStatList, (void*)((int(*)(unsigned char, UNIT*, int, Object_140914850*))sub_0000000140E3B7E0));
        sub_0000000140911120(hTarget, (D2StatListExStrc*)((Object_1409176B0*)hStatList), 1);
        SKILLS_GetPassiveState(hTarget, ptSkill->wAuraTargetState, 1);
    }
    sub_00000001409165B0(hStatList, ptSkill->awPassiveState[0]);
    int nPassiveLevel = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)((Object_1401B5340*)hUnit), (unsigned int)(((int*)&ptSkill->adwSumSkillCalc)[0]), nSkillId, nSkillLevel);
    if (nPassiveLevel > 0)
        nPassiveLevel = (nPassiveLevel << 1) | (((int*)&ptSkill->dwParam)[4] == 1);
    sub_0000000140916670(hStatList, nPassiveLevel);
    sub_00000001409164B0(hStatList, nExpire);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hTarget, 12, nExpire, 0, 0, 0);
    SKILLS_ClearMonsterMinionOwnership(hTarget);
    SUNIT_SetAlignment(hTarget, 2, 1);
    sub_0000000140E7F4E0((D2GameStrc*)((Object_140E7F4E0*)ptGame), hTarget, 0, UnitGetTargetListNo(hUnit));
    UNITS_SetTargetUnitForDynamicUnit(hUnit, nullptr);
    void* hOldList = sub_0000000140912C50(hTarget, 8);
    while (hOldList)
    {
        sub_00000001409160B0(hTarget, hOldList);
        sub_00000001409147C0(ptGame->gameVersion, (D2StatListStrc*)((Object_1409147C0*)hOldList));
        hOldList = sub_0000000140912C50(hTarget, 8);
    }
    int nTargetLevel = StatsGetCurrentStat(hTarget, 12, 0);
    int nLevel = StatsGetCurrentStat(hUnit, 12, 0);
    if (nTargetLevel && nLevel < nTargetLevel && !STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hTarget, 109))
    {
#line 1630 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        int nTargetId = UnitGetIdEx(hTarget, __FILE__, __LINE__);
        int nTargetType = UnitGetType(hTarget);
        void* hLevelList = sub_0000000140914660(0, 0, nTargetType, nTargetId);
        if (!hLevelList)
            return 1;
        sub_0000000140914A40((D2StatListStrc*)((Object_140914A40*)hLevelList), 109);
        sub_0000000140911120(hTarget, (D2StatListExStrc*)((Object_1409176B0*)hLevelList), 1);
        int nLife = StatsGetCurrentStat(hTarget, 6, 0) >> 8;
        int nMaxLife = StatsGetCurrentMaxHP(hTarget) >> 8;
        StatListSetStat(ptGame->gameVersion, hLevelList, 176, nTargetLevel, 0);
        StatListSetStat(ptGame->gameVersion, hLevelList, 177, nMaxLife, 0);
#line 1645 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        int nNewLife = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nLife, nLevel, nTargetLevel, __FILE__, __LINE__) << 8;
#line 1646 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        int nNewMaxLife = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nMaxLife, nLevel, nTargetLevel, __FILE__, __LINE__) << 8;
        nNewMaxLife = nNewMaxLife < 1 ? 1 : nNewMaxLife;
        nNewLife = D2_MIN(D2_MAX(nNewLife, 1), nNewMaxLife);
        STATLIST_SetUnitStat(hTarget, 12, nLevel, 0);
        STATLIST_SetUnitStat(hTarget, 6, nNewLife, 0);
        STATLIST_SetUnitStat(hTarget, 7, nNewMaxLife, 0);
    }
    return 1;
}

// 0x0000000140E395A0
int SKILLS_SrvDo080_FistOfTheHeavens(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in395A0* pLocal1 = (D2SkillsTxt_in395A0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = SKILLS_GetProgressiveSkillMissileId(pArg2, nArg3);
    if (nLocal2 <= 0)
        return 0;
    UNIT* pLocal3 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal3)
        return 0;
    Object_14057F5D0_in395A0 tLocal4;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal4));
    memset(&tLocal4, 0, 152);
    tLocal4.n00 = 1;
    tLocal4.p08 = pArg2;
    tLocal4.n24 = UnitGetGameX(pLocal3);
    tLocal4.n28 = UnitGetGameY(pLocal3);
    tLocal4.n3C = nArg3;
    tLocal4.n40 = nArg4;
    tLocal4.n20 = nLocal2;
    UNIT* pLocal5 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal4));
    if (!pLocal5)
        return 0;
    sub_0000000140AF1D20(pLocal5, UnitGetType(pLocal3));
    sub_0000000140AF23A0(pLocal5, UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp", 0x6A4));
    if (pLocal1->wTargetOverlay >= 0 && pLocal1->wTargetOverlay < DataTablesGetNumOverlays(pArg1->gameVersion))
        UNITS_SetOverlay(pLocal3, (int)(pLocal1->wTargetOverlay), 0);
    return 1;
}

// 0x0000000140E39790
int sub_0000000140E39790(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in39790* ptSkill = (const D2SkillsTxt_in39790*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 1836 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    int nManaCost = SKILLS_GetManaCosts(ptGame->gameVersion, nSkillId, nSkillLevel);
    int nMana = StatsGetCurrentStat(hUnit, 8, 0);
    int nLength = sub_0000000140BF8520(ptGame, hUnit, (const D2SkillsTxt*)ptSkill, nSkillId, nSkillLevel) - ptGame->nFrame + 1;
    D2AuraPulseStrc tPulse;
    memset(&tPulse, 0, sizeof(tPulse));
    tPulse.nSkillId = nSkillId;
    tPulse.nSkillLevel = nSkillLevel;
    tPulse.nCastId = GetUnitCastId(hUnit);
    tPulse.nLength = nLength;
    tPulse.nState = ptSkill->wAuraState;
    tPulse.pfnRemove = (void*)&SKILLS_CurseStateCallback_HolyFreeze;
    if (ptSkill->wAuraEvent > 0)
        tPulse.n90 = ptSkill->wAuraEvent;
    for (int i = 0; i < 14; ++i)
    {
        int nStat = ptSkill->awPassiveStat[i];
        tPulse.anStat[i] = nStat;
        if (UnitGetType(hUnit) != 0 || nMana >= nManaCost)
            tPulse.anValue[i] = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwPassiveCalc[i]), nSkillId, nSkillLevel);
    }
    sub_0000000140BF3D20(ptGame, hUnit, (AuraCallback)&sub_0000000140E3A5A0, &tPulse);
    if (!sub_0000000140E3AFE0(hUnit))
        return 1;
    D2HolyFreezeStrc tAura;
    memset(&tAura, 0, sizeof(tAura));
    tAura.nSkillId = nSkillId;
    tAura.nSkillLevel = nSkillLevel;
    tAura.nCastId = GetUnitCastId(hUnit);
    tAura.nLength = nLength;
    tAura.nState = ptSkill->wAuraTargetState;
#line 1884 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(ptSkill->wAuraTargetState >= -1 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion))
    {
        for (int i = 0; i < 6; ++i)
        {
            int nStat = ptSkill->awAuraStat[i];
            tAura.anStat[i] = nStat;
            if (nMana >= nManaCost)
            {
                tAura.anValue[i] = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraStatCalc[i]), nSkillId, nSkillLevel);
                if (tAura.anValue[i])
                    tAura.bHasStats = 1;
            }
        }
    }
    D2DamageStrc tDamage = {};
    if (D2GAME_RollElementalDamage(hUnit, &tDamage, nSkillId, nSkillLevel))
    {
        tDamage.nHitClass |= 13;
        if (ptSkill->dwHitClass)
            tDamage.nHitClass = ptSkill->dwHitClass;
        tDamage.wResultFlags |= ptSkill->wResultFlags;
        tDamage.wResultFlags |= 32;
        tDamage.dwHitFlags |= ptSkill->dwHitFlags;
        tAura.ptDamage = &tDamage;
    }
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraRangeCalc), nSkillId, nSkillLevel);
    if (!sub_0000000140BF4C70(ptGame, hUnit, (D2SkillsTxt*)((D2SkillsTxt_in39790*)ptSkill), nSkillId, nSkillLevel))
#line 1919 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        sub_0000000140BF3D90(ptGame, hUnit, 0, 0, nRange, ptSkill->dwAuraFilter, (void*)&SKILLS_AuraCallback_HolyFreeze, &tAura, 0, (void*)__FILE__, __LINE__);
    if (nManaCost > 0 && UnitGetType(hUnit) == 0)
    {
        if (tAura.nApplied > 0)
        {
            SKILLS_GetPassiveState(hUnit, 85, 1);
            sub_0000000140BF6490(hUnit, nManaCost);
        }
        else
        {
            SKILLS_GetPassiveState(hUnit, 85, 0);
        }
    }
    return 1;
}

// 0x0000000140E39F00
int sub_0000000140E39F00(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in39F00* ptSkill = (const D2SkillsTxt_in39F00*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 2032 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    int nManaCost = SKILLS_GetManaCosts(ptGame->gameVersion, nSkillId, nSkillLevel);
    int nMana = StatsGetCurrentStat(hUnit, 8, 0);
    int nLength = sub_0000000140BF8520(ptGame, hUnit, (const D2SkillsTxt*)((void*)ptSkill), nSkillId, nSkillLevel) - ptGame->nFrame + 1;
    D2AuraPulseStrc tPulse;
    memset(&tPulse, 0, sizeof(tPulse));
    tPulse.nSkillId = nSkillId;
    tPulse.nSkillLevel = nSkillLevel;
    tPulse.nCastId = GetUnitCastId(hUnit);
    tPulse.nLength = nLength;
    tPulse.nState = ptSkill->wAuraState;
    if (ptSkill->wAuraEvent > 0)
        tPulse.n90 = ptSkill->wAuraEvent;
    for (int i = 0; i < 14; ++i)
    {
        int nStat = ptSkill->awPassiveStat[i];
        tPulse.anStat[i] = nStat;
        if (nStat >= 0 && (UnitGetType(hUnit) != 0 || nMana >= nManaCost))
            tPulse.anValue[i] = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwPassiveCalc[i]), nSkillId, nSkillLevel);
    }
    ((void(*)(D2GameStrc*, UNIT*, void*, void*))sub_0000000140BF3D20)(ptGame, hUnit, (void*)((int(*)(D2AuraPulseStrc*, UNIT*))sub_0000000140E3A5A0), &tPulse);
    if (!sub_0000000140E3AFE0(hUnit))
        return 1;
    D2AuraHitStrc tHit;
    tHit.nSkillId = nSkillId;
    tHit.nSkillLevel = nSkillLevel;
    tHit.nCastId = GetUnitCastId(hUnit);
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraRangeCalc), nSkillId, nSkillLevel);
    if (!sub_0000000140BF4C70(ptGame, hUnit, (D2SkillsTxt*)((D2SkillsTxt_in39F00*)ptSkill), nSkillId, nSkillLevel))
#line 2079 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        sub_0000000140BF3D90(ptGame, hUnit, 0, 0, nRange, ptSkill->dwAuraFilter, (void*)((int(*)(D2AuraHitStrc*, UNIT*))sub_0000000140E3C000), &tHit, 1, (void*)__FILE__, __LINE__);
    if (nManaCost > 0 && UnitGetType(hUnit) == 0)
    {
        if (tHit.nHits > 0)
        {
            SKILLS_GetPassiveState(hUnit, 85, 1);
            sub_0000000140BF6490(hUnit, nManaCost);
        }
        else
        {
            SKILLS_GetPassiveState(hUnit, 85, 0);
        }
    }
    return 1;
}

// 0x0000000140E3A3A0
static void sub_0000000140E3A3A0(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList)
{
    SKILLS_GetPassiveState(hUnit, nState, 0);
    if (StatsGetState(hUnit, 85))
        SKILLS_GetPassiveState(hUnit, 85, 0);
    sub_0000000140BF32A0(hUnit);
    sub_0000000140BF7CC0(hUnit);
}

// 0x0000000140E3A410
static int sub_0000000140E3A410(Game* pArg1, UNIT* pArg2, int nArg3)
{
    int nLocal1 = 0;
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->gameVersion);
    Object_140420460* pLocal3 = (Object_140420460*)(&pLocal2->n450);
    short* pLocal4 = (short*)sub_000000014070C780(pLocal3);
    for (short* pLocal5 = (short*)sub_0000000140420460(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        short nLocal6 = *pLocal4;
        if (StatsGetState(pArg2, nLocal6))
        {
            D2StatListStrc* pLocal7 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, nLocal6);
            if (pLocal7)
            {
                int nLocal8 = sub_0000000140916490(pLocal7) - pArg1->n170;
                int nLocal9 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal8, nArg3, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp", 263) + pArg1->n170;
                sub_00000001409164B0(pLocal7, nLocal9);
                EVENT_SetEvent(pArg1, (Unit*)pArg2, 12, nLocal9, 0, 0, 0);
                nLocal1 = 1;
            }
        }
    }
    return nLocal1;
}

// 0x0000000140E3A5A0
static int sub_0000000140E3A5A0(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit)
{
    D2AuraPulseStrc* ptPulse = (D2AuraPulseStrc*)pAuraCallback->pArgs;
    D2CurseStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.hOwner = pAuraCallback->pOwner;
    tCurse.hUnit = hUnit;
    tCurse.nSkillId = ptPulse->nSkillId;
    tCurse.nSkillLevel = ptPulse->nSkillLevel;
    tCurse.nLength = ptPulse->nLength;
    tCurse.nStat = -1;
    tCurse.nValue = 0;
    tCurse.nState = ptPulse->nState;
    if (ptPulse->pfnRemove)
        tCurse.pfnRemove = ptPulse->pfnRemove;
    else if (pAuraCallback->pOwner == hUnit)
        tCurse.pfnRemove = (void*)&sub_0000000140E3A3A0;
    void* hStatList = SKILLS_ApplyStateEffect(&tCurse);
    if (!hStatList)
        return 0;
    ptPulse->hStatList = hStatList;
    ptPulse->nCastId = sub_0000000140BF4DB0(pAuraCallback->pGame->gameVersion, hStatList, ptPulse->nCastId);
    unsigned int nFrame = SUNIT_GetGameFromUnit(hUnit)->nFrame;
#line 341 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    if (sub_0000000140914850((D2StatListStrc*)hStatList) != UnitGetIdEx(pAuraCallback->pOwner, __FILE__, __LINE__))
    {
        sub_00000001409148F0((Object_1409148F0*)hStatList, nFrame + ptPulse->nLength);
        for (int i = 0; i < 6; ++i)
        {
            if (!ptPulse->anValue[i])
                continue;
            if (ptPulse->anStat[i] <= 0 || ptPulse->anStat[i] >= DataTablesGetNumStats(pAuraCallback->pGame->gameVersion))
                continue;
            sub_0000000140914940((Object_140914940*)hStatList, i, ptPulse->anStat[i]);
        }
    }
    unsigned int nEndFrame = sub_0000000140914880(hStatList);
    if (nEndFrame != 0 && nEndFrame <= nFrame)
    {
        int nStat = 0;
        for (int i = 0; i < 6; ++i)
        {
            sub_0000000140914910((Object_140914910*)hStatList, i, &nStat);
            if (nStat <= 0 || nStat >= DataTablesGetNumStats(pAuraCallback->pGame->gameVersion))
                continue;
            int nValue = 0;
            D2ItemStatCostTxt* ptItemStatCostTxt = (D2ItemStatCostTxt*)((void*)DataTablesGetItemStatCost(pAuraCallback->pGame->gameVersion, nStat));
            if (ptItemStatCostTxt && !(ptItemStatCostTxt->anFlags[0] & gdwBitMasks[3]))
            {
                if (STATLIST_GetStatValue(pAuraCallback->pGame->gameVersion, (D2StatListStrc*)hStatList, nStat, 0))
                    sub_00000001409D1D40(hUnit, tCurse.nState, 1);
                switch (nStat)
                {
                case 67:
                case 68:
                {
                    int nSlowest = sub_0000000140C23C10(SUNIT_GetGameFromUnit(hUnit), hUnit);
                    if (nValue < nSlowest)
                        nValue = nSlowest;
                    break;
                }
                }
                ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)pAuraCallback->pGame->gameVersion, (StatList*)hStatList, nStat, nValue, 0);
                switch (nStat)
                {
                case 68:
                    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)pAuraCallback->pGame->gameVersion, (StatList*)hStatList, 69, nValue, 0);
                    break;
                }
            }
            else
            {
                int nCurrent = StatsGetCurrentStat(hUnit, nStat, 0);
                nValue = nCurrent + nValue;
                if (ptItemStatCostTxt->wMaxStat >= 0 && ptItemStatCostTxt->wMaxStat < DataTablesGetNumStats(pAuraCallback->pGame->gameVersion))
                {
                    int nMaximum = StatsGetCurrentStat(hUnit, ptItemStatCostTxt->wMaxStat, 0);
                    nValue = nValue < nMaximum ? nValue : nMaximum;
                }
                if (nValue != nCurrent)
                    STATLIST_SetUnitStat(hUnit, nStat, nValue, 0);
            }
        }
        sub_00000001409148A0(hStatList);
    }
    for (int i = 0; i < 6; ++i)
    {
        int nValue = ptPulse->anValue[i];
        if (!nValue)
            continue;
        int nStat = ptPulse->anStat[i];
        if (nStat <= 0 || nStat >= DataTablesGetNumStats(pAuraCallback->pGame->gameVersion))
            continue;
        if (nStat == 110)
        {
            if (sub_0000000140E3A410((Game*)pAuraCallback->pGame, hUnit, nValue))
                ++ptPulse->nApplied;
            continue;
        }
        nValue = sub_0000000140E2B880(pAuraCallback->pGame, hUnit, nStat, nValue);
        if (!nValue)
            continue;
        D2ItemStatCostTxt* ptItemStatCostTxt = (D2ItemStatCostTxt*)((void*)DataTablesGetItemStatCost(pAuraCallback->pGame->gameVersion, nStat));
        if (!ptItemStatCostTxt)
            continue;
        if (!(ptItemStatCostTxt->anFlags[0] & gdwBitMasks[3]))
        {
            int nOldValue = STATLIST_GetStatValue(pAuraCallback->pGame->gameVersion, (D2StatListStrc*)hStatList, nStat, 0);
            if (nOldValue != nValue)
                sub_00000001409D1D40(hUnit, tCurse.nState, 1);
            switch (nStat)
            {
            case 67:
            case 68:
            {
                int nSlowest = sub_0000000140C23C10(SUNIT_GetGameFromUnit(hUnit), hUnit);
                if (nValue < nSlowest)
                    nValue = nSlowest;
                break;
            }
            }
            ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)pAuraCallback->pGame->gameVersion, (StatList*)hStatList, nStat, nValue, 0);
            switch (nStat)
            {
            case 68:
                ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)pAuraCallback->pGame->gameVersion, (StatList*)hStatList, 69, nValue, 0);
                break;
            }
            ++ptPulse->nApplied;
        }
        else
        {
            int nCurrent = StatsGetCurrentStat(hUnit, nStat, 0);
            nValue = nCurrent + nValue;
            if (ptItemStatCostTxt->wMaxStat >= 0 && ptItemStatCostTxt->wMaxStat < DataTablesGetNumStats(pAuraCallback->pGame->gameVersion))
            {
                int nMaximum = StatsGetCurrentStat(hUnit, ptItemStatCostTxt->wMaxStat, 0);
                nValue = nValue < nMaximum ? nValue : nMaximum;
            }
            if (nValue != nCurrent)
            {
                STATLIST_SetUnitStat(hUnit, nStat, nValue, 0);
                ++ptPulse->nApplied;
            }
        }
    }
#line 489 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    UnitUpdateAnimRateAndVel(hUnit, (void*)__FILE__, __LINE__);
    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)pAuraCallback->pGame->gameVersion, (StatList*)hStatList, 350, ptPulse->nSkillId, 0);
    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)pAuraCallback->pGame->gameVersion, (StatList*)hStatList, 351, ptPulse->nSkillLevel, 0);
    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)pAuraCallback->pGame->gameVersion, (StatList*)hStatList, 202, ptPulse->nCastId, 0);
    if (ptPulse->n90 > 0 && pAuraCallback->pOwner == hUnit)
    {
        void* hOldStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptPulse->n90);
        if (hOldStatList)
        {
            sub_00000001409160B0(hUnit, hOldStatList);
            sub_00000001409147C0(pAuraCallback->pGame->gameVersion, (D2StatListStrc*)hOldStatList);
            sub_00000001409D1D40(hUnit, ptPulse->n90, 1);
        }
    }
    return 1;
}

// 0x0000000140E3AFE0
static int sub_0000000140E3AFE0(UNIT* pArg1)
{
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    if (DungeonTestRoomTown((Room*)pLocal1))
        return 0;
    return 1;
}

// 0x0000000140E3B020
int sub_0000000140E3B020(int nSkillId)
{
    switch (nSkillId)
    {
    case 102:
    case 114:
    case 118:
    case 365:
    case 368:
    case 369:
        return 5;
    case 119:
        return 6;
    }
    return -1;
}

// 0x0000000140E3B090
void sub_0000000140E3B090(D2GameStrc* pArg1, UNIT* attacker, UNIT* target, int nArg4, int nArg5, void* pArg6)
{
#line 667 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(attacker);
#line 668 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(target);
    D2SkillsTxt_in3B090* skillData = (D2SkillsTxt_in3B090*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)attacker), nArg4);
#line 670 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(skillData);
    int nParamIndex = sub_0000000140E3B020(nArg4);
    if (nParamIndex < 0 || nParamIndex >= 8)
    {
#line 675 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        D2_ASSERT(nParamIndex >= 0 && nParamIndex < 8);
        return;
    }
    float fLocal1 = (float)((int*)&skillData->dwParam)[nParamIndex] / 1e+02f;
    float fLocal2 = fLocal1;
    int nLocal3 = UnitGetGameX(attacker);
    int nLocal4 = UnitGetGameY(attacker);
    int nLocal5 = UnitGetGameX(target);
    int nLocal6 = UnitGetGameY(target);
    int nLocal7 = PATH_ComputeSquaredDistance(nLocal3, nLocal4, nLocal5, nLocal6);
    int nLocal8 = sub_0000000140AE7590(pArg1->gameVersion, attacker, (unsigned int)(skillData->dwAuraRangeCalc), nArg4, nArg5);
    int maxRadiusSq = nLocal8 * nLocal8;
    if (maxRadiusSq <= 5)
    {
#line 694 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        D2_ASSERT(maxRadiusSq > AREA_DAMAGE_BONUS_MIN_RADIUS_SQ);
        fLocal2 = 0.0f;
    }
    else if (nLocal7 > 5)
    {
        float fLocal9 = sub_00000001403961C0((float)nLocal7);
        float fLocal10 = sub_00000001403961C0(5.0f);
        float fLocal11 = (fLocal9 - fLocal10) / ((float)nLocal8 - fLocal10);
        fLocal2 = sub_000000014057FE60(fLocal1, 0.0f, fLocal11);
    }
    sub_0000000140C23FC0(pArg6, 1.0f + fLocal2);
}

// 0x0000000140E3B360
static int sub_0000000140E3B360(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit)
{
    D2HolyFreezeStrc* ptAura = (D2HolyFreezeStrc*)pAuraCallback->pArgs;
    D2GameStrc* ptGame = pAuraCallback->pGame;
    UNIT* hOwner = pAuraCallback->pOwner;
    if (ptAura->bHasStats)
    {
        D2AuraPulseStrc tPulse;
        memset(&tPulse, 0, sizeof(tPulse));
        tPulse.nState = ptAura->nState;
        tPulse.nSkillId = ptAura->nSkillId;
        tPulse.nSkillLevel = ptAura->nSkillLevel;
        tPulse.nCastId = ptAura->nCastId;
        tPulse.nLength = ptAura->nLength;
        for (int i = 0; i < 6; ++i)
        {
            tPulse.anStat[i] = ptAura->anStat[i];
            tPulse.anValue[i] = ptAura->anValue[i];
        }
        D2AuraCallbackStrc tCallback;
        tCallback.pOwner = hOwner;
        tCallback.pArgs = &tPulse;
        tCallback.pGame = ptGame;
        sub_0000000140E3A5A0(&tCallback, hUnit);
    }
    if (ptAura->ptDamage)
    {
        D2DamageStrc tDamage = *ptAura->ptDamage;
        sub_0000000140E3B090(ptGame, hOwner, hUnit, ptAura->nSkillId, ptAura->nSkillLevel, &tDamage);
        SUNITDMG_ExecuteEvents(ptGame, hOwner, hUnit, 1, &tDamage);
        SUNITDMG_ExecuteMissileDamage(ptGame, hOwner, hUnit, &tDamage);
    }
    return 1;
}

// 0x0000000140E3B570
static UNIT* sub_0000000140E3B570(D2GameStrc* ptGame, UNIT* hUnit, int nIgnoredId)
{
    return (UNIT*)SKILLS_FindNextAuraTarget(ptGame, hUnit, 0, 0, 3, 3, nIgnoredId, nullptr);
}

// 0x0000000140E3B5D0
int SKILLS_GetSequenceEventFrame(UNIT* hUnit)
{
    const D2AnimSeqTxt* ptSequence = DATATBLS_GetMonSeqTxtRecordFromUnit(hUnit);
    if (!ptSequence)
        return 7;
    const D2SeqFrameStrc* ptFrame = (const D2SeqFrameStrc*)ptSequence;
    int nFrames = DATATBLS_GetSeqFrameCount(hUnit);
    for (int i = 0; i < nFrames; ++i)
    {
        if (!ptFrame->nEvent)
            return i - 1;
    }
    return 7;
}

// 0x0000000140E3B660
static int sub_0000000140E3B660(UNIT* pArg1)
{
    UNIT* pLocal1 = sub_0000000140BE2AC0(pArg1);
    int nLocal2 = 0;
    int nLocal3 = 0;
    if (pLocal1)
    {
        unsigned char nLocal4 = 0;
        if (INVENTORY_GetWieldType(pArg1, UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp", 0x4BA), 0) == 2)
        {
            nLocal2 = StatsGetCurrentStat(pArg1, 23, 0);
            nLocal3 = StatsGetCurrentStat(pArg1, 24, 0);
        }
        else
        {
            nLocal2 = StatsGetCurrentStat(pArg1, 21, 0);
            nLocal3 = StatsGetCurrentStat(pArg1, 22, 0);
        }
    }
    else
    {
        nLocal2 = StatsGetCurrentStat(pArg1, 21, 0);
        if (nLocal2 <= 0)
            nLocal2 = 1;
        nLocal3 = StatsGetCurrentStat(pArg1, 22, 0);
        if (nLocal3 <= 1)
            nLocal3 = 2;
    }
    nLocal2 <<= 8;
    nLocal3 <<= 8;
    if (nLocal2 < 1)
        nLocal2 = 256;
    if (nLocal3 <= nLocal2)
        nLocal3 = nLocal2 + 256;
    return sub_0000000140491100(UNITS_GetSeed(pArg1), nLocal3 - nLocal2) + nLocal2;
}

// 0x0000000140E3B7E0
static int sub_0000000140E3B7E0(unsigned char nArg1, UNIT* pArg2, int nArg3, D2StatListStrc* pArg4)
{
    SKILLS_GetPassiveState(pArg2, nArg3, 0);
    SUNIT_SetAlignment(pArg2, 0, 1);
    sub_0000000140E7FC10(SUNIT_GetGameFromUnit(pArg2), pArg2);
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, 109);
    if (pLocal1)
    {
        int nLocal2 = STATLIST_GetStatValue(nArg1, pLocal1, 176, 0);
        int nLocal3 = STATLIST_GetStatValue(nArg1, pLocal1, 177, 0);
        int nLocal4 = StatsGetCurrentMaxHP(pArg2) >> 8;
        int nLocal5 = StatsGetCurrentStat(pArg2, 6, 0) >> 8;
        int nLocal6 = 1;
        if (nLocal4 != 0)
            nLocal6 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal3, nLocal5, nLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp", 0x5AF);
        nLocal6 <<= 8;
        STATLIST_SetUnitStat(pArg2, 12, nLocal2, 0);
        STATLIST_SetUnitStat(pArg2, 6, nLocal6, 0);
        STATLIST_SetUnitStat(pArg2, 7, nLocal3, 0);
        sub_00000001409160B0(pArg2, pLocal1);
        sub_00000001409147C0(nArg1, pLocal1);
        void* pLocal7 = sub_0000000140912C50(pArg2, 8);
        while (pLocal7)
        {
            sub_00000001409160B0(pArg2, pLocal7);
            sub_00000001409147C0(nArg1, (D2StatListStrc*)pLocal7);
            pLocal7 = sub_0000000140912C50(pArg2, 8);
        }
    }
    int nLocal8 = sub_0000000140916610(pArg4);
    int nLocal9 = sub_00000001409166D0(pArg4);
    if (nLocal8 > 0 && nLocal8 < DataTablesGetNumSkills(nArg1) && nLocal9 > 0)
    {
        int nLocal10 = nLocal9 >> 1;
        int nLocal11 = nLocal9 & 1;
        if (!UnitIsDead(pArg2) || nLocal11 != 0)
        {
            int nLocal12 = sub_0000000140914850(pArg4);
            int nLocal13 = sub_0000000140914810(pArg4);
            D2GameStrc* pLocal14 = SUNIT_GetGameFromUnit(pArg2);
            UNIT* pLocal15 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pLocal14), nLocal13, nLocal12);
            if (pLocal15 && !UnitGetType(pLocal15))
                return sub_0000000140E78560(pLocal15, nLocal8, nLocal10, pArg2, 0);
        }
    }
}

// 0x0000000140E3BB00
static int SKILLS_CanConvertTarget(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5, void* pArg6, int nArg7)
{
    if (!bcIsStrNullOrEmpty((char*)(&GetGlobalInitParams()->nEEC)))
        return 1;
    D2SkillsTxt_in3BB00* pLocal1 = (D2SkillsTxt_in3BB00*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg4);
    if (!pLocal1)
        return 0;
    if (MonsterIsHireable(pArg3))
        return 0;
    if (UnitGetType(pArg3) != 1 || StatsGetAlignment(pArg3))
        return 0;
    if (!sub_00000001409F6620(pArg3, 1, 1, 1, 1))
        return 0;
    int nLocal2 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg4, nArg5);
    if (nArg7 != 0 && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100) >= nLocal2)
        return 0;
    return 1;
}

// 0x0000000140E3BC40
static void SKILLS_CurseStateCallback_HolyFreeze(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList)
{
    if (UnitIsDead(hUnit) && sub_00000001409D2DB0(hUnit, nState))
        return;
    SKILLS_GetPassiveState(hUnit, nState, 0);
    if (!UnitIsDead(hUnit))
        SKILLS_GetPassiveState(hUnit, 107, 0);
#line 1748 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    UnitUpdateAnimRateAndVel(hUnit, (void*)__FILE__, __LINE__);
}

// 0x0000000140E3BCD0
static int SKILLS_AuraCallback_HolyFreeze(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit)
{
    D2HolyFreezeStrc* ptFreeze = (D2HolyFreezeStrc*)((D2AuraCallbackStrc_in3BCD0*)pAuraCallback)->pArgs;
    D2GameStrc_in3BCD0* ptGame = ((D2AuraCallbackStrc_in3BCD0*)pAuraCallback)->pGame;
    UNIT* hOwner = ((D2AuraCallbackStrc_in3BCD0*)pAuraCallback)->pOwner;
    unsigned char nDifficulty = sub_0000000140C99B60((D2GameStrc*)ptGame, hOwner).nDifficulty;
    if (UnitGetType(hUnit) == 1)
    {
#line 1765 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__)));
        if (!ptMonStatsTxt)
            return 0;
        if (ptMonStatsTxt->anColdEffect[nDifficulty] >= 0)
            return 0;
    }
    if (ptFreeze->bHasStats)
    {
        D2AuraPulseStrc tPulse;
        memset(&tPulse, 0, sizeof(tPulse));
        tPulse.nState = ptFreeze->nState;
        tPulse.nSkillId = ptFreeze->nSkillId;
        tPulse.nSkillLevel = ptFreeze->nSkillLevel;
        tPulse.nCastId = ptFreeze->nCastId;
        tPulse.nLength = ptFreeze->nLength;
        for (int i = 0; i < 6; ++i)
        {
            tPulse.anStat[i] = ptFreeze->anStat[i];
            tPulse.anValue[i] = ptFreeze->anValue[i];
        }
        D2AuraCallbackStrc_in3BCD0 tCallback;
        tCallback.pOwner = hOwner;
        tCallback.pArgs = &tPulse;
        tCallback.pGame = ptGame;
        sub_0000000140E3A5A0((D2AuraCallbackStrc*)(&tCallback), hUnit);
    }
    if (ptFreeze->ptDamage)
    {
        D2DamageStrc tDamage = *ptFreeze->ptDamage;
        sub_0000000140E3B090((D2GameStrc*)ptGame, hOwner, hUnit, ptFreeze->nSkillId, ptFreeze->nSkillLevel, &tDamage);
        SUNITDMG_ExecuteEvents((D2GameStrc*)ptGame, hOwner, hUnit, 1, &tDamage);
        SUNITDMG_ExecuteMissileDamage((D2GameStrc*)ptGame, hOwner, hUnit, &tDamage);
    }
    if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hUnit)), 100) < 20)
        SKILLS_GetPassiveState(hUnit, 107, 1);
    else
        SKILLS_GetPassiveState(hUnit, 107, 0);
    return 1;
}

// 0x0000000140E3C000
static int sub_0000000140E3C000(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit)
{
    D2AuraHitStrc* ptHit = (D2AuraHitStrc*)pAuraCallback->pArgs;
    D2GameStrc* ptGame = pAuraCallback->pGame;
    UNIT* hOwner = pAuraCallback->pOwner;
    int nResult = ApplyEffect(ptGame, hOwner, hUnit, ptHit->nSkillId, ptHit->nSkillLevel, 0);
    if (nResult)
        ++ptHit->nHits;
    return nResult;
}

