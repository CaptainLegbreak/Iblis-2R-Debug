// Source/D2Game/Ai/AiThink3.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 73 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <stdbool.h>
#include <emmintrin.h>
#include "D2R/Game.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Assert.h"
#include "D2Game/AiPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Block;
struct D2AiCmdStrc;
struct D2AiControlStrc;
struct D2AiParamStrc;
struct D2AiPendingListStrc;
struct D2AiPendingStrc;
struct D2AiTickStrc;
struct D2CoordStrc;
struct D2DynamicPathStrc;
struct D2GameCreateInfoStrc;
struct D2HirelingAttackStrc;
struct D2HirelingTxt;
struct D2MapAIStrc;
struct D2MinionBindStrc;
struct D2MinionFunctionStrc;
struct D2MinionStrc;
struct D2MissilesTxt;
struct D2MonStats2Txt;
struct D2MonStatsTxt;
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct D2PetInfoStrc;
struct D2PlayerDataStrc;
struct D2RegionMonsterStrc;
struct D2SearchStrc;
struct D2SkillStrc;
struct D2SkillsTxt_inE0DE0;
struct D2SkillsTxt_inE1070;
struct D2SkillsTxt_inE10E0;
struct Float3;
struct Object_1409D5AE0;
struct Object_140C9ED20;
struct Object_140C9ED20_inDB1B0;
struct Object_140CC0680;
struct Object_140CC5640;
struct Object_140CC5730;
struct Object_140CC81C0;
struct Object_140CC8240_1;
struct Object_140E9FD20_1;
struct Object_140ED62B0;
struct Object_140ED62B0_1;
struct Object_140ED6A40;
struct Object_140ED6A40_1;
struct Object_140ED6A40_2;
struct Object_140ED6A40_4;
struct Object_140ED6A40_5;
struct Object_140ED7250;
struct Object_140ED7250_1;
struct Object_140ED7250_2;
struct Object_140ED7250_4;
struct Object_140ED7780;
struct Object_140ED7780_1;
struct Object_140ED7780_2;
struct Object_140ED7C10;
struct Object_140ED7C10_1;
struct Object_140ED7C10_2;
struct Object_140ED7EA0;
struct Object_140ED7EA0_1;
struct Object_140ED7EA0_2;
struct Object_140ED8180;
struct Object_140ED8180_1;
struct Object_140ED8180_2;
struct Object_140ED86B0;
struct Object_140ED86B0_1;
struct Object_140ED8990;
struct Object_140ED8990_1;
struct Object_140ED8990_2;
struct Object_140ED8B00;
struct Object_140ED8B00_1;
struct Object_140ED8B00_2;
struct Object_140ED8FD0;
struct Object_140ED8FD0_1;
struct Object_140ED9270;
struct Object_140ED9270_1;
struct Object_140ED9270_2;
struct Object_140ED9410;
struct Object_140ED9410_1;
struct Object_140ED99A0;
struct Object_140ED99A0_1;
struct Object_140ED99A0_2;
struct Object_140EDA120;
struct Object_140EDA230;
struct Object_140EDA230_1;
struct Object_140EDA230_2;
struct Object_140EDA230_3;
struct Object_140EDA8D0;
struct Object_140EDA8D0_1;
struct Object_140EDA8D0_2;
struct Object_140EDA8D0_4;
struct Object_140EDAB60;
struct Object_140EDAB60_1;
struct Object_140EDAB60_2;
struct Object_140EDAB60_3;
struct Object_140EDAC70;
struct Object_140EDAC70_1;
struct Object_140EDAC70_2;
struct Object_140EDAC70_3;
struct Object_140EDB180;
struct Object_140EDB1B0;
struct Object_140EDB1B0_1;
struct Object_140EDB1B0_2;
struct Object_140EDB1B0_3;
struct Object_140EDB1B0_4;
struct Object_140EDBA00;
struct Object_140EDBA00_1;
struct Object_140EDBAA0;
struct Object_140EDBAA0_1;
struct Object_140EDBDA0;
struct Object_140EDBDA0_1;
struct Object_140EDBF60;
struct Object_140EDBF60_1;
struct Object_140EDC030;
struct Object_140EDC210;
struct Object_140EDC210_1;
struct Object_140EDCA10;
struct Object_140EDD030;
struct Object_140EDD120;
struct Object_140EDD120_1;
struct Object_140EDD120_3;
struct Object_140EDD6A0;
struct Object_140EDD6A0_1;
struct Object_140EDD6A0_2;
struct Object_140EDD990;
struct Object_140EDD9D0;
struct Object_140EDD9D0_1;
struct Object_140EDD9D0_3;
struct Object_140EDD9D0_4;
struct Object_140EDE270;
struct Object_140EDE270_1;
struct Object_140EDE590;
struct Object_140EDE870;
struct Object_140EDEC20_1;
struct Object_140EDF070;
struct Object_140EDF070_1;
struct Object_140EDF070_2;
struct Object_140EDF070_3;
struct Object_140EDF300;
struct Object_140EDF300_1;
struct Object_140EDF300_2;
struct Object_140EDF300_3;
struct Object_140EDF5C0;
struct Object_140EDF6A0_2;
struct Object_140EDF890;
struct Object_140EDF890_1;
struct Object_140EDF970;
struct Object_140EDF9F0;
struct Object_140EE0360_2;
struct Object_140EE0870_2;
struct Object_140EE0CE0;
struct Object_140EE0CE0_1;
struct Object_140EE0DE0_1_inE0DE0;
struct Object_140EE0DE0_2_inE0DE0;
struct Object_140EE0DE0_3_inE0DE0;
struct Object_140EE0FF0;
struct Object_140EE0FF0_1;
struct Object_140EE18C0;
struct Object_140EE18C0_1;
struct Object_140EE18C0_3;
struct Object_140EE1C90;
struct Object_140EE1C90_1;
struct Object_140EE1C90_3;
struct Object_140EE1E60;
struct Object_140EE2000;
struct Object_140EE20A0_1;
struct Object_140EE21A0;
struct Object_140EE29F0;
struct Object_140EE29F0_1;
struct Object_140EE2B10;
struct Object_140EE2B10_1;
struct Object_140EE2C30;
struct Object_140EE2C30_1;
struct Object_140EE2DF0;
struct Object_140EE2DF0_1;
struct Object_140EE2FB0;
struct Object_140EE2FB0_1;
struct Object_140EE2FB0_2;
struct Object_140EE3180;
struct Record_1400C5F30;
struct Room;
struct Room_140263330;
struct Search_140466350;

typedef struct D2GameStrc D2GameStrc;
typedef struct Object_140EDE270 Object_140EDE270;
typedef struct Object_140EDE270_1 Object_140EDE270_1;
typedef struct Object_140EE2FB0 Object_140EE2FB0;
typedef struct UNIT UNIT;
typedef struct Object_140EDF890 Object_140EDF890;
typedef struct Object_140EDF890_1 Object_140EDF890_1;

typedef int (*Fn_140EDEC20)(void*, void*, void*);
typedef void (*Fn_140EDEC20_1)(void*, void*);
typedef int (*Fn_140EDEC20_2)(void*, void*);
typedef bool (*Fn_140EE2FB0)(void*, void*, void*, void*);
typedef int (*Fn_140EE3180)(void*, void*);
typedef void (*Fn_140EE3180_1)(void*, void*);
struct Block
{
    __m128 v[3];
};
enum D2AiCmd
{
    CMD_WAYPOINT = 2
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
struct D2HirelingAttackStrc
{
    short bInRange;                         // 0x00
    short nSkillSlot;                       // 0x02
    short nMode;                            // 0x04
};
struct D2HirelingTxt
{
    char _unk0x00[0x1C];
    int nLevel;                             // 0x1C
    char _unk0x20[0x58];
    int nDefaultChance;                     // 0x78
    char _unk0x7C[0x14];
    int nSkill[6];                          // 0x90
    int nChance[6];                         // 0xA8
    int nChancePerLevel[6];                 // 0xC0
    unsigned char nMode[6];                 // 0xD8
};
struct D2MinionBindStrc
{
    void* ap00[3];                          // 0x00

    D2MinionBindStrc(const D2MinionBindStrc& tOther);   // 0x0000000140EE7570
};
struct D2MinionFunctionStrc
{
    void* ap00[5];                          // 0x00

    D2MinionFunctionStrc(D2MinionBindStrc tBind);   // 0x0000000140EE6D80
    D2MinionFunctionStrc(const D2MinionFunctionStrc& tOther);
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
struct D2PetInfoStrc
{
    char _unk0x00[0x8];
    int nId;                                // 0x08
};
struct Object_140EDF9F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x110];
    unsigned char nPosHistoryIndex;         // 0x110
    char _unk0x111[0xF];
    Object_140EDF9F0 atMoves[1];            // 0x120
    char _unk0x128[0x98];
    int dwAntiCheatDestX;                   // 0x1C0
    int dwAntiCheatDestY;                   // 0x1C4
};
struct D2SearchStrc
{
    UNIT* p00;                              // 0x00
    void* _unk0x08[1];
    int n10;                                // 0x10
    D2DynamicPathStrc* p18;                 // 0x18
};
struct D2SkillsTxt_inE0DE0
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
struct D2SkillsTxt_inE1070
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
struct D2SkillsTxt_inE10E0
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
struct Float3
{
    float x;                                // 0x00
    float y;                                // 0x04
    float z;                                // 0x08
    char _unk0x0C[0xFA];
    unsigned char n106;                     // 0x106
};
struct Object_140C9ED20
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};
struct Object_140C9ED20_inDB1B0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140ED6A40
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140ED6A40_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
};
struct Object_140ED6A40_2
{
    char _unk0x00[0x74];
    short n74;                          // 0x74
    char _unk0x76[0x1A];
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
struct Object_140ED6A40_4
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    int n20;                            // 0x20
    char _unk0x24[0x14];
    int n38;                            // 0x38
    char _unk0x3C[0x34];
};
struct Object_140ED6A40_5
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_140ED7250
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140ED7250_1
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
struct Object_140ED7250_2
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_140ED7250_4
{
    long long _unk0x00[4];
};
struct Object_140ED7780
{
    Object_140ED7780_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140ED7780_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ED7780_1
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
struct Object_140ED7780_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140ED7C10
{
    Object_140ED7C10_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x10];
    Object_140ED7C10_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ED7C10_1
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
struct Object_140ED7C10_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140ED7EA0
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
struct Object_140ED7EA0_1
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    unsigned short aA2[3];
    unsigned short aA8[3];
    unsigned short aAE[1];
};
struct Object_140ED7EA0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    int n18;                            // 0x18
    char _unk0x1C[0x54];
};
struct Object_140ED8180
{
    Object_140ED8180_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140ED8180_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ED8180_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
};
struct Object_140ED8180_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140ED86B0
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140ED86B0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ED86B0_1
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
    char _unk0xB6[0x10E];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140ED8990
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    Object_140ED8990_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ED8990_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
};
struct Object_140ED8990_2
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4C];
};
struct Object_140ED8B00
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140ED8B00_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ED8B00_1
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
    char _unk0xB6[0x10E];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140ED8B00_2
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4C];
};
struct Object_140ED8FD0
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140ED8FD0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ED8FD0_1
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
struct Object_140ED9270
{
    Object_140ED9270_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140ED9270_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ED9270_1
{
    char _unk0x00[0x96];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0xA];
    short anA8[1];                          // 0xA8
};
struct Object_140ED9270_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140ED9410
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140ED9410_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140ED9410_1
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
struct Object_140ED99A0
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
struct Object_140ED99A0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
};
struct Object_140ED99A0_1
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    Object_140ED99A0_2 aA2[3];
    unsigned short aA8[3];
    unsigned short aAE[3];
    unsigned short aB4[3];
    unsigned short aBA[133];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};
struct Object_140EDA120
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
};
struct Object_140EDA230
{
    Object_140EDA230_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EDA230_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EDA230_1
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
    char _unk0xB6[0x10E];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EDA230_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EDA230_3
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
struct Object_140EDA8D0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EDA8D0_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
};
struct Object_140EDA8D0_2
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    unsigned short aA2[145];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};
struct Object_140EDA8D0_4
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    char _unk0x38[0x38];
};
struct Object_140EDAB60
{
    char _unk0x00[0x1C4];
    unsigned short a1C4[1];
};
struct Object_140EDAB60_1
{
    Object_140EDAB60_3* p00;            // 0x00
    char _unk0x08[0x20];
    Object_140EDAB60* p28;              // 0x28
};
struct Object_140EDAB60_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140EDAB60_3
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_140EDAC70
{
    Object_140EDAC70_1* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x14];
    unsigned char n38;                      // 0x38
};
struct Object_140EDAC70_1
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EDAC70_2
{
    Object_140EDAC70_3* ap00[1];            // 0x00
    void* _unk0x08[1];
};
struct Object_140EDAC70_3
{
    char _unk0x00[0x96];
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
struct Object_140EDB180
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EDB1B0
{
    Object_140EDB1B0_1* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EDB1B0_2* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EDB1B0_1
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EDB1B0_2
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    char ac1D4[1];                          // 0x1D4
};
struct Object_140EDB1B0_3
{
    Object_140EDB1B0_4* ap00[1];            // 0x00
    char _unk0x08[0x18];
};
struct Object_140EDB1B0_4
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
struct Object_140EDBA00
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EDBA00_1
{
    char _unk0x00[0x90];
    unsigned short a90[1];
};
struct Object_140EDBAA0
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EDBAA0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EDBAA0_1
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
struct Object_140EDBDA0
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EDBDA0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EDBDA0_1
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
struct Object_140EDBF60
{
    Object_140EDBF60_1* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140EDBF60_1
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EDC030
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140EDC210
{
    D2AiControlStrc* p00;               // 0x00
    char _unk0x08[0x20];
    void* p28;                              // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EDC210_1
{
    short n00;                              // 0x00
    short _unk0x02;
    int _unk0x04;
};
struct Object_140EDCA10
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EDD030
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140EDD120
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
};
struct Object_140EDD120_1
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EDD120* p28;                  // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EDD120_3
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int _unk0x1C;
    void* _unk0x20[2];
};
struct Object_140EDD6A0
{
    Object_140EDD6A0_2* p00;                // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EDD6A0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EDD6A0_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0xA];
    short an9C[1];                          // 0x9C
};
struct Object_140EDD6A0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    char _unk0x4C[0x34];
    int n80;                                // 0x80
};
struct Object_140EDD990
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};
struct Object_140EDD9D0
{
    Object_140EDD9D0_4* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EDD9D0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EDD9D0_1
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EDD9D0_3
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int _unk0x1C;
    void* _unk0x20[2];
};
struct Object_140EDD9D0_4
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EDE270
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_140EDE270_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140EDE590
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_140EDE870
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140EDEC20_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140EDF070
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EDF070_1
{
    char _unk0x00[0x28];
    Object_140EDF070* p28;                  // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EDF070_2
{
    void* _unk0x00[2];
};
struct Object_140EDF070_3
{
    short _unk0x00;
    short n02;                              // 0x02
    short n04;                              // 0x04
    short _unk0x06;
};
struct Object_140EDF300
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    Object_140EDF300_2* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EDF300_1
{
    void* _unk0x00[2];
};
struct Object_140EDF300_2
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EDF300_3
{
    short _unk0x00;
    short n02;                              // 0x02
    short n04;                              // 0x04
    short _unk0x06;
};
struct Object_140EDF5C0
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
    char _unk0x24[0x14];
    int n38;                                // 0x38
};
struct Object_140EDF6A0_2
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
struct Object_140EDF890
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140EDF890_1
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
};
struct Object_140EDF970
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
struct Object_140EE0360_2
{
    char _unk0x00[0x68];
    short n68;                          // 0x68
    short n6A;                          // 0x6A
};
struct Object_140EE0870_2
{
    char _unk0x00[0x1C4];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};
struct Object_140EE0CE0
{
    void* p00;                          // 0x00
    Object_140EE0CE0_1* p08;            // 0x08
};
struct Object_140EE0CE0_1
{
    char _unk0x00[0xA0];
    short nA0;                          // 0xA0
};
struct Object_140EE0DE0_1_inE0DE0
{
    void* p00;                              // 0x00
    D2SkillsTxt_inE0DE0* p08;                   // 0x08
};
struct Object_140EE0DE0_2_inE0DE0
{
    void* p00;                              // 0x00
    D2SkillsTxt_inE0DE0* p08;                   // 0x08
    void* _unk0x10[1];
};
struct Object_140EE0DE0_3_inE0DE0
{
    void* p00;                              // 0x00
    D2SkillsTxt_inE0DE0* p08;                   // 0x08
};
struct Object_140EE0FF0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_140EE0FF0_1
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    unsigned short aA2[1];
};
struct Object_140EE18C0
{
    Object_140EE18C0_1* p00;                // 0x00
    char _unk0x08[0x20];
    void* p28;                              // 0x28
    Object_140EE18C0_3* p30;                // 0x30
};
struct Object_140EE18C0_1
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EE18C0_3
{
    char _unk0x00[0xE];
    bool b0E;                               // 0x0E
};
struct Object_140EE1C90
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    char _unk0x4C[0x2C];
    Object_140EE1C90_1* p78;                // 0x78
};
struct Object_140EE1C90_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140EE1C90_3* p08;                // 0x08
};
struct Object_140EE1C90_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140EE2000
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_140EE20A0_1
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_140EE21A0
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EE29F0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140EE29F0_1
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_140EE2B10
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140EE2B10_1
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_140EE2C30
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140EE2C30_1
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_140EE2DF0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140EE2DF0_1
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_140EE2FB0
{
    char _unk0x00[0x78];
    Object_140EE2FB0_1* p78;                // 0x78
};
struct Object_140EE2FB0_1
{
    int nNodes;                             // 0x00
    char _unk0x04[0x4];
    Object_140EE2FB0_2* p08;                // 0x08
};
struct Object_140EE2FB0_2
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
};
struct Object_140EE3180
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct sub_0000000140EDD650_Record
{
    char _unk0x00[0x80];
    int nValue;                                      // +0x80
};

extern char g_0000000145D78FC8[];   // 0x0000000145D78FC8
extern char g_0000000145D79130[];   // 0x0000000145D79130
extern Object_140ED7250_4 g_0000000145D78FF0[];   // 0x0000000145D78FF0
extern char g_0000000145D79180[];   // 0x0000000145D79180
extern const unsigned char g_0000000145D783A3;   // 0x0000000145D783A3
extern unsigned char g_0000000145D79198[];   // 0x0000000145D79198
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_000000014A890E7C;   // 0x000000014A890E7C
extern Fn_140EE2FB0 g_00000001499E8F18[];   // 0x00000001499E8F18
// iblis: differs this file reads it as another type


void PARTY_IteratePartyMembersInSameLevel(Object_140C9ED20*, UNIT*, void (*)(void*, void*, void*), void*);   // 0x0000000140D87110
void sub_0000000140ED8180(Object_140C9ED20* pArg1, UNIT* pArg2, Object_140ED8180* pArg3);   // 0x0000000140ED8180
void sub_0000000140ED8FD0(Object_140C9ED20* pArg1, UNIT* pArg2, Object_140ED8FD0* pArg3);   // 0x0000000140ED8FD0
void sub_0000000140EDB1B0(Object_140C9ED20* pArg1, UNIT* pArg2, Object_140EDB1B0* pArg3);   // 0x0000000140EDB1B0
int sub_0000000140EDF890(Object_140EDF890* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140EDF890_1* pArg4);   // 0x0000000140EDF890
UNIT* sub_0000000140EE0DE0(Object_140C9ED20* pArg1, UNIT* pArg2, D2SkillsTxt* pArg3);   // 0x0000000140EE0DE0
// iblis: differs the caller's types
bool sub_0000000140EE2FB0(void* pArg1, UNIT* pArg2, Object_140EE2FB0** pArg3);   // 0x0000000140EE2FB0
D2MinionBindStrc sub_0000000140EE72A0(void (*&&)(UNIT*, bool*), const unsigned char&, bool*&&);   // 0x0000000140EE72A0
// iblis: differs the caller's types

static void sub_0000000140EE0CE0(void* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140EE0D50(void* pArg1, void* pArg2, UNIT* pArg3, void* pArg4);
static void sub_0000000140EE0DA0(void* pGame, UNIT* pUnit, D2SearchStrc* pSearch);
static void sub_0000000140EE0FF0(Object_140EE0FF0_1* pArg1, unsigned char nArg2, Object_140EE0FF0* pArg3);


// 0x0000000140ED6A40
void sub_0000000140ED6A40(D2GameStrc* pArg1, void* pArg2, Object_140ED6A40* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    void* pLocal3 = pArg3->p10;
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140ED6A40_2* pLocal5 = (Object_140ED6A40_2*)pArg3->p28;
    Object_140ED6A40_1* pLocal6 = (Object_140ED6A40_1*)pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    if (!pLocal6->n44)
    {
        if (nLocal2)
        {
            if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a90[nLocal7])
            {
                pLocal6->n44 = 1;
                sub_0000000140CC9740(pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal3);
                return;
            }
            sub_0000000140CC88D0(pArg1, (UNIT*)pArg2, (UNIT*)pLocal3, 6, 1);
            return;
        }
        if ((short)pLocal5->a1C4[1] >= 0 && pArg1->nFrame > pLocal6->n48 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a96[nLocal7])
        {
            Object_140ED6A40_4 tLocal8;
            tLocal8.p00 = 0;
            tLocal8.n20 = 0x9C4;
            tLocal8.n38 = 75;
            AIUTIL_FindTargetWithCallback(pArg1, pArg2, (D2AiSearchStrc*)(&tLocal8), (void*)sub_0000000140EDF5C0, 1);
            void* pLocal9 = tLocal8.p00;
            if (pLocal9)
            {
                pLocal6->n48 = (short)pLocal5->a9C[nLocal7] + pArg1->nFrame;
                sub_0000000140CC7D20(pArg1, (UNIT*)pArg2, pLocal5->a1D4[1], (short)pLocal5->a1C4[1], (UNIT*)pLocal9, 0, 0, 0);
                return;
            }
        }
        if ((short)pLocal5->a1C4[0] >= 0 && pArg1->nFrame > pLocal6->n48 && nLocal1 < (short)pLocal5->aBA[nLocal7] && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->aA2[nLocal7])
        {
            int nLocal10 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)pLocal4, 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp"), 259));
            int nLocal11 = UnitGetGameX((UNIT*)pLocal3) + ((int*)((void**)g_0000000145D78FC8 + nLocal10))[0];
            int nLocal12 = UnitGetGameY((UNIT*)pLocal3) + ((int*)((void**)g_0000000145D78FC8 + nLocal10))[1];
            sub_0000000140CC7D20(pArg1, (UNIT*)pArg2, pLocal5->a1D4[0], (short)pLocal5->a1C4[0], (UNIT*)pLocal3, nLocal11, nLocal12, 0);
            pLocal6->n48 = pArg1->nFrame + 100;
            return;
        }
        if ((short)pLocal5->aA8[nLocal7] > 0 && pLocal5->n74 > 0)
        {
            D2MissilesTxt* pLocal13 = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(pArg1->gameVersion, pLocal5->n74));
            if (pLocal13)
            {
                Object_140ED6A40_5* pLocal14 = (Object_140ED6A40_5*)DATATBLS_GetDifficultyLevelsTxtRecord(pArg1->gameVersion, nLocal7);
                int nLocal15 = (pLocal14 ? pLocal14->n0C : 0) + 1;
                int nLocal16 = sub_0000000140AE7410(pArg1->gameVersion, 0, (UNIT*)pArg2, (unsigned int)(pLocal13->dwRangeCalc), pLocal5->n74, nLocal15);
                if (nLocal1 < nLocal16 - 2 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->aA8[nLocal7])
                {
                    sub_0000000140CC9740(pArg1, (UNIT*)pArg2, 8, (UNIT*)pLocal3);
                    return;
                }
            }
        }
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 80)
        {
            if (nLocal1 > (short)pLocal5->aBA[nLocal7])
            {
                sub_0000000140CC8B30(pArg1, (UNIT*)pArg2, (UNIT*)pLocal3, 6);
                return;
            }
            else
            {
                sub_0000000140CC84A0(pArg1, (UNIT*)pArg2, (UNIT*)pLocal3, 3, 0);
                return;
            }
        }
    }
    pLocal6->n44 = 1;
    if (nLocal2)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->aB4[nLocal7])
        {
            sub_0000000140CC9740(pArg1, (UNIT*)pArg2, 8, (UNIT*)pLocal3);
            return;
        }
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->aAE[nLocal7])
        {
            sub_0000000140CC88D0(pArg1, (UNIT*)pArg2, (UNIT*)pLocal3, 6, 1);
            pLocal6->n44 = 0;
            return;
        }
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 90)
        {
            sub_0000000140CC9740(pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal3);
            return;
        }
        sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 10);
        return;
    }
    if (nLocal1 < 6 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->aB4[nLocal7])
    {
        sub_0000000140CC9740(pArg1, (UNIT*)pArg2, 8, (UNIT*)pLocal3);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->aAE[nLocal7])
    {
        pLocal6->n44 = 0;
        sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 10);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 70)
    {
        sub_0000000140CC8380(pArg1, (UNIT*)pArg2, (UNIT*)pLocal3, 7);
        return;
    }
    sub_0000000140CC8570(pArg1, (UNIT*)pArg2, 12);
}

// 0x0000000140ED7250
void sub_0000000140ED7250(D2GameStrc* pArg1, void* pArg2, Object_140ED7250* pArg3)
{
    int nLocal1 = pArg3->n20;
    void* pLocal2 = pArg3->p10;
    Object_140ED7250_1* pLocal3 = (Object_140ED7250_1*)pArg3->p28;
    Object_140ED7250_2* pLocal4 = (Object_140ED7250_2*)pArg3->p00;
    unsigned char nLocal5 = pArg3->n38;
    if ((short)pLocal3->a1C4[0] >= 0 && !pLocal4->n44)
    {
        sub_0000000140CC7D20(pArg1, (UNIT*)pArg2, pLocal3->a1D4[0], (short)pLocal3->a1C4[0], 0, 0, 0, 0);
        pLocal4->n4C = 0;
        pLocal4->n44 = pArg1->nFrame;
        return;
    }
    if (pArg1->nFrame < pLocal4->n44)
    {
        sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 10);
        return;
    }
    if (nLocal1 > (short)pLocal3->aA2[nLocal5])
    {
        if (pLocal4->n48 > 0)
        {
            --pLocal4->n48;
        }
        sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 15);
        return;
    }
    int nLocal6 = UnitGetGameX((UNIT*)pLocal2);
    int nLocal7 = UnitGetGameY((UNIT*)pLocal2);
    int nLocal8 = UnitGetGameX((UNIT*)pArg2);
    int nLocal9 = UnitGetGameY((UNIT*)pArg2);
    int nLocal10 = ((bool(*)(void*, int, int))sub_00000001409FBDE0)(pArg2, nLocal6, nLocal7);
    int nLocal11 = pLocal4->n4C % 8;
    nLocal10 = sub_0000000140ADBB00(*(unsigned char*)((char*)&nLocal10 + 0)) % 8;
    nLocal11 = ((int*)(g_0000000145D78FF0 + nLocal10))[nLocal11];
    pLocal4->n4C = nLocal11;
    nLocal6 = nLocal8 + ((int*)((void**)g_0000000145D79130 + nLocal11))[0] * (short)pLocal3->aA8[nLocal5];
    nLocal7 = nLocal9 + ((int*)((void**)g_0000000145D79130 + nLocal11))[1] * (short)pLocal3->aA8[nLocal5];
    UNITS_SetTargetUnitForDynamicUnit((UNIT*)pArg2, pLocal2);
    if ((short)pLocal3->a1C4[0] >= 0 && sub_0000000140EB2420(pArg1, (UNIT*)pArg2, (short)pLocal3->a1C4[0], (UNIT*)pLocal2, nLocal6, nLocal7))
    {
        int nLocal12 = UnitGetGameY((UNIT*)pLocal2);
        int nLocal13 = UnitGetGameX((UNIT*)pLocal2);
        int nLocal14 = (short)pLocal3->a1C4[0];
        if (sub_0000000140EB2420(pArg1, (UNIT*)pArg2, nLocal14, (UNIT*)pLocal2, nLocal13, nLocal12))
        {
            sub_0000000140CC7D20(pArg1, (UNIT*)pArg2, pLocal3->a1D4[0], (short)pLocal3->a1C4[0], 0, nLocal6, nLocal7, 0);
            PATH_SetTargetPos(UnitGetPath((UNIT*)pArg2), nLocal6, nLocal7);
            ++pLocal4->n48;
            if (pLocal4->n48 > (short)pLocal3->a96[nLocal5])
            {
                pLocal4->n44 = (short)pLocal3->a9C[nLocal5] + pArg1->nFrame;
                pLocal4->n48 = 0;
            }
            else
            {
                pLocal4->n44 = (short)pLocal3->a90[nLocal5] + pArg1->nFrame;
            }
            return;
        }
    }
    if (pLocal4->n48 > 0)
    {
        --pLocal4->n48;
    }
    sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 10);
}

// 0x0000000140ED7780
void sub_0000000140ED7780(D2GameStrc* pArg1, UNIT* pArg2, Object_140ED7780* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140ED7780_1* pLocal5 = pArg3->p28;
    Object_140ED7780_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    int nLocal8 = 0;
    if (pLocal5->an1C4[0] >= 0)
    {
        Object_1409D5AE0* pLocal9 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, pLocal5->an1C4[0], -1);
        if (pLocal9)
            nLocal8 = SkillsGetLevel(pArg2, (D2SkillStrc*)pLocal9, 1, 0);
    }
    if (nLocal8 <= 0)
        nLocal8 = 1;
    int nLocal10 = StatsGetState(pArg2, 12);
    if (pLocal5->an1C4[0] >= 0 && nLocal2 == 0 && nLocal1 < nLocal8 && nLocal10 == 0 && pArg1->nFrame > pLocal6->n44 && sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7])
    {
        pLocal6->n44 = pLocal5->anAE[(unsigned long long)(unsigned int)nLocal7] + pArg1->nFrame;
        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, 0, 0, 0);
        return;
    }
    if (nLocal10 != 0)
        SKILLS_GetPassiveState(pArg2, 12, 0);
    if (nLocal2 != 0)
    {
        if (pLocal5->an1C4[0] >= 0 && pArg1->nFrame > pLocal6->n44 && sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
        {
            pLocal6->n44 = pLocal5->anAE[(unsigned long long)(unsigned int)nLocal7] + pArg1->nFrame;
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, 0, 0, 0);
            return;
        }
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            return;
        }
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 3, 0);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, 5);
        return;
    }
    if (sub_0000000140491090(pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 10);
}

// 0x0000000140ED7C10
void sub_0000000140ED7C10(D2GameStrc* pArg1, UNIT* pArg2, Object_140ED7C10* pArg3)
{
    UNIT* pLocal1 = pArg3->p10;
    Object_140ED7C10_1* pLocal2 = pArg3->p28;
    Object_140ED7C10_2* pLocal3 = pArg3->p00;
    unsigned char nLocal4 = pArg3->n38;
    if (pLocal3->n48 == 0)
        pLocal3->n48 = pLocal2->an90[(unsigned long long)(unsigned int)nLocal4];
    if (pArg1->nFrame < pLocal3->n4C)
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    if (pLocal2->an1C4[0] >= 0 && pLocal3->n44 == 0)
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal2->an1D4[0], pLocal2->an1C4[0], pLocal1, 0, 0, 0);
        --pLocal3->n48;
        if (pLocal3->n48 <= 0)
        {
            pLocal3->n44 = 1;
            pLocal3->n48 = pLocal2->anA2[(unsigned long long)(unsigned int)nLocal4];
            pLocal3->n4C = pLocal2->an9C[(unsigned long long)(unsigned int)nLocal4] + pArg1->nFrame;
        }
        else
            pLocal3->n4C = pLocal2->an96[(unsigned long long)(unsigned int)nLocal4] + pArg1->nFrame;
        return;
    }
    else
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal1);
        --pLocal3->n48;
        if (pLocal3->n48 <= 0)
        {
            pLocal3->n44 = 0;
            pLocal3->n48 = pLocal2->an90[(unsigned long long)(unsigned int)nLocal4];
            pLocal3->n4C = pLocal2->anA8[(unsigned long long)(unsigned int)nLocal4] + pArg1->nFrame;
            return;
        }
        pLocal3->n4C = pLocal2->anAE[(unsigned long long)(unsigned int)nLocal4] + pArg1->nFrame;
    }
}

// 0x0000000140ED7EA0
void sub_0000000140ED7EA0(void* pArg1, void* pArg2, Object_140ED7EA0* pArg3)
{
    int nLocal1 = pArg3->n20;
    void* pLocal2 = pArg3->p10;
    void* pLocal3 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140ED7EA0_1* pLocal4 = (Object_140ED7EA0_1*)pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    void* pLocal6 = AIUTIL_SelectAiTargetWithCollisionCheck((D2GameStrc*)pArg1, (UNIT*)pArg2, (int*)(&nLocal1), 0);
    if (nLocal1 < 8 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->aA2[nLocal5])
    {
        sub_0000000140CC88D0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal2, 16, 1);
        return;
    }
    if (nLocal1 > (short)pLocal4->aAE[nLocal5] - 6 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->a90[nLocal5])
    {
        D2GAME_AICORE_WalkToOwner((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal2, 4, 0);
        return;
    }
    if (pLocal6 && nLocal1 < (short)pLocal4->aAE[nLocal5])
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->a96[nLocal5])
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal6);
            return;
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal4->aA8[nLocal5]);
        return;
    }
    Object_140ED7EA0_2 tLocal7;
    tLocal7.p00 = 0;
    tLocal7.n18 = 0x7FFFFFFF;
    AIUTIL_FindTargetWithCallback((D2GameStrc*)pArg1, pArg2, (D2AiSearchStrc*)(&tLocal7), (void*)sub_0000000140CC0680, 1);
    int nLocal8 = tLocal7.n18;
    void* pLocal9 = tLocal7.p00;
    if (pLocal9 && nLocal8 > (short)pLocal4->a9C[nLocal5])
    {
        sub_0000000140CC8380((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal9, 7);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal4->aA8[nLocal5]);
}

// 0x0000000140ED8180
void sub_0000000140ED8180(Object_140C9ED20* pArg1, UNIT* pArg2, Object_140ED8180* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140ED8180_1* pLocal5 = pArg3->p28;
    Object_140ED8180_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    D2AiCmdStrc* pLocal8 = (D2AiCmdStrc*)sub_0000000140CC5540(pArg2);
    if (pLocal8)
    {
        if (pLocal8->eCmd == 1)
        {
            UNIT* pLocal9 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pArg1, pLocal8->nX, pLocal8->nY);
            if (pLocal9)
            {
                pLocal6->n44 = 0;
                pLocal6->n48 = 0;
                sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 4, pLocal9);
                sub_0000000140CC5640((D2GameStrc*)pArg1, pArg2);
                return;
            }
        }
        if (pLocal8->eCmd == 10)
        {
            UNIT* pLocal10 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pArg1, pLocal8->nX, pLocal8->nY);
            if (pLocal10)
            {
                pLocal6->n44 = 0;
                pLocal6->n48 = 0;
                sub_0000000140CC9B00(pArg2, 13, 50, 0);
                sub_0000000140CC8380((D2GameStrc*)pArg1, pArg2, pLocal10, 0);
                sub_0000000140CC5640((D2GameStrc*)pArg1, pArg2);
                return;
            }
        }
        sub_0000000140CC5640((D2GameStrc*)pArg1, pArg2);
    }
    if (nLocal2 == 0 && nLocal1 > pLocal5->an90[(unsigned long long)(unsigned int)nLocal7])
    {
        sub_0000000140CC9B00(pArg2, 0, 50, 0);
        D2GAME_AICORE_WalkToOwner((D2GameStrc*)pArg1, pArg2, pLocal3, 6, 0);
        return;
    }
    if ((nLocal2 != 0 || nLocal1 < 6) && sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
        pLocal6->n44 = 2;
    void* pLocal11;
    UNIT* pLocal12 = (UNIT*)AIUTIL_SelectAiTargetWithCollisionCheck((D2GameStrc*)pArg1, pArg2, (int*)(&pLocal11), nullptr);
    switch (pLocal6->n44)
    {
    case 0:
        ++pLocal6->n48;
        if (pLocal6->n48 > sub_0000000140491090(pLocal4, 3) + 3)
        {
            pLocal6->n44 = 1;
            pLocal6->n48 = 0;
        }
        if (pLocal12)
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 4, pLocal12);
            break;
        }
        sub_0000000140CC84A0((D2GameStrc*)pArg1, pArg2, pLocal3, 4, 0);
        break;
    case 1:
        pLocal6->n44 = 0;
        pLocal6->n48 = 0;
        sub_0000000140CC9B00(pArg2, 0, 50, 0);
        if (sub_0000000140CC84A0((D2GameStrc*)pArg1, pArg2, pLocal3, 6, 1))
            break;
        sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 10);
        break;
    case 2:
        if (nLocal1 > 12)
        {
            if (sub_0000000140491090(pLocal4, 100) < 20 && sub_0000000140CC84A0((D2GameStrc*)pArg1, pArg2, pLocal3, 4, 1))
                break;
        }
        else
        {
            sub_0000000140CC9B00(pArg2, 2, 50, 0);
            if (sub_0000000140CC88D0((D2GameStrc*)pArg1, pArg2, pLocal3, 14, 1))
                break;
            sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 4, pLocal12);
            pLocal6->n44 = 0;
            pLocal6->n48 = 0;
            break;
        }
        pLocal6->n44 = 0;
        pLocal6->n48 = 0;
        sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 10);
        break;
    default:
        sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 10);
    }
}

// 0x0000000140ED86B0
void sub_0000000140ED86B0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ED86B0* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140ED86B0_1* pLocal5 = pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    sub_00000001409F4720(pArg2, 1);
    UNITS_SetUnitFlag04(pArg2, 1);
    sub_00000001409F47E0(pArg2, 1);
    if (nLocal2 != 0)
    {
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal6])
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal5->an96[(unsigned long long)(unsigned int)nLocal6]);
        return;
    }
    if (pLocal5->an1C4[1] >= 0 && AIUTIL_HasClearApproachToTarget(pArg2, pLocal3) && nLocal1 < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal6] && nLocal1 > 5 && sub_0000000140491090(pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[1], pLocal5->an1C4[1], pLocal3, 0, 0, 0);
        return;
    }
    if (sub_0000000140491090(pLocal4, 100) < pLocal5->anA8[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal3, 0);
        return;
    }
    if (sub_0000000140491090(pLocal4, 100) < pLocal5->anAE[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC8C20(pArg1, pArg2, pLocal3, 4, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal5->anB4[(unsigned long long)(unsigned int)nLocal6]);
}

// 0x0000000140ED8990
void sub_0000000140ED8990(D2GameStrc* pArg1, UNIT* pArg2, Object_140ED8990* pArg3)
{
    void* pLocal1 = pArg3->p10;
    Object_140ED8990_1* pLocal2 = pArg3->p28;
    UNIT* pLocal3 = SUNIT_GetOwner(pArg1, pArg2);
    unsigned char nLocal4 = pArg3->n38;
    if (pLocal3 && UnitIsDead(pLocal3))
        pLocal3 = nullptr;
    if (!pLocal3 && pLocal1)
    {
        Object_140ED8990_2 tLocal5;
        tLocal5.n20 = 400;
        UNIT* pLocal6 = (UNIT*)((unsigned long long(*)(void*, void*, void*, void*, int))AIUTIL_FindTargetWithCallback)(pArg1, pArg2, &tLocal5, (void*)((void*(*)(void*, void*, void*, void*))sub_0000000140EDF6A0), 1);
        if (pLocal6)
        {
            sub_0000000140EDF7C0(pLocal6, pArg2);
            sub_0000000140CC9980(pArg1, pArg2, pLocal2->an90[(unsigned long long)(unsigned int)nLocal4]);
        }
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal2->an90[(unsigned long long)(unsigned int)nLocal4]);
}

// 0x0000000140ED8B00
void sub_0000000140ED8B00(D2GameStrc* pArg1, UNIT* pArg2, Object_140ED8B00* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140ED8B00_1* pLocal5 = pArg3->p28;
    UNIT* pLocal6 = SUNIT_GetOwner(pArg1, pArg2);
    unsigned char nLocal7 = pArg3->n38;
    if (MONSTERS_IsDead(pArg2))
        return;
    if (!pLocal6 && !StatsGetAlignment(pArg2))
    {
        Object_140ED8B00_2 tLocal8;
        tLocal8.n20 = pLocal5->an90[(unsigned long long)(unsigned int)nLocal7] * pLocal5->an90[(unsigned long long)(unsigned int)nLocal7];
        UNIT* pLocal9 = (UNIT*)((unsigned long long(*)(void*, void*, void*, void*, int))AIUTIL_FindTargetWithCallback)(pArg1, pArg2, &tLocal8, (void*)((void*(*)(void*, void*, void*, void*))sub_0000000140EDF6A0), 1);
        if (pLocal9)
            sub_0000000140EDF7C0(pLocal9, pArg2);
    }
    if (nLocal2 != 0)
    {
        if (pLocal5->an1C4[0] >= 0 && sub_0000000140491090(pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], nullptr, 0, 0, 0);
            return;
        }
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7]);
        return;
    }
    if (pLocal5->an1C4[0] >= 0 && nLocal1 < sub_0000000140860CA0(pArg1->gameVersion, pLocal5->an1C4[0]) && sub_0000000140491090(pLocal4, 100) < pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7])
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], nullptr, 0, 0, 0);
        return;
    }
    if (AIUTIL_HasClearApproachToTarget(pArg2, pLocal3) && sub_0000000140491090(pLocal4, 100) < pLocal5->anAE[(unsigned long long)(unsigned int)nLocal7])
    {
        int nLocal10 = (pLocal5->anB4[(unsigned long long)(unsigned int)nLocal7] > 0 ? pLocal5->anB4[(unsigned long long)(unsigned int)nLocal7] : 0) < 127 ? pLocal5->anB4[(unsigned long long)(unsigned int)nLocal7] > 0 ? pLocal5->anB4[(unsigned long long)(unsigned int)nLocal7] : 0 : 127;
        sub_0000000140CC9B00(pArg2, 0, nLocal10, 0);
        sub_0000000140CC8C20(pArg1, pArg2, pLocal3, 12, 0);
        return;
    }
    sub_0000000140CC8C20(pArg1, pArg2, pLocal3, 12, 0);
}

// 0x0000000140ED8FD0
void sub_0000000140ED8FD0(Object_140C9ED20* pArg1, UNIT* pArg2, Object_140ED8FD0* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140ED8FD0_1* pLocal5 = pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    int nLocal7 = 0;
    D2AiCmdStrc* pLocal8 = (D2AiCmdStrc*)sub_0000000140CC5540(pArg2);
    if (pLocal8)
    {
        if (pLocal8->eCmd == 1 && pLocal8->nTargetX > pArg1->n170)
        {
            UNIT* pLocal9 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pArg1, pLocal8->nX, pLocal8->nY);
            if (!pLocal9 || UnitIsDead(pLocal9))
                sub_0000000140CC5640((D2GameStrc*)pArg1, pArg2);
            else
            {
                nLocal7 = 1;
                if (pLocal3 != pLocal9)
                {
                    pLocal3 = pLocal9;
                    nLocal1 = sub_00000001409A26A0(pArg2, pLocal3);
                    nLocal2 = UNITS_IsInMeleeRange(pArg2, pLocal3, 0, nullptr);
                }
            }
        }
        else
            sub_0000000140CC5640((D2GameStrc*)pArg1, pArg2);
    }
    if (nLocal2 != 0)
    {
        if (nLocal7 != 0 || sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal6])
        {
            if (sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal6])
            {
                sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 5, pLocal3);
                return;
            }
            else
            {
                sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 4, pLocal3);
                return;
            }
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, pLocal5->an96[(unsigned long long)(unsigned int)nLocal6]);
        return;
    }
    if (nLocal7 != 0 || sub_0000000140491090(pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC8380((D2GameStrc*)pArg1, pArg2, pLocal3, 0);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, pLocal5->anA2[(unsigned long long)(unsigned int)nLocal6]);
}

// 0x0000000140ED9270
void sub_0000000140ED9270(D2GameStrc* pArg1, UNIT* pArg2, Object_140ED9270* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140ED9270_1* pLocal4 = pArg3->p28;
    Object_140ED9270_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    if (pLocal5->n44 != 0 && pArg1->nFrame > pLocal5->n44)
    {
        sub_0000000140CC9740(pArg1, pArg2, 0, pLocal2);
        return;
    }
    if (pLocal5->n44 != 0)
    {
        sub_0000000140CC9980(pArg1, pArg2, pLocal4->an96[(unsigned long long)(unsigned int)nLocal6]);
        return;
    }
    if (nLocal1 != 0)
    {
        pLocal5->n44 = pLocal4->anA8[(unsigned long long)(unsigned int)nLocal6] + pArg1->nFrame;
        sub_0000000140CC9980(pArg1, pArg2, pLocal4->an96[(unsigned long long)(unsigned int)nLocal6]);
        return;
    }
    if (sub_0000000140491090(pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal2, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal4->an96[(unsigned long long)(unsigned int)nLocal6]);
}

// 0x0000000140ED9410
void sub_0000000140ED9410(D2GameStrc* pArg1, UNIT* pArg2, Object_140ED9410* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140ED9410_1* pLocal5 = pArg3->p28;
    int nLocal6 = sub_0000000140912C50(pLocal3, 32) ? 1 : 0;
    unsigned char nLocal7 = pArg3->n38;
    if (nLocal6 == 0 && nLocal1 < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7] && sub_0000000140491090(pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7])
    {
        if (pLocal5->an1C4[0] > 0 && sub_00000001409F8B50(pLocal3) >= pLocal5->anB4[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, 0, 0, 0);
            return;
        }
        else if (pLocal5->an1C4[1] > 0 && sub_00000001409F8B50(pArg2) <= pLocal5->anBA[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[1], pLocal5->an1C4[1], pLocal3, 0, 0, 0);
            return;
        }
        else if (pLocal5->an1C4[2] > 0 && (StatsGetCurrentMaxHP(pLocal3) > sub_0000000140916110(pLocal3) || UnitGetType(pLocal3)))
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[2], pLocal5->an1C4[2], pLocal3, 0, 0, 0);
            return;
        }
        else if (pLocal5->an1C4[3] > 0 && !UnitGetType(pLocal3))
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[3], pLocal5->an1C4[3], pLocal3, 0, 0, 0);
            return;
        }
    }
    if (nLocal2 != 0)
    {
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7]);
        return;
    }
    if (pLocal5->an1C4[4] > 0 && pLocal5->anBA[(unsigned long long)(unsigned int)nLocal7] > 0)
    {
        void* pLocal8 = AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, (int*)(&nLocal1), nullptr);
        if (pLocal8 && sub_0000000140491090(pLocal4, 100) < pLocal5->anBA[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[4], pLocal5->an1C4[4], (UNIT*)pLocal8, 0, 0, 0);
            return;
        }
    }
    if (sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal3, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal5->anAE[(unsigned long long)(unsigned int)nLocal7]);
}

// 0x0000000140ED99A0
void sub_0000000140ED99A0(void* pArg1, void* pArg2, Object_140ED99A0* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    void* pLocal3 = pArg3->p10;
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140ED99A0_1* pLocal5 = (Object_140ED99A0_1*)pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    int nLocal7 = 0;
    if (pLocal3 && sub_0000000140912C50(pLocal3, 32))
    {
        nLocal7 = 1;
    }
    if (pLocal3 && !nLocal7 && nLocal1 < (short)(*(unsigned short*)((char*)pLocal5 + (unsigned long long)(unsigned int)nLocal6 * 2 + 162)) && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a9C[nLocal6])
    {
        if ((short)pLocal5->a1C4[0] > 0 && sub_00000001409F8B50((UNIT*)pLocal3) >= (short)pLocal5->aB4[nLocal6])
        {
            sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->a1D4[0], (short)pLocal5->a1C4[0], (UNIT*)pLocal3, 0, 0, 0);
            return;
        }
        else
        {
            if ((short)pLocal5->a1C4[1] > 0 && sub_00000001409F8B50((UNIT*)pArg2) <= (short)pLocal5->aBA[nLocal6])
            {
                sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->a1D4[1], (short)pLocal5->a1C4[1], (UNIT*)pLocal3, 0, 0, 0);
                return;
            }
            else
            {
                if ((short)pLocal5->a1C4[2] > 0 && (StatsGetCurrentMaxHP((UNIT*)pLocal3) > sub_0000000140916110((UNIT*)pLocal3) || UnitGetType((UNIT*)pLocal3)))
                {
                    sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->a1D4[2], (short)pLocal5->a1C4[2], (UNIT*)pLocal3, 0, 0, 0);
                    return;
                }
                else
                {
                    if ((short)pLocal5->a1C4[3] > 0 && !UnitGetType((UNIT*)pLocal3))
                    {
                        sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->a1D4[3], (short)pLocal5->a1C4[3], (UNIT*)pLocal3, 0, 0, 0);
                        return;
                    }
                }
            }
        }
    }
    if (nLocal2)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a9C[nLocal6] && sub_0000000140CC88D0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal3, pLocal5->aA2[nLocal6].n00, 1))
        {
            return;
        }
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a90[nLocal6])
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal3);
            return;
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal5->aAE[nLocal6]);
        return;
    }
    if ((short)pLocal5->a1C4[4] >= 0 && (short)pLocal5->aBA[nLocal6] > 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->aA8[nLocal6])
    {
        void* pLocal8 = AIUTIL_SelectAiTargetWithCollisionCheck((D2GameStrc*)pArg1, (UNIT*)pArg2, (int*)(&nLocal1), 0);
        if (pLocal8 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->aBA[nLocal6])
        {
            sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->a1D4[4], (short)pLocal5->a1C4[4], (UNIT*)pLocal8, 0, 0, 0);
            return;
        }
    }
    if (nLocal1 < (short)(*(unsigned short*)((char*)pLocal5 + (unsigned long long)(unsigned int)nLocal6 * 2 + 162)) && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a9C[nLocal6] && sub_0000000140CC88D0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal3, pLocal5->aA2[nLocal6].n00, 1))
    {
        return;
    }
    if ((short)pLocal5->a1C4[4] < 0)
    {
        void* pLocal9 = AIUTIL_SelectAiTargetWithCollisionCheck((D2GameStrc*)pArg1, (UNIT*)pArg2, (int*)(&nLocal1), 0);
        if (pLocal9 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->aA8[nLocal6])
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 9, (UNIT*)pLocal9);
            return;
        }
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a96[nLocal6])
    {
        sub_0000000140CC8380((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal3, 0);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 50 && sub_0000000140CC84A0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal3, 6, 1))
    {
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal5->aAE[nLocal6]);
}

// 0x0000000140EDA120
void sub_0000000140EDA120(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDA120* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    if (nLocal1 != 0)
    {
        if (sub_0000000140491090(pLocal3, 100) < 95)
        {
            if (sub_0000000140491090(pLocal3, 1))
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
            else
                sub_0000000140CC9740(pArg1, pArg2, 5, pLocal2);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    if (sub_0000000140491090(pLocal3, 100) < 89)
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal2, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 10);
}

// 0x0000000140EDA230
void sub_0000000140EDA230(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDA230* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EDA230_1* pLocal5 = pArg3->p28;
    Object_140EDA230_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    sub_0000000140E0BD10(pArg1, pArg2);
    void* pLocal8 = sub_0000000140CC9BB0(pArg1, pArg2);
    if (pLocal5->an1C4[0] >= 0 && AIUTIL_IsGettingHit(pArg2) && pArg1->nFrame > pLocal6->n44 && pLocal8 && AiHasSkill(pArg2, pLocal5->an1C4[0]))
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], (UNIT*)pLocal8, 0, 0, 0);
        pLocal6->n44 = pLocal5->an90[(unsigned long long)(unsigned int)nLocal7] + pArg1->nFrame;
        return;
    }
    if (nLocal2 != 0 && sub_0000000140491090(pLocal4, 100) < pLocal5->anAE[(unsigned long long)(unsigned int)nLocal7])
    {
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->anB4[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
            return;
        }
        else
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            return;
        }
    }
    Object_140EDA230_3 tLocal9;
    tLocal9.p00 = nullptr;
    tLocal9.p08 = nullptr;
    tLocal9.n20 = 576;
    tLocal9.n34 = 0;
    tLocal9.n28 = 400;
    tLocal9.n30 = 50;
    AIUTIL_FindTargetWithCallback(pArg1, pArg2, (D2AiSearchStrc*)(&tLocal9), (void*)sub_0000000140ED62B0, 1);
    void* pLocal10 = tLocal9.p00;
    void* pLocal11 = tLocal9.p08;
    int nLocal12 = tLocal9.n34;
    if (pLocal5->an1C4[1] >= 0 && pLocal10 && sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7] && AiHasSkill(pArg2, pLocal5->an1C4[1]))
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[1], pLocal5->an1C4[1], (UNIT*)pLocal10, 0, 0, 0);
        return;
    }
    if (pLocal5->an1C4[2] && pLocal11 && sub_0000000140491090(pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7] && StatsGetAlignment(pArg2) != 2 && AiHasSkill(pArg2, pLocal5->an1C4[2]))
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[2], pLocal5->an1C4[2], (UNIT*)pLocal11, 0, 0, 0);
        return;
    }
    if (nLocal12 != 0)
    {
        if (nLocal1 < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7] - pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC88D0(pArg1, pArg2, pLocal3, (unsigned char)(pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7] - nLocal1), 0);
            return;
        }
        else if (nLocal1 > pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7] + pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC8380(pArg1, pArg2, pLocal3, 0);
            return;
        }
        if (sub_0000000140491090(pLocal4, 100) < 50)
        {
            sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 5, 0);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    if (sub_0000000140491090(pLocal4, 100) < 60)
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal3, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 10);
}

// 0x0000000140EDA8D0
void sub_0000000140EDA8D0(D2GameStrc* pArg1, void* pArg2, Object_140EDA8D0* pArg3)
{
    int nLocal1 = pArg3->n20;
    void* pLocal2 = pArg3->p10;
    Object_140EDA8D0_2* pLocal3 = (Object_140EDA8D0_2*)pArg3->p28;
    Object_140EDA8D0_1* pLocal4 = (Object_140EDA8D0_1*)pArg3->p00;
    unsigned char nLocal5 = pArg3->n38;
    if (pLocal4->n48 >= (short)pLocal3->a90[nLocal5])
    {
        return;
    }
    if (nLocal1 > (short)pLocal3->aA2[nLocal5])
    {
        sub_0000000140CC9980(pArg1, (UNIT*)pArg2, (short)pLocal3->a96[nLocal5]);
        return;
    }
    if (pArg1->nFrame < pLocal4->n44)
    {
        sub_0000000140CC9980(pArg1, (UNIT*)pArg2, (short)pLocal3->a96[nLocal5]);
        return;
    }
    Object_140EDA8D0_4 tLocal6;
    tLocal6.n34 = 0;
    AIUTIL_FindTargetWithCallback(pArg1, pArg2, (D2AiSearchStrc*)(&tLocal6), (void*)sub_0000000140EDF890, 1);
    int nLocal7 = tLocal6.n34;
    if ((short)pLocal3->a1C4[0] >= 0 && nLocal7 < (short)pLocal3->a96[nLocal5])
    {
        pLocal4->n44 = (short)pLocal3->a9C[nLocal5] + pArg1->nFrame;
        ++pLocal4->n48;
        sub_0000000140CC7D20(pArg1, (UNIT*)pArg2, pLocal3->a1D4[0], (short)pLocal3->a1C4[0], (UNIT*)pLocal2, 0, 0, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, (UNIT*)pArg2, (short)pLocal3->a96[nLocal5]);
}

// 0x0000000140EDAB60
void sub_0000000140EDAB60(void* pArg1, void* pArg2, Object_140EDAB60_1* pArg3)
{
    void* pLocal1 = UNITS_GetSeed((UNIT*)pArg2);
    int nLocal2 = sub_0000000140491090((D2SeedStrc*)pLocal1, 2);
    int nLocal3 = 0;
    for (; nLocal3 < 2; ++nLocal3)
    {
        nLocal2 = (nLocal2 + 1) % 2;
        void* pLocal4 = sub_00000001409D4A50((UNIT*)pArg2, (short)pArg3->p28->a1C4[((Object_140EDAB60_2*)g_0000000145D79180)[nLocal2].n00], -1);
        if (pLocal4)
        {
            pArg3->p00->n48 = ((Object_140EDAB60_2*)g_0000000145D79180)[nLocal2].n00;
            pArg3->p00->n4C = ((Object_140EDAB60_2*)g_0000000145D79180)[nLocal2].n04;
            return;
        }
    }
    pArg3->p00->n48 = 0;
    pArg3->p00->n4C = 0;
}

// 0x0000000140EDAC70
void sub_0000000140EDAC70(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDAC70* pArg3)
{
    int nLocal1 = pArg3->n20;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EDAC70_1* pLocal4 = pArg3->p00;
    unsigned char nLocal5 = pArg3->n38;
    UNIT* pLocal6 = SUNIT_GetOwner(pArg1, pArg2);
    if (!StatsGetState(pArg2, 143) || !pLocal6)
    {
        sub_0000000140CC00A0((Object_140CC00A0_1*)pArg1, pArg2, (D2AiControlStrc*)(CMNACCESS_GetMonsterUnk30(pArg2)), 0);
        sub_0000000140CC9980(pArg1, pArg2, 1);
        return;
    }
    int nLocal7 = sub_0000000140ADECE0(pArg1->gameVersion, 492);
    unsigned char nLocal8 = pArg1->gameVersion;
    Object_140EDAC70_2 tLocal9;
    tLocal9.ap00[0] = (Object_140EDAC70_3*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal8, nLocal7));
    int nLocal10 = sub_0000000140ADECE0(pArg1->gameVersion, 493);
    unsigned char nLocal11 = pArg1->gameVersion;
    tLocal9.ap00[1] = (Object_140EDAC70_3*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal11, nLocal10));
    if (nLocal1 > 24 || UnitIsDead(pLocal6) || StatsGetAlignment(pLocal6))
    {
        sub_0000000140CC9C80(pArg2, tLocal9.ap00[0]->an96[(unsigned long long)(unsigned int)nLocal5], tLocal9.ap00[0]->an1C4[0], tLocal9.ap00[0]->ac1D4[0]);
        sub_0000000140EDF7C0(pArg2, nullptr);
        return;
    }
    if (pLocal4->n48 == 0)
    {
        sub_0000000140CC9C80(pArg2, tLocal9.ap00[0]->an96[(unsigned long long)(unsigned int)nLocal5], tLocal9.ap00[0]->an1C4[0], tLocal9.ap00[0]->ac1D4[0]);
        sub_0000000140EDF7C0(pArg2, nullptr);
        return;
    }
    if (nLocal1 < tLocal9.ap00[1]->an96[(unsigned long long)(unsigned int)nLocal5] && sub_0000000140491090(pLocal3, 100) < tLocal9.ap00[1]->an9C[(unsigned long long)(unsigned int)nLocal5])
    {
        int nLocal12 = pArg3->p00->n48;
        int nLocal13 = pArg3->p00->n4C;
        int nLocal14 = UnitGetGameX(pLocal2);
        int nLocal15 = UnitGetGameY(pLocal2);
        if (nLocal13 != 0)
        {
            nLocal14 += sub_0000000140491090(pLocal3, tLocal9.ap00[1]->anA2[(unsigned long long)(unsigned int)nLocal5] << 1) - tLocal9.ap00[1]->anA2[(unsigned long long)(unsigned int)nLocal5];
            nLocal15 += sub_0000000140491090(pLocal3, tLocal9.ap00[1]->anA2[(unsigned long long)(unsigned int)nLocal5] << 1) - tLocal9.ap00[1]->anA2[(unsigned long long)(unsigned int)nLocal5];
        }
        if (tLocal9.ap00[0]->an1C4[nLocal12] >= 0)
        {
            sub_0000000140CC7D20(pArg1, pArg2, tLocal9.ap00[0]->ac1D4[nLocal12], tLocal9.ap00[0]->an1C4[nLocal12], pLocal2, 0, 0, 0);
            return;
        }
    }
    else if (sub_0000000140491090(pLocal3, 100) < 50)
    {
        sub_0000000140CC9740(pArg1, pArg2, 8, pLocal2);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 20);
}

// 0x0000000140EDB180
void sub_0000000140EDB180(void* pArg1, void* pArg2, Object_140EDB180** pArg3)
{
    (*pArg3)->n44 = -1;
}

// 0x0000000140EDB1B0
void sub_0000000140EDB1B0(Object_140C9ED20* pArg1, UNIT* pArg2, Object_140EDB1B0* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EDB1B0_1* pLocal5 = pArg3->p00;
    Object_140EDB1B0_2* pLocal6 = pArg3->p28;
    unsigned char nLocal7 = pArg3->n38;
    int nLocal8 = sub_0000000140ADECE0(((Object_140C9ED20_inDB1B0*)pArg1)->n106, 492);
    unsigned char nLocal9 = ((Object_140C9ED20_inDB1B0*)pArg1)->n106;
    Object_140EDB1B0_3 tLocal10;
    tLocal10.ap00[0] = (Object_140EDB1B0_4*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal9, nLocal8));
    int nLocal11 = sub_0000000140ADECE0(((Object_140C9ED20_inDB1B0*)pArg1)->n106, 493);
    unsigned char nLocal12 = ((Object_140C9ED20_inDB1B0*)pArg1)->n106;
    tLocal10.ap00[1] = (Object_140EDB1B0_4*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal12, nLocal11));
    int nLocal13 = sub_0000000140ADECE0(((Object_140C9ED20_inDB1B0*)pArg1)->n106, 494);
    unsigned char nLocal14 = ((Object_140C9ED20_inDB1B0*)pArg1)->n106;
    tLocal10.ap00[2] = (Object_140EDB1B0_4*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal14, nLocal13));
    int nLocal15 = sub_0000000140ADECE0(((Object_140C9ED20_inDB1B0*)pArg1)->n106, 495);
    unsigned char nLocal16 = ((Object_140C9ED20_inDB1B0*)pArg1)->n106;
    tLocal10.ap00[3] = (Object_140EDB1B0_4*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal16, nLocal15));
    if (pLocal5->n44 != -1 && !StatsGetAlignment(pArg2))
    {
        int nLocal17 = pLocal5->n44;
        UNIT* pLocal18 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20_inDB1B0*)pArg1), 1, nLocal17);
        if (!pLocal18 || UnitIsDead(pLocal18) || SUNIT_GetOwner((D2GameStrc*)((Object_140C9ED20_inDB1B0*)pArg1), pLocal18) || StatsGetAlignment(pLocal18))
            sub_0000000140EDF7C0(pArg2, nullptr);
        else if (sub_0000000140CC37F0(pArg2, pLocal18) > tLocal10.ap00[1]->an90[(unsigned long long)(unsigned int)nLocal7] * tLocal10.ap00[1]->an90[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC8380((D2GameStrc*)((Object_140C9ED20_inDB1B0*)pArg1), pArg2, pLocal18, 0);
            return;
        }
        else if (pLocal6->an1C4[0] >= 0)
        {
            sub_0000000140CC7D20((D2GameStrc*)((Object_140C9ED20_inDB1B0*)pArg1), pArg2, pLocal6->ac1D4[0], pLocal6->an1C4[0], pLocal18, 0, 0, 0);
            return;
        }
    }
    if (nLocal2 != 0)
    {
        if (pLocal6->an1C4[0] >= 0 && sub_0000000140E90640(pArg2) < tLocal10.ap00[0]->an90[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC9C80(pArg2, tLocal10.ap00[0]->an96[(unsigned long long)(unsigned int)nLocal7], pLocal6->an1C4[0], pLocal6->ac1D4[0]);
            return;
        }
        if (sub_0000000140491090(pLocal4, 100) < tLocal10.ap00[2]->an96[(unsigned long long)(unsigned int)nLocal7] && sub_0000000140CC88D0((D2GameStrc*)((Object_140C9ED20_inDB1B0*)pArg1), pArg2, pLocal3, 5, 1))
            return;
    }
    if (pLocal6->an1C4[0] >= 0 && sub_0000000140491090(pLocal4, 100) < tLocal10.ap00[0]->an9C[(unsigned long long)(unsigned int)nLocal7])
    {
        sub_0000000140CC9C80(pArg2, tLocal10.ap00[0]->an96[(unsigned long long)(unsigned int)nLocal7], pLocal6->an1C4[0], pLocal6->ac1D4[0]);
        return;
    }
    if (nLocal1 < tLocal10.ap00[2]->an90[(unsigned long long)(unsigned int)nLocal7] && sub_0000000140491090(pLocal4, 100) < tLocal10.ap00[2]->an96[(unsigned long long)(unsigned int)nLocal7])
    {
        sub_0000000140CC88D0((D2GameStrc*)((Object_140C9ED20_inDB1B0*)pArg1), pArg2, pLocal3, 5, 0);
        return;
    }
    if (pLocal6->an1C4[3] >= 0)
    {
        void* pLocal19 = AIUTIL_SelectAiTargetWithCollisionCheck((D2GameStrc*)((Object_140C9ED20_inDB1B0*)pArg1), pArg2, (int*)(&nLocal1), nullptr);
        if (pLocal19)
        {
            if (nLocal1 < tLocal10.ap00[2]->an9C[(unsigned long long)(unsigned int)nLocal7])
            {
                if (sub_0000000140491090(pLocal4, 100) < tLocal10.ap00[2]->anA2[(unsigned long long)(unsigned int)nLocal7])
                {
                    sub_0000000140CC7D20((D2GameStrc*)((Object_140C9ED20_inDB1B0*)pArg1), pArg2, pLocal6->ac1D4[3], pLocal6->an1C4[3], (UNIT*)pLocal19, 0, 0, 0);
                    return;
                }
            }
            else if (nLocal1 < tLocal10.ap00[3]->an9C[(unsigned long long)(unsigned int)nLocal7] && sub_0000000140491090(pLocal4, 100) < tLocal10.ap00[3]->anA2[(unsigned long long)(unsigned int)nLocal7])
            {
                sub_0000000140CC7D20((D2GameStrc*)((Object_140C9ED20_inDB1B0*)pArg1), pArg2, pLocal6->ac1D4[3], pLocal6->an1C4[3], (UNIT*)pLocal19, 0, 0, 0);
                return;
            }
        }
    }
    if (sub_0000000140491090(pLocal4, 100) < 33)
    {
        sub_0000000140CC8B30((D2GameStrc*)((Object_140C9ED20_inDB1B0*)pArg1), pArg2, pLocal3, 4);
        return;
    }
    if (sub_0000000140491090(pLocal4, 100) < 20)
    {
        sub_0000000140CC8570((D2GameStrc*)((Object_140C9ED20_inDB1B0*)pArg1), pArg2, 8);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)((Object_140C9ED20_inDB1B0*)pArg1), pArg2, 10);
}

// 0x0000000140EDBA00
void sub_0000000140EDBA00(void* pArg1, void* pArg2, Object_140EDBA00* pArg3)
{
    Object_140EDBA00_1* pLocal1 = (Object_140EDBA00_1*)pArg3->p28;
    unsigned char nLocal2 = pArg3->n38;
    void* pLocal3 = UNITS_GetSeed((UNIT*)pArg2);
    if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal1->a90[nLocal2])
    {
        sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, 0);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 15);
}

// 0x0000000140EDBAA0
void sub_0000000140EDBAA0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDBAA0* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EDBAA0_1* pLocal5 = pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    int nLocal7 = 0;
    if (pLocal5->an1C4[0] >= 0)
    {
        Object_1409D5AE0* pLocal8 = (Object_1409D5AE0*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, pLocal5->an1C4[0], 0);
        if (pLocal8)
            nLocal7 = SkillsGetLevel(pArg2, (D2SkillStrc*)pLocal8, 1, 0);
    }
    nLocal7 = nLocal7 < 0 ? 0 : nLocal7;
    if (pLocal5->an1C4[0] >= 0 && nLocal1 < nLocal7 && sub_0000000140491090(pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal6] && !StatsGetState(pArg2, 12))
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, 0, 0, 0);
        return;
    }
    if (StatsGetState(pArg2, 12))
        SKILLS_GetPassiveState(pArg2, 12, 0);
    if (nLocal2 != 0)
    {
        if (sub_0000000140491090(pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal6])
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal5->anA2[(unsigned long long)(unsigned int)nLocal6]);
        return;
    }
    if (sub_0000000140491090(pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC8320(pArg1, pArg2, pLocal3);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal5->anA2[(unsigned long long)(unsigned int)nLocal6]);
}

// 0x0000000140EDBDA0
void sub_0000000140EDBDA0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDBDA0* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EDBDA0_1* pLocal4 = pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    if (nLocal1 != 0)
    {
        if (sub_0000000140491090(pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal5])
        {
            if (sub_0000000140491090(pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5])
            {
                sub_0000000140CC7D20(pArg1, pArg2, 5, pLocal4->an1C4[0], pLocal2, 0, 0, 0);
                return;
            }
            else
            {
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
                return;
            }
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal4->anA2[(unsigned long long)(unsigned int)nLocal5]);
        return;
    }
    if (sub_0000000140491090(pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_0000000140CC8320(pArg1, pArg2, pLocal2);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal4->anA2[(unsigned long long)(unsigned int)nLocal5]);
}

// 0x0000000140EDBF60
void sub_0000000140EDBF60(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDBF60* pArg3)
{
    UNIT* pLocal1 = pArg3->p10;
    int nLocal2 = pArg3->n20;
    int nLocal3 = pArg3->n24;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EDBF60_1* pLocal5 = pArg3->p00;
    if (pLocal5->n44 != 0)
    {
        sub_0000000140CC9980(pArg1, pArg2, 50);
        return;
    }
    if (nLocal3 != 0)
    {
        pLocal5->n44 = 1;
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal1);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 10);
}

// 0x0000000140EDC030
void sub_0000000140EDC030(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDC030* pArg3)
{
    UNIT* pLocal1 = pArg3->p10;
    int nLocal2 = pArg3->n20;
    int nLocal3 = pArg3->n24;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    if (nLocal3 != 0)
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal1);
        return;
    }
    int nLocal5 = sub_00000001409F8B50(pArg2);
    if (nLocal5 < 0)
        nLocal5 = 0;
    if (nLocal5 > 100)
        nLocal5 = 100;
    sub_0000000140CC9B00(pArg2, 0, 100 - nLocal5 >> 1, 0);
    sub_0000000140CC8380(pArg1, pArg2, pLocal1, 7);
}

// 0x0000000140EDC110
void sub_0000000140EDC110(void* pArg1, void* pArg2, D2AiTickStrc* pArg3)
{
    EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pArg2, 2, 0);
    if (pArg3->ptAiControl->nParam0)
    {
        sub_0000000140EE0870(pArg1, pArg2, pArg3);
        return;
    }
    sub_0000000140EE0360(pArg1, pArg2, pArg3);
}

// 0x0000000140EDC210
void sub_0000000140EDC210(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDC210* pArg3)
{
    short nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0xDEB);
    void* pLocal2 = pArg3->p28;
    if (!pLocal2)
        return;
    unsigned char nLocal3 = pArg3->n38;
    Object_140EDC210_1 tLocal4;
    sub_0000000140EE0FF0((Object_140EE0FF0_1*)pLocal2, nLocal3, (Object_140EE0FF0*)(&tLocal4));
    UNIT* pLocal5 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal5)
    {
        if (tLocal4.n00 == 1)
            sub_0000000140CC00A0((Object_140CC00A0_1*)pArg1, pArg2, (D2AiControlStrc*)(pArg3->p00), 5);
        else
            sub_0000000140CC00A0((Object_140CC00A0_1*)pArg1, pArg2, (D2AiControlStrc*)(pArg3->p00), 6);
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    int nLocal6 = UnitGetType(pLocal5);
    if (nLocal6 != 0)
    {
        if (tLocal4.n00 == 1)
            sub_0000000140CC00A0((Object_140CC00A0_1*)pArg1, pArg2, (D2AiControlStrc*)(pArg3->p00), 5);
        else
            sub_0000000140CC00A0((Object_140CC00A0_1*)pArg1, pArg2, (D2AiControlStrc*)(pArg3->p00), 6);
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    if (StatsGetState(pArg2, 12))
        SKILLS_GetPassiveState(pArg2, 12, 0);
    unsigned int nLocal7 = UnitGetMode((UNIT const*)pArg2);
    if (nLocal7 == 2 || nLocal7 == 15)
        return;
    D2AiControlStrc* pLocal8 = pArg3->p00;
    D2SeedStrc* pLocal9 = UNITS_GetSeed(pArg2);
    void* pLocal10 = sub_0000000140CC5540(pArg2);
    if (sub_0000000140EE1C70(pArg1, pArg2, pLocal10, pArg3))
        return;
    int nLocal11;
    unsigned int nLocal12;
    unsigned int nLocal13;
    if ((int)(*(unsigned int*)&pLocal8->nParam0) > 16 && (int)(*(unsigned int*)&pLocal8->nParam0) < 20)
    {
        nLocal12 = (*(unsigned int*)&pLocal8->nParam0) << 1;
        nLocal13 = (*(unsigned int*)&pLocal8->nParam0);
        nLocal11 = (int)(*(unsigned int*)&pLocal8->nParam0) >> 1;
    }
    else
    {
        nLocal12 = 24;
        nLocal13 = 16;
        nLocal11 = 5;
    }
    unsigned int nLocal14 = 1;
    unsigned int nLocal15 = 25;
    int nLocal16 = 5;
    int nLocal17 = 60;
    unsigned int nLocal18 = AIUTIL_GetDistanceToCoordinates_FullUnitSize(pArg2, pLocal5);
    unsigned int nLocal19 = UnitGetMode((UNIT const*)pLocal5);
    if (nLocal18 > 100)
    {
        sub_0000000140EDF9F0(pArg1, pLocal5, pArg2, 3, 0, 0, 0);
        return;
    }
    if (nLocal18 > nLocal12)
    {
        sub_0000000140EDF9F0(pArg1, pLocal5, pArg2, 1, 1, nLocal17, 0);
        return;
    }
    if (nLocal18 > nLocal13)
    {
        if (nLocal19 == 2 || nLocal19 == 6)
        {
            sub_0000000140EDF9F0(pArg1, pLocal5, pArg2, 0, 0, 0, 0);
            return;
        }
        if (nLocal19 == 3)
        {
            sub_0000000140EDF9F0(pArg1, pLocal5, pArg2, 0, 1, nLocal17, 0);
            return;
        }
    }
    if (nLocal7 != 1)
    {
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
        sub_0000000140CC9980(pArg1, pArg2, nLocal16);
        return;
    }
    int nLocal20 = 0;
    int nLocal21 = PATH_GetUnitCollisionPattern(pArg2);
    int nLocal22 = UnitGetGameY(pArg2);
    int nLocal23 = UnitGetGameX(pArg2);
    ROOM* pLocal24 = UnitGetRoom(pArg2);
    if (sub_0000000140A35850((ROOM*)((Room_140263330*)pLocal24), nLocal23, nLocal22, nLocal21, 64))
    {
        nLocal20 = 1;
        int nLocal25 = 6;
        if (tLocal4.n00 != 2)
            nLocal25 = 12;
        if ((int)(long long)((void*)sub_0000000140490FC0(pLocal9, 128, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp"), 0xE81)) < nLocal25)
        {
            sub_0000000140CC8570(pArg1, pArg2, 5);
            return;
        }
    }
    if (!DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)))
    {
        int nLocal26;
        void* pLocal27 = AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, (int*)(&nLocal18), (int*)(&nLocal26));
        if (pLocal27 && nLocal18 < nLocal15)
        {
            sub_0000000140EE18C0(pArg1, pArg2, nLocal1, pLocal5, (UNIT*)pLocal27, pLocal9, (Object_140EE18C0*)pArg3, (short*)(&tLocal4));
            return;
        }
    }
    if (nLocal20 != 0)
    {
        sub_0000000140CC8570(pArg1, pArg2, 5);
        return;
    }
    int nLocal28 = UnitGetGameY(pLocal5);
    int nLocal29 = UnitGetGameX(pLocal5);
    ROOM* pLocal30 = UnitGetRoom(pLocal5);
    int nLocal31 = sub_000000014090D6E0(pLocal30, nLocal29, nLocal28);
    int nLocal32 = UnitGetGameY(pArg2);
    int nLocal33 = UnitGetGameX(pArg2);
    ROOM* pLocal34 = UnitGetRoom(pArg2);
    int nLocal35 = sub_000000014090D6E0(pLocal34, nLocal33, nLocal32);
    if (nLocal35 != nLocal31)
    {
        sub_0000000140EDF9F0(pArg1, pLocal5, pArg2, 0, 1, nLocal17, 0);
        return;
    }
    nLocal18 = AIUTIL_GetDistanceToCoordinates_FullUnitSize(pArg2, pLocal5);
    if (nLocal18 <= nLocal14)
    {
        sub_0000000140EDF9F0(pArg1, pLocal5, pArg2, 5, 0, 0, (unsigned char)(nLocal11 - 1));
        return;
    }
    if (sub_0000000140491090(pLocal9, 100) < 5)
    {
        D2GAME_AICORE_WalkToOwner(pArg1, pArg2, pLocal5, (unsigned char)nLocal13, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, nLocal16);
}

// 0x0000000140EDCA10
void sub_0000000140EDCA10(void* pArg1, UNIT* pArg2, Object_140EDCA10** pArg3)
{
    UNIT* pLocal1 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal1)
    {
#line 3806 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp"
        D2_ASSERT(0);
        return;
    }
    int nLocal2 = UnitGetGameX(pLocal1);
    int nLocal3 = UnitGetGameY(pLocal1);
    int nLocal4 = UnitGetGameX(pArg2);
    int nLocal5 = UnitGetGameY(pArg2);
    Object_140EDCA10* pLocal6 = *pArg3;
    pLocal6->n44 = nLocal4 - nLocal2;
    pLocal6->n48 = nLocal5 - nLocal3;
    if (pLocal1 == pArg2)
        pLocal6->n4C = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100);
}

// 0x0000000140EDCB10
void AITHINK_Fn_PackAnimal(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick)
{
    UNIT* hTarget = ptTick->hTarget;
    int nDistance = ptTick->nDistance;
    int bCombat = ptTick->bCombat;
    D2AiControlStrc* ptAiControl = ptTick->ptAiControl;
    D2AiCmdStrc* ptCmd = sub_0000000140CC5540(hUnit);
    if (ptCmd && ptCmd->eCmd == 6)
    {
        AIGENERAL_FreeMinionList(hUnit);
        sub_0000000140CC00A0((Object_140CC00A0_1*)ptGame, hUnit, ptTick->ptAiControl, 0);
        sub_0000000140CC9980(ptGame, hUnit, 10);
        return;
    }
    bool bDisturbed = false;
    D2MinionBindStrc tBind = sub_0000000140EE72A0((void (*)(UNIT*, bool*))((void(*)(UNIT*, bool*))sub_0000000140ED5300), g_0000000145D783A3, &bDisturbed);
    ((void(*)(UNIT*, D2MinionFunctionStrc))sub_0000000140CC47F0)(hUnit, tBind);
    if (AIUTIL_IsGettingHit(hUnit) || bDisturbed)
    {
        D2AiCmdStrc tCmd;
        tCmd.eCmd = 6;
        sub_0000000140CC5260(ptGame, hUnit, (Object_140CC5260_1*)(&tCmd));
        AIGENERAL_FreeMinionList(hUnit);
        sub_0000000140CC00A0((Object_140CC00A0_1*)ptGame, hUnit, ptTick->ptAiControl, 0);
        sub_0000000140CC9980(ptGame, hUnit, 10);
        return;
    }
    if (AIGENERAL_GetMinionOwner(hUnit) == hUnit)
    {
        D2SeedStrc* pSeed = UNITS_GetSeed(hUnit);
        if (sub_0000000140491090(pSeed, 100) < 30)
        {
            sub_0000000140CC9980(ptGame, hUnit, 10);
            return;
        }
        int nStep = ptAiControl->nParam2 + 1;
        if (nStep >= 100)
            nStep = 0;
        int nX = UnitGetGameX(hUnit);
        int nY = UnitGetGameY(hUnit);
        int nOffset = sub_0000000140491090(pSeed, 10);
        if (nStep < 25)
        {
#line 3882 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp"
            if (((int)sub_0000000140490FC0(pSeed, 2, __FILE__, __LINE__)))
                nOffset = -nOffset;
            nX += nOffset;
            nY -= 5;
        }
        if (nStep >= 25 && nStep < 50)
        {
#line 3890 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp"
            if (((int)sub_0000000140490FC0(pSeed, 2, __FILE__, __LINE__)))
                nOffset = -nOffset;
            nX += 5;
            nY += nOffset;
        }
        if (nStep >= 50 && nStep < 75)
        {
#line 3898 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp"
            if (((int)sub_0000000140490FC0(pSeed, 2, __FILE__, __LINE__)))
                nOffset = -nOffset;
            nX += nOffset;
            nY += 5;
        }
        if (nStep >= 75)
        {
#line 3906 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp"
            if (((int)sub_0000000140490FC0(pSeed, 2, __FILE__, __LINE__)))
                nOffset = -nOffset;
            nX -= 5;
            nY += nOffset;
        }
        if (sub_0000000140CC8440(ptGame, hUnit, nX, nY))
        {
            D2AiCmdStrc tCmd;
            tCmd.eCmd = 2;
            tCmd.nX = nX;
            tCmd.nY = nY;
            sub_0000000140CC5260(ptGame, hUnit, (Object_140CC5260_1*)(&tCmd));
        }
        else
        {
            nStep += 25;
        }
        ptAiControl->nParam2 = nStep;
        return;
    }
    if (!ptCmd)
    {
        sub_0000000140CC9980(ptGame, hUnit, 15);
        return;
    }
#line 3933 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp"
    D2_ASSERT(ptCmd->eCmd == CMD_WAYPOINT);
    int nGoalX = ptCmd->nX + ptAiControl->nParam0;
    int nGoalY = ptCmd->nY + ptAiControl->nParam1;
    sub_0000000140CC5640(ptGame, hUnit);
    sub_0000000140CC83E0(ptGame, hUnit, nGoalX, nGoalY);
}

// 0x0000000140EDD030
void sub_0000000140EDD030(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDD030* pArg3)
{
    UNIT* pLocal1 = pArg3->p10;
    int nLocal2 = pArg3->n20;
    int nLocal3 = pArg3->n24;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    if (nLocal3 != 0)
    {
        if (sub_0000000140491090(pLocal4, 100) < 80)
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal1);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    if (sub_0000000140491090(pLocal4, 100) < 50)
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal1, 7);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 10);
}

// 0x0000000140EDD120
void sub_0000000140EDD120(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDD120_1* pArg3)
{
    Object_140EDD120* pLocal1 = pArg3->p28;
    if (!pLocal1)
        return;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (!pLocal2)
        return;
    UNIT* pLocal3 = pArg3->p10;
    int nLocal4 = pArg3->n20;
    int nLocal5 = pArg3->n24;
    unsigned char nLocal6 = pArg3->n38;
    D2SeedStrc* pLocal7 = UNITS_GetSeed(pArg2);
    D2AiCmdStrc* pLocal8 = (D2AiCmdStrc*)AIGENERAL_GetAiCommandFromParam(pArg2, 7, 0);
    if (!pLocal8)
    {
        Object_140EDD120_3 tLocal9;
        tLocal9.n10 = 7;
        tLocal9.n14 = UnitGetGameX(pArg2);
        tLocal9.n18 = UnitGetGameY(pArg2);
        sub_0000000140CC5110(pArg1, pArg2, (Object_140CC5110_1*)(&tLocal9));
        pLocal8 = (D2AiCmdStrc*)AIGENERAL_GetAiCommandFromParam(pArg2, 7, 0);
    }
    if (pLocal8->nX == 0 || pLocal8->nY == 0)
    {
        pLocal8->nX = UnitGetGameX(pArg2);
        pLocal8->nY = UnitGetGameY(pArg2);
    }
    int nLocal10 = sub_000000014090D6E0(pLocal2, pLocal8->nX, pLocal8->nY);
    int nLocal11 = UnitGetGameY(pArg2);
    int nLocal12 = UnitGetGameX(pArg2);
    if (nLocal10 != sub_000000014090D6E0(pLocal2, nLocal12, nLocal11))
    {
        MONSTERMODE_SetVelocityParams(MONSTER_GetAiParam(pArg2), 1, 0, 0);
        if (sub_0000000140CC8DA0(pArg1, pArg2, pLocal8->nX, pLocal8->nY))
            return;
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
    }
    int nLocal13 = UnitGetGameY(pLocal3);
    int nLocal14 = UnitGetGameX(pLocal3);
    if (nLocal10 != sub_000000014090D6E0(pLocal2, nLocal14, nLocal13))
    {
        if (UnitGetGameX(pArg2) == pLocal8->nX && UnitGetGameY(pArg2) == pLocal8->nY)
        {
            if (nLocal4 < 25 && sub_0000000140EE1C90(pArg1, pArg2, (Object_140EE1C90**)pArg3))
                return;
            sub_0000000140CC9980(pArg1, pArg2, 10);
            return;
        }
        else
        {
            MONSTERMODE_SetVelocityParams(MONSTER_GetAiParam(pArg2), 1, 0, 0);
            if (sub_0000000140CC8DA0(pArg1, pArg2, pLocal8->nX, pLocal8->nY))
                return;
        }
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
    }
    if ((unsigned int)AIUTIL_GetDistanceToCoordinates(pArg2, pLocal8->nX, pLocal8->nY) > 40)
    {
        MONSTERMODE_SetVelocityParams(MONSTER_GetAiParam(pArg2), 1, 0, 0);
        if (sub_0000000140CC8DA0(pArg1, pArg2, pLocal8->nX, pLocal8->nY))
            return;
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
    }
    if (sub_0000000140EE1C90(pArg1, pArg2, (Object_140EE1C90**)pArg3))
        return;
    if (nLocal5 != 0)
    {
        if (sub_0000000140491090(pLocal7, 100) < pLocal1->an9C[(unsigned long long)(unsigned int)nLocal6] + 10)
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal1->an96[(unsigned long long)(unsigned int)nLocal6]);
        return;
    }
    if (sub_0000000140491090(pLocal7, 100) < pLocal1->an90[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC9B00(pArg2, 0, 100, 0);
        sub_0000000140CC8CD0(pArg1, pArg2, pLocal3);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal1->an96[(unsigned long long)(unsigned int)nLocal6]);
}

// 0x0000000140EDD650
void sub_0000000140EDD650(void* pArg1, void* pArg2, sub_0000000140EDD650_Record** ppRecord)
{
    sub_0000000140EC4D90((Object_140EC4D90_2*)pArg1, pArg2, (Object_140EC4D90*)ppRecord);
    (*ppRecord)->nValue = -1;
}

// 0x0000000140EDD6A0
void sub_0000000140EDD6A0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDD6A0* pArg3)
{
    void* pLocal1 = pArg3->p10;
    int nLocal2 = pArg3->n20;
    int nLocal3 = pArg3->n24;
    Object_140EDD6A0_1* pLocal4 = pArg3->p28;
    Object_140EDD6A0_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    if (!pLocal1)
    {
        sub_0000000140CC9980(pArg1, pArg2, 20);
        return;
    }
    if (pLocal5->n80 == -1 && !sub_0000000140EE1E60((D2GameStrc*)((Object_140EE1E60*)pArg1), pArg2, &pLocal5->n80))
    {
        sub_00000001409F4550(pArg2, 1);
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    if (nLocal2 > 20)
    {
        sub_0000000140CC9980(pArg1, pArg2, 20);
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
    if (nLocal7 >= pLocal4->an90[(unsigned long long)(unsigned int)nLocal6])
    {
        pLocal5->n44 = pArg1->nFrame;
        int nLocal8 = UnitGetGameY(pArg2);
        int nLocal9 = UnitGetGameX(pArg2);
        ROOM* pLocal10 = UnitGetRoom(pArg2);
        int nLocal11 = sub_0000000140ADECE0(pArg1->gameVersion, 528);
        unsigned char nLocal12 = pArg1->gameVersion;
        if (sub_0000000140EB2C20(nLocal12, nLocal11, pLocal10, nLocal9, nLocal8, 0))
        {
            ++pLocal5->n48;
            sub_0000000140CC9800(pArg1, pArg2, 167, pLocal1, 0, 0);
            return;
        }
    }
    sub_0000000140CC9980(pArg1, pArg2, 20);
}

// 0x0000000140EDD990
void sub_0000000140EDD990(void* pArg1, void* pArg2, Object_140EDD990** pArg3)
{
    Object_140EDD990* pLocal1 = *pArg3;
    pLocal1->n4C = 0;
}

// 0x0000000140EDD9D0
void sub_0000000140EDD9D0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDD9D0* pArg3)
{
    UNIT* pLocal1 = pArg3->p10;
    int nLocal2 = pArg3->n20;
    int nLocal3 = pArg3->n24;
    Object_140EDD9D0_1* pLocal4 = pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    D2AiCmdStrc* pLocal6 = (D2AiCmdStrc*)AIGENERAL_GetAiCommandFromParam(pArg2, 7, 0);
    if (!pLocal6)
    {
        Object_140EDD9D0_3 tLocal7;
        tLocal7.n10 = 7;
        tLocal7.n14 = UnitGetGameX(pArg2);
        tLocal7.n18 = UnitGetGameY(pArg2);
        sub_0000000140CC5110(pArg1, pArg2, (Object_140CC5110_1*)(&tLocal7));
        pLocal6 = (D2AiCmdStrc*)AIGENERAL_GetAiCommandFromParam(pArg2, 7, 0);
    }
    int nLocal8 = 0;
    Object_140EDD9D0_4* pLocal9 = pArg3->p00;
    if (pLocal6)
    {
        nLocal8 = sub_0000000140E901B0(pLocal1, pLocal6->nX, pLocal6->nY);
        if (nLocal2 > 45)
        {
            sub_0000000140CC9980(pArg1, pArg2, 5);
            return;
        }
        if (nLocal8 >= 50 || (unsigned int)sub_0000000140E901B0(pArg2, pLocal6->nX, pLocal6->nY) > 50)
        {
            pLocal9->n4C = 1;
            sub_0000000140CC9B00(pArg2, 7, 100, 0);
            if (sub_0000000140CC8DA0(pArg1, pArg2, pLocal6->nX, pLocal6->nY))
                return;
            EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
        }
        if (pLocal9->n4C != 0 && (unsigned int)sub_0000000140E901B0(pArg2, pLocal6->nX, pLocal6->nY) > 5)
        {
            sub_0000000140CC9B00(pArg2, 7, 100, 0);
            if (sub_0000000140CC8DA0(pArg1, pArg2, pLocal6->nX, pLocal6->nY))
                return;
            EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
        }
        pLocal9->n4C = 0;
    }
    if (nLocal2 > 20 && nLocal8 < 50)
    {
        nLocal2 >>= 1;
        if (nLocal2 < 12)
            nLocal2 = 12;
        sub_0000000140CC9B00(pArg2, 7, 100, 0);
        int nLocal10 = UnitGetGameY(pLocal1);
        int nLocal11 = UnitGetGameX(pLocal1);
        if (sub_0000000140CC95C0(pArg1, pArg2, nLocal11, nLocal10, (unsigned char)nLocal2, 1, 0))
            return;
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
    }
    D2SeedStrc* pLocal12 = UNITS_GetSeed(pArg2);
    int nLocal13 = nLocal5 * 2 + 8;
    pLocal9->n44 += 3;
    if (pLocal4->an1C4[0] >= 0 && nLocal3 == 0 && pLocal9->n48 < nLocal13 && sub_0000000140491090(pLocal12, 100) < pLocal9->n44)
    {
        int nLocal14 = sub_0000000140491090(pLocal12, 15) + 5;
        int nLocal15;
        int nLocal16;
        if ((int)(long long)((void*)sub_0000000140490FC0(pLocal12, 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp"), 0x10F3)))
        {
            nLocal15 = nLocal14;
            nLocal16 = sub_0000000140491100(pLocal12, nLocal14);
        }
        else
        {
            nLocal15 = sub_0000000140491100(pLocal12, nLocal14);
            nLocal16 = nLocal14;
        }
        if ((int)(long long)((void*)sub_0000000140490FC0(pLocal12, 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp"), 0x10FD)))
            nLocal15 = -nLocal15;
        if ((int)(long long)((void*)sub_0000000140490FC0(pLocal12, 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp"), 0x10FF)))
            nLocal16 = -nLocal16;
        int nLocal17 = UnitGetGameY(pLocal1) + nLocal16;
        int nLocal18 = UnitGetGameX(pLocal1) + nLocal15;
        int nLocal19 = pLocal4->an1C4[0];
        unsigned char nLocal20 = pLocal4->an1D4[0];
        sub_0000000140CC7D20(pArg1, pArg2, nLocal20, nLocal19, nullptr, nLocal18, nLocal17, 0);
        pLocal9->n44 = 0;
        ++pLocal9->n48;
        return;
    }
    if (nLocal2 > 5)
    {
        if (sub_0000000140491090(pLocal12, 100) < 5 && nLocal8 < 50)
        {
            sub_0000000140CC9B00(pArg2, 7, 100, 0);
            int nLocal21 = UnitGetGameY(pLocal1);
            int nLocal22 = UnitGetGameX(pLocal1);
            sub_0000000140CC95C0(pArg1, pArg2, nLocal22, nLocal21, 12, 1, 0);
            return;
        }
        int nLocal23;
        int nLocal24;
        UNIT* pLocal25 = (UNIT*)AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, (int*)(&nLocal23), (int*)(&nLocal24));
        if (pLocal25 && !AIUTIL_IsGettingHit(pArg2) && sub_0000000140491090(pLocal12, 100) < 80)
        {
            int nLocal26 = nLocal5 * 10 + 40;
            if (pLocal4->an1C4[1] >= 0 && sub_0000000140491090(pLocal12, 100) < nLocal26)
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[1], pLocal4->an1C4[1], pLocal25, 0, 0, 0);
                return;
            }
            else
            {
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal25);
                return;
            }
        }
        else
        {
            sub_0000000140CC9B00(pArg2, 0, 50, 0);
            if (sub_0000000140CC84A0(pArg1, pArg2, pLocal1, 4, 1))
                return;
        }
    }
    if (sub_0000000140491090(pLocal12, 100) < 30 && nLocal2 < 12)
    {
        sub_0000000140CC9B00(pArg2, 7, 100, 0);
        if (sub_0000000140CC8E60(pArg1, pArg2, pLocal1, (unsigned char)(12 - nLocal2), 0))
            return;
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
    }
    sub_0000000140CC9740(pArg1, pArg2, 4, pLocal1);
}

// 0x0000000140EDE270
void sub_0000000140EDE270(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    Object_140EDE270* pLocal1;
    Object_140EDE270_1 tLocal2;
    int nLocal3;
    int nLocal4;
    short nLocal5;
    if (!sub_0000000140EE2000(pArg1, pArg2, pArg3))
    {
        nLocal5 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x134B);
        switch (nLocal5)
        {
        case 265:
            if (sub_0000000140F0FA20(pArg1, pArg2, &tLocal2))
            {
                if ((unsigned int)AIUTIL_GetDistanceToCoordinates(pArg2, tLocal2.n00, tLocal2.n04) > 2)
                {
                    sub_0000000140CC83E0(pArg1, pArg2, tLocal2.n00, tLocal2.n04);
                    return;
                }
                else
                    sub_0000000140F0FD60(pArg1, pArg2);
            }
            break;
        case 201:
            if (!sub_0000000140E9FEE0(pArg1))
            {
                sub_0000000140CC9980(pArg1, pArg2, 40);
                return;
            }
            sub_0000000140E9FF20(pArg1, pArg2, &nLocal3, &nLocal4);
            if (nLocal4 != 0)
                sub_0000000140CC9980(pArg1, pArg2, 20);
            if (nLocal3 == 0)
                return;
            if (sub_0000000140E9FE70(pArg1, pArg2))
            {
                pLocal1 = (Object_140EDE270*)sub_0000000140CC51D0(pArg1, pArg2, 7, 0);
                if (pLocal1)
                {
                    pLocal1->n14 = UnitGetGameX(pArg2) + 9;
                    pLocal1->n18 = UnitGetGameY(pArg2);
                    sub_0000000140CC9980(pArg1, pArg2, 50);
                    return;
                }
            }
            break;
        case 254:
            if (sub_0000000140F30020(pArg1))
            {
                sub_0000000140CC97A0(pArg1, pArg2, 8, 0, 0);
                sub_0000000140F30080(pArg1);
                return;
            }
            break;
        case 255:
            if (sub_0000000140F30160(pArg1, &tLocal2))
            {
                if ((unsigned int)AIUTIL_GetDistanceToCoordinates(pArg2, tLocal2.n00, tLocal2.n04) > 3)
                    sub_0000000140CC83E0(pArg1, pArg2, tLocal2.n00, tLocal2.n04);
                else
                {
                    sub_0000000140CC97A0(pArg1, pArg2, 8, 0, 0);
                    sub_0000000140F301E0(pArg1);
                }
                return;
            }
            break;
        case 512:
            sub_0000000140E0C820(pArg1, pArg2);
        }
        if (!sub_0000000140EE21A0(pArg1, pArg2, (Object_140EE21A0**)pArg3) && !sub_0000000140EE2520(pArg1, pArg2, pArg3) && !sub_0000000140EE2FB0(pArg1, pArg2, (Object_140EE2FB0**)pArg3))
            sub_0000000140CC9980(pArg1, pArg2, 8);
    }
}

// 0x0000000140EDE590
void sub_0000000140EDE590(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDE590** pArg3)
{
    int nLocal1 = 0;
    UNIT* pLocal2 = (UNIT*)sub_0000000140CC8240(pArg1, pArg2, (Object_140CC8240_1*)(&nLocal1));
    if (!pLocal2 || pLocal2 == pArg2)
    {
        short nLocal3 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x13BE);
        if (nLocal3 == 251)
        {
            if (sub_0000000140EA03B0(pArg1, pArg2) && sub_0000000140EE3120(pArg1, pArg2))
            {
                sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
                return;
            }
        }
        else if (nLocal3 == 406 && sub_0000000140F25CE0(pArg1, pArg2) && sub_0000000140EE3120(pArg1, pArg2))
        {
            sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, 20);
        return;
    }
    int nLocal4 = AIUTIL_GetDistanceToCoordinates_FullUnitSize(pArg2, pLocal2);
    if (sub_0000000140E07D20(pLocal2))
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    if (sub_0000000140E07BE0(pArg2, -1))
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    Object_140EDE590* pLocal5 = *pArg3;
    if (nLocal4 < 24)
    {
        if (pLocal5->n48 == 0)
        {
            pLocal5->n48 = 60;
            if (!UnitGetType(pLocal2))
                SUNIT_AttachSound(pArg2, 19, pLocal2);
        }
        else
            --pLocal5->n48;
    }
    else
    {
        if (pLocal5->n48 <= 0)
            pLocal5->n48 = 60;
        --pLocal5->n48;
    }
    sub_0000000140CC9980(pArg1, pArg2, 20);
}

// 0x0000000140EDE7E0
void sub_0000000140EDE7E0(void* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000140EE2000(pArg1, pArg2, pArg3) && !sub_0000000140EE2520(pArg1, pArg2, pArg3) && !sub_0000000140EE2FB0(pArg1, (UNIT*)pArg2, (Object_140EE2FB0**)pArg3))
    {
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 12);
    }
}

// 0x0000000140EDE870
void sub_0000000140EDE870(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000140EE2000(pArg1, pArg2, pArg3))
    {
        D2AiCmdStrc* pLocal1 = (D2AiCmdStrc*)AIGENERAL_GetAiCommandFromParam((UNIT*)pArg2, 7, 0);
        if (!sub_0000000140E9FCA0(pArg1))
        {
            Object_140EDE870 tLocal2;
            tLocal2.n00 = pLocal1->nX;
            tLocal2.n04 = pLocal1->nY;
            int nLocal3 = 1;
            if (sub_0000000140E9FD20(pArg1, (Object_140E9FD20_1*)(&tLocal2)))
            {
                nLocal3 = 0;
            }
            if (pLocal1->nTargetX < pArg1->nFrame && pArg1->nFrame - pLocal1->nTargetX < 200)
            {
                sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 20);
                return;
            }
            if ((unsigned int)AIUTIL_GetDistanceToCoordinates((UNIT*)pArg2, tLocal2.n00, tLocal2.n04) > 1)
            {
                sub_0000000140CC83E0(pArg1, (UNIT*)pArg2, tLocal2.n00, tLocal2.n04);
                pLocal1->nTargetX = pArg1->nFrame;
                return;
            }
            else
            {
                if (nLocal3)
                {
                    if (!sub_0000000140EE21A0(pArg1, (UNIT*)pArg2, (Object_140EE21A0**)pArg3))
                    {
                        sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 20);
                    }
                    else
                    {
                        pLocal1->nTargetX = pArg1->nFrame;
                    }
                }
                else
                {
                    sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 20);
                }
            }
            return;
        }
        if (pLocal1)
        {
            int nLocal4 = 0;
            int nLocal6;
            void* pLocal5 = sub_0000000140CC8240(pArg1, pArg2, (Object_140CC8240_1*)(&nLocal6));
            nLocal4 = AIUTIL_GetDistanceToCoordinates_FullUnitSize((UNIT*)pArg2, (UNIT*)pLocal5);
            if (sub_0000000140E9FDD0(pArg1) && (unsigned int)AIUTIL_GetDistanceToCoordinates((UNIT*)pArg2, pLocal1->nX, pLocal1->nY - 3) > 2)
            {
                sub_0000000140CC83E0(pArg1, (UNIT*)pArg2, pLocal1->nX, pLocal1->nY - 3);
                return;
            }
            if ((unsigned int)AIUTIL_GetDistanceToCoordinates((UNIT*)pArg2, pLocal1->nX, pLocal1->nY - 3) > 7)
            {
                sub_0000000140CC83E0(pArg1, (UNIT*)pArg2, pLocal1->nX, pLocal1->nY - 3);
                return;
            }
            if (!sub_0000000140EE21A0(pArg1, (UNIT*)pArg2, (Object_140EE21A0**)pArg3) && pLocal5 && pLocal5 != pArg2)
            {
                if (!UnitGetType((UNIT*)pLocal5))
                {
                    if (nLocal4 < 12)
                    {
                        if (sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 1000) < 100)
                        {
                            D2GAME_AICORE_WalkToOwner(pArg1, (UNIT*)pArg2, (UNIT*)pLocal5, 2, 0);
                        }
                        sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 200);
                        return;
                    }
                    sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 20);
                }
                if (sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 1000) < 50)
                {
                    sub_0000000140CC8570(pArg1, (UNIT*)pArg2, 3);
                    sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 120);
                    return;
                }
            }
        }
        sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 120);
    }
}

// 0x0000000140EDEC20
void sub_0000000140EDEC20(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 0;
    if (UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x14A6) == 527)
        nLocal1 = 1;
    if (!sub_0000000140EE3180(pArg1, pArg2, pArg3))
    {
        if (nLocal1)
            sub_0000000140E0C410(pArg1);
        if (sub_0000000140E07BE0(pArg2, -1))
        {
            sub_0000000140CC9980(pArg1, pArg2, 40);
            return;
        }
        D2AiCmdStrc* pLocal2 = (D2AiCmdStrc*)AIGENERAL_GetAiCommandFromParam(pArg2, 3, 0);
        if (UnitGetMode((UNIT const*)pArg2) == 12)
            return;
        sub_0000000140EE21A0(pArg1, pArg2, (Object_140EE21A0**)pArg3);
        if (pLocal2)
        {
            if (pLocal2->nTargetX >= 2)
            {
                if (0 != 1)
                {
                    ++pLocal2->nTargetX;
                    Fn_140EDEC20 pLocal3 = (Fn_140EDEC20)(void*)sub_0000000140F0FCC0;
                    Fn_140EDEC20_1 pLocal4 = (Fn_140EDEC20_1)(void*)sub_0000000140F0FDC0;
                    if (nLocal1)
                    {
                        pLocal3 = (Fn_140EDEC20)(void*)sub_0000000140E0B520;
                        pLocal4 = (Fn_140EDEC20_1)(void*)ACT5Q3_OnDrehyaRescued;
                    }
                    Object_140EDEC20_1 tLocal5;
                    if (pLocal3(pArg1, pArg2, &tLocal5))
                    {
                        if (pLocal2->nTargetX < 8 && (unsigned int)AIUTIL_GetDistanceToCoordinates(pArg2, tLocal5.n00, tLocal5.n04) > 0)
                            sub_0000000140CC83E0(pArg1, pArg2, tLocal5.n00, tLocal5.n04);
                        else
                        {
                            pLocal4(pArg1, pArg2);
                            STATLIST_SetUnitStat(pArg2, 6, 0, 0);
                            int nLocal6 = UnitGetGameY(pArg2);
                            int nLocal7 = UnitGetGameX(pArg2);
                            sub_0000000140CC97A0(pArg1, pArg2, 12, nLocal7, nLocal6);
                        }
                        return;
                    }
                }
                sub_0000000140CC9980(pArg1, pArg2, 20);
                return;
            }
            int nLocal8 = AIUTIL_GetDistanceToCoordinates(pArg2, pLocal2->nX, pLocal2->nY);
            if (nLocal8 <= 1 || pLocal2->nTargetY > 5)
            {
                if (pLocal2->nTargetX == 1)
                {
                    Fn_140EDEC20_2 pLocal9 = (Fn_140EDEC20_2)(void*)sub_0000000140F0FAD0;
                    if (nLocal1)
                        pLocal9 = (Fn_140EDEC20_2)(void*)sub_0000000140E0B310;
                    if (!pLocal9(pArg1, pArg2))
                    {
                        pLocal2->nTargetX = 1;
                        pLocal2->nTargetY = 1;
                    }
                    else
                        pLocal2->nTargetX = 2;
                    sub_0000000140CC9980(pArg1, pArg2, 20);
                    return;
                }
                sub_0000000140CC9980(pArg1, pArg2, 20);
                return;
            }
            ++pLocal2->nTargetY;
            if (nLocal1 && sub_0000000140E0B710(pArg1))
            {
                sub_0000000140CC9980(pArg1, pArg2, 20);
                pLocal2->nTargetY = 0;
                return;
            }
            sub_0000000140CC83E0(pArg1, pArg2, pLocal2->nX, pLocal2->nY);
            return;
        }
        else
            sub_0000000140EE3180(pArg1, pArg2, pArg3);
        sub_0000000140CC9980(pArg1, pArg2, 40);
    }
}

// 0x0000000140EDF070
void sub_0000000140EDF070(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDF070_1* pArg3)
{
    Object_140EDF070* pLocal1 = pArg3->p28;
    unsigned int nLocal2 = UnitGetMode((UNIT const*)pArg2);
    if (nLocal2 != 1)
    {
        sub_0000000140CC9980(pArg1, pArg2, 5);
        return;
    }
    unsigned char nLocal3 = pArg3->n38;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    if (!DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)))
    {
        Object_140EDF070_2 tLocal5;
        int nLocal6;
        UNIT* pLocal7 = (UNIT*)AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, (int*)(&nLocal6), (int*)(&tLocal5));
        if (pLocal7 && nLocal6 < 20)
        {
            if (sub_0000000140491090(pLocal4, 100) < 30)
            {
                if (sub_00000001409F5900(pArg2))
                {
                    Object_140EDF070_3 tLocal8;
                    sub_0000000140EE0FF0((Object_140EE0FF0_1*)pLocal1, nLocal3, (Object_140EE0FF0*)(&tLocal8));
                    if (tLocal8.n02 > 0)
                    {
                        int nLocal9 = tLocal8.n02 - 1;
                        sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[nLocal9], pLocal1->an1C4[nLocal9], pLocal7, 0, 0, 0);
                        return;
                    }
                    else
                    {
                        sub_0000000140CC9740(pArg1, pArg2, tLocal8.n04, pLocal7);
                        return;
                    }
                }
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal7);
                return;
            }
            if (sub_0000000140491090(pLocal4, 100) < 30)
            {
                sub_0000000140CC84A0(pArg1, pArg2, pLocal7, 4, 0);
                return;
            }
            sub_0000000140CC9980(pArg1, pArg2, 10);
            return;
        }
    }
    if (sub_0000000140491090(pLocal4, 100) < 20)
    {
        sub_0000000140CC8570(pArg1, pArg2, 5);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 10);
}

// 0x0000000140EDF300
void sub_0000000140EDF300(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDF300* pArg3)
{
    unsigned int nLocal1 = UnitGetMode((UNIT const*)pArg2);
    if (nLocal1 != 1)
    {
        sub_0000000140CC9980(pArg1, pArg2, 5);
        return;
    }
    unsigned char nLocal2 = pArg3->n38;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    if (!DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)))
    {
        Object_140EDF300_1 tLocal4;
        int nLocal5;
        UNIT* pLocal6 = (UNIT*)sub_0000000140E8F560(pArg1, pArg2, pArg3->p00, (Object_140E8F560_6*)(&tLocal4), (Object_140E8F560_5*)(&nLocal5), nLocal2);
        if (pLocal6)
        {
            if (nLocal5 != 0)
            {
                if (sub_0000000140491090(pLocal3, 100) < 80)
                {
                    if (sub_00000001409F5900(pArg2))
                    {
                        Object_140EDF300_2* pLocal7 = pArg3->p28;
                        Object_140EDF300_3 tLocal8;
                        sub_0000000140EE0FF0((Object_140EE0FF0_1*)pLocal7, nLocal2, (Object_140EE0FF0*)(&tLocal8));
                        if (tLocal8.n02 > 0)
                        {
                            int nLocal9 = tLocal8.n02 - 1;
                            sub_0000000140CC7D20(pArg1, pArg2, pLocal7->an1D4[nLocal9], pLocal7->an1C4[nLocal9], pLocal6, 0, 0, 0);
                            return;
                        }
                        else
                        {
                            sub_0000000140CC9740(pArg1, pArg2, tLocal8.n04, pLocal6);
                            return;
                        }
                    }
                    sub_0000000140CC9740(pArg1, pArg2, 4, pLocal6);
                    return;
                }
                sub_0000000140CC9980(pArg1, pArg2, 10);
                return;
            }
            if (sub_0000000140491090(pLocal3, 100) < 30)
            {
                sub_0000000140CC8380(pArg1, pArg2, pLocal6, 7);
                return;
            }
            sub_0000000140CC9980(pArg1, pArg2, 10);
            return;
        }
    }
    if (sub_0000000140491090(pLocal3, 100) < 20)
    {
        sub_0000000140CC8570(pArg1, pArg2, 5);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 10);
}

// 0x0000000140EDF5C0
int sub_0000000140EDF5C0(void* pArg1, void* pArg2, UNIT* pArg3, Object_140EDF5C0* pArg4)
{
    if (UnitGetType(pArg3) != 1)
        return 0;
    if (MONSTERS_IsDead(pArg3))
        return 0;
    if (!sub_0000000140910CB0(pArg2, pArg3))
        return 0;
    if (StatsGetAlignment(pArg3))
        return 0;
    if (sub_0000000140CC37F0((UNIT*)pArg2, pArg3) > pArg4->n20)
        return 0;
    int nLocal1 = sub_00000001409F8B50(pArg3);
    if (nLocal1 > 75 || nLocal1 == 0)
        return 0;
    if (nLocal1 < pArg4->n38)
    {
        pArg4->p00 = pArg3;
        pArg4->n38 = nLocal1;
    }
    return 0;
}

// 0x0000000140EDF6A0
void* sub_0000000140EDF6A0(D2GameStrc* pArg1, void* pArg2, void* pArg3, Object_140EDF6A0_2* pArg4)
{
    if (pArg2 == pArg3)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pArg3) != 1)
    {
        return 0;
    }
    if (MONSTERS_IsDead((UNIT*)pArg3))
    {
        return 0;
    }
    if (sub_00000001403A8EA0((UNIT*)pArg3) != sub_0000000140ADECE0(pArg1->gameVersion, 492))
    {
        return 0;
    }
    if (!sub_0000000140910CB0(pArg2, pArg3))
    {
        return 0;
    }
    if (StatsGetAlignment((UNIT*)pArg3))
    {
        return 0;
    }
    if (SUNIT_GetOwner(pArg1, (UNIT*)pArg2))
    {
        return 0;
    }
    D2AiControlStrc* pLocal1 = (D2AiControlStrc*)CMNACCESS_GetMonsterUnk30((UNIT*)pArg3);
    if (pLocal1->nParam0 != -1)
    {
        return 0;
    }
    if (sub_0000000140CC37F0((UNIT*)pArg2, (UNIT*)pArg3) > pArg4->n20)
    {
        return 0;
    }
    return pArg3;
}

// 0x0000000140EDF7C0
void sub_0000000140EDF7C0(UNIT* pArg1, UNIT* pArg2)
{
    D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg1);
    if (pArg2)
    {
        int nLocal2 = pLocal1->nParam0;
        D2GameStrc* pLocal3 = SUNIT_GetGameFromUnit(pArg1);
        UNIT* pLocal4 = SUNIT_GetServerUnit(pLocal3, 1, nLocal2);
        if (pLocal4 && sub_0000000140CC37F0(pArg1, pArg2) > sub_0000000140CC37F0(pArg1, pLocal4))
            return;
        pLocal1->nParam0 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 885);
        return;
    }
    pLocal1->nParam0 = -1;
}

// 0x0000000140EDF890
int sub_0000000140EDF890(Object_140EDF890* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140EDF890_1* pArg4)
{
    int nLocal1;
    unsigned char nLocal3;
    if (pArg2 == pArg3)
        return 0;
    if (UnitGetType(pArg3) != 1)
        return 0;
    if (MONSTERS_IsDead(pArg3))
        return 0;
    nLocal1 = sub_00000001403A8EA0(pArg3);
    nLocal3 = pArg1->n106;
    switch (sub_00000001403A8E10(nLocal3, (int)nLocal1))
    {
    case 453:
    case 461:
        break;
    default:
        return 0;
    }
    if (StatsGetAlignment(pArg3))
        return 0;
    ++pArg4->n34;
    return 0;
}

// 0x0000000140EDF970
void sub_0000000140EDF970(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_140EDF970* pLocal1 = (Object_140EDF970*)pArg4;
    if (pLocal1->p00 == pArg3)
    {
        return;
    }
    int nLocal2 = AIUTIL_GetDistanceToCoordinates_FullUnitSize((UNIT*)pLocal1->p00, (UNIT*)pArg3);
    if (nLocal2 <= 1)
    {
        ++pLocal1->n10;
        pLocal1->p08 = pArg3;
    }
}

// 0x0000000140EDF9F0
int sub_0000000140EDF9F0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7)
{
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg3);
    D2SearchStrc tLocal2;
    tLocal2.p18 = UnitGetPath(pArg2);
    unsigned int nLocal3 = UnitGetMode((UNIT const*)pArg2);
    D2PlayerDataStrc* pLocal4 = UnitGetPlayerInfo(pArg2);
    int nLocal5;
    int nLocal6;
    sub_0000000140E8F190(pArg2, &nLocal5, &nLocal6);
    D2AiParamStrc* pLocal7;
    ROOM* pLocal8;
    int nLocal9;
    int nLocal10;
    int nLocal11;
    int nLocal12;
    int nLocal13;
    int nLocal14;
    int nLocal15;
    int nLocal16;
    int nLocal17;
    int nLocal18;
    unsigned char nLocal19;
    unsigned char nLocal20;
    switch (nArg4)
    {
    case 0:
        nLocal17 = nLocal5;
        nLocal18 = nLocal6;
        nLocal19 = ((bool(*)(void*, int, int))sub_00000001409FBDE0)(pArg2, nLocal17, nLocal18);
        nLocal19 = sub_0000000140ADBB00(nLocal19);
        nLocal11 = UnitGetGameY(pArg2);
        nLocal10 = UnitGetGameX(pArg2);
        pLocal8 = UnitGetRoom(pArg2);
        nLocal9 = sub_000000014090D6E0(pLocal8, nLocal10, nLocal11);
        nLocal15 = 0;
        for (; nLocal15 < 8; ++nLocal15)
        {
            int nLocal21;
            int nLocal22;
            sub_0000000140ADBB40(g_0000000145D79198[(unsigned long long)(unsigned int)nLocal19], &nLocal22, &nLocal21);
            nLocal17 = nLocal5 + nLocal22 * 8;
            nLocal18 = nLocal6 + nLocal21 * 8;
            int nLocal23 = sub_000000014090D6E0((ROOM*)(UnitGetRoom(pArg2)), nLocal17, nLocal18);
            if (nLocal23 == nLocal9)
            {
                sub_0000000140CC9B00(pArg3, 0, nArg6, 40);
                if (nArg5 != 0)
                {
                    if (sub_0000000140CC8440(pArg1, pArg3, nLocal17, nLocal18))
                        return 1;
                }
                else if (sub_0000000140CC8440(pArg1, pArg3, nLocal17, nLocal18))
                    return 1;
            }
            nLocal19 = (unsigned char)(nLocal19 + 1 & 7);
        }
        EVENT_DeleteEvent(pArg1, pArg3, 2, 0);
        sub_0000000140CC86D0(pArg1, pArg3, pArg2, 4);
        return 1;
    case 1:
        if (nLocal3 == 2)
        {
            sub_0000000140CC9B00(pArg3, 0, 0, 100);
            sub_0000000140CC83E0(pArg1, pArg3, nLocal5, nLocal6);
            return 1;
        }
        if (nArg6 != 0)
            nLocal16 = nArg6;
        else
            nLocal16 = sub_0000000140491090(pLocal1, 15) + 50;
        nLocal20 = pLocal4->nPosHistoryIndex;
        pLocal7 = MONSTER_GetAiParam(pArg3);
        nLocal12 = 0;
        nLocal14 = 0;
        for (; nLocal14 < 20; ++nLocal14)
        {
            if (!nLocal20)
                nLocal20 = 19;
            else
                --nLocal20;
            int nLocal24 = pLocal4->atMoves[(unsigned long long)(unsigned int)nLocal20].n00;
            int nLocal25 = pLocal4->atMoves[(unsigned long long)(unsigned int)nLocal20].n04;
            if ((unsigned int)AIUTIL_GetDistanceToCoordinates(pArg3, nLocal24, nLocal25) > 5)
            {
                sub_0000000140CC9B00(pArg3, 0, nLocal16, 100);
                if (nArg5 != 0)
                {
                    if (sub_0000000140CC8440(pArg1, pArg3, nLocal24, nLocal25))
                        return 1;
                }
                else if (sub_0000000140CC8440(pArg1, pArg3, nLocal24, nLocal25))
                    return 1;
                EVENT_DeleteEvent(pArg1, pArg3, 2, 0);
                sub_0000000140CC9B00(pArg3, 15, nLocal16, 100);
                if (nArg5 != 0)
                {
                    if (sub_0000000140CC8DA0(pArg1, pArg3, nLocal24, nLocal25))
                        return 1;
                }
                else if (sub_0000000140CC8440(pArg1, pArg3, nLocal24, nLocal25))
                    return 1;
                EVENT_DeleteEvent(pArg1, pArg3, 2, 0);
                if (nLocal12 == 0)
                {
                    nLocal12 = 1;
                    MONSTERMODE_SetVelocityParams(pLocal7, 1, nLocal16, 100);
                    if (nArg5 != 0)
                    {
                        if (sub_0000000140CC8DA0(pArg1, pArg3, nLocal24, nLocal25))
                            return 1;
                    }
                    else if (sub_0000000140CC8440(pArg1, pArg3, nLocal24, nLocal25))
                        return 1;
                    EVENT_DeleteEvent(pArg1, pArg3, 2, 0);
                }
            }
        }
        nLocal13 = (unsigned int)AIUTIL_GetDistanceToCoordinates_FullUnitSize(pArg3, pArg2) >> 2;
        if (nLocal13 < 4)
            nLocal13 = 4;
        sub_0000000140CC9B00(pArg3, 0, 15, 0);
        sub_0000000140CC86D0(pArg1, pArg3, pArg2, (unsigned char)nLocal13);
        return 1;
    case 2:
        if (sub_0000000140491090(pLocal1, 100) < 10)
        {
            if (sub_0000000140CC86D0(pArg1, pArg3, pArg2, (unsigned char)(sub_0000000140491090(pLocal1, 3) + 3)))
                return 1;
            EVENT_DeleteEvent(pArg1, pArg3, 2, 0);
            sub_0000000140CC9B00(pArg3, 0, 0, 40);
            sub_0000000140CC83E0(pArg1, pArg3, nLocal5, nLocal6);
            return 1;
        }
        sub_0000000140CC9980(pArg1, pArg3, 15);
        return 1;
    case 3:
        return AIUTIL_TeleportToUnit(pArg1, pArg2, pArg3);
    case 4:
        tLocal2.p00 = pArg3;
        tLocal2.n10 = 0;
        ((void(*)(D2GameStrc*, UNIT*, void (*)(void*, void*, UNIT*, Search_140466350*), D2SearchStrc*, bool))sub_0000000140D77FF0)(pArg1, pArg2, (void(*)(void*,void*,UNIT*,Search_140466350*))sub_0000000140EDF970, &tLocal2, false);
        if (tLocal2.n10 >= 1)
        {
            EVENT_DeleteEvent(pArg1, pArg3, 2, 0);
            if (sub_0000000140CC88D0(pArg1, pArg3, pArg2, nArg7, 1))
                return 1;
            EVENT_DeleteEvent(pArg1, pArg3, 2, 0);
            sub_0000000140CC86D0(pArg1, pArg3, pArg2, nArg7);
            return 1;
        }
        sub_0000000140CC9980(pArg1, pArg3, 15);
        return 1;
        break;
    case 5:
        sub_0000000140CC9B00(pArg3, 7, 0, 0);
        if (((int(*)(void*, void*, UNIT*, unsigned char, unsigned short))D2GAME_AICORE_WalkToOwner)(pArg1, pArg3, pArg2, nArg7, 0))
            return 1;
        EVENT_DeleteEvent(pArg1, pArg3, 2, 0);
        if (sub_0000000140CC88D0(pArg1, pArg3, pArg2, nArg7, 1))
            return 1;
        sub_0000000140CC9B00(pArg3, 0, 0, 40);
        sub_0000000140CC83E0(pArg1, pArg3, nLocal5, nLocal6);
        return 1;
    }
    return 0;
}

// 0x0000000140EE0360
void sub_0000000140EE0360(void* pArg1, void* pArg2, D2AiTickStrc* pArg3)
{
    D2AiControlStrc* pLocal1 = (D2AiControlStrc*)(*(void**)&pArg3->ptAiControl);
    void* pLocal2 = AIGENERAL_GetMinionOwner((UNIT*)pArg2);
    if (!pLocal2)
    {
        if (pLocal1->nParam2)
        {
            pLocal2 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 0, pLocal1->nParam2);
            if (pLocal2)
            {
                sub_0000000140ED56E0(pArg1, pLocal2, pArg2, 3, 0, 0, 0);
                return;
            }
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 10);
        return;
    }
    if (pLocal2)
    {
        pLocal1->nParam2 = UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0xAB3);
    }
    Object_140EE0360_2* pLocal3 = (Object_140EE0360_2*)(*(void**)&pArg3->ptStats);
    unsigned char nLocal4 = pArg3->nDifficulty;
    int nLocal5 = AIUTIL_GetDistanceToCoordinates_FullUnitSize((UNIT*)pArg2, (UNIT*)pLocal2);
    int nLocal6 = UnitGetMode((UNIT const*)pLocal2);
    if (nLocal5 > 50)
    {
        sub_0000000140ED56E0(pArg1, pLocal2, pArg2, 3, 0, 0, 0);
        return;
    }
    int nLocal7 = 100;
    if (pLocal3->n68 > 0)
    {
        nLocal7 = pLocal3->n6A * 100 / pLocal3->n68 - 100;
    }
    nLocal7 = nLocal7 < 100 ? nLocal7 : 100;
    if (nLocal5 > 28)
    {
        sub_0000000140ED56E0(pArg1, pLocal2, pArg2, 0, 0, nLocal7, 0);
        return;
    }
    void* pLocal8 = UNITS_GetSeed((UNIT*)pArg2);
    void* pLocal10;
    int nLocal11;
    void* pLocal9 = sub_0000000140E8F560(pArg1, pLocal2, pLocal1, (Object_140E8F560_6*)(&pLocal10), (Object_140E8F560_5*)(&nLocal11), nLocal4);
    if (pLocal9 && sub_00000001409F5A80(pLocal9))
    {
        pLocal9 = 0;
    }
    int nLocal13;
    int nLocal14;
    void* pLocal12 = sub_0000000140CC81C0(pArg1, pArg2, pLocal1, (Object_140CC81C0*)(&nLocal13), &nLocal14, 24, nLocal4);
    if (!pLocal12 || nLocal13 > 6)
    {
        pLocal12 = 0;
        if (pLocal9)
        {
            nLocal13 = AIUTIL_GetDistanceToCoordinates_FullUnitSize((UNIT*)pArg2, (UNIT*)pLocal9);
            if (nLocal13 < 36)
            {
                pLocal12 = pLocal9;
            }
        }
    }
    if (!AIUTIL_HasClearApproachToTarget(pArg2, pLocal12))
    {
        pLocal12 = 0;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal8, 100) < 15)
    {
        if (sub_0000000140ED5350((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal12, (UNIT*)pLocal2, nLocal14, pArg3, 1, 8))
        {
            return;
        }
    }
    else
    {
        if (sub_0000000140ED5350((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal12, (UNIT*)pLocal2, nLocal14, pArg3, 0, 7))
        {
            return;
        }
    }
    if (pLocal2 && (!pLocal12 || DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pArg2))))
    {
        sub_0000000140CC86D0((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal2, 4);
        return;
    }
    else
    {
        if (!pLocal12 || DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pArg2)))
        {
            sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 20);
            return;
        }
    }
    if (nLocal14)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal8, 100) < 80)
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal12);
            return;
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 10);
        return;
    }
    sub_0000000140CC9B00((UNIT*)pArg2, 0, 0, 12);
    sub_0000000140CC8BA0(pArg1, pArg2, pLocal12, 7);
}

// 0x0000000140EE0870
void sub_0000000140EE0870(void* pArg1, void* pArg2, D2AiTickStrc* pArg3)
{
    Object_140EE0870_2* pLocal1 = (Object_140EE0870_2*)(*(void**)&pArg3->ptStats);
    unsigned char nLocal2 = pArg3->nDifficulty;
    D2AiControlStrc* pLocal3 = (D2AiControlStrc*)(*(void**)&pArg3->ptAiControl);
    void* pLocal4 = AIGENERAL_GetMinionOwner((UNIT*)pArg2);
    if (!pLocal4)
    {
        if (pLocal3->nParam2)
        {
            pLocal4 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 0, pLocal3->nParam2);
            if (pLocal4)
            {
                sub_0000000140ED56E0(pArg1, pLocal4, pArg2, 3, 0, 0, 0);
                return;
            }
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 10);
        return;
    }
    if (pLocal4)
    {
        pLocal3->nParam2 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0xB57);
    }
    int nLocal5 = AIUTIL_GetDistanceToCoordinates_FullUnitSize((UNIT*)pArg2, (UNIT*)pLocal4);
    int nLocal6 = UnitGetMode((UNIT const*)pLocal4);
    void* pLocal7 = UnitGetPath((UNIT*)pLocal4);
    void* pLocal8 = UNITS_GetSeed((UNIT*)pArg2);
    int nLocal10;
    int nLocal11;
    void* pLocal9 = sub_0000000140E8F560(pArg1, pLocal4, pLocal3, (Object_140E8F560_6*)(&nLocal10), (Object_140E8F560_5*)(&nLocal11), nLocal2);
    if (pLocal9 && sub_00000001409F5A80(pLocal9))
    {
        pLocal9 = 0;
    }
    int nLocal13;
    int nLocal14;
    void* pLocal12 = AIUTIL_SelectAiTargetWithCollisionCheck((D2GameStrc*)pArg1, (UNIT*)pArg2, (int*)(&nLocal13), (int*)(&nLocal14));
    if (!pLocal12 || nLocal13 > 15)
    {
        pLocal12 = 0;
        if (pLocal9 && !UNITS_TestCollisionWithUnit((UNIT*)pArg2, (UNIT*)pLocal9, 4))
        {
            nLocal13 = AIUTIL_GetDistanceToCoordinates_FullUnitSize((UNIT*)pArg2, (UNIT*)pLocal9);
            if (nLocal13 < 20)
            {
                pLocal12 = pLocal9;
            }
        }
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal8, 100) < 15)
    {
        if (sub_0000000140ED5350((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal12, (UNIT*)pLocal4, nLocal14, pArg3, 1, 8))
        {
            return;
        }
    }
    else
    {
        if (sub_0000000140ED5350((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal12, (UNIT*)pLocal4, nLocal14, pArg3, 0, 7))
        {
            return;
        }
    }
    if (pLocal4 && (!pLocal12 || DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pArg2))))
    {
        sub_0000000140CC86D0((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal4, 4);
        return;
    }
    else
    {
        if (!pLocal12 || DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pArg2)))
        {
            sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 20);
            return;
        }
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal8, 100) < 80)
    {
        sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal1->a1D4[0], (short)pLocal1->a1C4[0], (UNIT*)pLocal12, 0, 0, 0);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal8, 100) < 75)
    {
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 10);
        return;
    }
    sub_0000000140CC84A0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal12, 3, 0);
}

// 0x0000000140EE0CE0
static void sub_0000000140EE0CE0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140EE0CE0* pLocal1 = (Object_140EE0CE0*)pArg3;
    if (pArg2 && !pLocal1->p00 && !StatsGetState((UNIT*)pArg2, pLocal1->p08->nA0))
    {
        pLocal1->p00 = pArg2;
    }
}

// 0x0000000140EE0D50
static void sub_0000000140EE0D50(void* pArg1, void* pArg2, UNIT* pArg3, void* pArg4)
{
    if (pArg3->dwUnitType == 1 && sub_00000001409F4750(pArg3))
    {
        sub_0000000140EE0CE0(pArg1, pArg3, pArg4);
    }
}

// 0x0000000140EE0DA0
static void sub_0000000140EE0DA0(void* pGame, UNIT* pUnit, D2SearchStrc* pSearch)
{
    ((void(*)(D2GameStrc*, UNIT*, void (*)(void*, void*, UNIT*, Search_140466350*), D2SearchStrc*, bool))sub_0000000140D77FF0)(static_cast<D2GameStrc*>(pGame), pUnit, (void (*)(void*, void*, UNIT*, Search_140466350*))((void(*)(void*, void*, UNIT*, Search_140466350*))sub_0000000140EE0D50), pSearch, false);
}

// 0x0000000140EE0DE0
UNIT* sub_0000000140EE0DE0(Object_140C9ED20* pArg1, UNIT* pArg2, D2SkillsTxt* pArg3)
{
    if (pArg2)
    {
        UNIT* pLocal1 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
        if (pLocal1 && !StatsGetState(pLocal1, ((D2SkillsTxt_inE0DE0*)pArg3)->nAuraState) && ((unsigned char*)&((D2SkillsTxt_inE0DE0*)pArg3)->anFlags)[3] & gdwBitMasks[2])
            return (UNIT*)(pLocal1);
        if (!StatsGetState(pArg2, ((D2SkillsTxt_inE0DE0*)pArg3)->nAuraState))
            return (UNIT*)(pArg2);
        if (pLocal1)
        {
            if (((unsigned char*)&((D2SkillsTxt_inE0DE0*)pArg3)->anFlags)[3] & gdwBitMasks[2])
            {
                Object_140EE0DE0_1_inE0DE0 tLocal2;
                sub_0000000140EE7610(&tLocal2);
                tLocal2.p08 = ((D2SkillsTxt_inE0DE0*)pArg3);
                PARTY_IteratePartyMembersInSameLevel(pArg1, pLocal1, (void(*)(void*,void*,void*))sub_0000000140EE0CE0, &tLocal2);
                if (tLocal2.p00)
                    return (UNIT*)(tLocal2.p00);
            }
            if (((unsigned char*)&((D2SkillsTxt_inE0DE0*)pArg3)->anFlags)[3] & gdwBitMasks[1])
            {
                Object_140EE0DE0_3_inE0DE0 tLocal3;
                sub_0000000140EE7610(&tLocal3);
                tLocal3.p08 = ((D2SkillsTxt_inE0DE0*)pArg3);
                ((void(*)(D2GameStrc*, UNIT*, void (*)(void*, void*, UNIT*, Search_140466350*), Object_140EE0DE0_3_inE0DE0*, bool))sub_0000000140D77FF0)((D2GameStrc*)pArg1, pLocal1, (void(*)(void*,void*,UNIT*,Search_140466350*))sub_0000000140EE0D50, &tLocal3, false);
                if (tLocal3.p00)
                    return (UNIT*)(tLocal3.p00);
                Object_140EE0DE0_2_inE0DE0 tLocal4;
                sub_0000000140EE7610(&tLocal4);
                tLocal4.p08 = ((D2SkillsTxt_inE0DE0*)pArg3);
                PARTY_IteratePartyMembersInSameLevel(pArg1, pLocal1, (void(*)(void*,void*,void*))sub_0000000140EE0DA0, &tLocal4);
                if (tLocal4.p00)
                    return (UNIT*)(tLocal4.p00);
            }
        }
    }
    return nullptr;
}

// 0x0000000140EE0FF0
static void sub_0000000140EE0FF0(Object_140EE0FF0_1* pArg1, unsigned char nArg2, Object_140EE0FF0* pArg3)
{
    pArg3->n00 = pArg1->a90[nArg2];
    pArg3->n02 = pArg1->a96[nArg2];
    pArg3->n04 = pArg1->a9C[nArg2];
    pArg3->n06 = pArg1->aA2[nArg2];
}

// 0x0000000140EE1070
bool sub_0000000140EE1070(UNIT* pArg1, D2SkillsTxt* pArg2)
{
    int nLocal1 = ((D2SkillsTxt_inE1070*)pArg2)->nAuraTargetState;
    return nLocal1 && pArg1 && StatsGetState(pArg1, nLocal1);
}

// 0x0000000140EE10E0
void AITHINK_HirelingFight(D2GameStrc* ptGame, UNIT* hUnit, short nClass, int nHireDifficulty, UNIT* hTarget, D2SeedStrc* pSeed, D2HirelingAttackStrc* ptAttack)
{
    D2MonStatsTxt* ptStats = ((D2MonStatsTxt*)DATATBLS_GetMonStatsTxtRecord(ptGame->gameVersion, nClass));
    if (!ptStats)
        return;
    const D2GameCreateInfoStrc& tInfo = ((D2GameCreateInfoStrc(*)(D2GameStrc*, UNIT*))sub_0000000140C99B60)(ptGame, hUnit);
    int nLevel = StatsGetCurrentStat(hUnit, 12, 0);
    D2HirelingTxt* ptHireStats = sub_0000000140A8CB10(ptGame->gameVersion, tInfo.nVersion != GameVersion::Original, nHireDifficulty, nLevel);
    if (!ptHireStats)
        return;
    int nTotal = ptHireStats->nDefaultChance;
    int nLevelsAbove = nLevel - ptHireStats->nLevel;
    if (nLevelsAbove < 0)
        nLevelsAbove = 0;
    int anChances[6];
    D2SkillsTxt_inE10E0* ptSkillsTxt;
    int i;
    for (i = 0; i < 6; ++i)
    {
        if (ptHireStats->nSkill[i] <= 0)
            break;
#line 3206 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp"
        D2_ASSERT(ptHireStats->nSkill[i] < DataTablesGetNumSkills(ptGame->gameVersion));
        if (ptHireStats->nSkill[i] >= DataTablesGetNumSkills(ptGame->gameVersion))
            break;
        if (ptHireStats->nSkill[i] > 0)
        {
            int nSkillId = ptHireStats->nSkill[i];
            ptSkillsTxt = ((D2SkillsTxt_inE10E0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
            if (!ptSkillsTxt)
                continue;
            anChances[i] = 0;
            D2SkillStrc* ptSkill = sub_00000001409D4A50(hUnit, nSkillId, -1);
            if (!ptSkill)
                continue;
            if (SkillsGetLevel(hUnit, ptSkill, 1, 0) <= 0)
                continue;
            if (ptSkillsTxt->nAiKind == 1 && ptSkillsTxt->nAuraState >= 0 && ptSkillsTxt->nAuraState < DataTablesGetNumStates(ptGame->gameVersion) && !sub_0000000140EE0DE0((Object_140C9ED20*)ptGame, hUnit, (D2SkillsTxt*)ptSkillsTxt))
                continue;
            if (ptSkillsTxt->nAiKind == 2 && sub_0000000140EE1070(hTarget, (D2SkillsTxt*)ptSkillsTxt))
                continue;
            switch (nSkillId)
            {
            case 41:
            {
                D2SkillStrc* ptInferno = sub_00000001409D4A50(hUnit, nSkillId, -1);
                if (hTarget && sub_00000001409A26A0(hUnit, hTarget) > SkillsGetLevel(hUnit, ptInferno, 1, 0) / 2 + 4)
                    continue;
                break;
            }
            }
            nTotal += ptHireStats->nChance[i] + ptHireStats->nChancePerLevel[i] * nLevelsAbove / 4;
            anChances[i] = nTotal;
        }
    }
    int nRoll = sub_0000000140491090(pSeed, nTotal + 1);
    if (nRoll >= ptHireStats->nDefaultChance)
    {
        i = 0;
        while (nRoll > anChances[i] && i < 6)
            ++i;
        if (i < 6 && ptHireStats->nSkill[i] > 0)
        {
            int nSkillId = ptHireStats->nSkill[i];
            ptSkillsTxt = ((D2SkillsTxt_inE10E0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
            if (ptSkillsTxt->nAiKind == 1)
            {
                UNIT* hFriend = sub_0000000140EE0DE0((Object_140C9ED20*)ptGame, hUnit, (D2SkillsTxt*)ptSkillsTxt);
                if (hFriend)
                {
                    sub_0000000140CC7D20(ptGame, hUnit, ptHireStats->nMode[i], nSkillId, hFriend, 0, 0, 0);
                    return;
                }
            }
            if (ptSkillsTxt->anFlags[0] & gdwBitMasks[5])
            {
                D2GAME_AssignSkill(hUnit, 0, nSkillId, -1);
                sub_0000000140CC9980(ptGame, hUnit, 10);
            }
            else
            {
                sub_0000000140CC7D20(ptGame, hUnit, ptHireStats->nMode[i], nSkillId, hTarget, 0, 0, 0);
            }
            return;
        }
    }
    bool bCanStrike = ptAttack->bInRange == 1 || UNITS_IsInMeleeRange(hUnit, hTarget, 0, nullptr);
    if (bCanStrike)
    {
        if (ptAttack->nSkillSlot > 0)
        {
            int nSlot = ptAttack->nSkillSlot - 1;
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[nSlot], ptStats->nSkills[nSlot], hTarget, 0, 0, 0);
            return;
        }
        else
        {
            ((int(*)(D2GameStrc*, UNIT*, int, UNIT*))sub_0000000140CC9740)(ptGame, hUnit, ptAttack->nMode, hTarget);
            return;
        }
    }
    sub_0000000140CC9980(ptGame, hUnit, 10);
}

// 0x0000000140EE18C0
void sub_0000000140EE18C0(D2GameStrc* pArg1, UNIT* pArg2, unsigned short nArg3, UNIT* pArg4, UNIT* pArg5, void* pArg6, Object_140EE18C0* pArg7, short* pArg8)
{
    void* pLocal1 = pArg7->p28;
    Object_140EE18C0_1* pLocal2 = pArg7->p00;
    int nLocal3 = 10;
    int nLocal4;
    if (*pArg8 != 2)
    {
        nLocal4 = pLocal2->n44 + 40;
        nLocal4 = (int)((unsigned long long(*)(UNIT*, int, unsigned short))StatsGetCurrentStat)(pArg2, 12, 0) * 2 + nLocal4;
        nLocal4 = nLocal4 < 95 ? nLocal4 : 95;
    }
    else
        nLocal4 = 98;
    int nLocal5 = AIUTIL_GetDistanceToCoordinates_FullUnitSize(pArg2, pArg5);
    D2PetInfoStrc* pLocal6 = (D2PetInfoStrc*)PLAYERPETS_GetPetInfoFromPetGUID(pArg4, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0xD1B));
    if (!pLocal6)
    {
        sub_0000000140CC9980(pArg1, pArg2, nLocal3);
        return;
    }
    int nLocal7 = pLocal6->nId;
    int nLocal8 = 0;
    if (sub_0000000140491090((D2SeedStrc*)pArg6, 100) < nLocal4)
    {
        nLocal8 = 1;
        pLocal2->n44 = 0;
    }
    else
        pLocal2->n44 += 10;
    if (*pArg8 != 2)
    {
        if (nLocal5 < 4 && sub_0000000140491090((D2SeedStrc*)pArg6, 100) < 50)
        {
            if (((int(*)(void*, void*, UNIT*, unsigned char, unsigned short))D2GAME_AICORE_WalkToOwner)(pArg1, pArg2, pArg4, 4, 0))
                return;
            EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
            if (sub_0000000140CC88D0(pArg1, pArg2, pArg5, 4, 1))
                return;
            nLocal8 = 1;
        }
        if (nLocal8 != 0)
        {
            AITHINK_HirelingFight(pArg1, pArg2, nArg3, nLocal7, pArg5, (D2SeedStrc*)pArg6, (D2HirelingAttackStrc*)pArg8);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, nLocal3);
        return;
    }
    if (nLocal5 < 3 && UNITS_IsInMeleeRange(pArg2, pArg5, 0, nullptr))
    {
        if (nLocal8 != 0)
        {
            AITHINK_HirelingFight(pArg1, pArg2, nArg3, nLocal7, pArg5, (D2SeedStrc*)pArg6, (D2HirelingAttackStrc*)pArg8);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, nLocal3);
        return;
    }
    bool bLocal9 = pArg7->p30->b0E;
    D2DynamicPathStrc* pLocal10 = UnitGetPath(pArg2);
    PATH_SetStepNum(pLocal10, (unsigned char)bLocal9);
    sub_0000000140CC8C70(pArg1, pArg2, pArg5, 1);
}

// 0x0000000140EE1C70
int sub_0000000140EE1C70(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    return 0;
}

// 0x0000000140EE1C90
int sub_0000000140EE1C90(D2GameStrc* pArg1, UNIT* pArg2, Object_140EE1C90** pArg3)
{
    Object_140EE1C90* pLocal1 = *pArg3;
    if (pLocal1->p78 && pLocal1->n44 < pLocal1->p78->n00)
    {
        int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0xF95);
        unsigned char nLocal3 = pArg1->gameVersion;
        D2MonStatsTxt* pLocal4 = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal3, nLocal2));
        if (!pLocal4)
            return 0;
        int nLocal5 = ((short*)&pLocal4->nSkills)[0];
        if (nLocal5 < 0 || nLocal5 >= DataTablesGetNumSkills(pArg1->gameVersion))
            return 0;
        Object_140EE1C90_3* pLocal6 = &pLocal1->p78->p08[pLocal1->n44];
        sub_0000000140CC7D20(pArg1, pArg2, 4, nLocal5, nullptr, pLocal6->n04, pLocal6->n08, 0);
        ++pLocal1->n44;
        pLocal1->n48 = pArg1->nFrame;
        return 1;
    }
    int nLocal7 = pArg1->nFrame - pLocal1->n48;
    if (nLocal7 < 0)
        nLocal7 = -nLocal7;
    if (nLocal7 > 700)
        pLocal1->n44 = 0;
    return 0;
}

// 0x0000000140EE1E60
bool sub_0000000140EE1E60(D2GameStrc* pArg1, UNIT* pArg2, int* pArg3)
{
    *pArg3 = sub_0000000140ADECE0(pArg1->gameVersion, 453);
    D2MonsterRegionStrc* pLocal1 = MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&((void**)&pArg1->aptMonsterRegions)[0]), sub_0000000140E03B80(pArg2));
    D2SeedStrc* pLocal2 = UNITS_GetSeed(pArg2);
    int nLocal3 = pLocal1->atMonsters[sub_0000000140491090(pLocal2, pLocal1->nMonsters)].nMonsterId;
    if (nLocal3 >= 0 && nLocal3 < DataTablesGetMonsterCount(pArg1->gameVersion) && MonsterClassTestFlag(pArg1->gameVersion, nLocal3, 21))
    {
        *pArg3 = nLocal3;
        return true;
    }
    for (int nLocal4 = 0; nLocal4 < pLocal1->nMonsters; ++nLocal4)
    {
        nLocal3 = pLocal1->atMonsters[nLocal4].nMonsterId;
        if (nLocal3 >= 0 && nLocal3 < DataTablesGetMonsterCount(pArg1->gameVersion) && MonsterClassTestFlag(pArg1->gameVersion, nLocal3, 21))
        {
            *pArg3 = nLocal3;
            return true;
        }
    }
    *pArg3 = sub_0000000140ADECE0(pArg1->gameVersion, 496);
    return true;
}

// 0x0000000140EE2000
bool sub_0000000140EE2000(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140EE2000* pLocal1 = (Object_140EE2000*)sub_0000000140CC51D0(pArg1, pArg2, 7, 0);
    if (pLocal1 && !pLocal1->n14 && !pLocal1->n18)
    {
        pLocal1->n14 = UnitGetGameX((UNIT*)pArg2);
        pLocal1->n18 = UnitGetGameY((UNIT*)pArg2);
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 20);
        return true;
    }
    return false;
}

// 0x0000000140EE20A0
unsigned char sub_0000000140EE20A0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
    D2AiCmdStrc* pLocal1 = (D2AiCmdStrc*)AIGENERAL_GetAiCommandFromParam(pArg2, 7, 0);
    if (!pLocal1)
        return sub_0000000140EE2000(pArg1, pArg2, pArg3);
    unsigned int nLocal2 = AIUTIL_GetDistanceToCoordinates(pArg2, pLocal1->nX, pLocal1->nY);
    if (nLocal2 > nArg4)
    {
        Object_140EE20A0_1* pLocal3 = (Object_140EE20A0_1*)sub_0000000140CC51D0(pArg1, pArg2, 4, 0);
        if (pLocal3)
        {
            pLocal3->n14 = pLocal1->nX;
            pLocal3->n18 = pLocal1->nY;
            pLocal3->n1C = 12;
            pLocal3->n20 = 10;
        }
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return 1;
    }
    return 0;
}

// 0x0000000140EE21A0
bool sub_0000000140EE21A0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EE21A0** pArg3)
{
    int nLocal1 = 0;
    UNIT* pLocal2 = (UNIT*)sub_0000000140CC8240(pArg1, pArg2, (Object_140CC8240_1*)(&nLocal1));
    int nLocal3 = AIUTIL_GetDistanceToCoordinates_FullUnitSize(pArg2, pLocal2);
    int nLocal4 = !UnitGetType(pLocal2) && sub_0000000140E07BE0(pArg2, UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x1184)) ? 1 : 0;
    if (nLocal4 == 0)
        nLocal4 = sub_0000000140E07D20(pLocal2);
    int nLocal5 = sub_0000000140E07BE0(pArg2, -1) ? true : false;
    Object_140EE21A0* pLocal6 = *pArg3;
    if (nLocal5 != 0 || nLocal4 != 0 || pLocal6->n44 > 0)
    {
        if ((unsigned int)AIUTIL_GetDistanceToCoordinates(pArg2, pLocal6->n48, pLocal6->n4C) > 2 && pLocal6->n44 > 36)
            sub_0000000140CC83E0(pArg1, pArg2, pLocal6->n48, pLocal6->n4C);
        else if (pLocal6->n44 > 0)
        {
            D2DynamicPathStrc* pLocal7 = UnitGetPath(pArg2);
            if (pLocal7)
                PATH_ClearPathingFlagAndPoints(pLocal7);
            sub_0000000140CC9980(pArg1, pArg2, 8);
        }
        if (pLocal6->n44 < 0)
            pLocal6->n44 = 0;
        else
            --pLocal6->n44;
        return true;
    }
    if (pLocal2 && pLocal2 != pArg2)
    {
        if (nLocal3 > 2 && nLocal3 < 24)
        {
            if (!sub_0000000140EE20A0(pArg1, pArg2, pArg3, 16))
            {
                sub_0000000140CC9B00(pArg2, 1, 0, 0);
                if (nLocal3 >= 5)
                    sub_0000000140CC8C20(pArg1, pArg2, pLocal2, 3, 2);
                else
                    sub_0000000140CC8C20(pArg1, pArg2, pLocal2, nLocal3 - 2, 2);
            }
            return true;
        }
        else
        {
            PATH_ClearPathingFlagAndPoints((D2DynamicPathStrc*)UnitGetPath(pArg2));
            if (pLocal6->n48 == 0)
            {
                pLocal6->n48 = 60;
                if (!UnitGetType(pLocal2))
                    SUNIT_AttachSound(pArg2, 19, pLocal2);
            }
            else
            {
                if (pLocal6->n48 < 0)
                    pLocal6->n48 = 0;
                if (pLocal6->n48 > 0)
                    --pLocal6->n48;
            }
            sub_0000000140CC9980(pArg1, pArg2, 20);
            return true;
        }
    }
    return false;
}

// 0x0000000140EE2520
bool sub_0000000140EE2520(void* pArg1, void* pArg2, void* pArg3)
{
    D2AiCmdStrc* pLocal1 = (D2AiCmdStrc*)AIGENERAL_GetAiCommandFromParam((UNIT*)pArg2, 4, 0);
    if (pLocal1 && pLocal1->nTargetX > 0)
    {
        if (pLocal1->nX && pLocal1->nY && (unsigned int)AIUTIL_GetDistanceToCoordinates((UNIT*)pArg2, pLocal1->nX, pLocal1->nY) > 3)
        {
            if (!(g_000000014A890E7C % 4))
            {
                sub_0000000140CC9B00((UNIT*)pArg2, 5, 0, 0);
                sub_0000000140CC9410((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal1->nX, pLocal1->nY);
            }
            else
            {
                sub_0000000140CC9B00((UNIT*)pArg2, 1, 0, 0);
                sub_0000000140CC9410((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal1->nX, pLocal1->nY);
            }
            ++g_000000014A890E7C;
            --pLocal1->nTargetX;
            return true;
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal1->nTargetY);
        --pLocal1->nTargetX;
        return true;
    }
    pLocal1 = (D2AiCmdStrc*)AIGENERAL_GetAiCommandFromParam((UNIT*)pArg2, 5, 0);
    if (pLocal1 && pLocal1->nX)
    {
        int nLocal2 = pLocal1->nX;
        if (nLocal2 != 8 && nLocal2 != 9 && nLocal2 != 10 && nLocal2 != 11)
        {
            pLocal1->nX = 0;
            sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 50);
            return true;
        }
        int nLocal3 = AIUTIL_GetDistanceToCoordinates((UNIT*)pArg2, pLocal1->nY, pLocal1->nTargetX);
        if (nLocal3 > 0)
        {
            if (pLocal1->nTargetY > 0)
            {
                sub_0000000140CC9B00((UNIT*)pArg2, 7, 0, 0);
                if (!sub_0000000140CC9410((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal1->nY, pLocal1->nTargetX))
                {
                    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 25);
                }
                --pLocal1->nTargetY;
                return true;
            }
            else
            {
                if (nLocal3 > 1)
                {
#line 4649 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp"
                    D2_ASSERT_TEXT(nLocal3 > 1, "nCurrentDist > 1");
                    pLocal1->nX = 0;
                }
            }
        }
        if (UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x1231) == 154)
        {
            sub_00000001409E8B00(UnitGetPath((UNIT*)pArg2), 56);
        }
        if (UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x1235) == 155)
        {
            sub_00000001409E8B00(UnitGetPath((UNIT*)pArg2), 52);
        }
        if (UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x123A) == 178)
        {
            sub_00000001409E8B00(UnitGetPath((UNIT*)pArg2), 4);
        }
        if (UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x123F) == 405)
        {
            if (pLocal1->nX == 8)
            {
                sub_00000001409E8B00(UnitGetPath((UNIT*)pArg2), 52);
            }
            if (pLocal1->nX == 9)
            {
                sub_00000001409E8B00(UnitGetPath((UNIT*)pArg2), 48);
            }
        }
        if (UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x124C) == 511 && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed((UNIT*)pArg2)), 100) > 4)
        {
            pLocal1->nX = 0;
            sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 50);
            return true;
        }
        if (pLocal1->nX)
        {
            if (UnitGetMode((UNIT const*)pArg2) == pLocal1->nX)
            {
                sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 50);
            }
            else
            {
                sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal1->nX, (UNIT*)pArg2);
                pLocal1->nX = 0;
            }
            return true;
        }
        if (UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x1261) == 178 && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed((UNIT*)pArg2)), 100) < 66)
        {
            pLocal1->nX = 8;
        }
    }
    return false;
}

// 0x0000000140EE29F0
bool Gather(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, Object_140EE29F0* pArg4)
{
    bool bLocal1 = false;
    if (pArg2 && pArg4 && pArg4->n04 != 0 && pArg4->n08 != 0 && (unsigned int)AIUTIL_GetDistanceToCoordinates(pArg2, pArg4->n04, pArg4->n08) > 0)
    {
        sub_0000000140CC9B00(pArg2, 7, 0, 0);
        sub_0000000140CC9410(pArg1, pArg2, pArg4->n04, pArg4->n08);
        Object_140EE29F0_1* pLocal2 = (Object_140EE29F0_1*)sub_0000000140CC51D0(pArg1, pArg2, 4, 0);
        if (pLocal2)
        {
            pLocal2->n14 = pArg4->n04;
            pLocal2->n18 = pArg4->n08;
            pLocal2->n1C = 12;
            pLocal2->n20 = 10;
        }
        bLocal1 = true;
    }
    return bLocal1;
}

// 0x0000000140EE2B10
bool sub_0000000140EE2B10(Float3* pArg1, Float3* pArg2, Float3* pArg3, Object_140EE2B10* pArg4)
{
    bool bLocal1 = false;
    if (pArg2 && pArg4 && pArg4->n04 != 0 && pArg4->n08 != 0)
    {
        bLocal1 = ((bool(*)(const Float3*, Float3*, const Float3*, const unsigned int*))Gather)((Float3 const*)pArg1, pArg2, (Float3 const*)pArg3, (unsigned int const*)pArg4);
        Object_140EE2B10_1* pLocal2 = (Object_140EE2B10_1*)sub_0000000140CC51D0(pArg1, pArg2, 4, 0);
        if (pLocal2)
        {
            pLocal2->n14 = pArg4->n04;
            pLocal2->n18 = pArg4->n08;
            pLocal2->n1C = 20;
            pLocal2->n20 = 10;
        }
    }
    return bLocal1;
}

// 0x0000000140EE2BF0
void sub_0000000140EE2BF0(const Float3* pSrc, Float3* pDst, const Float3* pEnd, const unsigned int* pIndex)
{
    ((void(*)(const Float3*, Float3*, const Float3*, const unsigned int*))Gather)(pSrc, pDst, pEnd, pIndex);
}

// 0x0000000140EE2C30
bool sub_0000000140EE2C30(Float3* pArg1, Float3* pArg2, Float3* pArg3, Object_140EE2C30* pArg4)
{
    bool bLocal1 = false;
    if (pArg2 && pArg4 && pArg4->n04 != 0 && pArg4->n08 != 0)
    {
        bLocal1 = ((bool(*)(const Float3*, Float3*, const Float3*, const unsigned int*))Gather)((Float3 const*)pArg1, pArg2, (Float3 const*)pArg3, (unsigned int const*)pArg4);
        Object_140EE2C30_1* pLocal2 = (Object_140EE2C30_1*)sub_0000000140CC51D0(pArg1, pArg2, 5, 0);
        if (pLocal2)
        {
            int nLocal3;
            unsigned char nLocal4;
            if ((nLocal3 = UnitGetClassEx((UNIT*)pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x12C3), (nLocal4 = pArg1->n106, sub_000000014049F0B0(nLocal4, nLocal3, 8))))
                pLocal2->n14 = 8;
            else
            {
                DebugTrace((char const*)"NPC: %d tried to skill1", UnitGetClassEx((UNIT*)pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x12CA));
                pLocal2->n14 = 1;
            }
            pLocal2->n18 = pArg4->n04;
            pLocal2->n1C = pArg4->n08;
            pLocal2->n20 = 4;
        }
        pLocal2 = (Object_140EE2C30_1*)sub_0000000140CC51D0(pArg1, pArg2, 4, 0);
        if (pLocal2)
        {
            pLocal2->n14 = pArg4->n04;
            pLocal2->n18 = pArg4->n08;
            pLocal2->n1C = 12;
            pLocal2->n20 = 10;
        }
    }
    return bLocal1;
}

// 0x0000000140EE2DF0
bool sub_0000000140EE2DF0(Float3* pArg1, Float3* pArg2, Float3* pArg3, Object_140EE2DF0* pArg4)
{
    bool bLocal1 = false;
    if (pArg2 && pArg4 && pArg4->n04 != 0 && pArg4->n08 != 0)
    {
        bLocal1 = ((bool(*)(const Float3*, Float3*, const Float3*, const unsigned int*))Gather)((Float3 const*)pArg1, pArg2, (Float3 const*)pArg3, (unsigned int const*)pArg4);
        Object_140EE2DF0_1* pLocal2 = (Object_140EE2DF0_1*)sub_0000000140CC51D0(pArg1, pArg2, 5, 0);
        if (pLocal2)
        {
            int nLocal3;
            unsigned char nLocal4;
            if ((nLocal3 = UnitGetClassEx((UNIT*)pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x12F0), (nLocal4 = pArg1->n106, sub_000000014049F0B0(nLocal4, nLocal3, 9))))
                pLocal2->n14 = 9;
            else
            {
                DebugTrace((char const*)"NPC: %d tried to skill1", UnitGetClassEx((UNIT*)pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x12F7));
                pLocal2->n14 = 1;
            }
            pLocal2->n18 = pArg4->n04;
            pLocal2->n1C = pArg4->n08;
            pLocal2->n20 = 4;
        }
        pLocal2 = (Object_140EE2DF0_1*)sub_0000000140CC51D0(pArg1, pArg2, 4, 0);
        if (pLocal2)
        {
            pLocal2->n14 = pArg4->n04;
            pLocal2->n18 = pArg4->n08;
            pLocal2->n1C = 12;
            pLocal2->n20 = 10;
        }
    }
    return bLocal1;
}

// 0x0000000140EE2FB0
bool sub_0000000140EE2FB0(void* pArg1, UNIT* pArg2, Object_140EE2FB0** pArg3)
{
    bool bLocal1 = false;
    Object_140EE2FB0* pLocal2 = *pArg3;
    Object_140EE2FB0_1* ptPresetPath = pLocal2->p78;
    if (ptPresetPath && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100) < 66)
    {
#line 4906 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp"
        D2_ASSERT(ptPresetPath->nNodes);
        if (ptPresetPath->nNodes == 0)
            return bLocal1;
        int nLocal3 = ptPresetPath->nNodes;
        D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
        int nLocal5 = sub_0000000140491100(pLocal4, nLocal3);
        Object_140EE2FB0_2* pLocal6 = &ptPresetPath->p08[nLocal5];
        if (pLocal6->n00 < 0 || pLocal6->n00 >= 7)
            return bLocal1;
        if (g_00000001499E8F18[pLocal6->n00])
            bLocal1 = g_00000001499E8F18[pLocal6->n00](pArg1, pArg2, pArg3, pLocal6);
    }
    return bLocal1;
}

// 0x0000000140EE3120
int sub_0000000140EE3120(void* pArg1, void* pArg2)
{
    if (!sub_0000000140E07BE0((UNIT*)pArg2, -1))
    {
        sub_0000000140CC97A0((D2GameStrc*)pArg1, (UNIT*)pArg2, 0, 0, 0);
        return 1;
    }
    return 0;
}

// 0x0000000140EE3180
int sub_0000000140EE3180(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    Object_140EE3180* pLocal2 = (Object_140EE3180*)sub_0000000140CC51D0(pArg1, pArg2, 3, 0);
    if (pLocal2 && pLocal2->n14 == 0 && pLocal2->n18 == 0)
    {
        pLocal2->n14 = UnitGetGameX(pArg2) + 3;
        pLocal2->n18 = UnitGetGameY(pArg2) + 3;
        Fn_140EE3180 pLocal3 = (Fn_140EE3180)(void*)sub_0000000140F0FFD0;
        Fn_140EE3180_1 pLocal4 = (Fn_140EE3180_1)(void*)sub_0000000140F0FDC0;
        if (UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0x148D) == 527)
        {
            pLocal3 = (Fn_140EE3180)(void*)sub_0000000140E0B6A0;
            pLocal4 = (Fn_140EE3180_1)(void*)ACT5Q3_OnDrehyaRescued;
        }
        if (!pLocal3(pArg1, pArg2))
        {
            pLocal4(pArg1, pArg2);
            STATLIST_SetUnitStat(pArg2, 6, 0, 0);
            int nLocal5 = UnitGetGameY(pArg2);
            int nLocal6 = UnitGetGameX(pArg2);
            sub_0000000140CC97A0(pArg1, pArg2, 12, nLocal6, nLocal5);
        }
        pLocal2->n1C = 1;
        pLocal2->n20 = 0;
        sub_0000000140CC9980(pArg1, pArg2, 1);
        nLocal1 = 1;
    }
    return nLocal1;
}

