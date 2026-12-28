#pragma once
// Records many of the game's files share, one complete definition each, joined from every verified source of D2Game and D2Common that reads one.
// Names come from asserts, then from what most sources call a member; nXX is a member nobody has named. A union stands where some code reads an array
// and other code one element of it by itself. Offsets are Debug's.
#include "D2R/Game.h"
struct D2AiCmdStrc;
struct D2AiControlStrc;
struct D2AiTickStrc;
struct D2AuraCallbackStrc;
struct D2ClientGlobalsStrc;
struct D2ClientStrc;
struct D2CoordStrc;
struct D2CurseStrc;
struct D2EventTimerStrc;
struct D2GameStrc;
struct D2ItemCellStrc;
struct D2ItemCreateStrc;
struct D2ItemDropStrc;
struct D2ItemPlaceStrc;
struct D2ItemsTxt;
struct D2LevelsTxt;
struct D2MissileStrc;
struct D2MissilesTxt;
struct D2MonStatsTxt;
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct D2ObjectParamStrc;
struct D2ObjectsTxt;
struct D2PlayerDataStrc;
struct D2RegionMonsterStrc;
struct D2SeedStrc;
struct D2SkillListStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct D2StatListStrc;
struct D2StatesTxt;
struct D2SummonStrc;
struct ROOM;
struct UNIT;

struct D2TreasureClassesStrc
{
    unsigned short awTreasure[8];           // 0x00
};

struct D2SkillsTxt
{
    short n00;                              // 0x00
    unsigned char n02;                      // 0x02
    char _unk0x03[0x21];
    unsigned char anFlags[8];               // 0x24
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x3];
    char c30;                               // 0x30
    char c31;                               // 0x31
    char c32;                               // 0x32
    char _unk0x33[0x1];
    char n34;                               // 0x34
    unsigned char n35;                      // 0x35
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short wSrvMissileEx[2];                 // 0x68
    char _unk0x6C[0x2];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short wAuraStat[6];                     // 0x74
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
    short n13E;                             // 0x13E
    short an140[1];                         // 0x140
    char _unk0x142[0x6];
    short n148;                             // 0x148
    char _unk0x14A[0x8];
    short n152;                             // 0x152
    unsigned short n154;                    // 0x154
    short n156;                             // 0x156
    short an158[1];                         // 0x158
    char _unk0x15A[0x2];
    short n15C;                             // 0x15C
    short n15E;                             // 0x15E
    short n160;                             // 0x160
    short wPrgOverlay;                      // 0x162
    short n164;                             // 0x164
    short anOverlay[1];                     // 0x166
    int _unk0x168;
    int calc[3];                            // 0x16C
    unsigned char nItemTarget;              // 0x178
    short n17A;                             // 0x17A
    short n17C;                             // 0x17C
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short nItemEffect;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    short nAiRating;                        // 0x214
    short n216;                             // 0x216
    short n218;                             // 0x218
    short n21A;                             // 0x21A
    short n21C;                             // 0x21C
    short an21E[1];                         // 0x21E
    int _unk0x220;
    short nStartMana;                       // 0x224
    short n226;                             // 0x226
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    unsigned char nAiBonus;                 // 0x230
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    short n23C;                             // 0x23C
    int n240;                               // 0x240
    int n244;                               // 0x244
    int n248;                               // 0x248
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x7];
    unsigned char nAiKind;                  // 0x2D8
    short n2DA;                             // 0x2DA
    char _unk0x2DC[0xA];
    short n2E6;                             // 0x2E6
    short n2E8;                             // 0x2E8
};

struct D2ItemsTxt
{
    char ac00[1];                           // 0x00
    char _unk0x01[0x1F];
    char ac20[1];                           // 0x20
    char _unk0x21[0x1F];
    char ac40[1];                           // 0x40
    char _unk0x41[0x1F];
    char ac60[1];                           // 0x60
    char _unk0x61[0x1F];
    int n80;                                // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    int dwAltCode;                          // 0x90
    int n94;                                // 0x94
    short wSpellState;                      // 0x98
    unsigned char n9A;                      // 0x9A
    char _unk0x9B[0x3];
    short awSpellStat[3];                   // 0x9E
    int adwSpellStatCalc[3];                // 0xA4
    int dwSpellLenCalc;                     // 0xB0
    char _unk0xB4[0x14];
    int nC8;                                // 0xC8
    int nCC;                                // 0xCC
    int _unk0xD0;
    int nD4;                                // 0xD4
    int nD8;                                // 0xD8
    int nDC;                                // 0xDC
    int nE0;                                // 0xE0
    int nE4;                                // 0xE4
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
    int nF0;                                // 0xF0
    int _unk0xF4;
    int nF8;                                // 0xF8
    unsigned short wNameStr;                // 0xFC
    unsigned short nVersion;                // 0xFE
    char _unk0x100[0x2];
    unsigned short n102;                    // 0x102
    int n104;                               // 0x104
    int n108;                               // 0x108
    char _unk0x10C[0x1];
    unsigned char n10D;                     // 0x10D
    unsigned char n10E;                     // 0x10E
    unsigned char nMinDamage;               // 0x10F
    unsigned char nMaxDamage;               // 0x110
    unsigned char n111;                     // 0x111
    unsigned char n112;                     // 0x112
    unsigned char n113;                     // 0x113
    unsigned char n114;                     // 0x114
    unsigned char n115;                     // 0x115
    unsigned short n116;                    // 0x116
    unsigned short n118;                    // 0x118
    unsigned short n11A;                    // 0x11A
    unsigned short n11C;                    // 0x11C
    unsigned char n11E;                     // 0x11E
    unsigned char n11F;                     // 0x11F
    unsigned char n120;                     // 0x120
    unsigned char n121;                     // 0x121
    unsigned char n122;                     // 0x122
    char _unk0x123[0x1];
    bool b124;                              // 0x124
    unsigned char n125;                     // 0x125
    char _unk0x126[0x6];
    unsigned char n12C;                     // 0x12C
    short nGemOffset;                       // 0x12E
    short n130;                             // 0x130
    char _unk0x132[0x2];
    short n134;                             // 0x134
    short n136;                             // 0x136
    unsigned char n138;                     // 0x138
    unsigned char n139;                     // 0x139
    unsigned char n13A;                     // 0x13A
    unsigned char bQuestDifficulty;         // 0x13B
    unsigned char n13C;                     // 0x13C
    unsigned char n13D;                     // 0x13D
    char _unk0x13E[0x2];
    unsigned char n140;                     // 0x140
    unsigned char n141;                     // 0x141
    unsigned char n142;                     // 0x142
    unsigned char bSpawnable;               // 0x143
    unsigned char n144;                     // 0x144
    bool b145;                              // 0x145
    bool b146;                              // 0x146
    unsigned char n147;                     // 0x147
    unsigned char n148;                     // 0x148
    unsigned char n149;                     // 0x149
    char _unk0x14A[0x2];
    bool b14C;                              // 0x14C
    unsigned char n14D;                     // 0x14D
    char _unk0x14E[0x2];
    unsigned char n150;                     // 0x150
    unsigned char n151;                     // 0x151
    unsigned char n152;                     // 0x152
    char _unk0x153[0x1];
    unsigned char n154;                     // 0x154
    unsigned char n155;                     // 0x155
    unsigned char n156;                     // 0x156
    char _unk0x157[0x11];
    unsigned char an168[1];                 // 0x168
    char _unk0x169[0x21];
    unsigned char an18A[1];                 // 0x18A
    char _unk0x18B[0x21];
    unsigned int n1AC;                      // 0x1AC
    unsigned int n1B0;                      // 0x1B0
    unsigned char n1B4;                     // 0x1B4
    unsigned char bBuyStack;                // 0x1B5
    int n1B8;                               // 0x1B8
    char _unk0x1BC[0x1];
    unsigned char n1BD;                     // 0x1BD
};

struct D2MissilesTxt
{
    short n00;                              // 0x00
    char _unk0x02[0x22];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x3];
    short n28;                              // 0x28
    short n2A;                              // 0x2A
    short n2C;                              // 0x2C
    short wSrvHitFunc;                      // 0x2E
    short n30;                              // 0x30
    short n32;                              // 0x32
    short n34;                              // 0x34
    char _unk0x36[0x2];
    short n38;                              // 0x38
    short awSubMissile[3];                  // 0x3A
    short an40[1];                          // 0x40
    char _unk0x42[0x4];
    short nHitSubMissile[2];                // 0x46
    char _unk0x4A[0x4];
    short an4E[1];                          // 0x4E
    char _unk0x50[0x6];
    short n56;                              // 0x56
    short wHitOverlay;                      // 0x58
    int dwPar[5];                           // 0x5C
    int dwHitPar[2];                        // 0x70
    int _unk0x78;
    int an7C[1];                            // 0x7C
    char _unk0x80[0x10];
    int an90[1];                            // 0x90
    char _unk0x94[0x8];
    int an9C[1];                            // 0x9C
    int _unk0xA0;
    int dwCalc[1];                          // 0xA4
    int anA8[1];                            // 0xA8
    int dwSubCalc[1];                       // 0xAC
    int _unk0xB0;
    int anB4[1];                            // 0xB4
    unsigned char nB8;                      // 0xB8
    int dwRangeCalc;                        // 0xBC
    unsigned char nVelocity;                // 0xC0
    unsigned char nVelocityPerLevel;        // 0xC1
    unsigned char nMaxVelocity;             // 0xC2
    short wAcceleration;                    // 0xC4
    short nC6;                              // 0xC6
    char _unk0xC8[0x8];
    int dwHitFlags;                         // 0xD0
    unsigned short wResultFlags;            // 0xD4
    unsigned char nD6;                      // 0xD6
    char _unk0xD7[0x35];
    unsigned char n10C;                     // 0x10C
    char _unk0x10D[0x37];
    int n144;                               // 0x144
    unsigned char n148;                     // 0x148
    char _unk0x149[0xB];
    unsigned char n154;                     // 0x154
    char _unk0x155[0x3];
    unsigned char n158;                     // 0x158
    unsigned char n159;                     // 0x159
    unsigned char n15A;                     // 0x15A
    unsigned char n15B;                     // 0x15B
    unsigned char n15C;                     // 0x15C
    unsigned char n15D;                     // 0x15D
    unsigned char nActivate;                // 0x15E
    unsigned char n15F;                     // 0x15F
    unsigned char n160;                     // 0x160
    char _unk0x161[0x3F];
    unsigned char n1A0;                     // 0x1A0
    int n1A4;                               // 0x1A4
    unsigned char n1A8;                     // 0x1A8
    unsigned char n1A9;                     // 0x1A9
    unsigned char n1AA;                     // 0x1AA
    unsigned char nCollideType;             // 0x1AB
    unsigned char bSize;                    // 0x1AC
    unsigned char n1AD;                     // 0x1AD
    unsigned char bCollideKill;             // 0x1AE
    unsigned char n1AF;                     // 0x1AF
    unsigned char bNextHit;                 // 0x1B0
    unsigned char nNextDelay;               // 0x1B1
    unsigned char nSize;                    // 0x1B2
    char _unk0x1B3[0x1];
    unsigned char n1B4;                     // 0x1B4
    short n1B6;                             // 0x1B6
    char _unk0x1B8[0x8];
    int n1C0;                               // 0x1C0
    unsigned char n1C4;                     // 0x1C4
    unsigned char n1C5;                     // 0x1C5
    int dwHoming;                           // 0x1C8
};

struct D2MonStatsTxt
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x33];
    unsigned short wNameStr;                // 0x36
    int _unk0x38;
    unsigned char anFlags[4];               // 0x3C
    char _unk0x40[0x8];
    short n48;                              // 0x48
    char _unk0x4A[0x6];
    short wMonStatsEx;                      // 0x50
    char _unk0x52[0x8];
    short awSpawn[2];                       // 0x5A
    char _unk0x5E[0x6];
    unsigned char nRarity;                  // 0x64
    char _unk0x65[0x5];
    short nRunSpeed;                        // 0x6A
    int _unk0x6C;
    short nMissile1;                        // 0x70
    short nMissile2;                        // 0x72
    char _unk0x74[0x13];
    unsigned char nAlign;                   // 0x87
    unsigned char n88;                      // 0x88
    unsigned char nThreat;                  // 0x89
    unsigned char anAIDelay[3];             // 0x8A
    char _unk0x8D[0x3];
    short anAiParams1[3];                   // 0x90
    short anAiParams2[3];                   // 0x96
    short anAiParams3[3];                   // 0x9C
    short anAiParams4[3];                   // 0xA2
    short anAiParams5[3];                   // 0xA8
    short anAiParams6[3];                   // 0xAE
    short anAiParams7[3];                   // 0xB4
    short awChance[3];                      // 0xBA
    D2TreasureClassesStrc atTreasure[3];    // 0xC0
    unsigned char nTreasureQuest;           // 0xF0
    unsigned char nTreasureQuestStep;       // 0xF1
    unsigned char anDrain[3];               // 0xF2
    unsigned char anBlock[3];               // 0xF5
    int _unk0xF8;
    short awLevel[3];                       // 0xFC
    char _unk0x102[0x4E];
    unsigned char anElementMode[3];         // 0x150
    unsigned char anElementType[3];         // 0x153
    unsigned char anElementChance[3][3];    // 0x156
    short awMinimum[3][3];                  // 0x160
    short awMaximum[3][3];                  // 0x172
    char _unk0x184[0x12];
    short awResistPhysical[3];              // 0x196
    short awResistMagic[3];                 // 0x19C
    short awResistFire[3];                  // 0x1A2
    short awResistLightning[3];             // 0x1A8
    short awResistCold[3];                  // 0x1AE
    short awResistPoison[3];                // 0x1B4
    signed char anColdEffect[3];            // 0x1BA
    char _unk0x1BD[0x3];
    unsigned char anSkillFlags[4];          // 0x1C0
    short nSkills[8];                       // 0x1C4
    char nSkillModes[8];                    // 0x1D4
    short an1DC[1];                         // 0x1DC
    char _unk0x1DE[0xE];
    char anSkillLevel[8];                   // 0x1EC
    int nRegenRate;                         // 0x1F4
    char _unk0x1F8[0x4];
};

struct D2ObjectsTxt
{
    char _unk0x00[0x42];
    char szName[64];                        // 0x42
    char _unk0x82[0x3];
    unsigned char a85[11];                  // 0x85
    int nSizeX;                             // 0x90
    int nSizeY;                             // 0x94
    unsigned int dwFrameCnt[8];             // 0x98
    char _unk0xB8[0x10];
    unsigned char abHasCollision[8];        // 0xC8
    char _unk0xD0[0x2A];
    unsigned char nFA;                      // 0xFA
    char _unk0xFB[0x1];
    unsigned char nFC;                      // 0xFC
    char _unk0xFD[0x1];
    unsigned char abOperable[8];            // 0xFE
    char _unk0x106[0x1C];
    unsigned char n122;                     // 0x122
    unsigned char n123;                     // 0x123
    char _unk0x124[0x3];
    unsigned char nOperateFlags;            // 0x127
    char _unk0x128[0xC];
    int anParams[8];                        // 0x134
    char _unk0x154[0xF];
    unsigned char n163;                     // 0x163
    char _unk0x164[0x4];
};

struct D2LevelsTxt
{
    char _unk0x00[0xD];
    unsigned char nAct;                     // 0x0D
    unsigned char nTeleport;                // 0x0E
    char _unk0x0F[0x9];
    short anMonsterLevel[3];                // 0x18
    short anMonsterLevelEx[3];              // 0x1E
    int anMonsterSpawn[3];                  // 0x24
    unsigned char an30[3];                  // 0x30
    unsigned char an33[3];                  // 0x33
    unsigned char nMonsters;                // 0x36
    unsigned char n37;                      // 0x37
    unsigned char n38;                      // 0x38
    char _unk0x39[0xB3];
    unsigned char nEC;                      // 0xEC
    unsigned char aED[8];                   // 0xED
    unsigned char aF5[1];                   // 0xF5
    char _unk0xF6[0x96];
};

struct D2StatesTxt
{
    char _unk0x00[0x10];
    unsigned char anFlags[4];               // 0x10
    char _unk0x14[0xA];
    short wGroup;                           // 0x1E
    char _unk0x20[0x24];
};

struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;                // 0x00
    D2SkillStrc* pNextSkill;                // 0x08
    int n10;                                // 0x10
    int dwFlags;                            // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char quantity;                 // 0x34
    void* pfnDone;                          // 0x38
    int n40;                                // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
    int nOwnerGUID;                         // 0x4C
    int nCharges;                           // 0x50
    int n54;                                // 0x54
};

struct D2SkillListStrc
{
    D2SkillStrc* p00;                       // 0x00
    D2SkillStrc* p08;                       // 0x08
    D2SkillStrc* p10;                       // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

struct D2AiControlStrc
{
    int n00;                                // 0x00
    void* pfnAi;                            // 0x08
    int _unk0x10;
    int nSpecialState;                      // 0x14
    int _unk0x18;
    bool bTakingPending;                    // 0x1C
    char _unk0x1D[0x1B];
    unsigned short n38;                     // 0x38
    int nLinkedUnitId;                      // 0x3C
    int nLinkedUnitType;                    // 0x40
    int nParam0;                            // 0x44
    int nParam1;                            // 0x48
    int nParam2;                            // 0x4C
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    D2GameStrc* ptGame;                     // 0x60
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    void* ptParty;                          // 0x70
    void* pMapAi;                           // 0x78
    int n80;                                // 0x80
    int _unk0x84;
    unsigned char n88;                      // 0x88
};

struct D2RegionMonsterStrc
{
    short nMonsterId;                       // 0x00
    unsigned char nRarity;                  // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x30];
};

struct D2MonsterRegionListStrc
{
    D2MonsterRegionStrc* apRegions[1];      // 0x00
};

struct D2ObjectParamStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hObject;                          // 0x08
    UNIT* hPlayer;                          // 0x10
    D2SeedStrc* pSeed;                      // 0x18
    int nObjectId;                          // 0x20
};

struct D2AiTickStrc
{
    D2AiControlStrc* ptAiControl;           // 0x00
    char _unk0x08[0x8];
    UNIT* hTarget;                          // 0x10
    char _unk0x18[0x8];
    unsigned int nDistance;                 // 0x20
    int bCombat;                            // 0x24
    D2MonStatsTxt* ptStats;                 // 0x28
    char _unk0x30[0x8];
    unsigned char nDifficulty;              // 0x38
};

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
};

struct D2ItemCreateStrc
{
    UNIT* hSpawner;                         // 0x00
    void* pSeed;                            // 0x08
    D2GameStrc* ptGame;                     // 0x10
    int nItemLevel;                         // 0x18
    int _unk0x1C;
    int nItemId;                            // 0x20
    int nMode;                              // 0x24
    int nX;                                 // 0x28
    int nY;                                 // 0x2C
    ROOM* hRoom;                            // 0x30
    unsigned short nInitFlags;              // 0x38
    unsigned short nVersion;                // 0x3A
    int bFromStream;                        // 0x3C
    int nQuality;                           // 0x40
    unsigned int nValue;                    // 0x44
    unsigned int nDurability;               // 0x48
    unsigned int nMaxDurability;            // 0x4C
    unsigned int nFileIndex;                // 0x50
    int dwItemFlags;                        // 0x54
    int nSeed;                              // 0x58
    int nModSeed;                           // 0x5C
    unsigned char nEarLevel;                // 0x60
    int n64;                                // 0x64
    char szPlayerName[64];                  // 0x68
    int anPrefixLevels[3];                  // 0xA8
    int anSuffixLevels[3];                  // 0xB4
    unsigned int dwFlags;                   // 0xC0
};

struct D2AuraCallbackStrc
{
    D2GameStrc* pGame;                      // 0x00
    UNIT* pOwner;                           // 0x08
    int nCount;                             // 0x10
    void* pArgs;                            // 0x18
};

struct D2ItemDropStrc
{
    UNIT* hUnit;                            // 0x00
    D2SeedStrc* pSeed;                      // 0x08
    D2GameStrc* pGame;                      // 0x10
    int nItemLvl;                           // 0x18
    int _unk0x1C;
    int nId;                                // 0x20
    int nSpawnType;                         // 0x24
    int nX;                                 // 0x28
    int nY;                                 // 0x2C
    ROOM* hRoom;                            // 0x30
    unsigned short wUnitInitFlags;          // 0x38
    unsigned short wItemFormat;             // 0x3A
    int bForce;                             // 0x3C
    int nQuality;                           // 0x40
    int nQuantity;                          // 0x44
    int nMinDur;                            // 0x48
    int nMaxDur;                            // 0x4C
    int nItemIndex;                         // 0x50
    unsigned int dwFlags1;                  // 0x54
    unsigned int dwSeed;                    // 0x58
    unsigned int dwItemSeed;                // 0x5C
    unsigned char eEarLvl;                  // 0x60
    char _unk0x61[0x7];
    char szName[61];                        // 0x68
    int anPrefixes[3];                      // 0xA8
    int anSuffixes[3];                      // 0xB4
    unsigned int dwFlags2;                  // 0xC0
};

struct D2EventTimerStrc
{
    unsigned char n00;                      // 0x00
    unsigned short nFlags;                  // 0x02
    int nUnitType;                          // 0x04
    UNIT* pUnit;                            // 0x08
    int n10;                                // 0x10
    int nExpireFrame;                       // 0x14
    int an18[1];                            // 0x18
    char _unk0x1C[0xC];
    D2EventTimerStrc* pNextFreeEventTimer;  // 0x28
    D2EventTimerStrc* pPreviousQueuedTimer; // 0x30
    D2EventTimerStrc* pNext;                // 0x38
    D2EventTimerStrc* pPrevious;            // 0x40
    void* p48;                              // 0x48
};

struct D2StatListStrc
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0xC];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    float f24;                              // 0x24
    char _unk0x28[0x8];
    unsigned char n30;                      // 0x30
};

struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};

struct D2ItemCellStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};

#pragma pack(push, 1)
struct D2ClientGlobalsStrc
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x20];
    unsigned char n21;                      // 0x21
    char _unk0x22[0x17];
    int n39;                                // 0x39
    char _unk0x3D[0x8];
    unsigned char n45;                      // 0x45
    char _unk0x46[0xB1];
    unsigned char nF7;                      // 0xF7
    char _unk0xF8[0x107];
    char a1FF[1];                           // 0x1FF
    char _unk0x200[0x458];
    unsigned char n658;                     // 0x658
    char _unk0x659[0x3];
    unsigned short wFlags65C;               // 0x65C
    char _unk0x65E[0x371];
    unsigned char n9CF;                     // 0x9CF
    char _unk0x9D0[0x1A];
    unsigned char n9EA;                     // 0x9EA
    char _unk0x9EB[0x157];
    unsigned char nB42;                     // 0xB42
    char _unk0xB43[0x1B];
    unsigned char nB5E;                     // 0xB5E
    char _unk0xB5F[0x10B];
    unsigned char nC6A;                     // 0xC6A
    char _unk0xC6B[0x162];
    unsigned char nDCD;                     // 0xDCD
    char _unk0xDCE[0x11E];
    unsigned char nEEC;                     // 0xEEC
    char _unk0xEED[0x30F];
    unsigned char n11FC;                    // 0x11FC
    char _unk0x11FD[0x72B];
    unsigned char n1928;                    // 0x1928
    char _unk0x1929[0x21F];
    unsigned char n1B48;                    // 0x1B48
    char _unk0x1B49[0x20F];
    unsigned char n1D58;                    // 0x1D58
};
#pragma pack(pop)

struct D2PlayerDataStrc
{
    char szName[64];                        // 0x00
    void* ahQuestRecords[3];                // 0x40
    void* pWaypointData[3];                 // 0x58
    char _unk0x70[0x8];
    unsigned int dwPortalFlags;             // 0x78
    char _unk0x7C[0xC];
    void* p88;                              // 0x88
    int _unk0x90;
    int n94;                                // 0x94
    void* pPetList;                         // 0x98
    int nPortalDestLevelId;                 // 0xA0
    long long pPlayerIntro[3];              // 0xA8
    int nIntroCount;                        // 0xC0
    int nRightSkillId;                      // 0xC4
    int nLeftSkillId;                       // 0xC8
    int nRightSkillItemId;                  // 0xCC
    int nLeftSkillItemId;                   // 0xD0
    int nSwitchRightSkillId;                // 0xD4
    int nSwitchLeftSkillId;                 // 0xD8
    int nSwitchRightSkillItemId;            // 0xDC
    int nSwitchLeftSkillItemId;             // 0xE0
    void* pItemStateList;                   // 0xE8
    D2ClientStrc* pClient;                  // 0xF0
    int nF8;                                // 0xF8
    int nFC;                                // 0xFC
    unsigned char n100;                     // 0x100
    char _unk0x101[0x7];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x7];
    unsigned char nPosHistoryIndex;         // 0x110
    unsigned long long dwLastMoveTick;      // 0x118
    D2CoordStrc atMoves[20];                // 0x120
    int dwAntiCheatDestX;                   // 0x1C0
    int dwAntiCheatDestY;                   // 0x1C4
    char _unk0x1C8[0x2C];
    int n1F4;                               // 0x1F4
    char _unk0x1F8[0xC];
    unsigned int n204;                      // 0x204
    int n208;                               // 0x208
    int n20C;                               // 0x20C
    unsigned int n210;                      // 0x210
    unsigned int n214;                      // 0x214
    char _unk0x218[0x8];
    unsigned char n220;                     // 0x220
};

struct D2LinkUnitStrc
{
    int nId;                                // 0x00
    int nType;                              // 0x04
};

struct D2MissileLinkStrc
{
    union
    {
        D2LinkUnitStrc tUnit = {};          // 0x00
        D2CoordStrc tPoint;                 // 0x00
    };
    unsigned char nKind = 0;                // 0x08
};

struct D2MissileLinkedStrc
{
    D2MissileLinkStrc tLink;                // 0x00
    unsigned char nRange;                   // 0x0C
    unsigned char bFlags;                   // 0x0D
    unsigned short wCollision;              // 0x0E
};

struct D2MissileStrc
{
    int nFlags;                             // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int nDX;                                // 0x2C
    int nDY;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    char _unk0x48[0x8];
    int n50;                                // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    int _unk0x64;
    int n68;                                // 0x68
    int _unk0x6C;
    int n70;                                // 0x70
    int n74;                                // 0x74
    int n78;                                // 0x78
    char _unk0x7C[0x8];
    D2MissileLinkedStrc tLink;              // 0x84

    D2MissileStrc();                        // 0x000000014057F5D0
};

struct D2MonsterRegionStrc
{
    unsigned char nAct;                     // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n00C;                               // 0x0C
    unsigned char nMonsters;                // 0x10
    unsigned char n11;                      // 0x11
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    D2RegionMonsterStrc atMonsters[1];      // 0x14
    char _unk0x48[0x270];
    int n2B8;                               // 0x2B8
    unsigned char n2BC;                     // 0x2BC
    unsigned char n2BD;                     // 0x2BD
    unsigned char n2BE;                     // 0x2BE
    int nLevel;                             // 0x2C0
    int n2C4;                               // 0x2C4
    int n2C8;                               // 0x2C8
    int n2CC;                               // 0x2CC
    int n2D0;                               // 0x2D0
    int n2D4;                               // 0x2D4
    unsigned char n2D8;                     // 0x2D8
    int nMonsterLevel;                      // 0x2DC
    int n2E0;                               // 0x2E0
    int _unk0x2E4;
    bool tDesecratedData;                   // 0x2E8
    int n2EC;                               // 0x2EC
    unsigned char n2F0;                     // 0x2F0
    char _unk0x2F1[0xB];
    int n2FC;                               // 0x2FC
    int n300;                               // 0x300
    float f304;                             // 0x304
    char _unk0x308[0x8];
    unsigned char n310;                     // 0x310
    char _unk0x311[0x6D7];
    int n9E8;                               // 0x9E8
};

// Where an item is or goes: its mode (0 stored, 1 worn, 2 in the belt, 4 on the cursor), the inventory page, the cell and the body location.
// It has two more constructors, from a body location (0x140A6A060) and from a belt slot (0x140A6A0C0). The checker tells overloads apart by a class
// in their first parameter, not by int and short, so the sources call those two as functions that return one.
struct D2ItemPlaceStrc
{
    int nMode;                              // 0x00
    int nPage;                              // 0x04
    D2ItemCellStrc tCell;                   // 0x08
    int nBodyLoc;                           // 0x0C

    D2ItemPlaceStrc();                      // 0x0000000140A6A010
    D2ItemPlaceStrc(UNIT* hItem);           // 0x0000000140A6A180
    D2ItemPlaceStrc(int nPage, D2ItemCellStrc tCell);   // 0x0000000140A6A120
};
