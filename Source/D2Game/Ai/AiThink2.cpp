// Source/D2Game/Ai/AiThink2.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 95 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <stdbool.h>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Game.h"
#include "D2Game/AiPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AiCmdStrc;
struct D2AiControlStrc;
struct D2AiFindStrc;
struct D2AiPendingListStrc;
struct D2AiPendingStrc;
struct D2AiTickStrc;
struct D2CoordStrc;
struct D2DynamicPathStrc;
struct D2MapAIStrc;
struct D2MinionStrc;
struct D2MonStats2Txt;
struct D2MonStatsTxt;
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct D2PlayerEntryStrc;
struct D2RegionMonsterStrc;
struct D2SkillsTxt_inC9280;
struct D2SkillsTxt_inCC560;
struct D2SkillsTxt_inCC9D0;
struct D2StatListStrc;
struct D2UnitFindArgStrc;
struct D2UnitFindDataStrc;
struct D2UnitFindStrc;
struct D2UnitsFoundStrc;
struct Game;
struct Object_1409D5AE0;
struct Object_1409F7650_1;
struct Object_140AE6180;
struct Object_140C9ED20;
struct Object_140CC0680;
struct Object_140CC5260_1;
struct Object_140CC5260_1_inCA980;
struct Object_140CC5260_1_inCD0D0;
struct Object_140CC5640;
struct Object_140CC5730;
struct Object_140EBA020;
struct Object_140EBA020_1;
struct Object_140EBA1E0;
struct Object_140EBA1E0_1;
struct Object_140EBA360;
struct Object_140EBA360_1;
struct Object_140EBA510;
struct Object_140EBA510_1;
struct Object_140EBA7F0;
struct Object_140EBA7F0_1;
struct Object_140EBA7F0_2;
struct Object_140EBAAD0;
struct Object_140EBAAD0_1;
struct Object_140EBAAD0_2;
struct Object_140EBB190;
struct Object_140EBB190_1;
struct Object_140EBB190_2;
struct Object_140EBB190_3;
struct Object_140EBB730;
struct Object_140EBB730_1;
struct Object_140EBB870;
struct Object_140EBB870_1;
struct Object_140EBB870_2;
struct Object_140EBBB00;
struct Object_140EBBB00_1;
struct Object_140EBBB00_2;
struct Object_140EBC170;
struct Object_140EBC170_2;
struct Object_140EBC170_3;
struct Object_140EBC440;
struct Object_140EBC440_1;
struct Object_140EBC580;
struct Object_140EBC580_1;
struct Object_140EBC580_2;
struct Object_140EBCAC0;
struct Object_140EBCAC0_2;
struct Object_140EBCAC0_3;
struct Object_140EBCC60;
struct Object_140EBCC60_1;
struct Object_140EBCC60_2;
struct Object_140EBD300;
struct Object_140EBD300_1;
struct Object_140EBD300_2;
struct Object_140EBD6C0;
struct Object_140EBD6C0_1;
struct Object_140EBD6C0_2;
struct Object_140EBDB10;
struct Object_140EBDB10_1;
struct Object_140EBDE00;
struct Object_140EBDE00_1;
struct Object_140EBDE00_2;
struct Object_140EBE220;
struct Object_140EBE220_1;
struct Object_140EBE220_2;
struct Object_140EBE6A0;
struct Object_140EBE6A0_1;
struct Object_140EBE890;
struct Object_140EBE890_1;
struct Object_140EBE890_2;
struct Object_140EBEE40;
struct Object_140EBEE40_1;
struct Object_140EBEE40_2;
struct Object_140EBEE40_3;
struct Object_140EBEE40_4;
struct Object_140EBF890;
struct Object_140EBF890_1;
struct Object_140EBF890_2;
struct Object_140EC1280;
struct Object_140EC1280_1;
struct Object_140EC1280_2;
struct Object_140EC17D0;
struct Object_140EC17D0_1;
struct Object_140EC17D0_2;
struct Object_140EC1BD0;
struct Object_140EC1BD0_1;
struct Object_140EC1BD0_2;
struct Object_140EC2970;
struct Object_140EC2A40;
struct Object_140EC2A40_1;
struct Object_140EC2A40_2;
struct Object_140EC3080;
struct Object_140EC3080_1;
struct Object_140EC3080_2;
struct Object_140EC3080_3;
struct Object_140EC3640;
struct Object_140EC3640_1;
struct Object_140EC3810;
struct Object_140EC3810_1;
struct Object_140EC3B10;
struct Object_140EC3B10_1;
struct Object_140EC3B10_2;
struct Object_140EC3B10_3;
struct Object_140EC4030;
struct Object_140EC4030_1;
struct Object_140EC4030_2;
struct Object_140EC4030_3;
struct Object_140EC4530;
struct Object_140EC4530_1;
struct Object_140EC4740;
struct Object_140EC4740_1;
struct Object_140EC4740_2;
struct Object_140EC48C0;
struct Object_140EC48C0_1;
struct Object_140EC48C0_2;
struct Object_140EC4BC0;
struct Object_140EC4BC0_1;
struct Object_140EC4BC0_2;
struct Object_140EC4D90;
struct Object_140EC4D90_1;
struct Object_140EC4D90_2;
struct Object_140EC4DE0;
struct Object_140EC4DE0_1;
struct Object_140EC4DE0_2;
struct Object_140EC50A0;
struct Object_140EC50A0_1;
struct Object_140EC50A0_2;
struct Object_140EC5470;
struct Object_140EC5470_1;
struct Object_140EC5470_2;
struct Object_140EC5730;
struct Object_140EC5730_1;
struct Object_140EC5730_2;
struct Object_140EC5970;
struct Object_140EC5970_1;
struct Object_140EC5B40;
struct Object_140EC5B40_1;
struct Object_140EC5B40_2;
struct Object_140EC6040;
struct Object_140EC6040_1;
struct Object_140EC6040_2;
struct Object_140EC6040_3;
struct Object_140EC6800_1;
struct Object_140EC6800_inC6800;
struct Object_140EC71D0_1;
struct Object_140EC71D0_2;
struct Object_140EC71D0_3;
struct Object_140EC71D0_inC71D0;
struct Object_140EC7DE0_1;
struct Object_140EC7DE0_2;
struct Object_140EC7F60;
struct Object_140EC7F60_1;
struct Object_140EC7F60_2;
struct Object_140EC86A0;
struct Object_140EC86A0_1;
struct Object_140EC86A0_2;
struct Object_140EC8E20;
struct Object_140EC8E20_1;
struct Object_140EC8E20_2;
struct Object_140EC9280;
struct Object_140EC9280_1;
struct Object_140EC9280_2;
struct Object_140EC9850;
struct Object_140EC9850_1;
struct Object_140EC9850_2;
struct Object_140EC9E10;
struct Object_140EC9E10_1;
struct Object_140EC9E10_2;
struct Object_140ECA2F0;
struct Object_140ECA2F0_1;
struct Object_140ECA2F0_2;
struct Object_140ECA600;
struct Object_140ECA600_1;
struct Object_140ECA600_2;
struct Object_140ECA980;
struct Object_140ECA980_1;
struct Object_140ECA980_2;
struct Object_140ECAEB0;
struct Object_140ECAEB0_1;
struct Object_140ECAEB0_2;
struct Object_140ECB150;
struct Object_140ECB150_2;
struct Object_140ECB150_3;
struct Object_140ECB150_4;
struct Object_140ECB540;
struct Object_140ECB540_1;
struct Object_140ECB540_2;
struct Object_140ECB6B0;
struct Object_140ECB6B0_1;
struct Object_140ECB6B0_2;
struct Object_140ECBC40;
struct Object_140ECBC40_1;
struct Object_140ECBC40_2;
struct Object_140ECBC40_3;
struct Object_140ECC420;
struct Object_140ECC420_1;
struct Object_140ECC560;
struct Object_140ECC560_1;
struct Object_140ECC560_2;
struct Object_140ECC9D0;
struct Object_140ECC9D0_1;
struct Object_140ECC9D0_2;
struct Object_140ECC9D0_3;
struct Object_140ECD0D0;
struct Object_140ECD0D0_1;
struct Object_140ECD2E0;
struct Object_140ECD2E0_1;
struct Object_140ECD2E0_2;
struct Object_140ECD660;
struct Object_140ECD660_1;
struct Object_140ECD660_2;
struct Object_140ECD810;
struct Object_140ECD810_1;
struct Object_140ECD810_2;
struct Object_140ECDA70;
struct Object_140ECDA70_1;
struct Object_140ECDA70_2;
struct Object_140ECDCD0;
struct Object_140ECDCD0_1;
struct Object_140ECDCD0_2;
struct Object_140ECE110;
struct Object_140ECE110_1;
struct Object_140ECE200;
struct Object_140ECE200_1;
struct Object_140ECE200_3;
struct Object_140ECE290_1;
struct Object_140ECE430;
struct Object_140ECE4E0;
struct Object_140ECE4E0_1;
struct Object_140ECE660;
struct Object_140ECE660_1;
struct Object_140ECE660_2;
struct Object_140ECEB30;
struct Object_140ECECA0;
struct Object_140ECECA0_1;
struct Object_140ECEE10;
struct Object_140ECEF90;
struct Object_140ECEF90_1;
struct Object_140ECEF90_1_inC6800;
struct Object_140ECEF90_1_inC71D0;
struct Object_140ECF0F0;
struct Object_140ECF2D0;
struct Object_140ECF2D0_1;
struct Object_140ECF4B0;
struct Object_140ECF4B0_2;
struct Object_140ECF700;
struct Object_140ECF700_1;
struct Object_140ECF840;
struct Object_140ECF840_1;
struct Unit;

typedef struct D2GameStrc D2GameStrc;
typedef struct D2SeedStrc D2SeedStrc;
typedef struct Object_140EBB190 Object_140EBB190;
typedef struct Object_140EBB190_1 Object_140EBB190_1;
typedef struct Object_140EBB190_2 Object_140EBB190_2;
typedef struct Object_140EBB190_3 Object_140EBB190_3;
typedef struct UNIT UNIT;
typedef struct Object_140C9ED20 Object_140C9ED20;
typedef struct Object_140EC3080 Object_140EC3080;
typedef struct Object_140EC3080_1 Object_140EC3080_1;
typedef struct Object_140EC3080_2 Object_140EC3080_2;
typedef struct Object_140EC3080_3 Object_140EC3080_3;
typedef struct Object_140ECE4E0 Object_140ECE4E0;
typedef struct Object_140ECE4E0_1 Object_140ECE4E0_1;
typedef struct Object_140ECECA0 Object_140ECECA0;
typedef struct Object_140ECECA0_1 Object_140ECECA0_1;
typedef struct Object_140ECF840 Object_140ECF840;
typedef struct Object_140ECF840_1 Object_140ECF840_1;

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
struct D2RegionMonsterStrc
{
    short nMonsterId;                       // 0x00
    char _unk0x02[0x32];
};
struct D2MonsterRegionStrc
{
    char _unk0x00[0x10];
    unsigned char nMonsters;                // 0x10
    char _unk0x11[0x3];
    D2RegionMonsterStrc atMonsters[1];      // 0x14
    char _unk0x48[0x28C];
    int n2D4;                               // 0x2D4
};
struct D2PlayerEntryStrc
{
    UNIT* hTarget;                          // 0x00
};
struct D2SkillsTxt_inC9280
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
struct D2SkillsTxt_inCC560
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
struct D2SkillsTxt_inCC9D0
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
struct D2UnitFindArgStrc
{
    int nFlags;                             // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    UNIT* hUnit;                            // 0x10
    void* p18;                              // 0x18
    int nX;                                 // 0x20
    int nY;                                 // 0x24
    int nSize;                              // 0x28
    int n2C;                                // 0x2C
    void* ap30[5];                          // 0x30
};
struct D2UnitFindDataStrc
{
    ROOM* hRoom;                            // 0x00
    void* pfnFilter;                        // 0x08
    D2UnitFindArgStrc* pArgs;               // 0x10
    int nFound;                             // 0x18
    int nX;                                 // 0x1C
    int nY;                                 // 0x20
    int nSize;                              // 0x24
};
struct D2UnitsFoundStrc
{
    void* ap00[3];                          // 0x00

    D2UnitsFoundStrc();   // 0x000000014048CC30
    ~D2UnitsFoundStrc();   // 0x000000014048CCE0
    UNIT** begin();   // 0x000000014048D3C0
    UNIT** end();   // 0x000000014048D490
};
struct D2UnitFindStrc
{
    D2UnitsFoundStrc tUnits;                // 0x00
    D2UnitFindDataStrc tData;               // 0x18
};
struct Object_1409F7650_1
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140CC5260_1
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int _unk0x14;
    void* _unk0x18[3];
};
struct Object_140CC5260_1_inCA980
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_140CC5260_1_inCD0D0
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int _unk0x1C;
    void* _unk0x20[2];
};
struct Object_140EBA020
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EBA020_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EBA020_1
{
    char _unk0x00[0x9C];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
};
struct Object_140EBA1E0
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EBA1E0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EBA1E0_1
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
struct Object_140EBA360
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EBA360_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EBA360_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0xA];
    short anA2[1];                          // 0xA2
};
struct Object_140EBA510
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EBA510_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EBA510_1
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
struct Object_140EBA7F0
{
    Object_140EBA7F0_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EBA7F0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EBA7F0_1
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
};
struct Object_140EBA7F0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EBAAD0
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EBAAD0_1
{
    Object_140EBAAD0* p00;                  // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EBAAD0_2* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EBAAD0_2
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
struct Object_140EBB190
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x54];
};
struct Object_140EBB190_1
{
    char _unk0x00[0x8A];
    unsigned char an8A[1];                  // 0x8A
    char _unk0x8B[0x5];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x4];
    short anA8[1];                          // 0xA8
    char _unk0xAA[0x4];
    short anAE[1];                          // 0xAE
    char _unk0xB0[0x4];
    short anB4[1];                          // 0xB4
    char _unk0xB6[0x10E];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EBB190_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EBB190_3
{
    Object_140EBB190_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EBB190_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EBB730
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EBB730_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EBB730_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
};
struct Object_140EBB870
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EBB870_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EBB870_1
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
};
struct Object_140EBB870_2
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
};
struct Object_140EBBB00
{
    Object_140EBBB00_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EBBB00_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EBBB00_1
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
};
struct Object_140EBBB00_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EBC170
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EBC170_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
};
struct Object_140EBC170_2
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[6];
    Object_140EBC170_3 aA2[1];
};
struct Object_140EBC440
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EBC440_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EBC440_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
};
struct Object_140EBC580
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EBC580_1
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    unsigned short aA2[3];
    unsigned short aA8[142];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};
struct Object_140EBC580_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x1C];
    void* p30;                          // 0x30
    char _unk0x38[0x18];
    int n50;                            // 0x50
    char _unk0x54[0x10];
    int n64;                            // 0x64
    char _unk0x68[0x38];
};
struct Object_140EBCAC0
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};
struct Object_140EBCAC0_2
{
    D2AiControlStrc* p00;               // 0x00
    char _unk0x08[0x20];
    Object_140EBCAC0_3* p28;                // 0x28
};
struct Object_140EBCAC0_3
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EBCC60
{
    Object_140EBCC60_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EBCC60_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EBCC60_1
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
struct Object_140EBCC60_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EBD300
{
    Object_140EBD300_1* p00;            // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EBD300_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};
struct Object_140EBD300_2
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    unsigned short aA2[3];
    unsigned short aA8[3];
    unsigned short aAE[139];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};
struct Object_140EBD6C0
{
    Object_140EBD6C0_1* p00;            // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EBD6C0_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
};
struct Object_140EBD6C0_2
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    unsigned short aA2[3];
    unsigned short aA8[3];
    unsigned short aAE[3];
    unsigned short aB4[3];
    unsigned short aBA[133];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};
struct Object_140EBDB10
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EBDB10_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EBDB10_1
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
struct Object_140EBDE00
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0xC];
    int n24;                            // 0x24
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EBDE00_1
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    unsigned short aA2[3];
    unsigned short aA8[1];
};
struct Object_140EBDE00_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    int n18;                            // 0x18
    char _unk0x1C[0x54];
};
struct Object_140EBE220
{
    Object_140EBE220_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EBE220_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EBE220_1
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
struct Object_140EBE220_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EBE6A0
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EBE6A0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EBE6A0_1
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
};
struct Object_140EBE890
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EBE890_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EBE890_1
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
struct Object_140EBE890_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0x34];
};
struct Object_140EBEE40
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned int n20;                   // 0x20
    int n24;                            // 0x24
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EBEE40_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_140EBEE40_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    int n18;                            // 0x18
    char _unk0x1C[0x14];
    int n30;                            // 0x30
    char _unk0x34[0x3C];
};
struct Object_140EBEE40_3
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    unsigned short aA2[3];
    unsigned short aA8[1];
};
struct Object_140EBEE40_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140EBF890
{
    Object_140EBF890_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EBF890_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EBF890_1
{
    char _unk0x00[0x9C];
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
struct Object_140EBF890_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140EC1280
{
    Object_140EC1280_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EC1280_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC1280_1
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
struct Object_140EC1280_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EC17D0
{
    Object_140EC17D0_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EC17D0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC17D0_1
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
    char _unk0xAA[0x4];
    short anAE[1];                          // 0xAE
    char _unk0xB0[0x114];
    short an1C4[1];                         // 0x1C4
};
struct Object_140EC17D0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140EC1BD0
{
    Object_140EC1BD0_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EC1BD0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC1BD0_1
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
struct Object_140EC1BD0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EC2970
{
    int n00;                                // 0x00
    char _unk0x04[0x40];
    int n44;                                // 0x44
};
struct Object_140EC2A40
{
    Object_140EC2A40_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EC2A40_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC2A40_1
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
};
struct Object_140EC2A40_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EC3080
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
struct Object_140EC3080_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_140EC3080_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140EC3080_3
{
    Object_140EC3080_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EC3080* p28;                  // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC3640
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EC3640_1
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[148];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};
struct Object_140EC3810
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EC3810_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC3810_1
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
struct Object_140EC3B10
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EC3B10_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
};
struct Object_140EC3B10_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
};
struct Object_140EC3B10_1
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    unsigned short aA2[3];
    Object_140EC3B10_3 aA8[3];
    unsigned short aAE[3];
    unsigned short aB4[3];
    Object_140EC3B10_2 aBA[133];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};
struct Object_140EC4030
{
    Object_140EC4030_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EC4030_1* p28;                // 0x28
    Object_140EC4030_3* p30;                // 0x30
    unsigned char n38;                      // 0x38
};
struct Object_140EC4030_1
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
    char _unk0xAA[0x4];
    short anAE[1];                          // 0xAE
    char _unk0xB0[0x4];
    short anB4[1];                          // 0xB4
    char _unk0xB6[0x4];
    short anBA[1];                          // 0xBA
    char _unk0xBC[0x108];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EC4030_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EC4030_3
{
    char _unk0x00[0xE];
    bool b0E;                               // 0x0E
};
struct Object_140EC4530
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140EC4530_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC4530_1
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
};
struct Object_140EC4740
{
    Object_140EC4740_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EC4740_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC4740_1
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
struct Object_140EC4740_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EC48C0
{
    Object_140EC48C0_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EC48C0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC48C0_1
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
    char _unk0xAA[0x4];
    short anAE[1];                          // 0xAE
    char _unk0xB0[0x114];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EC48C0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EC4BC0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EC4BC0_1
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[151];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};
struct Object_140EC4BC0_2
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};
struct Object_140EC4D90
{
    void* p00;                          // 0x00
};
struct Object_140EC4D90_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
};
struct Object_140EC4D90_2
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
};
struct Object_140EC4DE0
{
    Object_140EC4DE0_2* p00;                // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140EC4DE0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC4DE0_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0xA];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x126];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EC4DE0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140EC50A0
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EC50A0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC50A0_1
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
struct Object_140EC50A0_2
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
};
struct Object_140EC5470
{
    Object_140EC5470_2* p00;                // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140EC5470_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC5470_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0xA];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x126];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EC5470_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140EC5730
{
    Object_140EC5730_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EC5730_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC5730_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
};
struct Object_140EC5730_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EC5970
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EC5970_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC5970_1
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
struct Object_140EC5B40
{
    Object_140EC5B40_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EC5B40_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC5B40_1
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
struct Object_140EC5B40_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140EC6040
{
    Object_140EC6040_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EC6040_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC6040_1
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
    char _unk0xAA[0x4];
    short anAE[1];                          // 0xAE
    char _unk0xB0[0x114];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EC6040_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EC6040_3
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
    char _unk0x24[0x10];
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0x34];
};
struct Object_140EC6800_1
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EC6800_inC6800
{
    Object_140EC6800_1* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140ECEF90_1_inC6800* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC71D0_1
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EC71D0_2
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x58];
};
struct Object_140EC71D0_3
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x5C];
};
struct Object_140EC71D0_inC71D0
{
    Object_140EC71D0_1* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140ECEF90_1_inC71D0* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC7DE0_1
{
    D2AiControlStrc* p00;               // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    Object_140EC7DE0_2* p28;                // 0x28
};
struct Object_140EC7DE0_2
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EC7F60
{
    Object_140EC7F60_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EC7F60_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC7F60_1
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
    char _unk0xAA[0x4];
    short anAE[1];                          // 0xAE
    char _unk0xB0[0x4];
    short anB4[1];                          // 0xB4
    char _unk0xB6[0x4];
    short anBA[1];                          // 0xBA
    char _unk0xBC[0x108];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EC7F60_2
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EC86A0
{
    Object_140EC86A0_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140EC86A0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC86A0_1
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
    char _unk0xAA[0x4];
    short anAE[1];                          // 0xAE
    char _unk0xB0[0x4];
    short anB4[1];                          // 0xB4
    char _unk0xB6[0x4];
    short anBA[1];                          // 0xBA
    char _unk0xBC[0x108];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EC86A0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EC8E20
{
    Object_140EC8E20_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EC8E20_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC8E20_1
{
    char _unk0x00[0x8A];
    unsigned char an8A[1];                  // 0x8A
    char _unk0x8B[0x5];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x4];
    short anA8[1];                          // 0xA8
    char _unk0xAA[0x4];
    short anAE[1];                          // 0xAE
    char _unk0xB0[0x114];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EC8E20_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EC9280
{
    Object_140EC9280_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EC9280_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC9280_1
{
    char _unk0x00[0x8A];
    unsigned char an8A[1];                  // 0x8A
    char _unk0x8B[0x5];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x4];
    short anA8[1];                          // 0xA8
    char _unk0xAA[0x4];
    short anAE[1];                          // 0xAE
    char _unk0xB0[0x114];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EC9280_2
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EC9850
{
    Object_140EC9850_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EC9850_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC9850_1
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
    char _unk0xAA[0x4];
    short anAE[1];                          // 0xAE
    char _unk0xB0[0x114];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EC9850_2
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EC9E10
{
    Object_140EC9E10_2* p00;                // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EC9E10_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EC9E10_1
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
    char _unk0xAA[0x4];
    short anAE[1];                          // 0xAE
    char _unk0xB0[0x114];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EC9E10_2
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140ECA2F0
{
    Object_140ECA2F0_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140ECA2F0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ECA2F0_1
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
struct Object_140ECA2F0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140ECA600
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140ECA600_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
};
struct Object_140ECA600_1
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    Object_140ECA600_2 a96[3];
    unsigned short a9C[3];
    unsigned short aA2[3];
    unsigned short aA8[3];
    unsigned short aAE[3];
    unsigned short aB4[3];
    unsigned short aBA[1];
};
struct Object_140ECA980
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140ECA980_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ECA980_1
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
struct Object_140ECA980_2
{
    UNIT* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0x8];
    int n34;                                // 0x34
    char _unk0x38[0x38];
};
struct Object_140ECAEB0
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
};
struct Object_140ECAEB0_1
{
    Object_140ECAEB0_2* p00;                // 0x00
    char _unk0x08[0x20];
    Object_140ECAEB0* p28;                  // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ECAEB0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140ECB150
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0xC];
    int n24;                            // 0x24
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140ECB150_2
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};
struct Object_140ECB150_3
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    unsigned short aA2[3];
    unsigned short aA8[3];
    unsigned short aAE[3];
    unsigned short aB4[1];
};
struct Object_140ECB150_4
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    int n34;                            // 0x34
    char _unk0x38[0x38];
};
struct Object_140ECB540
{
    Object_140ECB540_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140ECB540_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ECB540_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
};
struct Object_140ECB540_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140ECB6B0
{
    Object_140ECB6B0_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140ECB6B0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ECB6B0_1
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
    char _unk0xAA[0x4];
    short anAE[1];                          // 0xAE
    char _unk0xB0[0x4];
    short anB4[1];                          // 0xB4
    char _unk0xB6[0x4];
    short anBA[1];                          // 0xBA
    char _unk0xBC[0x108];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140ECB6B0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140ECBC40
{
    Object_140ECBC40_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140ECBC40_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ECBC40_1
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
    char _unk0xAA[0x4];
    short anAE[1];                          // 0xAE
    char _unk0xB0[0x114];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140ECBC40_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140ECBC40_3
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x54];
};
struct Object_140ECC420
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140ECC420_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ECC420_1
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
struct Object_140ECC560
{
    Object_140ECC560_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140ECC560_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ECC560_1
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
    char _unk0xAA[0x4];
    short anAE[1];                          // 0xAE
    char _unk0xB0[0x4];
    short anB4[1];                          // 0xB4
    char _unk0xB6[0x4];
    short anBA[1];                          // 0xBA
    char _unk0xBC[0x108];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140ECC560_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140ECC9D0
{
    Object_140ECC9D0_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140ECC9D0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ECC9D0_1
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
    char _unk0xAA[0x4];
    short anAE[1];                          // 0xAE
    char _unk0xB0[0x4];
    short anB4[1];                          // 0xB4
    char _unk0xB6[0x4];
    short anBA[1];                          // 0xBA
    char _unk0xBC[0x108];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140ECC9D0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140ECC9D0_3
{
    UNIT* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x4C];
};
struct Object_140ECD0D0
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140ECD0D0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ECD0D0_1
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
struct Object_140ECD2E0
{
    Object_140ECD2E0_2* p00;                // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140ECD2E0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ECD2E0_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
};
struct Object_140ECD2E0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140ECD660
{
    Object_140ECD660_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140ECD660_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ECD660_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
};
struct Object_140ECD660_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140ECD810
{
    Object_140ECD810_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140ECD810_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ECD810_1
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
struct Object_140ECD810_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    char _unk0x48[0x4];
    int n4C;                                // 0x4C
};
struct Object_140ECDA70
{
    Object_140ECDA70_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140ECDA70_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ECDA70_1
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
struct Object_140ECDA70_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    char _unk0x48[0x4];
    int n4C;                                // 0x4C
};
struct Object_140ECDCD0
{
    Object_140ECDCD0_2* p00;                // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140ECDCD0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ECDCD0_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x126];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140ECDCD0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140ECE110
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140ECE110_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ECE110_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
};
struct Object_140ECE200
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};
struct Object_140ECE200_1
{
    int n00;                            // 0x00
};
struct Object_140ECE200_3
{
    int n00;                            // 0x00
};
struct Object_140ECE290_1
{
    char _unk0x00[0x62];
    unsigned char n62;                      // 0x62
    unsigned char n63;                      // 0x63
};
struct Object_140ECE430
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
};
struct Object_140ECE4E0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140ECE4E0_1
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x10];
    int n34;                                // 0x34
};
struct Object_140ECE660
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_140ECE660_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140ECE660_2
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    int n34;                                // 0x34
    int n38;                                // 0x38
};
struct Object_140ECEB30
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x14];
    int n30;                                // 0x30
};
struct Object_140ECECA0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140ECECA0_1
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
    char _unk0x24[0x10];
    int n34;                                // 0x34
    int n38;                                // 0x38
};
struct Object_140ECEE10
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x14];
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    int n40;                                // 0x40
};
struct Object_140ECEF90
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x14];
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    int n40;                                // 0x40
    char _unk0x44[0x24];
};
struct Object_140ECEF90_1
{
    char _unk0x00[0x96];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
};
struct Object_140ECEF90_1_inC6800
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x132];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140ECEF90_1_inC71D0
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x132];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140ECF0F0
{
    int a00[1];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned short a20[1];
    unsigned short n22;                 // 0x22
    unsigned short n24;                 // 0x24
    unsigned short n26;                 // 0x26
    unsigned short n28;                 // 0x28
    unsigned short n2A;                 // 0x2A
    unsigned short n2C;                 // 0x2C
    unsigned short n2E;                 // 0x2E
};
struct Object_140ECF2D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    int n34;                            // 0x34
};
struct Object_140ECF2D0_1
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140ECF4B0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    unsigned char a18[1];
    unsigned char n19;                  // 0x19
    unsigned char n1A;                  // 0x1A
    unsigned char n1B;                  // 0x1B
    unsigned char n1C;                  // 0x1C
    unsigned char n1D;                  // 0x1D
    unsigned char n1E;                  // 0x1E
    unsigned char n1F;                  // 0x1F
};
struct Object_140ECF4B0_2
{
    char _unk0x00[0x1C4];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};
struct Object_140ECF700
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140ECF700_1
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
};
struct Object_140ECF840
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140ECF840_1
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};

extern bool g_0000000145D78350[];   // 0x0000000145D78350
extern bool g_0000000145D7839C[];   // 0x0000000145D7839C


int sub_0000000140E8FE30(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, D2AiFindStrc* pArg4);   // 0x0000000140E8FE30
// iblis: differs the caller's types
void sub_0000000140EBB190(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBB190_3* pArg3);   // 0x0000000140EBB190
void sub_0000000140EC3080(Object_140C9ED20* pArg1, UNIT* pArg2, Object_140EC3080_3* pArg3);   // 0x0000000140EC3080
void sub_0000000140EC5B40(Object_140C9ED20* pArg1, UNIT* pArg2, Object_140EC5B40* pArg3);   // 0x0000000140EC5B40
void sub_0000000140ECBC40(Object_140C9ED20* pArg1, UNIT* pArg2, Object_140ECBC40* pArg3);   // 0x0000000140ECBC40
int sub_0000000140ECE4E0(Object_140ECE4E0* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140ECE4E0_1* pArg4);   // 0x0000000140ECE4E0
int sub_0000000140ECECA0(Object_140ECECA0* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140ECECA0_1* pArg4);   // 0x0000000140ECECA0
int sub_0000000140ECF840(Object_140ECF840* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140ECF840_1* pArg4);   // 0x0000000140ECF840

static void sub_0000000140ECE200(D2GameStrc* pArg1, void* pArg2, Object_140ECE200_1* pArg3);
static void sub_0000000140ECE290(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6);
static bool sub_0000000140ECE3C0(void* pArg1, void* pArg2, unsigned int nArg3);


// 0x0000000140EB9DE0
UNIT* AITHINK_PickNearbyPlayer(D2GameStrc* ptGame, UNIT* hUnit)
{
    UNIT* hChosen = nullptr;
    int nBestScore = -1;
    D2PlayerEntryStrc** pptEntrys = sub_0000000140E80040(ptGame);
    D2PlayerEntryStrc* ptEntry = *pptEntrys;
    int nUnitX = UnitGetGameX(hUnit);
    int nUnitY = UnitGetGameY(hUnit);
    int nLevelId = RoomGetLevelID((ROOM*)(UnitGetRoom(hUnit)));
    for (int i = 0; i < 8; ++i)
    {
        if (ptEntry)
        {
            UNIT* hTarget = ptEntry->hTarget;
            if (RoomGetLevelID((ROOM*)(UnitGetRoom(hTarget))) == nLevelId && !UnitIsDead(hTarget) && ((unsigned int(*)(UNIT*, int, int))sub_0000000140E904D0)(hTarget, nUnitX, nUnitY) < 1020)
            {
#line 5457 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp"
                D2_ASSERT(UnitGetType(hTarget) == UNIT_PLAYER);
                int anWeights[8] = { 35, 40, 30, 15, 0, 20, 10, 25 };
#line 5469 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp"
                int nScore = anWeights[(unsigned int)UnitGetClassEx(hTarget, __FILE__, __LINE__)];
                D2SeedStrc* pSeed = UNITS_GetSeed(hUnit);
                nScore += sub_0000000140491090(pSeed, 20);
                if (nScore > nBestScore)
                    hChosen = hTarget;
            }
        }
        ++pptEntrys;
        ptEntry = *pptEntrys;
    }
    return hChosen;
}

// 0x0000000140EBA020
void sub_0000000140EBA020(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBA020* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EBA020_1* pLocal4 = pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    if (nLocal1 != 0)
    {
        if (sub_0000000140491090(pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5])
        {
            if (sub_0000000140491090(pLocal3, 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal5])
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
            else
                sub_0000000140CC9740(pArg1, pArg2, 5, pLocal2);
            return;
        }
        if (sub_0000000140491090(pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5])
            sub_0000000140CC84A0(pArg1, pArg2, pLocal2, 4, 0);
        else
            sub_0000000140CC9980(pArg1, pArg2, 15);
        return;
    }
    int nLocal6 = sub_00000001409F8B50(pArg2);
    if (nLocal6 < 40)
        nLocal6 = 40;
    if (nLocal6 > 100)
        nLocal6 = 100;
    sub_0000000140CC9B00(pArg2, 0, 100 - nLocal6, 0);
    sub_0000000140CC8BA0(pArg1, pArg2, pLocal2, 7);
}

// 0x0000000140EBA1E0
void sub_0000000140EBA1E0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBA1E0* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EBA1E0_1* pLocal4 = pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    if (nLocal1 != 0)
    {
        if (sub_0000000140491090(pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5])
        {
            if (sub_0000000140491090(pLocal3, 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal5])
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
            else
                sub_0000000140CC9740(pArg1, pArg2, 5, pLocal2);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal4->an96[(unsigned long long)(unsigned int)nLocal5]);
        return;
    }
    if (sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal2, 7);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal4->an96[(unsigned long long)(unsigned int)nLocal5]);
}

// 0x0000000140EBA360
void sub_0000000140EBA360(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBA360* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EBA360_1* pLocal5 = pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    if (nLocal2 != 0)
    {
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal6])
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
        else
            sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
        return;
    }
    int nLocal7 = 0;
    int nLocal8 = pLocal5->an96[(unsigned long long)(unsigned int)nLocal6];
    int nLocal9 = pLocal5->an90[(unsigned long long)(unsigned int)nLocal6];
    if (AIUTIL_IsGettingHit(pArg2))
        nLocal7 = 1;
    else if (nLocal1 < nLocal8 && sub_0000000140491090(pLocal4, 100) < nLocal9)
        nLocal7 = 1;
    else if (RoomGetLevelID(UnitGetRoom(pArg2)) == 17)
        nLocal7 = 1;
    if (nLocal7 != 0)
    {
        sub_0000000140CC9B00(pArg2, 0, 100, 0);
        sub_0000000140CC8CD0(pArg1, pArg2, pLocal3);
        return;
    }
    sub_0000000140CC8570(pArg1, pArg2, 3);
}

// 0x0000000140EBA510
void sub_0000000140EBA510(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBA510* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EBA510_1* pLocal5 = pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    if (nLocal2 == 0 && AIUTIL_IsGettingHit(pArg2))
    {
        sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
        return;
    }
    void* pLocal7;
    int nLocal8;
    if (sub_0000000140E90640(pArg2) >= pLocal5->an90[(unsigned long long)(unsigned int)nLocal6])
    {
        if (nLocal2 != 0)
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            return;
        }
        if (nLocal1 < 15)
        {
            pLocal7 = AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, (int*)(&nLocal1), (int*)(&nLocal8));
            if (pLocal7 && sub_0000000140491090(pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal6])
            {
                sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
                return;
            }
        }
        sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
        return;
    }
    if (nLocal1 < 3)
    {
        sub_0000000140CC9B00(pArg2, 0, 50, 0);
        if (sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 5, 1))
            return;
        sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
        return;
    }
    if (nLocal1 > 15)
    {
        sub_0000000140CC8B30(pArg1, pArg2, pLocal3, 6);
        return;
    }
    pLocal7 = AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, (int*)(&nLocal1), (int*)(&nLocal8));
    if (pLocal7 && sub_0000000140491090(pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
        return;
    }
    if (sub_0000000140491090(pLocal4, 100) >= pLocal5->an96[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 3, 0);
}

// 0x0000000140EBA7F0
void sub_0000000140EBA7F0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBA7F0* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EBA7F0_1* pLocal5 = pArg3->p28;
    Object_140EBA7F0_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    if (pLocal6->n44 == 1 && nLocal2 != 0)
    {
        pLocal6->n44 = 0;
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
        return;
    }
    pLocal6->n44 = 0;
    if (nLocal2 != 0)
    {
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            return;
        }
        sub_0000000140CC9B00(pArg2, 0, pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7], 0);
        if (!sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 4, 1))
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
        return;
    }
    if (sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7])
    {
        sub_0000000140CC9B00(pArg2, 0, pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7], (unsigned char)nLocal1);
        pLocal6->n44 = 1;
        sub_0000000140CC8380(pArg1, pArg2, pLocal3, 0);
        return;
    }
    if (nLocal1 > 3)
    {
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC9B00(pArg2, 0, -50, 0);
            sub_0000000140CC8570(pArg1, pArg2, 4);
            return;
        }
        sub_0000000140CC9B00(pArg2, 0, 0, 0);
        sub_0000000140CC8570(pArg1, pArg2, 3);
        return;
    }
    sub_0000000140CC9B00(pArg2, 0, pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7], 0);
    if (!sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 4, 1))
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
}

// 0x0000000140EBAAD0
void sub_0000000140EBAAD0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBAAD0_1* pArg3)
{
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg2);
    Object_140EBAAD0* pLocal2 = pArg3->p00;
    unsigned int nLocal3 = UnitGetMode((UNIT const*)pArg2);
    if (nLocal3 == 0 || nLocal3 == 12)
        return;
    EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
    ROOM* pLocal4 = UnitGetRoom(pArg2);
    if (!pLocal4)
        return;
    int nLocal5 = UnitGetGameX(pArg2);
    int nLocal6 = UnitGetGameY(pArg2);
    void** pLocal7;
    int nLocal8;
    RoomGetClientRooms(pLocal4, (ROOM***)(&pLocal7), &nLocal8);
    while (nLocal8 != 0)
    {
        int* pLocal9 = (int*)sub_000000014090E1C0(*pLocal7);
        for (int nLocal10 = 0; nLocal10 < 4; ++nLocal10)
        {
            UNIT* pLocal11 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 1, *pLocal9);
            if (pLocal11 && !UnitGetMode((UNIT const*)pLocal11) && (unsigned int)sub_0000000140E904D0(pLocal11, nLocal5, nLocal6) < 15)
            {
                pLocal2->n44 = 1;
                sub_0000000140CC5640(pArg1, pArg2);
                sub_0000000140CC9B00(pArg2, 0, 50, 0);
                if (sub_0000000140CC88D0(pArg1, pArg2, pArg3->p10, 12, 1))
                {
                    if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 20) < 1)
                        SUNIT_AttachSound(pArg2, 18, nullptr);
                    return;
                }
                nLocal8 = 1;
                break;
            }
            ++pLocal9;
        }
        ++pLocal7;
        --nLocal8;
    }
    if (nLocal3 != 1)
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    int nLocal12 = pArg3->n20;
    int nLocal13 = pArg3->n24;
    UNIT* pLocal14 = pArg3->p10;
    Object_140EBAAD0_2* pLocal15 = pArg3->p28;
    unsigned char nLocal16 = pArg3->n38;
    D2AiCmdStrc* pLocal17 = (D2AiCmdStrc*)sub_0000000140CC5540(pArg2);
    if (!pLocal17)
    {
        if (nLocal13 == 0 && AIUTIL_IsGettingHit(pArg2))
        {
            sub_0000000140CC8380(pArg1, pArg2, pLocal14, 0);
            return;
        }
        if (nLocal12 < 15 && (void*)AIGENERAL_GetMinionOwner(pArg2) == (void*)pArg2 && sub_0000000140491090(pLocal1, 100) < pLocal15->an90[(unsigned long long)(unsigned int)nLocal16])
        {
            Object_140CC5260_1 tLocal18;
            tLocal18.n10 = 1;
            sub_0000000140CC5260(pArg1, pArg2, &tLocal18);
            sub_0000000140CC5110(pArg1, pArg2, (Object_140CC5110_1*)(&tLocal18));
            sub_0000000140CC9740(pArg1, pArg2, 9, pLocal14);
            return;
        }
        if (nLocal13 != 0)
        {
            if (pLocal2->n44 != 0 || sub_0000000140491090(pLocal1, 100) < pLocal15->an9C[(unsigned long long)(unsigned int)nLocal16])
            {
                pLocal2->n44 = 0;
                if (sub_0000000140491090(pLocal1, 100) < pLocal15->anA2[(unsigned long long)(unsigned int)nLocal16])
                    sub_0000000140CC9740(pArg1, pArg2, 4, pLocal14);
                else
                    sub_0000000140CC9740(pArg1, pArg2, 5, pLocal14);
                return;
            }
            if (sub_0000000140491090(pLocal1, 100) < 30)
                sub_0000000140CC9740(pArg1, pArg2, 9, pLocal14);
            else
                sub_0000000140CC9980(pArg1, pArg2, 10);
            return;
        }
        if (nLocal12 > pLocal15->an96[(unsigned long long)(unsigned int)nLocal16])
        {
            if (sub_0000000140491090(pLocal1, 100) < 30)
                sub_0000000140CC8570(pArg1, pArg2, 3);
            else
                sub_0000000140CC9980(pArg1, pArg2, 10);
            return;
        }
        sub_0000000140CC8380(pArg1, pArg2, pLocal14, 7);
        return;
    }
    if (pLocal17->eCmd == 1)
    {
        if (nLocal13 != 0)
        {
            if (sub_0000000140491090(pLocal1, 100) < pLocal15->an9C[(unsigned long long)(unsigned int)nLocal16])
            {
                if (sub_0000000140491090(pLocal1, 100) < pLocal15->anA2[(unsigned long long)(unsigned int)nLocal16])
                    sub_0000000140CC9740(pArg1, pArg2, 4, pLocal14);
                else
                    sub_0000000140CC9740(pArg1, pArg2, 5, pLocal14);
                return;
            }
            sub_0000000140CC9980(pArg1, pArg2, 5);
            return;
        }
        if (sub_0000000140CC8380(pArg1, pArg2, pLocal14, 0))
            return;
        sub_0000000140CC5640(pArg1, pArg2);
        return;
    }
    sub_0000000140CC5640(pArg1, pArg2);
    sub_0000000140CC9980(pArg1, pArg2, 10);
}

// 0x0000000140EBB190
void sub_0000000140EBB190(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBB190_3* pArg3)
{
    Object_140EBB190 tLocal1;
    UNIT* pLocal2;
    int nLocal3;
    int nLocal4;
    D2SeedStrc* pLocal7;
    UNIT* pLocal8;
    Object_140EBB190_1* pLocal9;
    Object_140EBB190_2* pLocal10;
    unsigned char nLocal11;
    int nLocal12 = pArg3->n20;
    nLocal4 = pArg3->n24;
    pLocal8 = pArg3->p10;
    pLocal7 = UNITS_GetSeed(pArg2);
    pLocal9 = pArg3->p28;
    pLocal10 = pArg3->p00;
    nLocal11 = pArg3->n38;
    if (pLocal10->n44 == 0)
    {
        SKILLS_GetPassiveState(pArg2, 90, 0);
        SKILLS_GetPassiveState(pArg2, 91, 0);
        pLocal10->n48 = 0;
    }
    ++pLocal10->n44;
    if (pLocal10->n44 == pLocal9->anA8[(unsigned long long)(unsigned int)nLocal11])
    {
        switch (pLocal9->anAE[(unsigned long long)(unsigned int)nLocal11])
        {
        case 1:
                UNITS_SetOverlay(pArg2, (int)150, 0);
            break;
        default:
            UNITS_SetOverlay(pArg2, (int)46, 0);
            break;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal9->an8A[(unsigned long long)(unsigned int)nLocal11] + 1);
        return;
    }
    else if (pLocal10->n44 > pLocal9->anA8[(unsigned long long)(unsigned int)nLocal11])
    {
        switch (pLocal9->anAE[(unsigned long long)(unsigned int)nLocal11])
        {
        case 1:
                SKILLS_GetPassiveState(pArg2, 90, 1);
            break;
        default:
            SKILLS_GetPassiveState(pArg2, 91, 1);
            break;
        }
        pLocal10->n48 = 1;
    }
    if (pLocal10->n4C < 7 && sub_0000000140E90640(pArg2) < pLocal9->an90[(unsigned long long)(unsigned int)nLocal11])
    {
        tLocal1.p00 = 0;
        tLocal1.n18 = 0x7FFFFFFF;
        AIUTIL_FindTargetWithCallback(pArg1, pArg2, (D2AiSearchStrc*)(&tLocal1), (void*)((int(*)(void*, void*, void*, void*))sub_0000000140ECE430), 1);
        pLocal2 = tLocal1.p00;
        if (pLocal2)
        {
            sub_0000000140CC8380(pArg1, pArg2, pLocal2, 0);
            return;
        }
        ++pLocal10->n4C;
    }
    if (nLocal12 > 4 && pLocal10->n48 == 0 && sub_0000000140491090(pLocal7, 100) < pLocal9->an96[(unsigned long long)(unsigned int)nLocal11])
    {
        sub_0000000140CC84A0(pArg1, pArg2, pLocal8, 0, 0);
        return;
    }
    if (nLocal4 != 0)
    {
        if (pLocal10->n48 == 1 && pLocal9->an1C4[0] >= 0)
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal9->an1D4[0], pLocal9->an1C4[0], pLocal8, 0, 0, 0);
            pLocal10->n44 = 0;
            pLocal10->n48 = 0;
            return;
        }
        if (sub_0000000140491090(pLocal7, 100) < pLocal9->an9C[(unsigned long long)(unsigned int)nLocal11])
        {
            if (sub_0000000140491090(pLocal7, 100) < pLocal9->anB4[(unsigned long long)(unsigned int)nLocal11])
                sub_0000000140CC9740(pArg1, pArg2, 5, pLocal8);
            else
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal8);
            return;
        }
    }
    else if (pLocal10->n48 != 0 || sub_0000000140491090(pLocal7, 100) < pLocal9->anA2[(unsigned long long)(unsigned int)nLocal11])
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal8, 0);
        return;
    }
    nLocal3 = 24 - pLocal9->anA8[(unsigned long long)(unsigned int)nLocal11] < 6 ? 6 : 24 - pLocal9->anA8[(unsigned long long)(unsigned int)nLocal11];
    if (pLocal10->n44 > pLocal9->anA8[(unsigned long long)(unsigned int)nLocal11] + nLocal3)
    {
        pLocal10->n44 = 0;
        pLocal10->n48 = 0;
    }
    sub_0000000140CC9980(pArg1, pArg2, 15);
}

// 0x0000000140EBB730
void sub_0000000140EBB730(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBB730* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EBB730_1* pLocal4 = pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    if (nLocal1 != 0)
    {
        if (sub_0000000140491090(pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5])
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal4->an96[(unsigned long long)(unsigned int)nLocal5]);
        return;
    }
    if (sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_0000000140CC8C20(pArg1, pArg2, pLocal2, 12, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal4->an96[(unsigned long long)(unsigned int)nLocal5]);
}

// 0x0000000140EBB870
void sub_0000000140EBB870(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBB870* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EBB870_1* pLocal5 = pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    Object_140EBB870_2 tLocal7;
    MONSTER_GetPlayerCountBonus(pArg1, &tLocal7, UnitGetRoom(pArg2), pArg2);
    int nLocal8 = 20 - tLocal7.n0C * 3;
    if (nLocal1 > nLocal8)
    {
        sub_0000000140CC9B00(pArg2, 13, pLocal5->anA2[(unsigned long long)(unsigned int)nLocal6], 0);
        sub_0000000140CC8D30(pArg1, pArg2, pLocal3, 3);
        return;
    }
    if (nLocal2 != 0)
    {
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal6])
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal5->an96[(unsigned long long)(unsigned int)nLocal6]);
        return;
    }
    if (sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal6])
    {
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->anA8[(unsigned long long)(unsigned int)nLocal6])
        {
            sub_0000000140CC9B00(pArg2, 13, pLocal5->anA2[(unsigned long long)(unsigned int)nLocal6], 0);
            sub_0000000140CC8D30(pArg1, pArg2, pLocal3, 3);
        }
        else
            sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal5->an96[(unsigned long long)(unsigned int)nLocal6]);
}

// 0x0000000140EBBB00
void sub_0000000140EBBB00(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBBB00* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EBBB00_1* pLocal5 = pArg3->p28;
    Object_140EBBB00_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    int nLocal8 = sub_00000001409F8B50(pArg2);
    int nLocal9 = 0;
    if (pLocal5->n68 > 0)
        nLocal9 = pLocal5->n6A * 100 / pLocal5->n68;
    if (nLocal9 < 100)
        nLocal9 = 0;
    else
        nLocal9 -= 100;
    if (nLocal9 > 120)
        nLocal9 = 120;
    if (pLocal6->n44 != 0)
    {
        pLocal6->n48 = 0;
        --pLocal6->n44;
        if (pLocal6->n44 == 0 || nLocal8 > 75)
        {
            int nLocal10 = StatsGetCurrentStat(pArg2, 74, 0);
            STATLIST_SetUnitStat(pArg2, 74, nLocal10 - pLocal6->n4C, 0);
        }
        if (nLocal2 == 0 && nLocal8 > 75)
        {
            pLocal6->n44 = 0;
            sub_0000000140CC9B00(pArg2, 13, nLocal9, 0);
            sub_0000000140CC8BA0(pArg1, pArg2, pLocal3, 7);
            return;
        }
        if (nLocal2 != 0 && sub_0000000140491090(pLocal4, 100) < 33)
        {
            if (sub_0000000140491090(pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            else
                sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
            return;
        }
        if (nLocal1 < 24 || AIUTIL_IsGettingHit(pArg2))
        {
            sub_0000000140CC9B00(pArg2, 2, nLocal9, 0);
            if (!sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 15, 1))
            {
                if (nLocal2 != 0)
                {
                    if (sub_0000000140491090(pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
                        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
                    else
                        sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
                }
                else
                    sub_0000000140CC8570(pArg1, pArg2, 5);
            }
            return;
        }
        if (sub_0000000140491090(pLocal4, 100) < 33)
            sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 4, 0);
        sub_0000000140CC9980(pArg1, pArg2, 20);
        return;
    }
    if (nLocal2 == 0)
    {
        sub_0000000140CC8BA0(pArg1, pArg2, pLocal3, 7);
        return;
    }
    if (AIUTIL_IsGettingHit(pArg2))
    {
        if (nLocal8 < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7] && sub_0000000140491090(pLocal4, 100) < 50)
        {
            pLocal6->n44 = sub_0000000140491090(pLocal4, 5) + 2;
            int nLocal11 = StatsGetCurrentStat(pArg2, 74, 0);
            if (nLocal11 != 0)
            {
                pLocal6->n4C = nLocal11 * pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7] / 8;
                STATLIST_SetUnitStat(pArg2, 74, nLocal11 + pLocal6->n4C, 0);
            }
            else
                pLocal6->n4C = 0;
            sub_0000000140CC9B00(pArg2, 2, nLocal9, 0);
            sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 15, 0);
            return;
        }
        if (pLocal6->n48 != 0 && sub_0000000140491090(pLocal4, 100) < 20)
        {
            sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 3, 0);
            pLocal6->n48 = 0;
            return;
        }
    }
    if (pLocal6->n48 == 0 || sub_0000000140491090(pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7])
    {
        pLocal6->n48 = 1;
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
        else
            sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
        return;
    }
    if (sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
    {
        sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 3, 0);
        pLocal6->n48 = 0;
    }
    sub_0000000140CC9980(pArg1, pArg2, 15);
}

// 0x0000000140EBC170
void sub_0000000140EBC170(void* pArg1, void* pArg2, Object_140EBC170* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    void* pLocal3 = pArg3->p10;
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140EBC170_2* pLocal5 = (Object_140EBC170_2*)pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    D2AiCmdStrc* pLocal7 = (D2AiCmdStrc*)sub_0000000140CC5540((UNIT*)pArg2);
    if (pLocal7)
    {
#line 1071 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp"
        D2_ASSERT_TEXT(pLocal7->eCmd == 1, "ptCmd->eCmd == CMD_ATTACK");
        void* pLocal8 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), pLocal7->nX, pLocal7->nY);
        if (pLocal8)
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 5, (UNIT*)pLocal3);
            sub_0000000140CC5640((D2GameStrc*)pArg1, (UNIT*)pArg2);
            return;
        }
        sub_0000000140CC5640((D2GameStrc*)pArg1, (UNIT*)pArg2);
    }
    if (nLocal2)
    {
        sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal3);
        return;
    }
    if (AIUTIL_IsGettingHit((UNIT*)pArg2))
    {
        sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 5, (UNIT*)pLocal3);
        return;
    }
    if (nLocal1 < (short)pLocal5->a90[nLocal6])
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a96[nLocal6])
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 5, (UNIT*)pLocal3);
            return;
        }
        if (sub_0000000140CC88D0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal3, pLocal5->aA2[nLocal6].n00, 1))
        {
            return;
        }
        if (nLocal1 < 4)
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 5, (UNIT*)pLocal3);
            return;
        }
    }
    sub_0000000140CC8570((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)(*(unsigned short*)((char*)pLocal5 + (unsigned long long)(unsigned int)nLocal6 * 2 + 162)) < 3 ? (unsigned char)3 : pLocal5->aA2[nLocal6].n00);
}

// 0x0000000140EBC440
void sub_0000000140EBC440(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBC440* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EBC440_1* pLocal4 = pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    if (nLocal1 != 0)
    {
        if (sub_0000000140491090(pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5])
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal4->an96[(unsigned long long)(unsigned int)nLocal5]);
        return;
    }
    if (sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal2, 7);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal4->an96[(unsigned long long)(unsigned int)nLocal5]);
}

// 0x0000000140EBC580
void sub_0000000140EBC580(void* pArg1, void* pArg2, Object_140EBC580* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    void* pLocal3 = pArg3->p10;
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140EBC580_1* pLocal5 = (Object_140EBC580_1*)pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    if (nLocal2 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a9C[(unsigned int)nLocal6])
    {
        sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal3);
        return;
    }
    Object_140EBC580_2 tLocal7;
    tLocal7.p30 = 0;
    tLocal7.n50 = (short)pLocal5->aA2[(unsigned int)nLocal6] * (short)pLocal5->aA2[(unsigned int)nLocal6];
    tLocal7.n64 = 0;
    if (sub_00000001409F8CE0((UNIT*)pArg2))
    {
        sub_0000000140ECE290((D2GameStrc*)pArg1, (UNIT*)pArg2, pArg3, &tLocal7.p30, (void*)sub_0000000140ECE4E0, 1);
    }
    else
    {
        if (MonsterUniqueTestFlag((UNIT*)pArg2, 8) && !MonsterUniqueTestFlag((UNIT*)pArg2, 4))
        {
            AIUTIL_FindTargetWithCallback((D2GameStrc*)pArg1, pArg2, (D2AiSearchStrc*)(&tLocal7.p30), (void*)sub_0000000140ECE4E0, 1);
        }
        else
        {
            AIUTIL_FindTargetWithCallback((D2GameStrc*)pArg1, pArg2, (D2AiSearchStrc*)(&tLocal7.p30), 0, 8);
        }
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a90[(unsigned int)nLocal6])
    {
        tLocal7.n10 = 1;
        sub_0000000140CC5260((D2GameStrc*)pArg1, (UNIT*)pArg2, (Object_140CC5260_1*)(&tLocal7));
    }
    int nLocal8 = tLocal7.n64;
    void* pLocal9 = tLocal7.p30;
    if (pLocal9 && nLocal8 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a90[(unsigned int)nLocal6] && sub_0000000140EB2420((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal5->a1C4[0], (UNIT*)pLocal9, 0, 0))
    {
        sub_0000000140CC9800((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal5->a1C4[0], pLocal9, 0, 0);
        return;
    }
    if (pLocal3 && nLocal1 < (short)pLocal5->aA8[(unsigned int)nLocal6] && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a96[(unsigned int)nLocal6])
    {
        sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->a1D4[1], (short)pLocal5->a1C4[1], (UNIT*)pLocal3, 0, 0, 0);
        return;
    }
    void* pLocal10 = AIUTIL_SelectAiTargetWithCollisionCheck((D2GameStrc*)pArg1, (UNIT*)pArg2, (int*)(&nLocal1), 0);
    if (pLocal10 && nLocal1 < (short)pLocal5->aA8[(unsigned int)nLocal6] && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a96[(unsigned int)nLocal6])
    {
        sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->a1D4[1], (short)pLocal5->a1C4[1], (UNIT*)pLocal10, 0, 0, 0);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a9C[(unsigned int)nLocal6])
    {
        sub_0000000140CC84A0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal3, 3, 0);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 10);
}

// 0x0000000140EBCAC0
void sub_0000000140EBCAC0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBCAC0_2* pArg3)
{
    Object_140EBCAC0* pLocal1 = (Object_140EBCAC0*)sub_0000000140CC51D0(pArg1, pArg2, 10, 0);
    D2AiControlStrc* pLocal2 = pArg3->p00;
    Object_140EBCAC0_3* pLocal3 = pArg3->p28;
    if (pLocal1->n1C && pLocal3->an1C4[0] >= 0)
    {
        UNIT* pLocal4 = SUNIT_GetTargetUnit(pArg1, pArg2);
        int nLocal5 = pLocal3->an1C4[0];
        unsigned char nLocal6 = pLocal3->an1D4[0];
        sub_0000000140CC7D20(pArg1, pArg2, nLocal6, nLocal5, pLocal4, 0, 0, 0);
        sub_0000000140CC9A30(pArg1, pArg2, 30);
        pLocal1->n1C = 0;
        return;
    }
    int nLocal7 = pLocal2->nParam2;
    sub_0000000140CC00A0((Object_140CC00A0_1*)pArg1, pArg2, (D2AiControlStrc*)(pArg3->p00), pLocal2->n00);
    pLocal2->nParam2 = nLocal7;
    sub_0000000140CC9A30(pArg1, pArg2, 1);
}

// 0x0000000140EBCC60
void sub_0000000140EBCC60(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBCC60* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EBCC60_1* pLocal4 = pArg3->p28;
    Object_140EBCC60_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    int nLocal7;
    UNIT* pLocal8 = (UNIT*)AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, (int*)(&nLocal7), nullptr);
    if (pLocal5->n44 < 3 && !pLocal2 && (!pLocal8 || nLocal7 > 10) && pArg1->nFrame > pLocal5->n48 && pLocal4->an1C4[1] >= 0)
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[1], pLocal4->an1C4[1], pLocal2, 0, 0, 0);
        sub_0000000140CC9A30(pArg1, pArg2, 30);
        pLocal5->n48 = pLocal4->anA8[(unsigned long long)(unsigned int)nLocal6] + pArg1->nFrame;
        pLocal5->n44 = 3;
        return;
    }
    if ((pLocal2 || pLocal8 && nLocal7 < 16) && pLocal5->n44 == 3 && pArg1->nFrame > pLocal5->n48 && pLocal4->an1C4[0] >= 0)
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], pLocal2, 0, 0, 0);
        sub_0000000140CC9A30(pArg1, pArg2, 25);
        pLocal5->n48 = pLocal4->anA8[(unsigned long long)(unsigned int)nLocal6] + pArg1->nFrame;
        pLocal5->n44 = 1;
        return;
    }
    if (pLocal5->n44 == 3)
    {
        sub_0000000140CC9A30(pArg1, pArg2, 20);
        return;
    }
    if (sub_0000000140E90640(pArg2) < 25 && pLocal4->an1C4[1] >= 0 && nLocal7 < 7 && pArg1->nFrame > pLocal5->n48 && sub_0000000140491090(pLocal3, 100) < 20)
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[1], pLocal4->an1C4[1], pLocal2, 0, 0, 0);
        sub_0000000140CC9A30(pArg1, pArg2, 30);
        pLocal5->n48 = pLocal4->anA8[(unsigned long long)(unsigned int)nLocal6] + pArg1->nFrame;
        pLocal5->n44 = 3;
        return;
    }
    if (nLocal1 != 0 && sub_0000000140491090(pLocal3, 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
        return;
    }
    else if (pLocal8 && nLocal7 < 15 && sub_0000000140491090(pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC9740(pArg1, pArg2, 5, pLocal8);
        return;
    }
    else if (sub_0000000140491090(pLocal3, 100) < 20)
    {
        sub_0000000140CC84A0(pArg1, pArg2, pLocal2, 6, 0);
        return;
    }
    if (pLocal5->n4C < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6] && sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal6])
    {
        if (pLocal5->n44 == 2 && pLocal4->an1C4[2] >= 0)
        {
            ++pLocal5->n4C;
            pLocal5->n44 = 1;
            sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[2], pLocal4->an1C4[2], pLocal2, 0, 0, 0);
            sub_0000000140CC9A30(pArg1, pArg2, 20);
            return;
        }
        sub_0000000140CC84A0(pArg1, pArg2, pLocal2, 6, 0);
        pLocal5->n44 = 2;
        return;
    }
    sub_0000000140CC9A30(pArg1, pArg2, 12);
}

// 0x0000000140EBD300
void sub_0000000140EBD300(void* pArg1, void* pArg2, Object_140EBD300* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    void* pLocal3 = pArg3->p10;
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140EBD300_2* pLocal5 = (Object_140EBD300_2*)pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    if (pArg3->p00->n44)
    {
        switch ((short)pLocal5->aAE[nLocal6])
        {
        case 0:
            break;
        case 2:
            SKILLS_GetPassiveState((UNIT*)pArg2, 91, 0);
            break;
        default:
            SKILLS_GetPassiveState((UNIT*)pArg2, 90, 0);
        }
    }
    if (nLocal2)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a9C[nLocal6])
        {
            if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->aA2[nLocal6])
            {
                sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal3);
            }
            else
            {
                sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 5, (UNIT*)pLocal3);
            }
            return;
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal5->aA8[nLocal6]);
        return;
    }
    if ((short)pLocal5->a1C4[0] >= 0 && nLocal1 < (short)pLocal5->a96[nLocal6] && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a90[nLocal6])
    {
        int nLocal7 = UnitGetGameY((UNIT*)pLocal3);
        int nLocal8 = UnitGetGameX((UNIT*)pLocal3);
        int nLocal9 = (short)pLocal5->a1C4[0];
        if (sub_0000000140EB2420((D2GameStrc*)pArg1, (UNIT*)pArg2, nLocal9, (UNIT*)pLocal3, nLocal8, nLocal7))
        {
            sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->a1D4[0], (short)pLocal5->a1C4[0], (UNIT*)pLocal3, 0, 0, 0);
            switch ((short)pLocal5->aAE[nLocal6])
            {
            case 0:
                break;
            case 2:
                SKILLS_GetPassiveState((UNIT*)pArg2, 91, 1);
                break;
            default:
                SKILLS_GetPassiveState((UNIT*)pArg2, 90, 1);
            }
            pArg3->p00->n44 = 1;
            return;
        }
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 50)
    {
        sub_0000000140CC8380((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal3, 7);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal5->aA8[nLocal6]);
}

// 0x0000000140EBD6C0
void sub_0000000140EBD6C0(D2GameStrc* pArg1, void* pArg2, Object_140EBD6C0* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    void* pLocal3 = pArg3->p10;
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140EBD6C0_2* pLocal5 = (Object_140EBD6C0_2*)pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    if (pArg3->p00->n44)
    {
        switch ((short)pLocal5->aAE[nLocal6])
        {
        case 0:
            break;
        case 2:
            SKILLS_GetPassiveState((UNIT*)pArg2, 91, 0);
            break;
        default:
            SKILLS_GetPassiveState((UNIT*)pArg2, 90, 0);
        }
    }
    if (nLocal2)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a9C[nLocal6])
        {
            sub_0000000140CC9740(pArg1, (UNIT*)pArg2, 5, (UNIT*)pLocal3);
            return;
        }
        sub_0000000140CC9980(pArg1, (UNIT*)pArg2, (short)pLocal5->aA8[nLocal6]);
        return;
    }
    if (nLocal1 < (short)pLocal5->aB4[nLocal6] && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->aA2[nLocal6])
    {
        if (pArg3->p00->n48 < pArg1->nFrame)
        {
            sub_0000000140CC9740(pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal3);
            pArg3->p00->n48 = (short)pLocal5->aBA[nLocal6] + pArg1->nFrame;
        }
        else
        {
            sub_0000000140CC9980(pArg1, (UNIT*)pArg2, (short)pLocal5->aA8[nLocal6]);
        }
        return;
    }
    if ((short)pLocal5->a1C4[0] >= 0 && nLocal1 < (short)pLocal5->a96[nLocal6] && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a90[nLocal6])
    {
        int nLocal7 = UnitGetGameY((UNIT*)pLocal3);
        int nLocal8 = UnitGetGameX((UNIT*)pLocal3);
        int nLocal9 = (short)pLocal5->a1C4[0];
        if (sub_0000000140EB2420(pArg1, (UNIT*)pArg2, nLocal9, (UNIT*)pLocal3, nLocal8, nLocal7))
        {
            sub_0000000140CC7D20(pArg1, (UNIT*)pArg2, pLocal5->a1D4[0], (short)pLocal5->a1C4[0], (UNIT*)pLocal3, 0, 0, 0);
            switch ((short)pLocal5->aAE[nLocal6])
            {
            case 0:
                break;
            case 2:
                SKILLS_GetPassiveState((UNIT*)pArg2, 91, 1);
                break;
            default:
                SKILLS_GetPassiveState((UNIT*)pArg2, 90, 1);
            }
            pArg3->p00->n44 = 1;
            return;
        }
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 50)
    {
        sub_0000000140CC8380(pArg1, (UNIT*)pArg2, (UNIT*)pLocal3, 7);
        return;
    }
    sub_0000000140CC9980(pArg1, (UNIT*)pArg2, (short)pLocal5->aA8[nLocal6]);
}

// 0x0000000140EBDB10
void sub_0000000140EBDB10(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBDB10* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EBDB10_1* pLocal5 = pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    if (pLocal5->an1C4[0] >= 0 && nLocal1 < 5 && sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal6] && sub_0000000140EB2420(pArg1, pArg2, pLocal5->an1C4[0], pLocal3, 0, 0))
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, 0, 0, 0);
        return;
    }
    if (nLocal2 != 0)
    {
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal6])
        {
            sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    if (nLocal1 > 10)
    {
        sub_0000000140CC9B00(pArg2, 0, 75, 0);
        D2GAME_AICORE_WalkToOwner(pArg1, pArg2, pLocal3, 5, 0);
        return;
    }
    if (sub_0000000140491090(pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
        return;
    }
    if (sub_0000000140491090(pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 4, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 10);
}

// 0x0000000140EBDE00
void sub_0000000140EBDE00(void* pArg1, void* pArg2, Object_140EBDE00* pArg3)
{
    int nLocal1 = pArg3->n24;
    void* pLocal2 = pArg3->p10;
    void* pLocal3 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140EBDE00_1* pLocal4 = (Object_140EBDE00_1*)pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    if (nLocal1)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->a96[nLocal5])
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal2);
            return;
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal4->aA2[nLocal5]);
        return;
    }
    if (!nLocal1 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->a90[nLocal5])
    {
        sub_0000000140CC9B00((UNIT*)pArg2, 0, 75, 0);
        sub_0000000140CC8BA0(pArg1, pArg2, pLocal2, 7);
        return;
    }
    if (!nLocal1 || sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->aA8[nLocal5])
    {
        Object_140EBDE00_2 tLocal6;
        tLocal6.p00 = 0;
        tLocal6.n18 = 0x7FFFFFFF;
        AIUTIL_FindTargetWithCallback((D2GameStrc*)pArg1, pArg2, (D2AiSearchStrc*)(&tLocal6), (void*)sub_0000000140CC0680, 1);
        void* pLocal7 = tLocal6.p00;
        int nLocal8 = tLocal6.n18;
        if (pLocal7 && nLocal8 > (short)pLocal4->a9C[nLocal5] * (short)pLocal4->a9C[nLocal5])
        {
            sub_0000000140CC9B00((UNIT*)pArg2, 0, 75, 0);
            sub_0000000140CC8380((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal7, 7);
            return;
        }
    }
    if (!nLocal1 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < 25)
    {
        sub_0000000140CC84A0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal2, 3, 0);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal4->aA2[nLocal5]);
}

// 0x0000000140EBE220
void sub_0000000140EBE220(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBE220* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EBE220_1* pLocal5 = pArg3->p28;
    Object_140EBE220_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    Object_140CC5260_1* pLocal8 = (Object_140CC5260_1*)sub_0000000140CC5540(pArg2);
    if (!pLocal8 && nLocal1 < 20 && (void*)AIGENERAL_GetMinionOwner(pArg2) == (void*)pArg2 && sub_0000000140491090(pLocal4, 100) < pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7])
    {
        Object_140CC5260_1 tLocal9;
        tLocal9.n10 = 1;
        sub_0000000140CC5260(pArg1, pArg2, &tLocal9);
        sub_0000000140CC5110(pArg1, pArg2, (Object_140CC5110_1*)(&tLocal9));
        pLocal8 = &tLocal9;
    }
    if (pLocal8 && pLocal8->n10 == 1)
    {
        if (nLocal2 != 0 && pLocal5->an1C4[0] >= 0)
        {
            sub_0000000140CC5640(pArg1, pArg2);
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, 0, 0, 0);
            return;
        }
        sub_0000000140CC9B00(pArg2, 2, 100, 0);
        if (sub_0000000140CC8380(pArg1, pArg2, pLocal3, 0))
            return;
        sub_0000000140CC5640(pArg1, pArg2);
        return;
    }
    if (nLocal2 != 0)
    {
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7])
        {
            if (pLocal5->an1C4[0] >= 0 && sub_0000000140491090(pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, 0, 0, 0);
                return;
            }
            if (sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            else
                sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7]);
        return;
    }
    if (pLocal6->n44 == 0)
    {
        sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 0, 0);
        pLocal6->n44 = 1;
        return;
    }
    sub_0000000140CC9B00(pArg2, 2, 0, 4);
    sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
    if (sub_0000000140491090(pLocal4, 100) > 10)
        pLocal6->n44 = 0;
}

// 0x0000000140EBE6A0
void sub_0000000140EBE6A0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBE6A0* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EBE6A0_1* pLocal5 = pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    if (AIUTIL_IsGettingHit(pArg2) && nLocal2 == 0)
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
        return;
    }
    if (nLocal1 > pLocal5->an90[(unsigned long long)(unsigned int)nLocal6])
    {
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal6])
            sub_0000000140CC8570(pArg1, pArg2, 3);
        else
            sub_0000000140CC9980(pArg1, pArg2, pLocal5->anA8[(unsigned long long)(unsigned int)nLocal6]);
        return;
    }
    if (nLocal2 != 0)
    {
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal6])
        {
            if (sub_0000000140491090(pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal6])
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            else
                sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal5->anA8[(unsigned long long)(unsigned int)nLocal6]);
    }
    sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
}

// 0x0000000140EBE890
void sub_0000000140EBE890(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBE890* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EBE890_1* pLocal5 = pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    if (nLocal2 != 0 && sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
        return;
    }
    if (nLocal1 < 5 && sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
        return;
    }
    Object_140EBE890_2 tLocal7;
    tLocal7.p00 = nullptr;
    tLocal7.p08 = nullptr;
    tLocal7.n20 = pLocal5->anA8[(unsigned long long)(unsigned int)nLocal6] * pLocal5->anA8[(unsigned long long)(unsigned int)nLocal6];
    tLocal7.n34 = 0;
    tLocal7.n38 = 0;
    tLocal7.n28 = 0;
    tLocal7.n30 = 0;
    if (UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 0x831) == sub_0000000140ADECE0(pArg1->gameVersion, 229))
    {
        sub_0000000140EA1C60(pArg1, pArg2);
        tLocal7.n28 = 1;
        tLocal7.n20 = (pLocal5->anA8[(unsigned long long)(unsigned int)nLocal6] + 10) * (pLocal5->anA8[(unsigned long long)(unsigned int)nLocal6] + 10);
        if (!nLocal6)
            tLocal7.n30 = 1;
    }
    AIUTIL_FindTargetWithCallback(pArg1, pArg2, (D2AiSearchStrc*)(&tLocal7), (void*)((int(*)(void*, void*, void*, void*))sub_0000000140ECE660), 1);
    void* pLocal8 = tLocal7.p08;
    if (pLocal5->an1C4[1] >= 0 && pLocal8 && sub_0000000140491090(pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal6])
    {
        UNITS_SetTargetUnitForDynamicUnit(pArg2, pLocal8);
        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[1], pLocal5->an1C4[1], (UNIT*)pLocal8, 0, 0, 0);
        return;
    }
    pLocal8 = tLocal7.p00;
    if (pLocal8 && sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal6] && sub_0000000140EB2420(pArg1, pArg2, pLocal5->an1C4[0], (UNIT*)pLocal8, 0, 0))
    {
        UNITS_SetTargetUnitForDynamicUnit(pArg2, pLocal8);
        sub_0000000140CC9800(pArg1, pArg2, pLocal5->an1C4[0], pLocal8, 0, 0);
        return;
    }
    if (pLocal5->an1C4[2] >= 0 && sub_0000000140491090(pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal6])
    {
        void* pLocal9 = AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, (int*)(&nLocal1), nullptr);
        if (pLocal9)
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[2], pLocal5->an1C4[2], (UNIT*)pLocal9, 0, 0, 0);
            return;
        }
    }
    if (tLocal7.n38 <= 0)
    {
        sub_0000000140CC9B00(pArg2, 0, 50, 0);
        sub_0000000140CC8B30(pArg1, pArg2, pLocal3, 3);
        return;
    }
    if (sub_0000000140491090(pLocal4, 100) < 50)
    {
        sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 3, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 6);
}

// 0x0000000140EBEE40
void sub_0000000140EBEE40(void* pArg1, void* pArg2, Object_140EBEE40* pArg3)
{
    int nLocal1 = pArg3->n24;
    void* pLocal2 = pArg3->p10;
    void* pLocal3 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140EBEE40_3* pLocal4 = (Object_140EBEE40_3*)pArg3->p28;
    Object_140EBEE40_1* pLocal5 = (Object_140EBEE40_1*)pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    int nLocal7 = pLocal5->n44;
    if (!pLocal2)
    {
        if (nLocal7 >= 1)
        {
            if (sub_0000000140ECE9A0(pArg1, (UNIT*)pArg2))
            {
                sub_0000000140CC90B0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pArg2, 9, 2, 3);
                sub_0000000140CC98F0((D2GameStrc*)pArg1, (UNIT*)pArg2, 12);
                pLocal5->n44 = -1;
                return;
            }
        }
        else
        {
            sub_0000000140CC98F0((D2GameStrc*)pArg1, (UNIT*)pArg2, 12);
            return;
        }
    }
    int nLocal8 = sub_0000000140CC37F0((UNIT*)pArg2, (UNIT*)pLocal2) > 144;
    if (pLocal2 && UnitGetRoom((UNIT*)pLocal2) != UnitGetRoom((UNIT*)pArg2) && nLocal8)
    {
        if (nLocal7 >= 1)
        {
            if (sub_0000000140ECE9A0(pArg1, (UNIT*)pArg2))
            {
                sub_0000000140CC90B0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pArg2, 9, 2, 3);
                sub_0000000140CC98F0((D2GameStrc*)pArg1, (UNIT*)pArg2, 12);
                pLocal5->n44 = -1;
                return;
            }
        }
        else
        {
            sub_0000000140CC8C20((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal2, 9, 0);
            return;
        }
    }
    if (!nLocal7 && !AIGENERAL_GetMinionOwner((UNIT*)pArg2) && pLocal2 && nLocal8 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < 60)
    {
        sub_0000000140ECE8A0(pArg1, (UNIT*)pArg2);
        pLocal5->n44 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)pLocal3, 8, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp"), 0x912)) + 24;
        sub_0000000140CC90B0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal2, 8, 8, 8);
        sub_0000000140CC98F0((D2GameStrc*)pArg1, (UNIT*)pArg2, 12);
        return;
    }
    Object_140EBEE40_2 tLocal9;
    tLocal9.p00 = 0;
    tLocal9.n18 = 121;
    tLocal9.n30 = (short)pLocal4->a9C[(unsigned int)nLocal6];
    AIUTIL_FindTargetWithCallback((D2GameStrc*)pArg1, pArg2, (D2AiSearchStrc*)(&tLocal9), (void*)sub_0000000140ECEB30, 1);
    void* pLocal10 = tLocal9.p00;
    if (nLocal7 > 1 && (pLocal10 || (pArg3->n20 < 6 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < 15)))
    {
        pLocal5->n44 = 1;
        nLocal7 = 1;
    }
    if (nLocal7 > 1)
    {
        sub_0000000140ECE8A0(pArg1, (UNIT*)pArg2);
        int nLocal11 = UnitGetGameX((UNIT*)pArg2);
        int nLocal12 = UnitGetGameY((UNIT*)pArg2);
        if (pLocal5->n48 && pLocal5->n4C && (unsigned int)AIUTIL_GetDistanceToCoordinates((UNIT*)pArg2, pLocal5->n48, pLocal5->n4C) > 1)
        {
            Object_140EBEE40_4 tLocal13;
            tLocal13.n00 = pLocal5->n48;
            tLocal13.n04 = pLocal5->n4C;
            int nLocal14;
            void* pLocal15;
            if (pLocal2 && (nLocal14 = GetCachedSizeX((UNIT*)pArg2), pLocal15 = UnitGetRoom((UNIT*)pLocal2), COLLISION_FindFreeSpotWithStep((ROOM*)pLocal15, (D2CoordStrc*)(&tLocal13), nLocal14, 0xFFFF, 1)))
            {
                pLocal5->n48 = tLocal13.n00;
                pLocal5->n4C = tLocal13.n04;
            }
            else
            {
                int nLocal16 = GetCachedSizeX((UNIT*)pArg2);
                void* pLocal17 = UnitGetRoom((UNIT*)pArg2);
                if (COLLISION_FindFreeSpotWithStep((ROOM*)pLocal17, (D2CoordStrc*)(&tLocal13), nLocal16, 0xFFFF, 1))
                {
                    pLocal5->n48 = tLocal13.n00;
                    pLocal5->n4C = tLocal13.n04;
                }
            }
            --pLocal5->n44;
            sub_0000000140CC9B00((UNIT*)pArg2, 7, 0, 0);
            sub_0000000140CC9310((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->n48, pLocal5->n4C, 8);
            sub_0000000140CC98F0((D2GameStrc*)pArg1, (UNIT*)pArg2, 12);
            return;
        }
        int nLocal18 = nLocal7 + 8;
        int nLocal19 = UnitGetGameX((UNIT*)pLocal2) + sub_0000000140491100(pLocal3, nLocal18 << 1) - nLocal18;
        int nLocal20 = UnitGetGameY((UNIT*)pLocal2) + sub_0000000140491100(pLocal3, nLocal18 << 1) - nLocal18;
        int nLocal21 = nLocal7 * 2 + 16;
        nLocal21 = nLocal21 < 12 ? 12 : nLocal21;
        nLocal21 = nLocal21 > 36 ? 36 : nLocal21;
        while (AIUTIL_GetDistanceToCoordinates((UNIT*)pArg2, nLocal19, nLocal20) < nLocal21)
        {
            if (nLocal19 < nLocal11)
            {
                --nLocal19;
            }
            else
            {
                if (nLocal19 > nLocal11)
                {
                    ++nLocal19;
                }
            }
            if (nLocal20 < nLocal12)
            {
                --nLocal20;
            }
            else
            {
                if (nLocal20 > nLocal12)
                {
                    ++nLocal20;
                }
            }
            if (nLocal19 == nLocal11 && nLocal20 == nLocal12)
            {
                ++nLocal19;
                ++nLocal20;
            }
        }
        pLocal5->n48 = nLocal19;
        pLocal5->n4C = nLocal20;
        sub_0000000140CC9B00((UNIT*)pArg2, 1, 0, 0);
        sub_0000000140CC9310((D2GameStrc*)pArg1, (UNIT*)pArg2, nLocal19, nLocal20, 8);
        sub_0000000140CC98F0((D2GameStrc*)pArg1, (UNIT*)pArg2, 12);
        --pLocal5->n44;
        return;
    }
    if (nLocal7 >= 1)
    {
        if (sub_0000000140ECE9A0(pArg1, (UNIT*)pArg2))
        {
            sub_0000000140CC90B0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal2, 9, 2, 3);
            sub_0000000140CC98F0((D2GameStrc*)pArg1, (UNIT*)pArg2, 12);
            pLocal5->n44 = -1;
            return;
        }
        else
        {
            pLocal5->n44 = 8;
            sub_0000000140CC98F0((D2GameStrc*)pArg1, (UNIT*)pArg2, 12);
        }
    }
    if (nLocal1)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->a90[(unsigned int)nLocal6])
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal2);
            return;
        }
        sub_0000000140CC98F0((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal4->a96[(unsigned int)nLocal6]);
        return;
    }
    if (nLocal7 == -1 || sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->aA8[(unsigned int)nLocal6])
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->aA2[(unsigned int)nLocal6])
        {
            sub_0000000140CC84A0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal2, 6, 0);
        }
        else
        {
            sub_0000000140CC8C20((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal2, 9, 0);
        }
        pLocal5->n44 = 0;
        sub_0000000140CC98F0((D2GameStrc*)pArg1, (UNIT*)pArg2, 12);
        return;
    }
    sub_0000000140CC98F0((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal4->a96[(unsigned int)nLocal6]);
}

// 0x0000000140EBF890
void sub_0000000140EBF890(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBF890* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EBF890_1* pLocal4 = pArg3->p28;
    Object_140EBF890_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    if (nLocal1 != 0)
    {
        if (sub_0000000140491090(pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6] || pLocal5->n48 == 0)
        {
            ++pLocal5->n48;
            if (pLocal4->an1C4[0] >= 0 && sub_0000000140491090(pLocal3, 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal6])
                sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], pLocal2, 0, 0, 0);
            else
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
            return;
        }
        if (sub_0000000140491090(pLocal3, 100) > 20)
        {
            sub_0000000140CC9980(pArg1, pArg2, 15);
            return;
        }
        pLocal5->n44 = 2;
        pLocal5->n48 = 0;
    }
    if (pLocal5->n44 == 0)
    {
        sub_0000000140CC9B00(pArg2, 13, 100, 0);
        sub_0000000140CC8380(pArg1, pArg2, pLocal2, 0);
        return;
    }
    if (pLocal5->n44 == 1)
    {
        sub_0000000140CC9B00(pArg2, 0, 50, 0);
        sub_0000000140CC8570(pArg1, pArg2, 4);
        ++pLocal5->n48;
        if (pLocal5->n48 > pLocal4->anA8[(unsigned long long)(unsigned int)nLocal6])
        {
            pLocal5->n44 = 0;
            pLocal5->n48 = 0;
        }
        return;
    }
    if (pLocal5->n44 == 2)
    {
        sub_0000000140CC9B00(pArg2, 2, 100, 0);
        sub_0000000140CC88D0(pArg1, pArg2, pLocal2, 10, 1);
        pLocal5->n44 = 1;
        pLocal5->n48 = 0;
        return;
    }
    pLocal5->n44 = 0;
    pLocal5->n48 = 0;
    sub_0000000140CC9980(pArg1, pArg2, 10);
}

// 0x0000000140EBFBF0
void AITHINK_Fn_HellBovine(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick)
{
    int bCombat = ptTick->bCombat;
    UNIT* hTarget = ptTick->hTarget;
    D2SeedStrc* ptSeed = UNITS_GetSeed(hUnit);
    D2MonStatsTxt* ptStats = ptTick->ptStats;
    D2AiControlStrc* ptAiControl = ptTick->ptAiControl;
    unsigned char nDifficulty = ptTick->nDifficulty;
    int anSquare[7][4][2] =
    {
        { { -10, -3 }, { 1, -5 }, { 6, 0 }, { 4, 10 } },
        { { -9, -2 }, { -6, -11 }, { -2, -5 }, { 6, 1 } },
        { { 0, 13 }, { -12, 0 }, { 7, 5 }, { -3, -11 } },
        { { -15, -3 }, { -6, -3 }, { -4, -5 }, { -6, -13 } },
        { { -12, -2 }, { -6, 2 }, { -5, 5 }, { 1, 11 } },
        { { -13, -6 }, { -8, -11 }, { -7, 0 }, { 1, 8 } },
        { { -5, -8 }, { -8, 1 }, { 1, -6 }, { 6, 9 } },
    };
    int anSquareLook[7][4][2] =
    {
        { { 1, -5 }, { 6, 0 }, { 4, 10 }, { -10, -3 } },
        { { 1, 8 }, { -9, -2 }, { -5, 4 }, { 1, 8 } },
        { { -12, 0 }, { 7, 5 }, { -3, -11 }, { 11, -2 } },
        { { 7, 9 }, { -15, -3 }, { -6, -13 }, { 9, 7 } },
        { { -5, -7 }, { -5, -7 }, { 9, 0 }, { -12, -2 } },
        { { -8, -11 }, { -2, -6 }, { -2, -6 }, { -13, -6 } },
        { { -8, 1 }, { 1, -6 }, { 6, 9 }, { 0, 0 } },
    };
    int anCircle[1][5][2] = { { { -5, -5 }, { 3, -5 }, { 6, 3 }, { 3, 6 }, { -5, 3 } } };
    int anCircleLook[1][5][2] = { { { 6, 3 }, { 3, 6 }, { -5, 3 }, { -5, -5 }, { 3, -5 } } };
    const int nBar = 337;
    const int nBeat = 67;
    if (hTarget && ptGame->nFrame > ptAiControl->nParam2 && sub_0000000140CC37F0(hUnit, hTarget) < 1024 && ptAiControl->nParam0 < 4 && sub_0000000140491090(ptSeed, 1000) <= nDifficulty + 2)
        ptAiControl->nParam0 = 4;
    if (ptAiControl->nParam0 == 4)
    {
        ROOM* hRoom = UnitGetRoom(hUnit);
        int nX = UnitGetGameX(hUnit);
        int nY = UnitGetGameY(hUnit);
        D2UnitFindArgStrc tArgs = {};
        tArgs.nFlags = 0x583;
        tArgs.nX = nX;
        tArgs.nY = nY;
        tArgs.nSize = 32;
        D2UnitFindStrc tFind = {};
        tFind.tData.hRoom = hRoom;
        tFind.tData.pfnFilter = &sub_0000000140ECEC30;
        tFind.tData.pArgs = &tArgs;
        tFind.tData.nFound = 0;
        tFind.tData.nX = nX;
        tFind.tData.nY = nY;
        tFind.tData.nSize = 32;
        UNITFINDS_InitializeUnitFindData(ptGame->gameVersion, (Object_140AE6180*)&tFind);
        if (sub_0000000140AE6FF0(&tFind) == 4)
        {
            int nPlace = 0;
            for (UNIT* hDancer : tFind.tUnits)
            {
                AIGENERAL_SetAiControlParam(hDancer, 1, 6);
                AIGENERAL_SetAiControlParam(hDancer, 2, 0);
                AIGENERAL_SetAiControlParam(hDancer, 3, ++nPlace);
                sub_0000000140CC9980(ptGame, hDancer, nBar - ptGame->nFrame % nBar);
            }
            sub_0000000140CC9980(ptGame, hUnit, nBar - ptGame->nFrame % nBar);
        }
        else if (sub_0000000140AE6FF0(&tFind) == 5)
        {
            int nPlace = 0;
            for (UNIT* hDancer : tFind.tUnits)
            {
                AIGENERAL_SetAiControlParam(hDancer, 1, 5);
                AIGENERAL_SetAiControlParam(hDancer, 2, 0);
                AIGENERAL_SetAiControlParam(hDancer, 3, ++nPlace);
                sub_0000000140CC9980(ptGame, hDancer, nBar - ptGame->nFrame % nBar);
            }
            sub_0000000140CC9980(ptGame, hUnit, nBar - ptGame->nFrame % nBar);
        }
        else
        {
            ptAiControl->nParam0 = 2;
            sub_0000000140CC9980(ptGame, hUnit, 8);
        }
        return;
    }
    if (ptAiControl->nParam0 >= 6)
    {
        if (ptAiControl->nParam2 > 4)
        {
            ptAiControl->nParam0 = 2;
            sub_0000000140CC9980(ptGame, hUnit, 8);
            return;
        }
        int nX = UnitGetGameX(hTarget) + anSquare[ptAiControl->nParam0 - 6][ptAiControl->nParam2 - 1][0];
        int nY = UnitGetGameY(hTarget) + anSquare[ptAiControl->nParam0 - 6][ptAiControl->nParam2 - 1][1];
        if (AIUTIL_GetDistanceToCoordinates(hUnit, nX, nY) > 3u)
        {
            if (sub_0000000140491090(UNITS_GetSeed(hUnit), 100) < 34)
                sub_0000000140CC8570(ptGame, hUnit, 4);
            else
                sub_0000000140CC9390(ptGame, hUnit, nX, nY, 2);
            return;
        }
        else if (ptGame->nFrame % nBeat)
        {
            sub_0000000140CC9980(ptGame, hUnit, nBeat - ptGame->nFrame % nBeat);
            return;
        }
        else if (ptAiControl->nParam1 < 3)
        {
            if (anSquareLook[ptAiControl->nParam0 - 6][ptAiControl->nParam2 - 1][0] || anSquareLook[ptAiControl->nParam0 - 6][ptAiControl->nParam2 - 1][1])
            {
                int nLookX = UnitGetGameX(hTarget) + anSquareLook[ptAiControl->nParam0 - 6][ptAiControl->nParam2 - 1][0];
                int nLookY = UnitGetGameY(hTarget) + anSquareLook[ptAiControl->nParam0 - 6][ptAiControl->nParam2 - 1][1];
                sub_0000000140CC97A0(ptGame, hUnit, 7, nLookX, nLookY);
                ptAiControl->nParam1++;
            }
            else
            {
                ptAiControl->nParam1++;
                sub_0000000140CC9980(ptGame, hUnit, nBeat - ptGame->nFrame % nBeat);
            }
            return;
        }
        else
        {
            ptAiControl->nParam0++;
            ptAiControl->nParam1 = 0;
            if (ptAiControl->nParam0 - 6 > 6)
            {
                ptAiControl->nParam0 = 2;
                ptAiControl->nParam2 = ptGame->nFrame + 1800;
            }
            sub_0000000140CC9980(ptGame, hUnit, nBar - ptGame->nFrame % nBar);
            if (hTarget && UnitGetType(hTarget) == 0 && !UnitIsDead(hTarget))
            {
                int nExpires = ptGame->nFrame + 1728000;
#line 3025 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp"
                D2StatListStrc* ptStatList = sub_0000000140914660(2, nExpires, UnitGetType(hTarget), UnitGetIdEx(hTarget, __FILE__, __LINE__));
                if (ptStatList)
                {
                    StatListSetStat(ptGame->gameVersion, ptStatList, 80, (nDifficulty + 1) * 50, 0);
                    sub_00000001409164B0(ptStatList, nExpires);
                    EVENT_SetEvent(ptGame, hTarget, 12, nExpires, 0, 0, 0);
                    sub_0000000140911120(hTarget, ptStatList, 1);
                }
            }
            return;
        }
    }
    if (ptAiControl->nParam0 == 5)
    {
        if (ptAiControl->nParam2 > 5)
        {
            ptAiControl->nParam0 = 2;
            sub_0000000140CC9980(ptGame, hUnit, 8);
            return;
        }
        int nX = UnitGetGameX(hTarget) + anCircle[0][ptAiControl->nParam2 - 1][0];
        int nY = UnitGetGameY(hTarget) + anCircle[0][ptAiControl->nParam2 - 1][1];
        if (AIUTIL_GetDistanceToCoordinates(hUnit, nX, nY) > 3u)
        {
            if (sub_0000000140491090(UNITS_GetSeed(hUnit), 100) < 34)
                sub_0000000140CC8570(ptGame, hUnit, 4);
            else
                sub_0000000140CC9390(ptGame, hUnit, nX, nY, 2);
            return;
        }
        else if (ptGame->nFrame % nBeat)
        {
            sub_0000000140CC9980(ptGame, hUnit, nBeat - ptGame->nFrame % nBeat);
            return;
        }
        else if (ptAiControl->nParam1 < 3)
        {
            if (anCircleLook[0][ptAiControl->nParam2 - 1][0] || anCircleLook[0][ptAiControl->nParam2 - 1][1])
            {
                int nLookX = UnitGetGameX(hTarget) + anCircleLook[0][ptAiControl->nParam2 - 1][0];
                int nLookY = UnitGetGameY(hTarget) + anCircleLook[0][ptAiControl->nParam2 - 1][1];
                sub_0000000140CC97A0(ptGame, hUnit, 7, nLookX, nLookY);
                ptAiControl->nParam1++;
            }
            else
            {
                ptAiControl->nParam1++;
                sub_0000000140CC9980(ptGame, hUnit, nBar - ptGame->nFrame % nBar);
            }
            return;
        }
        else
        {
            ptAiControl->nParam0 = 2;
            ptAiControl->nParam2 = ptGame->nFrame + 1800;
            sub_0000000140CC9980(ptGame, hUnit, nBar - ptGame->nFrame % nBar);
            return;
        }
    }
    if (ptAiControl->nParam0 == 1)
    {
        if (ptAiControl->nParam1 <= 0)
        {
            if (bCombat)
            {
                ((int(*)(D2GameStrc*, UNIT*, int, UNIT*))sub_0000000140CC9740)(ptGame, hUnit, 8, nullptr);
                ptAiControl->nParam0 = 3;
                return;
            }
            else if (sub_0000000140491090(ptSeed, 100) < ptStats->anAiParams1[nDifficulty])
            {
                ((int(*)(D2GameStrc*, UNIT*, int, UNIT*))sub_0000000140CC9740)(ptGame, hUnit, 8, nullptr);
                ptAiControl->nParam0 = 2;
                return;
            }
        }
        ptAiControl->nParam1--;
        if (sub_0000000140491090(UNITS_GetSeed(hUnit), 100) < ptStats->anAiParams3[nDifficulty])
        {
            ptAiControl->nParam0 = 1;
            sub_0000000140CC8380(ptGame, hUnit, hTarget, 0);
            return;
        }
        else
        {
            ptAiControl->nParam0 = 1;
            sub_0000000140CC8570(ptGame, hUnit, 6);
            return;
        }
    }
    else if (!bCombat && (ptAiControl->nParam0 == 2 || sub_0000000140491090(ptSeed, 100) < ptStats->anAiParams1[nDifficulty]))
    {
        ((int(*)(D2GameStrc*, UNIT*, int, UNIT*))sub_0000000140CC9740)(ptGame, hUnit, 7, hTarget);
        ptAiControl->nParam0 = 0;
        return;
    }
    else if (bCombat && (ptAiControl->nParam0 == 3 || sub_0000000140491090(ptSeed, 100) < ptStats->anAiParams2[nDifficulty]))
    {
        ((int(*)(D2GameStrc*, UNIT*, int, UNIT*))sub_0000000140CC9740)(ptGame, hUnit, 4, hTarget);
        ptAiControl->nParam0 = 0;
        return;
    }
    else if (sub_0000000140491090(ptSeed, 100) < ptStats->anAiParams3[nDifficulty])
    {
        ptAiControl->nParam0 = 1;
        sub_0000000140CC8380(ptGame, hUnit, hTarget, 0);
        ptAiControl->nParam1 = 3;
        return;
    }
    else
    {
        ptAiControl->nParam0 = 1;
        sub_0000000140CC8570(ptGame, hUnit, 4);
        ptAiControl->nParam1 = 3;
    }
}

// 0x0000000140EC1280
void sub_0000000140EC1280(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC1280* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EC1280_1* pLocal5 = pArg3->p28;
    Object_140EC1280_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    int nLocal8 = sub_00000001409F8B50(pArg2);
    if (pLocal6->n44 == 1)
    {
        pLocal6->n48 = 0;
        if (nLocal8 > 75)
        {
            pLocal6->n44 = 0;
            if (sub_0000000140491090(pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7])
            {
                pLocal6->n44 = 2;
                sub_0000000140CC8BA0(pArg1, pArg2, pLocal3, 0);
                return;
            }
            else
            {
                sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 6, 0);
                return;
            }
        }
        else if (nLocal2 != 0 && pLocal5->an90[(unsigned long long)(unsigned int)nLocal7] > 25 && sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7] - 25)
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            return;
        }
        else if (nLocal1 < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7] || AIUTIL_IsGettingHit(pArg2))
        {
            sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 4, 0);
            return;
        }
        else
        {
            pLocal6->n44 = 0;
            sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 12, 0);
            return;
        }
        return;
    }
    if (nLocal2 != 0)
    {
        pLocal6->n44 = 2;
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            return;
        }
        else if (nLocal8 < pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7])
        {
            pLocal6->n44 = 1;
            if (pLocal5->an1C4[0] >= 0 && !StatsGetState(pArg2, 22))
                sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], nullptr, 0, 0, 0);
            else
                sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 8, 0);
            return;
        }
        else if (sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 4, 0);
            return;
        }
        else
        {
            sub_0000000140CC9980(pArg1, pArg2, 15);
            return;
        }
        return;
    }
    if (AIUTIL_IsGettingHit(pArg2) || pLocal6->n48 == 1)
    {
        pLocal6->n48 = 1;
        sub_0000000140CC8BA0(pArg1, pArg2, pLocal3, 0);
        return;
    }
    else
    {
        ++pLocal6->n4C;
        if (pLocal6->n4C > 20)
            pLocal6->n4C = 0;
        pLocal6->n48 = 0;
        if (pLocal6->n4C == 1 && sub_0000000140491090(pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7])
        {
            pLocal6->n48 = 1;
            sub_0000000140CC8BA0(pArg1, pArg2, pLocal3, 0);
            return;
        }
        else if (sub_0000000140491090(pLocal4, 100) < 20)
        {
            sub_0000000140CC8570(pArg1, pArg2, 6);
            return;
        }
        else
            sub_0000000140CC9980(pArg1, pArg2, 15);
    }
}

// 0x0000000140EC17D0
void sub_0000000140EC17D0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC17D0* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EC17D0_1* pLocal4 = pArg3->p28;
    Object_140EC17D0_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    if (nLocal1 != 0 && pLocal2)
    {
        if (pLocal5->n44 > 0)
        {
            sub_0000000140CC7D20(pArg1, pArg2, 5, pLocal4->an1C4[0], pLocal2, 0, 0, 0);
            int nLocal7 = EVENT_GetEventFrame(pArg1, pArg2, 1, 0);
            if (nLocal7 > pArg1->nFrame)
                sub_0000000140CC98F0(pArg1, pArg2, nLocal7 - pArg1->nFrame + pLocal4->anA8[(unsigned long long)(unsigned int)nLocal6]);
            --pLocal5->n44;
            if (pLocal5->n44 <= 0)
                pLocal5->n48 = 3;
            return;
        }
        if (sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal6])
        {
            if (pLocal5->n48 <= 0 && sub_0000000140491090(pLocal3, 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal6])
            {
                sub_0000000140CC7D20(pArg1, pArg2, 5, pLocal4->an1C4[0], pLocal2, 0, 0, 0);
                int nLocal8 = EVENT_GetEventFrame(pArg1, pArg2, 1, 0);
                if (nLocal8 > pArg1->nFrame)
                    sub_0000000140CC98F0(pArg1, pArg2, nLocal8 - pArg1->nFrame + pLocal4->anA8[(unsigned long long)(unsigned int)nLocal6]);
                pLocal5->n44 = pLocal4->anAE[(unsigned long long)(unsigned int)nLocal6];
                return;
            }
            else
            {
                --pLocal5->n48;
                if (sub_0000000140491090(pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal6])
                    sub_0000000140CC9740(pArg1, pArg2, 5, pLocal2);
                else
                    sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
                return;
            }
        }
        if (sub_0000000140491090(pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6])
            sub_0000000140CC84A0(pArg1, pArg2, pLocal2, 4, 0);
        else
            sub_0000000140CC9980(pArg1, pArg2, 15);
        return;
    }
    pLocal5->n44 = 0;
    sub_0000000140CC8BA0(pArg1, pArg2, pLocal2, 7);
}

// 0x0000000140EC1BD0
void sub_0000000140EC1BD0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC1BD0* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EC1BD0_1* pLocal5 = pArg3->p28;
    Object_140EC1BD0_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    int nLocal8 = pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7] & 1;
    int nLocal9 = pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7] & 2;
    int nLocal10 = pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7] & 4;
    if (pLocal6->n4C > 0)
        --pLocal6->n4C;
    int nLocal11;
    void* pLocal12 = AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, (int*)(&nLocal11), nullptr);
    int nLocal13 = AIUTIL_IsGettingHit(pArg2);
    if (nLocal13 != 0)
    {
        if (pLocal6->n44 == 0)
            pLocal6->n44 = 1;
        if (nLocal1 < 30 && nLocal1 > pLocal6->n48)
            pLocal6->n48 = nLocal1;
        if (nLocal2 != 0)
        {
            if (sub_0000000140491090(pLocal4, 100) > 30 || nLocal8 == 0)
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            else if (sub_0000000140491090(pLocal4, 100) < 50)
                sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, 0, 0, 0);
            else
                sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[3], pLocal5->an1C4[3], pLocal3, 0, 0, 0);
            return;
        }
    }
    int nLocal14 = sub_00000001409F8B50(pArg2);
    if (pLocal6->n44 == 2)
    {
        if (nLocal14 >= 75)
        {
            pLocal6->n44 = 1;
            sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
            return;
        }
        if (nLocal1 < 14 || nLocal1 <= pLocal6->n48)
        {
            int nLocal15 = 0;
            if (pLocal5->n68 > 0)
                nLocal15 = pLocal5->n6A * 100 / pLocal5->n68 - 100;
            nLocal15 = (nLocal15 > 0 ? nLocal15 : 0) < 120 ? nLocal15 > 0 ? nLocal15 : 0 : 120;
            sub_0000000140CC9B00(pArg2, 0, nLocal15, 0);
            if (sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 8, 1))
                return;
        }
        if (nLocal1 < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7] && sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
        {
            if (nLocal9 != 0 && pLocal6->n4C <= 0 && sub_0000000140491090(pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[1], pLocal5->an1C4[1], pLocal3, 0, 0, 0);
                pLocal6->n4C = 11;
                return;
            }
            if (nLocal10 != 0 && pLocal6->n4C <= 0 && sub_0000000140491090(pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[2], pLocal5->an1C4[2], pLocal3, 0, 0, 0);
                pLocal6->n4C = 11;
                return;
            }
            if (nLocal8 != 0 && pLocal12 && nLocal11 <= 20)
            {
                if (sub_0000000140491090(pLocal4, 100) < 50)
                {
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], (UNIT*)pLocal12, 0, 0, 0);
                    return;
                }
                else
                {
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[3], pLocal5->an1C4[3], (UNIT*)pLocal12, 0, 0, 0);
                    return;
                }
            }
            sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 4, 0);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, 15);
        return;
    }
    if (nLocal14 < 33)
    {
        pLocal6->n44 = 2;
        if (sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 8, 0))
            return;
    }
    if (nLocal2 != 0)
    {
        pLocal6->n44 = 1;
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7])
        {
            if (nLocal8 == 0 || !pLocal12 || sub_0000000140491090(pLocal4, 100) > 30)
            {
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
                return;
            }
            else if (nLocal8 != 0 && pLocal12 && nLocal11 <= 20)
            {
                if (sub_0000000140491090(pLocal4, 100) < 50)
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], (UNIT*)pLocal12, 0, 0, 0);
                else
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[3], pLocal5->an1C4[3], (UNIT*)pLocal12, 0, 0, 0);
                return;
            }
        }
        if (sub_0000000140491090(pLocal4, 100) < 33)
        {
            sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 4, 0);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    if (nLocal1 < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7])
    {
        pLocal6->n44 = 1;
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
        {
            if (nLocal9 != 0 && pLocal6->n4C <= 0 && sub_0000000140491090(pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[1], pLocal5->an1C4[1], pLocal3, 0, 0, 0);
                pLocal6->n4C = 11;
                return;
            }
            if (nLocal10 != 0 && pLocal6->n4C <= 0 && sub_0000000140491090(pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[2], pLocal5->an1C4[2], pLocal3, 0, 0, 0);
                pLocal6->n4C = 11;
                return;
            }
            if (nLocal8 != 0 && pLocal12 && nLocal11 <= 20)
            {
                if (sub_0000000140491090(pLocal4, 100) < 75)
                {
                    if (sub_0000000140491090(pLocal4, 100) < 50)
                        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], (UNIT*)pLocal12, 0, 0, 0);
                    else
                        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[3], pLocal5->an1C4[3], (UNIT*)pLocal12, 0, 0, 0);
                }
                else
                    sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 4, 0);
                return;
            }
            sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
            return;
        }
        if (nLocal1 > 20)
        {
            sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
            return;
        }
        if (nLocal1 < 9 && sub_0000000140491090(pLocal4, 100) < 50)
        {
            sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 8, 0);
            return;
        }
        if (sub_0000000140491090(pLocal4, 100) < 50)
        {
            sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 4, 0);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    if (pLocal6->n44 == 1)
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 15);
}

// 0x0000000140EC2970
void sub_0000000140EC2970(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC2970** pArg3)
{
    Object_140EC2970* pLocal1 = *pArg3;
    if (UnitGetMode((UNIT const*)pArg2) == 11)
    {
        pLocal1->n44 = 1;
        sub_0000000140CC98F0(pArg1, pArg2, 1);
        return;
    }
    if (pLocal1->n44 == 4)
    {
        pLocal1->n44 = 1;
        sub_0000000140CC9740(pArg1, pArg2, 10, nullptr);
        return;
    }
    sub_0000000140CC00A0((Object_140CC00A0_1*)pArg1, pArg2, (D2AiControlStrc*)(*pArg3), pLocal1->n00);
    sub_0000000140CC9980(pArg1, pArg2, 1);
}

// 0x0000000140EC2A40
void sub_0000000140EC2A40(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC2A40* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EC2A40_1* pLocal5 = pArg3->p28;
    Object_140EC2A40_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    int nLocal8 = sub_00000001409F8B50(pArg2);
    if (pLocal6->n44 == 0 || pLocal6->n44 == 4)
    {
        sub_0000000140CC9740(pArg1, pArg2, 10, nullptr);
        sub_0000000140CC98F0(pArg1, pArg2, 8);
        pLocal6->n44 = 1;
        pLocal6->n48 = 0;
        int nLocal9 = StatsGetCurrentStat(pArg2, 74, 0);
        if (nLocal9 != 0)
        {
            pLocal6->n4C = nLocal9 * pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7] / 8;
            STATLIST_SetUnitStat(pArg2, 74, nLocal9 + pLocal6->n4C, 0);
        }
        else
            pLocal6->n4C = 0;
        return;
    }
    else if (pLocal6->n44 == 1)
    {
        if (pLocal6->n48 > 1 && (nLocal2 != 0 || nLocal1 < 7 || AIUTIL_IsGettingHit(pArg2) || nLocal1 < 14 && nLocal8 > 50))
        {
            if (pLocal6->n4C != 0)
            {
                int nLocal10 = StatsGetCurrentStat(pArg2, 74, 0);
                STATLIST_SetUnitStat(pArg2, 74, nLocal10 - pLocal6->n4C, 0);
            }
            sub_0000000140CC9740(pArg1, pArg2, 9, nullptr);
            sub_0000000140CC98F0(pArg1, pArg2, 6);
            pLocal6->n44 = 3;
            return;
        }
        sub_0000000140CC9740(pArg1, pArg2, 11, nullptr);
        if (pLocal6->n48 == 0)
            sub_0000000140CC98F0(pArg1, pArg2, 10);
        else
            sub_0000000140CC98F0(pArg1, pArg2, 15);
        ++pLocal6->n48;
        return;
    }
    else if (pLocal6->n44 == 2)
    {
        if (nLocal8 < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7] && sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 15, 0))
        {
            pLocal6->n44 = 4;
            return;
        }
        if (sub_0000000140491090(pLocal4, 100) < 33)
        {
            sub_0000000140CC8380(pArg1, pArg2, pLocal3, 0);
            pLocal6->n44 = 3;
            return;
        }
        if (sub_0000000140491090(pLocal4, 100) < 15)
        {
            sub_0000000140CC8570(pArg1, pArg2, 6);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    else if (pLocal6->n44 == 3)
    {
        if (nLocal8 < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7] && sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 15, 0))
        {
            pLocal6->n44 = 4;
            return;
        }
        if (nLocal2 == 0)
        {
            sub_0000000140CC8380(pArg1, pArg2, pLocal3, 0);
            return;
        }
        else
        {
            if (pLocal6->n48 > 0)
            {
                sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
                pLocal6->n48 = 0;
                return;
            }
            if (AIUTIL_IsGettingHit(pArg2) && sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7] && sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 12, 0))
            {
                pLocal6->n44 = 2;
                return;
            }
            if (sub_0000000140491090(pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7])
            {
                if (sub_0000000140491090(pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
                    sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
                else
                    sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
                return;
            }
            sub_0000000140CC9980(pArg1, pArg2, 10);
            return;
        }
    }
    else if (nLocal1 < 15)
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal3, 0);
        pLocal6->n44 = 3;
        return;
    }
    pLocal6->n44 = 4;
    sub_0000000140CC9980(pArg1, pArg2, 15);
}

// 0x0000000140EC3080
void sub_0000000140EC3080(Object_140C9ED20* pArg1, UNIT* pArg2, Object_140EC3080_3* pArg3)
{
    UNIT* pLocal1;
    UNIT* pLocal2;
    D2SeedStrc* pLocal3;
    int nLocal4;
    int nLocal5;
    Object_140EC3080* pLocal6;
    Object_140EC3080_1* pLocal7;
    UNIT* pLocal8;
    Object_140EC3080_2* pLocal9;
    unsigned char nLocal10;
    int nLocal11 = pArg3->n20;
    nLocal5 = pArg3->n24;
    pLocal8 = pArg3->p10;
    pLocal3 = UNITS_GetSeed(pArg2);
    pLocal6 = pArg3->p28;
    pLocal9 = pArg3->p00;
    nLocal10 = pArg3->n38;
    pLocal7 = (Object_140EC3080_1*)sub_0000000140CC5540(pArg2);
    if (pLocal7)
    {
        if (pLocal7->n10 == 1)
        {
            pLocal2 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pArg1, pLocal7->n14, pLocal7->n18);
            if (pLocal2)
            {
                pLocal9->n44 = 0;
                pLocal9->n48 = 0;
                sub_0000000140CC9B00(pArg2, 13, 50, 0);
                sub_0000000140CC8380((D2GameStrc*)pArg1, pArg2, pLocal2, 0);
                sub_0000000140CC5640((D2GameStrc*)pArg1, pArg2);
                return;
            }
        }
        if (pLocal7->n10 == 10)
        {
            pLocal1 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pArg1, pLocal7->n14, pLocal7->n18);
            if (pLocal1)
            {
                pLocal9->n44 = 0;
                pLocal9->n48 = 0;
                sub_0000000140CC9B00(pArg2, 13, 50, 0);
                sub_0000000140CC8380((D2GameStrc*)pArg1, pArg2, pLocal1, 0);
                sub_0000000140CC5640((D2GameStrc*)pArg1, pArg2);
                return;
            }
        }
        sub_0000000140CC5640((D2GameStrc*)pArg1, pArg2);
    }
    nLocal4 = sub_00000001409F8B50(pLocal8);
    switch (pLocal9->n44)
    {
    case 0:
        if (nLocal5 != 0)
        {
            pLocal9->n44 = 1;
            pLocal9->n48 = 0;
            if (sub_0000000140491090(pLocal3, 100) < pLocal6->an90[(unsigned long long)(unsigned int)nLocal10])
            {
                sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 4, pLocal8);
                return;
            }
            else
            {
                sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, pLocal6->an96[(unsigned long long)(unsigned int)nLocal10]);
                return;
            }
        }
        else
        {
            sub_0000000140CC9B00(pArg2, 13, 50, 0);
            sub_0000000140CC8380((D2GameStrc*)pArg1, pArg2, pLocal8, 7);
            return;
        }
        break;
    case 1:
        ++pLocal9->n48;
        if (pLocal9->n48 > pLocal6->an9C[(unsigned long long)(unsigned int)nLocal10] && nLocal4 > pLocal6->anA2[(unsigned long long)(unsigned int)nLocal10])
        {
            pLocal9->n44 = 2;
            pLocal9->n48 = 0;
            sub_0000000140CC9B00(pArg2, 2, 50, 0);
            sub_0000000140CC88D0((D2GameStrc*)pArg1, pArg2, pLocal8, 14, 1);
            return;
        }
        if (nLocal5 != 0)
        {
            if (sub_0000000140491090(pLocal3, 100) < pLocal6->an90[(unsigned long long)(unsigned int)nLocal10])
            {
                sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 4, pLocal8);
                return;
            }
            else
            {
                sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, pLocal6->an96[(unsigned long long)(unsigned int)nLocal10]);
                return;
            }
        }
        else
        {
            sub_0000000140CC9B00(pArg2, 13, 50, 0);
            sub_0000000140CC8380((D2GameStrc*)pArg1, pArg2, pLocal8, 7);
            return;
        }
        break;
    case 2:
        if (nLocal11 > 12)
        {
            ++pLocal9->n48;
            if (pLocal9->n48 > 1)
            {
                pLocal9->n44 = 0;
                pLocal9->n48 = 0;
            }
            if (sub_0000000140491090(pLocal3, 100) < 20)
            {
                sub_0000000140CC84A0((D2GameStrc*)pArg1, pArg2, pLocal8, 4, 0);
                return;
            }
            else
            {
                sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 10);
                return;
            }
            break;
        }
        sub_0000000140CC9B00(pArg2, 2, 50, 0);
        if (sub_0000000140CC88D0((D2GameStrc*)pArg1, pArg2, pLocal8, 14, 1))
            return;
        pLocal9->n44 = 0;
        pLocal9->n48 = 0;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 10);
}

// 0x0000000140EC3640
void sub_0000000140EC3640(void* pArg1, void* pArg2, Object_140EC3640* pArg3)
{
    Object_140EC3640_1* pLocal1 = (Object_140EC3640_1*)pArg3->p28;
    unsigned char nLocal2 = pArg3->n38;
    void* pLocal3 = UNITS_GetSeed((UNIT*)pArg2);
    if ((short)pLocal1->a1C4[0] >= 0 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal1->a90[(unsigned int)nLocal2])
    {
        int nLocal4 = UnitGetGameX((UNIT*)pArg2) + sub_0000000140491100(pLocal3, (short)pLocal1->a9C[(unsigned int)nLocal2] << 1) - (short)pLocal1->a9C[(unsigned int)nLocal2];
        int nLocal5 = UnitGetGameY((UNIT*)pArg2) + sub_0000000140491100(pLocal3, (short)pLocal1->a9C[(unsigned int)nLocal2] << 1) - (short)pLocal1->a9C[(unsigned int)nLocal2];
        sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal1->a1D4[0], (short)pLocal1->a1C4[0], 0, nLocal4, nLocal5, 0);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal1->a96[(unsigned int)nLocal2]);
}

// 0x0000000140EC3810
void sub_0000000140EC3810(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC3810* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EC3810_1* pLocal4 = pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    if (nLocal1 != 0)
    {
        if (pLocal4->an1C4[0] >= 0 && sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal5])
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], pLocal2, 0, 0, 0);
            return;
        }
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
        return;
    }
    if (sub_0000000140491090(pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_0000000140CC9980(pArg1, pArg2, 5);
        return;
    }
    if (sub_0000000140491090(pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5])
    {
        if (pLocal4->an1C4[0] >= 0 && sub_0000000140491090(pLocal3, 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal5])
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], pLocal2, 0, 0, 0);
            return;
        }
        else if (pLocal4->an1C4[1] >= 0)
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[1], pLocal4->an1C4[1], pLocal2, 0, 0, 0);
            return;
        }
    }
    sub_0000000140CC9B00(pArg2, 1, 0, 0);
    sub_0000000140CC8380(pArg1, pArg2, pLocal2, 7);
}

// 0x0000000140EC3B10
void sub_0000000140EC3B10(void* pArg1, void* pArg2, Object_140EC3B10* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    void* pLocal3 = pArg3->p10;
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140EC3B10_1* pLocal5 = (Object_140EC3B10_1*)pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    void* pLocal7 = AIUTIL_SelectAiTargetWithCollisionCheck((D2GameStrc*)pArg1, (UNIT*)pArg2, (int*)(&nLocal1), 0);
    if (!pLocal7)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 50)
        {
            sub_0000000140CC84A0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal3, 3, 0);
            return;
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal5->a9C[nLocal6]);
        return;
    }
    if (!nLocal2 && AIUTIL_IsGettingHit((UNIT*)pArg2))
    {
        sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal7);
        return;
    }
    if (nLocal1 < 6 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->aA2[nLocal6])
    {
        sub_0000000140CC9B00((UNIT*)pArg2, 0, 100, 0);
        if (sub_0000000140CC8E60((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal7, 12, 1))
        {
            return;
        }
    }
    if ((short)(*(unsigned short*)((char*)pLocal5 + (unsigned long long)(unsigned int)nLocal6 * 2 + 186)) > 0 && nLocal1 > (short)(*(unsigned short*)((char*)pLocal5 + (unsigned long long)(unsigned int)nLocal6 * 2 + 186)) && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a90[nLocal6])
    {
        sub_0000000140CC9B00((UNIT*)pArg2, 0, 10, 0);
        sub_0000000140CC8B30((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal7, pLocal5->aBA[nLocal6].n00);
        return;
    }
    if (nLocal1 > (short)(*(unsigned short*)((char*)pLocal5 + (unsigned long long)(unsigned int)nLocal6 * 2 + 168)))
    {
        sub_0000000140CC9B00((UNIT*)pArg2, 0, 100, 0);
        sub_0000000140CC8D30(pArg1, pArg2, pLocal7, pLocal5->aA8[nLocal6].n00);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a96[nLocal6])
    {
        if ((short)pLocal5->a1C4[1] >= 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->aAE[nLocal6])
        {
            sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->a1D4[1], (short)pLocal5->a1C4[1], (UNIT*)pLocal7, 0, 0, 0);
            return;
        }
        if ((short)pLocal5->a1C4[2] >= 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->aB4[nLocal6])
        {
            sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->a1D4[2], (short)pLocal5->a1C4[2], (UNIT*)pLocal7, 0, 0, 0);
            return;
        }
        if ((short)pLocal5->a1C4[0] >= 0)
        {
            sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->a1D4[0], (short)pLocal5->a1C4[0], (UNIT*)pLocal7, 0, 0, 0);
            return;
        }
        else
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal7);
            return;
        }
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal5->a9C[nLocal6]);
}

// 0x0000000140EC4030
void sub_0000000140EC4030(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC4030* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EC4030_1* pLocal5 = pArg3->p28;
    Object_140EC4030_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    if (nLocal1 > pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7])
    {
        bool bLocal8 = pArg3->p30->b0E;
        D2DynamicPathStrc* pLocal9 = UnitGetPath(pArg2);
        PATH_SetStepNum(pLocal9, (unsigned char)bLocal8);
        sub_0000000140CC9B00(pArg2, 13, 100, 0);
        sub_0000000140CC8D30(pArg1, pArg2, pLocal3, pArg3->p30->b0E);
        pLocal6->n44 = 1;
        return;
    }
    if (nLocal2 != 0)
    {
        if (pLocal6->n44 != 0 || sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
        {
            pLocal6->n44 = 0;
            if (pLocal5->an1C4[0] >= 0 && sub_0000000140491090(pLocal4, 100) < pLocal5->anAE[(unsigned long long)(unsigned int)nLocal7])
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, 0, 0, 0);
                return;
            }
            if (pLocal5->an1C4[1] >= 0 && sub_0000000140491090(pLocal4, 100) < pLocal5->anB4[(unsigned long long)(unsigned int)nLocal7])
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[1], pLocal5->an1C4[1], pLocal3, 0, 0, 0);
                return;
            }
            if (pLocal5->an1C4[2] >= 0 && sub_0000000140491090(pLocal4, 100) < pLocal5->anBA[(unsigned long long)(unsigned int)nLocal7])
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[2], pLocal5->an1C4[2], pLocal3, 0, 0, 0);
                return;
            }
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7]);
        return;
    }
    if (sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7])
    {
        bool bLocal10 = pArg3->p30->b0E;
        D2DynamicPathStrc* pLocal11 = UnitGetPath(pArg2);
        PATH_SetStepNum(pLocal11, (unsigned char)bLocal10);
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC9B00(pArg2, 13, 100, 0);
            sub_0000000140CC8D30(pArg1, pArg2, pLocal3, pArg3->p30->b0E);
        }
        else
            sub_0000000140CC8B30(pArg1, pArg2, pLocal3, 3);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7]);
}

// 0x0000000140EC4530
void sub_0000000140EC4530(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC4530* pArg3)
{
    int nLocal1 = pArg3->n20;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EC4530_1* pLocal4 = pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    if (AIUTIL_IsGettingHit(pArg2))
    {
        UNIT* pLocal6 = (UNIT*)AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, (int*)(&nLocal1), nullptr);
        if (pLocal6)
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal6);
            return;
        }
    }
    UNIT* pLocal7 = (UNIT*)AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, (int*)(&nLocal1), nullptr);
    if (pLocal7 && nLocal1 < 20)
    {
        if (sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal5])
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal7);
            return;
        }
        if (sub_0000000140491090(pLocal3, 100) < 20)
        {
            sub_0000000140CC84A0(pArg1, pArg2, pLocal2, 3, 0);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal4->an96[(unsigned long long)(unsigned int)nLocal5]);
        return;
    }
    if (sub_0000000140491090(pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_0000000140CC8C20(pArg1, pArg2, pLocal2, pLocal4->anA2[(unsigned long long)(unsigned int)nLocal5], pLocal4->anA8[(unsigned long long)(unsigned int)nLocal5]);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 20);
}

// 0x0000000140EC4740
void sub_0000000140EC4740(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC4740* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EC4740_1* pLocal4 = pArg3->p28;
    Object_140EC4740_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    if (nLocal1 != 0)
    {
        if (pLocal5->n44 == 0 && sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal6])
        {
            pLocal5->n44 = 1;
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
            return;
        }
        pLocal5->n44 = 0;
        sub_0000000140CC9980(pArg1, pArg2, pLocal4->an96[(unsigned long long)(unsigned int)nLocal6]);
        return;
    }
    pLocal5->n44 = 0;
    if (sub_0000000140491090(pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal2, 1);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal4->anA2[(unsigned long long)(unsigned int)nLocal6]);
}

// 0x0000000140EC48C0
void sub_0000000140EC48C0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC48C0* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EC48C0_1* pLocal4 = pArg3->p28;
    Object_140EC48C0_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    if (nLocal1 != 0)
    {
        if (pLocal5->n44 == 0 || sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal6])
        {
            pLocal5->n44 = 1;
            if (pLocal4->an1C4[0] >= 0 && sub_0000000140491090(pLocal3, 100) < pLocal4->anA8[(unsigned long long)(unsigned int)nLocal6])
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], pLocal2, 0, 0, 0);
                return;
            }
            if (pLocal4->an1C4[1] >= 0 && sub_0000000140491090(pLocal3, 100) < pLocal4->anAE[(unsigned long long)(unsigned int)nLocal6])
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[1], pLocal4->an1C4[1], pLocal2, 0, 0, 0);
                return;
            }
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal4->an96[(unsigned long long)(unsigned int)nLocal6]);
        return;
    }
    pLocal5->n44 = 0;
    if (sub_0000000140491090(pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal2, 7);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal4->anA2[(unsigned long long)(unsigned int)nLocal6]);
}

// 0x0000000140EC4BC0
void sub_0000000140EC4BC0(void* pArg1, void* pArg2, Object_140EC4BC0* pArg3)
{
    void* pLocal1 = pArg3->p10;
    void* pLocal2 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140EC4BC0_1* pLocal3 = (Object_140EC4BC0_1*)pArg3->p28;
    Object_140EC4BC0_2* pLocal4 = (Object_140EC4BC0_2*)pArg3->p00;
    unsigned char nLocal5 = pArg3->n38;
    if ((short)pLocal3->a1C4[0] >= 0 && pLocal4->n44 != 1 && sub_0000000140491090((D2SeedStrc*)pLocal2, 100) < (short)pLocal3->a96[nLocal5])
    {
        sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal3->a1D4[0], (short)pLocal3->a1C4[0], (UNIT*)pLocal1, 0, 0, 0);
        sub_0000000140CC98F0((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal3->a90[nLocal5]);
        pLocal4->n44 = 1;
        return;
    }
    if (pLocal4->n44 == 1)
    {
        SUNITDMG_KillMonster((D2GameStrc*)pArg1, (UNIT*)pArg2, SUNIT_GetTargetUnit((D2GameStrc*)pArg1, (UNIT*)pArg2), 1);
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal3->a90[nLocal5]);
}

// 0x0000000140EC4D90
void sub_0000000140EC4D90(Object_140EC4D90_2* pArg1, void* pArg2, Object_140EC4D90* pArg3)
{
    Object_140EC4D90_1* pLocal1 = (Object_140EC4D90_1*)pArg3->p00;
    pLocal1->n44 = pArg1->n170;
    pLocal1->n48 = 0;
}

// 0x0000000140EC4DE0
void sub_0000000140EC4DE0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC4DE0* pArg3)
{
    int nLocal1 = pArg3->n20;
    void* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EC4DE0_1* pLocal4 = pArg3->p28;
    Object_140EC4DE0_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    if (nLocal1 > 20)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    if (pLocal5->n48 >= pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_00000001409F4550(pArg2, 1);
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    int nLocal7 = pArg1->nFrame - pLocal5->n44;
    if (nLocal7 < 0)
        nLocal7 = -nLocal7;
    if (pLocal4->an1C4[0] >= 0 && nLocal7 >= pLocal4->an90[(unsigned long long)(unsigned int)nLocal6])
    {
        pLocal5->n44 = pArg1->nFrame;
        int nLocal8 = UnitGetGameY(pArg2);
        int nLocal9 = UnitGetGameX(pArg2);
        ROOM* pLocal10 = UnitGetRoom(pArg2);
        int nLocal11 = sub_0000000140ADECE0(pArg1->gameVersion, 206);
        unsigned char nLocal12 = pArg1->gameVersion;
        if (sub_0000000140EB2C20(nLocal12, nLocal11, pLocal10, nLocal9, nLocal8, 0))
        {
            ++pLocal5->n48;
            sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], (UNIT*)pLocal2, 0, 0, 0);
            return;
        }
    }
    sub_0000000140CC9980(pArg1, pArg2, sub_0000000140491090(pLocal3, 10) + 20);
}

// 0x0000000140EC50A0
void sub_0000000140EC50A0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC50A0* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EC50A0_1* pLocal4 = pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    Object_140EC50A0_2 tLocal6;
    if (pLocal4->an1C4[3] >= 0 && !(tLocal6.p00 = UNITS_GetRightSkill(pArg2)))
    {
        sub_0000000140BF28F0(pArg2, pLocal4->an1C4[3], pLocal4->an90[(unsigned long long)(unsigned int)nLocal5], 1);
        D2GAME_AssignSkill(pArg2, 0, pLocal4->an1C4[3], -1);
    }
    if (nLocal1 != 0)
    {
        if (pLocal4->an1C4[2] >= 0 && sub_0000000140491090(pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal5])
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[2], pLocal4->an1C4[2], pLocal2, 0, 0, 0);
            return;
        }
        if (pLocal4->an1C4[1] >= 0 && sub_0000000140491090(pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5])
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[1], pLocal4->an1C4[1], pLocal2, 0, 0, 0);
            return;
        }
        if (sub_0000000140491090(pLocal3, 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal5])
        {
            sub_0000000140CC9740(pArg1, pArg2, 5, pLocal2);
            return;
        }
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
        return;
    }
    if (pLocal4->an1C4[0] >= 0 && sub_0000000140491090(pLocal3, 100) < pLocal4->anA8[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], pLocal2, 0, 0, 0);
        return;
    }
    sub_0000000140CC9B00(pArg2, 13, 0, 0);
    sub_0000000140CC8380(pArg1, pArg2, pLocal2, 7);
}

// 0x0000000140EC5470
void sub_0000000140EC5470(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC5470* pArg3)
{
    int nLocal1 = pArg3->n20;
    void* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EC5470_1* pLocal4 = pArg3->p28;
    Object_140EC5470_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    if (nLocal1 > 25)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    if (pLocal5->n48 > pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_00000001409F4550(pArg2, 1);
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    int nLocal7 = pArg1->nFrame - pLocal5->n44;
    if (nLocal7 < 0)
        nLocal7 = -nLocal7;
    ROOM* pLocal8;
    int nLocal9;
    int nLocal10;
    int nLocal11;
    unsigned char nLocal12;
    if (pLocal4->an1C4[0] >= 0 && nLocal7 >= pLocal4->an90[(unsigned long long)(unsigned int)nLocal6] && (nLocal11 = UnitGetGameY(pArg2), (nLocal10 = UnitGetGameX(pArg2), (pLocal8 = UnitGetRoom(pArg2), (nLocal9 = sub_0000000140ADECE0(pArg1->gameVersion, 228), (nLocal12 = pArg1->gameVersion, sub_0000000140EB2C20(nLocal12, nLocal9, pLocal8, nLocal10, nLocal11, 0)))))))
    {
        pLocal5->n44 = pArg1->nFrame;
        ++pLocal5->n48;
        sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], (UNIT*)pLocal2, 0, 0, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, sub_0000000140491090(pLocal3, 10) + 20);
}

// 0x0000000140EC5730
void sub_0000000140EC5730(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC5730* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EC5730_1* pLocal5 = pArg3->p28;
    Object_140EC5730_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    if (pLocal6->n44 == 2)
    {
        SUNITDMG_KillMonster(pArg1, pArg2, pLocal3, 1);
        return;
    }
    if (pLocal6->n44 == 0 && (nLocal1 < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7] || AIUTIL_IsGettingHit(pArg2)))
    {
        sub_0000000140CC9740(pArg1, pArg2, 8, pLocal3);
        pLocal6->n44 = 1;
        return;
    }
    if (pLocal6->n44 == 1)
    {
        if (nLocal2 == 0)
        {
            if (sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7])
            {
                sub_0000000140CC8380(pArg1, pArg2, pLocal3, 0);
                return;
            }
            else
            {
                sub_0000000140CC8570(pArg1, pArg2, 8);
                return;
            }
        }
        else
        {
            sub_0000000140CC9740(pArg1, pArg2, 8, pLocal3);
            EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 0, pArg1->nFrame + 1, 0, 0, 0);
            pLocal6->n44 = 2;
            return;
        }
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7]);
}

// 0x0000000140EC5970
void sub_0000000140EC5970(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC5970* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EC5970_1* pLocal4 = pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    if (nLocal1 != 0)
    {
        if (sub_0000000140491090(pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal5])
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
        else if (sub_0000000140491090(pLocal3, 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal5])
            sub_0000000140CC84A0(pArg1, pArg2, pLocal2, 2, 0);
        else
            sub_0000000140CC9980(pArg1, pArg2, pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5]);
        return;
    }
    if (sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_0000000140CC8C20(pArg1, pArg2, pLocal2, 8, 1);
        return;
    }
    if (sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal2, 7);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5]);
}

// 0x0000000140EC5B40
void sub_0000000140EC5B40(Object_140C9ED20* pArg1, UNIT* pArg2, Object_140EC5B40* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EC5B40_1* pLocal4 = pArg3->p28;
    Object_140EC5B40_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    int nLocal7 = sub_0000000140ED5240(pLocal4);
    int nLocal8 = sub_00000001409F8B50(pArg2);
    if (!((bool(*)(void*))sub_0000000140ADC090)(pArg2))
    {
        UNIT* pLocal9 = pLocal2;
        if (UnitGetType(pLocal2) == 1)
        {
            int nLocal10;
            int nLocal11;
            sub_0000000140CC4520(pLocal2, (int*)(&nLocal10), (int*)(&nLocal11));
            if (nLocal11 == 0)
                pLocal9 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pArg1, nLocal11, nLocal10);
        }
        int nLocal12;
        unsigned char nLocal13;
        unsigned char nLocal14;
        if (pLocal9 && !UnitGetType(pLocal9) && (nLocal13 = (nLocal12 = RoomGetLevelID(UnitGetRoom(pArg2)), (nLocal14 = pArg1->n106, ((bool(*)(unsigned char, int))DrlgGetActNum)(nLocal14, nLocal12)))) == 2 && sub_00000001409A5180(sub_0000000140BC9360(pArg1, pLocal9), 21, 0))
        {
            sub_0000000140CC9B00(pArg2, 0, nLocal7, 0);
            if (sub_0000000140CC8E60((D2GameStrc*)pArg1, pArg2, pLocal2, 8, 1))
                return;
            sub_0000000140CC8570((D2GameStrc*)pArg1, pArg2, 6);
            return;
        }
    }
    if (AIUTIL_IsGettingHit(pArg2))
    {
        if (pLocal5->n48 == 0 && nLocal8 < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6])
        {
            pLocal5->n44 = 0;
            sub_0000000140CC9B00(pArg2, 0, nLocal7, 0);
            if (sub_0000000140CC8E60((D2GameStrc*)pArg1, pArg2, pLocal2, 8, 1))
                return;
            pLocal5->n48 = 5;
        }
        int nLocal15 = UnitGetGameY(pArg2);
        int nLocal16 = UnitGetGameX(pArg2);
        ROOM* pLocal17 = UnitGetRoom(pArg2);
        if (COLLISION_CheckMask(pLocal17, nLocal16, nLocal15, 64))
        {
            if (nLocal1 != 0)
                sub_0000000140CC84A0((D2GameStrc*)pArg1, pArg2, pLocal2, 4, 0);
            else
                sub_0000000140CC8380((D2GameStrc*)pArg1, pArg2, pLocal2, 7);
            return;
        }
    }
    if (pLocal5->n48 != 0)
        --pLocal5->n48;
    if (nLocal1 != 0)
    {
        if (pLocal5->n44 == 0 || sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal6])
        {
            pLocal5->n44 = 1;
            if (sub_0000000140491090(pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal6])
                sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 5, pLocal2);
            else
                sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 4, pLocal2);
            return;
        }
        pLocal5->n44 = 0;
        if (sub_0000000140491090(pLocal3, 100) < 80)
            sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 10);
        else
            sub_0000000140CC84A0((D2GameStrc*)pArg1, pArg2, pLocal2, 4, 0);
        return;
    }
    pLocal5->n44 = 0;
    if (sub_0000000140491090(pLocal3, 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC9B00(pArg2, 0, nLocal7, 0);
        sub_0000000140CC8CD0((D2GameStrc*)pArg1, pArg2, pLocal2);
        return;
    }
    sub_0000000140CC8380((D2GameStrc*)pArg1, pArg2, pLocal2, 7);
}

// 0x0000000140EC6040
void sub_0000000140EC6040(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC6040* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EC6040_1* pLocal4 = pArg3->p28;
    Object_140EC6040_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    int nLocal7 = sub_00000001409F8B50(pArg2);
    if ((nLocal1 != 0 || AIUTIL_IsGettingHit(pArg2)) && pLocal4->an1C4[2] >= 0 && nLocal7 < 33 && pArg1->nFrame > pLocal5->n44)
    {
        pLocal5->n44 = pLocal4->anA8[(unsigned long long)(unsigned int)nLocal6] * 4 + pArg1->nFrame;
        int nLocal8 = 0;
        int nLocal9 = UnitGetGameX(pArg2);
        int nLocal10 = UnitGetGameY(pArg2);
        int nLocal11 = UnitGetGameX(pLocal2);
        int nLocal12 = UnitGetGameY(pLocal2);
        if (nLocal1 != 0)
            nLocal8 = 2;
        nLocal11 += nLocal11 - nLocal9 << nLocal8;
        nLocal12 += nLocal12 - nLocal10 << nLocal8;
        if (sub_0000000140EB2420(pArg1, pArg2, pLocal4->an1C4[2], nullptr, nLocal11, nLocal12))
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[2], pLocal4->an1C4[2], nullptr, nLocal11, nLocal12, 0);
            return;
        }
    }
    if (nLocal1 != 0 && sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
        return;
    }
    Object_140EC6040_3 tLocal13;
    tLocal13.p00 = nullptr;
    tLocal13.n20 = pLocal4->anAE[(unsigned long long)(unsigned int)nLocal6] * pLocal4->anAE[(unsigned long long)(unsigned int)nLocal6];
    tLocal13.n34 = 0;
    tLocal13.n38 = 0x7FFFFFFF;
    AIUTIL_FindTargetWithCallback(pArg1, pArg2, (D2AiSearchStrc*)(&tLocal13), (void*)sub_0000000140ECECA0, 1);
    void* pLocal14 = tLocal13.p00;
    if (pLocal4->an1C4[0] >= 0 && pLocal14 && sub_0000000140491090(pLocal3, 100) < 25)
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], (UNIT*)pLocal14, 0, 0, 0);
        return;
    }
    int nLocal15 = AIUTIL_HasClearMissilePath(pArg2, pLocal2);
    if (nLocal15 != 0 && sub_0000000140491090(pLocal3, 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal6])
    {
        if (pLocal4->an1C4[3] >= 0 && pArg1->nFrame > pLocal5->n48 && sub_0000000140491090(pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal6])
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[3], pLocal4->an1C4[3], pLocal2, 0, 0, 0);
            pLocal5->n48 = pLocal4->anA8[(unsigned long long)(unsigned int)nLocal6] + pArg1->nFrame;
            return;
        }
        if (pLocal4->an1C4[1] >= 0 && pArg1->nFrame > pLocal5->n4C && sub_0000000140491090(pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6])
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[1], pLocal4->an1C4[1], pLocal2, 0, 0, 0);
            pLocal5->n4C = pArg1->nFrame + 20;
            return;
        }
    }
    if (nLocal15 == 0 && sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal6] && pLocal4->an1C4[3] >= 0 && pArg1->nFrame > pLocal5->n48 && sub_0000000140491090(pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[3], pLocal4->an1C4[3], pLocal2, 0, 0, 0);
        pLocal5->n48 = pLocal4->anA8[(unsigned long long)(unsigned int)nLocal6] + pArg1->nFrame;
        return;
    }
    if (sub_0000000140491090(pLocal3, 100) < 30)
    {
        sub_0000000140CC84A0(pArg1, pArg2, pLocal2, 4, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 20);
}

// 0x0000000140EC6800
void sub_0000000140EC6800(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC6800* pArg3)
{
    int nLocal1 = ((Object_140EC6800_inC6800*)pArg3)->n20;
    int nLocal2 = ((Object_140EC6800_inC6800*)pArg3)->n24;
    UNIT* pLocal3 = ((Object_140EC6800_inC6800*)pArg3)->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EC6800_1* pLocal5 = ((Object_140EC6800_inC6800*)pArg3)->p00;
    Object_140ECEF90_1_inC6800* pLocal6 = ((Object_140EC6800_inC6800*)pArg3)->p28;
    unsigned char nLocal7 = ((Object_140EC6800_inC6800*)pArg3)->n38;
    int nLocal8 = sub_00000001409F8B50(pArg2);
    int nLocal9 = (100 - nLocal8) / 5;
    if (nLocal9 < 0)
        nLocal9 = 0;
    int nLocal10 = pLocal5->n4C;
    if (nLocal2 != 0)
    {
        if (sub_0000000140491090(pLocal4, 100) > pLocal6->an90[(unsigned long long)(unsigned int)nLocal7])
            nLocal10 = 3;
        else
        {
            nLocal10 = 2;
            pLocal5->n44 = sub_0000000140491090(pLocal4, 3) + 3;
        }
    }
    else if (nLocal1 > 20)
        nLocal10 = 4;
    while (nLocal10 == 0)
    {
        if (nLocal8 <= 20 && nLocal1 < 5 && sub_0000000140491090(pLocal4, 100) < 40)
        {
            nLocal10 = 1;
            break;
        }
        if (sub_0000000140491090(pLocal4, 100) < nLocal9 + 50)
        {
            nLocal10 = 2;
            pLocal5->n44 = sub_0000000140491090(pLocal4, 3) + 3;
            break;
        }
        nLocal10 = 5;
    }
    switch (nLocal10)
    {
    case 0:
        nLocal10 = 4;
        sub_0000000140CC9980(pArg1, pArg2, 5);
        break;
    case 1:
        nLocal10 = 0;
        sub_0000000140CC9B00(pArg2, 0, 50, 0);
        if (sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 8, 1))
            break;
        if (nLocal2 != 0)
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal6->an1D4[2], pLocal6->an1C4[2], pLocal3, 0, 0, 0);
            break;
        }
    case 2:
        --pLocal5->n44;
        if (pLocal5->n44 == 0)
            nLocal10 = 0;
        if (pLocal5->n48 != 0)
        {
            ++pLocal5->n48;
            pLocal3 = (UNIT*)sub_0000000140ECEF90(pArg1, pArg2, (Object_140ECEF90_1*)pLocal6, pLocal3, nLocal7);
            int nLocal11 = 0;
            for (int nLocal12 = 0; nLocal12 < 8; ++nLocal12)
            {
                if (pLocal6->an1C4[nLocal12] >= 0)
                    ++nLocal11;
                else
                    break;
            }
            if (nLocal11 > 0)
            {
                int nLocal13 = 100 / nLocal11;
                int nLocal14 = sub_0000000140491090(pLocal4, 100);
                int nLocal15 = 0;
                if (nLocal7 > 0 && pLocal3 && UNITS_TestCollisionWithUnit(pArg2, pLocal3, 4))
                    nLocal15 = 1;
                if (nLocal7 > 0 && (nLocal15 != 0 || nLocal1 > 30))
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal6->an1D4[5], pLocal6->an1C4[5], pLocal3, 0, 0, 0);
                else if (nLocal1 < 15 && nLocal14 < nLocal13 && nLocal7 > 0)
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal6->an1D4[4], pLocal6->an1C4[4], pLocal3, 0, 0, 0);
                else if (nLocal14 < nLocal13 << 1)
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal6->an1D4[3], pLocal6->an1C4[3], pLocal3, 0, 0, 0);
                else if (nLocal14 < nLocal13 * 3)
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal6->an1D4[1], pLocal6->an1C4[1], pLocal3, 0, 0, 0);
                else
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal6->an1D4[0], pLocal6->an1C4[0], pLocal3, 0, 0, 0);
            }
            else
                sub_0000000140CC8570(pArg1, pArg2, 6);
            if (sub_0000000140491090(pLocal4, 100) < 50 - nLocal9)
                pLocal5->n48 = 0;
            break;
        }
        pLocal5->n48 = 2;
        if (sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 3, 1))
            break;
        sub_0000000140CC8570(pArg1, pArg2, 12);
        break;
    case 3:
        nLocal10 = 0;
        if (sub_0000000140491090(pLocal4, 100) < nLocal9 + 80)
        {
            if (sub_0000000140491090(pLocal4, 100) < 80 - nLocal9)
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            else
                sub_0000000140CC7D20(pArg1, pArg2, pLocal6->an1D4[2], pLocal6->an1C4[2], pLocal3, 0, 0, 0);
            break;
        }
        sub_0000000140CC9B00(pArg2, 0, 50, 0);
        if (sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 3, 1))
            break;
        sub_0000000140CC8570(pArg1, pArg2, 12);
        break;
    case 4:
        nLocal10 = 0;
        sub_0000000140CC9B00(pArg2, 0, 50, 0);
        if (((int(*)(void*, void*, UNIT*, unsigned char, unsigned short))D2GAME_AICORE_WalkToOwner)(pArg1, pArg2, pLocal3, 6, 0))
            break;
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
        if (sub_0000000140CC8C20(pArg1, pArg2, pLocal3, 12, 6))
            break;
        else
            sub_0000000140CC8570(pArg1, pArg2, 12);
        break;
    default:
        nLocal10 = 0;
        if (sub_0000000140491090(pLocal4, 100) < 65)
        {
            if (sub_0000000140491090(pLocal4, 100) < 65 || nLocal1 > 5)
                sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 4, 0);
            else
            {
                sub_0000000140CC9B00(pArg2, 0, 0, 4);
                sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
            }
            break;
        }
        sub_0000000140CC9980(pArg1, pArg2, 10);
    }
    pLocal5->n4C = nLocal10;
}

// 0x0000000140EC71D0
void sub_0000000140EC71D0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC71D0* pArg3)
{
    int nLocal1 = ((Object_140EC71D0_inC71D0*)pArg3)->n20;
    int nLocal2 = ((Object_140EC71D0_inC71D0*)pArg3)->n24;
    UNIT* pLocal3 = ((Object_140EC71D0_inC71D0*)pArg3)->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EC71D0_1* pLocal5 = ((Object_140EC71D0_inC71D0*)pArg3)->p00;
    Object_140ECEF90_1_inC71D0* pLocal6 = ((Object_140EC71D0_inC71D0*)pArg3)->p28;
    unsigned char nLocal7 = ((Object_140EC71D0_inC71D0*)pArg3)->n38;
    int nLocal8 = sub_00000001409F8B50(pArg2);
    int nLocal9 = (100 - nLocal8) / 5;
    if (nLocal9 < 0)
        nLocal9 = 0;
    int nLocal10 = pLocal5->n4C;
    int nLocal11 = 0;
    Object_140EC71D0_2 tLocal12;
    tLocal12.n00 = 0;
    tLocal12.n01 = 0;
    tLocal12.n02 = 0;
    tLocal12.n04 = 0;
    tLocal12.n08 = 0;
    tLocal12.n0C = 0;
    tLocal12.n10 = 0;
    tLocal12.n14 = 0x7FFFFFFF;
    if (pLocal3)
        AIUTIL_FindTargetWithCallback(pArg1, pLocal3, (D2AiSearchStrc*)(&tLocal12), (void*)((int(*)(void*, void*, void*, void*))sub_0000000140E8FE30), 1);
    else
        AIUTIL_FindTargetWithCallback(pArg1, pArg2, (D2AiSearchStrc*)(&tLocal12), (void*)((int(*)(void*, void*, void*, void*))sub_0000000140E8FE30), 1);
    if (!tLocal12.n01 && !tLocal12.n02)
    {
        if (pLocal3)
        {
            Object_140EC71D0_3 tLocal13;
            tLocal13.n00 = 0;
            tLocal13.n01 = 0;
            tLocal13.n02 = 0;
            tLocal13.n04 = 0;
            tLocal13.n08 = 0;
            tLocal13.n0C = 0;
            tLocal13.n10 = 0;
            AIUTIL_FindTargetWithCallback(pArg1, pArg2, (D2AiSearchStrc*)(&tLocal13), (void*)((int(*)(void*, void*, void*, void*))sub_0000000140E8FE30), 1);
            nLocal11 = !tLocal13.n01 && !tLocal13.n02 ? 1 : 0;
        }
        else
            nLocal11 = 1;
    }
    if (nLocal11 != 0 && tLocal12.n08 < 30)
        sub_0000000140ECF0F0(pArg1, pArg2, AITHINK_PickNearbyPlayer(pArg1, pArg2));
    else if (tLocal12.n08 < 15)
        sub_0000000140ECF0F0(pArg1, pArg2, AITHINK_PickNearbyPlayer(pArg1, pArg2));
    if (nLocal2 != 0)
    {
        if (sub_0000000140491090(pLocal4, 100) > pLocal6->an90[(unsigned long long)(unsigned int)nLocal7])
            nLocal10 = 3;
        else
        {
            nLocal10 = 2;
            pLocal5->n44 = sub_0000000140491090(pLocal4, 3) + 3;
        }
    }
    else if (nLocal1 > 20)
        nLocal10 = 4;
    while (nLocal10 == 0)
    {
        if (nLocal8 <= 20 && nLocal1 < 5 && sub_0000000140491090(pLocal4, 100) < 40)
        {
            nLocal10 = 1;
            break;
        }
        if (sub_0000000140491090(pLocal4, 100) < nLocal9 + 50)
        {
            nLocal10 = 2;
            pLocal5->n44 = sub_0000000140491090(pLocal4, 3) + 3;
            break;
        }
        nLocal10 = 5;
    }
    switch (nLocal10)
    {
    case 0:
        nLocal10 = 4;
        sub_0000000140CC9980(pArg1, pArg2, 5);
        break;
    case 1:
        nLocal10 = 0;
        sub_0000000140CC9B00(pArg2, 0, 50, 0);
        if (sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 8, 1))
            break;
        if (nLocal2 != 0)
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal6->an1D4[2], pLocal6->an1C4[2], pLocal3, 0, 0, 0);
            break;
        }
    case 2:
        --pLocal5->n44;
        if (pLocal5->n44 == 0)
            nLocal10 = 0;
        if (pLocal5->n48 != 0)
        {
            ++pLocal5->n48;
            pLocal3 = (UNIT*)sub_0000000140ECEF90(pArg1, pArg2, (Object_140ECEF90_1*)pLocal6, pLocal3, nLocal7);
            int nLocal14 = 0;
            for (int nLocal15 = 0; nLocal15 < 8; ++nLocal15)
            {
                if (pLocal6->an1C4[nLocal15] >= 0)
                    ++nLocal14;
                else
                    break;
            }
            if (nLocal14 > 0)
            {
                int nLocal16 = 100 / nLocal14;
                int nLocal17 = sub_0000000140491090(pLocal4, 100);
                int nLocal18 = 0;
                if (nLocal7 > 0 && pLocal3 && UNITS_TestCollisionWithUnit(pArg2, pLocal3, 4))
                    nLocal18 = 1;
                if (nLocal7 > 0 && (nLocal18 != 0 || nLocal1 > 30))
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal6->an1D4[5], pLocal6->an1C4[5], pLocal3, 0, 0, 0);
                else if (nLocal1 < 15 && nLocal17 < nLocal16 && nLocal7 > 0)
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal6->an1D4[4], pLocal6->an1C4[4], pLocal3, 0, 0, 0);
                else if (nLocal17 < nLocal16 << 1)
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal6->an1D4[3], pLocal6->an1C4[3], pLocal3, 0, 0, 0);
                else if (nLocal17 < nLocal16 * 3)
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal6->an1D4[1], pLocal6->an1C4[1], pLocal3, 0, 0, 0);
                else
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal6->an1D4[0], pLocal6->an1C4[0], pLocal3, 0, 0, 0);
            }
            else
                sub_0000000140CC8570(pArg1, pArg2, 6);
            if (sub_0000000140491090(pLocal4, 100) < 50 - nLocal9)
                pLocal5->n48 = 0;
            break;
        }
        pLocal5->n48 = 2;
        if (sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 3, 1))
            break;
        sub_0000000140CC8570(pArg1, pArg2, 12);
        break;
    case 3:
        nLocal10 = 0;
        if (sub_0000000140491090(pLocal4, 100) < nLocal9 + 80)
        {
            if (sub_0000000140491090(pLocal4, 100) < 80 - nLocal9)
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            else
                sub_0000000140CC7D20(pArg1, pArg2, pLocal6->an1D4[2], pLocal6->an1C4[2], pLocal3, 0, 0, 0);
            break;
        }
        sub_0000000140CC9B00(pArg2, 0, 50, 0);
        if (sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 3, 1))
            break;
        sub_0000000140CC8570(pArg1, pArg2, 12);
        break;
    case 4:
        nLocal10 = 0;
        sub_0000000140CC9B00(pArg2, 0, 50, 0);
        if (((int(*)(void*, void*, UNIT*, unsigned char, unsigned short))D2GAME_AICORE_WalkToOwner)(pArg1, pArg2, pLocal3, 6, 0))
            break;
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
        if (sub_0000000140CC8C20(pArg1, pArg2, pLocal3, 12, 6))
            break;
        else
            sub_0000000140CC8570(pArg1, pArg2, 12);
        break;
    default:
        nLocal10 = 0;
        if (sub_0000000140491090(pLocal4, 100) < 65)
        {
            if (sub_0000000140491090(pLocal4, 100) < 65 || nLocal1 > 5)
                sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 4, 0);
            else
            {
                sub_0000000140CC9B00(pArg2, 0, 0, 4);
                sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
            }
            break;
        }
        sub_0000000140CC9980(pArg1, pArg2, 10);
    }
    pLocal5->n4C = nLocal10;
}

// 0x0000000140EC7DE0
void sub_0000000140EC7DE0(void* pArg1, UNIT* pArg2, Object_140EC7DE0_1* pArg3)
{
    D2AiControlStrc* pLocal1 = pArg3->p00;
    Object_140EC7DE0_2* pLocal2 = pArg3->p28;
    if (pLocal1->n00 == 10 || pLocal1->n00 == 11)
    {
        sub_0000000140CC00A0((Object_140CC00A0_1*)pArg1, pArg2, (D2AiControlStrc*)(pArg3->p00), pLocal1->n00);
        sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, 1);
        return;
    }
    void* pLocal3 = pArg3->p10;
    if (pLocal2->an1C4[0] >= 0 && pLocal1->nParam2 >= 2)
    {
        sub_0000000140CC7D20((D2GameStrc*)pArg1, pArg2, pLocal2->an1D4[0], pLocal2->an1C4[0], (UNIT*)pLocal3, 0, 0, 0);
        pLocal1->nParam2 = 1;
        sub_0000000140ECE8A0(pArg1, pArg2);
        return;
    }
    sub_0000000140CC00A0((Object_140CC00A0_1*)pArg1, pArg2, (D2AiControlStrc*)(pArg3->p00), pLocal1->n00);
    sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, 1);
}

// 0x0000000140EC7F60
void sub_0000000140EC7F60(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC7F60* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EC7F60_1* pLocal5 = pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    Object_140EC7F60_2* pLocal7 = pArg3->p00;
    if (pLocal7->n4C == 0)
    {
        if (pLocal5->an1C4[0] >= 0 && nLocal1 > 12)
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, 0, 0, 0);
            sub_0000000140CC98F0(pArg1, pArg2, 8);
            pLocal7->n4C = 1;
            sub_0000000140ECE8A0(pArg1, pArg2);
        }
        else if (pLocal5->an1C4[1] >= 0 && sub_0000000140ECE9A0(pArg1, pArg2))
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[1], pLocal5->an1C4[1], pArg2, 0, 0, 0);
            pLocal7->n4C = 2;
        }
        else
        {
            int nLocal8 = UnitGetGameY(pArg2);
            int nLocal9 = UnitGetGameX(pArg2);
            ROOM* pLocal10 = UnitGetRoom(pArg2);
            if (!COLLISION_CheckMask(pLocal10, nLocal9, nLocal8, 0xC01))
                pLocal7->n4C = 2;
            sub_0000000140CC9980(pArg1, pArg2, 12);
        }
        return;
    }
    if (pLocal7->n4C == 1)
    {
        if (pLocal5->an1C4[1] >= 0 && nLocal1 < pLocal5->anBA[(unsigned long long)(unsigned int)nLocal6] && sub_0000000140ECE9A0(pArg1, pArg2))
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[1], pLocal5->an1C4[1], pArg2, 0, 0, 0);
            pLocal7->n4C = 2;
            return;
        }
        else if (pLocal5->an1C4[1] >= 0 && nLocal1 < 20 && pLocal7->n48 > 64 && sub_0000000140ECE9A0(pArg1, pArg2))
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[1], pLocal5->an1C4[1], pArg2, 0, 0, 0);
            pLocal7->n4C = 2;
            return;
        }
        else
        {
            sub_0000000140ECE8A0(pArg1, pArg2);
            sub_0000000140CC98F0(pArg1, pArg2, 24);
            pLocal7->n4C = 1;
            ++pLocal7->n48;
            return;
        }
    }
    if (!pLocal3)
    {
        sub_0000000140CC98F0(pArg1, pArg2, 32);
        return;
    }
    if (nLocal2 != 0)
    {
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal6])
        {
            sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
            return;
        }
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal6])
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            return;
        }
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal6])
        {
            sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 3, 0);
            return;
        }
        sub_0000000140CC98F0(pArg1, pArg2, pLocal5->anB4[(unsigned long long)(unsigned int)nLocal6]);
        return;
    }
    if (nLocal1 < pLocal5->anAE[(unsigned long long)(unsigned int)nLocal6])
    {
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->anA8[(unsigned long long)(unsigned int)nLocal6])
        {
            sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
            return;
        }
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal6])
        {
            sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 4, 0);
            return;
        }
        sub_0000000140CC98F0(pArg1, pArg2, pLocal5->anB4[(unsigned long long)(unsigned int)nLocal6]);
        return;
    }
    if (sub_0000000140491090(pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 3, 0);
        return;
    }
    sub_0000000140CC8B30(pArg1, pArg2, pLocal3, 4);
}

// 0x0000000140EC86A0
int sub_0000000140EC86A0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC86A0* pArg3)
{
    int nLocal1 = pArg3->n20;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EC86A0_1* pLocal4 = pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    Object_140EC86A0_2* pLocal6 = pArg3->p00;
    if (pLocal6->n44 == 0)
    {
        sub_0000000140EA1AC0(pArg1, pArg2, pLocal2);
        pLocal6->n44 = 1;
    }
    if (nLocal1 < 5 && sub_0000000140491090(pLocal3, 100) < pLocal4->anAE[(unsigned long long)(unsigned int)nLocal5])
        sub_0000000140CC88D0(pArg1, pArg2, pLocal2, 6, 0);
    int nLocal7 = StatsGetCurrentStat(pLocal2, 39, 0) >= StatsGetCurrentStat(pLocal2, 43, 0) ? 1 : 0;
    int nLocal8 = UnitGetGameX(pLocal2);
    int nLocal9 = UnitGetGameY(pLocal2);
    if (sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal5])
    {
        if (pLocal4->an1C4[4] >= 0 && sub_0000000140491090(pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal5])
            return sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[4], pLocal4->an1C4[4], pLocal2, nLocal8, nLocal9, 0);
        int nLocal10;
        void* pLocal11 = AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, (int*)(&nLocal10), nullptr);
        if (sub_0000000140491090(pLocal3, 100) > pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5])
            nLocal7 = nLocal7 == 0 ? 1 : 0;
        if (nLocal7 != 0)
        {
            if (pLocal4->an1C4[1] >= 0 && pArg1->nFrame > pLocal6->n48 && nLocal1 < pLocal4->anB4[(unsigned long long)(unsigned int)nLocal5])
            {
                pLocal6->n48 = pLocal4->anA2[(unsigned long long)(unsigned int)nLocal5] + pArg1->nFrame;
                return sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[1], pLocal4->an1C4[1], pLocal2, nLocal8, nLocal9, 0);
            }
            else if (pLocal4->an1C4[0] >= 0 && pLocal11 && nLocal1 < pLocal4->anBA[(unsigned long long)(unsigned int)nLocal5])
                return sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], (UNIT*)pLocal11, nLocal8, nLocal9, 0);
        }
        if (pLocal4->an1C4[3] >= 0 && pArg1->nFrame > pLocal6->n4C)
        {
            pLocal6->n4C = pLocal4->anA8[(unsigned long long)(unsigned int)nLocal5] + pArg1->nFrame;
            return sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[3], pLocal4->an1C4[3], pLocal2, nLocal8, nLocal9, 0);
        }
        if (pLocal4->an1C4[2] >= 0 && pLocal11 && nLocal1 < pLocal4->anBA[(unsigned long long)(unsigned int)nLocal5])
            return sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[2], pLocal4->an1C4[2], (UNIT*)pLocal11, nLocal8, nLocal9, 0);
        if (nLocal7 == 0 && pLocal4->an1C4[1] >= 0 && pArg1->nFrame > pLocal6->n48 && nLocal1 < pLocal4->anB4[(unsigned long long)(unsigned int)nLocal5])
        {
            pLocal6->n48 = pLocal4->anA2[(unsigned long long)(unsigned int)nLocal5] + pArg1->nFrame;
            return sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[1], pLocal4->an1C4[1], pLocal2, nLocal8, nLocal9, 0);
        }
        if (pLocal4->an1C4[4] >= 0)
            return sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[4], pLocal4->an1C4[4], pLocal2, nLocal8, nLocal9, 0);
    }
    return sub_0000000140CC8570(pArg1, pArg2, 4);
}

// 0x0000000140EC8E20
void sub_0000000140EC8E20(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC8E20* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EC8E20_1* pLocal5 = pArg3->p28;
    Object_140EC8E20_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    int nLocal8 = UnitGetGameX(pLocal3);
    int nLocal9 = UnitGetGameY(pLocal3);
    if (pLocal6->n44 == 0)
    {
        pLocal6->n44 = 1;
        sub_0000000140F27140(pArg1);
    }
    if (pLocal6->n48 != 0)
    {
        sub_0000000140CC9980(pArg1, pArg2, pLocal6->n48);
        pLocal6->n48 = 0;
        return;
    }
    if (nLocal2 == 0)
    {
        if (pLocal5->an1C4[0] >= 0 && nLocal1 < 10 && pLocal6->n4C <= 0 && sub_0000000140491090(pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, nLocal8, nLocal9, 0);
            pLocal6->n48 = pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7];
            pLocal6->n4C = pLocal5->anAE[(unsigned long long)(unsigned int)nLocal7];
            return;
        }
        if (pLocal6->n4C > 0 || sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
            return;
        }
        if (nLocal1 > 10)
        {
            sub_0000000140CC8C20(pArg1, pArg2, pLocal3, 6, 9);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal5->an8A[(unsigned long long)(unsigned int)nLocal7]);
        return;
    }
    if (pLocal6->n4C > 0 || sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7])
    {
        if (pLocal6->n4C > 0)
            --pLocal6->n4C;
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
        return;
    }
    pLocal6->n4C = 0;
    if (pLocal5->an1C4[0] >= 0 && sub_0000000140491090(pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, nLocal8, nLocal9, 0);
        pLocal6->n48 = pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7];
        pLocal6->n4C = pLocal5->anAE[(unsigned long long)(unsigned int)nLocal7];
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal5->an8A[(unsigned long long)(unsigned int)nLocal7]);
}

// 0x0000000140EC9280
void sub_0000000140EC9280(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC9280* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EC9280_1* pLocal5 = pArg3->p28;
    Object_140EC9280_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    int nLocal8 = UnitGetGameX(pLocal3);
    int nLocal9 = UnitGetGameY(pLocal3);
    if (pLocal5->an1C4[1] >= 0)
    {
        D2SkillsTxt_inC9280* pLocal10 = (D2SkillsTxt_inC9280*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, pLocal5->an1C4[1]);
        if (pLocal10 && pLocal10->nAuraState >= 0 && !StatsGetState(pArg2, pLocal10->nAuraState))
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[1], pLocal5->an1C4[1], nullptr, 0, 0, 0);
            return;
        }
    }
    if (pLocal3 && UNITS_TestCollisionWithUnit(pArg2, pLocal3, 6))
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[2], pLocal5->an1C4[2], nullptr, nLocal8, nLocal9, 0);
        return;
    }
    if (pLocal6->n48 != 0)
    {
        sub_0000000140CC9980(pArg1, pArg2, pLocal6->n48);
        pLocal6->n48 = 0;
        return;
    }
    if (nLocal2 == 0)
    {
        if (pLocal5->an1C4[0] >= 0 && nLocal1 < 10 && pLocal6->n4C <= 0 && sub_0000000140491090(pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, nLocal8, nLocal9, 0);
            pLocal6->n48 = pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7];
            pLocal6->n4C = pLocal5->anAE[(unsigned long long)(unsigned int)nLocal7];
            return;
        }
        if (pLocal6->n4C > 0 || sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
            return;
        }
        if (nLocal1 > 10)
        {
            sub_0000000140CC8C20(pArg1, pArg2, pLocal3, 6, 9);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal5->an8A[(unsigned long long)(unsigned int)nLocal7]);
        return;
    }
    if (pLocal6->n4C > 0 || sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7])
    {
        if (pLocal6->n4C > 0)
            --pLocal6->n4C;
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
        return;
    }
    pLocal6->n4C = 0;
    if (pLocal5->an1C4[0] >= 0 && sub_0000000140491090(pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, nLocal8, nLocal9, 0);
        pLocal6->n48 = pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7];
        pLocal6->n4C = pLocal5->anAE[(unsigned long long)(unsigned int)nLocal7];
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal5->an8A[(unsigned long long)(unsigned int)nLocal7]);
}

// 0x0000000140EC9850
void sub_0000000140EC9850(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC9850* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EC9850_1* pLocal5 = pArg3->p28;
    Object_140EC9850_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    UNIT* pLocal8 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal8)
    {
        SUNITDMG_KillMonster(pArg1, pArg2, nullptr, 1);
        return;
    }
    unsigned int nLocal9 = UnitGetMode((UNIT const*)pLocal8);
    if (nLocal9 == 12 && sub_0000000140491090(pLocal4, 100) < 40)
    {
        SUNITDMG_KillMonster(pArg1, pArg2, SUNIT_GetTargetUnit(pArg1, pLocal8), 1);
        return;
    }
    if (pLocal5->an1C4[0] >= 0 && pLocal6->n4C == 0)
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, 0, 0, 0);
        sub_0000000140CC98F0(pArg1, pArg2, 8);
        pLocal6->n48 = pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7] * 25 + pArg1->nFrame;
        pLocal6->n4C = 1;
        return;
    }
    if (pLocal5->an1C4[0] >= 0 && pLocal6->n4C == 2 && pArg1->nFrame > pLocal6->n48)
    {
        int nLocal10 = 0;
        if (nLocal1 > pLocal5->anAE[(unsigned long long)(unsigned int)nLocal7])
            nLocal10 = 1;
        else if (nLocal2 == 0 && sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
            nLocal10 = 1;
        else if (nLocal9 == 14 && sub_0000000140491090(pLocal4, 100) < 50)
            nLocal10 = 1;
        if (nLocal10 != 0)
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, 0, 0, 0);
            sub_0000000140CC98F0(pArg1, pArg2, 8);
            pLocal6->n48 = pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7] * 25 + pArg1->nFrame;
            pLocal6->n4C = 1;
            return;
        }
    }
    if (pLocal5->an1C4[1] >= 0 && pLocal6->n4C == 1 && pArg1->nFrame > pLocal6->n48)
    {
        int nLocal11 = 0;
        if (nLocal2 != 0 || nLocal1 < pLocal5->anAE[(unsigned long long)(unsigned int)nLocal7])
            nLocal11 = 1;
        else if (nLocal9 != 14 && sub_0000000140491090(pLocal4, 100) < 5)
            nLocal11 = 1;
        if (nLocal11 != 0)
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[1], pLocal5->an1C4[1], pArg2, 0, 0, 0);
            pLocal6->n48 = pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7] * 25 + pArg1->nFrame;
            pLocal6->n4C = 2;
            return;
        }
    }
    if (pLocal6->n4C == 1)
    {
        sub_0000000140CC98F0(pArg1, pArg2, pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7]);
        return;
    }
    if (nLocal2 != 0 && sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7])
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7]);
}

// 0x0000000140EC9E10
void sub_0000000140EC9E10(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC9E10* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    void* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EC9E10_1* pLocal5 = pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    Object_140EC9E10_2* pLocal7 = pArg3->p00;
    if (pLocal5->an1C4[0] >= 0 && pLocal7->n4C == 0)
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], (UNIT*)pLocal3, 0, 0, 0);
        sub_0000000140CC98F0(pArg1, pArg2, 8);
        pLocal7->n48 = pLocal5->an9C[(unsigned long long)(unsigned int)nLocal6] * 25 + pArg1->nFrame;
        pLocal7->n4C = 1;
        return;
    }
    if (pLocal5->an1C4[0] >= 0 && pLocal7->n4C == 2 && pArg1->nFrame > pLocal7->n48)
    {
        int nLocal8 = 0;
        if (nLocal1 > pLocal5->anAE[(unsigned long long)(unsigned int)nLocal6])
            nLocal8 = 1;
        else if (nLocal2 == 0 && sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal6])
            nLocal8 = 1;
        if (nLocal8 != 0)
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], (UNIT*)pLocal3, 0, 0, 0);
            sub_0000000140CC98F0(pArg1, pArg2, 20);
            pLocal7->n48 = pLocal5->an9C[(unsigned long long)(unsigned int)nLocal6] * 25 + pArg1->nFrame;
            pLocal7->n4C = 1;
            return;
        }
    }
    if (pLocal5->an1C4[1] >= 0 && pLocal7->n4C == 1 && pArg1->nFrame > pLocal7->n48)
    {
        int nLocal9 = 0;
        if (nLocal2 != 0 || nLocal1 < pLocal5->anAE[(unsigned long long)(unsigned int)nLocal6])
            nLocal9 = 1;
        if (nLocal9 != 0)
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[1], pLocal5->an1C4[1], pArg2, 0, 0, 0);
            pLocal7->n48 = pLocal5->anA2[(unsigned long long)(unsigned int)nLocal6] * 25 + pArg1->nFrame;
            pLocal7->n4C = 2;
            return;
        }
    }
    if (pLocal7->n4C == 1)
    {
        sub_0000000140CC98F0(pArg1, pArg2, pLocal5->anA8[(unsigned long long)(unsigned int)nLocal6]);
        return;
    }
    UNIT* pLocal10 = (UNIT*)AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, (int*)(&nLocal1), nullptr);
    if (sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal10);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal5->anA8[(unsigned long long)(unsigned int)nLocal6]);
}

// 0x0000000140ECA2F0
void sub_0000000140ECA2F0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECA2F0* pArg3)
{
    int nLocal1 = pArg3->n20;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140ECA2F0_1* pLocal4 = pArg3->p28;
    Object_140ECA2F0_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    if (pLocal5->n44 > 0)
    {
        sub_0000000140CC9980(pArg1, pArg2, pLocal5->n44);
        pLocal5->n44 = 0;
        return;
    }
    UNITS_SetTargetUnitForDynamicUnit(pArg2, pLocal2);
    int nLocal7 = UnitGetGameX(pLocal2);
    int nLocal8 = UnitGetGameY(pLocal2);
    int nLocal9 = UnitGetGameX(pArg2);
    int nLocal10 = UnitGetGameY(pArg2);
    int nLocal11 = nLocal7;
    int nLocal12 = nLocal8;
    if (sub_000000014041DF40(nLocal7 - nLocal9) < sub_000000014041DF40(nLocal8 - nLocal10))
        nLocal11 = nLocal9;
    else
        nLocal12 = nLocal10;
    bool bLocal13 = ((bool(*)(void*, int, int))sub_00000001409FBDE0)(pArg2, nLocal11, nLocal12);
    bLocal13 = g_0000000145D78350[(unsigned long long)bLocal13];
    bLocal13 = g_0000000145D7839C[(unsigned long long)bLocal13];
    PATH_SetDirection((D2DynamicPathStrc*)UnitGetPath(pArg2), bLocal13);
    if ((sub_000000014041DF40(nLocal7 - nLocal9) < 6 || sub_000000014041DF40(nLocal8 - nLocal10) < 6) && pLocal4->an1C4[0] >= 0 && nLocal1 < pLocal4->an90[(unsigned long long)(unsigned int)nLocal6] && sub_0000000140491090(pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], pLocal2, 0, 0, 0);
        pLocal5->n44 = pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6];
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal4->anA2[(unsigned long long)(unsigned int)nLocal6]);
}

// 0x0000000140ECA600
void sub_0000000140ECA600(void* pArg1, void* pArg2, Object_140ECA600* pArg3)
{
    int nLocal1 = pArg3->n20;
    void* pLocal2 = pArg3->p10;
    void* pLocal3 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140ECA600_1* pLocal4 = (Object_140ECA600_1*)pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    void* pLocal6 = AIUTIL_SelectAiTargetWithCollisionCheck((D2GameStrc*)pArg1, (UNIT*)pArg2, (int*)(&nLocal1), 0);
    if (pLocal6)
    {
        if (nLocal1 > (short)(*(unsigned short*)((char*)pLocal4 + (unsigned long long)(unsigned int)nLocal5 * 2 + 150)) && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->a9C[nLocal5])
        {
            sub_0000000140CC9B00((UNIT*)pArg2, 0, 10, 0);
            sub_0000000140CC8B30((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal6, pLocal4->a96[nLocal5].n00);
            return;
        }
        if (nLocal1 <= (short)pLocal4->aA2[nLocal5] && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->aA8[nLocal5])
        {
            sub_0000000140CC9B00((UNIT*)pArg2, 0, 25, 0);
            if (!sub_0000000140CC88D0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal6, 5, 1))
            {
                sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal2);
            }
            return;
        }
        if (nLocal1 < (short)pLocal4->aAE[nLocal5] && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->a90[nLocal5])
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal6);
            return;
        }
    }
    if (nLocal1 > (short)(*(unsigned short*)((char*)pLocal4 + (unsigned long long)(unsigned int)nLocal5 * 2 + 150)) && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->a9C[nLocal5])
    {
        sub_0000000140CC9B00((UNIT*)pArg2, 0, 10, 0);
        sub_0000000140CC8B30((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal2, pLocal4->a96[nLocal5].n00);
        return;
    }
    else
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->aB4[nLocal5])
        {
            sub_0000000140CC84A0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal2, 4, 0);
            return;
        }
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal4->aBA[nLocal5]);
}

// 0x0000000140ECA8F0
void sub_0000000140ECA8F0(void* pArg1, UNIT* pArg2, int** pArg3)
{
    int* pLocal1 = *pArg3;
    if (StatsGetState(pArg2, 12))
        SKILLS_GetPassiveState(pArg2, 12, 0);
    sub_0000000140CC00A0((Object_140CC00A0_1*)pArg1, pArg2, (D2AiControlStrc*)(*pArg3), *pLocal1);
    sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 1);
}

// 0x0000000140ECA980
void sub_0000000140ECA980(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECA980* pArg3)
{
    int nLocal1 = pArg3->n20;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140ECA980_1* pLocal4 = pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    int nLocal6 = 0;
    if (pLocal4->an1C4[0] >= 0)
    {
        Object_1409D5AE0* pLocal7 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, pLocal4->an1C4[0], -1);
        if (pLocal7)
            nLocal6 = SkillsGetLevel(pArg2, (D2SkillStrc*)pLocal7, 1, 0);
    }
    if (nLocal6 <= 0)
        nLocal6 = 1;
    if (pLocal4->an1C4[0] >= 0 && nLocal1 < nLocal6 && !StatsGetState(pArg2, 12))
    {
        Object_140CC5260_1_inCA980 tLocal8;
        tLocal8.n10 = 1;
        tLocal8.n18 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 0x1A6B);
        tLocal8.n14 = UnitGetType(pLocal2);
        sub_0000000140CC5260(pArg1, pArg2, (Object_140CC5260_1*)(&tLocal8));
        sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], pLocal2, 0, 0, 0);
        return;
    }
    if (StatsGetState(pArg2, 12))
        SKILLS_GetPassiveState(pArg2, 12, 0);
    Object_140ECA980_2 tLocal9;
    tLocal9.p00 = nullptr;
    tLocal9.p08 = nullptr;
    tLocal9.n18 = 0x7FFFFFFF;
    tLocal9.n1C = 0x7FFFFFFF;
    tLocal9.n20 = pLocal4->anA8[(unsigned long long)(unsigned int)nLocal5] * pLocal4->anA8[(unsigned long long)(unsigned int)nLocal5];
    tLocal9.n28 = pLocal4->an96[(unsigned long long)(unsigned int)nLocal5];
    tLocal9.n34 = 0;
    if (((bool(*)(void*))sub_00000001409F8CE0)(pArg2))
    {
        if (tLocal9.n28 == 0)
            tLocal9.n28 = 1;
        sub_0000000140ECE290(pArg1, pArg2, pArg3, &tLocal9, (void*)((int(*)(void*, void*, void*, void*))sub_0000000140ECF2D0), 1);
    }
    else
        AIUTIL_FindTargetWithCallback(pArg1, pArg2, (D2AiSearchStrc*)(&tLocal9), (void*)((int(*)(void*, void*, void*, void*))sub_0000000140ECF2D0), 1);
    UNIT* pLocal10 = tLocal9.p00;
    if (pLocal10 && sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal5] && sub_0000000140EB2420(pArg1, pArg2, pLocal4->an1C4[2], pLocal10, 0, 0))
    {
        Object_140CC5260_1_inCA980 tLocal11;
        tLocal11.n10 = 10;
        tLocal11.n18 = UnitGetIdEx(pLocal10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 0x1A9B);
        tLocal11.n14 = 1;
        sub_0000000140CC5260(pArg1, pArg2, (Object_140CC5260_1*)(&tLocal11));
        if (tLocal9.n18 > pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5])
        {
            D2GAME_AICORE_WalkToOwner(pArg1, pArg2, pLocal10, 10, 0);
            return;
        }
        sub_0000000140CC9800(pArg1, pArg2, pLocal4->an1C4[2], pLocal10, 0, 0);
        return;
    }
    if (sub_0000000140491090(pLocal3, 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_0000000140CC84A0(pArg1, pArg2, pLocal2, 4, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 10);
}

// 0x0000000140ECAEB0
void sub_0000000140ECAEB0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECAEB0_1* pArg3)
{
    Object_140ECAEB0* pLocal1 = pArg3->p28;
    Object_140ECAEB0_2* pLocal2 = pArg3->p00;
    unsigned char nLocal3 = pArg3->n38;
    if (pLocal2->n4C != 0)
    {
        sub_0000000140CC9980(pArg1, pArg2, pLocal1->an96[(unsigned long long)(unsigned int)nLocal3] * 25);
        pLocal2->n4C = 0;
        return;
    }
    if (pLocal2->n48 == 0 && pLocal2->n44 < pLocal1->an90[(unsigned long long)(unsigned int)nLocal3])
    {
        int nLocal4 = UnitGetGameY(pArg2);
        int nLocal5 = UnitGetGameX(pArg2);
        sub_0000000140CC9310(pArg1, pArg2, nLocal5, nLocal4, 8);
        sub_0000000140CC98F0(pArg1, pArg2, pLocal1->an96[(unsigned long long)(unsigned int)nLocal3]);
        pLocal2->n48 = 1;
        return;
    }
    if (pLocal2->n48 != 0)
    {
        int nLocal6;
        int nLocal7;
        int nLocal8;
        int nLocal9;
        MONSTERS_GetMinionSpawnInfo(pArg2, &nLocal6, &nLocal8, &nLocal9, &nLocal7, 0, (void*)sub_0000000140CC5410);
        int nLocal10 = nLocal9;
        int nLocal11 = nLocal8;
        ROOM* pLocal12 = UnitGetRoom(pArg2);
        ROOM* pLocal13 = COLLISION_GetRoomBySubTileCoordinates(pLocal12, nLocal11, nLocal10);
        if (pLocal13)
        {
            void* pLocal14 = D2GAME_SpawnMonster(pArg1, pLocal13, nLocal8, nLocal9, nLocal6, nLocal7, 2, 66);
            if (pLocal14)
            {
                sub_00000001409F45B0(pLocal14, 1);
                ++pLocal2->n44;
            }
        }
        sub_0000000140CC98F0(pArg1, pArg2, pLocal1->an96[(unsigned long long)(unsigned int)nLocal3]);
        pLocal2->n48 = 0;
        pLocal2->n4C = 1;
    }
}

// 0x0000000140ECB150
void sub_0000000140ECB150(D2GameStrc* pArg1, void* pArg2, Object_140ECB150* pArg3)
{
    int nLocal1 = pArg3->n24;
    void* pLocal2 = pArg3->p10;
    void* pLocal3 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140ECB150_3* pLocal4 = (Object_140ECB150_3*)pArg3->p28;
    Object_140ECB150_2* pLocal5 = (Object_140ECB150_2*)pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    int nLocal7 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 0x1B1A);
    unsigned char nLocal8 = pArg1->gameVersion;
    int nLocal9 = DATATBLS_GetMonsterChainInfo(nLocal8, nLocal7, 0, 0);
    int nLocal10 = sub_0000000140ADECE0(pArg1->gameVersion, 301);
    unsigned char nLocal11 = pArg1->gameVersion;
    int nLocal12 = sub_0000000140ADEB60(nLocal11, nLocal10, nLocal9);
    if (pLocal5->n44 < (short)pLocal4->a90[(unsigned int)nLocal6] && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->a9C[(unsigned int)nLocal6])
    {
        bool nLocal13 = 0;
        if (!StatsGetAlignment((UNIT*)pArg2))
        {
            Object_140ECB150_4 tLocal14;
            tLocal14.n20 = 25;
            tLocal14.n28 = nLocal12;
            tLocal14.n34 = 0;
            AIUTIL_FindTargetWithCallback(pArg1, pArg2, (D2AiSearchStrc*)(&tLocal14), 0, 10);
            nLocal13 = tLocal14.n34 < (short)pLocal4->a96[(unsigned int)nLocal6];
        }
        else
        {
            if (sub_00000001409F8CE0((UNIT*)pArg2))
            {
                nLocal13 = sub_0000000140ECE3C0(pArg1, pArg2, (short)pLocal4->a96[(unsigned int)nLocal6]);
            }
        }
        if (nLocal13 && sub_0000000140ECF4B0(pArg1, pArg2, pLocal2, (Object_140ECF4B0_2*)pLocal4))
        {
            ++pLocal5->n44;
            return;
        }
    }
    if (nLocal1)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->aA2[(unsigned int)nLocal6])
        {
            sub_0000000140CC9740(pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal2);
            return;
        }
        sub_0000000140CC9980(pArg1, (UNIT*)pArg2, (short)pLocal4->aB4[(unsigned int)nLocal6]);
        return;
    }
    if (pLocal5->n44 >= (short)pLocal4->a90[(unsigned int)nLocal6] || sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->aA8[(unsigned int)nLocal6])
    {
        sub_0000000140CC8380(pArg1, (UNIT*)pArg2, (UNIT*)pLocal2, 7);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->aAE[(unsigned int)nLocal6])
    {
        sub_0000000140CC84A0(pArg1, (UNIT*)pArg2, (UNIT*)pLocal2, 4, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 15);
}

// 0x0000000140ECB540
void sub_0000000140ECB540(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECB540* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140ECB540_1* pLocal4 = pArg3->p28;
    Object_140ECB540_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    if (pLocal5->n44 == 0)
    {
        pLocal5->n44 = 1;
        sub_0000000140CC9980(pArg1, pArg2, 5);
        return;
    }
    if (nLocal1 != 0)
    {
        if (sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal6])
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal4->an96[(unsigned long long)(unsigned int)nLocal6]);
        return;
    }
    if (sub_0000000140491090(pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal2, 7);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 10);
}

// 0x0000000140ECB6B0
void sub_0000000140ECB6B0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECB6B0* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140ECB6B0_1* pLocal5 = pArg3->p28;
    Object_140ECB6B0_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    int nLocal8 = sub_00000001409F8B50(pArg2);
    int nLocal9 = sub_0000000140ED5240(pLocal5);
    if (AIUTIL_IsGettingHit(pArg2))
    {
        pLocal6->n44 = 0;
        if (nLocal2 != 0)
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            return;
        }
        else if (pLocal5->an1C4[0] >= 0 && nLocal1 < pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, 0, 0, 0);
            return;
        }
    }
    if (pLocal6->n44 == 1)
    {
        ++pLocal6->n48;
        if (nLocal8 > pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7] || sub_0000000140491090(pLocal4, 100) < 25 || pLocal6->n48 > pLocal5->anAE[(unsigned long long)(unsigned int)nLocal7])
            pLocal6->n44 = 0;
        else if (nLocal1 < 14)
        {
            sub_0000000140CC9B00(pArg2, 0, nLocal9, 0);
            sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 14, 0);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, 15);
        return;
    }
    if (!AIGENERAL_GetMinionOwner(pArg2) && nLocal8 < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
    {
        pLocal6->n44 = 1;
        pLocal6->n48 = 0;
        sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 9, 0);
        return;
    }
    if (nLocal2 != 0)
    {
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7])
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
        else if (pLocal5->an1C4[0] >= 0 && sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, 0, 0, 0);
        else
            sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 5, 0);
        return;
    }
    if (nLocal1 < pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7])
    {
        if (pLocal5->an1C4[0] >= 0 && sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, 0, 0, 0);
        else if (StatsGetState(pLocal3, 84))
            sub_0000000140CC8380(pArg1, pArg2, pLocal3, 0);
        else
            sub_0000000140CC9980(pArg1, pArg2, pLocal5->anBA[(unsigned long long)(unsigned int)nLocal7]);
        return;
    }
    if (nLocal1 < pLocal5->anB4[(unsigned long long)(unsigned int)nLocal7])
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 15);
}

// 0x0000000140ECBC40
void sub_0000000140ECBC40(Object_140C9ED20* pArg1, UNIT* pArg2, Object_140ECBC40* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140ECBC40_1* pLocal4 = pArg3->p28;
    Object_140ECBC40_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    if (pLocal5->n44 == 5)
    {
        sub_0000000140CC88D0((D2GameStrc*)pArg1, pArg2, pLocal2, 16, 1);
        pLocal5->n44 = 0;
        return;
    }
    if (pLocal5->n44 == 2)
    {
        UNIT* pLocal7 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pArg1, 1, pLocal5->n48);
        if (!pLocal7 || UnitGetMode((UNIT const*)pLocal7) != 12)
        {
            pLocal5->n44 = 0;
            pLocal5->n48 = 0;
            pLocal5->n4C = 0;
            sub_0000000140CC8570((D2GameStrc*)pArg1, pArg2, 8);
            return;
        }
        if (sub_0000000140CC37F0(pArg2, pLocal7) > 4)
        {
            if (pLocal5->n4C < 6)
            {
                sub_0000000140CC8B30((D2GameStrc*)pArg1, pArg2, pLocal7, 1);
                ++pLocal5->n4C;
            }
            else
            {
                pLocal5->n44 = 0;
                pLocal5->n48 = 0;
                pLocal5->n4C = 0;
                sub_0000000140CC8570((D2GameStrc*)pArg1, pArg2, 8);
                return;
            }
        }
        pLocal5->n44 = 3;
        sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 8);
        return;
    }
    if (pLocal5->n44 == 3)
    {
        UNIT* pLocal8 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pArg1, 1, pLocal5->n48);
        if (pLocal4->an1C4[0] < 0 || !pLocal8 || UnitGetMode((UNIT const*)pLocal8) != 12)
        {
            pLocal5->n44 = 0;
            pLocal5->n48 = 0;
            pLocal5->n4C = 0;
            sub_0000000140CC8570((D2GameStrc*)pArg1, pArg2, 8);
            return;
        }
        sub_0000000140CC7D20((D2GameStrc*)pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], pLocal8, 0, 0, 0);
        pLocal5->n44 = 4;
        return;
    }
    if (pLocal5->n44 == 4)
    {
        if (nLocal1 == 0)
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 5, pLocal2);
            pLocal5->n44 = 5;
            return;
        }
        else
        {
            sub_0000000140CC88D0((D2GameStrc*)pArg1, pArg2, pLocal2, 8, 1);
            return;
        }
    }
    Object_140ECBC40_3 tLocal9;
    tLocal9.p00 = nullptr;
    tLocal9.n18 = pLocal4->anAE[(unsigned long long)(unsigned int)nLocal6] * pLocal4->anAE[(unsigned long long)(unsigned int)nLocal6];
    AIUTIL_FindTargetWithCallback((D2GameStrc*)pArg1, pArg2, (D2AiSearchStrc*)(&tLocal9), (void*)((int(*)(void*, void*, void*, void*))sub_0000000140ECF700), 1);
    UNIT* pLocal10 = tLocal9.p00;
    if (pLocal5->n44 == 1)
    {
        if (pLocal10)
        {
            pLocal5->n48 = UnitGetIdEx(pLocal10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 0x1C8C);
            if (sub_0000000140CC37F0(pArg2, pLocal10) > 2)
            {
                sub_0000000140CC8B30((D2GameStrc*)pArg1, pArg2, pLocal10, 1);
                pLocal5->n44 = 2;
                pLocal5->n4C = 0;
                return;
            }
            else
            {
                sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 8);
                pLocal5->n44 = 3;
                pLocal5->n4C = 0;
                return;
            }
        }
        else
        {
            if (sub_0000000140491090(pLocal3, 100) < 20)
            {
                pLocal5->n44 = 0;
                pLocal5->n48 = 0;
                pLocal5->n4C = 0;
                return;
            }
            sub_0000000140CC8570((D2GameStrc*)pArg1, pArg2, 8);
            return;
        }
    }
    if (pLocal10 && sub_0000000140CC37F0(pArg2, pLocal10) < 9 && sub_0000000140491090(pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC8B30((D2GameStrc*)pArg1, pArg2, pLocal10, 1);
        pLocal5->n44 = 2;
        pLocal5->n48 = UnitGetIdEx(pLocal10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 0x1CAF);
        pLocal5->n4C = 0;
        return;
    }
    if (pLocal10 && sub_0000000140491090(pLocal3, 100) < pLocal4->anA8[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC8B30((D2GameStrc*)pArg1, pArg2, pLocal10, 1);
        pLocal5->n44 = 2;
        pLocal5->n48 = UnitGetIdEx(pLocal10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 0x1CB8);
        pLocal5->n4C = 0;
        return;
    }
    if (nLocal1 != 0)
    {
        if (sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal6])
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 4, pLocal2);
            return;
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 15);
        return;
    }
    if (sub_0000000140491090(pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC8380((D2GameStrc*)pArg1, pArg2, pLocal2, 0);
        return;
    }
    if (pLocal10 && sub_0000000140491090(pLocal3, 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC8B30((D2GameStrc*)pArg1, pArg2, pLocal10, 1);
        pLocal5->n44 = 2;
        pLocal5->n48 = UnitGetIdEx(pLocal10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 0x1CD2);
        pLocal5->n4C = 0;
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 8);
}

// 0x0000000140ECC420
void sub_0000000140ECC420(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECC420* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140ECC420_1* pLocal4 = pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    if (nLocal1 != 0)
    {
        if (sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal5])
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal4->an96[(unsigned long long)(unsigned int)nLocal5]);
        return;
    }
    if (sub_0000000140491090(pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_0000000140CC8BA0(pArg1, pArg2, pLocal2, 7);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal4->anA2[(unsigned long long)(unsigned int)nLocal5]);
}

// 0x0000000140ECC560
void sub_0000000140ECC560(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECC560* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140ECC560_1* pLocal5 = pArg3->p28;
    Object_140ECC560_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    int nLocal8 = sub_00000001409F8B50(pArg2);
    if (pLocal5->an1C4[1] >= 0)
    {
        D2SkillsTxt_inCC560* pLocal9 = (D2SkillsTxt_inCC560*)((const D2SkillsTxt_inCC560*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, pLocal5->an1C4[1]));
        if (pLocal9 && pLocal9->nAuraState >= 0 && !StatsGetState(pArg2, pLocal9->nAuraState) && nLocal8 < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7] && sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[1], pLocal5->an1C4[1], nullptr, 0, 0, 0);
            return;
        }
    }
    if (nLocal2 != 0)
    {
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7]);
        return;
    }
    if (nLocal1 < pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7] && pLocal6->n44 <= 0)
        pLocal6->n44 = pLocal5->anAE[(unsigned long long)(unsigned int)nLocal7];
    unsigned char nLocal10;
    if (pLocal5->an1C4[0] >= 0 && pLocal6->n44 == 0 && (nLocal10 = ((bool(*)(void*, unsigned char))sub_00000001405F7F20)(pArg2, 10)) < 4)
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, 0, 0, 0);
        pLocal6->n44 = pLocal5->anAE[(unsigned long long)(unsigned int)nLocal7];
        return;
    }
    if (pLocal6->n44 > 0)
        --pLocal6->n44;
    if (sub_0000000140491090(pLocal4, 100) < pLocal5->anB4[(unsigned long long)(unsigned int)nLocal7])
    {
        sub_0000000140CC9B00(pArg2, 2, 0, (unsigned char)(sub_0000000140491090(pLocal4, 2) + 6));
        sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
        return;
    }
    if (nLocal1 < pLocal5->anBA[(unsigned long long)(unsigned int)nLocal7])
    {
        sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 3, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 15);
}

// 0x0000000140ECC9D0
void sub_0000000140ECC9D0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECC9D0* pArg3)
{
    int nLocal1 = pArg3->n20;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140ECC9D0_1* pLocal4 = pArg3->p28;
    Object_140ECC9D0_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    Object_140ECC9D0_3 tLocal7;
    tLocal7.p00 = nullptr;
    tLocal7.p08 = nullptr;
    tLocal7.n18 = 0x7FFFFFFF;
    tLocal7.n1C = 0x7FFFFFFF;
    tLocal7.n20 = 0x9C4;
    AIUTIL_FindTargetWithCallback(pArg1, pArg2, (D2AiSearchStrc*)(&tLocal7), (void*)sub_0000000140ECF840, 1);
    UNIT* pLocal8 = tLocal7.p00;
    if (nLocal1 < pLocal4->an90[(unsigned long long)(unsigned int)nLocal6])
    {
        if (pLocal4->an1C4[3] > 0)
        {
            D2SkillsTxt_inCC9D0* pLocal9 = (D2SkillsTxt_inCC9D0*)((const D2SkillsTxt_inCC9D0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, pLocal4->an1C4[3]));
            if (pLocal9 && pLocal9->nAuraTargetState > 0 && !StatsGetState(pLocal2, pLocal9->nAuraTargetState))
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[3], pLocal4->an1C4[3], pLocal2, 0, 0, 0);
                pLocal5->n44 = pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6] + pArg1->nFrame;
                return;
            }
        }
        if (pLocal8 && sub_0000000140CC37F0(pLocal8, pLocal2) > nLocal1 * nLocal1 && sub_0000000140CC8380(pArg1, pArg2, pLocal8, 4))
            return;
        sub_0000000140CC9B00(pArg2, 2, 50, 0);
        if (sub_0000000140CC88D0(pArg1, pArg2, pLocal2, 10, 1))
            return;
        if (pLocal4->an1C4[2] >= 0)
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[2], pLocal4->an1C4[2], pLocal2, 0, 0, 0);
            return;
        }
    }
    int nLocal10;
    void* pLocal11 = AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, (int*)(&nLocal10), nullptr);
    if (pLocal11 && nLocal10 < pLocal4->an96[(unsigned long long)(unsigned int)nLocal6])
    {
        if (pLocal4->an1C4[5] > 0 && pArg1->nFrame > pLocal5->n44 && sub_0000000140491090(pLocal3, 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal6])
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[5], pLocal4->an1C4[5], pLocal2, 0, 0, 0);
            pLocal5->n44 = pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6] + pArg1->nFrame;
            return;
        }
        if (sub_0000000140491090(pLocal3, 100) < pLocal4->anA8[(unsigned long long)(unsigned int)nLocal6])
        {
            if (pLocal4->an1C4[2] >= 0 && sub_0000000140491090(pLocal3, 100) < pLocal4->anAE[(unsigned long long)(unsigned int)nLocal6])
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[2], pLocal4->an1C4[2], (UNIT*)pLocal11, 0, 0, 0);
                return;
            }
            else
            {
                unsigned char nLocal12;
                if (pLocal4->an1C4[0] >= 0 && (nLocal12 = ((bool(*)(void*, unsigned char))sub_00000001405F7F20)(pArg2, 10)) < 4)
                {
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], (UNIT*)pLocal11, 0, 0, 0);
                    return;
                }
            }
        }
    }
    if (nLocal1 > pLocal4->anBA[(unsigned long long)(unsigned int)nLocal6] && sub_0000000140491090(pLocal3, 100) < pLocal4->anB4[(unsigned long long)(unsigned int)nLocal6])
    {
        D2GAME_AICORE_WalkToOwner(pArg1, pArg2, pLocal2, 6, 0);
        return;
    }
    if (sub_0000000140491090(pLocal3, 100) < 70)
    {
        sub_0000000140CC84A0(pArg1, pArg2, pLocal2, 3, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 10);
}

// 0x0000000140ECD0D0
void sub_0000000140ECD0D0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECD0D0* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140ECD0D0_1* pLocal4 = pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    if (AIUTIL_IsGettingHit(pArg2))
    {
        Object_140CC5260_1_inCD0D0 tLocal6;
        tLocal6.n10 = 1;
        tLocal6.n14 = UnitGetType(pLocal2);
        tLocal6.n18 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 0x1E0D);
        sub_0000000140CC5260(pArg1, pArg2, (Object_140CC5260_1*)(&tLocal6));
        if (nLocal1 != 0)
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
        else
            sub_0000000140CC8380(pArg1, pArg2, pLocal2, 7);
        return;
    }
    if (nLocal1 != 0)
    {
        if (sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal5])
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5]);
        return;
    }
    if (sub_0000000140491090(pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal2, 7);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal4->anA2[(unsigned long long)(unsigned int)nLocal5]);
}

// 0x0000000140ECD2E0
void sub_0000000140ECD2E0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECD2E0* pArg3)
{
    int nLocal1 = pArg3->n20;
    Object_140ECD2E0_1* pLocal2 = pArg3->p28;
    Object_140ECD2E0_2* pLocal3 = pArg3->p00;
    unsigned char nLocal4 = pArg3->n38;
    unsigned int nLocal5 = UnitGetMode((UNIT const*)pArg2);
    if (pLocal3->n44 <= 0)
    {
        pLocal3->n44 = pLocal2->an96[(unsigned long long)(unsigned int)nLocal4] + pArg1->nFrame;
        pLocal3->n48 = pLocal2->an90[(unsigned long long)(unsigned int)nLocal4];
    }
    if (nLocal5 == 1)
    {
        if (nLocal1 > 5)
        {
            sub_0000000140CC9980(pArg1, pArg2, 5);
            return;
        }
        sub_0000000140CC97A0(pArg1, pArg2, 10, 0, 0);
        sub_0000000140CC98F0(pArg1, pArg2, 20);
        return;
    }
    if (nLocal5 == 10)
    {
        sub_0000000140CC97A0(pArg1, pArg2, 11, 0, 0);
        sub_0000000140CC98F0(pArg1, pArg2, 20);
        return;
    }
    if (nLocal5 != 11 || pLocal3->n48 <= 0)
    {
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    if (pArg1->nFrame > pLocal3->n44)
    {
        pLocal3->n44 = pLocal2->an96[(unsigned long long)(unsigned int)nLocal4] + pArg1->nFrame;
        int nLocal6;
        int nLocal7;
        int nLocal8;
        int nLocal9;
        MONSTERS_GetMinionSpawnInfo(pArg2, &nLocal6, &nLocal8, &nLocal9, &nLocal7, 0, nullptr);
        int nLocal10 = nLocal9;
        int nLocal11 = nLocal8;
        ROOM* pLocal12 = UnitGetRoom(pArg2);
        ROOM* pLocal13 = COLLISION_GetRoomBySubTileCoordinates(pLocal12, nLocal11, nLocal10);
        if (pLocal13)
        {
            void* pLocal14 = D2GAME_SpawnMonster(pArg1, pLocal13, nLocal8, nLocal9, nLocal6, nLocal7, 2, 66);
            if (pLocal14)
            {
                --pLocal3->n48;
                sub_00000001409F45B0(pLocal14, 1);
                sub_00000001409F4550(pLocal14, 1);
                if (UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 0x1E74) == 711)
                {
                    SKILLS_GetPassiveState((UNIT*)pLocal14, 184, 1);
                    UNITS_SetOverlay(pLocal14, (int)202, 0);
                }
            }
        }
    }
    sub_0000000140CC98F0(pArg1, pArg2, pLocal2->an96[(unsigned long long)(unsigned int)nLocal4]);
}

// 0x0000000140ECD660
void sub_0000000140ECD660(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECD660* pArg3)
{
    int nLocal1 = pArg3->n20;
    UNIT* pLocal2 = pArg3->p10;
    Object_140ECD660_1* pLocal3 = pArg3->p28;
    Object_140ECD660_2* pLocal4 = pArg3->p00;
    unsigned char nLocal5 = pArg3->n38;
    if (!pLocal2)
    {
        sub_00000001409F4550(pArg2, 1);
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    if (nLocal1 > pLocal3->an90[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_00000001409F4550(pArg2, 1);
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    if (pLocal4->n44 >= pLocal3->an96[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_00000001409F4550(pArg2, 1);
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    if (pLocal4->n48 == 0)
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
        ++pLocal4->n44;
        pLocal4->n48 = 1;
        return;
    }
    pLocal4->n48 = 0;
    sub_0000000140CC9980(pArg1, pArg2, pLocal3->an9C[(unsigned long long)(unsigned int)nLocal5]);
}

// 0x0000000140ECD810
void sub_0000000140ECD810(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECD810* pArg3)
{
    int nLocal1 = pArg3->n20;
    UNIT* pLocal2 = pArg3->p10;
    Object_140ECD810_1* pLocal3 = pArg3->p28;
    Object_140ECD810_2* pLocal4 = pArg3->p00;
    unsigned char nLocal5 = pArg3->n38;
    if (nLocal1 >= pLocal3->an90[(unsigned long long)(unsigned int)nLocal5] && nLocal1 <= pLocal3->an96[(unsigned long long)(unsigned int)nLocal5])
    {
        Object_1409F7650_1 tLocal6;
        UNITS_GetCoords(pArg2, &tLocal6);
        Object_1409F7650_1 tLocal7;
        UNITS_GetCoords(pLocal2, &tLocal7);
        if (sub_000000014041DF40((*(int*)&tLocal6.n00) - (*(int*)&tLocal7.n00)) <= 2 && pArg1->nFrame > pLocal4->n44)
        {
            pLocal4->n44 = pLocal3->an9C[(unsigned long long)(unsigned int)nLocal5] + pArg1->nFrame;
            switch (sub_0000000140ECF9B0(pArg1, pArg2))
            {
            case 1:
                if (pLocal3->an1C4[0] >= 0)
                {
                    pLocal4->n4C = pLocal3->anA2[(unsigned long long)(unsigned int)nLocal5] + pArg1->nFrame;
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal3->an1D4[0], pLocal3->an1C4[0], pLocal2, 0, 0, 0);
                    return;
                }
                break;
            default:
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
                return;
            }
        }
        sub_0000000140CC9980(pArg1, pArg2, 30);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 40);
}

// 0x0000000140ECDA70
void sub_0000000140ECDA70(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECDA70* pArg3)
{
    int nLocal1 = pArg3->n20;
    UNIT* pLocal2 = pArg3->p10;
    Object_140ECDA70_1* pLocal3 = pArg3->p28;
    Object_140ECDA70_2* pLocal4 = pArg3->p00;
    unsigned char nLocal5 = pArg3->n38;
    if (nLocal1 >= pLocal3->an90[(unsigned long long)(unsigned int)nLocal5] && nLocal1 <= pLocal3->an96[(unsigned long long)(unsigned int)nLocal5])
    {
        Object_1409F7650_1 tLocal6;
        UNITS_GetCoords(pArg2, &tLocal6);
        Object_1409F7650_1 tLocal7;
        UNITS_GetCoords(pLocal2, &tLocal7);
        if (sub_000000014041DF40((*(int*)&tLocal6.n04) - (*(int*)&tLocal7.n04)) <= 2 && pArg1->nFrame > pLocal4->n44)
        {
            pLocal4->n44 = pLocal3->an9C[(unsigned long long)(unsigned int)nLocal5] + pArg1->nFrame;
            switch (sub_0000000140ECF9B0(pArg1, pArg2))
            {
            case 1:
                if (pLocal3->an1C4[0] >= 0)
                {
                    pLocal4->n4C = pLocal3->anA2[(unsigned long long)(unsigned int)nLocal5] + pArg1->nFrame;
                    sub_0000000140CC7D20(pArg1, pArg2, pLocal3->an1D4[0], pLocal3->an1C4[0], pLocal2, 0, 0, 0);
                    return;
                }
                break;
            default:
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
                return;
            }
        }
        sub_0000000140CC9980(pArg1, pArg2, 30);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 40);
}

// 0x0000000140ECDCD0
void sub_0000000140ECDCD0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECDCD0* pArg3)
{
    int nLocal1 = pArg3->n20;
    void* pLocal2 = pArg3->p10;
    Object_140ECDCD0_1* pLocal3 = pArg3->p28;
    Object_140ECDCD0_2* pLocal4 = pArg3->p00;
    unsigned char nLocal5 = pArg3->n38;
    if (!pLocal2)
    {
        sub_00000001409F4550(pArg2, 1);
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    if (nLocal1 > pLocal3->an90[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_00000001409F4550(pArg2, 1);
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    if (pLocal4->n44 >= pLocal3->an96[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_00000001409F4550(pArg2, 1);
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    if (pLocal3->an1C4[0] >= 0 && pLocal4->n48 == 0)
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal3->an1D4[0], pLocal3->an1C4[0], (UNIT*)pLocal2, 0, 0, 0);
        ++pLocal4->n44;
        pLocal4->n48 = 1;
        return;
    }
    pLocal4->n48 = 0;
    sub_0000000140CC9980(pArg1, pArg2, pLocal3->an9C[(unsigned long long)(unsigned int)nLocal5]);
}

// 0x0000000140ECE110
void sub_0000000140ECE110(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECE110* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140ECE110_1* pLocal4 = pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    if (nLocal1 != 0)
    {
        if (sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal5])
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal4->an96[(unsigned long long)(unsigned int)nLocal5]);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 40);
}

// 0x0000000140ECE200
static void sub_0000000140ECE200(D2GameStrc* pArg1, void* pArg2, Object_140ECE200_1* pArg3)
{
    Object_140ECE200* pLocal1 = (Object_140ECE200*)sub_0000000140A8FA20(pArg2);
    if (!pLocal1)
    {
        return;
    }
    if (pLocal1->n3C == -1)
    {
        return;
    }
    pArg3->n00 = sub_0000000140AE79A0(pArg1->gameVersion, (UNIT*)pArg2, (UNIT*)pArg2, (unsigned int)(pLocal1->n3C));
    int nLocal2 = 20;
    pArg3->n00 = ((Object_140ECE200_3*)Min(pArg3, &nLocal2))->n00;
}

// 0x0000000140ECE290
static void sub_0000000140ECE290(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6)
{
    if (!((bool(*)(void*))sub_00000001409F8CE0)(pArg2))
        return;
    unsigned int nLocal1 = sub_0000000140CC4DE0(pArg1, pArg2);
    int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 61);
    unsigned char nLocal3 = pArg1->gameVersion;
    Object_140ECE290_1* ptStats = (Object_140ECE290_1*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal3, nLocal2));
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp"
    D2_ASSERT(ptStats != nullptr);
    if (!ptStats)
        return;
    unsigned int nLocal4 = (ptStats->n62 + ptStats->n63) / 2;
    sub_0000000140ECE200(pArg1, pArg2, (Object_140ECE200_1*)(&nLocal4));
    if (nLocal1 >= nLocal4)
        return;
    ((int(*)(void*, void*, void*, void*, int))AIUTIL_FindTargetWithCallback)(pArg1, pArg2, pArg4, pArg5, nArg6);
}

// 0x0000000140ECE3C0
static bool sub_0000000140ECE3C0(void* pArg1, void* pArg2, unsigned int nArg3)
{
    if (!((bool(*)(void*))sub_00000001409F8CE0)(pArg2))
    {
        return false;
    }
    unsigned int nLocal1 = sub_0000000140CC4DE0(pArg1, (UNIT*)pArg2);
    sub_0000000140ECE200((D2GameStrc*)pArg1, pArg2, (Object_140ECE200_1*)(&nArg3));
    if (nLocal1 >= nArg3)
    {
        return false;
    }
    return true;
}

// 0x0000000140ECE430
int sub_0000000140ECE430(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140ECE430* pArg4)
{
    if (pArg2 == pArg3)
        return 0;
    if (UnitGetType(pArg3) != 1)
        return 0;
    if (StatsGetAlignment(pArg3))
        return 0;
    if (MONSTERS_IsDead(pArg3))
        return 0;
    int nLocal1 = sub_0000000140CC37F0(pArg2, pArg3);
    if (nLocal1 < pArg4->n18)
    {
        pArg4->p00 = pArg3;
        pArg4->n18 = nLocal1;
    }
    return 0;
}

// 0x0000000140ECE4E0
int sub_0000000140ECE4E0(Object_140ECE4E0* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140ECE4E0_1* pArg4)
{
    int nLocal1;
    int nLocal2;
    unsigned char nLocal4;
    if (pArg2 == pArg3)
        return 0;
    if (UnitGetType(pArg3) != 1)
        return 0;
    nLocal1 = sub_00000001403A8EA0(pArg3);
    nLocal4 = pArg1->n106;
    switch (sub_00000001403A8E10(nLocal4, (int)nLocal1))
    {
    case 19:
    case 58:
        break;
    default:
        return 0;
    }
    if (StatsGetAlignment(pArg3))
        return 0;
    if (!sub_00000001409F46F0(pArg3))
        return 0;
    if (sub_00000001409D30D0(pArg3))
        return 0;
    if (UnitGetMode((UNIT const*)pArg3) != 12)
        return 0;
    if (sub_00000001409D2F70(pArg3) || sub_00000001409D2F20(pArg3))
        return 0;
    nLocal2 = sub_0000000140CC37F0(pArg2, pArg3);
    if (nLocal2 > pArg4->n20)
        return 0;
    if (MonsterUniqueTestFlag(pArg3, 12))
        return 0;
    pArg4->p00 = pArg3;
    pArg4->n18 = nLocal2;
    ++pArg4->n34;
    return 0;
}

// 0x0000000140ECE660
int sub_0000000140ECE660(Object_140ECE660_1* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140ECE660_2* pArg4)
{
    if (UnitGetType(pArg3) != 1)
        return 0;
    if (pArg2 == pArg3)
        return 0;
    if (!sub_0000000140910CB0(pArg2, pArg3))
        return 0;
    if (StatsGetAlignment(pArg3) == 2)
        return 0;
    if (!sub_00000001409F46F0(pArg3))
        return 0;
    if (sub_00000001409D30D0(pArg3))
        return 0;
    Object_140ECE660* pLocal1 = (Object_140ECE660*)((void*)DATATBLS_GetMonStatsTxtRecord(pArg1->n106, UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 0x7C9)));
    if (pArg4->n28)
    {
        if (!MONSTERS_IsUndead(pArg3))
            return 0;
    }
    else if (!(pLocal1->an3C[1] & gdwBitMasks[3]))
        return 0;
    if (!pArg4->n30 && MonsterUniqueTestFlag(pArg3, 8))
        return 0;
    if (sub_0000000140CC37F0(pArg2, pArg3) > pArg4->n20)
        return 0;
    ++pArg4->n38;
    if (UnitGetMode((UNIT const*)pArg3) == 12 && !sub_00000001409D2F70(pArg3) && !sub_00000001409D2F20(pArg3))
    {
        ++pArg4->n34;
        pArg4->p00 = pArg3;
        return 0;
    }
    if (StatsGetCurrentMaxHP(pArg3) != StatsGetCurrentStat(pArg3, 6, 0))
    {
        if (!UnitGetMode((UNIT const*)pArg3))
            return 0;
        ++pArg4->n34;
        pArg4->p08 = pArg3;
    }
    return 0;
}

// 0x0000000140ECE8A0
void sub_0000000140ECE8A0(void* pArg1, UNIT* pArg2)
{
    UNITS_SetUnitFlag04(pArg2, 0);
    sub_00000001409F47E0(pArg2, 0);
    sub_00000001409F4720(pArg2, 0);
    int nLocal1 = UnitGetGameY(pArg2);
    int nLocal2 = UnitGetGameX(pArg2);
    ROOM* pLocal3 = UnitGetRoom(pArg2);
    sub_0000000140A35FA0(pLocal3, nLocal2, nLocal1, 0x1000);
    int nLocal4 = UnitGetGameY(pArg2);
    int nLocal5 = UnitGetGameX(pArg2);
    ROOM* pLocal6 = UnitGetRoom(pArg2);
    sub_0000000140A35FA0(pLocal6, nLocal5, nLocal4, 256);
    PATH_SetUnitCollisionPattern(pArg2, 5);
    PATH_SetMoveTestCollisionMask((D2DynamicPathStrc*)UnitGetPath(pArg2), 0);
    sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, 12);
}

// 0x0000000140ECE9A0
int sub_0000000140ECE9A0(void* pArg1, UNIT* pArg2)
{
    UNITS_SetUnitFlag04(pArg2, 1);
    sub_00000001409F47E0(pArg2, 1);
    sub_00000001409F4720(pArg2, 1);
    if (PATH_GetUnitCollisionPattern(pArg2) != 1)
    {
        ROOM* pLocal1;
        int nLocal2;
        int nLocal3;
        int nLocal4;
        if ((nLocal2 = (nLocal4 = UnitGetGameY(pArg2), (nLocal3 = UnitGetGameX(pArg2), (pLocal1 = UnitGetRoom(pArg2), PlayerTrackMovement_ValidateMove((D2GameStrc*)pArg1, pArg2, pLocal1, nLocal3, nLocal4, 0, 0))))) == 0)
            return 0;
        int nLocal5 = UnitGetGameY(pArg2);
        int nLocal6 = UnitGetGameX(pArg2);
        ROOM* pLocal7 = UnitGetRoom(pArg2);
        sub_0000000140A364D0(pLocal7, nLocal6, nLocal5, 1, 256);
        PATH_SetUnitCollisionPattern(pArg2, 1);
        PATH_SetMoveTestCollisionMask((D2DynamicPathStrc*)UnitGetPath(pArg2), 0x3C01);
        sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, 12);
        return 1;
    }
    return 0;
}

// 0x0000000140ECEB30
int sub_0000000140ECEB30(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140ECEB30* pArg4)
{
    if (UnitGetType(pArg3) != 1 && UnitGetType(pArg3))
        return 0;
    if (pArg2 == pArg3)
        return 0;
    if (MONSTERS_IsDead(pArg3))
        return 0;
    int nLocal1 = sub_0000000140CC37F0(pArg2, pArg3);
    if (nLocal1 > pArg4->n18)
        return 0;
    int nLocal2 = StatsGetCurrentStat(pArg3, 6, 0);
    int nLocal3 = StatsGetCurrentMaxHP(pArg3);
    if (nLocal2 > nLocal3 / 100 * pArg4->n30)
        return 0;
    pArg4->p00 = pArg3;
    pArg4->n18 = nLocal1;
    return 0;
}

// 0x0000000140ECEC30
int sub_0000000140ECEC30(unsigned char nArg1, UNIT* pArg2, D2UnitFindArgStrc* pArg3)
{
    if (UnitGetType(pArg2) != 1)
    {
        return 0;
    }
    if (MONSTERS_IsDead(pArg2))
    {
        return 0;
    }
    if (sub_00000001403A8E10(nArg1, (int)(sub_00000001403A8EA0(pArg2))) != 118)
    {
        return 0;
    }
    return 1;
}

// 0x0000000140ECECA0
int sub_0000000140ECECA0(Object_140ECECA0* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140ECECA0_1* pArg4)
{
    int nLocal1;
    int nLocal3;
    unsigned char nLocal4;
    if (pArg2 == pArg3)
        return 0;
    if (UnitGetType(pArg3) != 1)
        return 0;
    if (!sub_0000000140910CB0(pArg2, pArg3))
        return 0;
    if (StatsGetAlignment(pArg3) == 2)
        return 0;
    if (MONSTERS_IsDead(pArg3))
        return 0;
    nLocal1 = sub_00000001403A8EA0(pArg3);
    nLocal4 = pArg1->n106;
    switch (sub_00000001403A8E10(nLocal4, (int)nLocal1))
    {
    case 235:
    case 238:
        break;
    default:
        return 0;
    }
    if (sub_0000000140CC37F0(pArg2, pArg3) > pArg4->n20)
        return 0;
    nLocal3 = sub_00000001409F8B50(pArg3);
    if (nLocal3 > 60)
        return 0;
    if (pArg4->n38 <= 0)
        pArg4->n38 = 0x7FFFFFFF;
    ++pArg4->n34;
    if (nLocal3 < pArg4->n38)
    {
        pArg4->p00 = pArg3;
        pArg4->n38 = nLocal3;
    }
    return 0;
}

// 0x0000000140ECEE10
int sub_0000000140ECEE10(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140ECEE10* pArg4)
{
    if (pArg2 == pArg3)
        return 0;
    if (UnitIsDead(pArg3))
        return 0;
    if (!sub_00000001409F4750(pArg3))
        return 0;
    if (!sub_0000000140C9D9E0((D2GameStrc*)pArg1, pArg2, pArg3))
        return 0;
    int nLocal1 = sub_0000000140CC37F0(pArg2, pArg3);
    if (nLocal1 > 0x400)
        return 0;
    ++pArg4->n40;
    if (nLocal1 <= 225)
        ++pArg4->n34;
    if (nLocal1 < pArg4->n18)
    {
        pArg4->p00 = pArg3;
        pArg4->n18 = nLocal1;
    }
    int nLocal2 = StatsGetCurrentStat(pArg3, 6, 0) >> 8;
    if (nLocal2 < pArg4->n38)
    {
        pArg4->p10 = pArg3;
        pArg4->n38 = nLocal2;
    }
    if (nLocal1 < pArg4->n1C && !UnitGetType(pArg3))
    {
        pArg4->p08 = pArg3;
        pArg4->n1C = nLocal1;
    }
    return 0;
}

// 0x0000000140ECEF90
void* sub_0000000140ECEF90(void* pArg1, UNIT* pArg2, Object_140ECEF90_1* pArg3, void* pArg4, unsigned char nArg5)
{
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg2);
    Object_140ECEF90 tLocal2 = {};
    tLocal2.p00 = nullptr;
    tLocal2.p08 = nullptr;
    tLocal2.p10 = nullptr;
    tLocal2.n18 = 0x7FFFFFFF;
    tLocal2.n1C = 0x7FFFFFFF;
    tLocal2.n34 = 0;
    tLocal2.n38 = 0x7FFFFFFF;
    tLocal2.n40 = 0;
    ((int(*)(void*, void*, void*, void*, int))AIUTIL_FindTargetWithCallback)(pArg1, pArg2, &tLocal2, (void*)((int(*)(void*, void*, void*, void*))sub_0000000140ECEE10), 1);
    if (tLocal2.p10 && sub_0000000140491090(pLocal1, 100) < pArg3->an96[(unsigned long long)(unsigned int)nArg5])
        return tLocal2.p10;
    if (tLocal2.p08 && sub_0000000140491090(pLocal1, 100) < pArg3->an9C[(unsigned long long)(unsigned int)nArg5])
        return tLocal2.p08;
    return pArg4;
}

// 0x0000000140ECF0F0
void sub_0000000140ECF0F0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetGameX((UNIT*)pArg2);
    int nLocal2 = UnitGetGameY((UNIT*)pArg2);
    Object_140ECF0F0 tLocal3;
    *(unsigned short*)((char*)&tLocal3 + 32) = 725;
    tLocal3.n22 = 725;
    tLocal3.n24 = 726;
    tLocal3.n26 = 726;
    tLocal3.n28 = 727;
    tLocal3.n2A = 728;
    tLocal3.n2C = 729;
    tLocal3.n2E = 730;
    *(int*)((char*)&tLocal3 + 0) = 8;
    tLocal3.n04 = 8;
    tLocal3.n08 = 8;
    tLocal3.n0C = 8;
    tLocal3.n10 = 8;
    tLocal3.n14 = 8;
    tLocal3.n18 = 8;
    tLocal3.n1C = 8;
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg2);
    int nLocal5 = sub_0000000140491090((D2SeedStrc*)pLocal4, 8);
    void* pLocal6 = 0;
    if (pArg3)
    {
        pLocal6 = sub_0000000140CA4040(pArg1, (UNIT*)pArg3, (short)tLocal3.a20[nLocal5], tLocal3.a00[nLocal5], 4, 0);
    }
    else
    {
        pLocal6 = sub_0000000140CA4040(pArg1, (UNIT*)pArg2, (short)tLocal3.a20[nLocal5], tLocal3.a00[nLocal5], 4, 0);
    }
    if (pLocal6)
    {
        sub_00000001409F45B0(pLocal6, 1);
        SKILLS_GetPassiveState((UNIT*)pLocal6, 184, 1);
    }
}

// 0x0000000140ECF2D0
int sub_0000000140ECF2D0(Object_140ECF2D0_1* pArg1, void* pArg2, void* pArg3, Object_140ECF2D0* pArg4)
{
    if (pArg2 == pArg3)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pArg3) != 1)
    {
        return 0;
    }
    if (!sub_00000001409F46F0(pArg3))
    {
        return 0;
    }
    if (sub_00000001409D30D0(pArg3))
    {
        return 0;
    }
    if (!pArg4->n28 && AIGENERAL_GetMinionOwner((UNIT*)pArg3) != pArg2)
    {
        return 0;
    }
    unsigned int nLocal1 = sub_00000001403A8EA0((UNIT*)pArg3);
    unsigned char nLocal2 = pArg1->n106;
    switch (sub_00000001403A8E10(nLocal2, (int)nLocal1))
    {
    case 141:
        break;
    case 396:
        if (pArg4->n28 == 1)
        {
            return 0;
        }
        break;
    default:
        return 0;
    }
    if (StatsGetAlignment((UNIT*)pArg3))
    {
        return 0;
    }
    if (pArg4->n28 < 3 && MonsterUniqueTestFlag((UNIT*)pArg3, 12))
    {
        return 0;
    }
    int nLocal3 = sub_0000000140CC37F0((UNIT*)pArg2, (UNIT*)pArg3);
    if (nLocal3 > pArg4->n20)
    {
        return 0;
    }
    if (UnitGetMode((UNIT const*)pArg3) != 12)
    {
        ++pArg4->n34;
        if (nLocal3 < pArg4->n1C)
        {
            pArg4->p08 = pArg3;
            pArg4->n1C = nLocal3;
        }
        return 0;
    }
    if (nLocal3 < pArg4->n18)
    {
        pArg4->p00 = pArg3;
        pArg4->n18 = nLocal3;
    }
    return 0;
}

// 0x0000000140ECF4B0
int sub_0000000140ECF4B0(D2GameStrc* pArg1, void* pArg2, void* pArg3, Object_140ECF4B0_2* pArg4)
{
    int nLocal1 = UnitGetGameY((UNIT*)pArg3);
    int nLocal2 = UnitGetGameX((UNIT*)pArg3);
    unsigned char nLocal3 = (unsigned char)sub_00000001409FBDE0((UNIT*)pArg2, nLocal2, nLocal1);
    nLocal3 = (unsigned char)sub_0000000140ADBB00(nLocal3);
    Object_140ECF4B0 tLocal4;
    *(unsigned char*)((char*)&tLocal4 + 24) = 6;
    tLocal4.n19 = 4;
    tLocal4.n1A = 2;
    tLocal4.n1B = 2;
    tLocal4.n1C = 2;
    tLocal4.n1D = 0;
    tLocal4.n1E = 6;
    tLocal4.n1F = 6;
    int nLocal5 = 0;
    for (; nLocal5 < 8; ++nLocal5)
    {
        nLocal3 = (unsigned char)(nLocal3 % 8);
        sub_0000000140ADBB40(tLocal4.a18[(unsigned int)nLocal3], (int*)(&tLocal4), &tLocal4.n04);
        int nLocal6 = UnitGetGameX((UNIT*)pArg2) + tLocal4.n00 * 3;
        int nLocal7 = UnitGetGameY((UNIT*)pArg2) + tLocal4.n04 * 3;
        tLocal4.n08 = sub_0000000140ADECE0(pArg1->gameVersion, 298);
        if ((short)pArg4->a1C4[0] >= 0)
        {
            tLocal4.p10 = UnitGetRoom((UNIT*)pArg2);
            unsigned char nLocal8 = pArg1->gameVersion;
            if (sub_0000000140EB2C20(nLocal8, tLocal4.n08, (ROOM*)tLocal4.p10, nLocal6, nLocal7, 0))
            {
                sub_0000000140CC7D20(pArg1, (UNIT*)pArg2, pArg4->a1D4[0], (short)pArg4->a1C4[0], 0, nLocal6, nLocal7, 0);
                return 1;
            }
        }
        ++nLocal3;
    }
    return 0;
}

// 0x0000000140ECF700
int sub_0000000140ECF700(Object_140ECF700* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140ECF700_1* pArg4)
{
    if (pArg2 == pArg3)
        return 0;
    if (UnitGetType(pArg3) != 1)
        return 0;
    if (sub_00000001409F5900(pArg3))
        return 0;
    if (!sub_00000001409F46F0(pArg3))
        return 0;
    if (!MONSTERS_IsDead(pArg3))
        return 0;
    if (sub_00000001409D30D0(pArg3))
        return 0;
    if (StatsGetAlignment(pArg3))
        return 0;
    int nLocal1 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 0x1C13);
    unsigned char nLocal2 = pArg1->n106;
    if (!sub_00000001403A8D60(nLocal2, nLocal1, 12))
        return 0;
    int nLocal3 = sub_0000000140CC37F0(pArg2, pArg3);
    if (nLocal3 > pArg4->n18)
        return 0;
    pArg4->p00 = pArg3;
    pArg4->n18 = nLocal3;
    return 0;
}

// 0x0000000140ECF840
int sub_0000000140ECF840(Object_140ECF840* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140ECF840_1* pArg4)
{
    int nLocal2;
    int nLocal3;
    unsigned char nLocal4;
    if (pArg3 == pArg2)
        return 0;
    if (UnitGetType(pArg3) != 1)
        return 0;
    if (MONSTERS_IsDead(pArg3))
        return 0;
    if (!sub_00000001409F46F0(pArg3))
        return 0;
    nLocal2 = sub_00000001403A8EA0(pArg3);
    nLocal4 = pArg1->n106;
    switch (sub_00000001403A8E10(nLocal4, (int)nLocal2))
    {
    case 310:
        break;
    default:
        return 0;
    }
    nLocal3 = sub_0000000140CC37F0(pArg2, pArg3);
    if (nLocal3 > pArg4->n20)
        return 0;
    if (!sub_0000000140910CB0(pArg2, pArg3))
        return 0;
    if (StatsGetAlignment(pArg3))
        return 0;
    if (nLocal3 < pArg4->n18)
    {
        pArg4->p00 = pArg3;
        pArg4->n18 = nLocal3;
    }
    if (nLocal3 < pArg4->n1C && sub_00000001409F8B50(pArg3) < 40)
    {
        pArg4->p08 = pArg3;
        pArg4->n1C = nLocal3;
    }
    return 0;
}

// 0x0000000140ECF9B0
int sub_0000000140ECF9B0(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = RoomGetLevelID(UnitGetRoom(pArg2));
    D2MonsterRegionStrc* pLocal2 = MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&((void**)&pArg1->aptMonsterRegions)[0]), nLocal1);
    if (pLocal2->n2D4 < 0)
    {
        if (nLocal1 < 40)
            pLocal2->n2D4 = 0;
        else
            pLocal2->n2D4 = sub_000000014065B080(UNITS_GetSeed(pArg2), 0, 3);
    }
    return pLocal2->n2D4;
}

