// Source/D2Game/Ai/AiColossal.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 46 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "D2Common/CmnAccess.h"
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Common/CmnRand.h"
#include "D2Game/AiPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct D2AiControlStrc;
struct D2AiTickStrc;
struct D2AssertSite;
struct D2DynamicPathStrc;
struct D2LinkCollideStrc;
struct D2MissilesTxt;
struct D2ModeChangeStrc;
struct D2MonStats2Txt;
struct D2MonStatsTxt;
struct D2SkillStrc;
struct D2SkillStrc_in973A0;
struct D2SkillsTxt_in973A0;
struct D2SkillsTxt_in97DF0;
struct D2SkillsTxt_in989D0;
struct D2SkillsTxt_in9AA50;
struct IAllocator_415AEB00;
struct Object_140385240;
struct Object_140696260;
struct Object_140696260_1;
struct Object_1409D5AE0;
struct Object_140BF58D0;
struct Object_140C9ED20;
struct Object_140D81190;
struct Object_140D812D0;
struct Object_140E416B0_1;
struct Object_140E96DC0;
struct Object_140E96FF0;
struct Object_140E96FF0_1;
struct Object_140E96FF0_2;
struct Object_140E96FF0_3;
struct Object_140E96FF0_4;
struct Object_140E96FF0_5;
struct Object_140E96FF0_6;
struct Object_140E96FF0_7;
struct Object_140E96FF0_9;
struct Object_140E989D0_2;
struct Object_140E989D0_3;
struct Object_140E992B0;
struct Object_140E992B0_1;
struct Object_140E992B0_3;
struct Object_140E99490;
struct Object_140E99490_1;
struct Object_140E99930;
struct Object_140E99930_1;
struct Object_140E99930_2;
struct Object_140E99B50;
struct Object_140E99B50_1;
struct Object_140E99B50_2;
struct Object_140E99FB0;
struct Object_140E99FB0_1;
struct Object_140E99FB0_2;
struct Object_140E99FB0_3;
struct Object_140E9A290;
struct Object_140E9A290_2;
struct Object_140E9A290_3;
struct Object_140E9A4F0;
struct Object_140E9A6F0;
struct Object_140E9A770;
struct Object_140E9BE00;
struct Object_140E9BE90;
struct Object_140E9C6B0;
struct Object_140E9C780;
struct Object_140E9C7E0;
struct Object_140E9C7E0_1;
struct Object_140E9C8A0;
struct Object_140E9C930;
struct Object_140E9C970;
struct Object_140E9C970_1;
struct Object_140E9C9D0;
struct Object_140E9C9D0_1;
struct Object_140E9CA30;
struct Object_140E9CA30_1;
struct Object_140E9CB30;
struct Object_140E9CB70;
struct Object_140E9CBE0;
struct Object_140E9CD80;
struct Object_140E9CE20;
struct Object_140E9CF50;
struct Object_140E9CF50_1;
struct Object_140E9CF50_2;
struct Object_140E9CF50_3;
struct Object_140E9CF50_4;
struct Object_140E9CF50_5;
struct Object_140E9CF50_6;
struct Object_140E9D400;
struct Object_140E9D560;
struct Object_140E9D560_in9DE10;
struct Object_140E9D630_1;
struct Object_140E9D630_2;
struct Object_140E9D630_3;
struct Object_140E9D950;
struct Object_140E9DA30;
struct Object_140E9DA30_1;
struct Object_140E9DA30_2;
struct Object_140E9DA30_3;
struct Object_140E9DC40_1;
struct Object_140E9DC40_2;
struct Object_140E9DC40_3;
struct Object_140E9DC40_4;
struct Object_140E9DD50_1;


typedef int (*D2TargetFilter)(UNIT* hUnit, UNIT* hTarget);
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
struct D2LinkCollideStrc
{
    int nSize;                              // 0x00
    int nCollision;                         // 0x04
    int n08;                                // 0x08

    D2LinkCollideStrc();   // 0x0000000140C507A0
};
struct D2MissilesTxt
{
    char _unk0x00[0xBC];
    int dwRangeCalc;                        // 0xBC
    char _unk0xC0[0xF2];
    unsigned char nSize;                    // 0x1B2
};
struct D2ModeChangeStrc
{
    UNIT* n00;                              // 0x00
    UNIT* hUnit;                            // 0x08
    void* hTarget;                          // 0x10
    int nX;                                 // 0x18
    int nY;                                 // 0x1C
    unsigned char b20;                      // 0x20
    unsigned char nSpeed;                   // 0x21
    int n24;                                // 0x24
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
struct D2SkillStrc_in973A0
{
    char _unk0x00[0x38];
    void (*pfnDone)(D2GameStrc* ptGame, UNIT* hUnit);   // 0x38
};
struct D2SkillsTxt_in973A0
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
struct D2SkillsTxt_in97DF0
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
struct D2SkillsTxt_in989D0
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
struct D2SkillsTxt_in9AA50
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
struct Object_140D81190
{
    char _unk0x00[0x1A610];
    unsigned char n1A610;                   // 0x1A610
    char _unk0x1A611[0x57];
    unsigned char n1A668;                   // 0x1A668
};
struct Object_140E96DC0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x8];
    int an0C[1];                            // 0x0C
    char _unk0x10[0x8];
    int an18[1];                            // 0x18
    char _unk0x1C[0x8];
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    int an48[1];                            // 0x48
    char _unk0x4C[0xC];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x47];
    int nC0;                                // 0xC0
};
struct Object_140E96FF0
{
    char _unk0x00[8];
};
struct Object_140E96FF0_1
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
    char _unk0x174[0x1A4CC];
    unsigned char n1A640;               // 0x1A640
    char _unk0x1A641[0x27];
    unsigned char n1A668;               // 0x1A668
    char _unk0x1A669[0x17];
    unsigned char n1A680;               // 0x1A680
    char _unk0x1A681[0x43];
    int a1A6C4[1];
};
struct Object_140E96FF0_2
{
    int n00;                            // 0x00
};
struct Object_140E96FF0_3
{
    char _unk0x00[0x4];
};
struct Object_140E96FF0_4
{
    int n00;                            // 0x00
};
struct Object_140E96FF0_5
{
    int n00;                            // 0x00
};
struct Object_140E96FF0_6
{
    int n00;                            // 0x00
};
struct Object_140E96FF0_7
{
    void* p00;                          // 0x00
};
struct Object_140E96FF0_9
{
    char _unk0x00[0x1C4];
    unsigned short a1C4[1];
};
struct Object_140E989D0_2
{
    void* _unk0x00[2];
};
struct Object_140E989D0_3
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
struct Object_140E992B0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_140E992B0_1
{
    char _unk0x00[0x1C4];
    unsigned short a1C4[1];
};
struct Object_140E992B0_3
{
    char _unk0x00[0x1A640];
    unsigned char n1A640;               // 0x1A640
};
struct Object_140E99490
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
struct Object_140E99490_1
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x10];
    Object_140E99490* p28;                  // 0x28
};
struct Object_140E99930_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
};
struct Object_140E99930
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    Object_140E99930_2 atA2[1];             // 0xA2
};
struct Object_140E99930_1
{
    char _unk0x00[0x28];
    Object_140E99930* p28;                  // 0x28
};
struct Object_140E99B50
{
    char _unk0x00[0x96];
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
struct Object_140E99B50_1
{
    Object_140E99B50_2* p00;                // 0x00
    char _unk0x08[0x20];
    Object_140E99B50* p28;                  // 0x28
};
struct Object_140E99B50_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140E99FB0
{
    char _unk0x00[8];
};
struct Object_140E99FB0_1
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
    char _unk0x174[0x1A538];
    int a1A6AC[3];
    int a1A6B8[1];
};
struct Object_140E99FB0_2
{
    int n00;                            // 0x00
};
struct Object_140E99FB0_3
{
    char _unk0x00[8];
};
struct Object_140E9A290
{
    void* p00;                          // 0x00
};
struct Object_140E9A290_2
{
    char _unk0x00[0xAE];
    unsigned short aAE[139];
    unsigned short a1C4[1];
};
struct Object_140E9A290_3
{
    int n00;                            // 0x00
};
struct Object_140E9A4F0
{
    char _unk0x00[0xAE];
    short anAE[1];                          // 0xAE
    char _unk0xB0[0x114];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140E9A6F0
{
    char _unk0x00[0x1A668];
    unsigned char n1A668;               // 0x1A668
};
struct Object_140E9A770
{
    char _unk0x00[0xAE];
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
struct Object_140E9BE00
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_140E9BE90
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
};
struct Object_140E9C6B0
{
    char _unk0x00[0x1A6D4];
    int n1A6D4;                             // 0x1A6D4
    int n1A6D8;                             // 0x1A6D8
    int n1A6DC;                             // 0x1A6DC
    unsigned char n1A6E0;                   // 0x1A6E0
};
struct Object_140E9C780
{
    long long n00;                          // 0x00
    char _unk0x08[0x10];
    float f18;                              // 0x18
};
struct Object_140E9C7E0
{
    void* p00;                          // 0x00
};
struct Object_140E9C7E0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140E9C8A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140E9C930
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140E9C970
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140E9C970_1
{
    Object_140E9C970* p00;              // 0x00
};
struct Object_140E9C9D0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140E9C9D0_1
{
    Object_140E9C9D0* p00;              // 0x00
};
struct Object_140E9CA30
{
    unsigned long long n00;                 // 0x00
    Object_140E9CA30_1** p08;               // 0x08
    void* p10;                              // 0x10
};
struct Object_140E9CA30_1
{
    Object_140E9CA30_1* p00;                // 0x00
};
struct Object_140E9CB30
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140E9CB70
{
    unsigned long long n00;             // 0x00
    void* p08;                          // 0x08
};
struct Object_140E9CBE0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
};
struct Object_140E9CD80
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_140E9CE20
{
    int* p00;                               // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_140E9CF50
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
    unsigned short _unk0x04;
};
struct Object_140E9CF50_1
{
    void* p00;                          // 0x00
    Object_140E9CF50_3* p08;            // 0x08
    void* p10;                          // 0x10
    float f18;                          // 0x18
};
struct Object_140E9CF50_2
{
    long long a00[1];
};
struct Object_140E9CF50_3
{
    long long a00[1];
};
struct Object_140E9CF50_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140E9CF50_5
{
    void* p00;                          // 0x00
};
struct Object_140E9CF50_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140E9D400
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140E9D560
{
    char _unk0x00[0x1A640];
    unsigned char n1A640;                   // 0x1A640
};
struct Object_140E9D560_in9DE10
{
    char _unk0x00[0x1A6D0];
    int n1A6D0;                             // 0x1A6D0
};
struct Object_140E9D630_1
{
    char _unk0x00[0x1D4];
    unsigned char n1D4;                 // 0x1D4
};
struct Object_140E9D630_2
{
    long long _unk0x00[2];
};
struct Object_140E9D630_3
{
    int n00;                            // 0x00
};
struct Object_140E9D950
{
    char _unk0x00[0xB4];
    short anB4[1];                          // 0xB4
};
struct Object_140E9DA30
{
    long long _unk0x00[1];
};
struct Object_140E9DA30_1
{
    int n00;                            // 0x00
};
struct Object_140E9DA30_3
{
    int _unk0x00[1];
};
struct Object_140E9DA30_2
{
    char _unk0x00[0x1A658];
    Object_140E9DA30_3 a1A658[1];
};
struct Object_140E9DC40_1
{
    char _unk0x00[0x1A688];
    unsigned char n1A688;                   // 0x1A688
};
struct Object_140E9DC40_2
{
    void* _unk0x00[3];
};
struct Object_140E9DC40_3
{
    void* _unk0x00[3];
};
struct Object_140E9DC40_4
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140E9DD50_1
{
    char _unk0x00[0x1A688];
    unsigned char n1A688;                   // 0x1A688
};

extern unsigned char g_0000000145D73F13;   // 0x0000000145D73F13



static void sub_0000000140E99FB0(Object_140E99FB0_1* pArg1, void* pArg2);
static bool sub_0000000140E9A290(void* pArg1, UNIT* pArg2);
static bool sub_0000000140E9A4F0(D2GameStrc* pArg1, UNIT* pArg2);
static void sub_0000000140E9A6F0(Object_140E9A6F0* pArg1, UNIT* pArg2);
static int sub_0000000140E9A770(D2GameStrc* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3, int nArg4);
static void sub_0000000140E9AA50(UNIT* pArg1, D2AiTickStrc* pArg2);


// 0x0000000140E96DC0
void sub_0000000140E96DC0(Object_140D81190* pArg1)
{
    Object_140E96DC0* pLocal1 = (Object_140E96DC0*)(&pArg1->n1A610);
    if (sub_0000000140E9CB30((Object_140E9CB30*)(&pLocal1->n30)))
        return;
    for (int nLocal2 = 0; nLocal2 < 3; ++nLocal2)
    {
        if (pLocal1->an0C[nLocal2] != 0 && !sub_0000000140E9A100(pArg1, pLocal1->an0C[nLocal2]))
            SUNITINACTIVE_DeleteSingleListNode(pArg1, 1, (unsigned short)(nLocal2 + 745), 4);
        UNIT* pLocal3 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 2, pLocal1->an00[nLocal2]);
        if (pLocal3)
            UNITS_ChangeAnimMode(pLocal3, 0);
        pLocal1->an18[nLocal2] = 0;
        pLocal1->an48[nLocal2] = 0;
    }
    void* pLocal4 = &pArg1->n1A668;
    int* pLocal5 = (int*)sub_0000000140CC7920(pLocal4);
    for (int* pLocal6 = (int*)sub_0000000140CC7960(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        int* pLocal7 = pLocal5;
        if (!sub_0000000140E9A100(pArg1, *pLocal7))
            sub_0000000140D812D0((Object_140D812D0*)pArg1, 1, *pLocal7, 4);
    }
    sub_0000000140956BD0(&pLocal1->n58);
    sub_0000000140956BD0(&pLocal1->n30);
    sub_0000000140E9CA30((Object_140E9CA30*)(&pLocal1->n78));
    pLocal1->n70 = 0;
    pLocal1->nC0 = -1;
    pLocal1->n24 = 0;
    UNIT* pLocal8 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 2, pLocal1->n28);
    if (pLocal8)
        UNITS_ChangeAnimMode(pLocal8, pLocal1->n24);
}

// 0x0000000140E96FF0
void sub_0000000140E96FF0(Object_140E96FF0_1* pArg1, UNIT* pArg2)
{
    Object_140E96FF0 tLocal1;
    sub_0000000140E9D8C0((Object_140385240*)(&tLocal1), pArg1, pArg2);
    if (sub_00000001406A37A0(&tLocal1))
    {
        int nLocal2 = pArg1->n170;
        pArg1->a1A6C4[((Object_140E96FF0_2*)sub_00000001406A3800(&tLocal1))->n00] = nLocal2;
    }
    if (sub_000000014068C050(&pArg1->n1A640) == (void*)1)
    {
        void* pLocal3 = &pArg1->n1A668;
        Object_140E96FF0_3* pLocal4 = (Object_140E96FF0_3*)sub_0000000140CC7920(pLocal3);
        void* pLocal5 = sub_0000000140CC7960(pLocal3);
        for (; pLocal4 != pLocal5; pLocal4 = pLocal4 + 1)
        {
            Object_140E96FF0_4* pLocal6 = (Object_140E96FF0_4*)pLocal4;
            void* pLocal7 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 1, pLocal6->n00);
            if (!pLocal7)
            {
                continue;
            }
            SUNITDMG_KillMonster((D2GameStrc*)pArg1, (UNIT*)pLocal7, 0, 1);
        }
        sub_0000000140956BD0(&pArg1->n1A668);
    }
    else
    {
        sub_0000000140E9A290(pArg1, pArg2);
    }
    void* pLocal8 = &pArg1->n1A640;
    void* pLocal9 = sub_0000000140CC7960(&pArg1->n1A640);
    Object_140E96FF0_5 tLocal10;
    tLocal10.n00 = UnitGetIdEx(pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp", 490);
    void* pLocal11 = sub_0000000140CC7960(&pArg1->n1A640);
    void* pLocal12 = sub_0000000140CC7920(&pArg1->n1A640);
    void* pLocal13 = sub_0000000140E9BC30(pLocal12, pLocal11, &tLocal10);
    sub_0000000140958E90(pLocal8, pLocal13, pLocal9);
    if (sub_000000014068C050(&pArg1->n1A640) == (void*)1)
    {
        pArg1->n1A680 = 1;
    }
    if (pArg1->n1A680)
    {
        void* pLocal14 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 1, ((Object_140E96FF0_6*)sub_0000000140E9CD40(&pArg1->n1A640))->n00);
        if (pLocal14)
        {
            sub_00000001409F4550(pLocal14, 0);
        }
    }
    if (sub_0000000140E9CB30((Object_140E9CB30*)(&pArg1->n1A640)))
    {
        Object_140E96FF0_9* pLocal15 = (Object_140E96FF0_9*)(*(Object_140E96FF0_7**)&pArg2->uTypeData)->p00;
        short nLocal16 = (short)pLocal15->a1C4[6];
        void* pLocal17 = SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, nLocal16, 0);
        if (AiHasSkill(pArg2, nLocal16))
        {
            int nLocal18 = SkillsGetLevel(pArg2, (D2SkillStrc*)((Object_1409D5AE0*)pLocal17), 1, 0);
            sub_0000000140E42AB0((D2GameStrc*)pArg1, pArg2, nLocal16, nLocal18);
        }
    }
    sub_0000000140446210(&tLocal1);
}

// 0x0000000140E973A0
void AICOLOSSAL_Think_Leaper(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick)
{
    if (!((bool(*)(D2GameStrc*, UNIT*))sub_0000000140E9C6B0)(ptGame, hUnit))
    {
        sub_0000000140CC9980(ptGame, hUnit, 25);
        return;
    }
    sub_0000000140E9DE10((Object_140E9D560*)ptGame, hUnit);
    D2MonStatsTxt* ptStats = ptTick->ptStats;
    D2SeedStrc* pSeed = UNITS_GetSeed(hUnit);
    int nFrame = ptGame->nFrame;
    UNIT* hTarget = ptTick->hTarget;
    if (ptGame->bColossalFight && sub_0000000140E9A4F0(ptGame, hUnit))
        return;
    int nTargetDistance;
    int bTargetInMelee;
    if (!hTarget)
        hTarget = ((UNIT*(*)(D2GameStrc*, UNIT*, int*, int*, void*, D2TargetFilter))AIBAAL_GetTarget)(ptGame, hUnit, &nTargetDistance, &bTargetInMelee, nullptr, (D2TargetFilter)sub_0000000140E9A1D0);
    if (!hTarget)
    {
        sub_0000000140CC9980(ptGame, hUnit, 25);
        return;
    }
    if (sub_0000000140E9D630(ptGame, hUnit, ptStats, (unsigned long long)4))
        return;
    int bInMelee = UNITS_IsInMeleeRange(hUnit, hTarget, 0, nullptr);
    int nDistance = sub_00000001409A26A0(hUnit, hTarget);
    if (AiHasSkill(hUnit, ptStats->nSkills[5]))
        sub_0000000140E9AA50(hUnit, ptTick);
    if (AiHasSkill(hUnit, ptStats->nSkills[3]))
    {
#line 699 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
        D2SkillsTxt_in973A0* ptSkill = ((D2SkillsTxt_in973A0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, ptStats->nSkills[3]));
#line 700 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
        D2_ASSERT(ptSkill);
        if (ptSkill && !StatsGetState(hUnit, ptSkill->nAuraState) && sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[3], ptStats->nSkills[3], hTarget, 0, 0, 0))
            return;
    }
    if (sub_0000000140E9A770(ptGame, hUnit, ptTick, nFrame))
        return;
    do
    {
        if (ptStats->nSkills[0] <= 0)
            break;
#line 724 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
        D2_ASSERT(AiHasSkill(hUnit, ptStats->nSkills[0]));
        if (!AiHasSkill(hUnit, ptStats->nSkills[0]))
            break;
        if (nDistance >= ptStats->anAiParams1[2])
            break;
        if (ptStats->anAiParams2[2] <= sub_0000000140491090(pSeed, 100))
            break;
        if (sub_0000000140E9DCF0(hUnit, 1))
        {
            D2SkillStrc_in973A0* ptSummon = ((D2SkillStrc_in973A0*)SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, ptStats->nSkills[1], 0));
            if (ptSummon)
            {
                int nMaxSummoned = ptStats->anAiParams6[2];
                int nSummoned = sub_0000000140E9DC40((Object_140E9DC40_1*)ptGame, hUnit);
                if (nSummoned < nMaxSummoned && sub_0000000140E416B0(ptGame, hUnit, 748, (D2SkillStrc*)ptSummon))
                    sub_0000000140E9DD50((Object_140E9DD50_1*)ptGame, hUnit, 1);
            }
            D2SkillsTxt_in973A0* ptSkillsTxt = ((D2SkillsTxt_in973A0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, ptStats->nSkills[0]));
            if (ptSkillsTxt)
            {
                int nChance = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->anParams[4]), ptStats->nSkills[0], ptStats->anLevels[0]);
                int nRoll = sub_0000000140491090(UNITS_GetSeed(hUnit), 100);
                bool bSuccess = nRoll < nChance ? true : false;
                sub_0000000140BC6210(ptGame, hUnit, nullptr, "Escalation 2 Skill Success", nRoll, "<", nChance, bSuccess);
                if (bSuccess)
                {
                    int nCount = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->anParams[6]), ptStats->nSkills[0], ptStats->anLevels[0]);
                    int nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->anParams[3]), ptStats->nSkills[0], ptStats->anLevels[0]);
                    sub_0000000140E42AB0(ptGame, hUnit, nCount, nRange);
                }
            }
        }
        int nTargetX = UnitGetGameX(hTarget);
        int nTargetY = UnitGetGameY(hTarget);
        int nOffsetX = nTargetX - UnitGetGameX(hUnit);
        int nOffsetY = nTargetY - UnitGetGameY(hUnit);
        int nLength = sub_00000001409A27E0(hUnit, nTargetX, nTargetY);
        int nDivisor = nLength ? nLength : 1;
        nOffsetX = nOffsetX * ptStats->anAiParams4[2] / nDivisor;
        nOffsetY = nOffsetY * ptStats->anAiParams4[2] / nDivisor;
        D2SkillStrc_in973A0* ptLeap = ((D2SkillStrc_in973A0*)SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, ptStats->nSkills[0], 0));
        ptLeap->pfnDone = ((void(*)(D2GameStrc*, UNIT*))sub_0000000140E9A6F0);
        D2ModeChangeStrc tModeChange;
        MONSTERMODE_GetModeChangeInfo(hUnit, ptStats->nSkillModes[0], &tModeChange);
        UNITS_SetUsedSkill(hUnit, (D2SkillStrc*)ptLeap, GameGetNextCastId(ptGame));
        PATH_SetStepNum((D2DynamicPathStrc*)(UnitGetPath(hUnit)), (unsigned char)true);
        tModeChange.nX = nTargetX + nOffsetX;
        tModeChange.nY = nTargetY + nOffsetY;
        tModeChange.nSpeed = 100;
        D2GAME_ModeChange(ptGame, &tModeChange, 0);
        return;
    } while (0);
    if (bInMelee && sub_0000000140491090(pSeed, 100) < ptStats->anAiParams3[2])
    {
        if (sub_0000000140491090(pSeed, 2))
            ((int(*)(D2GameStrc*, UNIT*, int, UNIT*))sub_0000000140CC9740)(ptGame, hUnit, 4, hTarget);
        else
            ((int(*)(D2GameStrc*, UNIT*, int, UNIT*))sub_0000000140CC9740)(ptGame, hUnit, 5, hTarget);
        return;
    }
    if (!bInMelee)
    {
        sub_0000000140CC8320(ptGame, hUnit, hTarget);
        sub_0000000140CC98F0(ptGame, hUnit, 10);
        return;
    }
    sub_0000000140CC9980(ptGame, hUnit, 25);
}

// 0x0000000140E97DF0
void AICOLOSSAL_Think_Caster(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick)
{
    if (!((bool(*)(D2GameStrc*, UNIT*))sub_0000000140E9C6B0)(ptGame, hUnit))
    {
        sub_0000000140CC9980(ptGame, hUnit, 25);
        return;
    }
    sub_0000000140E9DE10((Object_140E9D560*)ptGame, hUnit);
    D2MonStatsTxt* ptStats = ptTick->ptStats;
    D2SeedStrc* pSeed = UNITS_GetSeed(hUnit);
    int nFrame = ptGame->nFrame;
    if (ptGame->bColossalFight && sub_0000000140E9A4F0(ptGame, hUnit))
        return;
    int nTargetDistance;
    int bTargetInMelee;
    UNIT* hTarget = ((UNIT*(*)(D2GameStrc*, UNIT*, int*, int*, void*, D2TargetFilter))AIBAAL_GetTarget)(ptGame, hUnit, &nTargetDistance, &bTargetInMelee, nullptr, (D2TargetFilter)sub_0000000140E9A1D0);
    if (!hTarget)
    {
        sub_0000000140CC9980(ptGame, hUnit, 25);
        return;
    }
    if (AiHasSkill(hUnit, ptStats->nSkills[5]))
        sub_0000000140E9AA50(hUnit, ptTick);
    if (AiHasSkill(hUnit, ptStats->nSkills[2]))
    {
#line 877 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
        D2SkillsTxt_in97DF0* ptSkill = ((D2SkillsTxt_in97DF0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, ptStats->nSkills[2]));
#line 878 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
        D2_ASSERT(ptSkill);
        if (ptSkill && !StatsGetState(hUnit, ptSkill->nAuraState) && sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[2], ptStats->nSkills[2], hTarget, 0, 0, 0))
            return;
    }
    if (sub_0000000140E9DCF0(hUnit, 2) && AiHasSkill(hUnit, ptStats->nSkills[3]))
    {
#line 892 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
        D2SkillsTxt_in97DF0* ptSkill = ((D2SkillsTxt_in97DF0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, ptStats->nSkills[3]));
#line 893 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
        D2_ASSERT(ptSkill);
        if (ptSkill && !StatsGetState(hUnit, ptSkill->nAuraState) && sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[3], ptStats->nSkills[3], hTarget, 0, 0, 0))
            return;
    }
    if (sub_0000000140E9D630(ptGame, hUnit, ptStats, (unsigned long long)4))
        return;
    if (sub_0000000140E9A770(ptGame, hUnit, ptTick, nFrame))
        return;
    int bInMelee = UNITS_IsInMeleeRange(hUnit, hTarget, 0, nullptr);
    int nDistance = sub_00000001409A26A0(hUnit, hTarget);
    if (bInMelee && sub_0000000140491090(pSeed, 100) < ptStats->anAiParams4[2] && sub_0000000140CC88D0(ptGame, hUnit, hTarget, (unsigned char)ptStats->anAiParams5[2], 1))
    {
        sub_0000000140CC98F0(ptGame, hUnit, 25);
        return;
    }
    do
    {
        int nSkillId = ptStats->nSkills[0];
        if (nSkillId <= 0)
            break;
        D2SkillsTxt_in97DF0* ptSkillsTxt = ((D2SkillsTxt_in97DF0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
        if (!ptSkillsTxt)
            break;
        if (ptSkillsTxt->nAuraState > 0 && ptSkillsTxt->nAuraState <= DataTablesGetNumStates(ptGame->gameVersion) && StatsGetState(hUnit, ptSkillsTxt->nAuraState))
            break;
        if (ptSkillsTxt->nAuraTargetState > 0 && ptSkillsTxt->nAuraTargetState <= DataTablesGetNumStates(ptGame->gameVersion) && hTarget && StatsGetState(hTarget, ptSkillsTxt->nAuraTargetState))
            break;
        if (sub_0000000140491090(pSeed, 100) >= ptStats->anAiParams3[2])
            break;
        if (sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[0], nSkillId, hTarget, 0, 0, 0))
            return;
    } while (0);
    if (ptTick->bCombat && ptTick->hTarget && AIUTIL_IsGettingHit(hUnit) && sub_0000000140491090(pSeed, 100) < ptStats->anAiParams2[2] && sub_0000000140CC9470(ptGame, hUnit, (unsigned int)(UnitGetGameX(hTarget)), (unsigned int)(UnitGetGameY(hTarget)), 3, 0, 4))
        return;
    if (nDistance < ptStats->anAiParams1[2] && sub_0000000140491090(pSeed, 100) < ptStats->anAiParams2[2])
    {
        if (sub_0000000140E9DCF0(hUnit, 1))
        {
            D2SkillStrc* ptSummon = SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, ptStats->nSkills[1], 0);
            if (ptSummon)
            {
                int nMaxSummoned = ptStats->anAiParams6[2];
                int nSummoned = sub_0000000140E9DC40((Object_140E9DC40_1*)ptGame, hUnit);
                if (nSummoned < nMaxSummoned && sub_0000000140E416B0(ptGame, hUnit, 749, ptSummon))
                    sub_0000000140E9DD50((Object_140E9DD50_1*)ptGame, hUnit, 1);
            }
        }
        int nAttackMode = sub_0000000140E9DCF0(hUnit, 1) ? 4 : 5;
        short nMissile;
        if (nAttackMode == 4)
            nMissile = ptStats->nMissile1;
        else
            nMissile = ptStats->nMissile2;
        int nMissileId = nMissile;
        if (nMissileId >= 0)
        {
            D2MissilesTxt* ptMissilesTxt = ((D2MissilesTxt*)DataTables_GetMissileTxt(ptGame->gameVersion, nMissileId));
            if (ptMissilesTxt)
            {
                D2LinkCollideStrc tCollide;
                tCollide.nCollision = 5;
                tCollide.nSize = ptMissilesTxt->nSize;
                UNIT* hBlocking = nullptr;
                if (!sub_00000001409EB2E0(UnitGetGameVersion(hUnit), hUnit, UnitGetGameX(hTarget), UnitGetGameY(hTarget), &tCollide, &hBlocking) && (!hBlocking || hBlocking != hTarget))
                {
                    const int nTries = 2;
                    for (int i = 0; i < nTries; ++i)
                    {
                        const int nSteps = 5;
                        if (((int(*)(D2GameStrc*, UNIT*, UNIT*, unsigned char, unsigned short))D2GAME_AICORE_WalkToOwner)(ptGame, hUnit, hTarget, nSteps, 4))
                            return;
                        sub_0000000140CC9B00(hUnit, 15, 0, 0);
                        if (((int(*)(D2GameStrc*, UNIT*, UNIT*, unsigned char, unsigned short))D2GAME_AICORE_WalkToOwner)(ptGame, hUnit, hTarget, nSteps, 4))
                            return;
                        sub_0000000140CC9B00(hUnit, 1, 0, 0);
                        if (((int(*)(D2GameStrc*, UNIT*, UNIT*, unsigned char, unsigned short))D2GAME_AICORE_WalkToOwner)(ptGame, hUnit, hTarget, nSteps, 4))
                            return;
                    }
                }
            }
        }
        if (((int(*)(D2GameStrc*, UNIT*, int, UNIT*))sub_0000000140CC9740)(ptGame, hUnit, nAttackMode, hTarget))
            return;
    }
    if (nDistance >= ptStats->anAiParams1[2] && sub_0000000140CC8B30(ptGame, hUnit, hTarget, (unsigned char)(nDistance - ptStats->anAiParams1[2])))
        return;
    sub_0000000140CC9980(ptGame, hUnit, 10);
}

// 0x0000000140E989D0
void sub_0000000140E989D0(D2GameStrc* pArg1, void* pArg2, D2AiTickStrc* pArg3)
{
    if (!sub_0000000140E9C6B0((Object_140E9C6B0*)pArg1, (UNIT*)pArg2))
    {
        sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 25);
        return;
    }
    sub_0000000140E9DE10((Object_140E9D560*)pArg1, (UNIT*)pArg2);
    Object_140E989D0_3* pLocal1 = (Object_140E989D0_3*)(*(void**)&pArg3->ptStats);
    void* pLocal2 = UNITS_GetSeed((UNIT*)pArg2);
    int nLocal3 = pArg1->nFrame;
    int nLocal4 = 1;
    if (pArg1->bColossalFight && sub_0000000140E9A4F0(pArg1, (UNIT*)pArg2))
    {
        return;
    }
    int nLocal7;
    Object_140E989D0_2 tLocal6;
    void* pLocal5 = AIBAAL_GetTarget(pArg1, (UNIT*)pArg2, (Object_140EE88D0_3*)(&tLocal6), (Object_140EE88D0_2*)(&nLocal7), 0, (void*)sub_0000000140E9A1D0);
    if (!pLocal5)
    {
        sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 25);
        return;
    }
    if (AiHasSkill((UNIT*)pArg2, (short)pLocal1->a1C4[5]))
    {
        sub_0000000140E9AA50((UNIT*)pArg2, pArg3);
    }
    if (AiHasSkill((UNIT*)pArg2, (short)pLocal1->a1C4[2]))
    {
        D2SkillsTxt_in989D0* ptSkill = (D2SkillsTxt_in989D0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, (short)pLocal1->a1C4[2]);
#line 1113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
        D2_ASSERT_TEXT(ptSkill, "ptSkill");
        if (ptSkill && !StatsGetState((UNIT*)pArg2, ptSkill->nAuraState) && sub_0000000140CC7D20(pArg1, (UNIT*)pArg2, pLocal1->a1D4[2], (short)pLocal1->a1C4[2], (UNIT*)pLocal5, 0, 0, 0))
        {
            return;
        }
    }
    if (sub_0000000140E9DCF0((UNIT*)pArg2, 2) && AiHasSkill((UNIT*)pArg2, (short)pLocal1->a1C4[3]))
    {
        int nLocal9 = AIGENERAL_GetAiControlParam((UNIT*)pArg2, 2);
        if (!nLocal9)
        {
            int nLocal10 = (short)pLocal1->aA2[2];
            int nLocal11 = (short)pLocal1->aA8[2];
            int nLocal12 = nLocal3 + sub_000000014065B080(pLocal2, nLocal10, nLocal11);
            AIGENERAL_SetAiControlParam((UNIT*)pArg2, 2, nLocal12);
        }
        else
        {
            if (nLocal9 <= nLocal3)
            {
                AIGENERAL_SetAiControlParam((UNIT*)pArg2, 2, 0);
                if (sub_0000000140CC7D20(pArg1, (UNIT*)pArg2, pLocal1->a1D4[3], (short)pLocal1->a1C4[3], (UNIT*)pLocal5, 0, 0, 0))
                {
                    return;
                }
            }
        }
    }
    if (((int(*)(void*, void*, void*, void*))sub_0000000140E9D630)(pArg1, pArg2, pLocal1, (void*)4))
    {
        return;
    }
    if (sub_0000000140E9A770(pArg1, (UNIT*)pArg2, pArg3, nLocal3))
    {
        return;
    }
    int nLocal13 = UNITS_IsInMeleeRange((UNIT*)pArg2, (UNIT*)pLocal5, 0, 0);
    int nLocal14 = sub_00000001409A26A0((UNIT*)pArg2, (UNIT*)pLocal5);
    if ((short)pLocal1->a1C4[0] > 0 && nLocal14 < (short)pLocal1->a90[2] && sub_0000000140491090((D2SeedStrc*)pLocal2, 100) < (short)pLocal1->a96[2])
    {
#line 1166 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
        D2_ASSERT_TEXT(AiHasSkill((UNIT*)pArg2, (short)pLocal1->a1C4[0]), "AiHasSkill(hUnit, ptStats->nSkills[0])");
        if (AiHasSkill((UNIT*)pArg2, (short)pLocal1->a1C4[0]))
        {
            if (sub_0000000140E9DCF0((UNIT*)pArg2, 1))
            {
                void* pLocal15 = SKILLS_GetHighestLevelSkillFromUnitAndId((UNIT*)pArg2, (short)pLocal1->a1C4[1], 0);
                if (pLocal15)
                {
                    int nLocal16 = (short)pLocal1->aAE[2];
                    int nLocal17 = sub_0000000140E9DC40((Object_140E9DC40_1*)pArg1, (UNIT*)pArg2);
                    if (nLocal17 < nLocal16 && sub_0000000140E416B0((D2GameStrc*)((Object_140E416B0_1*)pArg1), (UNIT*)pArg2, 750, (D2SkillStrc*)pLocal15))
                    {
                        sub_0000000140E9DD50((Object_140E9DD50_1*)pArg1, (UNIT*)pArg2, 1);
                    }
                }
            }
            sub_0000000140CC9800(pArg1, (UNIT*)pArg2, (short)pLocal1->a1C4[0], pLocal5, 0, 0);
            return;
        }
    }
    if ((short)pLocal1->a1C4[7] > 0 && nLocal13 && sub_0000000140491090((D2SeedStrc*)pLocal2, 100) < (short)pLocal1->a96[1])
    {
#line 1194 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
        D2_ASSERT_TEXT(AiHasSkill((UNIT*)pArg2, (short)pLocal1->a1C4[7]), "AiHasSkill(hUnit, ptStats->nSkills[7])");
        if (AiHasSkill((UNIT*)pArg2, (short)pLocal1->a1C4[7]) && sub_0000000140CC7D20(pArg1, (UNIT*)pArg2, pLocal1->a1D4[7], (short)pLocal1->a1C4[7], (UNIT*)pLocal5, 0, 0, 0))
        {
            return;
        }
    }
    if (nLocal13 && sub_0000000140491090((D2SeedStrc*)pLocal2, 100) < (short)pLocal1->a9C[2])
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal2, 2))
        {
            sub_0000000140CC9740(pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal5);
        }
        else
        {
            sub_0000000140CC9740(pArg1, (UNIT*)pArg2, 5, (UNIT*)pLocal5);
        }
        return;
    }
    if (!nLocal13)
    {
        sub_0000000140CC8320(pArg1, (UNIT*)pArg2, (UNIT*)pLocal5);
        sub_0000000140CC98F0(pArg1, (UNIT*)pArg2, 10);
        return;
    }
    sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 25);
}

// 0x0000000140E992B0
void sub_0000000140E992B0(Object_140E992B0_3* pArg1, void* pArg2, Object_140E992B0* pArg3)
{
    int nLocal1 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp", 536);
    if (UnitIsDead((UNIT*)pArg2))
    {
        return;
    }
    Object_140E992B0_1* pLocal2 = (Object_140E992B0_1*)pArg3->p28;
    short nLocal3 = (short)pLocal2->a1C4[1];
    D2SkillStrc* hSummonSkill = (D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId((UNIT*)pArg2, nLocal3, 0);
#line 546 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
    D2_ASSERT_TEXT(hSummonSkill, "hSummonSkill");
    if (hSummonSkill)
    {
        hSummonSkill->p38 = (void*)((void(*)(Object_140E9A6F0*, void*))sub_0000000140E9A6F0);
    }
    bool nLocal5 = sub_0000000140E9BB70(sub_0000000140CC7920(&pArg1->n1A640), sub_0000000140CC7960(&pArg1->n1A640), &nLocal1) == sub_0000000140CC7960(&pArg1->n1A640);
    if (nLocal5)
    {
        void* pLocal6 = &pArg1->n1A640;
        sub_0000000140E9CE20((Object_140E9CE20*)pLocal6, &nLocal1);
        sub_00000001409F4550(pArg2, 1);
        sub_0000000140E9DDD0(pArg1, (UNIT*)pArg2);
        return;
    }
    if (sub_000000014068C050(&pArg1->n1A640) == (void*)1)
    {
        sub_00000001409F4550(pArg2, 0);
        return;
    }
    sub_00000001409F4550(pArg2, 1);
}

// 0x0000000140E99490
void sub_0000000140E99490(D2GameStrc* pArg1, UNIT* pArg2, Object_140E99490_1* pArg3)
{
    Object_140E99490* pLocal1 = pArg3->p28;
    D2SeedStrc* pLocal2 = UNITS_GetSeed(pArg2);
    UNIT* pLocal3 = pArg3->p10;
    if (!pLocal3)
    {
        int nLocal4;
        int nLocal5;
        pLocal3 = (UNIT*)AIBAAL_GetTarget(pArg1, pArg2, (Object_140EE88D0_3*)(&nLocal4), (Object_140EE88D0_2*)(&nLocal5), nullptr, (void*)sub_0000000140E9A1D0);
    }
    if (!pLocal3)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    int nLocal6 = UNITS_IsInMeleeRange(pArg2, pLocal3, 0, nullptr);
    int nLocal7 = sub_00000001409A26A0(pArg2, pLocal3);
    do
    {
        if (pLocal1->an1C4[0] <= 0)
            break;
#line 1269 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
        D2_ASSERT_TEXT(AiHasSkill(pArg2, pLocal1->an1C4[0]), "AiHasSkill(hUnit, ptStats->nSkills[0])");
        if (!AiHasSkill(pArg2, pLocal1->an1C4[0]))
            break;
        if (nLocal7 >= pLocal1->an90[2])
            break;
        if (pLocal1->an96[2] <= sub_0000000140491090(pLocal2, 100))
            break;
        int nLocal8 = UnitGetGameX(pLocal3);
        int nLocal9 = UnitGetGameY(pLocal3);
        int nLocal10 = nLocal8 - UnitGetGameX(pArg2);
        int nLocal11 = nLocal9 - UnitGetGameY(pArg2);
        int nLocal12 = sub_00000001409A27E0(pArg2, nLocal8, nLocal9);
        int nLocal13 = nLocal12 != 0 ? nLocal12 : 1;
        nLocal10 = nLocal10 * pLocal1->anA2[2] / nLocal13;
        nLocal11 = nLocal11 * pLocal1->anA2[2] / nLocal13;
        D2MonsterModeEvent tLocal14;
        MONSTERMODE_GetModeChangeInfo(pArg2, pLocal1->ac1D4[0], (D2ModeChangeStrc*)(&tLocal14));
        UNITS_SetUsedSkill(pArg2, (D2SkillStrc*)(SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, pLocal1->an1C4[0], 0)), GameGetNextCastId(pArg1));
        PATH_SetStepNum(UnitGetPath(pArg2), (unsigned char)true);
        tLocal14.nX = nLocal8 + nLocal10;
        tLocal14.nY = nLocal9 + nLocal11;
        tLocal14.nPathType = 100;
        D2GAME_ModeChange(pArg1, (D2ModeChangeStrc*)(&tLocal14), 0);
        return;
    } while (0);
    if (nLocal6 != 0 && sub_0000000140491090(pLocal2, 100) < pLocal1->an9C[2])
    {
        if (sub_0000000140491090(pLocal2, 2))
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
        else
            sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
        return;
    }
    if (nLocal6 == 0)
    {
        sub_0000000140CC8320(pArg1, pArg2, pLocal3);
        sub_0000000140CC98F0(pArg1, pArg2, 10);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 25);
}

// 0x0000000140E99930
void sub_0000000140E99930(D2GameStrc* pArg1, UNIT* pArg2, Object_140E99930_1* pArg3)
{
    Object_140E99930* pLocal1 = pArg3->p28;
    D2SeedStrc* pLocal2 = UNITS_GetSeed(pArg2);
    int nLocal3;
    int nLocal4;
    UNIT* pLocal5 = (UNIT*)AIBAAL_GetTarget(pArg1, pArg2, (Object_140EE88D0_3*)(&nLocal3), (Object_140EE88D0_2*)(&nLocal4), nullptr, (void*)sub_0000000140E9A1D0);
    if (!pLocal5)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    int nLocal6 = UNITS_IsInMeleeRange(pArg2, pLocal5, 0, nullptr);
    int nLocal7 = sub_00000001409A26A0(pArg2, pLocal5);
    if (nLocal6 != 0 && sub_0000000140491090(pLocal2, 100) < pLocal1->an9C[2] && sub_0000000140CC88D0(pArg1, pArg2, pLocal5, pLocal1->atA2[2].n00, 1))
    {
        sub_0000000140CC98F0(pArg1, pArg2, 25);
        return;
    }
    if (nLocal7 < pLocal1->an90[2] && sub_0000000140491090(pLocal2, 100) < pLocal1->an96[2] && ((int(*)(D2GameStrc*, UNIT*, int, UNIT*))sub_0000000140CC9740)(pArg1, pArg2, 4, pLocal5))
        return;
    if (nLocal7 >= pLocal1->an90[2] && sub_0000000140CC8B30(pArg1, pArg2, pLocal5, (unsigned char)(nLocal7 - pLocal1->an90[2])))
        return;
    sub_0000000140CC9980(pArg1, pArg2, 10);
}

// 0x0000000140E99B50
void sub_0000000140E99B50(D2GameStrc* pArg1, UNIT* pArg2, Object_140E99B50_1* pArg3)
{
    Object_140E99B50* pLocal1 = pArg3->p28;
    D2SeedStrc* pLocal2 = UNITS_GetSeed(pArg2);
    int nLocal3;
    int nLocal4;
    UNIT* pLocal5 = (UNIT*)AIBAAL_GetTarget(pArg1, pArg2, (Object_140EE88D0_3*)(&nLocal3), (Object_140EE88D0_2*)(&nLocal4), nullptr, (void*)sub_0000000140E9A1D0);
    if (!pLocal5)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    int nLocal6 = UNITS_IsInMeleeRange(pArg2, pLocal5, 0, nullptr);
    if (pLocal1->an1C4[0] > 0 && nLocal6 != 0 && sub_0000000140491090(pLocal2, 100) < pLocal1->an96[2])
    {
#line 1421 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
        D2_ASSERT_TEXT(AiHasSkill(pArg2, pLocal1->an1C4[0]), "AiHasSkill(hUnit, ptStats->nSkills[0])");
        if (AiHasSkill(pArg2, pLocal1->an1C4[0]))
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[0], pLocal1->an1C4[0], pLocal5, 0, 0, 0);
            return;
        }
    }
    if (pLocal1->an1C4[1] > 0 && nLocal6 != 0 && sub_0000000140491090(pLocal2, 100) < pLocal1->an9C[2] && pArg3->p00->n44 < pLocal1->anA2[2])
    {
#line 1436 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
        D2_ASSERT_TEXT(AiHasSkill(pArg2, pLocal1->an1C4[1]), "AiHasSkill(hUnit, ptStats->nSkills[1])");
        if (AiHasSkill(pArg2, pLocal1->an1C4[1]))
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[1], pLocal1->an1C4[1], pLocal5, 0, 0, 0);
            ++pArg3->p00->n44;
            return;
        }
    }
    if (nLocal6 != 0 && sub_0000000140491090(pLocal2, 100) < pLocal1->anA8[2])
    {
        if (sub_0000000140491090(pLocal2, 2))
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal5);
        else
            sub_0000000140CC9740(pArg1, pArg2, 5, pLocal5);
        return;
    }
    if (nLocal6 == 0)
    {
        sub_0000000140CC8320(pArg1, pArg2, pLocal5);
        sub_0000000140CC98F0(pArg1, pArg2, 10);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 25);
}

// 0x0000000140E99FB0
static void sub_0000000140E99FB0(Object_140E99FB0_1* pArg1, void* pArg2)
{
    if (sub_0000000140E9DCF0((UNIT*)pArg2, 1) && StatsGetCurrentStat((UNIT*)pArg2, 210, 0) < 1)
    {
        Object_140E99FB0 tLocal1;
        sub_0000000140E9D8C0((Object_140385240*)(&tLocal1), pArg1, (UNIT*)pArg2);
        if (sub_00000001406A37A0(&tLocal1))
        {
            int nLocal2 = pArg1->n170;
            pArg1->a1A6AC[((Object_140E99FB0_2*)sub_00000001406A3800(&tLocal1))->n00] = nLocal2;
        }
        sub_0000000140446210(&tLocal1);
        return;
    }
    if (sub_0000000140E9DCF0((UNIT*)pArg2, 2) && StatsGetCurrentStat((UNIT*)pArg2, 210, 0) < 2)
    {
        Object_140E99FB0_3 tLocal3;
        sub_0000000140E9D8C0((Object_140385240*)(&tLocal3), pArg1, (UNIT*)pArg2);
        if (sub_00000001406A37A0(&tLocal3))
        {
            int nLocal4 = pArg1->n170;
            pArg1->a1A6B8[((Object_140E99FB0_2*)sub_00000001406A3800(&tLocal3))->n00] = nLocal4;
        }
        sub_0000000140446210(&tLocal3);
    }
}

// 0x0000000140E9A1D0
int sub_0000000140E9A1D0(UNIT* hUnit, UNIT* hTarget)
{
#line 382 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
    D2_ASSERT(hUnit);
#line 383 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
    D2_ASSERT(hTarget);
    return RoomGetLevelID(UnitGetRoom(hUnit)) == RoomGetLevelID(UnitGetRoom(hTarget)) ? 1 : 0;
}

// 0x0000000140E9A290
static bool sub_0000000140E9A290(void* pArg1, UNIT* pArg2)
{
    if (!pArg2)
    {
        return false;
    }
    Object_140E9A290_2* pLocal1 = (Object_140E9A290_2*)(*(Object_140E9A290**)&pArg2->uTypeData)->p00;
    int nLocal2 = (short)pLocal1->aAE[1];
    int nLocal3 = (short)pLocal1->aAE[2];
    int nLocal4 = sub_0000000140E9DC40((Object_140E9DC40_1*)pArg1, pArg2);
    short nLocal5 = (short)pLocal1->a1C4[1];
    D2SkillStrc* pLocal6 = (D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, nLocal5, 0);
    if (pLocal6 && AiHasSkill(pArg2, nLocal5))
    {
        int nLocal7 = 0;
        int nLocal8 = nLocal3 - nLocal4;
        int nLocal9 = ((Object_140E9A290_3*)sub_00000001403BE2E0(sub_00000001403BE3A0(&nLocal2, &nLocal8), &nLocal7))->n00;
        if (!nLocal9)
        {
            return true;
        }
        pLocal6->quantity = *(unsigned char*)((char*)&nLocal9 + 0);
        short nLocal10 = (short)SkillsGetLevel(pArg2, (D2SkillStrc*)((Object_1409D5AE0*)pLocal6), 1, 0);
        UNITS_SetUsedSkill(pArg2, pLocal6, GameGetNextCastId((D2GameStrc*)pArg1));
        SKILLS_StartSkill((D2GameStrc*)pArg1, pArg2, nLocal5, nLocal10, 0);
        SKILLS_ExecuteSkill((D2GameStrc*)pArg1, pArg2, nLocal5, nLocal10, 0, 0, 0);
        sub_0000000140BF58D0((Object_140BF58D0*)pArg1, pArg2, nLocal5, nLocal10, 0);
        UNITS_SetUsedSkill(pArg2, 0, -1);
        sub_0000000140E9DD50((Object_140E9DD50_1*)pArg1, pArg2, nLocal9);
        return true;
    }
    return false;
}

// 0x0000000140E9A4F0
static bool sub_0000000140E9A4F0(D2GameStrc* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return false;
    Object_140E9A4F0* pLocal1 = *(*(Object_140E9A4F0***)&pArg2->uTypeData);
    int nLocal2 = pLocal1->anAE[1];
    int nLocal3 = pLocal1->anAE[2];
    int nLocal4 = sub_0000000140E9DC40((Object_140E9DC40_1*)pArg1, pArg2);
    short nLocal5 = pLocal1->an1C4[1];
    D2SkillStrc* pLocal6 = (D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, nLocal5, 0);
    if (pLocal6 && AiHasSkill(pArg2, nLocal5))
    {
        int nLocal7 = 0;
        int nLocal8 = nLocal3 - nLocal4;
        int nLocal9 = *(int*)sub_00000001403BE2E0(sub_00000001403BE3A0(&nLocal2, &nLocal8), &nLocal7);
        if (nLocal9 == 0)
        {
            pArg1->bColossalFight = 0;
            sub_0000000140CC9980(pArg1, pArg2, 25);
            return true;
        }
        pLocal6->quantity = (unsigned char)nLocal9;
        if (sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[1], pLocal1->an1C4[1], nullptr, 0, 0, 0))
        {
            sub_0000000140E9DD50((Object_140E9DD50_1*)pArg1, pArg2, nLocal9);
            pArg1->bColossalFight = 0;
            return true;
        }
    }
    return false;
}

// 0x0000000140E9A6F0
static void sub_0000000140E9A6F0(Object_140E9A6F0* pArg1, UNIT* pArg2)
{
    void* pLocal1 = &pArg1->n1A668;
    int nLocal2 = UnitGetIdEx(pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp", 526);
    sub_0000000140CC7990(pLocal1, &nLocal2);
    sub_00000001409F45B0(pArg2, 1);
    sub_00000001409F4550(pArg2, 1);
}

// 0x0000000140E9A770
static int sub_0000000140E9A770(D2GameStrc* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3, int nArg4)
{
    Object_140E9A770* pLocal1 = (*(Object_140E9A770**)&pArg3->ptStats);
    if (!AiHasSkill(pArg2, pLocal1->an1C4[1]))
        return 0;
    D2SeedStrc* pLocal2 = UNITS_GetSeed(pArg2);
    int nLocal3 = pLocal1->anAE[2];
    int nLocal4 = sub_0000000140E9DC40((Object_140E9DC40_1*)pArg1, pArg2);
    D2SkillStrc* pLocal5 = (D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, pLocal1->an1C4[1], 0);
    pLocal5->quantity = 1;
    if (nLocal4 < nLocal3)
    {
        int nLocal6 = AIGENERAL_GetAiControlParam(pArg2, 1);
        if (nLocal6 == 0)
        {
            int nLocal7 = pLocal1->anB4[2];
            int nLocal8 = pLocal1->anBA[2];
            int nLocal9 = nArg4 + sub_000000014065B080(pLocal2, nLocal7, nLocal8);
            AIGENERAL_SetAiControlParam(pArg2, 1, nLocal9);
        }
        else if (nLocal6 <= nArg4)
        {
            AIGENERAL_SetAiControlParam(pArg2, 1, 0);
            int nLocal10 = UnitGetGameY(pArg2);
            int nLocal11 = UnitGetGameX(pArg2);
            ROOM* pLocal12 = UnitGetRoom(pArg2);
            int nLocal13 = sub_0000000140ADECE0(pArg1->gameVersion, 528);
            unsigned char nLocal14 = pArg1->gameVersion;
            if (sub_0000000140EB2C20(nLocal14, nLocal13, pLocal12, nLocal11, nLocal10, 0) && pLocal5 && sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[1], pLocal1->an1C4[1], nullptr, 0, 0, 0))
            {
                sub_0000000140E9DD50((Object_140E9DD50_1*)pArg1, pArg2, 1);
                return 1;
            }
        }
    }
    return 0;
}

// 0x0000000140E9AA50
static void sub_0000000140E9AA50(UNIT* pArg1, D2AiTickStrc* pArg2)
{
    D2MonStatsTxt* pLocal1 = pArg2->ptStats;
    int nLocal2 = ((short*)&pLocal1->nSkills)[5];
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt_in9AA50* ptSkill = (D2SkillsTxt_in9AA50*)SKILLS_GetSkillsTxtRecord(nLocal3, nLocal2);
#line 628 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
    D2_ASSERT(ptSkill);
    if (ptSkill && !StatsGetState(pArg1, ptSkill->nAuraState))
        D2GAME_AssignSkill(pArg1, 0, ((short*)&pLocal1->nSkills)[5], -1);
}

// 0x0000000140E9BE00
void* sub_0000000140E9BE00(Object_140E9BE00* pArg1, void* pArg2)
{
    pArg1->n08 = 1;
    void* pLocal1 = operator new(8, &pArg1->n00);
    void* pLocal2 = sub_0000000140E9BBF0(pArg2);
    sub_0000000140E9BF10(pLocal1, pLocal2);
    return pArg1;
}

// 0x0000000140E9BE90
void* sub_0000000140E9BE90(Object_140E9BE90* pArg1, unsigned char nArg2, short* pArg3)
{
    pArg1->n00 = *pArg3;
    pArg1->n04 = 0;
    return pArg1;
}

// 0x0000000140E9C6B0
unsigned char sub_0000000140E9C6B0(Object_140E9C6B0* pArg1, UNIT* pArg2)
{
    if (pArg1->n1A6E0)
    {
        sub_0000000140E96DC0((Object_140D81190*)pArg1);
        pArg1->n1A6E0 = 0;
        return 1;
    }
    if ((*(short*)&pArg2->dwClassId) == 745 && pArg1->n1A6D4 != 1)
        return 0;
    if ((*(short*)&pArg2->dwClassId) == 747 && pArg1->n1A6DC != 1)
        return 0;
    if ((*(short*)&pArg2->dwClassId) == 746 && pArg1->n1A6D8 != 1)
        return 0;
    return 1;
}

// 0x0000000140E9C780
unsigned char sub_0000000140E9C780(Object_140E9C780* pArg1)
{
    if (sub_0000000140E9CD80((Object_140E9CD80*)pArg1) > pArg1->f18)
    {
        ((void(*)(void*, void*))sub_0000000140E9CF50)(pArg1, (void*)(pArg1->n00 << 1));
        return 1;
    }
    return 0;
}

// 0x0000000140E9C7E0
void* sub_0000000140E9C7E0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1;
    sub_0000000140696490(pArg1, &nLocal1);
    Object_140E9C7E0* pLocal2 = (Object_140E9C7E0*)pArg2;
    Object_140E9C7E0_1* pLocal3 = (Object_140E9C7E0_1*)pLocal2->p00;
    while (pLocal3)
    {
        if (sub_0000000140696260(&nLocal1, pArg3, sub_0000000140E9BBE0(&pLocal3->n08)))
        {
            break;
        }
        pLocal2 = (Object_140E9C7E0*)pLocal3;
        pLocal3 = (Object_140E9C7E0_1*)pLocal2->p00;
    }
    return pLocal2;
}

// 0x0000000140E9C8A0
void* sub_0000000140E9C8A0(Object_140E9C8A0* pArg1, void* pArg2)
{
#line 1120 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\internal\\chained_hash_table.h"
    D2_ASSERT_TEXT(pArg1->p08, "m_buckets");
    return (void**)pArg1->p08 + (((long long)pArg2 & (long long)((char*)pArg1->p00 - 1)));
}

// 0x0000000140E9C930
void sub_0000000140E9C930(Object_140E9C930* pArg1)
{
    if (!pArg1->p08)
        ((void(*)(void*, void*))sub_0000000140E9CF50)(pArg1, pArg1->p00);
}

// 0x0000000140E9C970
void sub_0000000140E9C970(void* pArg1, void* pArg2)
{
    Object_140E9C970_1* pLocal1 = (Object_140E9C970_1*)FOG_GetAllocator();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 << 3), 16);
}

// 0x0000000140E9C9D0
void sub_0000000140E9C9D0(void* pArg1, void* pArg2)
{
    Object_140E9C9D0_1* pLocal1 = (Object_140E9C9D0_1*)FOG_GetAllocator();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 16), 16);
}

// 0x0000000140E9CA30
void sub_0000000140E9CA30(Object_140E9CA30* pArg1)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001403789F0(&nLocal2, sub_0000000140392000(pArg1, &nLocal1));
    if (pArg1->p08)
    {
        for (unsigned long long nLocal3 = 0; nLocal3 < pArg1->n00; ++nLocal3)
        {
            Object_140E9CA30_1* pLocal4 = pArg1->p08[nLocal3];
            while (pLocal4)
            {
                Object_140E9CA30_1* pLocal5 = pLocal4->p00;
                sub_0000000140396E20(&nLocal2, pLocal4);
                pLocal4 = pLocal5;
            }
            pArg1->p08[nLocal3] = nullptr;
        }
    }
    pArg1->p10 = nullptr;
}

// 0x0000000140E9CB30
bool sub_0000000140E9CB30(Object_140E9CB30* pArg1)
{
    return !pArg1->p08;
}

// 0x0000000140E9CB70
void* sub_0000000140E9CB70(Object_140E9CB70* pArg1, void* pArg2)
{
    sub_0000000140E9BDB0(pArg2, 0, (void**)pArg1->p08 + (pArg1->n00), (void**)pArg1->p08 + (pArg1->n00));
    return pArg2;
}

// 0x0000000140E9CBE0
void* sub_0000000140E9CBE0(Object_140E9CBE0* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg1->p08)
    {
        sub_0000000140E9BDB0(pArg2, nullptr, &pArg1->p08[pArg1->n00], &pArg1->p08[pArg1->n00]);
        return pArg2;
    }
    unsigned char nLocal1;
    sub_0000000140696600(pArg1, &nLocal1);
    void* pLocal2 = sub_0000000140E9C8A0((Object_140E9C8A0*)pArg1, sub_0000000140696230(&nLocal1, (short*)pArg3));
    void** pLocal3 = (void**)sub_0000000140E9C7E0(pArg1, pLocal2, pArg3);
    void* pLocal4 = *pLocal3;
    if (!pLocal4)
        pLocal2 = &pArg1->p08[pArg1->n00];
    sub_0000000140E9BDB0(pArg2, pLocal4, pLocal2, &pArg1->p08[pArg1->n00]);
    return pArg2;
}

// 0x0000000140E9CD80
float sub_0000000140E9CD80(Object_140E9CD80* pArg1)
{
    return (float)(unsigned long long)pArg1->p10 / (float)(unsigned long long)pArg1->p00;
}

// 0x0000000140E9CE00
void* sub_0000000140E9CE00(void* pArg1)
{
    return (void*)(long long)0x8000000000000000;
}

// 0x0000000140E9CE20
void sub_0000000140E9CE20(Object_140E9CE20* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (int*)sub_0000000140E9BB50(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014095B0F0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    void* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_0000000140E9BB20(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_0000000140E9BB20(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}

// 0x0000000140E9CF50
void sub_0000000140E9CF50(Object_140E9CF50_1* pArg1, unsigned long long nArg2)
{
#line 1021 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\internal\\chained_hash_table.h"
    BC_ASSERT_SAY((void*)nArg2 <= sub_0000000140E9CE00(pArg1), (&c0 = *(char*)(&nArg2), &c1 = *(char*)pArg1), "requested <= max_bucket_count()", "requested", void* pLocal1 = sub_0000000140E9CE00((&c1)); return sub_0000000140334FE0((D2AssertSite*)&site, (const unsigned long long&)(*(void*const*)(&c0)), (const unsigned long long&)(*(void*const*)(&pLocal1))););
    Object_140E9CF50 tLocal1;
    sub_0000000140696600(pArg1, &tLocal1.n01);
    sub_0000000140696470(pArg1, &tLocal1.n02);
    unsigned char nLocal2;
    sub_00000001403789D0(&tLocal1, sub_0000000140392000(pArg1, &nLocal2));
    unsigned long long nLocal3 = (unsigned long long)((float)(unsigned long long)pArg1->p10 / pArg1->f18);
    if ((float)nLocal3 * pArg1->f18 < (float)(unsigned long long)pArg1->p10)
    {
        ++nLocal3;
    }
    if (nLocal3 < nArg2)
    {
        nLocal3 = nArg2;
    }
    void* pLocal4 = (void*)8;
    while (pLocal4 < (void*)nLocal3)
    {
        pLocal4 = (void*)((long long)pLocal4 << 1);
    }
    if (pLocal4 == pArg1->p00 && pArg1->p08)
    {
        return;
    }
    Object_140E9CF50_2* pLocal5 = (Object_140E9CF50_2*)((void*(*)(void*, void*))sub_0000000140E9C970)(&tLocal1, pLocal4);
    unsigned long long nLocal6 = 0;
    for (; (void*)nLocal6 < pLocal4; ++nLocal6)
    {
        pLocal5->a00[nLocal6] = 0;
    }
    if (pArg1->p08)
    {
        unsigned long long nLocal7 = 0;
        for (; (void*)nLocal7 < pArg1->p00; ++nLocal7)
        {
            Object_140E9CF50_4* pLocal8 = (Object_140E9CF50_4*)pArg1->p08->a00[nLocal7];
            while (pLocal8)
            {
                void* pLocal9 = sub_0000000140E9BBE0(&pLocal8->n08);
                unsigned long long nLocal10 = (long long)sub_0000000140696230(&tLocal1.n01, (short*)pLocal9) & (long long)((char*)pLocal4 - 1);
                Object_140E9CF50_5* pLocal11 = (Object_140E9CF50_5*)pLocal8;
                Object_140E9CF50_6* pLocal12 = (Object_140E9CF50_6*)pLocal11->p00;
                if (false)
                {
                    while (pLocal12 && sub_0000000140696260(&tLocal1.n02, (Object_140696260*)pLocal9, (Object_140696260_1*)sub_0000000140E9BBE0(&pLocal12->n08)))
                    {
                        pLocal11 = (Object_140E9CF50_5*)pLocal12;
                        pLocal12 = (Object_140E9CF50_6*)pLocal11->p00;
                    }
                }
                pLocal11->p00 = (void*)pLocal5->a00[nLocal10];
                pLocal5->a00[nLocal10] = (long long)pLocal8;
                pLocal8 = (Object_140E9CF50_4*)pLocal12;
            }
        }
    }
    sub_0000000140396AB0(&tLocal1, pArg1->p08);
    pArg1->p00 = pLocal4;
    pArg1->p08 = (Object_140E9CF50_3*)pLocal5;
}

// 0x0000000140E9D400
void sub_0000000140E9D400(Object_140E9D400* pArg1)
{
    if (pArg1->n08 != 0 && 0 != 0)
        Object_140E9D400* pLocal1 = pArg1;
    pArg1->n08 = 0;
}

// 0x0000000140E9D440
int AICOLOSSAL_GetPercentAtLeastOne(int nValue, int nPercent)
{
#line 93 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
    return (((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nValue, nPercent, 100, __FILE__, __LINE__) > 1 ? ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nValue, nPercent, 100, __FILE__, __LINE__) : 1) < nValue ? (((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nValue, nPercent, 100, __FILE__, __LINE__) > 1 ? ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nValue, nPercent, 100, __FILE__, __LINE__) : 1) : nValue;
}

// 0x0000000140E9D560
int sub_0000000140E9D560(Object_140E9D560* pArg1)
{
    return ((int(*)(void*))sub_00000001403D26B0)((void*)(3 - (long long)sub_000000014068C050(&pArg1->n1A640)));
}

// 0x0000000140E9D5B0
int sub_0000000140E9D5B0(void* pArg1, UNIT* pArg2)
{
    int nLocal1 = sub_0000000140E9D560((Object_140E9D560*)pArg1);
    int nLocal2 = sub_0000000140E9D950(pArg2);
    int nLocal3 = StatsGetCurrentStat(pArg2, 210, 0);
    return *(int*)sub_00000001403BE2E0(sub_00000001403BE2E0(&nLocal1, &nLocal2), &nLocal3);
}

// 0x0000000140E9D630
int sub_0000000140E9D630(D2GameStrc* pArg1, UNIT* pArg2, D2MonStatsTxt* pArg3, unsigned long long nArg4)
{
    int nLocal4 = (short)((unsigned short*)&pArg3->nSkills)[nArg4];
    unsigned char nLocal5 = ((Object_140E9D630_1*)((char*)pArg3 + nArg4))->n1D4;
    if (!AiHasSkill(pArg2, nLocal4))
    {
        return 0;
    }
    unsigned int nLocal6 = sub_0000000140E9D560((Object_140E9D560*)pArg1);
    if (nLocal6 > 0)
    {
        Object_140E9D630_2 tLocal7;
        GAME_ProcessColossalAI(&tLocal7, (Object_140E9DA30_2*)pArg1, pArg2);
        if (!sub_0000000140E9C110(&tLocal7))
        {
            int nLocal1 = 0;
            sub_0000000140E9BF40(&tLocal7);
            return nLocal1;
        }
        Object_140E9D630_3* pLocal8 = (Object_140E9D630_3*)sub_0000000140E9CD60(sub_0000000140E9C160(&tLocal7));
        if (!pLocal8->n00)
        {
            if (sub_0000000140CC7D20(pArg1, pArg2, nLocal5, nLocal4, 0, 0, 0, 0))
            {
                pLocal8->n00 = 1;
                int nLocal2 = 1;
                sub_0000000140E9BF40(&tLocal7);
                return nLocal2;
            }
        }
        else
        {
            if (nLocal6 > 1 && pLocal8->n00 == 1 && sub_0000000140CC7D20(pArg1, pArg2, nLocal5, nLocal4, 0, 0, 0, 0))
            {
                pLocal8->n00 = 2;
                int nLocal3 = 1;
                sub_0000000140E9BF40(&tLocal7);
                return nLocal3;
            }
        }
        sub_0000000140E9BF40(&tLocal7);
    }
    return 0;
}

// 0x0000000140E9D8C0
void* sub_0000000140E9D8C0(Object_140385240* pArg1, void* pArg2, UNIT* pArg3)
{
    short nLocal1 = (*(short*)&pArg3->dwClassId);
    int nLocal2 = nLocal1 - 745;
    if (nLocal2 >= 0 && nLocal2 <= 3)
    {
        Temp_140446210(pArg1, &nLocal2);
        return pArg1;
    }
    sub_0000000140385240(pArg1, g_0000000145D73F13);
    return pArg1;
}

// 0x0000000140E9D950
int sub_0000000140E9D950(UNIT* pArg1)
{
    Object_140E9D950* pLocal1 = *(*(Object_140E9D950***)&pArg1->uTypeData);
    int nLocal2 = StatsGetCurrentMaxHP(pArg1);
    int nLocal3 = StatsGetCurrentStat(pArg1, 6, 0);
    int nLocal4 = AICOLOSSAL_GetPercentAtLeastOne(nLocal2, pLocal1->anB4[0]);
    if (nLocal3 <= nLocal4)
    {
        int nLocal5;
        if (nLocal3 <= (nLocal5 = AICOLOSSAL_GetPercentAtLeastOne(nLocal2, pLocal1->anB4[1])))
            return 2;
        else
            return 1;
    }
    return 0;
}

// 0x0000000140E9DA30
void* GAME_ProcessColossalAI(void* pArg1, Object_140E9DA30_2* pArg2, void* pArg3)
{
    Object_140E9DA30 tLocal1;
    sub_0000000140E9D8C0((Object_140385240*)(&tLocal1), pArg2, (UNIT*)pArg3);
#line 319 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
    D2_ASSERT_TEXT(sub_00000001406A37A0(&tLocal1), "candidateIndexOpt");
    if (sub_00000001406A37A0(&tLocal1))
    {
        Object_140E9DA30_1* pLocal2 = (Object_140E9DA30_1*)sub_00000001406A3800(&tLocal1);
#line 324 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
        D2_ASSERT_TEXT((void*)(long long)pLocal2->n00 < sub_0000000140E9BD00(pArg2->a1A658), "candidateIndex < blz::size(ptGame->colossalData.monsterHealedOnEscalationState)");
        if ((void*)(long long)pLocal2->n00 >= sub_0000000140E9BD00(pArg2->a1A658))
        {
            sub_0000000140E9BE70(pArg1, g_0000000145D73F13);
            sub_0000000140446210(&tLocal1);
            return pArg1;
        }
        void* pLocal3;
        sub_0000000140E9BE00((Object_140E9BE00*)pArg1, sub_0000000140E9BC00(&pLocal3, &pArg2->a1A658[pLocal2->n00]));
        sub_0000000140446210(&tLocal1);
        return pArg1;
    }
    sub_0000000140E9BE70(pArg1, g_0000000145D73F13);
    sub_0000000140446210(&tLocal1);
    return pArg1;
}

// 0x0000000140E9DC40
int sub_0000000140E9DC40(Object_140E9DC40_1* pArg1, UNIT* pArg2)
{
    short nLocal1 = (*(short*)&pArg2->dwClassId);
    void* pLocal2 = &pArg1->n1A688;
    Object_140E9DC40_2 tLocal3;
    sub_0000000140E9CBE0((Object_140E9CBE0*)pLocal2, &tLocal3, &nLocal1);
    Object_140E9DC40_3 tLocal4;
    return sub_0000000140E9BF60(&tLocal3, sub_0000000140E9CB70((Object_140E9CB70*)pLocal2, &tLocal4)) ? ((Object_140E9DC40_4*)sub_0000000140E9C130(&tLocal3))->n04 : 0;
}

// 0x0000000140E9DCF0
bool sub_0000000140E9DCF0(UNIT* pArg1, int nArg2)
{
    return StatsGetCurrentStat(pArg1, 210, 0) >= nArg2;
}

// 0x0000000140E9DD50
void sub_0000000140E9DD50(Object_140E9DD50_1* pArg1, UNIT* pArg2, int nArg3)
{
    if (nArg3 <= 0)
        return;
    short nLocal1 = (*(short*)&pArg2->dwClassId);
    void* pLocal2 = &pArg1->n1A688;
    int* pLocal3 = (int*)sub_0000000140E9BFB0(pLocal2, &nLocal1);
    *pLocal3 += nArg3;
}

// 0x0000000140E9DDD0
void sub_0000000140E9DDD0(void* pArg1, UNIT* pArg2)
{
    STATLIST_SetUnitStat(pArg2, 210, 0, 0);
}

// 0x0000000140E9DE10
void sub_0000000140E9DE10(Object_140E9D560* pArg1, UNIT* pArg2)
{
    if (((Object_140E9D560_in9DE10*)pArg1)->n1A6D0 >= 0)
    {
        STATLIST_SetUnitStat(pArg2, 210, ((Object_140E9D560_in9DE10*)pArg1)->n1A6D0, 0);
        return;
    }
    int nLocal1 = sub_0000000140E9D5B0(((Object_140E9D560_in9DE10*)pArg1), pArg2);
    STATLIST_SetUnitStat(pArg2, 210, nLocal1, 0);
    sub_0000000140E99FB0((Object_140E99FB0_1*)((Object_140E9D560_in9DE10*)pArg1), pArg2);
    int nLocal2 = sub_0000000140E9D560((Object_140E9D560*)((Object_140E9D560_in9DE10*)pArg1));
    STATLIST_SetUnitStat(pArg2, 211, nLocal2, 0);
}

