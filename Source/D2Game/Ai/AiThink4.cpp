// Source/D2Game/Ai/AiThink4.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 76 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <string.h>
#include "D2Assert.h"
#include "D2Common/CmnRand.h"
#include "D2R/Game.h"
#include "D2Common/CmnAccess.h"
#include "D2Game/AiPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

struct D2AiCmdStrc;
struct D2AiControlStrc;
struct D2AiFindStrc;
struct D2AiPendingListStrc;
struct D2AiPendingStrc;
struct D2AiSearchStrc;
struct D2AiTickStrc;
struct D2CoordStrc;
struct D2DynamicPathStrc;
struct D2MapAIStrc;
struct D2MinionStrc;
struct D2MissilesTxt;
struct D2MonStats2Txt;
struct D2MonStatsTxt;
struct D2MonsterBonusStrc;
struct D2MonsterRowStrc;
struct D2ObjectsTxt;
struct D2RoomStrc;
struct D2ShadowChoiceStrc;
struct D2ShadowFindStrc;
struct D2SkillListStrc;
struct D2SkillStrc;
struct D2SkillsTxt_inE8EE0;
struct D2SkillsTxt_inE9B50;
struct D2SkillsTxt_inEB4C0;
struct D2SkillsTxt_inEC0F0;
struct D2SkillsTxt_inECFC0;
struct D2SkillsTxt_inEF120;
struct D2SkillsTxt_inEF8C0;
struct D2SkillsTxt_inF21C0;
struct D2SkillsTxt_inF3460;
struct D2SkillsTxt_inF5820;
struct D2SkillsTxt_inF5AA0;
struct D2SkillsTxt_inF8450;
struct D2StatListExStrc;
struct D2StatListStrc;
struct D2StatesTxt;
struct D2SuperUniquesTxt;
struct D2UnitStrc;
struct Game;
struct Group_140EF1360_9;
struct Object_1409D5AE0;
struct Object_1409F7650_1;
struct Object_140ADBD30;
struct Object_140BF45A0_3;
struct Object_140C16DB0;
struct Object_140C16F40;
struct Object_140C18400_1;
struct Object_140C9ED20;
struct Object_140CC5260_1;
struct Object_140CC5640;
struct Object_140CC5730;
struct Object_140CC81C0;
struct Object_140CC8240_1;
struct Object_140E041B0_3;
struct Object_140E041B0_6;
struct Object_140E7F720;
struct Object_140E80040;
struct Object_140E8F560_5;
struct Object_140E8F560_6;
struct Object_140ED62B0;
struct Object_140ED62B0_1;
struct Object_140EE7A50;
struct Object_140EE7AD0;
struct Object_140EE7C30;
struct Object_140EE7E40;
struct Object_140EE7E40_1;
struct Object_140EE7E40_2;
struct Object_140EE7E40_3;
struct Object_140EE7E40_4;
struct Object_140EE7E40_5;
struct Object_140EE7E40_6;
struct Object_140EE8030;
struct Object_140EE8220;
struct Object_140EE8220_2;
struct Object_140EE8670_1;
struct Object_140EE8670_2;
struct Object_140EE88D0;
struct Object_140EE88D0_1;
struct Object_140EE88D0_2;
struct Object_140EE88D0_3;
struct Object_140EE8DB0_1;
struct Object_140EE8EE0;
struct Object_140EE8EE0_1;
struct Object_140EE8EE0_3;
struct Object_140EEAAE0;
struct Object_140EEAAE0_1;
struct Object_140EEAAE0_2;
struct Object_140EEAC60;
struct Object_140EEAC60_1;
struct Object_140EEAE80;
struct Object_140EEAF40;
struct Object_140EEAF40_1;
struct Object_140EEB180;
struct Object_140EEB180_1;
struct Object_140EEB180_2;
struct Object_140EEB1D0;
struct Object_140EEB1D0_1;
struct Object_140EEB470;
struct Object_140EEB470_1;
struct Object_140EEB4C0;
struct Object_140EEB4C0_1;
struct Object_140EEB4C0_2;
struct Object_140EEBA50;
struct Object_140EEBA50_1;
struct Object_140EEBA50_2;
struct Object_140EEBC40;
struct Object_140EEBC40_1;
struct Object_140EEC040;
struct Object_140EEC040_1;
struct Object_140EEC040_2;
struct Object_140EEC0F0;
struct Object_140EECBC0;
struct Object_140EECBC0_1;
struct Object_140EECBC0_2;
struct Object_140EECE80;
struct Object_140EECE80_1;
struct Object_140EECE80_2;
struct Object_140EEED20;
struct Object_140EEED60;
struct Object_140EEED60_3;
struct Object_140EEF120_1;
struct Object_140EEF120_4;
struct Object_140EEF120_5;
struct Object_140EEF830;
struct Object_140EEF830_1;
struct Object_140EEF830_2;
struct Object_140EEF8C0;
struct Object_140EEF8C0_1;
struct Object_140EEF8C0_2;
struct Object_140EF0160_1;
struct Object_140EF0160_2;
struct Object_140EF06D0_1;
struct Object_140EF0A50;
struct Object_140EF0A50_1;
struct Object_140EF0DD0;
struct Object_140EF0DD0_1;
struct Object_140EF0DD0_2;
struct Object_140EF0DD0_4;
struct Object_140EF1140;
struct Object_140EF1140_1;
struct Object_140EF1360;
struct Object_140EF1680;
struct Object_140EF1680_1;
struct Object_140EF1680_2;
struct Object_140EF1680_3;
struct Object_140EF21C0;
struct Object_140EF21C0_2;
struct Object_140EF21C0_3;
struct Object_140EF21C0_5;
struct Object_140EF21C0_6;
struct Object_140EF2B30;
struct Object_140EF2B30_1;
struct Object_140EF2B30_2;
struct Object_140EF2E00;
struct Object_140EF2E00_1;
struct Object_140EF2E00_2;
struct Object_140EF3060;
struct Object_140EF3060_1;
struct Object_140EF3250;
struct Object_140EF3250_1;
struct Object_140EF3250_2;
struct Object_140EF3250_3;
struct Object_140EF5820;
struct Object_140EF5820_1;
struct Object_140EF5820_1_inEBC40;
struct Object_140EF5820_2;
struct Object_140EF5BC0_2;
struct Object_140EF5EB0_2;
struct Object_140EF5EB0_3;
struct Object_140EF62B0;
struct Object_140EF6430;
struct Object_140EF6A70;
struct Object_140EF6B00;
struct Object_140EF7330_2;
struct Object_140EF7330_4;
struct Object_140EF7D30;
struct Object_140EF7F70;
struct Object_140EF7F70_1;
struct Object_140EF8450;
struct Object_140EF8450_1;
struct Object_140EF8450_2;
struct Object_140EF8870;
struct Object_140EF8870_1;
struct Object_140EF8B40;
struct Object_140EF8B70;
struct Object_140EF8B70_1;
struct Object_140EF8BF0_1;
struct Object_140EF8D80;
struct Object_140F318B0_1;
struct Room;
struct Unit;

enum class Byte : unsigned char {};

typedef int (*D2FindFilter)(D2GameStrc*, UNIT*, UNIT*, D2AiFindStrc*);
typedef int (*D2TargetCallback)(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, void* pSearch);
typedef int (*D2TargetFilter)(UNIT*, UNIT*);
enum D2AiCmd
{
    CMD_HOME = 7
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
struct D2AiPendingListStrc
{
    D2AiPendingStrc* First();   // 0x0000000140CC4080
    void Remove(D2AiPendingStrc* ptPending);   // 0x0000000140CC40F0
    unsigned long long GetCount() const;   // 0x0000000140CC4280
};
struct D2AiControlStrc
{
    int n00;                                // 0x00
    void* p08;                              // 0x08
    int _unk0x10;
    int nSpecialState;                      // 0x14
    int _unk0x18;
    bool bTakingPending;                    // 0x1C
    char _unk0x1D[0x3];
    D2AiPendingListStrc tPending;           // 0x20
    char _unk0x21[0x17];
    unsigned short n38;                     // 0x38
    int nLinkedUnitId;                      // 0x3C
    int nLinkedUnitType;                    // 0x40
    int nParam0;                            // 0x44
    int nParam1;                            // 0x48
    int nParam2;                            // 0x4C
    Object_140CC5730* p50;                  // 0x50
    Object_140CC5640* p58;                  // 0x58
    D2GameStrc* ptGame;                     // 0x60
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    D2MinionStrc* ptMinions;                // 0x70
    D2MapAIStrc* pMapAi;                    // 0x78
    int n80;                                // 0x80
    int _unk0x84;
    unsigned char n88;                      // 0x88
};
struct D2AiFindStrc
{
    unsigned char bFound;                   // 0x00
    unsigned char b01;                      // 0x01
    unsigned char b02;                      // 0x02
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int an18[22];                           // 0x18
};
struct D2AiSearchStrc
{
    UNIT* hTarget;                          // 0x00
    UNIT* hOtherTarget;                     // 0x08
    char _unk0x10[0x8];
    int nDistance;                          // 0x18
    int nOtherDistance;                     // 0x1C
    int nMaxDistance;                       // 0x20
    char _unk0x24[0x4C];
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
struct D2MissilesTxt
{
    char _unk0x00[0xBC];
    int dwRangeCalc;                        // 0xBC
    char _unk0xC0[0xF2];
    unsigned char nSize;                    // 0x1B2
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
struct D2MonsterBonusStrc
{
    int nLife;                              // 0x00
    int nExperience;                        // 0x04
    int nSkillLevels;                       // 0x08
    int n0C;                                // 0x0C
    int nPlayers;                           // 0x10
};
struct D2MonsterRowStrc
{
    char _unk0x00[0xF2];
    unsigned char anDrain[3];               // 0xF2
};
struct D2ObjectsTxt
{
    char _unk0x00[0x90];
    int nSizeX;                             // 0x90
    int nSizeY;                             // 0x94
    unsigned int dwFrameCnt[8];             // 0x98
    char _unk0xB8[0x10];
    unsigned char abHasCollision[8];        // 0xC8
    char _unk0xD0[0x2E];
    unsigned char abOperable[8];            // 0xFE
    char _unk0x106[0x2E];
    int anParams[8];                        // 0x134
};
struct D2ShadowChoiceStrc
{
    UNIT* hTarget;                          // 0x00
    int nSkill;                             // 0x08
    int nScore;                             // 0x0C
    int nX;                                 // 0x10
    int nY;                                 // 0x14
};
struct D2ShadowFindStrc
{
    UNIT* p00;                              // 0x00
    UNIT* hNearest;                         // 0x08
    UNIT* hOther;                           // 0x10
    int nNearestDistance;                   // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    UNIT* hOwner;                           // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    void* ap48[4];                          // 0x48
};
struct D2SkillStrc
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    int _unk0x30;
    unsigned char quantity;                 // 0x34
    void* p38;                              // 0x38
    char _unk0x40[0xC];
    int nOwnerGUID;                         // 0x4C
    int _unk0x50;
    int n54;                                // 0x54
};
struct D2SkillsTxt_inE8EE0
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
struct D2SkillsTxt_inE9B50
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
struct D2SkillsTxt_inEB4C0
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
struct D2SkillsTxt_inEC0F0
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
struct D2SkillsTxt_inECFC0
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
struct D2SkillsTxt_inEF120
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
struct D2SkillsTxt_inEF8C0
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
struct D2SkillsTxt_inF21C0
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
struct D2SkillsTxt_inF3460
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
struct D2SkillsTxt_inF5820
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
struct D2SkillsTxt_inF5AA0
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
struct D2SkillsTxt_inF8450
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
struct D2StatesTxt
{
    char _unk0x00[0x1E];
    short nGroup;                           // 0x1E
};
struct D2SuperUniquesTxt
{
    char _unk0x00[0x8];
    int nClassId;                           // 0x08
};
#pragma pack(push, 1)
struct Object_140EF1360
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned short _unk0x06;
};
#pragma pack(pop)
struct Group_140EF1360_9
{
    void* pLocal9;
    Object_140EF1360 tLocal10;
};
struct Object_1409F7650_1
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
};
struct Object_140C9ED20
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};
struct Object_140CC5260_1
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int _unk0x14;
    void* _unk0x18[2];
};
struct Object_140EE7A50
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_140EE7AD0
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140EE7C30
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_140EE7E40
{
    Object_140EE7E40_2* p00;                // 0x00
    Object_140EE7E40_6* p08;                // 0x08
    Object_140EE7E40_5* p10;                // 0x10
    void* p18;                              // 0x18
};
struct Object_140EE7E40_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140EE7E40_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    int n04;                                // 0x04
    Object_140EE7E40_3* p08;                // 0x08
    int n10;                                // 0x10
    int _unk0x14;
};
struct Object_140EE7E40_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_140EE7E40_4
{
    void* _unk0x00[3];
};
struct Object_140EE7E40_5
{
    void* _unk0x00[6];
};
struct Object_140EE7E40_6
{
    void* _unk0x00[3];
};
struct Object_140EE8030
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_140EE8220
{
    D2AiControlStrc* p00;               // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EE8220_2* p28;                // 0x28
};
struct Object_140EE8220_2
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
    short n6A;                              // 0x6A
};
struct Object_140EE8670_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                  // 0x38
};
struct Object_140EE8670_2
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};
struct Object_140EE88D0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140EE88D0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_140EE88D0_2
{
    int n00;                            // 0x00
};
struct Object_140EE88D0_3
{
    int n00;                            // 0x00
};
struct Object_140EE8DB0_1
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_140EE8EE0
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EE8EE0_1
{
    D2AiControlStrc* p00;               // 0x00
    char _unk0x08[0x20];
    Object_140EE8EE0* p28;                  // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EE8EE0_3
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_140EEAAE0
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EEAAE0_1
{
    Object_140EEAAE0* p00;                  // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140EEAAE0_2* p28;                // 0x28
};
struct Object_140EEAAE0_2
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EEAC60
{
    Object_140EEAC60_1* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140EEAC60_1
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140EEAE80
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_140EEAF40
{
    Object_140EEAF40_1* p00;                // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140EEAF40_1
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EEB180
{
    void* p00;                          // 0x00
};
struct Object_140EEB180_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
};
struct Object_140EEB180_2
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
};
struct Object_140EEB1D0
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x120];
    short an1C4[1];                         // 0x1C4
};
struct Object_140EEB1D0_1
{
    char _unk0x00[0x28];
    Object_140EEB1D0* p28;                  // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EEB470
{
    void* p00;                          // 0x00
};
struct Object_140EEB470_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_140EEB4C0
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EEB4C0_1
{
    Object_140EEB4C0* p00;                  // 0x00
    char _unk0x08[0x20];
    Object_140EEB4C0_2* p28;                // 0x28
};
struct Object_140EEB4C0_2
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
};
struct Object_140EEBA50
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EEBA50_1
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[1];
};
struct Object_140EEBA50_2
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};
struct Object_140EEBC40
{
    char _unk0x00[0x96];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x120];
    short an1C4[1];                         // 0x1C4
};
struct Object_140EEBC40_1
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EEC040
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};
struct Object_140EEC040_1
{
    Object_140EEC040* p00;                  // 0x00
    char _unk0x08[0x20];
    Object_140EEC040_2* p28;                // 0x28
};
struct Object_140EEC040_2
{
    char _unk0x00[0xBA];
    short anBA[1];                          // 0xBA
};
struct Object_140EEC0F0
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x16];
    short anBA[1];                          // 0xBA
};
struct Object_140EECBC0
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EECBC0_1
{
    Object_140EECBC0* p00;                  // 0x00
    char _unk0x08[0x20];
    Object_140EECBC0_2* p28;                // 0x28
};
struct Object_140EECBC0_2
{
    char _unk0x00[0xBA];
    short anBA[1];                          // 0xBA
};
struct Object_140EECE80
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};
struct Object_140EECE80_1
{
    Object_140EECE80* p00;                  // 0x00
    char _unk0x08[0x20];
    Object_140EECE80_2* p28;                // 0x28
};
struct Object_140EECE80_2
{
    char _unk0x00[0xBA];
    short anBA[1];                          // 0xBA
};
struct Object_140EEED20
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EEED60_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
};
struct Object_140EEED60
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    Object_140EEED60_3 atA2[1];             // 0xA2
    char _unk0xA4[0x4];
    short anA8[1];                          // 0xA8
    char _unk0xAA[0x11A];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EEF120_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
};
struct Object_140EEF120_1
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    Object_140EEF120_5 aA2[3];
    unsigned short aA8[142];
    unsigned short a1C4[1];
};
struct Object_140EEF120_4
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};
struct Object_140EEF830
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EEF830_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_140EEF830_2
{
    char _unk0x00[0x9C];
    unsigned short a9C[1];
};
struct Object_140EEF8C0
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EEF8C0_1
{
    Object_140EEF8C0* p00;                  // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EEF8C0_2* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EEF8C0_2
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
    short n6A;                              // 0x6A
    char _unk0x6C[0x24];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x4];
    short anA8[1];                          // 0xA8
    char _unk0xAA[0x11A];
    short an1C4[1];                         // 0x1C4
};
struct Object_140EF0160_1
{
    D2AiControlStrc* p00;               // 0x00
    char _unk0x08[0x20];
    Object_140EF0160_2* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EF0160_2
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
    short n6A;                              // 0x6A
    char _unk0x6C[0x24];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x126];
    short an1C4[1];                         // 0x1C4
};
struct Object_140EF06D0_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
};
struct Object_140EF0A50
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EF0A50_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EF0A50_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
};
struct Object_140EF0DD0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EF0DD0_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_140EF0DD0_2
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[6];
    unsigned short aA2[3];
    unsigned short aA8[1];
};
struct Object_140EF0DD0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140EF1140
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EF1140_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EF1140_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x120];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EF1680
{
    Object_140EF1680_3* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EF1680_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EF1680_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x4];
    short anA8[1];                          // 0xA8
    char _unk0xAA[0x11A];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EF1680_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x38];
};
struct Object_140EF1680_3
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};
struct Object_140EF21C0
{
    Object_140EF21C0_5* p00;            // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EF21C0_2
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    char _unk0x48[0x4];
    int n4C;                            // 0x4C
};
struct Object_140EF21C0_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
    char _unk0x24[0x10];
    int n34;                            // 0x34
    char _unk0x38[0x38];
};
struct Object_140EF21C0_5
{
    char _unk0x00[0x4C];
    int n4C;                            // 0x4C
};
struct Object_140EF21C0_6
{
    char _unk0x00[0x90];
    unsigned short a90[154];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};
struct Object_140EF2B30
{
    Object_140EF2B30_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140EF2B30_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EF2B30_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
};
struct Object_140EF2B30_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EF2E00
{
    Object_140EF2E00_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EF2E00_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EF2E00_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
};
struct Object_140EF2E00_2
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};
struct Object_140EF3060
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EF3060_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EF3060_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x120];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EF3250
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EF3250_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EF3250_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
};
struct Object_140EF3250_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    Object_140EF3250_3 at96[1];             // 0x96
};
struct Object_140EF3250_2
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x54];
};
struct Object_140EF5820
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_140EF5820_1
{
    Object_140EF5820* p00;                  // 0x00
    char _unk0x08[0x20];
    Object_140EF5820_2* p28;                // 0x28
};
struct Object_140EF5820_1_inEBC40
{
    Object_140EEBC40_1* p00;                // 0x00
    char _unk0x08[0x20];
    Object_140EEBC40* p28;                  // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EF5820_2
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
};
struct Object_140EF5BC0_2
{
    char _unk0x00[0x24];
    unsigned char a24[80];
    unsigned short a74[22];
    short nA0;                          // 0xA0
    short nA2;                          // 0xA2
    char _unk0xA4[0x234];
    unsigned char n2D8;                 // 0x2D8
};
struct Object_140EF5EB0_2
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_140EF5EB0_3
{
    char _unk0x00[0xBA];
    unsigned short aBA[1];
};
struct Object_140EF62B0
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};
struct Object_140EF6430
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_140EF6A70
{
    void* _unk0x00[2];
    void* p10;                          // 0x10
    void* _unk0x18[3];
};
struct Object_140EF6B00
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
    short n6A;                              // 0x6A
    char _unk0x6C[0x24];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x4];
    short anA8[1];                          // 0xA8
    char _unk0xAA[0x11A];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EF7330_2
{
    char _unk0x00[0x68];
    short n68;                          // 0x68
    short n6A;                          // 0x6A
    char _unk0x6C[0x24];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    unsigned short aA2[3];
    unsigned short aA8[142];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};
struct Object_140EF7330_4
{
    void* _unk0x00[2];
};
struct Object_140EF7D30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};
struct Object_140EF7F70
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x120];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    char ac1D4[1];                          // 0x1D4
};
struct Object_140EF7F70_1
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x10];
    Object_140EF7F70* p28;                  // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EF8450_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
};
struct Object_140EF8450
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x4];
    Object_140EF8450_2 atA8[1];             // 0xA8
    char _unk0xAA[0x11A];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EF8450_1
{
    char _unk0x00[0x28];
    Object_140EF8450* p28;                  // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EF8870
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x126];
    short an1C4[1];                         // 0x1C4
};
struct Object_140EF8870_1
{
    char _unk0x00[0x28];
    Object_140EF8870* p28;                  // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EF8B40
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_140EF8B70
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};
struct Object_140EF8B70_1
{
    Object_140EF8B70* p00;              // 0x00
};
struct Object_140EF8BF0_1
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    char _unk0x48[0x4];
    int n4C;                                // 0x4C
};
struct Object_140EF8D80
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
struct Object_140F318B0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern char g_0000000145D79343[];   // 0x0000000145D79343
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_0000000145D7A948[];   // 0x0000000145D7A948
extern int g_0000000145D7A988[];   // 0x0000000145D7A988


int sub_0000000140E8FE30(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, D2AiFindStrc* pArg4);   // 0x0000000140E8FE30
// iblis: differs the caller's types
void AITHINK_Fn112_DruidBear(Object_140C9ED20* pArg1, UNIT* pArg2, Object_140EF0160_1* pArg3);   // 0x0000000140EF0160
void sub_0000000140EF6B00(Object_140C9ED20* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3);   // 0x0000000140EF6B00



// 0x0000000140EE7A50
void sub_0000000140EE7A50(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_140EE7A50* ptAi = (Object_140EE7A50*)pArg2;
#line 5249 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
    D2_ASSERT_TEXT(ptAi, "ptAi");
    ptAi->n48 = nArg3;
    ptAi->n4C = nArg4;
}

// 0x0000000140EE7AD0
void AITHINK_Fn062_TownRogue(D2GameStrc* pArg1, UNIT* pArg2, Object_140EE7AD0* pArg3)
{
    UNIT* pLocal1 = pArg3->p10;
    int nLocal2 = pArg3->n20;
    int nLocal3 = pArg3->n24;
    pLocal1 = (UNIT*)AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, (int*)(&nLocal2), (int*)(&nLocal3));
    if (pLocal1 && nLocal2 < 25)
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal1);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 50);
}

// 0x0000000140EE7C30
void AITHINK_Fn058_Navi(D2GameStrc* pArg1, UNIT* pArg2, Object_140EE7C30** pArg3)
{
    if (sub_0000000140E07BE0(pArg2, -1))
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    int nLocal1;
    UNIT* pLocal2 = (UNIT*)sub_0000000140CC8240(pArg1, pArg2, (Object_140CC8240_1*)(&nLocal1));
    int nLocal3;
    if (pLocal2 && !UnitGetType(pLocal2) && (nLocal3 = PLAYER_IsBusy(pLocal2)) == 0 && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 3) && nLocal1 != 0)
    {
        Object_140EE7C30* pLocal4 = *pArg3;
        if (pLocal4->n48 == 0)
        {
            pLocal4->n48 = 60;
            if (!UnitGetType(pLocal2))
                SUNIT_AttachSound(pArg2, 19, pLocal2);
        }
        else
        {
            if (pLocal4->n48 < 0)
                pLocal4->n48 = 0;
            if (pLocal4->n48 > 0)
                --pLocal4->n48;
        }
        sub_0000000140CC9980(pArg1, pArg2, 20);
        return;
    }
    int nLocal5;
    int nLocal6;
    pLocal2 = (UNIT*)AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, (int*)(&nLocal6), (int*)(&nLocal5));
    if (pLocal2 && nLocal6 < 25)
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 50);
}

// 0x0000000140EE7DF0
void AITHINK_Fn100_Idle_Buffy(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal1)
    {
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 200);
}

// 0x0000000140EE7E40
void D2GAME_AI_SpecialState09(D2GameStrc* pArg1, UNIT* pArg2, Object_140EE7E40_1* pArg3)
{
    Object_140EE7E40 tLocal1;
    tLocal1.p18 = pArg3->p10;
    Object_140EE7E40_2 tLocal2;
    tLocal2.n04 = pArg3->n20;
    tLocal2.n10 = pArg3->n24;
    tLocal2.p08 = (Object_140EE7E40_3*)sub_0000000140CC5540(pArg2);
    if (tLocal2.p08 && tLocal2.p08->n10 == 6)
    {
        AIGENERAL_FreeMinionList(pArg2);
        sub_0000000140CC00A0((Object_140CC00A0_1*)pArg1, pArg2, (D2AiControlStrc*)(pArg3->p00), 0);
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    tLocal2.n00 = 0;
    tLocal1.p00 = &tLocal2;
    Object_140EE7E40_4 tLocal3;
    sub_0000000140EFD9C0(&tLocal3, (void*)((void(*)(void*, void*))sub_0000000140ED5300), g_0000000145D79343, &tLocal1);
    Object_140EE7E40_5 tLocal4;
    tLocal1.p10 = &tLocal4;
    Object_140EE7E40_6 tLocal5;
    tLocal1.p08 = &tLocal5;
    sub_0000000140CC47F0(pArg2, sub_0000000140EFD4D0(tLocal1.p10, sub_0000000140EFDBB0(tLocal1.p08, &tLocal3)));
    if (AIUTIL_IsGettingHit(pArg2) || tLocal2.n00 || tLocal2.n04 < 20)
    {
        Object_140CC5260_1 tLocal6;
        tLocal6.n10 = 6;
        sub_0000000140CC5260(pArg1, pArg2, &tLocal6);
        AIGENERAL_FreeMinionList(pArg2);
        sub_0000000140CC00A0((Object_140CC00A0_1*)pArg1, pArg2, (D2AiControlStrc*)(pArg3->p00), 0);
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 10);
}

// 0x0000000140EE8030
void AITHINK_SpecialState10_17_DimVision(D2GameStrc* pArg1, void* pArg2, Object_140EE8030* pArg3)
{
    void* pLocal1 = pArg3->p10;
    int nLocal2 = pArg3->n20;
    int nLocal3 = pArg3->n24;
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg2);
    if (nLocal3)
    {
        int nLocal5 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 199);
        unsigned char nLocal6 = pArg1->gameVersion;
        if (!MonsterClassTestFlag(nLocal6, nLocal5, 9))
        {
            int nLocal7 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 199);
            unsigned char nLocal8 = pArg1->gameVersion;
            if (sub_000000014049F0B0(nLocal8, nLocal7, 4))
            {
                sub_0000000140CC9740(pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal1);
                return;
            }
        }
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 20)
    {
        sub_0000000140CC8570(pArg1, (UNIT*)pArg2, 3);
        return;
    }
    sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 10);
}

// 0x0000000140EE8170
void D2GAME_AI_SpecialState11_SetTarget(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    UNIT* pLocal1 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal1)
        return;
    int nLocal2;
    switch (UnitGetType(pLocal1))
    {
    case 0:
        nLocal2 = 1;
        break;
    case 1:
        nLocal2 = 2;
        break;
    case 3:
        nLocal2 = 4;
        break;
    default:
        return;
    }
    MONSTERAI_SetTargetOverride(pArg2, nLocal2, UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 257));
}

// 0x0000000140EE8220
void D2GAME_AI_SpecialState11(D2GameStrc* pArg1, UNIT* pArg2, Object_140EE8220* pArg3)
{
    UNIT* pLocal1 = pArg3->p10;
    int nLocal2 = pArg3->n20;
    int nLocal3 = pArg3->n24;
    D2AiControlStrc* pLocal4 = pArg3->p00;
    if (!StatsGetState(pArg2, 56))
    {
        sub_0000000140CC00A0((Object_140CC00A0_1*)pArg1, pArg2, (D2AiControlStrc*)(pArg3->p00), 0);
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
        EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 2, pArg1->nFrame + 1, 0, 0, 0);
        return;
    }
    int nLocal5 = pLocal4->nParam0;
    if (nLocal5 == 0)
        nLocal5 = 30;
    if (nLocal2 > nLocal5)
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    Object_140EE8220_2* pLocal6 = pArg3->p28;
    int nLocal7 = 0;
    if (pLocal6->n68 > 0)
        nLocal7 = pLocal6->n6A * 100 / pLocal6->n68;
    if (nLocal7 < 100)
        nLocal7 = 0;
    else
        nLocal7 -= 100;
    if (nLocal7 > 120)
        nLocal7 = 120;
    if (pLocal4->nParam2 == 0)
    {
        pLocal4->nParam2 = 1;
        MONSTERAI_ClearTargetOverride(pArg2);
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
        sub_0000000140CC9B00(pArg2, 2, nLocal7, 0);
        int nLocal8 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 324);
        unsigned char nLocal9 = pArg1->gameVersion;
        if (sub_000000014049F0B0(nLocal9, nLocal8, 15))
            sub_0000000140CC8E60(pArg1, pArg2, pLocal1, 30, 0);
        else
            sub_0000000140CC88D0(pArg1, pArg2, pLocal1, 30, 0);
        return;
    }
    int nLocal10;
    int nLocal11;
    unsigned char nLocal12;
    unsigned char nLocal13;
    if (nLocal3 != 0 && !(nLocal11 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 338), (nLocal13 = pArg1->gameVersion, MonsterClassTestFlag(nLocal13, nLocal11, 9))) && (nLocal10 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 338), (nLocal12 = pArg1->gameVersion, sub_000000014049F0B0(nLocal12, nLocal10, 4))))
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal1);
        return;
    }
    sub_0000000140CC9B00(pArg2, 2, nLocal7, 0);
    int nLocal14 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 347);
    unsigned char nLocal15 = pArg1->gameVersion;
    if (sub_000000014049F0B0(nLocal15, nLocal14, 15))
    {
        if (sub_0000000140CC8E60(pArg1, pArg2, pLocal1, 30, 1))
            return;
    }
    else if (sub_0000000140CC88D0(pArg1, pArg2, pLocal1, 30, 1))
        return;
    sub_0000000140CC8570(pArg1, pArg2, 6);
}

// 0x0000000140EE8670
void D2GAME_AI_SpecialState12(D2GameStrc* pArg1, void* pArg2, Object_140EE8670_1* pArg3)
{
    void* pLocal1 = SUNIT_GetTargetUnit(pArg1, (UNIT*)pArg2);
    if (!pLocal1 || DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pLocal1)))
    {
        sub_0000000140CC00A0((Object_140CC00A0_1*)pArg1, (UNIT*)pArg2, (D2AiControlStrc*)(CMNACCESS_GetMonsterUnk30((UNIT*)pArg2)), 0);
        EVENT_DeleteEvent(pArg1, (UNIT*)pArg2, 2, 0);
        EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 2, pArg1->nFrame + 1, 0, 0, 0);
        return;
    }
    Object_140EE8670_2* pLocal2 = (Object_140EE8670_2*)pArg3->p00;
    if (!pLocal2->n44)
    {
        pLocal2->n44 = 1;
        sub_0000000140CC8BA0(pArg1, pArg2, pLocal1, 7);
        return;
    }
    int nLocal3 = UNITS_IsInMeleeRange((UNIT*)pArg2, (UNIT*)pLocal1, 0, 0);
    if (nLocal3)
    {
        sub_0000000140CC9740(pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal1);
        return;
    }
    unsigned char nLocal4 = pArg3->n38;
    int nLocal5 = 1;
    int nLocal7;
    void* pLocal6 = sub_0000000140CC7E70(pArg1, (UNIT*)pArg2, pArg3->p00, 1, &nLocal7, &nLocal3, nLocal4);
    if (pLocal6 && nLocal3)
    {
        pLocal2->n44 = 0;
        sub_0000000140CC9740(pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal6);
        return;
    }
    pLocal2->n44 = 1;
    UNITS_SetTargetUnitForDynamicUnit((UNIT*)pArg2, pLocal1);
    sub_0000000140CC8BA0(pArg1, pArg2, pLocal1, 7);
}

// 0x0000000140EE88D0
UNIT* AIBAAL_GetTarget(D2GameStrc* pArg1, UNIT* pArg2, Object_140EE88D0_3* pArg3, Object_140EE88D0_2* pArg4, void* pArg5, void* pfnCull)
{
#line 992 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
    D2_ASSERT_TEXT(pfnCull, "pfnCull");
    void* pLocal1 = UnitGetRoom(pArg2);
    void* pLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = nLocal3;
    Object_140EE88D0* pLocal5 = (Object_140EE88D0*)sub_0000000140E80040((D2GameStrc*)((Object_140E80040*)pArg1));
    Object_140EE88D0_1* pLocal6 = (Object_140EE88D0_1*)pLocal5->p00;
    int nLocal7 = UnitGetGameX(pArg2);
    int nLocal8 = UnitGetGameY(pArg2);
    unsigned char nLocal9 = UnitGetAct(pArg2);
    int nLocal10 = 0;
    for (; nLocal10 < 8; ++nLocal10)
    {
        if (pLocal6)
        {
#line 1021 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
            D2_ASSERT_TEXT(!UnitGetType((UNIT*)pLocal6->p00), "UnitGetType(ptTargetNode->hUnit) == UNIT_PLAYER");
            void* pLocal11 = pLocal6->p00;
            if (((int (*)(void*, void*))pfnCull)(pArg2, pLocal11))
            {
                int nLocal12 = UnitGetMode((UNIT const*)pLocal11);
                int nLocal13;
                if (nLocal12 == 17 || !nLocal12)
                {
                    nLocal13 = 0;
                }
                else
                {
                    nLocal13 = AIBAAL_GetTargetScore(pArg1, pArg2, (UNIT*)pLocal11, (D2AiCmdStrc*)pArg5);
                }
                while (pLocal6)
                {
                    if (nLocal4 < nLocal13)
                    {
                        nLocal4 = nLocal13;
                        pLocal2 = pLocal11;
                    }
                    ++nLocal3;
                    pLocal6 = (Object_140EE88D0_1*)pLocal6->p10;
                    if (pLocal6)
                    {
                        pLocal11 = pLocal6->p00;
                        nLocal13 = AIBAAL_GetTargetScore(pArg1, pArg2, (UNIT*)pLocal11, (D2AiCmdStrc*)pArg5);
                    }
                }
            }
        }
        pLocal5 = (Object_140EE88D0*)(&pLocal5->n08);
        pLocal6 = (Object_140EE88D0_1*)pLocal5->p00;
    }
    if (pLocal6)
    {
        while (pLocal6)
        {
            void* pLocal14 = pLocal6->p00;
            if (nLocal9 == UnitGetAct((UNIT*)pLocal14))
            {
                int nLocal15 = AIBAAL_GetTargetScore(pArg1, pArg2, (UNIT*)pLocal14, (D2AiCmdStrc*)pArg5);
                if (nLocal4 < nLocal15)
                {
                    nLocal4 = nLocal15;
                    pLocal2 = pLocal14;
                }
                ++nLocal3;
            }
            pLocal6 = (Object_140EE88D0_1*)pLocal6->p10;
        }
    }
    ++nLocal10;
    pLocal5 = (Object_140EE88D0*)(&pLocal5->n08);
    pLocal6 = (Object_140EE88D0_1*)pLocal5->p00;
    void* pLocal16 = 0;
    int nLocal17 = 0;
    if (pLocal6)
    {
        while (pLocal6)
        {
            void* pLocal18 = pLocal6->p00;
            if (nLocal9 == UnitGetAct((UNIT*)pLocal18))
            {
                int nLocal19 = AIBAAL_GetTargetScore(pArg1, pArg2, (UNIT*)pLocal18, (D2AiCmdStrc*)pArg5);
                if (nLocal17 < nLocal19)
                {
                    nLocal17 = nLocal19;
                    pLocal16 = pLocal18;
                }
            }
            pLocal6 = (Object_140EE88D0_1*)pLocal6->p10;
        }
    }
    if (pLocal16)
    {
        int nLocal20 = sub_0000000140E904D0((UNIT*)pLocal16, nLocal7, nLocal8);
        if (nLocal20 < 5 && !UNITS_IsInMeleeRange(pArg2, (UNIT*)pLocal2, 0, 0))
        {
            void* pLocal21 = UnitGetPath(pArg2);
            PATH_SetPathTarget(pLocal21, pLocal2);
            PATH_SetType((D2DynamicPathStrc*)pLocal21, 2);
            PATH_CalculatePath(pLocal21, pArg2, 0, 1);
            if (!PATH_GetNumberOfPathPoints((D2DynamicPathStrc*)pLocal21))
            {
                pLocal2 = pLocal16;
                nLocal4 = nLocal17;
            }
        }
    }
    pArg4->n00 = nLocal3;
    pArg3->n00 = nLocal4;
    return (UNIT*)(pLocal2);
}

// 0x0000000140EE8DB0
void sub_0000000140EE8DB0(D2GameStrc* pArg1, UNIT* pArg2, int** pArg3)
{
    int* pLocal1 = *pArg3;
    int nLocal2 = 0;
    int nLocal3 = nLocal2;
    D2AiCmdStrc* pLocal4 = (D2AiCmdStrc*)AIGENERAL_GetAiCommandFromParam(pArg2, 7, 0);
    if (pLocal4)
    {
        nLocal3 = pLocal4->nX;
        nLocal2 = pLocal4->nY;
    }
    if (StatsGetState(pArg2, 12))
        SKILLS_GetPassiveState(pArg2, 12, 0);
    sub_0000000140CC00A0((Object_140CC00A0_1*)pArg1, pArg2, (D2AiControlStrc*)(*pArg3), *pLocal1);
    pLocal4 = (D2AiCmdStrc*)AIGENERAL_GetAiCommandFromParam(pArg2, 7, 0);
    if (!pLocal4 && nLocal3 != 0 && nLocal2 != 0)
    {
        Object_140EE8DB0_1 tLocal5;
        tLocal5.n10 = 7;
        tLocal5.n14 = nLocal3;
        tLocal5.n18 = nLocal2;
        sub_0000000140CC5110(pArg1, pArg2, (Object_140CC5110_1*)(&tLocal5));
    }
    sub_0000000140CC9980(pArg1, pArg2, 1);
}

// 0x0000000140EE8EE0
void sub_0000000140EE8EE0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EE8EE0_1* pArg3)
{
    Object_140EE8EE0* pLocal1 = pArg3->p28;
    D2AiCmdStrc* pLocal2 = (D2AiCmdStrc*)AIGENERAL_GetAiCommandFromParam(pArg2, 7, 0);
    if (!pLocal2)
    {
        Object_140EE8EE0_3 tLocal3;
        tLocal3.n10 = 7;
        tLocal3.n14 = UnitGetGameX(pArg2);
        tLocal3.n18 = UnitGetGameY(pArg2);
        sub_0000000140CC5110(pArg1, pArg2, (Object_140CC5110_1*)(&tLocal3));
        pLocal2 = (D2AiCmdStrc*)AIGENERAL_GetAiCommandFromParam(pArg2, 7, 0);
    }
    int nLocal4;
    int nLocal5;
    UNIT* pLocal6 = (UNIT*)AIBAAL_GetTarget(pArg1, pArg2, (Object_140EE88D0_3*)(&nLocal4), (Object_140EE88D0_2*)(&nLocal5), pLocal2, (void*)((int(*)(void*, void*))sub_0000000140EF4850));
    D2AiControlStrc* pLocal7 = pArg3->p00;
    int nLocal8 = AIDIABLO_ChooseCloneAction(pLocal7, pArg2, pLocal6, nLocal4, nLocal5, pLocal2);
    int nLocal9 = 1;
    if (nLocal8 != 5 && pLocal1->an1C4[7] >= 0)
    {
        D2SkillsTxt_inE8EE0* pLocal10 = (D2SkillsTxt_inE8EE0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, pLocal1->an1C4[7]);
        if (pLocal10 && pLocal10->nAuraState >= 0 && !StatsGetState(pArg2, pLocal10->nAuraState) && sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[7], pLocal1->an1C4[7], pLocal6, 0, 0, 0))
        {
            pLocal7->nParam0 = 0;
            return;
        }
    }
    void* pLocal11;
    int nLocal12;
    int nLocal13;
    int nLocal14;
    int nLocal15;
    int nLocal16;
    int nLocal17;
    int nLocal18;
    int nLocal19;
    int nLocal20;
    int nLocal21;
    int nLocal22;
    unsigned char nLocal23;
    switch (nLocal8)
    {
    case 1:
        sub_0000000140CC9B00(pArg2, 0, 20, 0);
        nLocal13 = UnitGetGameY(pLocal6);
        nLocal12 = UnitGetGameX(pLocal6);
        sub_0000000140CC83E0(pArg1, pArg2, nLocal12, nLocal13);
        break;
    case 2:
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal6);
        break;
    case 3:
        sub_0000000140CC9740(pArg1, pArg2, 5, pLocal6);
        break;
    case 4:
        sub_0000000140CC9740(pArg1, pArg2, 11, pLocal6);
        break;
    case 5:
        if (pLocal1->an1C4[0] >= 0)
        {
            if (StatsGetState(pArg2, 12))
            {
                SKILLS_GetPassiveState(pArg2, 12, 0);
                sub_0000000140CC9980(pArg1, pArg2, 2);
                break;
            }
            nLocal9 = 0;
            sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[0], pLocal1->an1C4[0], pLocal6, 0, 0, 0);
        }
        else
            sub_0000000140CC9980(pArg1, pArg2, 2);
        break;
    case 6:
        if (pLocal1->an1C4[2] >= 0)
            sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[2], pLocal1->an1C4[2], pLocal6, 0, 0, 0);
        else
            sub_0000000140CC9980(pArg1, pArg2, 2);
        break;
    case 7:
        if (pLocal1->an1C4[1] >= 0)
            sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[1], pLocal1->an1C4[1], pLocal6, 0, 0, 0);
        else
            sub_0000000140CC9980(pArg1, pArg2, 2);
        break;
    case 8:
        if (pLocal1->an1C4[3] >= 0)
            sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[3], pLocal1->an1C4[3], pLocal6, 0, 0, 0);
        else
            sub_0000000140CC9980(pArg1, pArg2, 2);
        break;
    case 13:
        if (pLocal1->an1C4[5] >= 0)
            sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[5], pLocal1->an1C4[5], pLocal6, 0, 0, 0);
        else
            sub_0000000140CC9980(pArg1, pArg2, 2);
        break;
    case 9:
        if (pLocal1->an1C4[6] >= 0)
            sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[6], pLocal1->an1C4[6], pLocal6, 0, 0, 0);
        else
            sub_0000000140CC9980(pArg1, pArg2, 2);
        break;
    case 10:
        if (pLocal1->an1C4[4] >= 0)
            sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[4], pLocal1->an1C4[4], pLocal6, 0, 0, 0);
        else
            sub_0000000140CC9980(pArg1, pArg2, 2);
        break;
    case 12:
        sub_0000000140CC84A0(pArg1, pArg2, pLocal6, 4, 0);
        break;
    case 14:
        sub_0000000140CC9B00(pArg2, 0, 50, 100);
        if (sub_0000000140CC8440(pArg1, pArg2, pLocal2->nX, pLocal2->nY))
            break;
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
        nLocal17 = UnitGetGameX(pArg2);
        nLocal16 = UnitGetGameY(pArg2);
        nLocal21 = pLocal2->nX;
        nLocal22 = pLocal2->nY;
        nLocal15 = AIUTIL_GetDistanceToCoordinates(pArg2, nLocal21, nLocal22);
        nLocal20 = 0;
        nLocal19 = 0;
        if (nLocal17 < nLocal21)
            nLocal20 = -1;
        if (nLocal17 > nLocal21)
            nLocal20 = 1;
        if (nLocal16 < nLocal22)
            nLocal19 = -1;
        if (nLocal16 > nLocal22)
            nLocal19 = 1;
        nLocal21 += nLocal20 * (nLocal15 >> 1);
        nLocal22 += nLocal19 * (nLocal15 >> 1);
        sub_0000000140CC9B00(pArg2, 0, 50, 100);
        if (sub_0000000140CC8440(pArg1, pArg2, nLocal21, nLocal22))
            break;
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
        sub_0000000140CC9980(pArg1, pArg2, 2);
        break;
    case 15:
        if (UnitGetType(pLocal6))
        {
            sub_0000000140CC9980(pArg1, pArg2, 3);
            break;
        }
        nLocal14 = PLAYER_GetUniqueIdFromPlayerData(pLocal6);
        pLocal11 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 2, nLocal14);
        if (!pLocal11)
        {
            sub_0000000140CC9980(pArg1, pArg2, 2);
            break;
        }
        if (pLocal1->an1C4[6] >= 0)
            sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[6], pLocal1->an1C4[6], nullptr, nLocal14, 2, 0);
        else
            sub_0000000140CC9980(pArg1, pArg2, 2);
        break;
    case 16:
        sub_0000000140CC9B00(pArg2, 0, 20, 0);
        sub_0000000140CC8570(pArg1, pArg2, 5);
        break;
    default:
        nLocal23 = pArg3->n38;
        nLocal18 = 12;
        switch (Byte(nLocal23))
        {
        case Byte(1):
            nLocal18 = 8;
            break;
        case Byte(2):
            nLocal18 = 4;
        }
        sub_0000000140CC9980(pArg1, pArg2, nLocal18);
    }
    if (nLocal9 != 0)
    {
        pLocal7->nParam0 = 0;
        return;
    }
    pLocal7->nParam0 = nLocal8;
}

// 0x0000000140EE9B50
void AITHINK_Fn051_Diablo(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick)
{
    D2MonStatsTxt* ptStats = ptTick->ptStats;
    D2AiCmdStrc* ptCmd = AIGENERAL_GetAiCommandFromParam(hUnit, 7, 0);
    if (!ptCmd)
    {
        D2AiCmdStrc tCmd;
        tCmd.eCmd = 7;
        tCmd.nX = UnitGetGameX(hUnit);
        tCmd.nY = UnitGetGameY(hUnit);
        sub_0000000140CC5110(ptGame, hUnit, (Object_140CC5110_1*)(&tCmd));
        ptCmd = AIGENERAL_GetAiCommandFromParam(hUnit, 7, 0);
    }
    int nDistance;
    int nTargets;
    UNIT* hTarget = ((UNIT*(*)(D2GameStrc*, UNIT*, int*, int*, void*, D2TargetFilter))AIBAAL_GetTarget)(ptGame, hUnit, &nDistance, &nTargets, ptCmd, (D2TargetFilter)sub_0000000140EF4850);
    D2SeedStrc* ptSeed = UNITS_GetSeed(hUnit);
    int bFree = 0;
    D2AiFindStrc tFind;
    (*(bool*)&tFind.bFound) = false;
    (*(bool*)&tFind.b01) = false;
    (*(bool*)&tFind.b02) = false;
    tFind.n04 = 0;
    tFind.n08 = 0;
    tFind.n0C = 0;
    tFind.n10 = 0;
    tFind.n14 = 0x7FFFFFFF;
    if (hTarget)
        ((void(*)(D2GameStrc*, UNIT*, D2AiFindStrc*, D2FindFilter, int))AIUTIL_FindTargetWithCallback)(ptGame, hTarget, &tFind, (D2FindFilter)sub_0000000140E8FE30, 1);
    else
        ((void(*)(D2GameStrc*, UNIT*, D2AiFindStrc*, D2FindFilter, int))AIUTIL_FindTargetWithCallback)(ptGame, hUnit, &tFind, (D2FindFilter)sub_0000000140E8FE30, 1);
    if (!(*(bool*)&tFind.bFound) && !(*(bool*)&tFind.b02))
    {
        if (hTarget)
        {
            D2AiFindStrc tFindHere;
            (*(bool*)&tFindHere.bFound) = false;
            (*(bool*)&tFindHere.b01) = false;
            (*(bool*)&tFindHere.b02) = false;
            tFindHere.n04 = 0;
            tFindHere.n08 = 0;
            tFindHere.n0C = 0;
            tFindHere.n10 = 0;
            tFindHere.n14 = 0x7FFFFFFF;
            ((void(*)(D2GameStrc*, UNIT*, D2AiFindStrc*, D2FindFilter, int))AIUTIL_FindTargetWithCallback)(ptGame, hUnit, &tFindHere, (D2FindFilter)sub_0000000140E8FE30, 1);
            bFree = !(*(bool*)&tFindHere.bFound) && !(*(bool*)&tFindHere.b02);
        }
        else
            bFree = 1;
    }
    if (bFree && sub_0000000140491090(ptSeed, 100) < 33 && tFind.n0C < 2 && tFind.n04 < 10)
        sub_0000000140EF57D0(ptGame, hUnit, AITHINK_PickNearbyPlayer(ptGame, hUnit));
    else if (!tFind.n0C && tFind.n04 < 4 && sub_0000000140491090(ptSeed, 100) < 15)
        sub_0000000140EF57D0(ptGame, hUnit, AITHINK_PickNearbyPlayer(ptGame, hUnit));
    D2AiControlStrc* ptAiControl = ptTick->ptAiControl;
    int eAction = AIDIABLO_ChooseAction(ptAiControl, hUnit, hTarget, nDistance, nTargets, ptCmd);
    int bDone = 1;
    if (eAction != 5 && ptStats->nSkills[7] >= 0)
    {
        D2SkillsTxt_inE9B50* ptSkillsTxt = ((D2SkillsTxt_inE9B50*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, ptStats->nSkills[7]));
        if (ptSkillsTxt && ptSkillsTxt->nAuraState >= 0 && !StatsGetState(hUnit, ptSkillsTxt->nAuraState)
            && sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[7], ptStats->nSkills[7], hTarget, 0, 0, 0))
        {
            ptAiControl->nParam0 = 0;
            return;
        }
    }
    switch (eAction)
    {
    case 1:
        sub_0000000140CC9B00(hUnit, 0, 20, 0);
        sub_0000000140CC83E0(ptGame, hUnit, UnitGetGameX(hTarget), UnitGetGameY(hTarget));
        break;
    case 2:
        ((int(*)(D2GameStrc*, UNIT*, int, UNIT*))sub_0000000140CC9740)(ptGame, hUnit, 4, hTarget);
        break;
    case 3:
        ((int(*)(D2GameStrc*, UNIT*, int, UNIT*))sub_0000000140CC9740)(ptGame, hUnit, 5, hTarget);
        break;
    case 4:
        ((int(*)(D2GameStrc*, UNIT*, int, UNIT*))sub_0000000140CC9740)(ptGame, hUnit, 11, hTarget);
        break;
    case 5:
        if (ptStats->nSkills[0] >= 0)
        {
            if (StatsGetState(hUnit, 12))
            {
                SKILLS_GetPassiveState(hUnit, 12, 0);
                sub_0000000140CC9980(ptGame, hUnit, 2);
                break;
            }
            bDone = 0;
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[0], ptStats->nSkills[0], hTarget, 0, 0, 0);
        }
        else
            sub_0000000140CC9980(ptGame, hUnit, 2);
        break;
    case 6:
        if (ptStats->nSkills[2] >= 0)
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[2], ptStats->nSkills[2], hTarget, 0, 0, 0);
        else
            sub_0000000140CC9980(ptGame, hUnit, 2);
        break;
    case 7:
        if (ptStats->nSkills[1] >= 0)
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[1], ptStats->nSkills[1], hTarget, 0, 0, 0);
        else
            sub_0000000140CC9980(ptGame, hUnit, 2);
        break;
    case 8:
        if (ptStats->nSkills[3] >= 0)
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[3], ptStats->nSkills[3], hTarget, 0, 0, 0);
        else
            sub_0000000140CC9980(ptGame, hUnit, 2);
        break;
    case 13:
        if (ptStats->nSkills[5] >= 0)
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[5], ptStats->nSkills[5], hTarget, 0, 0, 0);
        else
            sub_0000000140CC9980(ptGame, hUnit, 2);
        break;
    case 9:
        if (ptStats->nSkills[6] >= 0)
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[6], ptStats->nSkills[6], hTarget, 0, 0, 0);
        else
            sub_0000000140CC9980(ptGame, hUnit, 2);
        break;
    case 10:
        if (ptStats->nSkills[4] >= 0)
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[4], ptStats->nSkills[4], hTarget, 0, 0, 0);
        else
            sub_0000000140CC9980(ptGame, hUnit, 2);
        break;
    case 12:
        sub_0000000140CC84A0(ptGame, hUnit, hTarget, 4, 0);
        break;
    case 14:
    {
        sub_0000000140CC9B00(hUnit, 0, 50, 100);
        if (sub_0000000140CC8440(ptGame, hUnit, ptCmd->nX, ptCmd->nY))
            break;
        EVENT_DeleteEvent(ptGame, hUnit, 2, 0);
        int nUnitX = UnitGetGameX(hUnit);
        int nUnitY = UnitGetGameY(hUnit);
        int nX = ptCmd->nX;
        int nY = ptCmd->nY;
        int nHomeDistance = AIUTIL_GetDistanceToCoordinates(hUnit, nX, nY);
        int nStepX = 0;
        int nStepY = 0;
        if (nUnitX < nX)
            nStepX = -1;
        if (nUnitX > nX)
            nStepX = 1;
        if (nUnitY < nY)
            nStepY = -1;
        if (nUnitY > nY)
            nStepY = 1;
        nX += nStepX * (nHomeDistance >> 1);
        nY += nStepY * (nHomeDistance >> 1);
        sub_0000000140CC9B00(hUnit, 0, 50, 100);
        if (sub_0000000140CC8440(ptGame, hUnit, nX, nY))
            break;
        EVENT_DeleteEvent(ptGame, hUnit, 2, 0);
        sub_0000000140CC9980(ptGame, hUnit, 2);
        break;
    }
    case 15:
    {
        if (UnitGetType(hTarget) != 0)
        {
            sub_0000000140CC9980(ptGame, hUnit, 3);
            break;
        }
        int nPlayerId = PLAYER_GetUniqueIdFromPlayerData(hTarget);
        UNIT* hPortal = SUNIT_GetServerUnit(ptGame, 2, nPlayerId);
        if (!hPortal)
        {
            sub_0000000140CC9980(ptGame, hUnit, 2);
            break;
        }
        if (ptStats->nSkills[6] >= 0)
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[6], ptStats->nSkills[6], nullptr, nPlayerId, 2, 0);
        else
            sub_0000000140CC9980(ptGame, hUnit, 2);
        break;
    }
    case 16:
        sub_0000000140CC9B00(hUnit, 0, 20, 0);
        sub_0000000140CC8570(ptGame, hUnit, 5);
        break;
    case 11:
    default:
    {
        unsigned char nDifficulty = ptTick->nDifficulty;
        int nFrames = 12;
        switch (nDifficulty)
        {
        case 1:
            nFrames = 8;
            break;
        case 2:
            nFrames = 4;
            break;
        }
        sub_0000000140CC9980(ptGame, hUnit, nFrames);
        break;
    }
    }
    if (bDone)
        ptAiControl->nParam0 = 0;
    else
        ptAiControl->nParam0 = eAction;
}

// 0x0000000140EEAA60
void AITHINK_Fn042_Vendor(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = UNITS_GetSeed((UNIT*)pArg2);
    if (sub_0000000140491090((D2SeedStrc*)pLocal1, 100) < 20)
    {
        sub_0000000140CC97A0((D2GameStrc*)pArg1, (UNIT*)pArg2, 8, 0, 0);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 30);
}

// 0x0000000140EEAAE0
void AITHINK_Fn086_Hydra(D2GameStrc* pArg1, UNIT* pArg2, Object_140EEAAE0_1* pArg3)
{
    Object_140EEAAE0* pLocal1 = pArg3->p00;
    Object_140EEAAE0_2* pLocal2 = pArg3->p28;
    if (pLocal1->n44 < pArg1->nFrame)
    {
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    void* pLocal3 = pArg3->p10;
    if (!pLocal3)
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    int nLocal5 = pArg3->n20;
    if (nLocal5 < 25 && sub_0000000140491090(pLocal4, 100) < 60)
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal2->an1D4[0], pLocal2->an1C4[0], (UNIT*)pLocal3, 0, 0, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 10);
}

// 0x0000000140EEAC60
void AITHINK_Fn099_TrappedSoul(D2GameStrc* pArg1, UNIT* pArg2, Object_140EEAC60* pArg3)
{
    UNIT* pLocal1 = pArg3->p10;
    int nLocal2 = pArg3->n20;
    int nLocal3 = pArg3->n24;
    Object_140EEAC60_1* pLocal4 = pArg3->p00;
    sub_00000001409F4550(pArg2, 1);
    Object_1409F7650_1 tLocal5;
    UNITS_GetCoords(pArg2, &tLocal5);
    if (pLocal1 && nLocal2 < 5)
    {
        if (pLocal4->n44 == 0)
        {
            pLocal4->n44 = 1;
            pLocal4->n48 = pArg1->nFrame;
            sub_0000000140CC9740(pArg1, pArg2, 9, pLocal1);
            return;
        }
        if (nLocal3 != 0 && pArg1->nFrame > pLocal4->n48)
        {
            Object_1409F7650_1 tLocal6;
            UNITS_GetCoords(pLocal1, &tLocal6);
            if (tLocal5.n00 >= tLocal6.n00 && tLocal5.n04 <= tLocal6.n04)
            {
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal1);
                pLocal4->n48 = pArg1->nFrame + 35;
            }
            else if (tLocal5.n00 <= tLocal6.n00 && tLocal5.n04 >= tLocal6.n04)
            {
                sub_0000000140CC9740(pArg1, pArg2, 5, pLocal1);
                pLocal4->n48 = pArg1->nFrame + 35;
            }
            else
            {
                sub_0000000140CC9740(pArg1, pArg2, 8, pLocal1);
                pLocal4->n48 = pArg1->nFrame + 5;
            }
            return;
        }
        sub_0000000140CC9740(pArg1, pArg2, 8, pLocal1);
        return;
    }
    if (pLocal4->n44 != 0)
    {
        sub_0000000140CC9740(pArg1, pArg2, 8, pLocal1);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 15);
}

// 0x0000000140EEAE80
void sub_0000000140EEAE80(D2GameStrc* pArg1, UNIT* pArg2, Object_140EEAE80** pArg3)
{
    Object_140EEAE80* pLocal1 = *pArg3;
    if (pLocal1->n48 == 1)
    {
        sub_00000001409F4550(pArg2, 1);
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    int nLocal2 = UnitGetGameY(pArg2);
    int nLocal3 = UnitGetGameX(pArg2) - 10;
    sub_0000000140CC97A0(pArg1, pArg2, 4, nLocal3, nLocal2);
    pLocal1->n48 = 1;
}

// 0x0000000140EEAF40
void AITHINK_Fn091_DarkWanderer(D2GameStrc* pArg1, UNIT* pArg2, Object_140EEAF40* pArg3)
{
    void* pLocal1 = pArg3->p10;
    int nLocal2 = pArg3->n20;
    int nLocal3 = pArg3->n24;
    Object_140EEAF40_1* pLocal4 = pArg3->p00;
    Object_140F318B0_1 tLocal5;
    if (!ACT3Q7_GetWandererCoordinates(pArg1, pArg2, &tLocal5))
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    if (pLocal4->n44 == 0)
    {
        pLocal4->n44 = 1;
        pLocal4->n48 = 0;
        pLocal4->n4C = 0;
    }
    if (!pLocal1)
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    if (nLocal2 < 20)
    {
        if (pLocal4->n44 == 1)
        {
            sub_0000000140CC83E0(pArg1, pArg2, tLocal5.n00, tLocal5.n04);
            pLocal4->n44 = 2;
            return;
        }
        if (pLocal4->n44 == 2)
        {
            if ((unsigned int)AIUTIL_GetDistanceToCoordinates(pArg2, tLocal5.n00, tLocal5.n04) < 2)
            {
                sub_00000001409F4550(pArg2, 1);
                sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
                sub_0000000140F31610(pArg1, pArg2);
                return;
            }
            else
            {
                if (pLocal4->n48 < 3)
                {
                    ++pLocal4->n48;
                    sub_0000000140CC9B00(pArg2, 1, 0, 0);
                    sub_0000000140CC83E0(pArg1, pArg2, tLocal5.n00, tLocal5.n04);
                }
                else
                {
                    sub_00000001409F4550(pArg2, 1);
                    sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
                    sub_0000000140F31610(pArg1, pArg2);
                }
                return;
            }
        }
        sub_0000000140CC9980(pArg1, pArg2, 40);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 40);
}

// 0x0000000140EEB180
void AITHINK_InitializeAssassinSentry(Object_140EEB180_2* pArg1, void* pArg2, Object_140EEB180* pArg3)
{
    Object_140EEB180_1* pLocal1 = (Object_140EEB180_1*)pArg3->p00;
    pLocal1->n44 = pArg1->n170;
    pLocal1->n48 = -1;
}

// 0x0000000140EEB1D0
void AITHINK_Fn101_AssassinSentry(D2GameStrc* pArg1, UNIT* pArg2, Object_140EEB1D0_1* pArg3)
{
    Object_140EEB1D0* pLocal1 = pArg3->p28;
    unsigned char nLocal2 = pArg3->n38;
    int nLocal3 = pLocal1->anA2[(unsigned long long)(unsigned int)nLocal2];
    int nLocal4 = pLocal1->an1C4[0];
    if (AITHINK_AssasinSentryHasLostTarget(pArg1, pArg2, (Object_140EF5820_1*)pArg3, 0))
        return;
    void* hSkill = SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, nLocal4, 0);
#line 2444 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
    {
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    if (StatsGetState(pArg2, 12))
        SKILLS_GetPassiveState(pArg2, 12, 0);
    D2SeedStrc* pLocal5 = UNITS_GetSeed(pArg2);
    int nLocal6;
    int nLocal7;
    void* pLocal8 = AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, (int*)(&nLocal7), (int*)(&nLocal6));
    if (pLocal8 && nLocal7 < nLocal3)
    {
        if (sub_0000000140491090(pLocal5, 100) < pLocal1->an90[(unsigned long long)(unsigned int)nLocal2])
        {
            if (!AITHINK_AssasinSentryHasLostTarget(pArg1, pArg2, (Object_140EF5820_1*)pArg3, 1))
            {
                EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
                sub_0000000140CC7D20(pArg1, pArg2, SKILLS_GetSkillMode(hSkill), nLocal4, (UNIT*)pLocal8, 0, 0, 0);
            }
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal1->an96[(unsigned long long)(unsigned int)nLocal2]);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal1->an9C[(unsigned long long)(unsigned int)nLocal2]);
}

// 0x0000000140EEB470
void AITHINK_InitializeBladeCreeper(void* pArg1, void* pArg2, Object_140EEB470* pArg3)
{
    Object_140EEB470_1* pLocal1 = (Object_140EEB470_1*)pArg3->p00;
    pLocal1->n44 = -1;
    pLocal1->n48 = 1;
    pLocal1->n4C = 0;
}

// 0x0000000140EEB4C0
void AITHINK_Fn102_BladeCreeper(D2GameStrc* pArg1, UNIT* pArg2, Object_140EEB4C0_1* pArg3)
{
    Object_140EEB4C0* pLocal1 = pArg3->p00;
    int nLocal2 = pArg3->p28->an1C4[0];
    D2SkillsTxt_inEB4C0* pLocal3 = (D2SkillsTxt_inEB4C0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal2);
    if (!pLocal3)
    {
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    Object_1409D5AE0* pLocal4 = (Object_1409D5AE0*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, nLocal2, 0);
    if (!pLocal4)
    {
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    int nLocal5 = SkillsGetLevel(pArg2, (D2SkillStrc*)pLocal4, 1, 0);
    if (pLocal1->n44 < 0)
        pLocal1->n44 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal3->anParams)[3]), nLocal2, nLocal5) + pArg1->nFrame;
    if (pLocal1->n44 < pArg1->nFrame)
    {
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    if (pLocal1->n4C == 0 && ((short*)&pLocal3->anSrvMissiles)[0] >= 0 && ((short*)&pLocal3->anSrvMissiles)[0] < DataTablesGetNumMissileStats(pArg1->gameVersion))
    {
        UNIT* pLocal6 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
        if (!pLocal6)
            pLocal6 = pArg2;
        int nLocal7 = GameGetNextCastId(pArg1);
        int nLocal8 = UnitGetGameY(pArg2);
        int nLocal9 = UnitGetGameX(pArg2);
        int nLocal10 = ((short*)&pLocal3->anSrvMissiles)[0];
        void* pLocal11 = D2GAME_CreateMissile(pArg1, pLocal6, nLocal2, nLocal5, nLocal7, nLocal10, nLocal9, nLocal8);
        if (pLocal11)
        {
            UNITS_StoreOwner((D2UnitStrc*)pLocal11, pArg2);
            int nLocal12 = UNITS_GetAttackRate(pLocal6);
            sub_0000000140912830(pArg2, 19, nLocal12, 0);
            int nLocal13 = StatsGetCurrentStat(pLocal6, 119, 0);
            UNIT* pLocal14 = sub_0000000140BE2AC0(pLocal6);
            if (pLocal14)
                nLocal13 += SKILLS_GetWeaponMasteryBonus(pLocal6, pLocal14, nullptr, 0);
            sub_0000000140912830(pArg2, 119, nLocal13, 0);
        }
        pLocal1->n4C = 1;
    }
    D2AiCmdStrc* pLocal15 = (D2AiCmdStrc*)AIGENERAL_GetAiCommandFromParam(pArg2, 11, 0);
    if (!pLocal15)
    {
        sub_0000000140CC9980(pArg1, pArg2, 3);
        return;
    }
    sub_0000000140CC9B00(pArg2, 15, 0, 20);
    if (pLocal1->n48 != 0)
    {
        if (sub_0000000140CC8440(pArg1, pArg2, pLocal15->nTargetX, pLocal15->nTargetY))
            return;
        pLocal1->n48 = pLocal1->n48 == 0 ? 1 : 0;
        if (sub_0000000140CC8440(pArg1, pArg2, pLocal15->nX, pLocal15->nY))
            return;
    }
    else
    {
        if (sub_0000000140CC8440(pArg1, pArg2, pLocal15->nX, pLocal15->nY))
            return;
        pLocal1->n48 = pLocal1->n48 == 0 ? 1 : 0;
        if (sub_0000000140CC8440(pArg1, pArg2, pLocal15->nTargetX, pLocal15->nTargetY))
            return;
    }
    UNIT* pLocal16 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!((int(*)(void*, void*, UNIT*, unsigned char, unsigned short))D2GAME_AICORE_WalkToOwner)(pArg1, pArg2, pLocal16, 5, 0))
        sub_0000000140CC9980(pArg1, pArg2, 5);
}

// 0x0000000140EEBA50
void AITHINK_Fn103_InvisoPet(D2GameStrc* pArg1, void* pArg2, Object_140EEBA50* pArg3)
{
    Object_140EEBA50_1* pLocal1 = (Object_140EEBA50_1*)pArg3->p28;
    unsigned char nLocal2 = pArg3->n38;
    Object_140EEBA50_2* pLocal3 = (Object_140EEBA50_2*)pArg3->p00;
    void* pLocal4 = AIGENERAL_GetMinionOwner((UNIT*)pArg2);
    int nLocal5 = (short)pLocal1->a90[(unsigned int)nLocal2];
    int nLocal6 = UnitGetMode((UNIT const*)pLocal4) == 3;
    if (nLocal6)
    {
        nLocal5 = nLocal5 / 2;
    }
    if (pLocal3->n44 < pArg1->nFrame || nLocal6 || AIUTIL_IsGettingHit((UNIT*)pArg2))
    {
        void* pLocal7 = UNITS_GetSeed((UNIT*)pArg2);
        int nLocal8 = UnitGetGameX((UNIT*)pLocal4) + sub_0000000140491100(pLocal7, nLocal5 << 1) - nLocal5;
        int nLocal9 = UnitGetGameY((UNIT*)pLocal4) + sub_0000000140491100(pLocal7, nLocal5 << 1) - nLocal5;
        sub_0000000140CC7D20(pArg1, (UNIT*)pArg2, 9, 292, 0, nLocal8, nLocal9, 0);
        pLocal3->n44 = (short)pLocal1->a96[(unsigned int)nLocal2] + pArg1->nFrame;
        return;
    }
    sub_0000000140CC9980(pArg1, (UNIT*)pArg2, (short)pLocal1->a96[(unsigned int)nLocal2]);
}

// 0x0000000140EEBC40
void AITHINK_Fn104_DeathSentry(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF5820_1* pArg3)
{
    if (AITHINK_AssasinSentryHasLostTarget(pArg1, pArg2, (Object_140EF5820_1*)((Object_140EF5820_1_inEBC40*)pArg3), 0))
        return;
    Object_140EEBC40* pLocal1 = ((Object_140EF5820_1_inEBC40*)pArg3)->p28;
    unsigned char nLocal2 = ((Object_140EF5820_1_inEBC40*)pArg3)->n38;
    int nLocal3 = pLocal1->an1C4[0];
    Object_1409D5AE0* hSkill = (Object_1409D5AE0*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, nLocal3, 0);
#line 2655 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return;
    int nSkillLevel = SkillsGetLevel(pArg2, (D2SkillStrc*)hSkill, 1, 0);
#line 2661 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
    D2_ASSERT(nSkillLevel > 0);
    if (nSkillLevel <= 0)
        return;
    int nLocal4;
    int nLocal5;
    UNIT* pLocal6 = (UNIT*)AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, (int*)(&nLocal5), (int*)(&nLocal4));
    if (!pLocal6)
    {
        sub_0000000140CC9980(pArg1, pArg2, pLocal1->an96[(unsigned long long)(unsigned int)nLocal2]);
        return;
    }
    UNIT* pLocal7 = (UNIT*)SKILLS_FindCorpseNearTarget((Object_140BF45A0_3*)pArg1, pArg2, pLocal6, nLocal3, nSkillLevel);
    int nLocal8 = ((Object_140EF5820_1_inEBC40*)pArg3)->p00->n44;
    int nLocal9 = MISSILE_GetSkillMissileRange(pArg1->gameVersion, nLocal3, nSkillLevel) / 2;
    if (pLocal7 && UnitGetIdEx(pLocal7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xA78) != nLocal8 && sub_00000001409A26A0(pLocal6, pLocal7) < nLocal9)
    {
        if (AITHINK_AssasinSentryHasLostTarget(pArg1, pArg2, (Object_140EF5820_1*)((Object_140EF5820_1_inEBC40*)pArg3), 1))
            return;
        int nLocal10 = UnitGetIdEx(pLocal7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xA7E);
        ((Object_140EF5820_1_inEBC40*)pArg3)->p00->n44 = nLocal10;
        sub_0000000140CC7D20(pArg1, pArg2, 9, nLocal3, pLocal7, 0, 0, 0);
        return;
    }
    D2SeedStrc* pLocal11 = UNITS_GetSeed(pArg2);
    int nLocal12 = pLocal1->anA2[(unsigned long long)(unsigned int)nLocal2];
    if (pLocal6 && nLocal5 < nLocal12 && sub_0000000140491090(pLocal11, 100) < pLocal1->an9C[(unsigned long long)(unsigned int)nLocal2])
    {
        if (!AITHINK_AssasinSentryHasLostTarget(pArg1, pArg2, (Object_140EF5820_1*)((Object_140EF5820_1_inEBC40*)pArg3), 1))
            sub_0000000140CC7D20(pArg1, pArg2, 14, pLocal1->an1C4[1], pLocal6, 0, 0, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal1->an96[(unsigned long long)(unsigned int)nLocal2]);
}

// 0x0000000140EEC040
void AITHINK_InitializeShadowWarrior(void* pArg1, void* pArg2, Object_140EEC040_1* pArg3)
{
    Object_140EEC040* pLocal1 = pArg3->p00;
    pLocal1->n4C = 1;
    void* pLocal2 = AIGENERAL_GetMinionOwner((UNIT*)pArg2);
    if (!pLocal2)
        return;
    void* pLocal3 = SKILLS_GetHighestLevelSkillFromUnitAndId((UNIT*)pLocal2, pArg3->p28->anBA[0], 0);
    if (!pLocal3)
        return;
    if (pLocal3)
        pLocal1->n4C = SkillsGetLevel((UNIT*)pLocal2, (D2SkillStrc*)pLocal3, 1, 0);
}

// 0x0000000140EEC0F0
void AITHINK_Fn105_ShadowWarrior(D2GameStrc* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3)
{
    Object_140EEC0F0* pLocal1 = (*(Object_140EEC0F0**)&pArg3->ptStats);
    unsigned char nLocal2 = pArg3->nDifficulty;
    UNIT* pLocal3 = pArg3->hTarget;
    int nLocal4 = pArg3->bCombat;
    int nLocal5 = pArg3->nDistance;
    EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
    UNIT* pLocal6 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal6)
    {
        sub_0000000140CC9980(pArg1, pArg2, 100);
        return;
    }
    int nLocal7 = ((*(Object_140EEC0F0**)&pArg3->ptStats)->anBA[2] > 1 ? (*(Object_140EEC0F0**)&pArg3->ptStats)->anBA[2] : 1) < 256 ? (*(Object_140EEC0F0**)&pArg3->ptStats)->anBA[2] > 1 ? (*(Object_140EEC0F0**)&pArg3->ptStats)->anBA[2] : 1 : 256;
    nLocal7 *= 64;
    pArg3->ptAiControl->nParam1 -= pLocal1->anA2[(unsigned long long)(unsigned int)nLocal2] + 1;
    if (pArg3->ptAiControl->nParam1 < 0 || pArg3->ptAiControl->nParam1 > nLocal7)
        pArg3->ptAiControl->nParam1 = 0;
    int nLocal8 = sub_00000001409A26A0(pArg2, pLocal6);
    if (nLocal5 > pLocal1->an90[(unsigned long long)(unsigned int)nLocal2] || nLocal8 > pLocal1->an96[(unsigned long long)(unsigned int)nLocal2])
        pLocal3 = nullptr;
    if (sub_0000000140ED5350(pArg1, pArg2, pLocal3, pLocal6, nLocal4, pArg3, 0, 6))
        return;
    if (!pLocal3)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    void* pLocal9 = UNITS_GetRightSkill(pLocal6);
    void* pLocal10 = UNITS_GetLeftSkill(pLocal6);
    if (!pLocal9 || !pLocal10)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    int nLocal11 = sub_00000001409D54B0((D2SkillStrc*)pLocal9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xBD7);
    int nLocal12 = sub_00000001409D54B0((D2SkillStrc*)pLocal10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xBD8);
    int nLocal13 = AITHINK_GetShadowWarriorSkillLevel(pArg2, pLocal6, pLocal9, (Object_140EF62B0**)pArg3);
    int nLocal14 = AITHINK_GetShadowWarriorSkillLevel(pArg2, pLocal6, pLocal10, (Object_140EF62B0**)pArg3);
    SKILLS_AssignSkill(pArg2, nLocal11, nLocal13, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xBDD);
    SKILLS_AssignSkill(pArg2, nLocal12, nLocal14, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xBDE);
    Object_1409D5AE0* pLocal15 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, nLocal11, -1);
    Object_1409D5AE0* pLocal16 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, nLocal12, -1);
    if (!pLocal15 || !pLocal16)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    Object_1409D5AE0* pLocal17 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 2) ? pLocal16 : pLocal15;
    int nLocal18 = sub_00000001409D54B0((D2SkillStrc*)pLocal17, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xBEA);
    int nLocal19 = pArg3->ptAiControl->nParam2 > 1 ? pArg3->ptAiControl->nParam2 : 1;
    int nLocal20 = pLocal1->an9C[(unsigned long long)(unsigned int)nLocal2] - (nLocal19 << 1);
    nLocal20 = (nLocal20 > 5 ? nLocal20 : 5) < 100 ? nLocal20 > 5 ? nLocal20 : 5 : 100;
    if (nLocal4 != 0 && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100) < nLocal20)
    {
        pLocal17 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, 0, -1);
        nLocal18 = 0;
    }
    if (!((int(*)(void*, void*, void*, void*, int, int, void*))AITHINK_ShadowWarriorCheckUseSkill)(pArg1, pArg2, pLocal6, pLocal17, nLocal18, nLocal4, pArg3))
    {
        pLocal17 = pLocal17 == pLocal16 ? pLocal15 : pLocal16;
        nLocal18 = sub_00000001409D54B0((D2SkillStrc*)pLocal17, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xBFD);
        if (!((int(*)(void*, void*, void*, void*, int, int, void*))AITHINK_ShadowWarriorCheckUseSkill)(pArg1, pArg2, pLocal6, pLocal17, nLocal18, nLocal4, pArg3))
        {
            pLocal17 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, 0, -1);
            nLocal18 = 0;
            if (!pLocal17)
            {
                SKILLS_AssignSkill(pArg2, 0, 1, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xC05);
                pLocal17 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, 0, -1);
            }
        }
    }
    if (!pLocal17)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    nLocal18 = sub_00000001409D54B0((D2SkillStrc*)pLocal17, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xC13);
    int nLocal21 = SKILLS_GetSkillRange(pArg2, pLocal17);
    if (nLocal21 == 1)
    {
        if (nLocal4 != 0)
        {
            int nLocal22 = sub_00000001409D54B0((D2SkillStrc*)pLocal17, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xC1A);
            unsigned char nLocal23 = SKILLS_GetSkillMode(pLocal17);
            sub_0000000140CC7D20(pArg1, pArg2, nLocal23, nLocal22, pLocal3, 0, 0, 0);
            D2SkillsTxt_inEC0F0* pLocal24 = (D2SkillsTxt_inEC0F0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal18);
            int nLocal25 = SkillsGetLevel(pArg2, (D2SkillStrc*)pLocal17, 1, 0);
            nLocal25 = nLocal25 > 1 ? nLocal25 : 1;
            int nLocal26 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(pLocal24->dwCost1Calc), nLocal18, nLocal25);
            int nLocal27 = pArg1->nFrame;
            pArg3->ptAiControl->nParam0 = nLocal27 + nLocal26 / 3 + 18;
        }
        else
            sub_0000000140CC8CD0(pArg1, pArg2, pLocal3);
        return;
    }
    int nLocal28 = sub_00000001409D54B0((D2SkillStrc*)pLocal17, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xC2A);
    unsigned char nLocal29 = SKILLS_GetSkillMode(pLocal17);
    sub_0000000140CC7D20(pArg1, pArg2, nLocal29, nLocal28, pLocal3, 0, 0, 0);
    D2SkillsTxt_inEC0F0* pLocal30 = (D2SkillsTxt_inEC0F0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal18);
    int nLocal31 = SkillsGetLevel(pArg2, (D2SkillStrc*)pLocal17, 1, 0);
    nLocal31 = nLocal31 > 1 ? nLocal31 : 1;
    int nLocal32 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(pLocal30->dwCost1Calc), nLocal18, nLocal31);
    int nLocal33 = pArg1->nFrame;
    pArg3->ptAiControl->nParam0 = nLocal33 + nLocal32 / 3 + 18;
}

// 0x0000000140EECBC0
void AITHINK_InitializeShadowMaster(D2GameStrc* pArg1, UNIT* pArg2, Object_140EECBC0_1* pArg3)
{
    Object_140EECBC0* pLocal1 = pArg3->p00;
    pLocal1->n44 = 0;
    pLocal1->n48 = 0;
    pLocal1->n4C = 1;
    UNIT* pLocal2 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal2 || UnitGetType(pLocal2))
        return;
    Object_1409D5AE0* pLocal3 = (Object_1409D5AE0*)SKILLS_GetHighestLevelSkillFromUnitAndId(pLocal2, pArg3->p28->anBA[0], 0);
    if (pLocal3)
        pLocal1->n4C = SkillsGetLevel(pLocal2, (D2SkillStrc*)pLocal3, 1, 0);
    int nLocal4 = pLocal1->n4C;
    int nLocal5 = 0;
    int nLocal6 = 1;
    void* pLocal7 = sub_00000001409D4A50(pArg2, nLocal5, -1);
    if (!pLocal7)
        SKILLS_AssignSkill(pArg2, nLocal5, nLocal6, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xC6B);
    SKILLS_SetLeftActiveSkill(pArg2, 0, -1);
    SKILLS_SetRightActiveSkill(pArg2, 0, -1);
    int nLocal9;
    unsigned char nLocal10;
    for (int nLocal8 = 0; nLocal8 < SKILLS_GetPlayerSkillCount(pArg1->gameVersion, UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xC70)); ++nLocal8)
    {
        int nLocal11 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xC72);
        unsigned char nLocal12 = pArg1->gameVersion;
        nLocal5 = SKILLS_GetClassSkillId(nLocal12, nLocal11, nLocal8);
        if (!sub_0000000140EF5AA0(pArg1, pLocal2, pArg2, nLocal5))
            continue;
        pLocal7 = sub_00000001409D4A50(pArg2, nLocal5, -1);
        nLocal6 = sub_0000000140EF6350(pArg1, pArg2, pLocal2, nLocal4, nLocal5);
        SKILLS_AssignSkill(pArg2, nLocal5, nLocal6, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xC7A);
    }
}

// 0x0000000140EECE80
void AITHINK_InitializeShadowMasterAttackSkills(void* pArg1, UNIT* pArg2, Object_140EECE80_1* pArg3)
{
    Object_140EECE80* pLocal1 = pArg3->p00;
    pLocal1->n4C = 1;
    UNIT* pLocal2 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal2 || UnitGetType(pLocal2))
        return;
    void* pLocal3 = SKILLS_GetHighestLevelSkillFromUnitAndId(pLocal2, pArg3->p28->anBA[0], 0);
    if (pLocal3)
        pLocal1->n4C = SkillsGetLevel(pLocal2, (D2SkillStrc*)pLocal3, 1, 0);
    int nLocal4 = 0;
    int nLocal5 = 1;
    void* pLocal6 = sub_00000001409D4A50(pArg2, nLocal4, -1);
    if (!pLocal6)
        SKILLS_AssignSkill(pArg2, nLocal4, nLocal5, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xC99);
    SKILLS_SetLeftActiveSkill(pArg2, 0, -1);
    SKILLS_SetRightActiveSkill(pArg2, 0, -1);
}

// 0x0000000140EECFC0
void AITHINK_Fn106_143_ShadowMaster(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick)
{
    D2MonStatsTxt* ptStats = ptTick->ptStats;
    D2SeedStrc* ptSeed = UNITS_GetSeed(hUnit);
    UNIT* hTarget = ptTick->hTarget;
    int bCombat = ptTick->bCombat;
    int nTickDistance = ptTick->nDistance;
    D2AiControlStrc* ptAiControl = ptTick->ptAiControl;
    unsigned char nDifficulty = ptTick->nDifficulty;
    D2SkillListStrc* ptSkillList = UNITS_GetSkillList(hUnit);
    if (!ptSkillList)
    {
        sub_0000000140CC9980(ptGame, hUnit, 100);
        return;
    }
    UNIT* hOwner = AIGENERAL_GetMinionOwner(hUnit);
    EVENT_DeleteEvent(ptGame, hUnit, 2, 0);
    if (hOwner)
    {
        int nOwnerDistance = sub_0000000140CC37F0(hUnit, hOwner);
        if (nOwnerDistance > ptStats->anAiParams2[2] * ptStats->anAiParams2[2] && sub_0000000140ED5350(ptGame, hUnit, nullptr, hOwner, bCombat, ptTick, 0, 6))
            return;
    }
    if (ptAiControl->nParam0 > 0)
    {
        UNIT* hOldTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
        if (hOldTarget)
            hTarget = hOldTarget;
        if (!hTarget)
        {
            ptAiControl->nParam0 = 0;
            ptAiControl->nParam1 = 0;
        }
        else
        {
            ptAiControl->nParam0--;
            if (((int(*)(D2GameStrc*, UNIT*, UNIT*, int, int, UNIT*, int, int, D2AiTickStrc*))AITHINK_UseShadowMasterSkill)(ptGame, hOwner, hUnit, ptAiControl->nParam1, bCombat, hTarget, 0, 0, ptTick))
                return;
        }
    }
    if (nTickDistance > ptStats->anAiParams2[1])
        hTarget = nullptr;
    if (!hTarget)
    {
        D2SkillStrc* ptSkill = SKILLS_GetLeftSkillFromSkillList(ptSkillList);
        while (ptSkill)
        {
#line 3560 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
            int nSkill = sub_00000001409D54B0(ptSkill, __FILE__, __LINE__);
            D2SkillsTxt_inECFC0* skillData = ((D2SkillsTxt_inECFC0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkill));
            if (skillData)
            {
                int bUse = 0;
                switch (skillData->nAiKind)
                {
                case 1:
                    if (skillData->nAiKind == 1 && skillData->nAuraState > 0 && !StatsGetState(hUnit, skillData->nAuraState))
                    {
                        if (!sub_0000000140EF67F0(hUnit, skillData->nAuraState))
                            bUse = 1;
                        else if (sub_0000000140491090(ptSeed, 100) < 4)
                            bUse = 1;
                    }
                    break;
                case 2:
                    break;
                case 3:
                    break;
                case 4:
                case 5:
                    break;
                case 6:
                    if (!UNITS_GetLeftSkill(hUnit) && sub_0000000140491090(ptSeed, 100) < 20)
                        SKILLS_SetLeftActiveSkill(hUnit, nSkill, -1);
                    break;
                }
                if (bUse && sub_0000000140491090(ptSeed, 100) < 60 && ((int(*)(D2GameStrc*, UNIT*, UNIT*, int, int, UNIT*, int, int, D2AiTickStrc*))AITHINK_UseShadowMasterSkill)(ptGame, hOwner, hUnit, nSkill, bCombat, nullptr, 0, 0, ptTick))
                    return;
            }
            ptSkill = SKILLS_GetNextSkill(ptSkill);
        }
    }
    UNIT* hOwnerTarget = nullptr;
    if (hOwner)
    {
        hOwnerTarget = SUNIT_GetTargetUnit(ptGame, hOwner);
        if (hOwnerTarget)
        {
            if (!UnitIsDead(hOwnerTarget) && sub_0000000140C9D9E0(ptGame, hUnit, hOwnerTarget))
                hTarget = hOwnerTarget;
            else
                hOwnerTarget = nullptr;
        }
    }
    if (hOwner)
    {
        int nOwnerDistance = sub_0000000140CC37F0(hUnit, hOwner);
        if (nOwnerDistance <= 144 && sub_0000000140ED5350(ptGame, hUnit, hTarget, hOwner, bCombat, ptTick, 0, 6))
            return;
    }
    if (!hTarget)
    {
        sub_0000000140CC9980(ptGame, hUnit, 25);
        return;
    }
    int nUses = MAX(ptTick->ptAiControl->nParam2, 1);
    int nChance = ptStats->anAiParams3[nDifficulty] - nUses * 2;
    nChance = MIN(MAX(nChance, 5), 100);
    if (bCombat && sub_0000000140491090(UNITS_GetSeed(hUnit), 100) < nChance && ((int(*)(D2GameStrc*, UNIT*, UNIT*, int, int, UNIT*, int, int, D2AiTickStrc*))AITHINK_UseShadowMasterSkill)(ptGame, hOwner, hUnit, 0, bCombat, hTarget, 0, 0, ptTick))
        return;
    D2ShadowFindStrc tFind = {};
    tFind.p00 = nullptr;
    tFind.hNearest = nullptr;
    tFind.nNearestDistance = 0x7FFFFFFF;
    tFind.n1C = 0x7FFFFFFF;
    tFind.hOther = nullptr;
    tFind.hOwner = hOwner;
    tFind.n34 = 0;
    tFind.n38 = 0;
    tFind.n40 = 0;
    tFind.n3C = 0;
    ((void(*)(D2GameStrc*, UNIT*, D2ShadowFindStrc*, int (*)(D2GameStrc*, UNIT*, UNIT*, D2ShadowFindStrc*), int))AIUTIL_FindTargetWithCallback)(ptGame, hUnit, &tFind, (int (*)(D2GameStrc*, UNIT*, UNIT*, D2ShadowFindStrc*))sub_0000000140EF65A0, 1);
    if (!bCombat)
    {
        if (hOwnerTarget)
            hTarget = hOwnerTarget;
        else if (tFind.hNearest)
            hTarget = tFind.hNearest;
        else if (tFind.hOther)
        {
            UNIT* hOther = tFind.hOther;
            if (sub_0000000140CC37F0(hUnit, hOther) < 1024)
                hTarget = hOther;
        }
        if (!AITHINK_IsTargetKillableByShadowMaster(hUnit, hTarget))
        {
            UNIT* hTargetOwner = AIGENERAL_GetMinionOwner(hTarget);
            if (hTargetOwner && !UnitIsDead(hTargetOwner) && sub_0000000140CC37F0(hUnit, hTargetOwner) < 1024)
                hTarget = hTargetOwner;
        }
    }
    int nLifePercent = sub_00000001409F8B50(hUnit);
    int nDistance = sub_0000000140CC37F0(hUnit, hTarget);
    int bCharged = ptStats->anAiParams1[2] > 0 && sub_00000001409D2700(hUnit);
    int bClearPath = !UNITS_TestCollisionWithUnit(hUnit, hTarget, 4);
    UNIT* hNearest = tFind.hNearest;
    int nFriends = tFind.n3C;
    int nGroup = tFind.n40;
    int nAttackers = tFind.n34;
    int nBusy = tFind.n38;
    int nNearest = tFind.nNearestDistance;
    if (nAttackers > 3 && sub_0000000140491090(ptSeed, 32) < nAttackers * 2)
    {
        if (hOwner)
        {
            int nOwnerDistance = sub_0000000140CC37F0(hUnit, hOwner);
            if (nOwnerDistance > 36)
            {
                sub_0000000140CC8CD0(ptGame, hUnit, hOwner);
                return;
            }
        }
        if (sub_0000000140CC8E60(ptGame, hUnit, hTarget, 8, 1))
            return;
    }
    int nCharges = 0;
    D2ShadowChoiceStrc atChoices[48];
    atChoices[0].nSkill = 0;
    atChoices[0].nScore = 0;
    atChoices[0].hTarget = hTarget;
    atChoices[0].nX = 0;
    atChoices[0].nY = 0;
    int nChoices = 1;
    int nRandom = ptStats->anAiParams2[0];
    D2SkillStrc* ptSkill = SKILLS_GetLeftSkillFromSkillList(ptSkillList);
    while (ptSkill)
    {
#line 3768 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
        int nSkill = sub_00000001409D54B0(ptSkill, __FILE__, __LINE__);
        int nLevel = SkillsGetLevel(hUnit, ptSkill, 1, 0);
        D2SkillsTxt_inECFC0* skillData = ((D2SkillsTxt_inECFC0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkill));
        if (skillData)
        {
            UNIT* hSkillTarget = hTarget;
            int nTotal = 0;
            int nScore = skillData->nAiRating / 4 + nLevel + skillData->n2DA;
            int nX = 0;
            int nY = 0;
            int nResist = 0;
            switch (skillData->n284)
            {
            case 0:
                nResist = StatsGetCurrentStat(hTarget, 36, 0);
                break;
            case 1:
                nResist = StatsGetCurrentStat(hTarget, 39, 0);
                break;
            case 2:
                nResist = StatsGetCurrentStat(hTarget, 41, 0);
                break;
            case 4:
            case 12:
                nResist = StatsGetCurrentStat(hTarget, 43, 0);
                break;
            case 5:
                nResist = StatsGetCurrentStat(hTarget, 45, 0);
                break;
            case 3:
                nResist = StatsGetCurrentStat(hTarget, 37, 0);
                break;
            }
            nScore -= nResist / 10;
            switch (skillData->nAiKind)
            {
            case 1:
                if (skillData->nAuraState > 0 && !StatsGetState(hUnit, skillData->nAuraState))
                    break;
                if (nNearest <= 25)
                    nScore -= 6;
                if (sub_0000000140EF67F0(hUnit, skillData->nAuraState))
                    nScore -= 10;
                else
                    nScore += 10;
                nTotal = nScore + sub_0000000140491090(ptSeed, nRandom);
                hSkillTarget = hUnit;
                break;
            case 2:
                if (skillData->nAuraState > 0 && StatsGetState(hUnit, skillData->nAuraState))
                    break;
                if (skillData->nAuraTargetState > 0 && StatsGetState(hTarget, skillData->nAuraTargetState))
                    break;
                if (nNearest <= 25)
                    nScore -= 10;
                nTotal = nScore + sub_0000000140491090(ptSeed, nRandom);
                break;
            case 3:
                if (nFriends > 5)
                    nScore -= nFriends * 2;
                if (nNearest <= 25)
                    nScore -= 7;
                if (nGroup < 3)
                    nScore -= 10;
                nTotal = nScore + (nGroup - 3) * 3 + sub_0000000140491090(ptSeed, nRandom);
                break;
            case 4:
            if (nDistance > ptStats->anAiParams1[0] * ptStats->anAiParams1[0])
                nScore -= 10;
            nScore += ptStats->anAiParams1[1];
            if (bCombat || nDistance <= 25)
                nScore += 10;
            if (skillData->anFlags[0] & gdwBitMasks[2])
            {
                if (skillData->nAuraState > 0 && StatsGetState(hUnit, skillData->nAuraState))
                {
                    D2StatListStrc* ptStatList = STATLIST_GetStatListFromUnitAndState(hUnit, skillData->nAuraState);
                    if (ptStatList)
                    {
                        int nStatCharges = STATLIST_GetStatValue(ptGame->gameVersion, ptStatList, skillData->anAuraStats[0], 0);
                        nCharges += nStatCharges;
                        if (nStatCharges >= 3)
                            break;
                    }
                }
                nScore += ptStats->anAiParams1[2];
            }
            else if (ptStats->anAiParams1[2] > 0 && !bCharged)
                nScore -= 10;
            else
                nScore += nCharges * 4 + 3;
            nTotal = nScore + sub_0000000140491090(ptSeed, nRandom);
            break;
            case 5:
            {
            if (!bClearPath)
                break;
            int nMissile = skillData->nSrvMissile;
            if (nMissile < 0)
            {
                nMissile = skillData->anSrvMissiles[0];
                if (nMissile >= 0)
                {
                    D2MissilesTxt* ptMissilesTxt = ((D2MissilesTxt*)DataTables_GetMissileTxt(ptGame->gameVersion, nMissile));
                    if (ptMissilesTxt)
                    {
                        int nRange = sub_0000000140AE7410(ptGame->gameVersion, nullptr, hUnit, (unsigned int)(ptMissilesTxt->dwRangeCalc), nMissile, nLevel);
                        if (nDistance >= (nRange - 1) * (nRange - 1))
                            break;
                    }
                }
            }
            if (nNearest <= 25)
                nScore -= 5;
            if (nDistance <= 25)
                nScore -= 5;
            if (bCharged)
                nScore -= 5;
            nTotal = nScore + sub_0000000140491090(ptSeed, nRandom);
            break;
            }
            case 6:
                if (!UNITS_GetLeftSkill(hUnit))
                {
                    if (sub_0000000140491090(ptSeed, 100) < 20)
                        SKILLS_SetLeftActiveSkill(hUnit, nSkill, -1);
                }
                else if (sub_0000000140491090(ptSeed, 100) < 6)
                    SKILLS_SetLeftActiveSkill(hUnit, nSkill, -1);
                break;
            case 7:
                nTotal = nScore + sub_0000000140491090(ptSeed, nRandom);
                if (nLifePercent > 66)
                    nTotal = 0;
                else
                {
                    hSkillTarget = nullptr;
                    if (!hOwner)
                    {
                        nX = UnitGetGameX(hUnit) + sub_0000000140491090(ptSeed, 40) - 20;
                        nY = UnitGetGameX(hUnit) + sub_0000000140491090(ptSeed, 40) - 20;
                    }
                    else
                    {
                        int nDeltaX = UnitGetGameX(hTarget) - UnitGetGameX(hOwner);
                        int nDeltaY = UnitGetGameX(hTarget) - UnitGetGameX(hOwner);
                        nX = UnitGetGameX(hOwner) - nDeltaX;
                        nY = UnitGetGameY(hOwner) - nDeltaY;
                    }
                    nTotal += 10;
                    if (nLifePercent < 45)
                        nTotal += 10;
                }
                break;
            case 8:
                nTotal = nScore + sub_0000000140491090(ptSeed, nRandom);
                if (nLifePercent > 66)
                    nTotal = 0;
                else
                {
                    hSkillTarget = hUnit;
                    nTotal *= 2;
                    if (nLifePercent < 45)
                        nTotal *= 2;
                }
                break;
            case 9:
            case 10:
                break;
            case 11:
            {
            if (!bClearPath)
                break;
            int nMissile = skillData->nSrvMissile;
            if (nMissile < 0)
            {
                nMissile = skillData->anSrvMissiles[0];
                if (nMissile >= 0)
                {
                    D2MissilesTxt* ptMissilesTxt = ((D2MissilesTxt*)DataTables_GetMissileTxt(ptGame->gameVersion, nMissile));
                    if (ptMissilesTxt)
                    {
                        int nRange = sub_0000000140AE7410(ptGame->gameVersion, nullptr, hUnit, (unsigned int)(ptMissilesTxt->dwRangeCalc), nMissile, nLevel);
                        if (nDistance >= (nRange - 1) * (nRange - 1))
                            break;
                    }
                }
            }
            if (nNearest <= 25)
                nScore -= 5;
            if (nDistance <= 25)
                nScore -= 5;
            if (bCharged)
                nScore -= 5;
            nTotal = nScore + nGroup * 3 + sub_0000000140491090(ptSeed, nRandom);
            break;
            }
            case 12:
            if (UnitGetType(hTarget) == 1)
            {
                D2MonsterRowStrc* ptMonster = ((D2MonsterRowStrc*)sub_0000000140C1DDE0(hTarget));
                if (!ptMonster)
                    break;
                if (ptMonster->anDrain[nDifficulty] < 25)
                    break;
            }
            if (nDistance > ptStats->anAiParams1[0] * ptStats->anAiParams1[0])
                nScore -= 10;
            nScore += ptStats->anAiParams1[1];
            if (bCombat || nDistance <= 25)
                nScore += 10;
            if ((skillData->anFlags[0] & gdwBitMasks[2]) && skillData->nAuraState > 0 && StatsGetState(hUnit, skillData->nAuraState))
            {
                D2StatListStrc* ptStatList = STATLIST_GetStatListFromUnitAndState(hUnit, skillData->nAuraState);
                if (ptStatList)
                {
                    int nStatCharges = STATLIST_GetStatValue(ptGame->gameVersion, ptStatList, skillData->anAuraStats[0], 0);
                    nCharges += nStatCharges;
                    if (nStatCharges >= 3)
                        break;
                }
            }
            nTotal = nScore + sub_0000000140491090(ptSeed, nRandom);
            if (nLifePercent < 75)
                nTotal += 8;
            if (nLifePercent < 50)
                nTotal += 12;
            break;
            case 13:
                nScore += ptStats->anAiParams1[1];
                if (ptStats->anAiParams1[2] > 0 && !bCharged)
                    nScore -= 5;
                else
                    nScore += nCharges;
                if ((nLifePercent < 50 || nAttackers > 3) && hNearest && nBusy < 4 && sub_0000000140CC37F0(hUnit, hNearest) > 25)
                {
                    nScore += 20;
                    hSkillTarget = hNearest;
                }
                else
                {
                    if (nDistance < 25)
                        break;
                    if (nDistance > 324)
                        nScore += 10;
                }
                nTotal = nScore + sub_0000000140491090(ptSeed, nRandom);
                break;
            }
            if (nTotal > atChoices[nChoices - 1].nScore)
            {
                atChoices[nChoices].nSkill = nSkill;
                atChoices[nChoices].nScore = nTotal;
                atChoices[nChoices].hTarget = hSkillTarget;
                atChoices[nChoices].nX = 0;
                atChoices[nChoices].nY = 0;
                nChoices++;
            }
        }
        ptSkill = SKILLS_GetNextSkill(ptSkill);
    }
    while (nChoices--)
    {
        if (!sub_0000000140491090(ptSeed, 4))
            continue;
        UNIT* hChoiceTarget = atChoices[nChoices].hTarget;
        int nSkill = atChoices[nChoices].nSkill;
        int nX = atChoices[nChoices].nX;
        int nY = atChoices[nChoices].nY;
        bCombat = UNITS_IsInMeleeRange(hUnit, hChoiceTarget, 0, 0);
        if (((int(*)(D2GameStrc*, UNIT*, UNIT*, int, int, UNIT*, int, int, D2AiTickStrc*))AITHINK_UseShadowMasterSkill)(ptGame, hOwner, hUnit, nSkill, bCombat, hChoiceTarget, nX, nY, ptTick))
        {
            D2SkillsTxt_inECFC0* skillData = ((D2SkillsTxt_inECFC0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkill));
            if (skillData && skillData->wSrvDoFunc == 19)
            {
                ptAiControl->nParam0 = 25;
                ptAiControl->nParam1 = nSkill;
            }
            return;
        }
    }
    if (hTarget)
    {
        bCombat = UNITS_IsInMeleeRange(hUnit, hTarget, 0, 0);
        if (((int(*)(D2GameStrc*, UNIT*, UNIT*, int, int, UNIT*, int, int, D2AiTickStrc*))AITHINK_UseShadowMasterSkill)(ptGame, hOwner, hUnit, 0, bCombat, hTarget, 0, 0, ptTick))
            return;
    }
    sub_0000000140CC9980(ptGame, hUnit, 15);
}

// 0x0000000140EEED20
void AITHINK_InitializeVineState(void* pArg1, void* pArg2, Object_140EEED20** pArg3)
{
    Object_140EEED20* pLocal1 = *pArg3;
    pLocal1->n44 = 0;
}

// 0x0000000140EEED60
void AITHINK_Fn110_Vines(D2GameStrc* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3)
{
    Object_140EEED60* pLocal1 = (*(Object_140EEED60**)&pArg3->ptStats);
    D2AiControlStrc* pLocal2 = pArg3->ptAiControl;
    unsigned char nLocal3 = pArg3->nDifficulty;
    UNIT* pLocal4 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    UNIT* pLocal5 = nullptr;
    int nLocal6 = 0;
    int nLocal7 = 0;
    if (!pLocal4)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    if (sub_00000001409A26A0(pArg2, pLocal4) >= pLocal1->anA8[(unsigned long long)(unsigned int)nLocal3] && sub_0000000140ED56E0(pArg1, pLocal4, pArg2, 3, 0, 0, 6))
        return;
    if (DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)))
    {
        if (!sub_0000000140ED5350(pArg1, pArg2, nullptr, pLocal4, 0, pArg3, 0, 6))
            sub_0000000140CC9980(pArg1, pArg2, pLocal1->an9C[(unsigned long long)(unsigned int)nLocal3]);
        return;
    }
    pLocal5 = (UNIT*)AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, (int*)(&nLocal7), (int*)(&nLocal6));
    if (nLocal7 >= pLocal1->an96[(unsigned long long)(unsigned int)nLocal3])
        pLocal5 = nullptr;
    if (sub_0000000140ED5350(pArg1, pArg2, pLocal5, pLocal4, nLocal6, pArg3, 0, 6))
        return;
    if (pLocal5)
    {
        if (StatsGetState(pLocal5, 2) || StatsGetCurrentStat(pLocal5, 45, 0) == 100)
        {
            sub_0000000140CC88D0(pArg1, pArg2, pLocal5, pLocal1->atA2[(unsigned long long)(unsigned int)nLocal3].n00, 0);
            return;
        }
        else if (nLocal6 != 0)
        {
            if (pLocal1->an1C4[0] >= 0 && pLocal1->an90[(unsigned long long)(unsigned int)nLocal3] + pLocal2->nParam1 < pArg1->nFrame)
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[0], pLocal1->an1C4[0], pLocal5, 0, 0, 0);
                pLocal2->nParam1 = pArg1->nFrame;
                return;
            }
        }
        else
        {
            sub_0000000140CC8380(pArg1, pArg2, pLocal5, 7);
            return;
        }
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal1->an9C[(unsigned long long)(unsigned int)nLocal3]);
}

// 0x0000000140EEF120
void AITHINK_Fn111_CycleOfLife(D2GameStrc* pArg1, void* pArg2, D2AiTickStrc* pArg3)
{
    Object_140EEF120_1* pLocal1 = (Object_140EEF120_1*)(*(void**)&pArg3->ptStats);
    Object_140EEF120_4* pLocal2 = (Object_140EEF120_4*)(*(void**)&pArg3->ptAiControl);
    unsigned char nLocal3 = pArg3->nDifficulty;
    void* pLocal4 = AIGENERAL_GetMinionOwner((UNIT*)pArg2);
    if (!pLocal4)
    {
        return;
    }
    void* pLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = 0;
    void* pLocal8 = (*(void**)&pArg3->hTarget);
    int nLocal9 = pArg3->bCombat;
    int nLocal10 = 1;
    if (sub_00000001409A26A0((UNIT*)pArg2, (UNIT*)pLocal4) >= (short)pLocal1->aA8[nLocal3] && sub_0000000140ED56E0(pArg1, pLocal4, pArg2, 3, 0, 0, 6))
    {
        return;
    }
    if (pLocal8 && UnitIsDead((UNIT*)pLocal8))
    {
        pLocal8 = 0;
        nLocal9 = 0;
    }
    D2SkillsTxt_inEF120* pLocal11 = (D2SkillsTxt_inEF120*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, (short)pLocal1->a1C4[0]);
    void* pLocal12 = SKILLS_GetHighestLevelSkillFromUnitAndId((UNIT*)pArg2, (short)pLocal1->a1C4[0], 0);
    if ((short)pLocal1->a1C4[0] > 0 && pLocal11 && pLocal12)
    {
        int nLocal13 = SkillsGetLevel((UNIT*)pArg2, (D2SkillStrc*)((Object_1409D5AE0*)pLocal12), 1, 0);
        int nLocal14 = (short)pLocal1->a1C4[0];
        int nLocal15 = pLocal11->dwAuraRangeCalc;
        unsigned char nLocal16 = pArg1->gameVersion;
        int nLocal17 = sub_0000000140AE7590(nLocal16, (UNIT*)pArg2, (unsigned int)nLocal15, nLocal14, nLocal13);
        nLocal17 = (nLocal17 > 5 ? nLocal17 : 5) < 50 ? (nLocal17 > 5 ? nLocal17 : 5) : 50;
        pLocal5 = sub_0000000140E710E0(pArg1, (UNIT*)pArg2, pLocal4, nLocal17);
        if (pLocal5)
        {
            nLocal7 = sub_00000001409A26A0((UNIT*)pArg2, (UNIT*)pLocal5);
        }
    }
    if (nLocal7 >= (short)pLocal1->a96[nLocal3])
    {
        pLocal5 = 0;
    }
    else
    {
        if (pLocal5)
        {
            nLocal6 = UNITS_IsInMeleeRange((UNIT*)pArg2, (UNIT*)pLocal5, 0, 0);
        }
    }
    if (sub_0000000140ED5350(pArg1, (UNIT*)pArg2, (UNIT*)pLocal5, (UNIT*)pLocal4, nLocal6, pArg3, 0, 6))
    {
        return;
    }
    nLocal10 = 0;
    int nLocal18 = SkillsGetLevel((UNIT*)pArg2, (D2SkillStrc*)((Object_1409D5AE0*)pLocal12), 1, 0);
    int nLocal19 = (short)pLocal1->a1C4[0];
    int nLocal20 = ((int*)&pLocal11->anParams)[0];
    unsigned char nLocal21 = pArg1->gameVersion;
    if (sub_0000000140AE7590(nLocal21, (UNIT*)pArg2, (unsigned int)nLocal20, nLocal19, nLocal18))
    {
        int nLocal22 = StatsGetCurrentStat((UNIT*)pLocal4, 6, 0);
        int nLocal23 = StatsGetCurrentMaxHP((UNIT*)pLocal4);
        if (nLocal22 < nLocal23)
        {
            nLocal10 = 1;
        }
    }
    int nLocal24 = SkillsGetLevel((UNIT*)pArg2, (D2SkillStrc*)((Object_1409D5AE0*)pLocal12), 1, 0);
    int nLocal25 = (short)pLocal1->a1C4[0];
    int nLocal26 = ((int*)&pLocal11->anParams)[1];
    unsigned char nLocal27 = pArg1->gameVersion;
    if (sub_0000000140AE7590(nLocal27, (UNIT*)pArg2, (unsigned int)nLocal26, nLocal25, nLocal24))
    {
        int nLocal28 = StatsGetCurrentStat((UNIT*)pLocal4, 8, 0);
        int nLocal29 = sub_0000000140916110((UNIT*)pLocal4);
        if (nLocal28 < nLocal29)
        {
            nLocal10 = 1;
        }
    }
    if (pLocal5 && nLocal6 && nLocal10 && (short)pLocal1->a90[nLocal3] + pLocal2->n48 < pArg1->nFrame)
    {
        sub_0000000140CC7D20(pArg1, (UNIT*)pArg2, 8, (short)pLocal1->a1C4[0], (UNIT*)pLocal5, 0, 0, 0);
        pLocal2->n48 = pArg1->nFrame;
        return;
    }
    if (nLocal9 && pLocal8 && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed((UNIT*)pArg2)), 100) < 25)
    {
        sub_0000000140CC88D0(pArg1, (UNIT*)pArg2, (UNIT*)pLocal8, pLocal1->aA2[nLocal3].n00, 0);
        return;
    }
    if (pLocal5)
    {
        sub_0000000140CC8380(pArg1, (UNIT*)pArg2, (UNIT*)pLocal5, 7);
        return;
    }
    sub_0000000140CC9980(pArg1, (UNIT*)pArg2, (short)pLocal1->a9C[nLocal3]);
}

// 0x0000000140EEF830
void AITHINK_InitializeRaven(void* pArg1, void* pArg2, Object_140EEF830* pArg3)
{
    Object_140EEF830_2* pLocal1 = (Object_140EEF830_2*)pArg3->p28;
    Object_140EEF830_1* pLocal2 = (Object_140EEF830_1*)pArg3->p00;
    unsigned char nLocal3 = pArg3->n38;
    pLocal2->n44 = -1;
    pLocal2->n48 = (short)pLocal1->a9C[nLocal3] + 1;
    pLocal2->n4C = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed((UNIT*)pArg2)), 2);
}

// 0x0000000140EEF8C0
void AITHINK_Fn107_Raven(D2GameStrc* pArg1, UNIT* pArg2, Object_140EEF8C0_1* pArg3)
{
    Object_140EEF8C0* pLocal1 = pArg3->p00;
    unsigned char nLocal2 = pArg3->n38;
    UNIT* pLocal3 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal3)
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    Object_140EEF8C0_2* pLocal4 = pArg3->p28;
    if (!pLocal4)
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    if (pLocal1->n44 == -1)
    {
        pLocal1->n44 = 3;
        if (pLocal4->an1C4[0] >= 0)
        {
            int nLocal5 = pLocal4->an1C4[0];
            D2SkillsTxt_inEF8C0* pLocal6 = (D2SkillsTxt_inEF8C0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal5);
            Object_1409D5AE0* pLocal7 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, nLocal5, -1);
            if (pLocal6 && pLocal7)
            {
                int nLocal8 = SkillsGetLevel(pArg2, (D2SkillStrc*)pLocal7, 1, 0);
                int nLocal9 = ((int*)&pLocal6->anParams)[2];
                unsigned char nLocal10 = pArg1->gameVersion;
                pLocal1->n44 = sub_0000000140AE7590(nLocal10, pArg2, (unsigned int)nLocal9, nLocal5, nLocal8);
            }
        }
    }
    else if (pLocal1->n44 == 0)
    {
        SUNITDMG_KillMonster(pArg1, pArg2, pArg2, 1);
        return;
    }
    int nLocal11 = AIUTIL_GetDistanceToCoordinates_FullUnitSize(pArg2, pLocal3);
    if (nLocal11 > 50)
    {
        sub_0000000140ED56E0(pArg1, pLocal3, pArg2, 3, 0, 0, 0);
        return;
    }
    int nLocal12 = 100;
    if (pLocal4->n68 > 0)
        nLocal12 = pLocal4->n6A * 100 / pLocal4->n68 - 100;
    nLocal12 = nLocal12 < 100 ? nLocal12 : 100;
    if (nLocal11 > 28)
    {
        sub_0000000140ED56E0(pArg1, pLocal3, pArg2, 0, 0, nLocal12, 0);
        return;
    }
    UNIT* pLocal13 = pArg3->p10;
    int nLocal14 = pArg3->n24;
    int nLocal15 = pArg3->n20;
    int nLocal16 = sub_0000000140EFE590(pLocal3);
    int nLocal17 = sub_0000000140EFE690(pLocal3);
    UNIT* pLocal18 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), nLocal17, nLocal16);
    if (pLocal18)
    {
        int nLocal19 = sub_00000001409A26A0(pArg2, pLocal18);
        if (nLocal19 < pLocal4->anA8[(unsigned long long)(unsigned int)nLocal2] && sub_0000000140E8EE20(pArg1, pArg2, pLocal18))
        {
            pLocal13 = pLocal18;
            nLocal14 = UNITS_IsInMeleeRange(pArg2, pLocal18, 0, nullptr);
            nLocal15 = nLocal19;
        }
        else
            sub_0000000140EFE480(pLocal3);
    }
    int nLocal20 = (pLocal4->an90[(unsigned long long)(unsigned int)nLocal2] + pLocal4->an96[(unsigned long long)(unsigned int)nLocal2]) / 2;
    int nLocal21 = 0;
    int nLocal22 = pLocal1->n48 < pArg1->nFrame ? 1 : 0;
    if (pLocal13 && nLocal22 != 0 && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal2] && nLocal15 < pLocal4->anA8[(unsigned long long)(unsigned int)nLocal2])
    {
        if (nLocal14 != 0)
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal13);
            pLocal1->n48 = pLocal4->an9C[(unsigned long long)(unsigned int)nLocal2] * 10 + pArg1->nFrame;
            --pLocal1->n44;
        }
        else
            sub_0000000140CC8380(pArg1, pArg2, pLocal13, 0);
    }
    else if (nLocal11 > pLocal4->an90[(unsigned long long)(unsigned int)nLocal2])
        nLocal21 = !sub_0000000140CC8F60(pArg1, pArg2, pArg3->p00, pLocal3, nLocal20) ? 1 : 0;
    else if (nLocal11 < pLocal4->an96[(unsigned long long)(unsigned int)nLocal2])
        nLocal21 = !sub_0000000140CC8F60(pArg1, pArg2, pArg3->p00, pLocal3, nLocal20) ? 1 : 0;
    else
    {
        int nLocal23;
        if (pLocal1->n4C != 0)
            nLocal23 = sub_0000000140EF6A70(pArg1, pArg2, pLocal3, 4, 5);
        else
            nLocal23 = sub_0000000140EF6A70(pArg1, pArg2, pLocal3, 4, 6);
        if (nLocal23 == 0)
        {
            pLocal1->n4C = pLocal1->n4C == 0 ? 1 : 0;
            if (pLocal1->n4C != 0)
                nLocal23 = sub_0000000140EF6A70(pArg1, pArg2, pLocal3, 4, 5);
            else
                nLocal23 = sub_0000000140EF6A70(pArg1, pArg2, pLocal3, 4, 6);
        }
        if (nLocal23 == 0)
            nLocal21 = !sub_0000000140CC8F60(pArg1, pArg2, pArg3->p00, pLocal3, nLocal20) ? 1 : 0;
    }
    if (nLocal21 != 0)
        sub_0000000140ED56E0(pArg1, pLocal3, pArg2, 1, 0, 0, 0);
}

// 0x0000000140EF00F0
void AITHINK_Fn108_DruidWolf(void* pArg1, void* pArg2, void* pArg3)
{
    if (UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x136A) == 420)
    {
        sub_0000000140EF6B00((Object_140C9ED20*)pArg1, (UNIT*)pArg2, (D2AiTickStrc*)pArg3);
        return;
    }
    sub_0000000140EF7330((D2GameStrc*)pArg1, pArg2, (D2AiTickStrc*)pArg3);
}

// 0x0000000140EF0160
void AITHINK_Fn112_DruidBear(Object_140C9ED20* pArg1, UNIT* pArg2, Object_140EF0160_1* pArg3)
{
    D2AiControlStrc* pLocal1 = pArg3->p00;
    UNIT* pLocal2 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal2)
    {
        if (pLocal1->nParam2 != 0)
        {
            pLocal2 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pArg1, 0, pLocal1->nParam2);
            if (pLocal2)
            {
                sub_0000000140ED56E0(pArg1, pLocal2, pArg2, 3, 0, 0, 0);
                return;
            }
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 10);
        return;
    }
    if (pLocal2)
        pLocal1->nParam2 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x1392);
    int nLocal3 = AIUTIL_GetDistanceToCoordinates_FullUnitSize(pArg2, pLocal2);
    unsigned int nLocal4 = UnitGetMode((UNIT const*)pLocal2);
    Object_140EF0160_2* pLocal5 = pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    if (nLocal3 > 50)
    {
        sub_0000000140ED56E0(pArg1, pLocal2, pArg2, 3, 0, 0, 0);
        return;
    }
    int nLocal7 = 100;
    if (pLocal5->n68 > 0)
        nLocal7 = pLocal5->n6A * 100 / pLocal5->n68 - 100;
    int nLocal8 = 100;
    nLocal7 = nLocal7 < nLocal8 ? nLocal7 : nLocal8;
    if (nLocal3 > 28)
    {
        sub_0000000140ED56E0(pArg1, pLocal2, pArg2, 0, 0, nLocal8, 0);
        return;
    }
    if (nLocal3 > 18)
    {
        if ((nLocal4 == 2 || nLocal4 == 6) && sub_0000000140ED56E0(pArg1, pLocal2, pArg2, 0, 0, 0, 0))
            return;
        if (nLocal4 == 3 && sub_0000000140ED56E0(pArg1, pLocal2, pArg2, 0, 0, nLocal8, 0))
            return;
    }
    void* pLocal9;
    int nLocal10;
    UNIT* pLocal11 = (UNIT*)sub_0000000140E8F560(pArg1, pLocal2, pLocal1, (Object_140E8F560_6*)(&pLocal9), (Object_140E8F560_5*)(&nLocal10), nLocal6);
    int nLocal12;
    int nLocal13;
    UNIT* pLocal14 = (UNIT*)sub_0000000140CC81C0(pArg1, pArg2, pLocal1, (Object_140CC81C0*)(&nLocal13), &nLocal12, 28, nLocal6);
    if (pLocal14 && !AIUTIL_HasClearApproachToTarget(pArg2, pLocal14))
        pLocal14 = nullptr;
    if (!pLocal14 && pLocal11)
    {
        nLocal13 = AIUTIL_GetDistanceToCoordinates_FullUnitSize(pArg2, pLocal11);
        if (nLocal13 < 28 && AIUTIL_HasClearApproachToTarget(pArg2, pLocal11))
            pLocal14 = pLocal11;
    }
    if (nLocal12 != 0 && pLocal14)
    {
        if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal6])
            sub_0000000140CC9800((D2GameStrc*)pArg1, pArg2, pLocal5->an1C4[0], pLocal14, 0, 0);
        else
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 4, pLocal14);
            sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, pLocal5->an90[(unsigned long long)(unsigned int)nLocal6]);
        }
        return;
    }
    if (pLocal14)
    {
        if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal6])
            sub_0000000140CC9B00(pArg2, 0, nLocal7, 40);
        sub_0000000140CC8320((D2GameStrc*)pArg1, pArg2, pLocal14);
        return;
    }
    if (nLocal3 > 16)
    {
        sub_0000000140ED56E0(pArg1, pLocal2, pArg2, 0, 0, 0, 0);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 15);
}

// 0x0000000140EF06D0
void AITHINK_Fn109_Totem(D2GameStrc* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3)
{
    UNIT* pLocal1 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal1)
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    void* pLocal2 = (*(void**)&pArg3->ptAiControl);
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EF06D0_1* pLocal4 = (*(Object_140EF06D0_1**)&pArg3->ptStats);
    unsigned char nLocal5 = pArg3->nDifficulty;
    int nLocal6;
    int nLocal7;
    UNIT* pLocal8 = (UNIT*)sub_0000000140CC81C0(pArg1, pArg2, pLocal2, (Object_140CC81C0*)(&nLocal6), &nLocal7, 24, nLocal5);
    if (nLocal7 != 0 && pLocal8 && sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal5] && sub_0000000140CC88D0(pArg1, pArg2, pLocal8, 6, 1))
        return;
    if (sub_0000000140491090(pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal5])
    {
        pLocal8 = nullptr;
        nLocal7 = 0;
    }
    int nLocal9 = sub_00000001409A26A0(pArg2, pLocal1);
    ROOM* pLocal10;
    int nLocal11;
    int nLocal12;
    if (nLocal9 > pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5] && (nLocal12 = UnitGetGameY(pLocal1), (nLocal11 = UnitGetGameX(pLocal1), (pLocal10 = UnitGetRoom(pLocal1), PlayerTrackMovement_ValidateMove(pArg1, pArg2, pLocal10, nLocal11, nLocal12, 0, 0)))))
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    unsigned int nLocal13 = UnitGetMode((UNIT const*)pLocal1);
    if (nLocal9 > pLocal4->anA2[(unsigned long long)(unsigned int)nLocal5])
    {
        if ((nLocal13 == 2 || nLocal13 == 6) && sub_0000000140ED56E0(pArg1, pLocal1, pArg2, 0, 0, 0, 0))
            return;
        if (nLocal13 == 3 && sub_0000000140ED56E0(pArg1, pLocal1, pArg2, 0, 0, 60, 0))
            return;
    }
    if (sub_0000000140ED5350(pArg1, pArg2, pLocal8, pLocal1, nLocal7, pArg3, 0, 6))
        return;
    sub_0000000140CC9980(pArg1, pArg2, 25);
}

// 0x0000000140EF0A50
void sub_0000000140EF0A50(Object_140E7F720* pArg1, UNIT* pArg2, Object_140EF0A50* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    int nLocal3 = pArg3->n20;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EF0A50_1* pLocal5 = pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    if (UnitGetTargetListNo(pArg2) == 11)
        sub_0000000140E7F720(pArg1, pArg2, 0, 8);
    if (pLocal2)
    {
        if (nLocal1 != 0)
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 4, pLocal2);
            sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, pLocal5->an90[(unsigned long long)(unsigned int)nLocal6]);
            return;
        }
        else if (nLocal3 < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal6] && (int)((unsigned long long)sub_0000000140491090(pLocal4, 100)) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal6])
        {
            sub_0000000140CC9B00(pArg2, 0, 100, 0);
            sub_0000000140CC8CD0((D2GameStrc*)pArg1, pArg2, pLocal2);
            return;
        }
    }
    int nLocal7 = UnitGetGameX(pArg2);
    int nLocal8 = UnitGetGameY(pArg2);
    int nLocal9 = nLocal7 + (int)((unsigned long long)sub_0000000140491090(pLocal4, 20)) - 40;
    int nLocal10 = nLocal8 + (int)((unsigned long long)sub_0000000140491090(pLocal4, 20)) - 10;
    if (sub_0000000140CC8440((D2GameStrc*)pArg1, pArg2, nLocal9, nLocal10))
        return;
    int nLocal11 = ((unsigned long long)sub_0000000140491090(pLocal4, 2));
    int nLocal12 = nLocal11 != 0 ? 1 : -1;
    int nLocal13 = nLocal7 + nLocal12 * 0;
    nLocal9 = nLocal13 + (int)((unsigned long long)sub_0000000140491090(pLocal4, 20)) - 10;
    int nLocal14 = nLocal8 + nLocal12 * -30;
    nLocal10 = nLocal14 + (int)((unsigned long long)sub_0000000140491090(pLocal4, 20)) - 10;
    if (sub_0000000140CC8440((D2GameStrc*)pArg1, pArg2, nLocal9, nLocal10))
        return;
    nLocal12 = nLocal11 == 0 ? 1 : -1;
    int nLocal15 = nLocal7 + nLocal12 * 0;
    nLocal9 = nLocal15 + (int)((unsigned long long)sub_0000000140491090(pLocal4, 20)) - 10;
    int nLocal16 = nLocal8 + nLocal12 * -30;
    nLocal10 = nLocal16 + (int)((unsigned long long)sub_0000000140491090(pLocal4, 20)) - 10;
    if (sub_0000000140CC8440((D2GameStrc*)pArg1, pArg2, nLocal9, nLocal10))
        return;
    sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 15);
}

// 0x0000000140EF0DD0
void AITHINK_Fn126_CatapultSpotter(D2GameStrc* pArg1, void* pArg2, Object_140EF0DD0* pArg3)
{
    void* pLocal1 = pArg3->p10;
    Object_140EF0DD0_2* pLocal2 = (Object_140EF0DD0_2*)pArg3->p28;
    unsigned char nLocal3 = pArg3->n38;
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140EF0DD0_1* pLocal5 = (Object_140EF0DD0_1*)pArg3->p00;
    if ((!pLocal5->n4C || sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 3) && sub_0000000140EF7D30(pArg1, (UNIT*)pArg2))
    {
        sub_0000000140CC9740(pArg1, (UNIT*)pArg2, 0, (UNIT*)pLocal1);
        return;
    }
    if (!pLocal5->n4C)
    {
        pLocal5->n4C = 1;
    }
    int nLocal6 = pLocal5->n4C + (short)pLocal2->a96[(unsigned int)nLocal3] - pArg1->nFrame;
    if (nLocal6 > 0)
    {
        sub_0000000140CC9980(pArg1, (UNIT*)pArg2, (short)pLocal2->a96[(unsigned int)nLocal3]);
        return;
    }
    if (pLocal1 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal2->a90[(unsigned int)nLocal3])
    {
        int nLocal7 = 0;
        if (pLocal5->n48 <= 0)
        {
            nLocal7 = sub_0000000140491090((D2SeedStrc*)pLocal4, 5);
            pLocal5->n44 = nLocal7;
            pLocal5->n48 = (short)pLocal2->aA8[(unsigned int)nLocal3];
        }
        else
        {
            nLocal7 = pLocal5->n44;
            --pLocal5->n48;
        }
        Object_140EF0DD0_4 tLocal8;
        tLocal8.n00 = UnitGetGameX((UNIT*)pLocal1) + sub_0000000140491090((D2SeedStrc*)pLocal4, (short)pLocal2->aA2[(unsigned int)nLocal3] << 1) - (short)pLocal2->aA2[(unsigned int)nLocal3];
        tLocal8.n04 = UnitGetGameY((UNIT*)pLocal1) + sub_0000000140491090((D2SeedStrc*)pLocal4, (short)pLocal2->aA2[(unsigned int)nLocal3] << 1) - (short)pLocal2->aA2[(unsigned int)nLocal3];
        if (COLLISION_FindFreeSpot(UnitGetRoom((UNIT*)pArg2), (D2CoordStrc*)(&tLocal8), 2, 0x805, 3))
        {
            sub_0000000140CC7D20(pArg1, (UNIT*)pArg2, 4, ((int*)g_0000000145D7A948)[nLocal7], 0, tLocal8.n00, tLocal8.n04, 0);
            pLocal5->n4C = pArg1->nFrame;
        }
        else
        {
            sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 15);
        }
        return;
    }
    sub_0000000140CC9980(pArg1, (UNIT*)pArg2, (short)pLocal2->a96[(unsigned int)nLocal3]);
}

// 0x0000000140EF1140
void AITHINK_Fn130_DeathMauler(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF1140* pArg3)
{
    UNIT* pLocal1 = pArg3->p10;
    Object_140EF1140_1* pLocal2 = pArg3->p28;
    unsigned char nLocal3 = pArg3->n38;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    int nLocal5 = pArg3->n24;
    int nLocal6 = pArg3->n20;
    if (nLocal5 != 0)
    {
        if (sub_0000000140491090(pLocal4, 100) < pLocal2->an90[(unsigned long long)(unsigned int)nLocal3])
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal1);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, 15);
        return;
    }
    else if (pLocal2->an1C4[0] >= 0 && nLocal6 < pLocal2->an9C[(unsigned long long)(unsigned int)nLocal3] && sub_0000000140491090(pLocal4, 100) < pLocal2->anA2[(unsigned long long)(unsigned int)nLocal3])
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal2->an1D4[0], pLocal2->an1C4[0], pLocal1, 0, 0, 0);
        return;
    }
    if (sub_0000000140491090(pLocal4, 100) < pLocal2->an96[(unsigned long long)(unsigned int)nLocal3])
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal1, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 15);
}

// 0x0000000140EF1360
void AITHINK_Fn131_Wussie(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = 0;
    void* pLocal2 = UNITS_GetSeed((UNIT*)pArg2);
    if (sub_0000000140E0A960((D2GameStrc*)pArg1, pArg2, (UNIT**)(&pLocal1)))
    {
        int nLocal3;
        int nLocal4;
        if (pLocal1 && (sub_0000000140E0C5E0((D2GameStrc*)pArg1, pArg2) || (nLocal3 = UnitGetGameY((UNIT*)pLocal1), nLocal4 = UnitGetGameX((UNIT*)pLocal1), (unsigned int)AIUTIL_GetDistanceToCoordinates((UNIT*)pArg2, nLocal4, nLocal3) < 4)))
        {
            sub_0000000140E0A8A0((D2GameStrc*)pArg1, 0, pArg2);
            PATH_ClearPathingFlagAndPoints((D2DynamicPathStrc*)UnitGetPath((UNIT*)pArg2));
            EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pArg2, 2, 0);
            int nLocal5 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x15A6);
            int nLocal6 = UnitGetType((UNIT*)pArg2);
            void* pLocal7 = UnitGetRoom((UNIT*)pArg2);
            DUNGEON_AllocDrlgDelete((ROOM*)pLocal7, nLocal6, nLocal5);
            UNITS_FreeCollisionPath((UNIT*)pArg2);
            UNITROOM_RemoveUnitFromRoom((UNIT*)pArg2);
            GameFreeUnit((D2GameStrc*)pArg1, (UNIT*)((D2UnitStrc*)pArg2));
            return;
        }
        else
        {
            if (pLocal1)
            {
                if (sub_0000000140491090((D2SeedStrc*)pLocal2, 100) < 70)
                {
                    sub_0000000140CC8380((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal1, 7);
                }
                else
                {
                    if (sub_0000000140491090((D2SeedStrc*)pLocal2, 100) < 10)
                    {
                        sub_0000000140CC8570((D2GameStrc*)pArg1, (UNIT*)pArg2, 4);
                    }
                    else
                    {
                        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 10);
                    }
                }
            }
            else
            {
                sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 25);
            }
            return;
        }
    }
    int nLocal8 = 0;
    Group_140EF1360_9 tGroup9;
    tGroup9.pLocal9 = sub_0000000140CC8240(pArg1, pArg2, (Object_140CC8240_1*)(&nLocal8));
    if (tGroup9.pLocal9 && !UnitGetType((UNIT*)tGroup9.pLocal9))
    {
        if (sub_0000000140E0A070((D2GameStrc*)pArg1, (UNIT*)tGroup9.pLocal9, (UNIT*)pArg2))
        {
            sub_0000000140E0AA20(pArg1, tGroup9.pLocal9, pArg2);
            if (UnitGetTargetListNo((UNIT*)pArg2) == 11)
            {
                sub_0000000140E7F720((Object_140E7F720*)pArg1, (UNIT*)pArg2, 0, 8);
            }
        }
        else
        {
            sub_0000000140E0B1C0((D2GameStrc*)pArg1, tGroup9.pLocal9, pArg2);
            if (sub_0000000140491090((D2SeedStrc*)pLocal2, 1000) < 100)
            {
                tGroup9.tLocal10.n00 = 138;
                tGroup9.tLocal10.n01 = 1;
                tGroup9.tLocal10.n02 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x15DB);
                sub_0000000140C77B90(UnitGetClient((UNIT*)tGroup9.pLocal9), &tGroup9.tLocal10);
            }
        }
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 25);
}

// 0x0000000140EF1680
void AITHINK_Fn128_Nihlathak(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF1680* pArg3)
{
    UNIT* pLocal1 = pArg3->p10;
    Object_140EF1680_1* pLocal2 = pArg3->p28;
    unsigned char nLocal3 = pArg3->n38;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    int nLocal5 = pArg3->n24;
    int nLocal6 = pArg3->n20;
    Object_1409D5AE0* pLocal7 = nullptr;
    sub_0000000140E0BDA0(pArg1, pArg2);
    if (StatsGetState(pArg2, 12))
        SKILLS_GetPassiveState(pArg2, 12, 0);
    if (!pLocal1)
    {
        pLocal7 = (Object_1409D5AE0*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, pLocal2->an1C4[0], 0);
        if (pLocal7 && AIUTIL_IsGettingHit(pArg2))
        {
            int nLocal8 = SKILLS_GetSkillMode(pLocal7);
            int nLocal9 = sub_00000001409D54B0((D2SkillStrc*)pLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x1617);
            int nLocal10 = pLocal2->an96[(unsigned long long)(unsigned int)nLocal3];
            sub_0000000140CC9C80(pArg2, nLocal10, nLocal9, nLocal8);
        }
        else
            sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    pLocal7 = (Object_1409D5AE0*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, pLocal2->an1C4[0], 0);
    if (pLocal7 && nLocal5 != 0 && sub_0000000140491090(pLocal4, 100) < pLocal2->an90[(unsigned long long)(unsigned int)nLocal3])
    {
        int nLocal11 = SKILLS_GetSkillMode(pLocal7);
        int nLocal12 = sub_00000001409D54B0((D2SkillStrc*)pLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x1624);
        int nLocal13 = pLocal2->an96[(unsigned long long)(unsigned int)nLocal3];
        sub_0000000140CC9C80(pArg2, nLocal13, nLocal12, nLocal11);
        return;
    }
    if (nLocal6 < pLocal2->anA8[(unsigned long long)(unsigned int)nLocal3] && sub_0000000140491090(pLocal4, 100) < 40 && sub_0000000140CC88D0(pArg1, pArg2, pLocal1, 5, 1))
        return;
    if (pLocal2->an1C4[2] > 0)
    {
        pLocal7 = (Object_1409D5AE0*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, pLocal2->an1C4[2], 0);
        if (pLocal7 && sub_0000000140491090(pLocal4, 100) < pLocal2->an9C[(unsigned long long)(unsigned int)nLocal3])
        {
            int nLocal14 = SkillsGetLevel(pArg2, (D2SkillStrc*)pLocal7, 1, 0);
            int nLocal15 = pLocal2->an1C4[2];
            void* pLocal16 = SKILLS_FindCorpseNearTarget((Object_140BF45A0_3*)pArg1, pArg2, pLocal1, nLocal15, nLocal14);
            if (pLocal16 && sub_0000000140CC7D20(pArg1, pArg2, pLocal2->an1D4[2], pLocal2->an1C4[2], (UNIT*)pLocal16, 0, 0, 0))
                return;
        }
    }
    if (pLocal2->an1C4[3] > 0)
    {
        pLocal7 = (Object_1409D5AE0*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, pLocal2->an1C4[3], 0);
        if (pLocal7 && sub_0000000140491090(pLocal4, 100) < 60 && nLocal6 < 14)
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal2->an1D4[3], pLocal2->an1C4[3], pLocal1, 0, 0, 0);
            return;
        }
    }
    if (pLocal2->an1C4[1] > 0 && sub_0000000140491090(pLocal4, 100) < pLocal2->anA2[(unsigned long long)(unsigned int)nLocal3] && AiHasSkill(pArg2, pLocal2->an1C4[1]))
    {
        Object_140EF1680_2 tLocal17;
        tLocal17.p00 = nullptr;
        tLocal17.p08 = nullptr;
        tLocal17.n20 = 0;
        tLocal17.n28 = 625;
        tLocal17.n30 = 50;
        tLocal17.n34 = 0;
        AIUTIL_FindTargetWithCallback(pArg1, pArg2, (D2AiSearchStrc*)(&tLocal17), (void*)sub_0000000140ED62B0, 1);
        void* pLocal18 = tLocal17.p08;
        if (pLocal18)
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal2->an1D4[1], pLocal2->an1C4[1], (UNIT*)pLocal18, 0, 0, 0);
            return;
        }
        else
        {
            ROOM* pLocal19;
            int nLocal20;
            int nLocal21;
            int nLocal22;
            unsigned char nLocal23;
            if (pLocal2->an1C4[4] > 0 && (nLocal22 = UnitGetGameY(pArg2), (nLocal21 = UnitGetGameX(pArg2), (pLocal19 = UnitGetRoom(pArg2), (nLocal20 = sub_0000000140ADECE0(pArg1->gameVersion, 528), (nLocal23 = pArg1->gameVersion, sub_0000000140EB2C20(nLocal23, nLocal20, pLocal19, nLocal21, nLocal22, 0)))))))
            {
                int nLocal24 = sub_0000000140ADECE0(pArg1->gameVersion, 453);
                ROOM* pLocal25 = UnitGetRoom(pArg2);
                unsigned char nLocal26 = pArg1->gameVersion;
                int nLocal27 = sub_0000000140ADD550(nLocal26, pLocal25, nLocal24);
                pArg3->p00->n80 = nLocal27;
                sub_0000000140CC7D20(pArg1, pArg2, pLocal2->an1D4[4], pLocal2->an1C4[4], pLocal1, 0, 0, 0);
                return;
            }
            else
            {
                sub_0000000140CC8570(pArg1, pArg2, 6);
                return;
            }
        }
    }
    if (pLocal2->an1C4[3] > 0)
    {
        pLocal7 = (Object_1409D5AE0*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, pLocal2->an1C4[3], 0);
        if (pLocal7 && nLocal6 < 14)
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal2->an1D4[3], pLocal2->an1C4[3], pLocal1, 0, 0, 0);
            return;
        }
    }
    if (sub_0000000140491090(pLocal4, 100) < 60)
        sub_0000000140CC8320(pArg1, pArg2, pLocal1);
    sub_0000000140CC9980(pArg1, pArg2, 5);
}

// 0x0000000140EF2020
void AITHINK_Fn132_AncientStatue(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    if (sub_0000000140E0BA00(pArg1, pArg2) && !sub_0000000140E0B9D0(pArg1) && !StatsGetState(pArg2, 146))
    {
        DUNGEON_ToggleHasPortalFlag(UnitGetRoom(pArg2), 0);
        int nLocal1 = UnitGetGameY(pArg2);
        int nLocal2 = UnitGetGameX(pArg2);
        sub_0000000140CC7D20(pArg1, pArg2, 4, 302, nullptr, nLocal2, nLocal1, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 25);
}

// 0x0000000140EF2100
void AITHINK_Fn133_Ancient(void* pArg1, void* pArg2, void* pArg3)
{
    switch (UnitGetClassEx((UNIT*)pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"), 0x17C3))
    {
    case 540:
        AITHINK_AncientBarb1SkillHandler((D2GameStrc*)pArg1, (UNIT*)pArg2, (Object_140EF7F70_1*)pArg3);
        break;
    case 541:
        AITHINK_AncientBarb2SkillHandler((D2GameStrc*)pArg1, (UNIT*)pArg2, (Object_140EF8450_1*)pArg3);
        break;
    case 542:
        AITHINK_AncientBarb3SkillHandler((D2GameStrc*)pArg1, (UNIT*)pArg2, (Object_140EF8870_1*)pArg3);
    }
}

// 0x0000000140EF21C0
void AITHINK_Fn134_BaalThrone(D2GameStrc* pArg1, void* pArg2, Object_140EF21C0* pArg3)
{
    Object_140EF21C0_2* pLocal1 = (Object_140EF21C0_2*)pArg3->p00;
    unsigned char nLocal2 = pArg3->n38;
    Object_140EF21C0_6* pLocal3 = (Object_140EF21C0_6*)pArg3->p28;
    if (!pLocal3)
    {
        sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 10);
        return;
    }
    if (pArg1->nFrame < pLocal1->n4C)
    {
        sub_0000000140CC9980(pArg1, (UNIT*)pArg2, pArg1->nFrame - pLocal1->n4C);
        return;
    }
    int nLocal4 = pLocal1->n44;
    Object_140EF21C0_3 tLocal5;
    tLocal5.p00 = 0;
    tLocal5.n20 = 64;
    tLocal5.n18 = tLocal5.n20;
    tLocal5.n34 = 0;
    AIUTIL_FindTargetWithCallback(pArg1, pArg2, (D2AiSearchStrc*)(&tLocal5), 0, 3);
    if (!tLocal5.n34)
    {
        if (!AITHINK_BaalThroneCheckAiParamFlag((Object_140EF8B40**)pArg3, 1))
        {
            if (nLocal4 >= 0 && nLocal4 < 5)
            {
                int nLocal6 = sub_0000000140E1DDF0(pArg1->gameVersion, g_0000000145D7A988[nLocal4]);
                D2SuperUniquesTxt* pLocal7 = (D2SuperUniquesTxt*)DATATBLS_GetSuperUniquesTxtRecord(pArg1->gameVersion, nLocal6);
                if (!pLocal7)
                {
                    return;
                }
                if (pLocal7->nClassId < 0)
                {
                    return;
                }
                short nLocal8 = (short)(*(unsigned short*)((char*)pLocal7 + 8));
                SUNITMSG_QueueMonsterPrecache(pArg2, (unsigned short)nLocal8);
                switch ((int)nLocal8)
                {
                case 62:
                    SUNITMSG_QueueMonsterPrecache(pArg2, 23);
                    break;
                case 105:
                    SUNITMSG_QueueMonsterPrecache(pArg2, 381);
                }
            }
            sub_0000000140CC7D20(pArg1, (UNIT*)pArg2, 10, 285, (UNIT*)pArg2, 0, 0, 0);
            AITHINK_BaalThroneSetAiParamFlag((Object_140EF8B70_1*)pArg3, 1, 1);
            pArg3->p00->n4C = pArg1->nFrame + 250;
            SUNIT_AttachSound((UNIT*)pArg2, 17, 0);
            return;
        }
        if (nLocal4 >= 5)
        {
            sub_0000000140E03F50(pArg1, (UNIT*)pArg2, 559, 1);
            sub_0000000140CC00A0((Object_140CC00A0_1*)pArg1, (UNIT*)pArg2, (D2AiControlStrc*)(CMNACCESS_GetMonsterUnk30((UNIT*)pArg2)), 0);
            SKILLS_GetPassiveState((UNIT*)pArg2, 142, 1);
            int nLocal9 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x1864);
            int nLocal10 = UnitGetType((UNIT*)pArg2);
            void* pLocal11 = sub_0000000140914660(0, 0, nLocal10, nLocal9);
            if (pLocal11)
            {
                sub_0000000140911120((UNIT*)pArg2, (D2StatListStrc*)((D2StatListExStrc*)pLocal11), 1);
                sub_0000000140914A40((D2StatListStrc*)pLocal11, 142);
                StatListSetStat(pArg1->gameVersion, (D2StatListStrc*)pLocal11, 355, 559, 0);
            }
            sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 5);
            return;
        }
        else
        {
            int nLocal12 = sub_0000000140E1DDF0(pArg1->gameVersion, g_0000000145D7A988[nLocal4]);
            unsigned char nLocal13 = pArg1->gameVersion;
            int nLocal14 = sub_0000000140A8D7B0(nLocal13, 2, nLocal12);
            AITHINK_BaalThroneSpawnMinions((UNIT*)pArg2, nLocal14, (Object_140EF8BF0_1**)pArg3);
            return;
        }
    }
    void* pLocal15 = pArg3->p10;
    do
    {
        if ((short)pLocal3->a1C4[0] <= 0 || !pLocal15)
        {
            break;
        }
        int nLocal16 = (short)pLocal3->a1C4[0];
        D2SkillsTxt_inF21C0* pLocal17 = (D2SkillsTxt_inF21C0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal16);
        if (!pLocal17)
        {
            break;
        }
        if (pLocal17->nAuraState >= 0 && pLocal17->nAuraState < DataTablesGetNumStates(pArg1->gameVersion) && StatsGetState((UNIT*)pArg2, pLocal17->nAuraState))
        {
            break;
        }
        if (pLocal17->nAuraTargetState >= 0 && pLocal17->nAuraTargetState < DataTablesGetNumStates(pArg1->gameVersion) && StatsGetState((UNIT*)pLocal15, pLocal17->nAuraTargetState))
        {
            break;
        }
        if (sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 100) >= (short)pLocal3->a90[(unsigned int)nLocal2])
        {
            break;
        }
        sub_0000000140CC7D20(pArg1, (UNIT*)pArg2, pLocal3->a1D4[0], (short)pLocal3->a1C4[0], (UNIT*)pLocal15, 0, 0, 0);
        return;
    } while (false);
    sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 10);
}

// 0x0000000140EF2870
void AITHINK_Fn138_BaalToStairs(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick)
{
    D2MonStatsTxt* ptStats = ptTick->ptStats;
    unsigned char nDifficulty = ptTick->nDifficulty;
    D2AiSearchStrc tSearch;
    tSearch.nMaxDistance = 25;
    UNIT* hStairs = ((UNIT*(*)(D2GameStrc*, UNIT*, D2AiSearchStrc*, D2TargetCallback, int))AIUTIL_FindTargetWithCallback)(ptGame, hUnit, &tSearch, (D2TargetCallback)((int(*)(D2GameStrc*, UNIT*, UNIT*, void*))AITHINK_TargetCallback_BaalToStairs), 1);
    if (hStairs)
    {
        if (sub_00000001409A26A0(hUnit, hStairs) < ptStats->anAiParams1[nDifficulty])
        {
            sub_0000000140E09DF0(ptGame);
            SKILLS_GetPassiveState(hUnit, 146, 1);
            PATH_ClearPathingFlagAndPoints((D2DynamicPathStrc*)(UnitGetPath(hUnit)));
            EVENT_DeleteEvent(ptGame, hUnit, 2, 0);
#line 6362 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
            DUNGEON_AllocDrlgDelete(UnitGetRoom(hUnit), UnitGetType(hUnit), UnitGetIdEx(hUnit, __FILE__, __LINE__));
            UNITS_FreeCollisionPath(hUnit);
            UNITROOM_RemoveUnitFromRoom(hUnit);
            GameFreeUnit(ptGame, hUnit);
#line 6366 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
            D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(ptGame->gameVersion, (unsigned int)(UnitGetClassEx(hStairs, __FILE__, __LINE__)));
            if (UnitGetMode(hStairs) == 1)
                EVENT_SetEvent(ptGame, hStairs, 1, 1 + ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
        }
        else
        {
            sub_0000000140CC9B00(hUnit, 1, 0, 0);
            sub_0000000140CC8320(ptGame, hUnit, hStairs);
        }
    }
    else
    {
        sub_0000000140CC9980(ptGame, hUnit, 25);
    }
}

// 0x0000000140EF2B30
void AITHINK_Fn136_BaalTaunt(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF2B30* pArg3)
{
    UNIT* pLocal1 = pArg3->p10;
    int nLocal2 = pArg3->n20;
    Object_140EF2B30_1* pLocal3 = pArg3->p28;
    unsigned char nLocal4 = pArg3->n38;
    if (!pLocal1)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    unsigned int nLocal5 = UnitGetMode((UNIT const*)pLocal1);
    int nLocal6 = 0;
    switch (UnitGetType(pLocal1))
    {
    case 0:
        nLocal6 = nLocal5 == 1 ? 1 : 0;
        break;
    case 1:
        nLocal6 = nLocal5 == 1 ? 1 : 0;
    }
    int nLocal7 = 0;
    if (nLocal6 != 0)
    {
        ++pArg3->p00->n44;
        nLocal7 = pArg3->p00->n44 > pLocal3->an96[(unsigned long long)(unsigned int)nLocal4] ? 1 : 0;
    }
    if (nLocal7 != 0 || nLocal6 == 0)
        pArg3->p00->n44 = 0;
    if (nLocal7 != 0)
    {
        sub_0000000140CC7D20(pArg1, pArg2, 4, 284, pLocal1, 0, 0, 0);
        return;
    }
    ROOM* pLocal8;
    int nLocal9;
    int nLocal10;
    if (nLocal2 > pLocal3->an9C[(unsigned long long)(unsigned int)nLocal4] && (nLocal10 = UnitGetGameY(pLocal1), (nLocal9 = UnitGetGameX(pLocal1), (pLocal8 = UnitGetRoom(pLocal1), PlayerTrackMovement_ValidateMove(pArg1, pArg2, pLocal8, nLocal9, nLocal10, 0, 0)))))
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    if (nLocal2 > pLocal3->an90[(unsigned long long)(unsigned int)nLocal4])
    {
        sub_0000000140CC8320(pArg1, pArg2, pLocal1);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 25);
}

// 0x0000000140EF2E00
void AITHINK_Fn139_BaalTentacle(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF2E00* pArg3)
{
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal1 || UnitIsDead(pLocal1))
    {
        SUNITDMG_KillMonster(pArg1, pArg2, nullptr, 1);
        return;
    }
    UNIT* pLocal2 = pArg3->p10;
    Object_140EF2E00_1* pLocal3 = pArg3->p28;
    int nLocal4 = pArg3->n24;
    unsigned char nLocal5 = pArg3->n38;
    D2SeedStrc* pLocal6 = UNITS_GetSeed(pArg2);
    if (pArg3->p00->n4C == 0)
    {
        int nLocal7 = pLocal3->an9C[(unsigned long long)(unsigned int)nLocal5];
        nLocal7 += sub_0000000140491090(pLocal6, nLocal7);
        nLocal7 *= 25;
        pArg3->p00->n4C = pArg1->nFrame + nLocal7;
    }
    if (UnitIsDead(pArg2))
    {
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
        int nLocal8 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x1953);
        int nLocal9 = UnitGetType(pArg2);
        ROOM* pLocal10 = UnitGetRoom(pArg2);
        DUNGEON_AllocDrlgDelete(pLocal10, nLocal9, nLocal8);
        UNITS_FreeCollisionPath(pArg2);
        UNITROOM_RemoveUnitFromRoom((UNIT*)((D2UnitStrc*)pArg2));
        GameFreeUnit(pArg1, (UNIT*)((D2UnitStrc*)pArg2));
        return;
    }
    if (pArg1->nFrame > pArg3->p00->n4C)
    {
        SUNITDMG_KillMonster(pArg1, pArg2, nullptr, 1);
        return;
    }
    if (nLocal4 != 0 && sub_0000000140491090(pLocal6, 100) < pLocal3->an90[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal3->an96[(unsigned long long)(unsigned int)nLocal5]);
}

// 0x0000000140EF3060
void AITHINK_Fn141_BaalMinion(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF3060* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    unsigned char nLocal3 = pArg3->n38;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EF3060_1* pLocal5 = pArg3->p28;
    if (pLocal2 && nLocal1 != 0)
    {
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal3])
        {
            if (pLocal5->an1C4[0] >= 0 && sub_0000000140491090(pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal3])
                sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal2, 0, 0, 0);
            else
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
        }
        else
            sub_0000000140CC9980(pArg1, pArg2, pLocal5->an9C[(unsigned long long)(unsigned int)nLocal3]);
    }
    else if (sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal3])
        sub_0000000140CC8320(pArg1, pArg2, pLocal2);
    sub_0000000140CC98F0(pArg1, pArg2, pLocal5->anA2[(unsigned long long)(unsigned int)nLocal3]);
}

// 0x0000000140EF3250
void AITHINK_Fn137_PutridDefiler(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF3250* pArg3)
{
    UNIT* pLocal1 = pArg3->p10;
    Object_140EF3250_1* pLocal2 = pArg3->p28;
    int nLocal3 = pArg3->n24;
    int nLocal4 = pArg3->n20;
    unsigned char nLocal5 = pArg3->n38;
    if (pLocal1 && nLocal3 != 0)
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal1);
        return;
    }
    UNIT* pLocal6 = nullptr;
    if (!((bool(*)(void*))sub_00000001409F8CE0)(pArg2))
    {
        Object_140EF3250_2 tLocal7;
        tLocal7.n18 = 25;
        pLocal6 = (UNIT*)((unsigned long long(*)(void*, void*, void*, void*, int))AIUTIL_FindTargetWithCallback)(pArg1, pArg2, &tLocal7, (void*)AITHINK_TargetCallback_PutridDefiler, 1);
    }
    if (pLocal6)
    {
        if (UNITS_IsInMeleeRange(pArg2, pLocal6, 0, nullptr))
            sub_0000000140CC7D20(pArg1, pArg2, 8, 300, pLocal6, 0, 0, 0);
        else
            sub_0000000140CC8320(pArg1, pArg2, pLocal6);
        return;
    }
    if (nLocal4 < pLocal2->an90[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_0000000140CC88D0(pArg1, pArg2, pLocal1, pLocal2->at96[(unsigned long long)(unsigned int)nLocal5].n00, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 25);
}

// 0x0000000140EF3460
int AIBAAL_GetTargetScore(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, D2AiCmdStrc* ptCmd)
{
    int nScore = 0;
    int bInMelee = UNITS_IsInMeleeRange(hUnit, hTarget, 0, nullptr);
    int nHomeScore = 0;
    if (ptCmd)
    {
#line 524 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
        D2_ASSERT(ptCmd->eCmd == CMD_HOME);
        int nHomeDistance = sub_0000000140E901B0(hUnit, ptCmd->nX, ptCmd->nY);
        if (nHomeDistance > 85)
        {
            int nTargetDistance = sub_0000000140E901B0(hTarget, ptCmd->nX, ptCmd->nY);
            if (nTargetDistance < 85)
                nHomeScore = 100;
        }
    }
    int nStat36 = StatsGetCurrentStat(hTarget, 36, 0);
    int nStat39 = StatsGetCurrentStat(hTarget, 39, 0);
    int nStat41 = StatsGetCurrentStat(hTarget, 41, 0);
    int nStat37 = StatsGetCurrentStat(hTarget, 37, 0);
    int nStat43;
    if (!bInMelee)
        nStat43 = 0;
    else
        nStat43 = StatsGetCurrentStat(hTarget, 43, 0);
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
    int nLeftSkillLevel;
    int nRightSkillLevel;
    nLeftSkillLevel = nRightSkillLevel = 0;
    unsigned char nLeftSkillBonus;
    unsigned char nRightSkillBonus;
    nLeftSkillBonus = nRightSkillBonus = 0;
    D2SkillsTxt_inF3460* ptSkillsTxt;
    D2SkillStrc* ptLeftSkill = UNITS_GetLeftSkill(hTarget);
    if (ptLeftSkill)
    {
        nLeftSkillLevel = SkillsGetLevel(hTarget, ptLeftSkill, 1, 0);
#line 595 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
        ptSkillsTxt = ((D2SkillsTxt_inF3460*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, sub_00000001409D54B0(ptLeftSkill, __FILE__, __LINE__)));
        nLeftSkillBonus = ptSkillsTxt->nAiBonus;
    }
    D2SkillStrc* ptRightSkill = UNITS_GetRightSkill(hTarget);
    if (ptRightSkill)
    {
        nRightSkillLevel = SkillsGetLevel(hTarget, ptRightSkill, 1, 0);
#line 602 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
        ptSkillsTxt = ((D2SkillsTxt_inF3460*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, sub_00000001409D54B0(ptRightSkill, __FILE__, __LINE__)));
        nRightSkillBonus = ptSkillsTxt->nAiBonus;
    }
    int nSkillScore = (nLeftSkillLevel * nLeftSkillBonus + nRightSkillLevel * nRightSkillBonus) / 4;
    int nReachScore = 0;
    if (bInMelee)
        nReachScore = 100;
    else if (AIUTIL_HasClearMissilePath(hUnit, hTarget))
        nReachScore = 75;
    if (UnitGetType(hTarget) == 1)
    {
#line 617 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
        D2MonStatsTxt* ptMonStatsTxt = ((D2MonStatsTxt*)DATATBLS_GetMonStatsTxtRecord(ptGame->gameVersion, UnitGetClassEx(hTarget, __FILE__, __LINE__)));
        if (!ptMonStatsTxt)
            return 0;
        if (ptMonStatsTxt->nThreat <= 1)
            return 0;
    }
    nScore = ((nReachScore + nHomeScore) * 5 + nFrozenScore * 4 + nLifeScore * 3 + (nResistScore + (nSkillScore + nDamageScore) * 2)) / 22;
    if (!nScore)
        nScore = 1;
    return nScore;
}

// 0x0000000140EF3A00
int AIDIABLO_ChooseCloneAction(D2AiControlStrc* ptAiControl, UNIT* hUnit, UNIT* hTarget, unsigned int nDistance, int nTargets, D2AiCmdStrc* ptCmd)
{
    int eAction = ptAiControl->nParam0;
    if (eAction)
        return eAction;
    if (!hTarget)
    {
        if (sub_0000000140A35850((ROOM*)((D2RoomStrc*)UnitGetRoom(hUnit)), UnitGetGameX(hUnit), UnitGetGameY(hUnit), 2, 64))
            return 16;
        if (sub_0000000140491090(UNITS_GetSeed(hUnit), 1000) < 1)
            return 4;
        return 11;
    }
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hTarget);
    if (!ptGame)
        ptGame = SUNIT_GetGameFromUnit(hUnit);
    UNIT* hPortal = nullptr;
    int bPortalNearHome = 0;
    if (UnitGetType(hTarget) == 0)
    {
        int nPlayerId = PLAYER_GetUniqueIdFromPlayerData(hTarget);
        hPortal = SUNIT_GetServerUnit(ptGame, 2, nPlayerId);
        if (hPortal && RoomGetLevelID((ROOM*)(UnitGetRoom(hPortal))) == 108)
        {
            if (sub_00000001409A27E0(hPortal, ptCmd->nX, ptCmd->nY) < 85u)
                bPortalNearHome = 1;
        }
    }
    int nSkill;
    int bStrongCaster = 0;
    D2SkillStrc* ptSkill;
    ptSkill = UNITS_GetLeftSkill(hTarget);
    if (ptSkill)
    {
#line 698 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
        nSkill = sub_00000001409D54B0(ptSkill, __FILE__, __LINE__);
        if (nSkill == 59 || nSkill == 56)
            bStrongCaster = 1;
        if (nSkill == 51)
        {
            if (SkillsGetLevel(hTarget, ptSkill, 1, 0) > 3)
                bStrongCaster = 1;
        }
        if (nSkill == 27)
        {
            if (SkillsGetLevel(hTarget, ptSkill, 1, 0) > 7)
                bStrongCaster = 1;
        }
    }
    ptSkill = UNITS_GetRightSkill(hTarget);
    if (ptSkill)
    {
#line 709 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
        nSkill = sub_00000001409D54B0(ptSkill, __FILE__, __LINE__);
        if (nSkill == 59 || nSkill == 56)
            bStrongCaster = 1;
        if (nSkill == 51)
        {
            if (SkillsGetLevel(hTarget, ptSkill, 1, 0) > 3)
                bStrongCaster = 1;
        }
        if (nSkill == 27)
        {
            if (SkillsGetLevel(hTarget, ptSkill, 1, 0) > 7)
                bStrongCaster = 1;
        }
    }
    int bFarFromHome;
    int bVeryFarFromHome;
    bFarFromHome = bVeryFarFromHome = 0;
    if (ptCmd)
    {
        int nHomeDistance = sub_0000000140E901B0(hTarget, ptCmd->nX, ptCmd->nY);
        if (nHomeDistance > 85)
            bFarFromHome = 1;
        if (nHomeDistance > 105)
            bVeryFarFromHome = 1;
    }
    int bInMelee = UNITS_IsInMeleeRange(hUnit, hTarget, 0, 0);
    int bClearPath = AIUTIL_HasClearMissilePath(hUnit, hTarget);
    int nFireResist = StatsGetCurrentStat(hTarget, 39, 0);
    int nLightResist = StatsGetCurrentStat(hTarget, 41, 0);
    D2SeedStrc* ptSeed = UNITS_GetSeed(hUnit);
    int bChosen = 0;
    int anWeights[17];
    if (bInMelee)
    {
        int anMelee[17] = {0, 0, 40, 70, 0, 40, 24, 40, 15, 0, 0, 0, 0, 0, 0, 0, 0};
        memcpy(anWeights, anMelee, sizeof(anWeights));
        int nLifePercent = sub_00000001409F8B50(hTarget);
        if (nLifePercent < 20)
            anWeights[2] += 10;
        int bFrozen = StatsGetState(hTarget, 11);
        if (bFrozen)
        {
            anWeights[7] = 0;
            anWeights[8] = 0;
        }
        if (nFireResist > nLightResist)
            anWeights[6] -= 10;
        if (nFireResist < nLightResist)
            anWeights[6] += 10;
        if (!bClearPath)
        {
            anWeights[5] = 0;
            anWeights[6] = 0;
        }
        if (bPortalNearHome)
            anWeights[15] = 10;
        bChosen = 1;
    }
    if (!bClearPath && !bChosen)
    {
        int anBlocked[17] = {0, 0, 0, 0, 5, 0, 25, 0, 25, 40, 0, 0, 25, 0, 0, 0, 0};
        memcpy(anWeights, anBlocked, sizeof(anWeights));
        if (nTargets < 2)
        {
            anWeights[6] = 0;
            anWeights[1] = 25;
            anWeights[8] -= 5;
            anWeights[9] = 0;
        }
        if (bStrongCaster && !bFarFromHome)
            anWeights[13] = 15;
        if (bFarFromHome)
        {
            anWeights[1] = 0;
            anWeights[12] = 15;
            anWeights[13] = 25;
            if (!anWeights[9])
                anWeights[9] = 20;
            if (nTargets < 2)
                anWeights[9] -= 5;
        }
        if (bVeryFarFromHome)
            anWeights[14] = 60;
        if (bPortalNearHome)
            anWeights[15] = 20;
        bChosen = 1;
    }
    if (!bChosen)
    {
        int anOpen[17] = {0, 0, 0, 0, 0, 25, 25, 0, 15, 20, 10, 0, 20, 0, 0, 0, 0};
        memcpy(anWeights, anOpen, sizeof(anWeights));
        if (AIUTIL_GetDistanceToCoordinates_FullUnitSize(hUnit, hTarget) > 25u)
        {
            anWeights[10] += 10;
            anWeights[8] -= 5;
            anWeights[5] = 0;
        }
        if (nFireResist > nLightResist)
        {
            anWeights[6] -= 10;
            anWeights[8] -= 10;
        }
        if (nFireResist < nLightResist)
        {
            anWeights[6] += 10;
            anWeights[8] += 10;
        }
        if (nTargets < 2)
            anWeights[6] -= 10;
        if (nTargets > 3)
            anWeights[6] += 5;
        if (nDistance > 60)
            anWeights[9] += 10;
        D2MonsterBonusStrc tBonus;
        MONSTER_GetPlayerCountBonus((Object_140E041B0_6*)ptGame, (Object_140E041B0_3*)&tBonus, UnitGetRoom(hUnit), hUnit);
        if (nTargets < 2 && tBonus.n0C < 2)
            anWeights[9] = 0;
        if (bStrongCaster && !bFarFromHome)
        {
            anWeights[10] = 30;
            anWeights[6] += 10;
            anWeights[13] = 15;
        }
        if (bFarFromHome)
        {
            anWeights[1] = 0;
            anWeights[12] = 10;
            anWeights[10] = 0;
            anWeights[13] = 15;
            if (!anWeights[9])
                anWeights[9] = 10;
        }
        if (bVeryFarFromHome)
        {
            anWeights[9] = 20;
            anWeights[14] = 60;
        }
        if (bPortalNearHome)
            anWeights[15] = 15;
        bChosen = 1;
    }
    if (sub_0000000140EB2420(ptGame, hUnit, 199, hTarget, 0, 0))
        anWeights[9] = 0;
    if (anWeights[15] && hPortal && !sub_0000000140EB2420(ptGame, hUnit, 199, hPortal, 0, 0))
        anWeights[15] = 0;
    int* pnWeight = &anWeights[0];
    int nTotal = 0;
    int i;
    for (i = 0; i < 17; i++)
    {
        nTotal += *pnWeight;
        pnWeight++;
    }
    int nRoll = sub_0000000140491100(ptSeed, nTotal);
    int nSum = 0;
    pnWeight = &anWeights[0];
    for (i = 0; i < 17; i++)
    {
        nSum += *pnWeight;
        if (nRoll < nSum)
            return i;
        pnWeight++;
    }
    return 11;
}

// 0x0000000140EF4940
int AIDIABLO_ChooseAction(D2AiControlStrc* ptAiControl, UNIT* hUnit, UNIT* hTarget, unsigned int nDistance, int nTargets, D2AiCmdStrc* ptCmd)
{
    int eAction = ptAiControl->nParam0;
    if (eAction)
        return eAction;
    if (!hTarget)
    {
        if (sub_0000000140A35850((ROOM*)((D2RoomStrc*)UnitGetRoom(hUnit)), UnitGetGameX(hUnit), UnitGetGameY(hUnit), 2, 64))
            return 16;
        if (sub_0000000140491090(UNITS_GetSeed(hUnit), 1000) < 1)
            return 4;
        return 11;
    }
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hTarget);
    if (!ptGame)
        ptGame = SUNIT_GetGameFromUnit(hUnit);
    UNIT* hPortal = nullptr;
    int bPortalNearHome = 0;
    if (UnitGetType(hTarget) == 0)
    {
        int nPlayerId = PLAYER_GetUniqueIdFromPlayerData(hTarget);
        hPortal = SUNIT_GetServerUnit(ptGame, 2, nPlayerId);
        if (hPortal && RoomGetLevelID((ROOM*)(UnitGetRoom(hPortal))) == 108)
        {
#line 1476 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
            D2_ASSERT(ptCmd != nullptr && ptCmd->eCmd == CMD_HOME);
            if (sub_00000001409A27E0(hPortal, ptCmd->nX, ptCmd->nY) < 85u)
                bPortalNearHome = 1;
        }
    }
    int nSkill;
    int bStrongCaster = 0;
    D2SkillStrc* ptSkill;
    ptSkill = UNITS_GetLeftSkill(hTarget);
    if (ptSkill)
    {
#line 1493 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
        nSkill = sub_00000001409D54B0(ptSkill, __FILE__, __LINE__);
        if (nSkill == 59 || nSkill == 56)
            bStrongCaster = 1;
        if (nSkill == 51)
        {
            if (SkillsGetLevel(hTarget, ptSkill, 1, 0) > 3)
                bStrongCaster = 1;
        }
        if (nSkill == 27)
        {
            if (SkillsGetLevel(hTarget, ptSkill, 1, 0) > 7)
                bStrongCaster = 1;
        }
    }
    ptSkill = UNITS_GetRightSkill(hTarget);
    if (ptSkill)
    {
#line 1504 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
        nSkill = sub_00000001409D54B0(ptSkill, __FILE__, __LINE__);
        if (nSkill == 59 || nSkill == 56)
            bStrongCaster = 1;
        if (nSkill == 51)
        {
            if (SkillsGetLevel(hTarget, ptSkill, 1, 0) > 3)
                bStrongCaster = 1;
        }
        if (nSkill == 27)
        {
            if (SkillsGetLevel(hTarget, ptSkill, 1, 0) > 7)
                bStrongCaster = 1;
        }
    }
    int bFarFromHome = 0;
    int bVeryFarFromHome = 0;
    if (ptCmd)
    {
        int nHomeDistance = AIUTIL_GetDistanceToCoordinates_FullUnitSize(hTarget, hUnit);
        if (nHomeDistance > 85)
            bFarFromHome = 1;
        if (nHomeDistance > 105)
            bVeryFarFromHome = 1;
    }
    int bInMelee = UNITS_IsInMeleeRange(hUnit, hTarget, 0, 0);
    int bClearPath = AIUTIL_HasClearMissilePath(hUnit, hTarget);
    int nFireResist = StatsGetCurrentStat(hTarget, 39, 0);
    int nLightResist = StatsGetCurrentStat(hTarget, 41, 0);
    D2SeedStrc* ptSeed = UNITS_GetSeed(hUnit);
    int bChosen = 0;
    int anWeights[17];
    if (bInMelee)
    {
        int anMelee[17] = {0, 0, 40, 70, 0, 75, 24, 40, 15, 0, 0, 0, 0, 0, 0, 0, 0};
        memcpy(anWeights, anMelee, sizeof(anWeights));
        int nLifePercent = sub_00000001409F8B50(hTarget);
        if (nLifePercent < 20)
            anWeights[2] += 10;
        int bFrozen = StatsGetState(hTarget, 11);
        if (bFrozen)
        {
            anWeights[7] = 0;
            anWeights[8] = 0;
        }
        if (nFireResist > nLightResist)
            anWeights[6] -= 10;
        if (nFireResist < nLightResist)
            anWeights[6] += 10;
        if (!bClearPath)
        {
            anWeights[5] = 0;
            anWeights[6] = 0;
        }
        if (bPortalNearHome)
            anWeights[15] = 10;
        bChosen = 1;
    }
    if (!bClearPath && !bChosen)
    {
        int anBlocked[17] = {0, 0, 0, 0, 5, 0, 25, 0, 25, 40, 0, 0, 25, 0, 0, 0, 0};
        memcpy(anWeights, anBlocked, sizeof(anWeights));
        if (nTargets < 2)
        {
            anWeights[6] = 0;
            anWeights[1] = 25;
            anWeights[8] -= 5;
            anWeights[9] = 0;
        }
        if (bStrongCaster && !bFarFromHome)
            anWeights[13] = 15;
        if (bFarFromHome)
        {
            anWeights[1] = 60;
            anWeights[12] = 15;
            anWeights[13] = 25;
            if (!anWeights[9])
                anWeights[9] = 20;
            if (nTargets < 2)
                anWeights[9] -= 5;
        }
        if (bVeryFarFromHome)
            anWeights[1] = 60;
        if (bPortalNearHome)
            anWeights[15] = 20;
        bChosen = 1;
    }
    if (!bChosen)
    {
        int anOpen[17] = {0, 0, 0, 0, 0, 5, 25, 0, 15, 20, 10, 0, 20, 0, 0, 0, 0};
        memcpy(anWeights, anOpen, sizeof(anWeights));
        if (AIUTIL_GetDistanceToCoordinates_FullUnitSize(hUnit, hTarget) > 25u)
        {
            anWeights[10] += 10;
            anWeights[8] -= 5;
            anWeights[5] = 0;
        }
        if (nFireResist > nLightResist)
        {
            anWeights[6] -= 10;
            anWeights[8] -= 10;
        }
        if (nFireResist < nLightResist)
        {
            anWeights[6] += 10;
            anWeights[8] += 10;
        }
        if (nTargets < 2)
            anWeights[6] -= 10;
        if (nTargets > 3)
            anWeights[6] += 5;
        if (nDistance > 60)
            anWeights[9] += 10;
        D2MonsterBonusStrc tBonus;
        MONSTER_GetPlayerCountBonus((Object_140E041B0_6*)ptGame, (Object_140E041B0_3*)&tBonus, UnitGetRoom(hUnit), hUnit);
        if (nTargets < 2 && tBonus.n0C < 2)
            anWeights[9] = 0;
        if (bStrongCaster && !bFarFromHome)
        {
            anWeights[10] = 30;
            anWeights[6] += 10;
            anWeights[13] = 15;
        }
        if (bFarFromHome)
        {
            anWeights[1] = 50;
            anWeights[10] = 0;
            anWeights[13] = 15;
            if (!anWeights[9])
                anWeights[9] = 10;
        }
        if (bVeryFarFromHome)
        {
            anWeights[9] = 20;
            anWeights[1] = 60;
        }
        if (bPortalNearHome)
            anWeights[15] = 15;
        bChosen = 1;
    }
    if (sub_0000000140EB2420(ptGame, hUnit, 199, hTarget, 0, 0))
        anWeights[9] = 0;
    if (anWeights[15] && hPortal && !sub_0000000140EB2420(ptGame, hUnit, 199, hPortal, 0, 0))
        anWeights[15] = 0;
    int* pnWeight = &anWeights[0];
    int nTotal = 0;
    int i;
    for (i = 0; i < 17; i++)
    {
        nTotal += *pnWeight;
        pnWeight++;
    }
    int nRoll = sub_0000000140491100(ptSeed, nTotal);
    int nSum = 0;
    pnWeight = &anWeights[0];
    for (i = 0; i < 17; i++)
    {
        nSum += *pnWeight;
        if (nRoll < nSum)
            return i;
        pnWeight++;
    }
    return 11;
}

// 0x0000000140EF57D0
void sub_0000000140EF57D0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (pArg3)
    {
        sub_0000000140CA4040(pArg1, pArg3, 711, 1, 4, 64);
    }
}

// 0x0000000140EF5820
int AITHINK_AssasinSentryHasLostTarget(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF5820_1* pArg3, int nArg4)
{
    void* pLocal1 = AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal1)
    {
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return 1;
    }
    if (UnitIsInTown((UNIT*)pLocal1))
    {
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return 1;
    }
    Object_140EF5820* pLocal2 = pArg3->p00;
    if (pLocal2->n48 < 0)
    {
        int nLocal3 = pArg3->p28->an1C4[0];
        D2SkillsTxt_inF5820* ptSkill = (D2SkillsTxt_inF5820*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal3);
#line 2393 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
        D2_ASSERT(ptSkill);
        if (!ptSkill)
        {
            sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
            return 1;
        }
        Object_1409D5AE0* pLocal4 = (Object_1409D5AE0*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, nLocal3, 0);
        if (!pLocal4)
        {
            sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
            return 1;
        }
        int nLocal5 = SkillsGetLevel(pArg2, (D2SkillStrc*)pLocal4, 1, 0);
        Object_140EF5820* pLocal6 = pArg3->p00;
        pLocal6->n48 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&ptSkill->anParams)[3]), nLocal3, nLocal5);
    }
    if (pLocal2->n48 <= 0)
    {
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return 1;
    }
    if (nArg4 != 0)
        --pLocal2->n48;
    return 0;
}

// 0x0000000140EF5AA0
int sub_0000000140EF5AA0(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    D2SkillsTxt_inF5AA0* pLocal1 = (D2SkillsTxt_inF5AA0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg4);
    if (!pLocal1)
    {
        return 0;
    }
    if (!pLocal1->nSummonClass)
    {
        return 1;
    }
    if (pLocal1->nSummonClass == (unsigned short)UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xAA5))
    {
        return 0;
    }
    int nLocal2 = pLocal1->nPetType;
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumPetTypes(pArg1->gameVersion))
    {
        return 1;
    }
    if (!pArg2)
    {
        return 1;
    }
    int nLocal3 = sub_0000000140D771C0((UNIT*)pArg2, UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xAB2));
    if (nLocal3 == nLocal2)
    {
        return 0;
    }
    return 1;
}

// 0x0000000140EF5BC0
int sub_0000000140EF5BC0(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4, D2AiTickStrc* pArg5)
{
    int nLocal1 = pArg5->bCombat;
    void* pLocal2 = (*(void**)&pArg5->hTarget);
    Object_140EF5BC0_2* pLocal3 = (Object_140EF5BC0_2*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg4);
    if (!pLocal3)
    {
        return 0;
    }
    if (!sub_0000000140EF5AA0(pArg1, pArg2, pArg3, nArg4))
    {
        return 0;
    }
    if (nLocal1)
    {
        switch (pLocal3->n2D8)
        {
        case 4:
        case 13:
            break;
        default:
            return 0;
        }
    }
    else
    {
        switch (pLocal3->n2D8)
        {
        case 4:
        case 13:
            return 0;
        }
    }
    if (pLocal3->n2D8 == 1 && pLocal3->nA0 > 0 && StatsGetState((UNIT*)pArg3, pLocal3->nA0))
    {
        return 0;
    }
    if (!pLocal2)
    {
        switch (pLocal3->n2D8)
        {
        case 2:
        case 4:
        case 5:
        case 11:
        case 12:
        case 13:
            return 0;
        }
    }
    if (pLocal3->n2D8 == 2)
    {
        if (pLocal3->nA0 > 0 && StatsGetState((UNIT*)pArg3, pLocal3->nA0))
        {
            return 0;
        }
        if (pLocal3->nA2 > 0 && StatsGetState((UNIT*)pLocal2, pLocal3->nA2))
        {
            return 0;
        }
    }
    if (pLocal3->a24[0] & ((int*)gdwBitMasks)[2] && pLocal3->nA0 > 0 && StatsGetState((UNIT*)pArg3, pLocal3->nA0))
    {
        void* pLocal4 = STATLIST_GetStatListFromUnitAndState((UNIT*)((D2UnitStrc*)pArg3), pLocal3->nA0);
        if (pLocal4)
        {
            int nLocal5 = STATLIST_GetStatValue(pArg1->gameVersion, (D2StatListStrc*)pLocal4, (short)pLocal3->a74[0], 0);
            if (nLocal5 >= 3)
            {
                return 0;
            }
        }
    }
    return 1;
}

// 0x0000000140EF5EB0
int AITHINK_ShadowWarriorCheckUseSkill(D2GameStrc* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, void*, D2AiTickStrc* pArg7)
{
    if (!pArg4 || !pArg3 || !pArg7 || !(*(void**)&pArg7->ptAiControl))
    {
        return 0;
    }
    Object_140EF5EB0_2* pLocal1 = (Object_140EF5EB0_2*)(*(void**)&pArg7->ptAiControl);
    if (SKILLS_GetClassIdFromSkillId(pArg1->gameVersion, nArg5) != UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xB30))
    {
        return 0;
    }
    if (!sub_0000000140EF5BC0(pArg1, pArg3, pArg2, nArg5, pArg7))
    {
        return 0;
    }
    int nLocal2 = 1;
    if (pArg4)
    {
        nLocal2 = SkillsGetLevel((UNIT*)pArg2, (D2SkillStrc*)((Object_1409D5AE0*)pArg4), 1, 0);
    }
    if (nArg5)
    {
        int nLocal3 = SKILLS_GetShiftedManaCosts(pArg1->gameVersion, nArg5, nLocal2);
        int nLocal4 = 100 - nLocal3 * 160 / 100;
        if (sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 100) > nLocal4)
        {
            return 0;
        }
        if (pLocal1->n44 > pArg1->nFrame)
        {
            return 0;
        }
        int nLocal5 = ((short)(*(Object_140EF5EB0_3**)&pArg7->ptStats)->aBA[1] > 1 ? (short)(*(Object_140EF5EB0_3**)&pArg7->ptStats)->aBA[1] : 1) < 128 ? ((short)(*(Object_140EF5EB0_3**)&pArg7->ptStats)->aBA[1] > 1 ? (short)(*(Object_140EF5EB0_3**)&pArg7->ptStats)->aBA[1] : 1) : 128;
        int nLocal6 = ((short)(*(Object_140EF5EB0_3**)&pArg7->ptStats)->aBA[2] > 1 ? (short)(*(Object_140EF5EB0_3**)&pArg7->ptStats)->aBA[2] : 1) < 256 ? ((short)(*(Object_140EF5EB0_3**)&pArg7->ptStats)->aBA[2] > 1 ? (short)(*(Object_140EF5EB0_3**)&pArg7->ptStats)->aBA[2] : 1) : 256;
        nLocal6 *= 32;
        if (pLocal1->n48 < nLocal5 || pLocal1->n48 > nLocal6)
        {
            pLocal1->n48 = nLocal5;
        }
        if (sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), pLocal1->n48) > sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 100))
        {
            return 0;
        }
        int nLocal7 = pLocal1->n4C;
        pLocal1->n48 = (320 - nLocal7) * nLocal3 / (nLocal7 + 100) + pLocal1->n48;
    }
    return 1;
}

// 0x0000000140EF62B0
int AITHINK_GetShadowWarriorSkillLevel(void* pArg1, void* pArg2, void* pArg3, Object_140EF62B0** pArg4)
{
    int nLocal1 = 1;
    if (pArg2)
        nLocal1 = SkillsGetLevel((UNIT*)pArg2, (D2SkillStrc*)pArg3, 1, 0);
    int nLocal2 = (*pArg4)->n4C;
    int nLocal3 = nLocal1 / 2;
    int nLocal4 = nLocal3 + nLocal2 / 3;
    return nLocal4 > 1 ? nLocal4 : 1;
}

// 0x0000000140EF6350
int sub_0000000140EF6350(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    int nLocal1 = 1;
    if (pArg3)
    {
        void* pLocal2 = sub_00000001409D4A50((UNIT*)pArg3, nArg5, -1);
        if (pLocal2)
            nLocal1 = SkillsGetLevel((UNIT*)pArg3, (D2SkillStrc*)pLocal2, 0, 0);
    }
    int nLocal3 = nLocal1 / 2;
    int nLocal4 = nLocal3 + nArg4 / 2;
    return (nLocal4 > 1 ? nLocal4 : 1) < 24 ? nLocal4 > 1 ? nLocal4 : 1 : 24;
}

// 0x0000000140EF6430
int AITHINK_IsTargetKillableByShadowMaster(UNIT* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return 0;
    if (pArg1 == pArg2)
        return 0;
    if (UnitGetType(pArg2) != 1)
        return 0;
    if (UnitIsDead(pArg2))
        return 0;
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xCB9);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140EF6430* pLocal3 = (Object_140EF6430*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
    if (!pLocal3)
        return 0;
    if (pLocal3->an3C[1] & gdwBitMasks[0])
        return 0;
    if (!(pLocal3->an3C[1] & gdwBitMasks[7]))
        return 0;
    if (!UnitGetType(pArg2))
        return 1;
    if (MONSTERS_IsBoss(nullptr, pArg2))
        return 1;
    if (MONSTERS_IsPrimeEvil(pArg2))
        return 1;
    if (MonsterUniqueTestFlag(pArg2, 14))
        return 1;
    return 0;
}

// 0x0000000140EF65A0
int sub_0000000140EF65A0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, D2ShadowFindStrc* pArg4)
{
    if (pArg2 == pArg3)
        return 0;
    if (UnitIsDead(pArg3))
        return 0;
    if (UnitGetType(pArg3) == 1 && sub_0000000140910CB0(pArg2, pArg3))
    {
        int nLocal1 = sub_00000001403A8EA0(pArg3);
        unsigned char nLocal2 = pArg1->gameVersion;
        short nLocal3 = sub_00000001403A8E10(nLocal2, (int)nLocal1);
        switch (nLocal3)
        {
        case 410:
        case 411:
        case 412:
        case 413:
        case 415:
        case 416:
            ++pArg4->n3C;
            return 0;
        }
    }
    if (!sub_00000001409F4750(pArg3))
        return 0;
    if (!sub_0000000140C9D9E0(pArg1, pArg2, pArg3))
        return 0;
    void* pLocal4 = (*(void**)&pArg4->hOwner);
    if (pLocal4)
    {
        int nLocal5 = sub_0000000140CC37F0((UNIT*)pLocal4, pArg3);
        if (nLocal5 <= 100)
            ++pArg4->n38;
        if (nLocal5 < pArg4->n1C)
        {
            pArg4->hNearest = pArg3;
            pArg4->n1C = nLocal5;
        }
    }
    int nLocal6 = sub_0000000140CC37F0(pArg2, pArg3);
    if (nLocal6 > 0x400)
        return 0;
    ++pArg4->n40;
    if (nLocal6 <= 100)
        ++pArg4->n34;
    if (nLocal6 < pArg4->nNearestDistance)
    {
        pArg4->p00 = pArg3;
        pArg4->nNearestDistance = nLocal6;
    }
    if (AITHINK_IsTargetKillableByShadowMaster(pArg2, pArg3))
    {
        pArg4->hOther = pArg3;
        return 0;
    }
    return 0;
}

// 0x0000000140EF67F0
int sub_0000000140EF67F0(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2StatesTxt* pLocal2 = (D2StatesTxt*)((void*)sub_000000014070C680(nLocal1, nArg2));
    if (!pLocal2 || !pLocal2->nGroup)
        return 0;
    int nLocal3 = 0;
    int nLocal4 = pLocal2->nGroup;
    int nLocal5 = DataTablesGetNumStates(nLocal1);
    for (int nLocal6 = 0; nLocal6 < nLocal5; ++nLocal6)
    {
        if (nLocal6 == nArg2)
            continue;
        pLocal2 = (D2StatesTxt*)((void*)sub_000000014070C680(nLocal1, nLocal6));
        if (pLocal2->nGroup != nLocal4)
            continue;
        if (!StatsGetState(pArg1, nLocal6))
            continue;
        nLocal3 = 1;
    }
    return nLocal3;
}

// 0x0000000140EF68E0
int AITHINK_UseShadowMasterSkill(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6, int nArg7, int nArg8)
{
    if (pArg6 && (pArg6 == pArg2 || pArg6 == pArg3))
    {
        return 0;
    }
    void* pLocal1 = sub_00000001409D4A50((UNIT*)pArg3, nArg4, -1);
    if (!pLocal1)
    {
        return 0;
    }
    if (pArg6 && (!sub_00000001409F4750((UNIT*)pArg6) || DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pArg3))))
    {
        return 0;
    }
    int nLocal2 = SKILLS_GetSkillRange((UNIT*)pArg3, pLocal1);
    if (nLocal2 == 1)
    {
        if (nArg5)
        {
            return sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg3, (unsigned char)SKILLS_GetSkillMode(pLocal1), nArg4, (UNIT*)pArg6, nArg7, nArg8, 0);
        }
        else
        {
            return sub_0000000140CC8C70((D2GameStrc*)pArg1, (UNIT*)pArg3, (UNIT*)pArg6, 4);
        }
    }
    else
    {
        return sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg3, (unsigned char)SKILLS_GetSkillMode(pLocal1), nArg4, (UNIT*)pArg6, nArg7, nArg8, 0);
    }
}

// 0x0000000140EF6A70
int sub_0000000140EF6A70(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, int nArg5)
{
    sub_0000000140CC9B00((UNIT*)pArg2, nArg5, 0, nArg4);
    Object_140EF6A70 tLocal1;
    MONSTERMODE_GetModeChangeInfo((UNIT*)pArg2, 2, (D2ModeChangeStrc*)((Object_140C16DB0*)(&tLocal1)));
    PATH_SetStepNum(UnitGetPath((UNIT*)pArg2), (unsigned char)1);
    tLocal1.p10 = pArg3;
    return D2GAME_ModeChange((D2GameStrc*)((Object_140C18400_1*)pArg1), (D2ModeChangeStrc*)((Object_140C16F40*)(&tLocal1)), 1);
}

// 0x0000000140EF6B00
void sub_0000000140EF6B00(Object_140C9ED20* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3)
{
    Object_140EF6B00* pLocal1 = (*(Object_140EF6B00**)&pArg3->ptStats);
    D2AiControlStrc* pLocal2 = pArg3->ptAiControl;
    unsigned char nLocal3 = pArg3->nDifficulty;
    UNIT* pLocal4 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal4)
    {
        if (pLocal2->nParam2 != 0)
        {
            pLocal4 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pArg1, 0, pLocal2->nParam2);
            if (pLocal4 && pLocal1->an1C4[0] >= 0)
            {
                int nLocal5 = UnitGetGameY(pLocal4);
                int nLocal6 = UnitGetGameX(pLocal4);
                int nLocal7 = pLocal1->an1C4[0];
                unsigned char nLocal8 = pLocal1->an1D4[0];
                sub_0000000140CC7D20((D2GameStrc*)pArg1, pArg2, nLocal8, nLocal7, nullptr, nLocal6, nLocal5, 0);
                EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 0, pArg1->n170 + 6, 0, 0, 0);
                sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, 8);
                return;
            }
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 10);
        return;
    }
    if (pLocal4)
        pLocal2->nParam2 = UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x1217);
    if (DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)))
    {
        if (!sub_0000000140ED5350((D2GameStrc*)pArg1, pArg2, nullptr, pLocal4, 0, pArg3, 0, 6))
            sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 33);
        return;
    }
    int nLocal9 = pLocal1->anA2[(unsigned long long)(unsigned int)nLocal3];
    int nLocal10;
    int nLocal11;
    UNIT* pLocal12 = (UNIT*)sub_0000000140CC81C0(pArg1, pArg2, pLocal2, (Object_140CC81C0*)(&nLocal11), &nLocal10, nLocal9, nLocal3);
    int nLocal13;
    int nLocal14;
    UNIT* pLocal15 = (UNIT*)sub_0000000140E8F560(pArg1, pLocal4, pLocal2, (Object_140E8F560_6*)(&nLocal13), (Object_140E8F560_5*)(&nLocal14), nLocal3);
    if (pLocal12 && !AIUTIL_HasClearApproachToTarget(pArg2, pLocal12))
        pLocal12 = nullptr;
    if (!pLocal12 && pLocal15)
    {
        nLocal11 = AIUTIL_GetDistanceToCoordinates_FullUnitSize(pArg2, pLocal15);
        if (nLocal11 < nLocal9 && !AIUTIL_HasClearApproachToTarget(pArg2, pLocal15))
            pLocal12 = pLocal15;
    }
    int nLocal16 = 100;
    if (pLocal1->n68 > 0)
        nLocal16 = pLocal1->n6A * 100 / pLocal1->n68 - 100;
    int nLocal17 = 100;
    nLocal16 = nLocal16 < nLocal17 ? nLocal16 : nLocal17;
    int nLocal18 = sub_00000001409A26A0(pLocal4, pArg2);
    if (pLocal1->an1C4[0] >= 0 && nLocal18 > 50)
    {
        int nLocal19 = UnitGetGameY(pLocal4);
        int nLocal20 = UnitGetGameX(pLocal4);
        int nLocal21 = pLocal1->an1C4[0];
        unsigned char nLocal22 = pLocal1->an1D4[0];
        sub_0000000140CC7D20((D2GameStrc*)pArg1, pArg2, nLocal22, nLocal21, nullptr, nLocal20, nLocal19, 0);
        EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 0, pArg1->n170 + 4, 0, 0, 0);
        sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, 10);
        return;
    }
    if (nLocal18 > pLocal1->anA8[(unsigned long long)(unsigned int)nLocal3] && sub_0000000140ED56E0(pArg1, pLocal4, pArg2, 0, 1, nLocal17, 0))
        return;
    unsigned int nLocal23 = UnitGetMode((UNIT const*)pLocal4);
    if (nLocal18 > pLocal1->an9C[(unsigned long long)(unsigned int)nLocal3])
    {
        if ((nLocal23 == 2 || nLocal23 == 6) && sub_0000000140ED56E0(pArg1, pLocal4, pArg2, 0, 0, 0, 0))
            return;
        if (nLocal23 == 3 && sub_0000000140ED56E0(pArg1, pLocal4, pArg2, 0, 1, nLocal17, 0))
            return;
    }
    if (sub_0000000140ED5350((D2GameStrc*)pArg1, pArg2, pLocal12, pLocal4, nLocal10, pArg3, 1, 6))
        return;
    if (pLocal12)
    {
        if (nLocal10 != 0)
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 4, pLocal12);
            sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, pLocal1->an90[(unsigned long long)(unsigned int)nLocal3]);
        }
        else if (sub_00000001409A26A0(pLocal4, pLocal12) < nLocal9)
        {
            sub_0000000140CC9B00(pArg2, 0, nLocal16, 0);
            sub_0000000140CC8CD0((D2GameStrc*)pArg1, pArg2, pLocal12);
        }
        else if (nLocal18 > 10)
            sub_0000000140CC8C20((D2GameStrc*)pArg1, pArg2, pLocal4, 8, 6);
        else
            sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 15);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100) < pLocal1->an96[(unsigned long long)(unsigned int)nLocal3])
    {
        sub_0000000140CC8570((D2GameStrc*)pArg1, pArg2, 10);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 15);
}

// 0x0000000140EF7330
void sub_0000000140EF7330(D2GameStrc* pArg1, void* pArg2, D2AiTickStrc* pArg3)
{
    D2AiControlStrc* pLocal1 = (D2AiControlStrc*)pArg3->ptAiControl;
    Object_140EF7330_2* pLocal2 = (Object_140EF7330_2*)(*(void**)&pArg3->ptStats);
    unsigned char nLocal3 = pArg3->nDifficulty;
    void* pLocal4 = AIGENERAL_GetMinionOwner((UNIT*)pArg2);
    if (!pLocal4)
    {
        if (pLocal1->nParam2)
        {
            pLocal4 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 0, pLocal1->nParam2);
            if ((short)pLocal2->a1C4[1] >= 0 && pLocal4)
            {
                int nLocal5 = UnitGetGameY((UNIT*)pLocal4);
                int nLocal6 = UnitGetGameX((UNIT*)pLocal4);
                int nLocal7 = (short)pLocal2->a1C4[1];
                unsigned char nLocal8 = pLocal2->a1D4[1];
                sub_0000000140CC7D20(pArg1, (UNIT*)pArg2, nLocal8, nLocal7, 0, nLocal6, nLocal5, 0);
                EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 0, pArg1->nFrame + 6, 0, 0, 0);
                sub_0000000140CC98F0(pArg1, (UNIT*)pArg2, 8);
                return;
            }
        }
        sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 10);
        return;
    }
    if (pLocal4)
    {
        pLocal1->nParam2 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x12C1);
    }
    if (DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pArg2)))
    {
        if (!sub_0000000140ED5350(pArg1, (UNIT*)pArg2, 0, (UNIT*)pLocal4, 0, pArg3, 0, 6))
        {
            sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 33);
        }
        return;
    }
    int nLocal9 = (short)pLocal2->aA2[(unsigned int)nLocal3];
    int nLocal12;
    int nLocal11;
    void* pLocal10 = sub_0000000140CC81C0(pArg1, pArg2, pLocal1, (Object_140CC81C0*)(&nLocal11), &nLocal12, nLocal9, nLocal3);
    Object_140EF7330_4 tLocal15;
    int nLocal14;
    void* pLocal13 = sub_0000000140E8F560(pArg1, pLocal4, pLocal1, (Object_140E8F560_6*)(&nLocal14), (Object_140E8F560_5*)(&tLocal15), nLocal3);
    if (pLocal10 && !AIUTIL_HasClearApproachToTarget(pArg2, pLocal10))
    {
        pLocal10 = 0;
    }
    if (!pLocal10 && pLocal13 && nLocal14 < nLocal9 && AIUTIL_HasClearApproachToTarget(pArg2, pLocal13))
    {
        pLocal10 = pLocal13;
        nLocal11 = nLocal14;
    }
    int nLocal16 = sub_00000001409A26A0((UNIT*)pLocal4, (UNIT*)pArg2);
    if (pLocal10 && nLocal16 > nLocal9 && sub_00000001409A26A0((UNIT*)pLocal4, (UNIT*)pLocal10) > nLocal9)
    {
        pLocal10 = 0;
    }
    int nLocal17 = 100;
    if (pLocal2->n68 > 0)
    {
        nLocal17 = pLocal2->n6A * 100 / pLocal2->n68 - 100;
    }
    int nLocal18 = 100;
    nLocal17 = nLocal17 < nLocal18 ? nLocal17 : nLocal18;
    if ((short)pLocal2->a1C4[1] >= 0 && nLocal16 > 50)
    {
        int nLocal19 = UnitGetGameY((UNIT*)pLocal4);
        int nLocal20 = UnitGetGameX((UNIT*)pLocal4);
        int nLocal21 = (short)pLocal2->a1C4[1];
        unsigned char nLocal22 = pLocal2->a1D4[1];
        sub_0000000140CC7D20(pArg1, (UNIT*)pArg2, nLocal22, nLocal21, 0, nLocal20, nLocal19, 0);
        EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 0, pArg1->nFrame + 2, 0, 0, 0);
        sub_0000000140CC98F0(pArg1, (UNIT*)pArg2, 10);
        return;
    }
    if (nLocal16 > (short)pLocal2->aA8[(unsigned int)nLocal3])
    {
        sub_0000000140ED56E0(pArg1, pLocal4, pArg2, 0, 1, nLocal18, 0);
        return;
    }
    int nLocal23 = UnitGetMode((UNIT const*)pLocal4);
    if (nLocal16 > nLocal9)
    {
        if (nLocal23 == 3)
        {
            sub_0000000140ED56E0(pArg1, pLocal4, pArg2, 0, 1, nLocal18, 0);
            return;
        }
        if (nLocal23 == 2 || nLocal23 == 6)
        {
            sub_0000000140ED56E0(pArg1, pLocal4, pArg2, 0, 0, 0, 0);
            return;
        }
    }
    if (sub_0000000140ED5350(pArg1, (UNIT*)pArg2, (UNIT*)pLocal10, (UNIT*)pLocal4, nLocal12, pArg3, 1, 6))
    {
        return;
    }
    int nLocal24 = StatsGetState((UNIT*)pArg2, 138);
    if ((short)pLocal2->a1C4[0] >= 0 && !nLocal24 && (sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 100) < (short)pLocal2->a9C[(unsigned int)nLocal3] || !pLocal10 || pArg3->ptAiControl->nParam0))
    {
        void* pLocal25 = sub_0000000140E710E0(pArg1, (UNIT*)pArg2, pLocal4, 10);
        if (pLocal25 && sub_00000001409A26A0((UNIT*)pLocal25, (UNIT*)pArg2) < nLocal9 / 2)
        {
            if (UNITS_IsInMeleeRange((UNIT*)pArg2, (UNIT*)pLocal25, 0, 0))
            {
                pArg3->ptAiControl->nParam0 = 0;
                sub_0000000140CC7D20(pArg1, (UNIT*)pArg2, pLocal2->a1D4[0], (short)pLocal2->a1C4[0], (UNIT*)pLocal25, 0, 0, 0);
                return;
            }
            else
            {
                if (!nLocal12)
                {
                    sub_0000000140CC8CD0(pArg1, (UNIT*)pArg2, (UNIT*)pLocal25);
                    pArg3->ptAiControl->nParam0 = 1;
                    int nLocal26 = UnitGetIdEx((UNIT*)pLocal25, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x1336);
                    pArg3->ptAiControl->nParam1 = nLocal26;
                    return;
                }
            }
        }
    }
    else
    {
        pArg3->ptAiControl->nParam0 = 0;
    }
    if (nLocal12)
    {
        sub_0000000140CC9740(pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal10);
        int nLocal27 = (short)pLocal2->a90[(unsigned int)nLocal3];
        sub_0000000140CC98F0(pArg1, (UNIT*)pArg2, nLocal27);
        return;
    }
    if (pLocal10)
    {
        sub_0000000140CC9B00((UNIT*)pArg2, 0, nLocal17, 0);
        sub_0000000140CC8CD0(pArg1, (UNIT*)pArg2, (UNIT*)pLocal10);
        return;
    }
    if (sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 100) < (short)pLocal2->a96[(unsigned int)nLocal3])
    {
        sub_0000000140CC8570(pArg1, (UNIT*)pArg2, 10);
        return;
    }
    sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 15);
}

// 0x0000000140EF7D30
int sub_0000000140EF7D30(void* pArg1, UNIT* pArg2)
{
    ROOM* hRoom = UnitGetRoom(pArg2);
#line 5358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
    D2_ASSERT(hRoom);
    Object_140EF7D30 tLocal1;
    DUNGEON_GetRoomCoordinates(hRoom, &tLocal1);
    int nLocal2 = tLocal1.n00;
    int nLocal3 = tLocal1.n04;
    int nLocal4 = 0;
    int nLocal5 = 0;
    sub_0000000140ADCE90(pArg2, &nLocal4, &nLocal5);
    nLocal4 = -nLocal4;
    nLocal5 = -nLocal5;
    int nLocal6 = 0;
    short nLocal7 = (short)(UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x14FE) - 19);
    for (int nLocal8 = 0; nLocal6 == 0 && nLocal8 < 3; ++nLocal8)
    {
        nLocal2 += nLocal4 * tLocal1.n08;
        nLocal3 += nLocal5 * tLocal1.n0C;
        nLocal6 = sub_0000000140D81420(pArg1, hRoom, nLocal2, nLocal3, nLocal7);
    }
    return nLocal6;
}

// 0x0000000140EF7F70
void AITHINK_AncientBarb1SkillHandler(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF7F70_1* pArg3)
{
    Object_140EF7F70* pLocal1 = pArg3->p28;
    unsigned char nLocal2 = pArg3->n38;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    if (sub_0000000140E0BA60(pArg1) || StatsGetState(pArg2, 54))
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    UNIT* pLocal4 = pArg3->p10;
    if (!pLocal4)
    {
        int nLocal5;
        int nLocal6;
        pLocal4 = (UNIT*)AIBAAL_GetTarget(pArg1, pArg2, (Object_140EE88D0_3*)(&nLocal5), (Object_140EE88D0_2*)(&nLocal6), nullptr, (void*)AITHINK_AreUnitsInSameLevel);
    }
    if (!pLocal4)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    int nLocal7 = UNITS_IsInMeleeRange(pArg2, pLocal4, 0, nullptr);
    int nLocal8 = sub_00000001409A26A0(pArg2, pLocal4);
    do
    {
        if (pLocal1->an1C4[0] <= 0)
            break;
#line 5848 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
        D2_ASSERT_TEXT(AiHasSkill(pArg2, pLocal1->an1C4[0]), "AiHasSkill(hUnit, ptStats->nSkills[0])");
        if (!AiHasSkill(pArg2, pLocal1->an1C4[0]))
            break;
        if (nLocal8 >= pLocal1->an90[(unsigned long long)(unsigned int)nLocal2])
            break;
        if (pLocal1->an96[(unsigned long long)(unsigned int)nLocal2] <= sub_0000000140491090(pLocal3, 100))
            break;
        int nLocal9 = UnitGetGameX(pLocal4);
        int nLocal10 = UnitGetGameY(pLocal4);
        int nLocal11 = nLocal9 - UnitGetGameX(pArg2);
        int nLocal12 = nLocal10 - UnitGetGameY(pArg2);
        int nLocal13 = sub_00000001409A27E0(pArg2, nLocal9, nLocal10);
        int nLocal14 = nLocal13 != 0 ? nLocal13 : 1;
        nLocal11 = nLocal11 * pLocal1->anA2[(unsigned long long)(unsigned int)nLocal2] / nLocal14;
        nLocal12 = nLocal12 * pLocal1->anA2[(unsigned long long)(unsigned int)nLocal2] / nLocal14;
        D2MonsterModeEvent tLocal15;
        MONSTERMODE_GetModeChangeInfo(pArg2, pLocal1->ac1D4[0], (D2ModeChangeStrc*)(&tLocal15));
        UNITS_SetUsedSkill(pArg2, (D2SkillStrc*)(SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, pLocal1->an1C4[0], 0)), GameGetNextCastId(pArg1));
        PATH_SetStepNum(UnitGetPath(pArg2), (unsigned char)true);
        tLocal15.nX = nLocal9 + nLocal11;
        tLocal15.nY = nLocal10 + nLocal12;
        tLocal15.nPathType = 100;
        D2GAME_ModeChange(pArg1, (D2ModeChangeStrc*)(&tLocal15), 0);
        return;
    } while (0);
    if (nLocal7 != 0 && sub_0000000140491090(pLocal3, 100) < pLocal1->an9C[(unsigned long long)(unsigned int)nLocal2])
    {
        if (sub_0000000140491090(pLocal3, 2))
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal4);
        else
            sub_0000000140CC9740(pArg1, pArg2, 5, pLocal4);
        return;
    }
    if (nLocal7 == 0)
    {
        sub_0000000140CC8320(pArg1, pArg2, pLocal4);
        sub_0000000140CC98F0(pArg1, pArg2, 10);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 25);
}

// 0x0000000140EF8450
void AITHINK_AncientBarb2SkillHandler(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF8450_1* pArg3)
{
    Object_140EF8450* pLocal1 = pArg3->p28;
    unsigned char nLocal2 = pArg3->n38;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    if (sub_0000000140E0BA60(pArg1))
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    int nLocal4;
    int nLocal5;
    UNIT* pLocal6 = (UNIT*)AIBAAL_GetTarget(pArg1, pArg2, (Object_140EE88D0_3*)(&nLocal4), (Object_140EE88D0_2*)(&nLocal5), nullptr, (void*)AITHINK_AreUnitsInSameLevel);
    if (!pLocal6)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    int nLocal7 = UNITS_IsInMeleeRange(pArg2, pLocal6, 0, nullptr);
    int nLocal8 = sub_00000001409A26A0(pArg2, pLocal6);
    if (nLocal7 != 0 && sub_0000000140491090(pLocal3, 100) < pLocal1->anA2[(unsigned long long)(unsigned int)nLocal2] && sub_0000000140CC88D0(pArg1, pArg2, pLocal6, pLocal1->atA8[(unsigned long long)(unsigned int)nLocal2].n00, 1))
    {
        sub_0000000140CC98F0(pArg1, pArg2, 25);
        return;
    }
    do
    {
        int nLocal9 = pLocal1->an1C4[0];
        if (nLocal9 <= 0)
            break;
        D2SkillsTxt_inF8450* pLocal10 = (D2SkillsTxt_inF8450*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal9);
        if (!pLocal10)
            break;
        if (pLocal10->nAuraState > 0 && pLocal10->nAuraState <= DataTablesGetNumStates(pArg1->gameVersion) && StatsGetState(pArg2, pLocal10->nAuraState))
            break;
        if (pLocal10->nAuraTargetState > 0 && pLocal10->nAuraTargetState <= DataTablesGetNumStates(pArg1->gameVersion) && pLocal6 && StatsGetState(pLocal6, pLocal10->nAuraTargetState))
            break;
        if (sub_0000000140491090(pLocal3, 100) >= pLocal1->an9C[(unsigned long long)(unsigned int)nLocal2])
            break;
        if (sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[0], nLocal9, nullptr, 0, 0, 0))
            return;
    } while (0);
    if (nLocal8 < pLocal1->an90[(unsigned long long)(unsigned int)nLocal2] && sub_0000000140491090(pLocal3, 100) < pLocal1->an96[(unsigned long long)(unsigned int)nLocal2] && ((int(*)(D2GameStrc*, UNIT*, int, UNIT*))sub_0000000140CC9740)(pArg1, pArg2, 4, pLocal6))
        return;
    if (nLocal8 >= pLocal1->an90[(unsigned long long)(unsigned int)nLocal2] && sub_0000000140CC8B30(pArg1, pArg2, pLocal6, (unsigned char)(nLocal8 - pLocal1->an90[(unsigned long long)(unsigned int)nLocal2])))
        return;
    sub_0000000140CC9980(pArg1, pArg2, 10);
}

// 0x0000000140EF8870
void AITHINK_AncientBarb3SkillHandler(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF8870_1* pArg3)
{
    Object_140EF8870* pLocal1 = pArg3->p28;
    unsigned char nLocal2 = pArg3->n38;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    if (sub_0000000140E0BA60(pArg1))
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    int nLocal4;
    int nLocal5;
    UNIT* pLocal6 = (UNIT*)AIBAAL_GetTarget(pArg1, pArg2, (Object_140EE88D0_3*)(&nLocal4), (Object_140EE88D0_2*)(&nLocal5), nullptr, (void*)AITHINK_AreUnitsInSameLevel);
    if (!pLocal6)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    int nLocal7 = UNITS_IsInMeleeRange(pArg2, pLocal6, 0, nullptr);
    int nLocal8 = sub_00000001409A26A0(pArg2, pLocal6);
    if (pLocal1->an1C4[0] > 0 && nLocal8 < pLocal1->an90[(unsigned long long)(unsigned int)nLocal2] && sub_0000000140491090(pLocal3, 100) < pLocal1->an96[(unsigned long long)(unsigned int)nLocal2])
    {
#line 6045 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
        D2_ASSERT_TEXT(AiHasSkill(pArg2, pLocal1->an1C4[0]), "AiHasSkill(hUnit, ptStats->nSkills[0])");
        if (AiHasSkill(pArg2, pLocal1->an1C4[0]))
        {
            sub_0000000140CC9800(pArg1, pArg2, pLocal1->an1C4[0], pLocal6, 0, 0);
            return;
        }
    }
    if (nLocal7 != 0 && sub_0000000140491090(pLocal3, 100) < pLocal1->an9C[(unsigned long long)(unsigned int)nLocal2])
    {
        if (sub_0000000140491090(pLocal3, 2))
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal6);
        else
            sub_0000000140CC9740(pArg1, pArg2, 5, pLocal6);
        return;
    }
    if (nLocal7 == 0)
    {
        sub_0000000140CC8320(pArg1, pArg2, pLocal6);
        sub_0000000140CC98F0(pArg1, pArg2, 10);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 25);
}

// 0x0000000140EF8B40
int AITHINK_BaalThroneCheckAiParamFlag(Object_140EF8B40** pArg1, int nArg2)
{
    return (*pArg1)->n48 & nArg2;
}

// 0x0000000140EF8B70
void AITHINK_BaalThroneSetAiParamFlag(Object_140EF8B70_1* pArg1, int nArg2, int nArg3)
{
    int nLocal2;
    if (nArg3)
    {
        int nLocal1 = pArg1->p00->n48 | nArg2;
        pArg1->p00->n48 = nLocal1;
        nLocal2 = nLocal1;
        return;
    }
    nLocal2 = (pArg1->p00->n48 &= ~nArg2);
}

// 0x0000000140EF8BF0
void AITHINK_BaalThroneSpawnMinions(UNIT* pArg1, int nArg2, Object_140EF8BF0_1** pArg3)
{
    SKILLS_AssignSkill(pArg1, 286, 1, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x17F4);
    D2SkillStrc* hSkill = (D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg1, 286, 0);
    D2SkillStrc* pSkill = hSkill;
#line 6135 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
    D2_ASSERT(hSkill && pSkill);
    pSkill->n2C = nArg2;
    D2GameStrc* pLocal1 = SUNIT_GetGameFromUnit(pArg1);
    int nLocal2 = UnitGetGameY(pArg1) + 13;
    int nLocal3 = UnitGetGameX(pArg1);
    sub_0000000140CC7D20(pLocal1, pArg1, 10, 286, nullptr, nLocal3, nLocal2, 0);
    ++(*pArg3)->n44;
    (*pArg3)->n4C = pLocal1->nFrame + 100;
    AITHINK_BaalThroneSetAiParamFlag((Object_140EF8B70_1*)pArg3, 2, 1);
    AITHINK_BaalThroneSetAiParamFlag((Object_140EF8B70_1*)pArg3, 1, 0);
}

// 0x0000000140EF8D80
void* AITHINK_TargetCallback_BaalToStairs(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140EF8D80* pArg4)
{
    if (UnitGetType(pArg3) != 2 || UnitGetClassEx(pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x18B5) != 563)
    {
        return 0;
    }
    if (sub_00000001409A26A0(pArg3, pArg2) > pArg4->n20)
    {
        return 0;
    }
    return pArg3;
}

// 0x0000000140EF8E00
void* AITHINK_TargetCallback_PutridDefiler(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!sub_0000000140E71410((UNIT*)pArg2, (UNIT*)pArg3))
    {
        return 0;
    }
    if ((unsigned int)AIUTIL_GetDistanceToCoordinates_FullUnitSize((UNIT*)pArg2, (UNIT*)pArg3) > 25)
    {
        return 0;
    }
    return pArg3;
}

