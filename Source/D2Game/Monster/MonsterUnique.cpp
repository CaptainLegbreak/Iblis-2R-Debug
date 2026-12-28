// Source/D2Game/Monster/MonsterUnique.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 148 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Game/Damage.h"
#include "intrin.h"
#include "Fog/NarrowCast.h"
#include "D2Game/MonsterPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_0000000140CB94C0((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_ASSERT_FORMAT(expr, report, format, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #format, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return report(&site, format, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct Array_140CBB9F0;
struct Array_140CBBA50;
struct D2AiControlStrc;
struct D2AssertSite;
struct D2CoordStrc;
struct D2DifficultyLevelsTxt;
struct D2DynamicPathStrc;
struct D2GameStrc_inA8C80;
struct D2GameStrc_inA9870;
struct D2GameStrc_inA9FA0;
struct D2GameStrc_inAB7C0;
struct D2GameStrc_inABB80;
struct D2GameStrc_inAD540;
struct D2GameStrc_inAE8F0;
struct D2GameStrc_inAECA0;
struct D2GameStrc_inAF070;
struct D2GameStrc_inAF460;
struct D2GameStrc_inAF850;
struct D2GameStrc_inAFFC0;
struct D2GameStrc_inB0A60;
struct D2GameStrc_inB1AE0;
struct D2GameStrc_inB2BB0;
struct D2GameStrc_inB2D50;
struct D2GameStrc_inB3230;
struct D2GameStrc_inB3760;
struct D2GameStrc_inB3B30;
struct D2MissilesTxt;
struct D2MonLvlTxt;
struct D2MonStatsTxt;
struct D2MonUModTxt;
struct D2MonsterInitStrc;
struct D2MonsterLevelOverrideStrc;
struct D2MonsterModeEvent;
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct D2RegionMonsterStrc;
struct D2SkillsTxt_inB0460;
struct D2SkillsTxt_inB0850;
struct D2SkillsTxt_inB0EA0;
struct D2SpawnClassStrc;
struct D2StatListExStrc;
struct D2StatListStrc;
struct D2SuperUniqueTreasureStrc;
struct D2SuperUniquesTxt;
struct D2TreasureClassesStrc;
struct D2UModCallbacksStrc;
struct D2UModPickStrc;
struct D2UModWeightStrc;
struct D2UModWeightsStrc;
struct D2UModWeightsStrc_inA8180;
struct D2UModWeightsStrc_inA8C80;
struct D2UModWeightsStrc_inA9870;
struct D2UnitStrc;
struct Element_140CBB9F0;
struct Element_140CBBA50;
struct Game;
struct GameCreateInfo;
struct GameCreateInfo_inA9FA0;
struct Local;
struct MissileParams;
struct MonsterData;
struct Object_14057F5D0_inB1470;
struct Object_14057F5D0_inB1D60;
struct Object_1409D5AE0;
struct Object_1409E9060;
struct Object_1409E9090;
struct Object_140A04F50;
struct Object_140A36750_1;
struct Object_140A3EBC0;
struct Object_140ADBD30;
struct Object_140C16DB0;
struct Object_140C16F40;
struct Object_140C18400_1;
struct Object_140CA8E80;
struct Object_140CA91B0;
struct Object_140CA96B0;
struct Object_140CA9790;
struct Object_140CA97F0;
struct Object_140CAA350;
struct Object_140CAA4F0;
struct Object_140CAA5B0;
struct Object_140CAA5B0_2;
struct Object_140CAA690;
struct Object_140CAA690_1;
struct Object_140CAA860;
struct Object_140CAA930;
struct Object_140CAAA80;
struct Object_140CAAA80_1;
struct Object_140CAAA80_3;
struct Object_140CAAA80_4;
struct Object_140CAAA80_5;
struct Object_140CAAA80_6;
struct Object_140CAAA80_7;
struct Object_140CAAA80_8;
struct Object_140CAAA80_9;
struct Object_140CAAFF0;
struct Object_140CAB0B0;
struct Object_140CAB140;
struct Object_140CAB180;
struct Object_140CAB210;
struct Object_140CAB2E0;
struct Object_140CAB3E0;
struct Object_140CAB5A0;
struct Object_140CAB6B0_1;
struct Object_140CABFA0;
struct Object_140CABFA0_1;
struct Object_140CABFA0_4;
struct Object_140CABFA0_5;
struct Object_140CABFA0_6;
struct Object_140CAC3E0;
struct Object_140CAC3E0_1;
struct Object_140CAC3E0_2;
struct Object_140CAC5F0;
struct Object_140CACAE0;
struct Object_140CACED0;
struct Object_140CACED0_1;
struct Object_140CAD1F0;
struct Object_140CAD1F0_1;
struct Object_140CAD1F0_2;
struct Object_140CAD1F0_3;
struct Object_140CADA60;
struct Object_140CADA60_1;
struct Object_140CADA60_3;
struct Object_140CADA60_4;
struct Object_140CADE50;
struct Object_140CADE90;
struct Object_140CADE90_1;
struct Object_140CADE90_2;
struct Object_140CADE90_3;
struct Object_140CADE90_4;
struct Object_140CAE2A0;
struct Object_140CAE2A0_1;
struct Object_140CAE520;
struct Object_140CAE520_1;
struct Object_140CAE520_3;
struct Object_140CAE520_4;
struct Object_140CAE790;
struct Object_140CAFD50;
struct Object_140CAFD50_1;
struct Object_140CAFD50_2;
struct Object_140CAFE50;
struct Object_140CAFE50_1;
struct Object_140CAFE50_2;
struct Object_140CB0460_1;
struct Object_140CB1900;
struct Object_140CB1990;
struct Object_140CB1990_1;
struct Object_140CB1990_2;
struct Object_140CB1F10;
struct Object_140CB23E0;
struct Object_140CB3100_1;
struct Object_140CB4550;
struct Object_140CB4550_1;
struct Object_140CB47C0;
struct Object_140CB48E0;
struct Object_140CB48E0_1;
struct Object_140CB4970;
struct Object_140CB4970_inB49B0;
struct Object_140CB49B0;
struct Object_140CB4E70;
struct Object_140CB4E70_2;
struct Object_140CB5000;
struct Object_140CB5000_1;
struct Object_140CB5190;
struct Object_140CB5190_2;
struct Object_140CB53C0;
struct Object_140CB8EE0;
struct Object_140CB8EE0_1;
struct Object_140CB90A0_Arg2;
struct Object_140CBA220;
struct Object_140CBA2F0;
struct Object_140CBA8C0;
struct Object_140CBA8C0_1;
struct Object_140CBA8C0_2;
struct Object_140CBAEF0;
struct Object_140CBAFE0;
struct Object_140CBAFE0_1;
struct Object_140CBAFE0_2;
struct Object_140CBAFE0_3;
struct Object_140CBB050;
struct Object_140CBB100;
struct Object_140CBB100_1;
struct Object_140CBB100_2;
struct Object_140CBB670;
struct Object_140CBB670_1;
struct Object_140CBBAB0;
struct Object_140CBBAB0_1;
struct Object_140CBBC30;
struct Object_140CBBC30_1;
struct Object_140CBBC30_inB4E70;
struct Object_140CBBC30_inB5000;
struct Object_140CBBC30_inB5190;
struct Object_140CBC330;
struct Object_140CBC330_1;
struct Object_140CBC330_2;
struct Object_140CBC490;
struct Object_140CBCE60;
struct Object_140CBDAA0;
struct Object_140CBF120;
struct Object_140CBF120_1;
struct Object_140CBF120_2;
struct Object_140CBF120_3;
struct Object_140CBF120_4;
struct Object_140CBF120_5;
struct Object_140CBF120_6;
struct Object_140D8CB70;
struct Object_1419D9380;
struct Record_1400C5F30;
struct UNIQUEMOD_NONE;
struct Unit;
struct VerifySiteMessage;

enum class D2DataSet : unsigned char
{
    Classic = 1
};
enum class Byte : unsigned char {};
enum
{
    UNIQUE_MAX_MODS = 9,
    UNIQUEMOD_NONE = 0,
    NUM_UNIQUEMODS = 45,
};

typedef void (*Fn_140CA91B0)(void*, int, int);
typedef void (*Fn_140CA9D20)(void*, int, int);
typedef void (*Fn_140CAFCF0)(void*, int, int);
typedef void (*Fn_140CAFD50)(void*, int, int);
typedef void (*Fn_140CAFE50)(void*, int, int);
typedef void (*Fn_140CBA930)(void*, int, bool);
typedef void (*UModCallback)(D2GameStrc*, UNIT*, int, int);
typedef void (*UModFunction)(UNIT*, int, int);
struct Array_140CBB9F0
{
    Element_140CBB9F0& operator[](unsigned long long);   // 0x0000000140CBB9F0
    void* _unk0x00[1];
};
struct Array_140CBBA50
{
    Element_140CBBA50& operator[](unsigned long long);   // 0x0000000140CBBA50
    void* _unk0x00[1];
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2DifficultyLevelsTxt
{
    char _unk0x00[0x60];
    int nCorpseExplosion;                   // 0x60
    int n64;                                // 0x64
};
struct D2GameStrc_inA8C80
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_inA9870
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_inA9FA0
{
    char _unk0x000[0x104];
    unsigned char bDifficultyLevel;         // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_inAB7C0
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_inABB80
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_inAD540
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_inAE8F0
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_inAECA0
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_inAF070
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_inAF460
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_inAF850
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_inAFFC0
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_inB0A60
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_inB1AE0
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_inB2BB0
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                        // 0x170
};
struct D2GameStrc_inB2D50
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                        // 0x170
};
struct D2GameStrc_inB3230
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_inB3760
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_inB3B30
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2MissilesTxt
{
    char _unk0x00[0x24];
    unsigned char an24[4];                  // 0x24
};
struct D2MonLvlTxt
{
    char _unk0x00[0x48];
    int anDamage[2][3];                     // 0x48
};
struct D2TreasureClassesStrc
{
    unsigned short awTreasure[8];           // 0x00
};
struct D2MonStatsTxt
{
    char _unk0x00[0x3C];
    unsigned char anFlags[4];               // 0x3C
    char _unk0x40[0x10];
    short wMonStatsEx;                      // 0x50
    char _unk0x52[0x8];
    short awSpawn[2];                       // 0x5A
    char _unk0x5E[0x6];
    unsigned char nRarity;                  // 0x64
    char _unk0x65[0x22];
    unsigned char nAlign;                   // 0x87
    char _unk0x88[0x2];
    unsigned char anAIDelay[3];             // 0x8A
    char _unk0x8D[0x3];
    short awDelay[3];                       // 0x90
    char _unk0x96[0x6];
    short anAiParams3[3];                   // 0x9C
    short awRange[3];                       // 0xA2
    char _unk0xA8[0x12];
    short awChance[3];                      // 0xBA
    D2TreasureClassesStrc atTreasure[3];    // 0xC0
    unsigned char nTreasureQuest;           // 0xF0
    unsigned char nTreasureQuestStep;       // 0xF1
    char _unk0xF2[0x3];
    unsigned char anBlock[3];               // 0xF5
    char _unk0xF8[0x4];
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
    char _unk0x1BA[0xA];
    short awSkill[8];                       // 0x1C4
    unsigned char anSkillMode[8];           // 0x1D4
    char _unk0x1DC[0x10];
    char anSkillLevel[8];                   // 0x1EC
    int nRegenRate;                         // 0x1F4
};
struct D2MonUModTxt
{
    char _unk0x00[0x8];
    unsigned char bChampion;                // 0x08
    char _unk0x09[0x5];
    short awChampionPick[3];                // 0x0E
    short awUniquePick[3];                  // 0x14
    char _unk0x1A[0x6];
};
struct D2MonsterInitStrc
{
    int nMinimumLife;                       // 0x00
    int nMaximumLife;                       // 0x04
    int n08;                                // 0x08
    int nAttackRating;                      // 0x0C
    int n10;                                // 0x10
    int nMinimumDamage;                     // 0x14
    int nMaximumDamage;                     // 0x18
    int nMinimumDamage2;                    // 0x1C
    int nMaximumDamage2;                    // 0x20
    int nMinimumDamage3;                    // 0x24
    int nMaximumDamage3;                    // 0x28
    int nMinimumElement;                    // 0x2C
    int nMaximumElement;                    // 0x30
    int nElementLength;                     // 0x34
};
struct D2MonsterLevelOverrideStrc
{
    char _unk0x00[0x18];
    int nLevels;                            // 0x18
    void* ap20[3];                          // 0x20

    D2MonsterLevelOverrideStrc();   // 0x0000000140A04F50
};
struct D2MonsterModeEvent
{
    void* _unk0x00[2];
    UNIT* pOwner;                           // 0x10
    void* _unk0x18[3];
};
struct D2RegionMonsterStrc
{
    short wClassId;                         // 0x00
    unsigned char nRarity;                  // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x30];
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
    D2RegionMonsterStrc atMonsters[13];     // 0x14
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
    char _unk0x2E4[0x4];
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
    char _unk0x9EC[0x4];
};
struct D2SkillsTxt_inB0460
{
    char _unk0x00[0x68];
    short awSrvMissile[3];                  // 0x68
    char _unk0x6E[0x6];
    short anAuraStats[1];                   // 0x74
    char _unk0x76[0xA];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int adwAuraStatCalc[1];                 // 0x88
    char _unk0x8C[0x16];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0xEC];
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x6C];
    short wReqLevel;                        // 0x214
};
struct D2SkillsTxt_inB0850
{
    char _unk0x00[0x68];
    short awSrvMissile[3];                  // 0x68
    char _unk0x6E[0x6];
    short anAuraStats[1];                   // 0x74
    char _unk0x76[0xA];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int adwAuraStatCalc[1];                 // 0x88
    char _unk0x8C[0x16];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0xEC];
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x6C];
    short wReqLevel;                        // 0x214
};
struct D2SkillsTxt_inB0EA0
{
    char _unk0x00[0x68];
    short awSrvMissile[3];                  // 0x68
    char _unk0x6E[0x6];
    short anAuraStats[1];                   // 0x74
    char _unk0x76[0xA];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int adwAuraStatCalc[1];                 // 0x88
    char _unk0x8C[0x16];
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0xEC];
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x6C];
    short wReqLevel;                        // 0x214
};
struct D2SpawnClassStrc
{
    int nKind;                              // 0x00
    char _unk0x04[0x4];
    int nClassId;                           // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct D2SuperUniqueTreasureStrc
{
    unsigned short awTreasure[2];           // 0x00
};
struct D2SuperUniquesTxt
{
    char _unk0x00[0x8];
    int nClassId;                           // 0x08
    char _unk0x0C[0x4];
    int anUMods[3];                         // 0x10
    char _unk0x1C[0x4];
    int nMinGroup;                          // 0x20
    int nMaxGroup;                          // 0x24
    unsigned char bAutoPosition;            // 0x28
    unsigned char bStacks;                  // 0x29
    char _unk0x2A[0x4];
    D2SuperUniqueTreasureStrc atTreasure[3];// 0x2E
};
struct D2UModCallbacksStrc
{
    UModCallback apfnCallbacks[6];          // 0x00
};
struct D2UModPickStrc
{
    int nMod;                               // 0x00
    int nWeight;                            // 0x04
};
struct D2UModWeightStrc
{
    int nMod;                               // 0x00
    int nWeight;                            // 0x04
};
struct D2UModWeightsStrc
{
    struct Iterator
    {
        void* p00;                          // 0x00
        void* p08;                          // 0x08
        void* p10;                          // 0x10

        D2UModWeightStrc* operator->();   // 0x0000000140CBC040
        bool operator!=(const Iterator& tOther) const;   // 0x0000000140CBB9A0
    };
    Iterator end();   // 0x0000000140CBED60
    Iterator find(const int& nMod);   // 0x0000000140CBEDF0
};
struct D2UModWeightsStrc_inA8180
{
    void* ap00[4];                          // 0x00

    D2UModWeightsStrc_inA8180();   // 0x0000000140CBB780
    ~D2UModWeightsStrc_inA8180();   // 0x0000000140CBB980
};
struct D2UModWeightsStrc_inA8C80
{
    void* ap00[4];                          // 0x00

    D2UModWeightsStrc_inA8C80();   // 0x0000000140CBB780
    D2UModWeightsStrc_inA8C80(const D2UModWeightsStrc_inA8C80& tOther);   // 0x0000000140CBB730
    ~D2UModWeightsStrc_inA8C80();   // 0x0000000140CBB980
};
struct D2UModWeightsStrc_inA9870
{
    void* ap00[4];                          // 0x00

    D2UModWeightsStrc_inA9870();   // 0x0000000140CBB780
    D2UModWeightsStrc_inA9870(const D2UModWeightsStrc_inA9870& tOther);   // 0x0000000140CBB730
    ~D2UModWeightsStrc_inA9870();   // 0x0000000140CBB980
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};
struct GameCreateInfo
{
    unsigned char bDifficultyLevel = 0;     // 0x00
    GameVersion bVersion = GameVersion::Invalid;   // 0x01
    int bExpansion = 0;                     // 0x04
    GameType eGameType = GameType::Local;   // 0x08
};
struct GameCreateInfo_inA9FA0
{
    unsigned char bDifficultyLevel = 0;     // 0x00
    GameVersion bVersion = GameVersion::Original;   // 0x01
    int bExpansion = 0;                     // 0x04
    GameType eGameType = GameType::Local;   // 0x08
};
struct Object_14057F5D0_inB1470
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
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
};
struct Object_14057F5D0_inB1D60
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
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
};
struct Object_140A3EBC0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x8];
};
struct Object_140C16DB0
{
    void* _unk0x00[6];
};
struct Object_140CA8E80
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_140CA91B0
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_140CA96B0
{
    char _unk0x00[0x1A];
    unsigned short n1A;                     // 0x1A
    char _unk0x1C[0x4];
    unsigned char an20[1];                  // 0x20
};
struct Object_140CA9790
{
    char _unk0x00[0x20];
    unsigned char a20[1];
};
struct Object_140CA97F0
{
    char _unk0x00[0x20];
    unsigned char a20[1];
};
struct Object_140CAA350
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_140CAA4F0
{
    char _unk0x00[0x14DA0];
    unsigned int n14DA0;                    // 0x14DA0
};
struct Object_140CAA5B0
{
    char _unk0x00[0x14DA0];
    unsigned int n14DA0;                    // 0x14DA0
};
#pragma pack(push, 1)
struct Object_140CAA5B0_2
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x1];
    int n03;                                // 0x03
    char _unk0x07[0x1B];
};
#pragma pack(pop)
struct Object_140CAA690
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_140CAA690_1
{
    char _unk0x00[0xB];
    unsigned char n0B;                      // 0x0B
};
struct Object_140CAA860
{
    char _unk0x00[0x14DA0];
    unsigned int n14DA0;                    // 0x14DA0
};
struct Object_140CAA930
{
    char _unk0x00[0x14DA0];
    unsigned int n14DA0;                    // 0x14DA0
};
struct Object_140CAAA80_1
{
    long long _unk0x00[1];
};
struct Object_140CAAA80
{
    char _unk0x00[0x104];
    unsigned char n104;                 // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                 // 0x106
    char _unk0x107[0xD1];
    Object_140CAAA80_1 a1D8[13439];
    char _unk0x1A5D0[0x4];
    int n1A5D4;                         // 0x1A5D4
};
struct Object_140CAAA80_3
{
    int n00;                            // 0x00
};
struct Object_140CAAA80_4
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_140CAAA80_5
{
    void* p00;                          // 0x00
};
struct Object_140CAAA80_6
{
    void* _unk0x00[4];
};
struct Object_140CAAA80_7
{
    void* _unk0x00[4];
};
struct Object_140CAAA80_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x6F];
    int n88;                            // 0x88
    int n8C;                            // 0x8C
};
#pragma pack(push, 1)
struct Object_140CAAA80_9
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x1];
    int n03;                            // 0x03
    char _unk0x07[0x1B];
};
#pragma pack(pop)
struct Object_140CAAFF0
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x18];
};
struct Object_140CAB0B0
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};
struct Object_140CAB140
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};
struct Object_140CAB180
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};
struct Object_140CAB210
{
    char _unk0x00[0x20];
    unsigned char an20[1];                  // 0x20
};
struct Object_140CAB2E0
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                     // 0x1D8
};
struct Object_140CAB3E0
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
    unsigned char n06;                      // 0x06
    char _unk0x07[0x2];
    unsigned char n09;                      // 0x09
    short an0A[1];                          // 0x0A
};
struct Object_140CAB5A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140CAB6B0_1
{
    char _unk0x00[0xC];
};
struct Object_140CABFA0
{
    int _unk0x00[3];
};
struct Object_140CABFA0_1
{
    long long _unk0x00[3];
};
struct Object_140CABFA0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140CABFA0_5
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140CABFA0_6
{
    unsigned char n00;                  // 0x00
};
struct Object_140CAC3E0
{
    unsigned char n00;                  // 0x00
};
struct Object_140CAC3E0_1
{
    char _unk0x00[0x7];
    unsigned char n07;                  // 0x07
};
struct Object_140CAC3E0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140CAC5F0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140CACAE0
{
    char _unk0x00[0x5A];
    short an5A[1];                          // 0x5A
};
struct Object_140CACED0
{
    int _unk0x00[3];
};
struct Object_140CACED0_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
};
struct Object_140CAD1F0
{
    int _unk0x00[3];
};
struct Object_140CAD1F0_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
};
struct Object_140CAD1F0_2
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_140CAD1F0_3
{
    char _unk0x00[0x68];
    short n68;                          // 0x68
};
struct Object_140CADA60
{
    Object_140CADA60() = default; Object_140CADA60(int);
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    int _unk0x08;
};
struct Object_140CADA60_1
{
    void* _unk0x00[3];
};
struct Object_140CADA60_3
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140CADA60_4
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_140CADE50
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_140CADE90
{
    long long _unk0x00[2];
};
struct Object_140CADE90_1
{
    long long _unk0x00[3];
};
struct Object_140CADE90_2
{
    void* _unk0x00[2];
    int _unk0x10;
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    int _unk0x28;
    unsigned short n2C;                 // 0x2C
    unsigned short _unk0x2E;
};
struct Object_140CADE90_3
{
    int n00;                            // 0x00
};
struct Object_140CADE90_4
{
    long long _unk0x00[2];
};
struct Object_140CAE2A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140CAE2A0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140CAE520
{
    Object_140CAE520() = default; Object_140CAE520(int);
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    int _unk0x08;
};
struct Object_140CAE520_1
{
    void* _unk0x00[3];
};
struct Object_140CAE520_3
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140CAE520_4
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_140CAE790
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
};
struct Object_140CAFD50
{
    void* _unk0x00[3];
};
struct Object_140CAFD50_1
{
    void* _unk0x00[5];
};
struct Object_140CAFD50_2
{
    void* _unk0x00[3];
};
struct Object_140CAFE50
{
    void* _unk0x00[3];
};
struct Object_140CAFE50_1
{
    void* _unk0x00[6];
};
struct Object_140CAFE50_2
{
    void* _unk0x00[3];
};
struct Object_140CB0460_1
{
    UNIT* p00;                          // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* p28;                              // 0x28
    void* _unk0x30[1];
};
struct Object_140CB1900
{
    void* _unk0x00[6];
};
struct Object_140CB1990
{
    void* _unk0x00[3];
};
struct Object_140CB1990_1
{
    void* _unk0x00[5];
};
struct Object_140CB1990_2
{
    void* _unk0x00[3];
};
struct Object_140CB1F10
{
    int _unk0x00[3];
};
struct Object_140CB23E0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0xC];
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x4];
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x28];
    int aA0[1];
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int aB0[1];
    int nB4;                            // 0xB4
    int nB8;                            // 0xB8
    int nBC;                            // 0xBC
};
struct Object_140CB3100_1
{
    void* _unk0x00[7];
};
struct Object_140CB4550
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_140CB4550_1
{
    char _unk0x00[0xC];
};
struct Object_140CB47C0
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x14];
};
struct Object_140CB48E0
{
    void* _unk0x00[2];
};
struct Object_140CB48E0_1
{
    void* _unk0x00[6];
};
struct Object_140CB4970
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct Object_140CB4970_inB49B0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x7];
    int n0C;                                // 0x0C
};
struct Object_140CB49B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140CB4E70
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140CB4E70_2
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_140CB5000
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};
struct Object_140CB5000_1
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_140CB5190
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};
struct Object_140CB5190_2
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_140CB53C0
{
    int n00;                            // 0x00
};
struct Object_140CB8EE0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140CB8EE0_1
{
    void* p00;                          // 0x00
};
struct Object_140CB90A0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_140CBA220
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_140CBA2F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_140CBA8C0
{
    void* p00;                          // 0x00
};
struct Object_140CBA8C0_1
{
    void* p00;                          // 0x00
};
struct Object_140CBA8C0_2
{
    void* p00;                          // 0x00
};
struct Object_140CBAEF0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140CBAFE0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140CBAFE0_1
{
    void* p00;                          // 0x00
};
struct Object_140CBAFE0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_140CBAFE0_3
{
    int _unk0x00[3];
};
struct Object_140CBB050
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140CBB100
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140CBB100_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140CBB100_2
{
    int _unk0x00[3];
};
struct Object_140CBB670
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140CBB670_1
{
    void* p00;                          // 0x00
};
struct Object_140CBBAB0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_140CBBAB0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140CBBC30
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_140CBBC30_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140CBBC30_inB4E70
{
    void* _unk0x00[5];
};
struct Object_140CBBC30_inB5000
{
    void* _unk0x00[5];
};
struct Object_140CBBC30_inB5190
{
    void* _unk0x00[4];
};
struct Object_140CBC330
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_140CBC330_1
{
    Object_140CBC330_2* p00;            // 0x00
    Object_140CBC330* p08;              // 0x08
};
struct Object_140CBC330_2
{
    int n00;                            // 0x00
};
struct Object_140CBC490
{
    void* p00;                          // 0x00
};
struct Object_140CBCE60
{
    void** p00;                             // 0x00
    int* p08;                               // 0x08
};
struct Object_140CBDAA0
{
    char _unk0x00[0x1448];
    unsigned char n1448;                    // 0x1448
};
struct Object_140CBF120
{
    void* p00;                          // 0x00
    Object_140CBF120_2* p08;            // 0x08
    void* p10;                          // 0x10
    float f18;                          // 0x18
};
struct Object_140CBF120_1
{
    long long a00[1];
};
struct Object_140CBF120_2
{
    long long a00[1];
};
struct Object_140CBF120_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140CBF120_4
{
    void* p00;                          // 0x00
};
struct Object_140CBF120_5
{
    void* p00;                          // 0x00
};
struct Object_140CBF120_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};
struct VerifySiteMessage
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};

extern int gbAllowSuperUniqueAgain;   // 0x0000000149E9FCDC
extern int g_0000000145D2DE78[];   // 0x0000000145D2DE78
extern Fn_140CA91B0 gapfnAuraEnchanted[];   // 0x00000001499CFDD0
// iblis: differs this file reads it as another type
extern int g_0000000149EAA2E8;   // 0x0000000149EAA2E8
extern int g_0000000149EAA2EC;   // 0x0000000149EAA2EC
extern Array_140CBBA50 g_0000000145D2E250[];   // 0x0000000145D2E250
extern Array_140CBB9F0 g_0000000145D2E300[];   // 0x0000000145D2E300
extern char g_0000000145D2DCF3[];   // 0x0000000145D2DCF3
extern int g_0000000145D2F4B0[];   // 0x0000000145D2F4B0
extern int g_0000000145D2F4C8[];   // 0x0000000145D2F4C8
extern int g_0000000145D2F4E0[];   // 0x0000000145D2F4E0
extern int g_0000000145D2F4F8[];   // 0x0000000145D2F4F8
extern Object_140CB1F10 g_0000000145D2F510[];   // 0x0000000145D2F510
extern D2UModCallbacksStrc gaUModCallbacks[];   // 0x00000001499D0080
extern char g_0000000145D2DCF4[];   // 0x0000000145D2DCF4
extern char g_00000001499CF9C8[];   // 0x00000001499CF9C8
extern char g_00000001499D0AA0[];   // 0x00000001499D0AA0
extern char g_00000001499D0AE0[];   // 0x00000001499D0AE0
extern unsigned int gdwBitMasks[];   // 0x0000000146016440


void sub_0000000140CBA930(Fn_140CBA930* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140CBA930

static int sub_0000000140CAB140(void* pArg1);
static void sub_0000000140CAB180(void* pArg1, int nArg2);
static int MONSTERUNIQUE_GetUModCount(unsigned char* pArg1);
static void MONSTERUNIQUE_AddUMod(void* pArg1, int nArg2);
static void MONSTERUNIQUE_MarkUnique(Object_140CAB2E0* pArg1, UNIT* hUnit);
static int MONSTERUNIQUE_CanAssignUMod(UNIT* pArg1, Object_140CAB3E0* pArg2, int nArg3);
static void sub_0000000140CAB5A0(unsigned char nArg1, Object_140CAB5A0* pArg2, void* pArg3);
static void sub_0000000140CAB6B0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
static int MONSTERUNIQUE_RollChampionUMod(D2GameStrc* ptGame, UNIT* hUnit, D2UModWeightsStrc& tWeights);
static int MONSTERUNIQUE_RollNonChampionUMod(D2GameStrc* ptGame, UNIT* hUnit, unsigned char* pUsed, D2UModWeightsStrc& tWeights);
static void MONSTERUNIQUE_AssignRandomUMods(Object_140CABFA0_5* ptGame, UNIT* pArg2, int nArg3, int nArg4, int nArg5, void* pArg6);
static void MONSTERUNIQUE_TransferUMods(void* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4);
static void sub_0000000140CAC560(void* pArg1, void* pArg2);
static void* sub_0000000140CAC5F0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, unsigned char nArg8);
static void* sub_0000000140CAC910(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, unsigned short nArg8);
static int MONSTERUNIQUE_GetMinionId(UNIT* pArg1);
static void MONSTERUNIQUE_SpawnMinionGroup(D2GameStrc* pArg1, ROOM* pArg2, D2CoordStrc* pArg3, UNIT* pArg4, int nArg5, int nArg6, unsigned short nArg7);
void sub_0000000140CACDD0(void* pArg1, int nArg2, int nArg3);
static void sub_0000000140CACE40(void* pArg1, int nArg2);
void MONSTERUNIQUE_UMod2_HealthBonus(void* pArg1, int nArg2, int nArg3);
void sub_0000000140CAD050(UNIT* hUnit, int nArg2, int nArg3);
static void MONSTERUNIQUE_ApplyMonsterPenalty(void* pArg1, int nArg2, int nArg3);
void MONSTERUNIQUE_UMod36_Ghostly(UNIT* hUnit, int nUMod, int bUnique);
void MONSTERUNIQUE_UMod37_Fanatic(UNIT* hUnit, int nArg2, int nArg3);
void MONSTERUNIQUE_UMod38_Possessed(UNIT* hUnit, int nArg2, int nArg3);
void MONSTERUNIQUE_UModChampion(void* pArg1, int nArg2, int nArg3);
void MONSTERUNIQUE_UMod41_AlwaysRun(UNIT* hUnit, int nArg2, int nArg3);
void MONSTERUNIQUE_UMod26_Teleport(UNIT* hUnit, int nArg2, int nArg3);
static int sub_0000000140CADE50(int nArg1, Object_140CADE50* pArg2);
static void MONSTERUNIQUE_UMod30_AuraEnchanted(UNIT* pArg1, int nArg2, int nArg3);
static int sub_0000000140CAE2A0(int nArg1, void* pArg2, void* pArg3);
void MONSTERUNIQUE_UMod5_Strong(void* pArg1, int nArg2, int nArg3);
void MONSTERUNIQUE_UMod6_Fast(UNIT* hUnit, int nArg2, int nArg3);
void MONSTERUNIQUE_UMod9_FireEnchanted(UNIT* hUnit, int nUMod, int bUnique);
void MONSTERUNIQUE_UMod17_LightningEnchanted(UNIT* hUnit, int nUMod, int bUnique);
void MONSTERUNIQUE_UMod18_ColdEnchanted(UNIT* hUnit, int nUMod, int bUnique);
void MONSTERUNIQUE_UMod23_PoisonEnchanted(UNIT* hUnit, int nUMod, int bUnique);
void MONSTERUNIQUE_UMod25_ManaSteal(UNIT* hUnit, int nUMod, int bUnique);
void sub_0000000140CAFC20(UNIT* hUnit, int nArg2, int nArg3);
static void sub_0000000140CAFCF0(void* pArg1, int nArg2, unsigned char nArg3);
static void sub_0000000140CAFD50(void* pArg1);
static void sub_0000000140CAFE50(void* pArg1);
static void sub_0000000140CAFF80(void* pArg1, void* pArg2, void* pArg3, void* pArg4);
static void MONSTERUNIQUE_ApplyElementalDamageStats(D2GameStrc* ptGame, UNIT* hUnit, int nMinStat, int nMaxStat, int nLengthStat);
static void MONSTERUNIQUE_CurseCallback_ApplyAmplifyDamage(D2GameStrc* ptGame, UNIT* pArg2, void* pArg3, int nArg4);
void MONSTERUNIQUE_CastAmplifyDamage(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);
void MONSTERUNIQUE_FireEnchantedModeChange(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4);
void MONSTERUNIQUE_CastCorpseExplode(D2GameStrc* ptGame, UNIT* hUnit, int nUMod, int nArg4);
void MONSTERUNIQUE_CastCorpseExplode2(D2GameStrc* ptGame, UNIT* hUnit, int nUMod, int nArg4);
void sub_0000000140CB1290(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4);
void MONSTERUNIQUE_CastNova(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4);
static void MONSTERUNIQUE_CastLightUniqueMissile(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);
void MONSTERUNIQUE_CastLightUniqueMissileIfNotGetHit(void* pArg1, void* pArg2, int nArg3, int nArg4);
void MONSTERUNIQUE_CastColdUniqueMissile(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4);
void* MONSTERUNIQUE_CastCorpsePoisonCloud(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);
static void MONSTERUNIQUE_MinionCallback_KillMinion(void* pArg1, void* pArg2);
void MONSTERUNIQUE_KillMinions(Object_140C18400_1* pArg1, UNIT* pArg2, int nArg3, int nArg4);
void MONSTERUNIQUE_AddMinionMissileDamage(D2GameStrc* ptGame, UNIT* hMissile, int nUMod, int nArg4);
void MONSTERUNIQUE_ScarabModeChange(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4);
void MONSTERUNIQUE_CastBugLightningMissile(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);
static void MONSTERUNIQUE_ApplyElementalDamage(void* pArg1, void* pArg2, int nArg3, int nArg4);
void MONSTERUNIQUE_ApplyMissileElementalDamage(void* pArg1, void* pArg2, int nArg3, int nArg4);
void MONSTERUNIQUE_QuestCompleteModeChange(D2GameStrc* ptGame, UNIT* hUnit, int nUMod, int nArg4);
void MONSTERUNIQUE_CastQueenPoisonCloudMissile(void* pArg1, void* pArg2, int nArg3, int nArg4);
void MONSTERUNIQUE_CreateMultishotMissiles(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);
void MONSTERUNIQUE_LightningEnchantedModeChange(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4);
void MONSTERUNIQUE_ColdEnchantedModeChange(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4);
void sub_0000000140CB2B30(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4);
void MONSTERUNIQUE_ScheduleSelfResurrection(D2GameStrc* ptGame, UNIT* hUnit, int nUMod, int nArg4);
void MONSTERUNIQUE_TrySelfResurrection(D2GameStrc* ptGame, UNIT* hUnit, int nUMod, int nArg4);
void MONSTERUNIQUE_ApplyShatterState(void* pArg1, void* pArg2, int nArg3, int nArg4);
void MONSTERUNIQUE_KillUnitOrRemovePet(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4);
void MONSTERUNIQUE_SetTrapDamage(D2GameStrc* ptGame, UNIT* hUnit, int nUMod, int nArg4);
void MONSTERUNIQUE_ApplyCorpseFireDamage(D2GameStrc* ptGame, UNIT* hUnit, int nUMod, int nArg4);
void MONSTERUNIQUE_SuicideModeChange(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);
void MONSTERUNIQUE_CastSuicideExplodeMissile(D2GameStrc* ptGame, UNIT* hUnit, int nUMod, int nArg4);
void MONSTERUNIQUE_CreatePainWorm(void* pArg1, UNIT* pArg2, int nArg3, int nArg4);
void MONSTERUNIQUE_UpdateAiAndScheduleUModEvent(Game* pArg1, UNIT* pArg2, int nArg3, int nArg4);
static void MONSTERUNIQUE_ExecuteUModCallbacks(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hMissile, int eEvent, unsigned int dwParam1, int nArg6);
static void sub_0000000140CB44F0(void* pArg1);
static void sub_0000000140CB4550(unsigned char nArg1, Object_140CB4550* pArg2, void* pArg3);
static void sub_0000000140CB4600(void* pArg1, int nArg2);
static void sub_0000000140CB4760(UNIT* pArg1, int nArg2);
static void sub_0000000140CB47C0(void* pArg1, int nArg2, int nArg3, int nArg4);
static void sub_0000000140CB4860(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);
static void sub_0000000140CB48E0(void* pArg1, int nArg2, void* pArg3);
static bool sub_0000000140CB4970(Object_140CB4970* pArg1, int* pArg2);
static void* sub_0000000140CB49B0(Object_140CB49B0* pArg1, void* pArg2, Object_140CBBAB0* pArg3);
static unsigned short MONSTERUNIQUE_GetSpawnClass(UNIT* hUnit, D2SpawnClassStrc* ptSpawn, int* pnNext);
static bool sub_0000000140CB4D40(void* pArg1, UNIT* pArg2, short nArg3);
static void sub_0000000140CB4E70(void* pArg1, UNIT* pArg2, Object_140CB4E70* pArg3);
static void sub_0000000140CB5000(void* pArg1, UNIT* pArg2, Object_140CB5000* pArg3);
static void sub_0000000140CB5190(void* pArg1, UNIT* pArg2, Object_140CB5190* pArg3);
static void sub_0000000140CB53C0(void* pArg1, void* pArg2, Object_140CB53C0* pArg3);
void sub_0000000140CBC330(Object_140CBC330_1* pArg1, void* pArg2);
void sub_0000000140CBC6A0(int** pArg1, ...);
void sub_0000000140CBCE60(Object_140CBCE60* pArg1, ...);

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140CA8180
UNIT* GAME_GenerateUniqueMonster(D2GameStrc* ptGame, ROOM* hRoom, int nX, int nY, int nSuperUnique, unsigned short wFlags)
{
#line 3514 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(ptGame->bDifficultyLevel < (3));
    if (ptGame->bDifficultyLevel >= 3)
        return nullptr;
    D2SuperUniquesTxt* ptSuperUnique = (D2SuperUniquesTxt*)DATATBLS_GetSuperUniquesTxtRecord(ptGame->gameVersion, nSuperUnique);
    if (!ptSuperUnique || ptSuperUnique->nClassId < 0)
        return nullptr;
    if (!ptSuperUnique->bStacks && (&ptGame->abSuperUniques[0])[nSuperUnique >> 3] & gdwBitMasks[nSuperUnique & 7] && !gbAllowSuperUniqueAgain)
        return nullptr;
    if (sub_0000000140336850() && ptGame->dcloneSpawnState == 1)
    {
        UNIT* hSpecial = (UNIT*)((UNIT*(*)(D2GameStrc*, ROOM*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(ptGame, hRoom, nX, nY, 333, 1, 10, 0);
        if (hSpecial)
        {
            ptGame->dcloneSpawnState = 2;
            return hSpecial;
        }
    }
    if (ptSuperUnique->bAutoPosition)
    {
        nX = 0;
        nY = 0;
    }
    UNIT* hUnit = nullptr;
    const unsigned __int64 nTries = 5;
    for (unsigned __int64 i = 0; i < nTries && !hUnit; ++i)
        hUnit = (UNIT*)sub_0000000140CAC910(ptGame, hRoom, nullptr, nX, nY, (short)ptSuperUnique->nClassId, 0, wFlags);
    if (!hUnit)
        return nullptr;
    unsigned char* ptMods = (unsigned char*)((unsigned char*(*)(UNIT*))MONSTERUNIQUE_GetUMods)(hUnit);
#line 3572 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(ptMods);
    if (!ptMods)
        return hUnit;
    (&ptGame->abSuperUniques[0])[nSuperUnique >> 3] |= gdwBitMasks[nSuperUnique & 7];
    MonsterUniqueSetFlag(hUnit, 2, 1);
    MonsterSetBossHcIdx(hUnit, nSuperUnique);
    unsigned char abUsed[256];
    memset(abUsed, 0, DataTablesGetMonsterUniqueCount(ptGame->gameVersion));
    int bAura = 0;
    int nK = MONSTERUNIQUE_GetUModCount(ptMods);
#line 3592 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(nK < UNIQUE_MAX_MODS - 4);
    if (nK >= UNIQUE_MAX_MODS - 4)
        return hUnit;
    ptMods += nK;
    for (int i = 0; i < 3; ++i)
    {
        int nUMod = ptSuperUnique->anUMods[i];
        if (!nUMod)
            break;
        if (nUMod == 30)
            bAura = 1;
        if (nUMod != 24)
        {
            *ptMods = nUMod;
            abUsed[nUMod] = 1;
            ++ptMods;
        }
    }
#line 3626 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(nK < (UNIQUE_MAX_MODS - (4 + ptGame->bDifficultyLevel)));
    {
        D2UModWeightsStrc_inA8180 tWeights;
        sub_0000000140CAB6B0(ptGame, hUnit, &tWeights);
        for (int i = 0; i < ptGame->bDifficultyLevel; ++i)
        {
            int nUMod = ((int(*)(D2GameStrc*, UNIT*, unsigned char*, D2UModWeightsStrc_inA8180*))MONSTERUNIQUE_RollNonChampionUMod)(ptGame, hUnit, abUsed, &tWeights);
            if (!nUMod)
                break;
            *ptMods = nUMod;
            abUsed[nUMod] = 1;
            ++ptMods;
        }
    }
    int nMinGroup = ptSuperUnique->nMinGroup;
    int nMaxGroup = ptSuperUnique->nMaxGroup;
    if (nMinGroup && nMaxGroup)
    {
        nMinGroup += ptGame->bDifficultyLevel;
        nMaxGroup += ptGame->bDifficultyLevel;
    }
    MONSTERUNIQUE_SpawnMinionGroup(ptGame, hRoom, nullptr, hUnit, nMinGroup, nMaxGroup, wFlags);
    sub_0000000140CAFF80(ptGame, hRoom, nullptr, hUnit);
    if (bAura)
        MONSTERUNIQUE_UMod30_AuraEnchanted(hUnit, 30, 1);
    void* ptAiControl = CMNACCESS_GetMonsterUnk30(hUnit);
    switch (sub_0000000140CBE030(ptGame->gameVersion, nSuperUnique))
    {
    case 6:
        SKILLS_GetPassiveState(hUnit, 118, 1);
        QUESTS_CreateChainRecord(ptGame, hUnit, 5);
        sub_0000000140CC00A0(ptGame, hUnit, ptAiControl, 13);
        break;
    case 26:
    case 27:
    case 29:
        QUESTS_CreateChainRecord(ptGame, hUnit, 19);
        sub_0000000140D9C140(ptGame, hUnit);
        break;
    case 36:
    case 37:
    case 38:
        QUESTS_CreateChainRecord(ptGame, hUnit, 23);
        break;
    case 39:
        QUESTS_CreateChainRecord(ptGame, hUnit, 4);
        break;
    case 10:
    {
        int nMinions = sub_0000000140491090(UNITS_GetSeed(hUnit), 5) + 2;
        while (nMinions)
        {
            sub_0000000140CA4040(ptGame, hUnit, 4, 1, 4, 64);
            --nMinions;
        }
        sub_0000000140CA4040(ptGame, hUnit, 276, 1, 4, 64);
        sub_0000000140CA4040(ptGame, hUnit, 382, 1, 4, 64);
        sub_0000000140CA4040(ptGame, hUnit, 385, 1, 4, 64);
        sub_0000000140CA4040(ptGame, hUnit, 389, 1, 4, 64);
        break;
    }
    case 42:
        sub_0000000140CA4A80(ptGame, hUnit, 453, 1, 20, 20, 0);
        QUESTS_CreateChainRecord(ptGame, hUnit, 31);
        sub_0000000140D9C140(ptGame, hUnit);
        SKILLS_GetPassiveState(hUnit, 118, 1);
        break;
    case 43:
    case 44:
    case 45:
        QUESTS_CreateChainRecord(ptGame, hUnit, 35);
        sub_0000000140D9C140(ptGame, hUnit);
        break;
    case 60:
    {
#line 3734 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
        sub_0000000140CC45A0(ptGame, hUnit, UnitGetIdEx(hUnit, __FILE__, __LINE__), 1, 1, 0);
        short nMinion = ((short(*)(unsigned char, void*, int))sub_0000000140ADD550)(ptGame->gameVersion, UnitGetRoom(hUnit), 453);
        sub_0000000140CA4A80(ptGame, hUnit, nMinion, 1, 10, 20, 64);
        QUESTS_CreateChainRecord(ptGame, hUnit, 34);
        break;
    }
    case 62:
        sub_0000000140CA4A80(ptGame, hUnit, 381, 1, 20, 10, 64);
        break;
    }
    D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
    return hUnit;
}

// 0x0000000140CA8C80
UNIT* MONSTERUNIQUE_SpawnRandomUnique(D2GameStrc* ptGame, ROOM* hRoom, D2CoordStrc* ptCoord, int nArg4, int nArg5, unsigned short nX, unsigned short nY, int nArg8, unsigned short wFlags)
{
    UNIT* hUnit = (UNIT*)sub_0000000140CAC910(((D2GameStrc_inA8C80*)ptGame), hRoom, ptCoord, nX, nY, nArg4, nArg8, wFlags);
    if (!hUnit)
        return nullptr;
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60((D2GameStrc*)((D2GameStrc_inA8C80*)ptGame), hUnit);
    D2UModWeightsStrc_inA8C80 tWeights;
    sub_0000000140CAB6B0((D2GameStrc*)((D2GameStrc_inA8C80*)((D2GameStrc_inA8C80*)ptGame)), hUnit, &tWeights);
    ((void(*)(D2GameStrc_inA8C80*, UNIT*, int, int, int, D2UModWeightsStrc_inA8C80))MONSTERUNIQUE_AssignRandomUMods)(((D2GameStrc_inA8C80*)ptGame), hUnit, nArg5, gameCreateInfo.bDifficultyLevel + 1, gameCreateInfo.bDifficultyLevel + 1, tWeights);
    MONSTERUNIQUE_SpawnMinionGroup((D2GameStrc*)((D2GameStrc_inA8C80*)ptGame), hRoom, ptCoord, hUnit, 3, 6, wFlags);
    sub_0000000140CAFF80(((D2GameStrc_inA8C80*)ptGame), hRoom, ptCoord, hUnit);
    return hUnit;
}

// 0x0000000140CA8E80
void* sub_0000000140CA8E80(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, Object_140CA8E80* pArg7, unsigned short nArg8, unsigned char nArg9, unsigned char nArg10, unsigned char nArg11, unsigned short nArg12, unsigned char* pArg13)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000140CAC5F0(pArg1, pArg2, nArg3, nArg4, nArg6, nArg5, pArg7, nArg11);
    if (!pLocal1)
        return nullptr;
    unsigned char* pLocal2 = (unsigned char*)((unsigned long long(*)(void*))MONSTERUNIQUE_GetUMods)(pLocal1);
    if (!pLocal2)
        return pLocal1;
    for (int nLocal3 = 0; nLocal3 < 9; ++nLocal3)
    {
        pLocal2[nLocal3] = *pArg13;
        ++pArg13;
    }
    MonsterUniqueSetFlag(pLocal1, 4, *(bool*)&nArg9);
    MonsterUniqueSetFlag(pLocal1, 2, *(bool*)&nArg10);
    MonsterUniqueSetFlag(pLocal1, 512, *(bool*)&nArg11);
    if (nArg10)
        MonsterSetBossHcIdx(pLocal1, nArg12);
    sub_0000000140CAFD50(pLocal1);
    sub_0000000140A80910(pLocal1, nArg8);
    sub_0000000140CAFE50(pLocal1);
    if (nArg10)
    {
        switch ((short)nArg12)
        {
        case 6:
            SKILLS_GetPassiveState(pLocal1, 118, 1);
            QUESTS_CreateChainRecord(pArg1, pLocal1, 5);
            break;
        case 60:
            QUESTS_CreateChainRecord(pArg1, pLocal1, 34);
            break;
        case 42:
            SKILLS_GetPassiveState(pLocal1, 118, 1);
            QUESTS_CreateChainRecord(pArg1, pLocal1, 31);
            break;
        case 43:
        case 44:
        case 45:
            QUESTS_CreateChainRecord(pArg1, pLocal1, 35);
            break;
        case 26:
        case 27:
        case 29:
            QUESTS_CreateChainRecord(pArg1, pLocal1, 19);
            break;
        case 39:
            QUESTS_CreateChainRecord(pArg1, pLocal1, 4);
            break;
        case 36:
        case 37:
        case 38:
            QUESTS_CreateChainRecord(pArg1, pLocal1, 23);
        }
    }
    if (nArg11)
        sub_0000000140CAB070(pLocal1, pArg7->n48);
    return pLocal1;
}

// 0x0000000140CA91B0
void* sub_0000000140CA91B0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, Object_140CA91B0* pArg7, unsigned char nArg8, unsigned char* pArg9)
{
    unsigned short nLocal1 = 0x662;
    if (nArg8)
        nLocal1 |= 0x1008;
    UNIT* pLocal2 = (UNIT*)sub_0000000140CA4310(pArg1, pArg2, nArg3, nArg4, nArg5, 1, nArg6, -1, pArg7, nLocal1);
    if (!pLocal2)
        pLocal2 = (UNIT*)sub_0000000140CA4310(pArg1, pArg2, nArg3, nArg4, nArg5, 1, nArg6, 4, pArg7, nLocal1);
    if (!pLocal2 && sub_0000000140D8C3A0(pArg1, (ROOM*)pArg2, nullptr, nArg5, (int*)(&nArg3), (int*)(&nArg4), 1))
        pLocal2 = (UNIT*)sub_0000000140CA4310(pArg1, pArg2, nArg3, nArg4, nArg5, 1, nArg6, -1, pArg7, nLocal1);
    if (!pLocal2)
        return nullptr;
    unsigned char* pLocal3 = (unsigned char*)((unsigned long long(*)(void*))MONSTERUNIQUE_GetUMods)(pLocal2);
    for (int nLocal4 = 0; nLocal4 < 9; ++nLocal4)
    {
        pLocal3[nLocal4] = *pArg9;
        ++pArg9;
    }
    MonsterUniqueSetFlag(pLocal2, 16, true);
    MonsterUniqueSetFlag(pLocal2, 0x400, *(bool*)&nArg8);
    for (unsigned int nLocal5 = 0; nLocal5 < 4; ++nLocal5)
    {
        int nLocal6 = g_0000000145D2DE78[(unsigned long long)nLocal5];
        if (gapfnAuraEnchanted[nLocal6])
            gapfnAuraEnchanted[nLocal6](pLocal2, nLocal6, 0);
    }
    for (int nLocal7 = 0; nLocal7 < 9; ++nLocal7)
    {
        int nLocal8 = pLocal3[nLocal7];
        if (gapfnAuraEnchanted[nLocal8])
            gapfnAuraEnchanted[nLocal8](pLocal2, nLocal8, 0);
    }
    if (nArg8)
        sub_0000000140CAAFF0(pLocal2, pArg7->n48);
    return pLocal2;
}

// 0x0000000140CA9520
void* sub_0000000140CA9520(void* pArg1, unsigned short nArg2, unsigned short nArg3, unsigned short nArg4, unsigned char* pArg5)
{
    unsigned char* pLocal1 = (unsigned char*)((unsigned long long(*)(void*))MONSTERUNIQUE_GetUMods)(pArg1);
    if (pLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < 9; ++nLocal2)
        {
            pLocal1[nLocal2] = *pArg5;
            ++pArg5;
        }
    }
    sub_0000000140CAFD50(pArg1);
    sub_0000000140A80910(pArg1, nArg2);
    sub_0000000140CAFE50(pArg1);
    if (nArg3 & 0x10)
        MonsterUniqueSetFlag((UNIT*)pArg1, 16, (bool)1);
    if (nArg3 & 8)
        MonsterUniqueSetFlag((UNIT*)pArg1, 8, (bool)1);
    if (nArg3 & 4)
        MonsterUniqueSetFlag((UNIT*)pArg1, 4, (bool)1);
    if (nArg3 & 2)
    {
        MonsterUniqueSetFlag((UNIT*)pArg1, 2, (bool)1);
        MonsterSetBossHcIdx((UNIT*)pArg1, (short)nArg4);
    }
    int nLocal3 = 1;
    if (nArg3 & 0x200)
    {
        MonsterUniqueSetFlag((UNIT*)pArg1, 512, (bool)1);
        sub_0000000140CAB070(pArg1, 1);
    }
    if (nArg3 & 0x400)
    {
        MonsterUniqueSetFlag((UNIT*)pArg1, 0x400, (bool)1);
        sub_0000000140CAAFF0(pArg1, 1);
    }
    return pArg1;
}

// 0x0000000140CA96B0
int sub_0000000140CA96B0(UNIT* pArg1)
{
    Object_140CA96B0* pLocal1 = (Object_140CA96B0*)((void*)UnitGetMonsterData(pArg1));
    if (!pLocal1)
        return 0;
    if (!(pLocal1->n1A & 4))
        return 0;
    for (int nLocal2 = 0; nLocal2 < 9; ++nLocal2)
    {
        if (!pLocal1->an20[nLocal2])
            return 0;
        int nLocal3 = pLocal1->an20[nLocal2];
        unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
        D2MonUModTxt* pLocal5 = (D2MonUModTxt*)((void*)sub_0000000140CBDAE0(nLocal4, nLocal3));
        if (!pLocal5)
            return 0;
        if (pLocal5->bChampion)
            return pLocal1->an20[nLocal2];
    }
    return 0;
}

// 0x0000000140CA9790
int sub_0000000140CA9790(void* pArg1)
{
    Object_140CA9790* pLocal1 = (Object_140CA9790*)((MonsterData*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->a20[0] != 0;
}

// 0x0000000140CA97F0
bool sub_0000000140CA97F0(void* pArg1, unsigned char nArg2)
{
    Object_140CA97F0* pLocal1 = (Object_140CA97F0*)((MonsterData*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
    {
        return false;
    }
    int nLocal2 = 0;
    for (; nLocal2 < 9; ++nLocal2)
    {
        int nLocal3 = pLocal1->a20[nLocal2];
        if (nArg2 && nLocal3 == nArg2)
        {
            return true;
        }
    }
    return false;
}

// 0x0000000140CA9870
void MONSTERUNIQUE_MakeUnique(D2GameStrc* ptGame, UNIT* hUnit)
{
#line 4082 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != UNIT_MONSTER)
        return;
    void* ptMods = (void*)((void*(*)(UNIT*))MONSTERUNIQUE_GetUMods)(hUnit);
    if (!ptMods)
        return;
    MonsterUniqueSetFlag(hUnit, 1, 1);
    MONSTERUNIQUE_MarkUnique((Object_140CAB2E0*)((D2GameStrc_inA9870*)ptGame), hUnit);
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60((D2GameStrc*)((D2GameStrc_inA9870*)ptGame), hUnit);
    D2UModWeightsStrc_inA9870 tWeights;
    sub_0000000140CAB6B0((D2GameStrc*)((D2GameStrc_inA9870*)((D2GameStrc_inA9870*)ptGame)), hUnit, &tWeights);
    ((void(*)(D2GameStrc_inA9870*, UNIT*, int, int, int, D2UModWeightsStrc_inA9870))MONSTERUNIQUE_AssignRandomUMods)(((D2GameStrc_inA9870*)ptGame), hUnit, 1, gameCreateInfo.bDifficultyLevel + 1, gameCreateInfo.bDifficultyLevel + 1, tWeights);
    sub_0000000140CAFF80(((D2GameStrc_inA9870*)ptGame), UnitGetRoom(hUnit), nullptr, hUnit);
    sub_00000001409F5990(hUnit, 1);
    MonsterSetSummonerFlag(hUnit, 8, 1);
}

// 0x0000000140CA9A90
void sub_0000000140CA9A90(Object_140CAB2E0* pArg1, UNIT* hTarget, UNIT* hSource)
{
#line 4115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hTarget && UnitGetType(hTarget) == UNIT_MONSTER);
    if (!hTarget || UnitGetType(hTarget) != 1)
        return;
#line 4119 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hSource && UnitGetType(hSource) == UNIT_MONSTER);
    if (!hSource || UnitGetType(hSource) != 1)
        return;
    void* pLocal1 = (void*)((unsigned long long(*)(void*))MONSTERUNIQUE_GetUMods)(hTarget);
    void* pLocal2 = (void*)((unsigned long long(*)(void*))MONSTERUNIQUE_GetUMods)(hSource);
    if (!pLocal1 || !pLocal2)
        return;
    MonsterUniqueSetFlag(hTarget, 1, (bool)1);
    MONSTERUNIQUE_MarkUnique(pArg1, hTarget);
    MONSTERUNIQUE_TransferUMods(hSource, hTarget, 0, 0);
    sub_0000000140CAFF80(pArg1, UnitGetRoom(hTarget), nullptr, hTarget);
    sub_00000001409F5990(hTarget, 1);
    MonsterSetSummonerFlag(hTarget, 1, 1);
}

// 0x0000000140CA9C10
void sub_0000000140CA9C10(void* pArg1, void* pArg2, int nArg3)
{
#line 4046 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(pArg2 && UnitGetType((UNIT*)pArg2) == 1, "hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 1)
    {
        return;
    }
    void* pLocal1 = ((void*(*)(void*))MONSTERUNIQUE_GetUMods)(pArg2);
    if (!pLocal1)
    {
        return;
    }
    if (MonsterUniqueTestFlag((UNIT*)pArg2, 4))
    {
        return;
    }
    MONSTERUNIQUE_MarkUnique((Object_140CAB2E0*)pArg1, (UNIT*)pArg2);
    MonsterUniqueSetFlag((UNIT*)pArg2, 5, 1);
    int nLocal2 = MONSTERUNIQUE_GetUModCount((unsigned char*)pLocal1);
    if (nLocal2 >= 9)
    {
        return;
    }
    ((unsigned char*)pLocal1)[nLocal2] = *(unsigned char*)&nArg3;
    sub_0000000140CAFF80(pArg1, UnitGetRoom((UNIT*)pArg2), 0, pArg2);
}

// 0x0000000140CA9D20
void D2GAME_BOSSES_AssignUMod(Object_140CAB2E0* pArg1, UNIT* hUnit, int nArg3, int nArg4)
{
#line 4009 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    unsigned char* pLocal1 = (unsigned char*)((unsigned long long(*)(void*))MONSTERUNIQUE_GetUMods)(hUnit);
    if (!pLocal1)
        return;
    if (nArg4 != 0)
        MONSTERUNIQUE_MarkUnique(pArg1, hUnit);
    int nLocal2 = MONSTERUNIQUE_GetUModCount(pLocal1);
    if (nLocal2 >= 9)
        return;
    pLocal1[nLocal2] = (unsigned char)nArg3;
    if (((Fn_140CA9D20*)gapfnAuraEnchanted)[nArg3])
        ((Fn_140CA9D20*)gapfnAuraEnchanted)[nArg3](hUnit, nArg3, nArg4);
}

// 0x0000000140CA9E30
void MONSTERUNIQUE_ExecuteUModSuccessfulHitCallbacks(D2GameStrc* ptGame, UNIT* hUnit)
{
    ((void*(*)(void*, void*, void*, int, int, int))MONSTERUNIQUE_ExecuteUModCallbacks)(ptGame, hUnit, nullptr, 3, 0, 0);
}

// 0x0000000140CA9E80
void MONSTERUNIQUE_ExecuteUModDamagedCallbacks(D2GameStrc* ptGame, UNIT* hUnit)
{
    ((void*(*)(void*, void*, void*, int, int, int))MONSTERUNIQUE_ExecuteUModCallbacks)(ptGame, hUnit, nullptr, 4, 0, 0);
}

// 0x0000000140CA9ED0
void MONSTERUNIQUE_ExecuteUModMissileCallbacks(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hMissile)
{
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    if (!hMissile)
        return;
    ((void*(*)(void*, void*, void*, int, int, int))MONSTERUNIQUE_ExecuteUModCallbacks)(ptGame, hUnit, hMissile, 5, 0, 0);
}

// 0x0000000140CA9F40
int sub_0000000140CA9F40(D2GameStrc* pArg1, UNIT* pArg2)
{
    if (!pArg2 || UnitGetType(pArg2) != 1)
    {
        return -1;
    }
    if (!MonsterUniqueTestFlag(pArg2, 2))
    {
        return -1;
    }
    return (short)MonsterGetBossHcIdx(pArg2);
}

// 0x0000000140CA9FA0
void MONSTERUNIQUE_ApplyTerrorZone(D2GameStrc* ptGame, UNIT* hUnit, ROOM* hRoom, unsigned short wFlags)
{
    if (!hRoom)
        return;
    bool bApply = true;
    bool bUnique = wFlags & 0x300 || sub_0000000140A80E70(hUnit, 1);
    bool bBoss = MONSTERS_IsBoss(nullptr, hUnit) ? true : false;
    int nLevelId = RoomGetLevelID(hRoom);
    if (bBoss && !bUnique)
    {
        int nZoneLevel = sub_0000000140D8A3C0((D2GameStrc*)((D2GameStrc_inA9FA0*)ptGame), nLevelId, ((D2GameStrc_inA9FA0*)ptGame)->bDifficultyLevel, (D2DataSet)((D2GameStrc_inA9FA0*)ptGame)->gameVersion != D2DataSet::Classic) + 3;
        int nOldLevel = StatsGetCurrentStat(hUnit, 12, 0);
        int nHighest = D2_MAX(nZoneLevel, nOldLevel);
        int nLevel = ((const int&(*)(const int&, const int&, const int&))sub_0000000140502C70)(nOldLevel + 3, nOldLevel, nHighest);
        D2MonsterLevelOverrideStrc tOverride;
        if (sub_0000000140E04800(hUnit, &tOverride))
        {
            int nLevels = nLevel - nOldLevel;
            tOverride.nLevels = nLevels;
            sub_0000000140E04850(hUnit, &tOverride);
        }
        STATLIST_SetUnitStat(hUnit, 12, nLevel, 0);
    }
    if (!bBoss && !bUnique)
    {
        int nUMod = sub_0000000140D8A7C0((D2GameStrc*)((D2GameStrc_inA9FA0*)ptGame), nLevelId);
        if (nUMod > 0 && nUMod < DataTablesGetNumMonUniqueMods(((D2GameStrc_inA9FA0*)ptGame)->gameVersion) && !sub_0000000140CA97F0(hUnit, nUMod))
        {
            const GameCreateInfo_inA9FA0& gameCreateInfo = ((GameCreateInfo_inA9FA0(*)(D2GameStrc_inA9FA0*, UNIT*))sub_0000000140C99B60)(((D2GameStrc_inA9FA0*)ptGame), hUnit);
            if (MONSTERUNIQUE_CanAssignUMod(hUnit, (Object_140CAB3E0*)((D2MonUModTxt*)((void*)sub_0000000140CBDAE0(((D2GameStrc_inA9FA0*)ptGame)->gameVersion, nUMod))), gameCreateInfo.bVersion != GameVersion::Original))
            {
                if (nUMod == 30 && !bUnique && ((UModFunction*)gapfnAuraEnchanted)[1])
                    ((UModFunction*)gapfnAuraEnchanted)[1](hUnit, 1, 0);
                D2GAME_BOSSES_AssignUMod((Object_140CAB2E0*)((D2GameStrc_inA9FA0*)ptGame), hUnit, nUMod, 0);
            }
        }
    }
}

// 0x0000000140CAA350
void sub_0000000140CAA350(UNIT* pArg1, Object_140CAA350* pArg2, unsigned short nArg3)
{
    unsigned char nLocal1 = 1;
    bool bLocal2 = nArg3 & 0x300 || sub_0000000140A80E70(pArg1, 1);
    unsigned char nLocal3 = MONSTERS_IsBoss(nullptr, pArg1) ? true : false;
    if (nLocal3 && !bLocal2)
    {
        int nLocal4 = StatsGetCurrentStat(pArg1, 12, 0);
        STATLIST_SetUnitStat(pArg1, 12, nLocal4 + pArg2->n18, 0);
    }
}

// 0x0000000140CAA430
bool sub_0000000140CAA430(UNIT* pArg1)
{
    if (UnitGetType(pArg1) != 1)
        return false;
    if (!((bool(*)(void*))sub_0000000140ADC090)(pArg1))
        return false;
    if (StatsGetAlignment(pArg1))
        return false;
    if (sub_00000001409F4580(pArg1) || sub_00000001409F45E0(pArg1))
        return false;
    if (MonsterUniqueTestFlag(pArg1, 512))
        return false;
    unsigned char nLocal1 = 0;
    if (!sub_0000000140A80E70(pArg1, 0) && !MONSTERS_IsBoss(nullptr, pArg1))
        return false;
    return true;
}

// 0x0000000140CAA4F0
bool sub_0000000140CAA4F0(D2GameStrc* pArg1, D2SeedStrc* pArg2, float fArg3)
{
    if (0.0f >= fArg3)
        return false;
    Object_140CAA4F0* pLocal1 = (Object_140CAA4F0*)(&pArg1->n5830);
    unsigned int nLocal2 = sub_0000000140A0D6C0(pArg1->gameVersion, pArg1->bDifficultyLevel);
    if (nLocal2 <= 0)
        return false;
    if (pLocal1->n14DA0 >= nLocal2)
        return false;
    float fLocal3 = sub_0000000140CBDFE0(pArg2) * 1e+02f;
    return fArg3 >= fLocal3;
}

// 0x0000000140CAA5B0
unsigned char sub_0000000140CAA5B0(D2GameStrc* pArg1)
{
    Object_140CAA5B0* pLocal1 = (Object_140CAA5B0*)(&pArg1->n5830);
    unsigned int nLocal2 = sub_0000000140A0D6C0(pArg1->gameVersion, pArg1->bDifficultyLevel);
    if (nLocal2 <= 0)
        return 0;
    if (pLocal1->n14DA0 >= nLocal2)
        return 0;
    Object_140CAA5B0_2 tLocal3 = {};
    tLocal3.n00 = 90;
    tLocal3.n01 = 24;
    tLocal3.n03 = 0;
    GameBroadcastSystemMessage(pArg1, &tLocal3);
    ++pLocal1->n14DA0;
    return 1;
}

// 0x0000000140CAA690
bool sub_0000000140CAA690(UNIT* pArg1, unsigned short nArg2)
{
    if (UnitGetType(pArg1) != 1)
        return false;
    if (nArg2 & 0x400)
        return false;
    if (!(nArg2 & 0x10))
        return false;
    if (MONSTERS_IsDead(pArg1))
        return false;
    if (!((bool(*)(void*))sub_0000000140ADC090)(pArg1))
        return false;
    if (StatsGetAlignment(pArg1))
        return false;
    unsigned char nLocal1 = 1;
    if (sub_0000000140A80E70(pArg1, 1))
        return false;
    if (nArg2 & 0x1300)
        return false;
    if (MONSTERS_IsBoss(nullptr, pArg1))
        return false;
    short nLocal2 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0x1125);
    Object_140CAA690* pLocal3 = (Object_140CAA690*)((void*)DATATBLS_GetMonStatsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal2));
    if (!pLocal3 || pLocal3->an3C[3] & gdwBitMasks[7])
        return false;
    if (!sub_000000014049F0B0(UnitGetGameVersion((UNIT const*)pArg1), nLocal2, 2))
        return false;
    Object_140CAA690_1* pLocal4 = (Object_140CAA690_1*)((void*)sub_00000001403A83B0(UnitGetGameVersion((UNIT const*)pArg1), nLocal2));
    if (!pLocal4 || !pLocal4->n0B)
        return false;
    return true;
}

// 0x0000000140CAA860
bool sub_0000000140CAA860(D2GameStrc* pArg1, D2SeedStrc* pArg2, float fArg3)
{
    Object_140CAA860* pLocal1 = (Object_140CAA860*)(&pArg1->n5830);
    if (pLocal1->n14DA0 <= 0)
        return false;
    unsigned int nLocal2 = sub_0000000140A0D6C0(pArg1->gameVersion, pArg1->bDifficultyLevel);
    if (nLocal2 <= 0)
    {
        pLocal1->n14DA0 = 0;
        return false;
    }
    if (0.0f >= fArg3)
        return false;
    float fLocal3 = sub_0000000140CBDFE0(pArg2) * 1e+02f;
    return fArg3 >= fLocal3;
}

// 0x0000000140CAA930
unsigned char sub_0000000140CAA930(D2GameStrc* pArg1, UNIT* pArg2, ROOM* pArg3)
{
    Object_140CAA930* pLocal1 = (Object_140CAA930*)(&pArg1->n5830);
    if (pLocal1->n14DA0 <= 0)
        return 0;
    unsigned int nLocal2 = sub_0000000140A0D6C0(pArg1->gameVersion, pArg1->bDifficultyLevel);
    if (nLocal2 <= 0)
        return 0;
    if (pLocal1->n14DA0 > nLocal2)
        pLocal1->n14DA0 = nLocal2;
    if (!sub_0000000140CAAA00(pArg1, pArg2, pArg3))
        return 0;
    --pLocal1->n14DA0;
    return 1;
}

// 0x0000000140CAAA00
bool sub_0000000140CAAA00(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned short nLocal1 = (unsigned short)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0x1371);
    int nLocal2 = UnitGetGameY((UNIT*)pArg2);
    int nLocal3 = UnitGetGameX((UNIT*)pArg2);
    return sub_0000000140CAAA80((Object_140CAAA80*)pArg1, nLocal3, nLocal2, (short)nLocal1, pArg3);
}

// 0x0000000140CAAA80
bool sub_0000000140CAAA80(Object_140CAAA80* pArg1, int nArg2, int nArg3, short nArg4, void* pArg5)
{
    int nLocal1 = RoomGetLevelID((ROOM*)((ROOM*)pArg5));
    if (!nLocal1 || !GameLevelIsDesecrated((D2GameStrc*)pArg1, nLocal1))
    {
        return false;
    }
    D2MonsterRegionStrc* pLocal2 = (D2MonsterRegionStrc*)MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&pArg1->a1D8[0]), nLocal1);
    if (!pLocal2)
    {
        return false;
    }
    Object_140CAAA80_4* pLocal3 = (Object_140CAAA80_4*)(&pLocal2->n2F0);
    int nLocal4 = sub_0000000140A0D700(pArg1->n106, pArg1->n104);
    if (nLocal4 <= 0)
    {
        return false;
    }
    if (pArg1->n1A5D4 > nLocal4)
    {
        int nLocal5 = 1;
        pArg1->n1A5D4 = ((Object_140CAAA80_3*)bcMax((int*)(&nLocal4), (int*)(&nLocal5)))->n00;
    }
#line 4924 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(sub_0000000140CBFC40(&pLocal3->n60) > (void*)0 && sub_0000000140CBFC40(&pLocal3->n60) <= (void*)(long long)nLocal4, "difficulty.heraldTiers.size() > 0 && difficulty.heraldTiers.size() <= maxTiers");
#line 4925 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(pArg1->n1A5D4 >= 1, "game->desecratedZonesData.heraldTier >= 1");
    int nLocal6 = pArg1->n1A5D4;
    unsigned long long nLocal7 = (unsigned long long)((char*)sub_0000000140CBFC40(&pLocal3->n60) - 1);
    unsigned long long nLocal8 = (long long)nLocal6 - 1;
    void* pLocal9 = ((Object_140CAAA80_5*)sub_0000000140352640(&nLocal8, &nLocal7))->p00;
    void* pLocal10 = &pLocal3->n60;
    Object_140CAAA80_8* pLocal11 = (Object_140CAAA80_8*)sub_0000000140CBBF60(pLocal10, pLocal9);
    unsigned short nLocal12 = 0x1808;
    void* pLocal13 = sub_0000000140CAC910(pArg1, pArg5, 0, nArg2, nArg3, nArg4, 0, nLocal12);
    if (!pLocal13)
    {
        return false;
    }
    MonsterUniqueSetFlag((UNIT*)pLocal13, 512, 1);
    Object_140CAAA80_6 tLocal14;
    sub_0000000140CBB780(&tLocal14);
    sub_0000000140CAB6B0((D2GameStrc*)pArg1, (UNIT*)pLocal13, &tLocal14);
    sub_0000000140CB4550(pArg1->n106, (Object_140CB4550*)pLocal11, &tLocal14);
    Object_140CAAA80_7 tLocal16;
    void* pLocal15 = &tLocal16;
    void* pLocal17 = sub_0000000140CBB730(pLocal15, &tLocal14);
    int nLocal18 = pLocal11->n8C;
    int nLocal19 = pLocal11->n88;
    MONSTERUNIQUE_AssignRandomUMods((Object_140CABFA0_5*)pArg1, (UNIT*)pLocal13, 0, nLocal19, nLocal18, pLocal17);
    sub_0000000140CB53C0(pArg1, pLocal13, (Object_140CB53C0*)(&pLocal11->n18));
    sub_0000000140CAFF80(pArg1, pArg5, 0, pLocal13);
    sub_0000000140CB4860((UNIT*)pLocal13, nLocal6, pLocal11->n00, pLocal11->n04, pLocal11->n08);
    sub_0000000140CB48E0(pLocal13, nLocal6, pLocal11);
    SKILLS_GetPassiveState(pLocal13, 228, 1);
    sub_0000000140CB44F0(pLocal13);
    Object_140CAAA80_9 tLocal20 = {};
    tLocal20.n00 = 90;
    tLocal20.n01 = 25;
    tLocal20.n03 = nLocal1;
    sub_0000000140CCBBE0(pArg1, &tLocal20);
    unsigned char nLocal21 = 1;
    sub_0000000140CBB980(&tLocal14);
    return *(bool*)&nLocal21;
}

// 0x0000000140CAAF10
void MONSTERUNIQUE_ExecuteUModModeStartCallbacks(D2GameStrc* ptGame, UNIT* hUnit)
{
    ((void*(*)(void*, void*, void*, int, int, int))MONSTERUNIQUE_ExecuteUModCallbacks)(ptGame, hUnit, nullptr, 0, 0, 0);
}

// 0x0000000140CAAF50
void MONSTERUNIQUE_ExecuteUModModeChangeCallbacks(D2GameStrc* ptGame, UNIT* hUnit)
{
    ((void*(*)(void*, void*, void*, int, int, int))MONSTERUNIQUE_ExecuteUModCallbacks)(ptGame, hUnit, nullptr, 1, 0, 0);
}

// 0x0000000140CAAFA0
void* sub_0000000140CAAFA0(void* pArg1, void* pArg2, int nArg5, int nArg6)
{
    return ((void*(*)(void*, void*, void*, int, int, int))MONSTERUNIQUE_ExecuteUModCallbacks)(pArg1, pArg2, nullptr, 2, nArg5, nArg6);
}

// 0x0000000140CAAFF0
void sub_0000000140CAAFF0(void* pArg1, int nArg2)
{
    Object_140CAAFF0 tLocal1;
    sub_0000000140A04F50(&tLocal1);
    if (sub_0000000140E04800(pArg1, &tLocal1))
        sub_0000000140CB4600(pArg1, tLocal1.n1C);
    sub_0000000140CB4760((UNIT*)pArg1, nArg2);
    sub_0000000140CB44F0(pArg1);
}

// 0x0000000140CAB070
void sub_0000000140CAB070(void* pArg1, int nArg2)
{
    SKILLS_GetPassiveState(pArg1, 228, 1);
    sub_0000000140CAAFF0(pArg1, nArg2);
}

// 0x0000000140CAB0B0
int sub_0000000140CAB0B0(unsigned char nArg1, int nArg2)
{
#line 107 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < 34, "eConst >= 0 && eConst < NUM_UNIQUE_CONSTANT");
    if (nArg2 < 0 || nArg2 >= DataTablesGetMonsterUniqueCount(nArg1))
    {
        return 0;
    }
    Object_140CAB0B0* pLocal1 = (Object_140CAB0B0*)((void*)sub_0000000140CBDAE0(nArg1, nArg2));
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->n1C;
}

// 0x0000000140CAB140
static int sub_0000000140CAB140(void* pArg1)
{
    Object_140CAB140* pLocal1 = (Object_140CAB140*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return 0;
    return pLocal1->n1C;
}

// 0x0000000140CAB180
static void sub_0000000140CAB180(void* pArg1, int nArg2)
{
    Object_140CAB180* pLocal1 = (Object_140CAB180*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return;
    pLocal1->n1C = nArg2;
}

// 0x0000000140CAB1C0
static int MONSTERUNIQUE_GetUModCount(unsigned char* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < 9; ++nLocal1)
    {
        if (!*pArg1)
            return nLocal1;
        ++pArg1;
    }
    return 9;
}

// 0x0000000140CAB210
static void MONSTERUNIQUE_AddUMod(void* pArg1, int nArg2)
{
    Object_140CAB210* pLocal1 = (Object_140CAB210*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return;
#line 213 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 <= 255, "eMod >= 0 && eMod <= UNIQUE_MODS(0xff)");
    int nIndex = MONSTERUNIQUE_GetUModCount((unsigned char*)(pLocal1->an20));
#line 216 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(nIndex < UNIQUE_MAX_MODS);
    if (nIndex >= 9)
        return;
    pLocal1->an20[nIndex] = (unsigned char)nArg2;
}

// 0x0000000140CAB2E0
static void MONSTERUNIQUE_MarkUnique(Object_140CAB2E0* pArg1, UNIT* hUnit)
{
#line 230 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    if (!MonsterTestSummonerFlag(hUnit, 2))
    {
        D2MonsterRegionStrc* pLocal1 = MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&pArg1->n1D8), sub_0000000140E03B80(hUnit));
        if (pLocal1 && !MonsterUniqueTestFlag(hUnit, 8) && StatsGetAlignment(hUnit) != 2)
            ++pLocal1->n2C8;
    }
    MonsterUniqueSetFlag(hUnit, 8, (bool)1);
}

// 0x0000000140CAB3E0
static int MONSTERUNIQUE_CanAssignUMod(UNIT* pArg1, Object_140CAB3E0* pArg2, int nArg3)
{
    if (!pArg2->n06)
        return 0;
    if (nArg3 == 0 && pArg2->n04 >= 100)
        return 0;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    for (int nLocal2 = 0; nLocal2 < 2; ++nLocal2)
    {
        if (pArg2->an0A[nLocal2] <= 0)
            break;
        if (sub_0000000140CBDCF0(nLocal1, pArg1, pArg2->an0A[nLocal2]))
            return 0;
    }
    switch (Byte(pArg2->n09))
    {
    case Byte(1):
        if (!sub_000000014049F0B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 337), 4))
            return 0;
        break;
    case Byte(2):
        if (MonsterClassTestFlag(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 343), 1))
            return 0;
        if (MonsterClassTestFlag(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 347), 17))
            return 0;
        break;
    case Byte(3):
        if (!sub_000000014049F0B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 353), 2))
            return 0;
    }
    return 1;
}

// 0x0000000140CAB5A0
static void sub_0000000140CAB5A0(unsigned char nArg1, Object_140CAB5A0* pArg2, void* pArg3)
{
#line 364 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    if (BC_VERIFIED_MESSAGE(pArg2->n00 >= 0 && pArg2->n00 < DataTablesGetMonsterUniqueCount(nArg1), "boost.uniqueMod >= UNIQUEMOD_NONE && boost.uniqueMod < DataTablesGetMonsterUniqueCount(ver)", "Invalid desecrated unique mod boost index."))
    {
        int* pLocal1 = (int*)sub_0000000140CBBD90(pArg3, &pArg2->n00);
        switch (pArg2->n08)
        {
        case 0:
            if (*pLocal1 == 0x7FFFFFFF || *pLocal1 == 0x80000000)
                *pLocal1 = pArg2->n04;
            else
                *pLocal1 += pArg2->n04;
            break;
        case 1:
            *pLocal1 = 0x7FFFFFFF;
            break;
        case 2:
            *pLocal1 = 0x80000000;
        }
    }
}

// 0x0000000140CAB6B0
static void sub_0000000140CAB6B0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    sub_0000000140CBEB20(pArg3);
    if (((bool(*)(void*))sub_0000000140ADC090)(pArg2))
    {
        ROOM* pLocal1 = UnitGetRoom(pArg2);
        if (pLocal1)
        {
            int nLocal2 = RoomGetLevelID(pLocal1);
            void* pLocal3 = sub_0000000140D8A750(pArg1, nLocal2);
            if (pLocal3)
            {
                sub_0000000140CBFB40(pArg3, sub_0000000140CBFC60(pLocal3));
                void* pLocal4 = pLocal3;
                Object_140CAB6B0_1* pLocal5 = (Object_140CAB6B0_1*)sub_0000000140CBEB00(pLocal4);
                for (Object_140CAB6B0_1* pLocal6 = (Object_140CAB6B0_1*)sub_0000000140CBEDD0(pLocal4); pLocal5 != pLocal6; ++pLocal5)
                {
                    Object_140CAB6B0_1* pLocal7 = pLocal5;
                    sub_0000000140CAB5A0(pArg1->gameVersion, (Object_140CAB5A0*)pLocal7, pArg3);
                }
            }
        }
    }
}

// 0x0000000140CAB7C0
static int MONSTERUNIQUE_RollChampionUMod(D2GameStrc* ptGame, UNIT* hUnit, D2UModWeightsStrc& tWeights)
{
#line 425 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(((D2GameStrc_inAB7C0*)ptGame) != nullptr, "ptGame != nullptr");
    if (!((D2GameStrc_inAB7C0*)ptGame))
        return 0;
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60((D2GameStrc*)((D2GameStrc_inAB7C0*)ptGame), hUnit);
#line 433 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(gameCreateInfo.bDifficultyLevel < (3));
    if (gameCreateInfo.bDifficultyLevel >= 3)
        return 0;
    unsigned char nDifficulty = gameCreateInfo.bDifficultyLevel;
    int bExpansion = gameCreateInfo.bVersion != GameVersion::Original;
    D2UModPickStrc tPick[256];
    int nPicks = 0;
    int nTotal = 0;
    D2MonUModTxt* ptUModTxt = (D2MonUModTxt*)((void*)sub_0000000140CBDAE0(((D2GameStrc_inAB7C0*)ptGame)->gameVersion, 0));
    if (!ptUModTxt)
        return 0;
    int nUMods = DataTablesGetMonsterUniqueCount(((D2GameStrc_inAB7C0*)ptGame)->gameVersion);
    for (int i = 0; i < nUMods; ++i, ++ptUModTxt)
    {
        if (!ptUModTxt->bChampion)
            continue;
        int nMod = i;
        int nWeight = ptUModTxt->awChampionPick[nDifficulty];
        D2UModWeightsStrc::Iterator tFound = tWeights.find(nMod);
        if (tFound != tWeights.end())
            nWeight += tFound->nWeight;
        if (nWeight <= 0)
            continue;
        if (!MONSTERUNIQUE_CanAssignUMod(hUnit, (Object_140CAB3E0*)ptUModTxt, bExpansion))
            continue;
        tPick[nPicks].nMod = i;
        tPick[nPicks].nWeight = nWeight;
        nTotal += tPick[nPicks].nWeight;
        ++nPicks;
        if (nPicks >= 256)
            break;
    }
    D2SeedStrc* ptSeed = UNITS_GetSeed(hUnit);
    int nRoll = sub_0000000140491090(ptSeed, nTotal);
    for (int nPick = 0; nPick < nPicks; ++nPick)
    {
        if (nRoll < tPick[nPick].nWeight)
        {
#line 500 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
            D2_ASSERT(tPick[nPick].nMod > 0 && tPick[nPick].nMod < 0xff);
            return tPick[nPick].nMod;
        }
        nRoll -= tPick[nPick].nWeight;
    }
    return 0;
}

// 0x0000000140CABB80
static int MONSTERUNIQUE_RollNonChampionUMod(D2GameStrc* ptGame, UNIT* hUnit, unsigned char* pUsed, D2UModWeightsStrc& tWeights)
{
#line 517 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(((D2GameStrc_inABB80*)ptGame) != nullptr, "ptGame != nullptr");
    if (!((D2GameStrc_inABB80*)ptGame))
        return 0;
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60((D2GameStrc*)((D2GameStrc_inABB80*)ptGame), hUnit);
#line 525 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(gameCreateInfo.bDifficultyLevel < (3));
    if (gameCreateInfo.bDifficultyLevel >= 3)
        return 0;
    unsigned char nDifficulty = gameCreateInfo.bDifficultyLevel;
    int bExpansion = gameCreateInfo.bVersion != GameVersion::Original;
    D2UModPickStrc tPick[256];
    int nPicks = 0;
    int nTotal = 0;
    D2MonUModTxt* ptUModTxt = (D2MonUModTxt*)((void*)sub_0000000140CBDAE0(((D2GameStrc_inABB80*)ptGame)->gameVersion, 0));
    int nUMods = DataTablesGetMonsterUniqueCount(((D2GameStrc_inABB80*)ptGame)->gameVersion);
    for (int i = 0; i < nUMods; ++i, ++ptUModTxt)
    {
        if (ptUModTxt->bChampion)
            continue;
        int nMod = i;
        int nWeight = ptUModTxt->awUniquePick[nDifficulty];
        bool bForced = false;
        D2UModWeightsStrc::Iterator tFound = tWeights.find(nMod);
        if (tFound != tWeights.end())
        {
            if (tFound->nWeight == 0x80000000)
            {
                continue;
            }
            else if (tFound->nWeight == 0x7FFFFFFF)
            {
                bForced = true;
                nWeight = 1;
            }
            else
            {
                nWeight += tFound->nWeight;
            }
        }
        if (nWeight <= 0)
            continue;
        if (!MONSTERUNIQUE_CanAssignUMod(hUnit, (Object_140CAB3E0*)ptUModTxt, bExpansion))
            continue;
        if (pUsed[i])
            continue;
        if (bForced)
            return nMod;
        tPick[nPicks].nMod = i;
        tPick[nPicks].nWeight = nWeight;
        nTotal += tPick[nPicks].nWeight;
        ++nPicks;
        if (nPicks >= 256)
            break;
    }
    D2SeedStrc* ptSeed = UNITS_GetSeed(hUnit);
    int nRoll = sub_0000000140491090(ptSeed, nTotal);
    for (int nPick = 0; nPick < nPicks; ++nPick)
    {
        if (nRoll < tPick[nPick].nWeight)
        {
#line 612 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
            D2_ASSERT(tPick[nPick].nMod > 0 && tPick[nPick].nMod < 0xff);
            return tPick[nPick].nMod;
        }
        nRoll -= tPick[nPick].nWeight;
    }
    return 0;
}

// 0x0000000140CABFA0
static void MONSTERUNIQUE_AssignRandomUMods(Object_140CABFA0_5* ptGame, UNIT* pArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
#line 631 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame != nullptr");
    if (!ptGame)
    {
        sub_0000000140CBB980(pArg6);
        return;
    }
    Object_140CABFA0_1 tLocal1;
    Object_140CABFA0 tLocal2;
    tLocal2 = *(Object_140CABFA0*)((void*(*)(void*, void*, void*))sub_0000000140C99B60)(&tLocal1, ptGame, pArg2);
    Object_140CABFA0 tLocal3;
    tLocal3 = tLocal2;
    Object_140CABFA0_4* pLocal4 = (Object_140CABFA0_4*)(&tLocal3);
#line 639 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(pLocal4->n00 < 3, "gameCreateInfo.bDifficultyLevel < (3)");
    if (pLocal4->n00 >= 3)
    {
        sub_0000000140CBB980(pArg6);
        return;
    }
    if (!pArg2 || UnitGetType(pArg2) != 1)
    {
        sub_0000000140CBB980(pArg6);
        return;
    }
    unsigned long long nLocal5 = (unsigned long long)((void*(*)(void*))MONSTERUNIQUE_GetUMods)(pArg2);
    if (!nLocal5)
    {
        sub_0000000140CBB980(pArg6);
        return;
    }
    int nLocal6 = MONSTERUNIQUE_GetUModCount((unsigned char*)nLocal5);
#line 656 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(nLocal6 < 8, "nNumCurrMods < UNIQUE_MAX_MODS - 1");
    if (nLocal6 >= 8)
    {
        sub_0000000140CBB980(pArg6);
        return;
    }
    void* hRand = UNITS_GetSeed(pArg2);
#line 663 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(hRand, "hRand");
    if (!hRand)
    {
        sub_0000000140CBB980(pArg6);
        return;
    }
    int nLocal8 = 0;
    if (g_0000000149EAA2E8)
    {
        nLocal8 = 1;
    }
    if (nArg3 && sub_0000000140491090((D2SeedStrc*)hRand, 100) < sub_0000000140CAB0B0(ptGame->n106, 0))
    {
        nLocal8 = 1;
    }
    if (nLocal8)
    {
        MonsterUniqueSetFlag(pArg2, 4, 1);
        int nLocal9 = ((int(*)(void*, void*, void*))MONSTERUNIQUE_RollChampionUMod)(ptGame, pArg2, pArg6);
        MONSTERUNIQUE_AddUMod(pArg2, nLocal9);
        sub_0000000140CBB980(pArg6);
        return;
    }
    int nLocal10 = sub_0000000140491090((D2SeedStrc*)hRand, nArg5 - nArg4 + 1) + nArg4;
    if (nLocal6 + nLocal10 >= 9)
    {
        nLocal10 = 9 - nLocal6;
    }
    unsigned char aLocal11[256];
    memset(aLocal11, 0, (long long)DataTablesGetMonsterUniqueCount(ptGame->n106));
    int nLocal12 = 0;
    for (; nLocal12 < nLocal6; ++nLocal12)
    {
        aLocal11[(unsigned int)((unsigned char*)((void*)nLocal5))[nLocal12]] = 1;
    }
    nLocal5 += (long long)nLocal6;
    while (nLocal10)
    {
        int nLocal13 = ((int(*)(void*, void*, void*, void*))MONSTERUNIQUE_RollNonChampionUMod)(ptGame, pArg2, aLocal11, pArg6);
        if (!nLocal13)
        {
            sub_0000000140CBB980(pArg6);
            return;
        }
        ((Object_140CABFA0_6*)nLocal5)->n00 = *(unsigned char*)((char*)&nLocal13 + 0);
        aLocal11[nLocal13] = 1;
        --nLocal10;
        ++nLocal5;
    }
    sub_0000000140CBB980(pArg6);
}

// 0x0000000140CAC3E0
static void MONSTERUNIQUE_TransferUMods(void* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    unsigned long long nLocal1 = (unsigned long long)((void*(*)(void*))MONSTERUNIQUE_GetUMods)(pArg1);
    unsigned long long nLocal2 = (unsigned long long)((void*(*)(void*))MONSTERUNIQUE_GetUMods)(pArg2);
#line 728 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(nLocal1 && nLocal2, "ptSrc && ptDst");
    if (!nLocal1 || !nLocal2)
    {
        return;
    }
    int nLocal3 = 0;
    if (!nArg3)
    {
        nLocal3 = MONSTERUNIQUE_GetUModCount((unsigned char*)((void*)nLocal2));
    }
    nLocal2 += (long long)nLocal3;
    for (; nLocal3 < 9; ++nLocal3)
    {
        unsigned char nLocal4 = ((Object_140CAC3E0*)nLocal1)->n00;
        if (!nLocal4)
        {
            break;
        }
        Object_140CAC3E0_1* pLocal5 = (Object_140CAC3E0_1*)((void*)sub_0000000140CBDAE0(UnitGetGameVersion((UNIT const*)pArg1), nLocal4));
        if (!pLocal5)
        {
            break;
        }
        if (pLocal5->n07 && (nArg4 || ((Object_140CAC3E0*)nLocal1)->n00 != 30))
        {
            ((Object_140CAC3E0_2*)nLocal2)->n00 = ((Object_140CAC3E0*)nLocal1)->n00;
            ++nLocal2;
        }
        ++nLocal1;
    }
}

// 0x0000000140CAC560
static void sub_0000000140CAC560(void* pArg1, void* pArg2)
{
    MONSTERUNIQUE_MarkUnique((Object_140CAB2E0*)pArg1, (UNIT*)pArg2);
    MonsterUniqueSetFlag((UNIT*)pArg2, 1, 1);
    sub_0000000140D9B880(pArg1, pArg2);
    sub_0000000140CC45A0(pArg1, (UNIT*)pArg2, UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 773), 1, 1, 0);
}

// 0x0000000140CAC5F0
static void* sub_0000000140CAC5F0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, unsigned char nArg8)
{
    if (!nArg3 && !nArg4 && !sub_0000000140D8C3A0(pArg1, (ROOM*)pArg2, 0, nArg6, &nArg3, &nArg4, 1))
    {
        return 0;
    }
    unsigned short nLocal1 = 0x562;
    if (nArg8)
    {
        nLocal1 = (unsigned short)(nLocal1 | 0x1008);
    }
    void* pLocal2 = sub_0000000140CA4310(pArg1, pArg2, nArg3, nArg4, nArg6, 1, nArg5, -1, pArg7, nLocal1);
    if (!pLocal2)
    {
        int nLocal3 = 5;
        pLocal2 = sub_0000000140CA4310(pArg1, pArg2, nArg3, nArg4, nArg6, 1, nArg5, 5, pArg7, nLocal1);
        if (!pLocal2 && sub_0000000140D8C3A0(pArg1, (ROOM*)pArg2, 0, nArg6, &nArg3, &nArg4, 0))
        {
            pLocal2 = sub_0000000140CA4310(pArg1, pArg2, nArg3, nArg4, nArg6, 1, nArg5, -1, pArg7, nLocal1);
            if (!pLocal2)
            {
                Object_140CAC5F0 tLocal4;
                tLocal4.n00 = nArg3;
                tLocal4.n04 = nArg4;
                void* pLocal5;
                sub_0000000140A36750((ROOM*)pArg2, (Object_140A36750_1*)(&tLocal4), 1, 0x3C01, (ROOM**)(&pLocal5));
                if (pLocal5)
                {
                    pLocal2 = sub_0000000140CA4310(pArg1, pLocal5, tLocal4.n00, tLocal4.n04, nArg6, 1, nArg5, -1, pArg7, nLocal1);
                }
            }
        }
    }
    if (pLocal2)
    {
        sub_0000000140CAC560(pArg1, pLocal2);
    }
    return pLocal2;
}

// 0x0000000140CAC910
static void* sub_0000000140CAC910(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, unsigned short nArg8)
{
    if (nArg4 == 0 && nArg5 == 0 && !sub_0000000140D8C3A0(pArg1, (ROOM*)pArg2, (Object_140D8CB70*)pArg3, nArg6, (int*)(&nArg4), (int*)(&nArg5), nArg7))
        return nullptr;
    nArg8 |= 320;
    void* pLocal1;
    if (pArg3)
        pLocal1 = ((void*(*)(void*, void*, void*, int, int, int, int, int, unsigned short))sub_0000000140CA3F90)(pArg1, pArg2, pArg3, nArg4, nArg5, nArg6, 1, -1, nArg8);
    else
    {
        pLocal1 = ((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1, pArg2, nArg4, nArg5, nArg6, 1, -1, nArg8);
        if (!pLocal1)
        {
            int nLocal2 = 5;
            pLocal1 = ((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1, pArg2, nArg4, nArg5, nArg6, 1, 5, nArg8);
        }
    }
    if (pLocal1)
        sub_0000000140CAC560(pArg1, pLocal1);
    return pLocal1;
}

// 0x0000000140CACAE0
static int MONSTERUNIQUE_GetMinionId(UNIT* pArg1)
{
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 889);
    Object_140CACAE0* pLocal2 = (Object_140CACAE0*)((void*)DATATBLS_GetMonStatsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal1));
    if (!pLocal2)
        return nLocal1;
    if (pLocal2->an5A[0] >= 0 && pLocal2->an5A[0] < DataTablesGetMonsterCount(UnitGetGameVersion((UNIT const*)pArg1)))
        return pLocal2->an5A[0];
    return nLocal1;
}

// 0x0000000140CACBA0
static void MONSTERUNIQUE_SpawnMinionGroup(D2GameStrc* pArg1, ROOM* pArg2, D2CoordStrc* pArg3, UNIT* pArg4, int nArg5, int nArg6, unsigned short nArg7)
{
    if (g_0000000149EAA2EC != 0)
        return;
    if (MonsterUniqueTestFlag(pArg4, 4))
        return;
    int nLocal1 = MONSTERUNIQUE_GetMinionId(pArg4);
    if (nLocal1 < 0 || nLocal1 >= DataTablesGetMonsterCount(pArg1->gameVersion))
        return;
    int nLocal2 = sub_0000000140491100(UNITS_GetSeed(pArg4), nArg6 - nArg5 + 1) + nArg5;
    for (int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        nArg7 |= 576;
        UNIT* pLocal4;
        if (pArg3)
            pLocal4 = (UNIT*)((void*(*)(void*, void*, UNIT*, int, int, int, unsigned short))sub_0000000140CA40F0)(pArg1, pArg3, pArg4, nLocal1, 1, 3, nArg7);
        else
            pLocal4 = (UNIT*)((void*(*)(void*, void*, int, int, int, unsigned short))sub_0000000140CA4040)(pArg1, pArg4, nLocal1, 1, 3, nArg7);
        if (pLocal4)
        {
            MONSTERUNIQUE_TransferUMods(pArg4, pLocal4, 0, 1);
            sub_0000000140CC45A0(pArg1, pLocal4, UnitGetIdEx(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 953), 1, 0, 0);
            AIGENERAL_AllocMinionList(pArg1, pArg4, pLocal4);
            AIUTIL_SetOwnerGUIDAndType(pLocal4, pArg4);
            MonsterUniqueSetFlag(pLocal4, 16, true);
        }
    }
}

// 0x0000000140CACDD0
void sub_0000000140CACDD0(void* pArg1, int nArg2, int nArg3)
{
    if (!pArg1 || !nArg3)
    {
        return;
    }
    int nLocal1 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(UNITS_GetSeed((UNIT*)pArg1)), 0x10000, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"), 973));
    sub_0000000140A80910(pArg1, *(unsigned short*)((char*)&nLocal1 + 0));
}

// 0x0000000140CACE40
static void sub_0000000140CACE40(void* pArg1, int nArg2)
{
    int nLocal1 = StatsGetCurrentMaxHP((UNIT*)pArg1);
    nLocal1 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal1, nArg2, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 984);
    STATLIST_SetUnitStat((UNIT*)pArg1, 7, nLocal1, 0);
    STATLIST_SetUnitStat((UNIT*)pArg1, 6, nLocal1, 0);
}

// 0x0000000140CACED0
void MONSTERUNIQUE_UMod2_HealthBonus(void* pArg1, int nArg2, int nArg3)
{
#line 997 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(pArg1 && UnitGetType((UNIT*)pArg1) == 1, "hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return;
    }
    void* pLocal1 = SUNIT_GetGameFromUnit((UNIT*)pArg1);
    if (!pLocal1)
    {
        return;
    }
    Object_140CACED0_1 tLocal2;
    *(Object_140CACED0*)(&tLocal2) = *(Object_140CACED0*)((void*(*)(void*, void*, void*))sub_0000000140C99B60)(&tLocal2.n10, pLocal1, pArg1);
    unsigned char nLocal3 = tLocal2.n00;
    if (nLocal3 >= 3)
    {
        return;
    }
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    if (!nArg3)
    {
        sub_0000000140CACE40(pArg1, sub_0000000140CAB0B0(nLocal4, nLocal3 + 1));
        return;
    }
    if (MonsterUniqueTestFlag((UNIT*)pArg1, 4))
    {
        sub_0000000140CACE40(pArg1, sub_0000000140CAB0B0(nLocal4, nLocal3 + 4));
    }
    else
    {
        sub_0000000140CACE40(pArg1, sub_0000000140CAB0B0(nLocal4, nLocal3 + 7));
    }
    STATLIST_SetUnitStat((UNIT*)pArg1, 74, 0, 0);
}

// 0x0000000140CAD050
void sub_0000000140CAD050(UNIT* hUnit, int nArg2, int nArg3)
{
#line 1040 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hUnit);
#line 1047 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(ptGame);
    if (!ptGame)
        return;
    void* pLocal1 = sub_0000000140C1DDE0(hUnit);
    if (!pLocal1)
        return;
    int nLocal2 = 0;
    int nLocal3 = 0;
    if (MonsterUniqueTestFlag(hUnit, 4))
    {
        nLocal2 = StatsGetCurrentStat(hUnit, 12, 0) + 2;
        nLocal3 = STATLIST_GetUnitBaseStat(hUnit, 13, 0) * 3;
    }
    else
    {
        nLocal2 = StatsGetCurrentStat(hUnit, 12, 0) + 3;
        nLocal3 = STATLIST_GetUnitBaseStat(hUnit, 13, 0) * 5;
    }
    STATLIST_SetUnitStat(hUnit, 12, nLocal2, 0);
    STATLIST_SetUnitStat(hUnit, 13, nLocal3, 0);
}

// 0x0000000140CAD1F0
static void MONSTERUNIQUE_ApplyMonsterPenalty(void* pArg1, int nArg2, int nArg3)
{
#line 1086 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(pArg1 && UnitGetType((UNIT*)pArg1) == 1, "hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return;
    }
    void* ptGame = SUNIT_GetGameFromUnit((UNIT*)pArg1);
#line 1093 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    if (!ptGame)
    {
        return;
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140CAD1F0_3* pLocal3 = (Object_140CAD1F0_3*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0x44D)));
    if (!pLocal3)
    {
        return;
    }
    if (!nArg3)
    {
        return;
    }
    Object_140CAD1F0_1 tLocal4;
    *(Object_140CAD1F0*)(&tLocal4) = *(Object_140CAD1F0*)((void*(*)(void*, void*, void*))sub_0000000140C99B60)(&tLocal4.n10, ptGame, pArg1);
    unsigned char nLocal5 = tLocal4.n00;
    int nLocal6 = sub_0000000140CAB0B0(nLocal2, 11);
    int nLocal7 = sub_0000000140CAB0B0(nLocal2, 10);
    Object_140CAD1F0_2* pLocal8 = (Object_140CAD1F0_2*)DATATBLS_GetDifficultyLevelsTxtRecord(nLocal2, nLocal5);
    if (pLocal8)
    {
        nLocal6 = nLocal6 * pLocal8->n28 / 100;
        nLocal7 = nLocal7 * pLocal8->n28 / 100;
        short nLocal9 = sub_00000001403A8E10(nLocal2, sub_00000001403A8EA0((UNIT*)pArg1));
        if (nLocal9 == 118)
        {
            nLocal6 = nLocal6 / 2;
        }
    }
    sub_0000000140912830((UNIT*)pArg1, 25, nLocal6, 0);
    sub_0000000140912830((UNIT*)pArg1, 119, nLocal7, 0);
    if (pLocal3->n68 > 0 && nArg2 != 36)
    {
        switch (nArg2)
        {
        case 36:
            sub_0000000140912830((UNIT*)pArg1, 67, -33, 0);
            return;
        case 37:
        {
            int nLocal10 = 0x800 / pLocal3->n68 - 128;
            nLocal10 = (nLocal10 > 10 ? nLocal10 : 10) < 100 ? (nLocal10 > 10 ? nLocal10 : 10) : 100;
            sub_0000000140912830((UNIT*)pArg1, 67, nLocal10, 0);
            return;
        }
        default:
            sub_0000000140912830((UNIT*)pArg1, 67, 20, 0);
        }
    }
}

// 0x0000000140CAD540
void MONSTERUNIQUE_UMod36_Ghostly(UNIT* hUnit, int nUMod, int bUnique)
{
#line 1167 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != UNIT_MONSTER)
        return;
    D2GameStrc_inAD540* ptGame = ((D2GameStrc_inAD540*)SUNIT_GetGameFromUnit(hUnit));
#line 1174 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(ptGame);
    if (!ptGame)
        return;
    if (!bUnique)
        return;
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60((D2GameStrc*)ptGame, hUnit);
    MonsterUniqueSetFlag(hUnit, 64, 1);
    STATLIST_SetUnitStat(hUnit, 36, 80, 0);
    MONSTERUNIQUE_ApplyMonsterPenalty(hUnit, nUMod, bUnique);
    int nDifficulty = D2_MIN(D2_MAX(gameCreateInfo.bDifficultyLevel, 0), 2);
    int bExpansion = gameCreateInfo.eGameType == GameType::Local && gameCreateInfo.bExpansion == 0 ? 0 : 1;
    int nLevel = StatsGetCurrentStat(hUnit, 12, 0);
    nLevel = D2_MIN(D2_MAX(nLevel, 1), sub_0000000140AC1780(ptGame->gameVersion) - 1);
    D2MonLvlTxt* ptMonLvlTxt = (D2MonLvlTxt*)((void*)sub_0000000140AC17C0(ptGame->gameVersion, nLevel));
    if (!ptMonLvlTxt)
        return;
    int nMinimum = ptMonLvlTxt->anDamage[bExpansion][nDifficulty];
    int nMaximum = ptMonLvlTxt->anDamage[bExpansion][nDifficulty];
    nMinimum = nMinimum * sub_0000000140CAB0B0(ptGame->gameVersion, nDifficulty + 22) / 100;
    nMaximum = nMaximum * sub_0000000140CAB0B0(ptGame->gameVersion, nDifficulty + 25) / 100;
    sub_0000000140912830(hUnit, 54, nMinimum, 0);
    sub_0000000140912830(hUnit, 55, nMaximum, 0);
    sub_0000000140912830(hUnit, 56, 150, 0);
}

// 0x0000000140CAD900
void MONSTERUNIQUE_UMod37_Fanatic(UNIT* hUnit, int nArg2, int nArg3)
{
#line 1221 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    if (nArg3 == 0)
        return;
    STATLIST_SetUnitStat(hUnit, 16, -70, 0);
    MONSTERUNIQUE_ApplyMonsterPenalty(hUnit, nArg2, nArg3);
}

// 0x0000000140CAD9B0
void MONSTERUNIQUE_UMod38_Possessed(UNIT* hUnit, int nArg2, int nArg3)
{
#line 1243 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    if (nArg3 == 0)
        return;
    MonsterUniqueSetFlag(hUnit, 32, (bool)1);
    sub_0000000140CACE40(hUnit, 100);
    MONSTERUNIQUE_ApplyMonsterPenalty(hUnit, nArg2, nArg3);
}

// 0x0000000140CADA60
void MONSTERUNIQUE_UModChampion(void* pArg1, int nArg2, int nArg3)
{
#line 1267 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(pArg1 && UnitGetType((UNIT*)pArg1) == 1, "hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return;
    }
    Object_140CADA60_3* ptGame = (Object_140CADA60_3*)SUNIT_GetGameFromUnit((UNIT*)pArg1);
#line 1274 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    if (!ptGame)
    {
        return;
    }
    if (!nArg3)
    {
        return;
    }
    Object_140CADA60 tLocal3;
    Object_140CADA60_1 tLocal2;
    tLocal3 = *(Object_140CADA60*)((void*(*)(void*, void*, void*))sub_0000000140C99B60)(&tLocal2, ptGame, pArg1);
    unsigned char nLocal4 = tLocal3.n00;
    sub_0000000140CACE40(pArg1, -75);
    int nLocal5 = 300;
    int nLocal6 = 300;
    Object_140CADA60_4* pLocal7 = (Object_140CADA60_4*)DATATBLS_GetDifficultyLevelsTxtRecord(ptGame->n106, nLocal4);
    if (pLocal7)
    {
        nLocal5 = nLocal5 * pLocal7->n28 / 100;
        nLocal6 = nLocal6 * pLocal7->n28 / 100;
        int nLocal8 = sub_00000001403A8EA0((UNIT*)pArg1);
        unsigned char nLocal9 = ptGame->n106;
        short nLocal10 = sub_00000001403A8E10(nLocal9, nLocal8);
        if (nLocal10 == 118)
        {
            nLocal5 = nLocal5 / 2;
        }
    }
    sub_0000000140912830((UNIT*)pArg1, 25, nLocal5, 0);
    sub_0000000140912830((UNIT*)pArg1, 119, nLocal6, 0);
}

// 0x0000000140CADC80
void MONSTERUNIQUE_UMod41_AlwaysRun(UNIT* hUnit, int nArg2, int nArg3)
{
#line 1319 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hUnit);
#line 1326 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(ptGame);
    if (!ptGame)
        return;
    EVENT_SetEvent((Game*)ptGame, (UNIT*)((Unit*)hUnit), 7, ptGame->nFrame + 75, nArg2, 0, 0);
}

// 0x0000000140CADD80
void MONSTERUNIQUE_UMod26_Teleport(UNIT* hUnit, int nArg2, int nArg3)
{
#line 1341 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    if (nArg3 == 0)
        return;
    sub_0000000140BF28F0(hUnit, 184, 1, 1);
    SKILLS_SetSkillMode((D2SkillStrc*)(SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, 184, 0)), 4);
    sub_0000000140E8EDE0(hUnit, 1);
}

// 0x0000000140CADE50
static int sub_0000000140CADE50(int nArg1, Object_140CADE50* pArg2)
{
    return (nArg1 + pArg2->n08) * pArg2->n0C / pArg2->n10;
}

// 0x0000000140CADE90
static void MONSTERUNIQUE_UMod30_AuraEnchanted(UNIT* pArg1, int nArg2, int nArg3)
{
#line 1440 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(pArg1 && UnitGetType(pArg1) == 1, "hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!pArg1 || UnitGetType(pArg1) != 1)
    {
        return;
    }
    if (!nArg3)
    {
        return;
    }
    if ((short)UnitGetClassEx(pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0x5AC) == 704)
    {
        sub_0000000140BF28F0(pArg1, 123, 20, 1);
        D2GAME_AssignSkill(pArg1, 0, 123, -1);
        return;
    }
    int nLocal1 = StatsGetCurrentStat(pArg1, 12, 0);
    if (nLocal1 <= 0)
    {
        nLocal1 = 1;
    }
    unsigned short nLocal2 = sub_0000000140A808D0(pArg1);
    int nLocal3 = -1;
    if ((short)MonsterGetBossHcIdx(pArg1) == 37)
    {
        int nLocal4 = 5;
        nLocal3 = 5;
    }
    else
    {
        Object_140CADE90 tLocal5;
        sub_0000000140A3EBC0((D2SeedStrc*)((Object_140A3EBC0*)(&tLocal5)));
        sub_0000000140A3EC10((D2SeedStrc*)(&tLocal5), nLocal2);
        nLocal3 = sub_0000000140CAE2A0(nLocal1, &tLocal5, (void*)"");
    }
    Object_140CADE90_2 tLocal6;
    if (nLocal3 >= 0)
    {
        *(Object_140CADE90_1*)(&tLocal6) = *(Object_140CADE90_1*)&g_0000000145D2E250->operator[]((long long)nLocal3);
        int nLocal7 = sub_0000000140CADE50(nLocal1, (Object_140CADE50*)(&tLocal6));
        int nLocal8 = 99;
        int nLocal9 = 1;
        nLocal7 = ((Object_140CADE90_3*)sub_0000000140502C70(&nLocal7, &nLocal9, &nLocal8))->n00;
        sub_0000000140BF28F0(pArg1, tLocal6.n14, nLocal7, 1);
        D2GAME_AssignSkill(pArg1, 0, tLocal6.n14, -1);
    }
    if (MonsterUniqueTestFlag(pArg1, 512))
    {
        Object_140CADE90_4 tLocal10;
        sub_0000000140A3EBC0((D2SeedStrc*)((Object_140A3EBC0*)(&tLocal10)));
        sub_0000000140A3EC10((D2SeedStrc*)(&tLocal10), nLocal2);
        int nLocal11 = sub_0000000140CAE3E0(nLocal1, &tLocal10, (void*)"");
        if (nLocal11 >= 0)
        {
            *(Object_140CADE90_1*)(&tLocal6.n18) = *(Object_140CADE90_1*)&g_0000000145D2E300->operator[]((long long)nLocal11);
            int nLocal12 = sub_0000000140CADE50(nLocal1, (Object_140CADE50*)(&tLocal6.n18));
            int nLocal13 = 99;
            int nLocal14 = 1;
            nLocal12 = ((Object_140CADE90_3*)sub_0000000140502C70(&nLocal12, &nLocal14, &nLocal13))->n00;
            void* pLocal15 = sub_0000000140912C50(pArg1, 0x10000);
            if (!pLocal15)
            {
                int nLocal16 = UnitGetIdEx(pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0x5F2);
                int nLocal17 = UnitGetType(pArg1);
                pLocal15 = sub_0000000140914660(0, 0, nLocal17, nLocal16);
                if (pLocal15)
                {
                    sub_0000000140911120(pArg1, (D2StatListExStrc*)pLocal15, 1);
                }
            }
            if (pLocal15)
            {
                int nLocal18 = nLocal12;
                unsigned char nLocal19 = UnitGetGameVersion((UNIT const*)pArg1);
                StatListSetStat(nLocal19, pLocal15, 151, nLocal18, tLocal6.n2C);
            }
        }
    }
}

// 0x0000000140CAE2A0
static int sub_0000000140CAE2A0(int nArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < (unsigned long long)sub_0000000140CBFC10(pArg3); ++nLocal2)
    {
        Object_140CAE2A0* pLocal3 = (Object_140CAE2A0*)sub_0000000140CBBA50(pArg3, (void*)nLocal2);
        if (pLocal3->n00 <= nArg1 && pLocal3->n04 > 0)
            nLocal1 += pLocal3->n04;
    }
    if (nLocal1 <= 0)
        return -1;
    int nLocal4 = sub_0000000140491100(pArg2, nLocal1);
    for (long long nLocal5 = 0; (unsigned long long)nLocal5 < (unsigned long long)sub_0000000140CBFC10(pArg3); ++nLocal5)
    {
        Object_140CAE2A0_1* pLocal6 = (Object_140CAE2A0_1*)sub_0000000140CBBA50(pArg3, (void*)nLocal5);
        if (pLocal6->n00 > nArg1 || pLocal6->n04 <= 0)
            continue;
        if (nLocal4 < pLocal6->n04)
            return (int)nLocal5;
        nLocal4 -= pLocal6->n04;
    }
    return -1;
}

// 0x0000000140CAE520
void MONSTERUNIQUE_UMod5_Strong(void* pArg1, int nArg2, int nArg3)
{
#line 1543 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(pArg1 && UnitGetType((UNIT*)pArg1) == 1, "hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return;
    }
    Object_140CAE520_3* ptGame = (Object_140CAE520_3*)SUNIT_GetGameFromUnit((UNIT*)pArg1);
#line 1550 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    if (!ptGame)
    {
        return;
    }
    Object_140CAE520_1 tLocal2;
    Object_140CAE520 tLocal3;
    tLocal3 = *(Object_140CAE520*)((void*(*)(void*, void*, void*))sub_0000000140C99B60)(&tLocal2, ptGame, pArg1);
    unsigned char nLocal4 = tLocal3.n00;
    int nLocal5 = 0;
    int nLocal6 = 0;
    if (nArg3)
    {
        nLocal5 = sub_0000000140CAB0B0(ptGame->n106, 15);
        nLocal6 = sub_0000000140CAB0B0(ptGame->n106, 13);
    }
    else
    {
        nLocal5 = sub_0000000140CAB0B0(ptGame->n106, 14);
        nLocal6 = sub_0000000140CAB0B0(ptGame->n106, 12);
    }
    Object_140CAE520_4* pLocal7 = (Object_140CAE520_4*)DATATBLS_GetDifficultyLevelsTxtRecord(ptGame->n106, nLocal4);
    if (pLocal7)
    {
        nLocal5 = nLocal5 * pLocal7->n28 / 100;
        nLocal6 = nLocal6 * pLocal7->n28 / 100;
        int nLocal8 = sub_00000001403A8EA0((UNIT*)pArg1);
        unsigned char nLocal9 = ptGame->n106;
        short nLocal10 = sub_00000001403A8E10(nLocal9, nLocal8);
        if (nLocal10 == 118)
        {
            nLocal5 = nLocal5 / 2;
        }
    }
    sub_0000000140912830((UNIT*)pArg1, 25, nLocal5, 0);
    sub_0000000140912830((UNIT*)pArg1, 119, nLocal6, 0);
}

// 0x0000000140CAE790
void MONSTERUNIQUE_UMod6_Fast(UNIT* hUnit, int nArg2, int nArg3)
{
#line 1599 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    Object_140CAE790* pLocal1 = (Object_140CAE790*)((void*)DATATBLS_GetMonStatsTxtRecord(UnitGetGameVersion((UNIT const*)hUnit), UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0x645)));
    if (!pLocal1 || pLocal1->n68 <= 0)
        return;
    int nLocal2 = 0x800 / pLocal1->n68 - 128;
    nLocal2 = (nLocal2 > 10 ? nLocal2 : 10) < 100 ? nLocal2 > 10 ? nLocal2 : 10 : 100;
    sub_0000000140912830(hUnit, 67, nLocal2, 0);
}

// 0x0000000140CAE8F0
void MONSTERUNIQUE_UMod9_FireEnchanted(UNIT* hUnit, int nUMod, int bUnique)
{
#line 1625 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != UNIT_MONSTER)
        return;
    D2GameStrc_inAE8F0* ptGame = ((D2GameStrc_inAE8F0*)SUNIT_GetGameFromUnit(hUnit));
#line 1632 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(ptGame);
    if (!ptGame)
        return;
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60((D2GameStrc*)ptGame, hUnit);
    int nDifficulty = D2_MIN(D2_MAX(gameCreateInfo.bDifficultyLevel, 0), 2);
    int bExpansion = gameCreateInfo.eGameType == GameType::Local && gameCreateInfo.bExpansion == 0 ? 0 : 1;
    unsigned char nVersion = UnitGetGameVersion(hUnit);
    int nLevel = StatsGetCurrentStat(hUnit, 12, 0);
    nLevel = D2_MIN(D2_MAX(nLevel, 1), sub_0000000140AC1780(nVersion) - 1);
    D2MonLvlTxt* ptMonLvlTxt = (D2MonLvlTxt*)((void*)sub_0000000140AC17C0(nVersion, nLevel));
    if (!ptMonLvlTxt)
        return;
    int nMinimum = ptMonLvlTxt->anDamage[bExpansion][nDifficulty];
    int nMaximum = ptMonLvlTxt->anDamage[bExpansion][nDifficulty];
    if (bUnique)
    {
        nMinimum = nMinimum * sub_0000000140CAB0B0(nVersion, nDifficulty + 28) / 100;
        nMaximum = nMaximum * sub_0000000140CAB0B0(nVersion, nDifficulty + 31) / 100;
    }
    else
    {
        nMinimum = nMinimum * sub_0000000140CAB0B0(nVersion, nDifficulty + 16) / 100;
        nMaximum = nMaximum * sub_0000000140CAB0B0(nVersion, nDifficulty + 19) / 100;
    }
    sub_0000000140912830(hUnit, 48, nMinimum, 0);
    sub_0000000140912830(hUnit, 49, nMaximum, 0);
    MONSTERUNIQUE_UMod8_Resistant(hUnit, nUMod, bUnique);
}

// 0x0000000140CAECA0
void MONSTERUNIQUE_UMod17_LightningEnchanted(UNIT* hUnit, int nUMod, int bUnique)
{
#line 1678 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != UNIT_MONSTER)
        return;
    D2GameStrc_inAECA0* ptGame = ((D2GameStrc_inAECA0*)SUNIT_GetGameFromUnit(hUnit));
#line 1685 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(ptGame);
    if (!ptGame)
        return;
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60((D2GameStrc*)ptGame, hUnit);
    int nDifficulty = D2_MIN(D2_MAX(gameCreateInfo.bDifficultyLevel, 0), 2);
    int bExpansion = gameCreateInfo.eGameType == GameType::Local && gameCreateInfo.bExpansion == 0 ? 0 : 1;
    int nLevel = StatsGetCurrentStat(hUnit, 12, 0);
    nLevel = D2_MIN(D2_MAX(nLevel, 1), sub_0000000140AC1780(ptGame->gameVersion) - 1);
    D2MonLvlTxt* ptMonLvlTxt = (D2MonLvlTxt*)((void*)sub_0000000140AC17C0(ptGame->gameVersion, nLevel));
    if (!ptMonLvlTxt)
        return;
    int nMinimum = ptMonLvlTxt->anDamage[bExpansion][nDifficulty];
    int nMaximum = ptMonLvlTxt->anDamage[bExpansion][nDifficulty];
    if (bUnique)
    {
        nMinimum = nMinimum * sub_0000000140CAB0B0(ptGame->gameVersion, nDifficulty + 28) / 100;
        nMaximum = nMaximum * sub_0000000140CAB0B0(ptGame->gameVersion, nDifficulty + 31) / 100;
    }
    else
    {
        nMinimum = nMinimum * sub_0000000140CAB0B0(ptGame->gameVersion, nDifficulty + 16) / 100;
        nMaximum = nMaximum * sub_0000000140CAB0B0(ptGame->gameVersion, nDifficulty + 19) / 100;
    }
    sub_0000000140912830(hUnit, 50, nMinimum, 0);
    sub_0000000140912830(hUnit, 51, nMaximum, 0);
    MONSTERUNIQUE_UMod8_Resistant(hUnit, nUMod, bUnique);
}

// 0x0000000140CAF070
void MONSTERUNIQUE_UMod18_ColdEnchanted(UNIT* hUnit, int nUMod, int bUnique)
{
#line 1729 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != UNIT_MONSTER)
        return;
    D2GameStrc_inAF070* ptGame = ((D2GameStrc_inAF070*)SUNIT_GetGameFromUnit(hUnit));
#line 1736 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(ptGame);
    if (!ptGame)
        return;
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60((D2GameStrc*)ptGame, hUnit);
    int nDifficulty = D2_MIN(D2_MAX(gameCreateInfo.bDifficultyLevel, 0), 2);
    int bExpansion = gameCreateInfo.eGameType == GameType::Local && gameCreateInfo.bExpansion == 0 ? 0 : 1;
    int nLevel = StatsGetCurrentStat(hUnit, 12, 0);
    nLevel = D2_MIN(D2_MAX(nLevel, 1), sub_0000000140AC1780(ptGame->gameVersion) - 1);
    D2MonLvlTxt* ptMonLvlTxt = (D2MonLvlTxt*)((void*)sub_0000000140AC17C0(ptGame->gameVersion, nLevel));
    if (!ptMonLvlTxt)
        return;
    int nMinimum = ptMonLvlTxt->anDamage[bExpansion][nDifficulty];
    int nMaximum = ptMonLvlTxt->anDamage[bExpansion][nDifficulty];
    if (bUnique)
    {
        nMinimum = nMinimum * sub_0000000140CAB0B0(ptGame->gameVersion, nDifficulty + 28) / 100;
        nMaximum = nMaximum * sub_0000000140CAB0B0(ptGame->gameVersion, nDifficulty + 31) / 100;
    }
    else
    {
        nMinimum = nMinimum * sub_0000000140CAB0B0(ptGame->gameVersion, nDifficulty + 16) / 100;
        nMaximum = nMaximum * sub_0000000140CAB0B0(ptGame->gameVersion, nDifficulty + 19) / 100;
    }
    sub_0000000140912830(hUnit, 54, nMinimum, 0);
    sub_0000000140912830(hUnit, 55, nMaximum, 0);
    sub_0000000140912830(hUnit, 56, nLevel * 5 + 100, 0);
    MONSTERUNIQUE_UMod8_Resistant(hUnit, nUMod, bUnique);
}

// 0x0000000140CAF460
void MONSTERUNIQUE_UMod23_PoisonEnchanted(UNIT* hUnit, int nUMod, int bUnique)
{
#line 1781 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != UNIT_MONSTER)
        return;
    D2GameStrc_inAF460* ptGame = ((D2GameStrc_inAF460*)SUNIT_GetGameFromUnit(hUnit));
#line 1788 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(ptGame);
    if (!ptGame)
        return;
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60((D2GameStrc*)ptGame, hUnit);
    int nDifficulty = D2_MIN(D2_MAX(gameCreateInfo.bDifficultyLevel, 0), 2);
    int bExpansion = gameCreateInfo.eGameType == GameType::Local && gameCreateInfo.bExpansion == 0 ? 0 : 1;
    int nLevel = StatsGetCurrentStat(hUnit, 12, 0);
    nLevel = D2_MIN(D2_MAX(nLevel, 1), sub_0000000140AC1780(ptGame->gameVersion) - 1);
    D2MonLvlTxt* ptMonLvlTxt = (D2MonLvlTxt*)((void*)sub_0000000140AC17C0(ptGame->gameVersion, nLevel));
    if (!ptMonLvlTxt)
        return;
    int nMinimum = ptMonLvlTxt->anDamage[bExpansion][nDifficulty];
    int nMaximum = ptMonLvlTxt->anDamage[bExpansion][nDifficulty];
    if (bUnique)
    {
        nMinimum = nMinimum * sub_0000000140CAB0B0(ptGame->gameVersion, nDifficulty + 28) / 100;
        nMaximum = nMaximum * sub_0000000140CAB0B0(ptGame->gameVersion, nDifficulty + 31) / 100;
    }
    else
    {
        nMinimum = nMinimum * sub_0000000140CAB0B0(ptGame->gameVersion, nDifficulty + 16) / 100;
        nMaximum = nMaximum * sub_0000000140CAB0B0(ptGame->gameVersion, nDifficulty + 19) / 100;
    }
    sub_0000000140912830(hUnit, 57, nMinimum, 0);
    sub_0000000140912830(hUnit, 58, nMaximum, 0);
    sub_0000000140912830(hUnit, 59, nLevel * 10 + 300, 0);
    MONSTERUNIQUE_UMod8_Resistant(hUnit, nUMod, bUnique);
}

// 0x0000000140CAF850
void MONSTERUNIQUE_UMod25_ManaSteal(UNIT* hUnit, int nUMod, int bUnique)
{
#line 1833 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != UNIT_MONSTER)
        return;
    D2GameStrc_inAF850* ptGame = ((D2GameStrc_inAF850*)SUNIT_GetGameFromUnit(hUnit));
#line 1840 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(ptGame);
    if (!ptGame)
        return;
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60((D2GameStrc*)ptGame, hUnit);
    int nDifficulty = D2_MIN(D2_MAX(gameCreateInfo.bDifficultyLevel, 0), 2);
    int bExpansion = gameCreateInfo.eGameType == GameType::Local && gameCreateInfo.bExpansion == 0 ? 0 : 1;
    int nLevel = StatsGetCurrentStat(hUnit, 12, 0);
    nLevel = D2_MIN(D2_MAX(nLevel, 1), sub_0000000140AC1780(ptGame->gameVersion) - 1);
    D2MonLvlTxt* ptMonLvlTxt = (D2MonLvlTxt*)((void*)sub_0000000140AC17C0(ptGame->gameVersion, nLevel));
    if (!ptMonLvlTxt)
        return;
    int nMinimum = ptMonLvlTxt->anDamage[bExpansion][nDifficulty];
    int nMaximum = ptMonLvlTxt->anDamage[bExpansion][nDifficulty];
    if (bUnique)
    {
        nMinimum = nMinimum * sub_0000000140CAB0B0(ptGame->gameVersion, nDifficulty + 28) / 100;
        nMaximum = nMaximum * sub_0000000140CAB0B0(ptGame->gameVersion, nDifficulty + 31) / 100;
    }
    else
    {
        nMinimum = nMinimum * sub_0000000140CAB0B0(ptGame->gameVersion, nDifficulty + 16) / 100;
        nMaximum = nMaximum * sub_0000000140CAB0B0(ptGame->gameVersion, nDifficulty + 19) / 100;
    }
    sub_0000000140912830(hUnit, 62, nMinimum, 0);
    sub_0000000140912830(hUnit, 63, nMaximum, 0);
    MONSTERUNIQUE_UMod8_Resistant(hUnit, nUMod, bUnique);
}

// 0x0000000140CAFC20
void sub_0000000140CAFC20(UNIT* hUnit, int nArg2, int nArg3)
{
#line 1884 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hUnit);
#line 1891 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(ptGame);
    if (!ptGame)
        return;
    SKILLS_GetPassiveState(hUnit, 187, 1);
}

// 0x0000000140CAFCF0
static void sub_0000000140CAFCF0(void* pArg1, int nArg2, unsigned char nArg3)
{
    if (((Fn_140CAFCF0*)gapfnAuraEnchanted)[nArg2])
        ((Fn_140CAFCF0*)gapfnAuraEnchanted)[nArg2](pArg1, nArg2, nArg3);
}

// 0x0000000140CAFD50
static void sub_0000000140CAFD50(void* pArg1)
{
    for (unsigned int nLocal1 = 0; nLocal1 < 4; ++nLocal1)
    {
        int nLocal2 = g_0000000145D2DE78[(int)nLocal1];
        if (((Fn_140CAFD50*)gapfnAuraEnchanted)[nLocal2])
            ((Fn_140CAFD50*)gapfnAuraEnchanted)[nLocal2](pArg1, nLocal2, 1);
        unsigned char nLocal3 = 0;
        Object_140CAFD50 tLocal4;
        sub_0000000140CBA6A0(&tLocal4, (void*)sub_0000000140CAFCF0, g_0000000145D2DCF3, &nLocal2, &nLocal3);
        Object_140CAFD50_1 tLocal5;
        Object_140CAFD50_1* pLocal6 = &tLocal5;
        Object_140CAFD50_2 tLocal7;
        Object_140CAFD50_2* pLocal8 = &tLocal7;
        sub_0000000140CC47F0(pArg1, sub_0000000140CB92C0(pLocal6, sub_0000000140CBB100((Object_140CBB100*)pLocal8, (Object_140CBB100_1*)(&tLocal4))));
    }
}

// 0x0000000140CAFE50
static void sub_0000000140CAFE50(void* pArg1)
{
    unsigned char* pLocal1 = (unsigned char*)((unsigned long long(*)(void*))MONSTERUNIQUE_GetUMods)(pArg1);
    if (pLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < 9; ++nLocal2)
        {
            int nLocal3 = pLocal1[nLocal2];
            if (nLocal3 == 0)
                break;
            if (((Fn_140CAFE50*)gapfnAuraEnchanted)[nLocal3])
                ((Fn_140CAFE50*)gapfnAuraEnchanted)[nLocal3](pArg1, nLocal3, 1);
            unsigned char nLocal4 = 0;
            Object_140CAFE50 tLocal5;
            sub_0000000140CBA6A0(&tLocal5, (void*)sub_0000000140CAFCF0, g_0000000145D2DCF3, &nLocal3, &nLocal4);
            Object_140CAFE50_1 tLocal6;
            Object_140CAFE50_1* pLocal7 = &tLocal6;
            Object_140CAFE50_2 tLocal8;
            Object_140CAFE50_2* pLocal9 = &tLocal8;
            sub_0000000140CC47F0(pArg1, sub_0000000140CB92C0(pLocal7, sub_0000000140CBB100((Object_140CBB100*)pLocal9, (Object_140CBB100_1*)(&tLocal5))));
        }
    }
}

// 0x0000000140CAFF80
static void sub_0000000140CAFF80(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140CAFD50(pArg4);
    sub_0000000140CAFE50(pArg4);
}

// 0x0000000140CAFFC0
static void MONSTERUNIQUE_ApplyElementalDamageStats(D2GameStrc* ptGame, UNIT* hUnit, int nMinStat, int nMaxStat, int nLengthStat)
{
    if (UnitGetType(hUnit) == UNIT_MISSILE)
    {
#line 2035 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
        D2MissilesTxt* ptStats = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(((D2GameStrc_inAFFC0*)ptGame)->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__)));
#line 2036 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
        D2_ASSERT(ptStats);
        if (!ptStats)
            return;
        if (ptStats->an24[1] & gdwBitMasks[5])
            return;
    }
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60((D2GameStrc*)((D2GameStrc_inAFFC0*)ptGame), hUnit);
    int nDifficulty = D2_MIN(D2_MAX(gameCreateInfo.bDifficultyLevel, 0), 2);
    int bExpansion = gameCreateInfo.eGameType == GameType::Local && gameCreateInfo.bExpansion == 0 ? 0 : 1;
    int nLevel = StatsGetCurrentStat(hUnit, 12, 0);
    nLevel = D2_MIN(D2_MAX(nLevel, 1), sub_0000000140AC1780(((D2GameStrc_inAFFC0*)ptGame)->gameVersion) - 1);
    D2MonLvlTxt* ptMonLvlTxt = (D2MonLvlTxt*)((void*)sub_0000000140AC17C0(((D2GameStrc_inAFFC0*)ptGame)->gameVersion, nLevel));
    if (!ptMonLvlTxt)
        return;
    int nMinimum = ptMonLvlTxt->anDamage[bExpansion][nDifficulty];
    int nMaximum = ptMonLvlTxt->anDamage[bExpansion][nDifficulty];
    nMinimum = nMinimum * sub_0000000140CAB0B0(((D2GameStrc_inAFFC0*)ptGame)->gameVersion, 28) / 100;
    nMaximum = nMaximum * sub_0000000140CAB0B0(((D2GameStrc_inAFFC0*)ptGame)->gameVersion, 31) / 100;
    void* hStatList = nullptr;
    if (UnitGetType(hUnit) == UNIT_MONSTER)
    {
        hStatList = sub_0000000140912C50(hUnit, 1);
        StatListSetStat(((D2GameStrc_inAFFC0*)ptGame)->gameVersion, hStatList, nMinStat, nMinimum, 0);
        StatListSetStat(((D2GameStrc_inAFFC0*)ptGame)->gameVersion, hStatList, nMaxStat, nMaximum, 0);
    }
    else
    {
        STATLIST_SetUnitStat(hUnit, nMinStat, nMinimum, 0);
        STATLIST_SetUnitStat(hUnit, nMaxStat, nMaximum, 0);
    }
    if (nLengthStat != -1)
    {
        int nLength = StatsGetCurrentStat(hUnit, nLengthStat, 0) + 40;
        if (UnitGetType(hUnit) == UNIT_MONSTER)
            StatListSetStat(((D2GameStrc_inAFFC0*)ptGame)->gameVersion, hStatList, nLengthStat, nLength, 0);
        else
            STATLIST_SetUnitStat(hUnit, nLengthStat, nLength, 0);
    }
}

// 0x0000000140CB0460
static void MONSTERUNIQUE_CurseCallback_ApplyAmplifyDamage(D2GameStrc* ptGame, UNIT* pArg2, void* pArg3, int nArg4)
{
    if (!sub_0000000140C9D9E0(ptGame, pArg2, pArg3))
        return;
    int nLocal1 = 66;
    D2SkillsTxt_inB0460* ptSkill = (D2SkillsTxt_inB0460*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nLocal1);
    if (!ptSkill)
        return;
#line 2114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(ptSkill->anAuraStats[0] >= -1 && ptSkill->anAuraStats[0] < DataTablesGetNumStats(ptGame->gameVersion), "ptSkill->wAuraStat[0] >= -1 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ptGame->gameVersion)");
    if (ptSkill->anAuraStats[0] < -1 || ptSkill->anAuraStats[0] >= DataTablesGetNumStats(ptGame->gameVersion))
        return;
#line 2119 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
        return;
    Object_140CB0460_1 tLocal2;
    memset(&tLocal2, 0, 48);
    tLocal2.p00 = pArg2;
    tLocal2.p08 = pArg3;
    tLocal2.n10 = nLocal1;
    tLocal2.n14 = nArg4;
    tLocal2.n18 = sub_0000000140AE7590(ptGame->gameVersion, pArg2, (unsigned int)(ptSkill->dwAuraLenCalc), nLocal1, nArg4);
    tLocal2.n1C = ptSkill->anAuraStats[0];
    tLocal2.n20 = sub_0000000140AE7590(ptGame->gameVersion, pArg2, (unsigned int)(ptSkill->adwAuraStatCalc[0]), nLocal1, nArg4);
    tLocal2.n24 = ptSkill->wAuraTargetState;
    tLocal2.p28 = nullptr;
    void* pLocal3 = SKILLS_ApplyStateEffect(&tLocal2);
    if (!pLocal3)
        return;
    for (int nLocal4 = 1; nLocal4 < 6; ++nLocal4)
    {
        if (ptSkill->anAuraStats[nLocal4] >= 0 && ptSkill->anAuraStats[nLocal4] < DataTablesGetNumStats(ptGame->gameVersion))
        {
            int nLocal5 = sub_0000000140AE7590(ptGame->gameVersion, pArg2, (unsigned int)(ptSkill->adwAuraStatCalc[nLocal4]), nLocal1, nArg4);
            if (nLocal5 != 0)
                StatListSetStat(ptGame->gameVersion, pLocal3, ptSkill->anAuraStats[nLocal4], nLocal5, 0);
        }
    }
}

// 0x0000000140CB0850
void MONSTERUNIQUE_CastAmplifyDamage(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (MonsterUniqueTestFlag(pArg2, 0x410))
        return;
    if ((unsigned int)(int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"), 0x879)) < 1)
        return;
    int nLocal1 = 66;
    int nLocal2 = StatsGetCurrentStat(pArg2, 12, 0) / 5 + 1;
    nLocal2 = nLocal2 < 1 ? 1 : nLocal2;
    D2SkillsTxt_inB0850* pLocal3 = (D2SkillsTxt_inB0850*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal1);
    if (!pLocal3)
        return;
    int nLocal4 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(pLocal3->dwAuraRangeCalc), nLocal1, nLocal2);
    nLocal4 = (nLocal4 > 1 ? nLocal4 : 1) < 40 ? nLocal4 > 1 ? nLocal4 : 1 : 40;
    sub_0000000140BF2CC0(pArg1, 3, pArg2, nLocal2, nLocal4, (void*)MONSTERUNIQUE_CurseCallback_ApplyAmplifyDamage);
}

// 0x0000000140CB09E0
void MONSTERUNIQUE_FireEnchantedModeChange(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (!nArg4)
    {
        return;
    }
    if (!UnitGetMode((UNIT const*)pArg2))
    {
        EVENT_SetEvent((Game*)pArg1, (UNIT*)((Unit*)pArg2), 7, pArg1->nFrame + 4, nArg3, 0, 0);
    }
}

// 0x0000000140CB0A60
void MONSTERUNIQUE_CastCorpseExplode(D2GameStrc* ptGame, UNIT* hUnit, int nUMod, int nArg4)
{
    int nX = UnitGetGameX(hUnit);
    int nY = UnitGetGameY(hUnit);
    int nCastId = GameGetNextCastId((D2GameStrc*)((D2GameStrc_inB0A60*)((D2GameStrc_inB0A60*)ptGame)));
    UNIT* hMissile = SKILLS_CreateMissileAtOffset((D2GameStrc*)((D2GameStrc_inB0A60*)ptGame), 117, hUnit, 0, 1, nCastId, 0, 0, nX, nY, 1);
    if (!hMissile)
        return;
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60((D2GameStrc*)((D2GameStrc_inB0A60*)ptGame), hUnit);
    int bExpansion = gameCreateInfo.eGameType == GameType::Local && gameCreateInfo.bExpansion == 0 ? 0 : 1;
    D2MonsterInitStrc tInit = {};
#line 2232 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    DATATBLS_CalculateMonsterStatsByLevel(((D2GameStrc_inB0A60*)ptGame)->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__), bExpansion, gameCreateInfo.bDifficultyLevel, StatsGetCurrentStat(hUnit, 12, 0), 1, &tInit, 0);
    D2DifficultyLevelsTxt* ptDifficulty = (D2DifficultyLevelsTxt*)DATATBLS_GetDifficultyLevelsTxtRecord(((D2GameStrc_inB0A60*)ptGame)->gameVersion, gameCreateInfo.bDifficultyLevel);
    if (!ptDifficulty)
        return;
#line 2240 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    int nLife = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(tInit.nMaximumLife, ptDifficulty->nCorpseExplosion, 100, __FILE__, __LINE__);
#line 2243 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    nLife = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nLife, ptDifficulty->n64, 100, __FILE__, __LINE__);
#line 2245 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    int nMinimum = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nLife, 60, 100, __FILE__, __LINE__);
    int nPhysical = nMinimum + sub_0000000140491100(UNITS_GetSeed(hUnit), nLife - nMinimum);
    int nFire = nPhysical;
    int nRange = gameCreateInfo.bDifficultyLevel + 4;
    D2DamageStrc tDamage = {};
    tDamage.nPhysicalDamage = nPhysical << 6;
    tDamage.nFireDamage = nFire << 6;
    int nFlags = 0x581;
    SUNITDMG_SetMissileDamageFlagsForNearbyUnits((D2GameStrc*)((D2GameStrc_inB0A60*)ptGame), hMissile, nX, nY, nRange, &tDamage, 0, 0, nullptr, nFlags);
}

// 0x0000000140CB0EA0
void MONSTERUNIQUE_CastCorpseExplode2(D2GameStrc* ptGame, UNIT* hUnit, int nUMod, int nArg4)
{
    int nX = UnitGetGameX(hUnit);
    int nY = UnitGetGameY(hUnit);
    const D2DataTablesStrc* ptDataTables = DataTablesGetInstance(ptGame->gameVersion);
    int nSkillId = sub_00000001419D9380((Object_1419D9380*)ptDataTables->pSkillLink, (char*)"FireGolem", 0);
    const D2SkillsTxt_inB0EA0* ptSkill = nSkillId <= 0 ? nullptr : ((const D2SkillsTxt_inB0EA0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    int nMissileId = 117;
    if (ptSkill && ptSkill->awSrvMissile[0] > 0)
        nMissileId = ptSkill->awSrvMissile[0];
    int nCastId = GameGetNextCastId(ptGame);
    UNIT* hMissile = SKILLS_CreateMissileAtOffset(ptGame, nMissileId, hUnit, 0, 1, nCastId, 0, 0, nX, nY, 1);
    if (!hMissile)
        return;
    int nPhysical = 100;
    int nFire = 100;
    int nRange = 6;
    if (ptSkill)
    {
        UNIT* hOwner = (UNIT*)AIGENERAL_GetMinionOwner(hUnit);
        if (hOwner)
        {
            void* hSkill = sub_00000001409D4A50(hOwner, nSkillId, -1);
            int nLevel = SkillsGetLevel(hOwner, (Object_1409D5AE0*)hSkill, 1, 0);
            nPhysical = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)(hUnit), ptSkill->dwCalc[1], nSkillId, nLevel);
            nFire = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)(hUnit), ptSkill->dwCalc[2], nSkillId, nLevel);
            nRange = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)(hUnit), ptSkill->dwCalc[3], nSkillId, nLevel);
        }
    }
    D2DamageStrc tDamage = {};
    tDamage.nPhysicalDamage = nPhysical << 8;
    tDamage.nFireDamage = nFire << 8;
    int nFlags = 0x583;
    SUNITDMG_SetMissileDamageFlagsForNearbyUnits(ptGame, hMissile, nX, nY, nRange, &tDamage, 0, 0, nullptr, nFlags);
}

// 0x0000000140CB1290
void sub_0000000140CB1290(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    EVENT_SetEvent((Game*)pArg1, (UNIT*)pArg2, 2, pArg1->nFrame + 1, 0, 0, 0);
}

// 0x0000000140CB12F0
void MONSTERUNIQUE_CastNova(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg4 == 0)
        return;
    int nLocal1 = 1;
    void* pLocal2 = AIGENERAL_GetMinionOwner(pArg2);
    if (pLocal2)
    {
        void* pLocal3 = SKILLS_GetHighestLevelSkillFromUnitAndId(pLocal2, 268, 0);
        if (pLocal3)
            nLocal1 += SkillsGetLevel((UNIT*)pLocal2, pLocal3, 1, 0) / 2;
    }
    nLocal1 = (nLocal1 > 1 ? nLocal1 : 1) < 15 ? nLocal1 > 1 ? nLocal1 : 1 : 15;
    if (sub_00000001409F8B50(pArg2) > 10)
        nLocal1 = 1;
    int nLocal4 = GameGetNextCastId(pArg1);
    sub_0000000140BF3390(pArg1, pArg2, pArg2, 90, 0, nLocal1, nLocal4, sub_0000000140B01F60(pArg1->gameVersion, 90, 0));
}

// 0x0000000140CB1470
static void MONSTERUNIQUE_CastLightUniqueMissile(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (nArg4 == 0)
        return;
    int nLocal1 = pArg1->nFrame - sub_0000000140CAB140(pArg2);
    if (nLocal1 < 0)
        nLocal1 = -nLocal1;
    if (nLocal1 < 10)
    {
        MonsterUniqueSetFlag(pArg2, 256, false);
        return;
    }
    sub_0000000140CAB180(pArg2, pArg1->nFrame);
    MonsterUniqueSetFlag(pArg2, 256, true);
    int nLocal2 = StatsGetCurrentStat(pArg2, 12, 0) / 2;
    nLocal2 = nLocal2 < 1 ? 1 : nLocal2;
    Object_14057F5D0_inB1470 tLocal3;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal3));
    memset(&tLocal3, 0, 152);
    tLocal3.n00 = 33;
    tLocal3.p08 = pArg2;
    tLocal3.n24 = UnitGetGameX(pArg2);
    tLocal3.n28 = UnitGetGameY(pArg2);
    tLocal3.n40 = nLocal2;
    tLocal3.n68 = GameGetNextCastId(pArg1);
    tLocal3.n20 = 195;
    tLocal3.n70 = 1;
    int nLocal4 = UnitGetGameX(pArg2);
    int nLocal5 = UnitGetGameY(pArg2);
    for (int nLocal6 = 0; nLocal6 < 4; ++nLocal6)
    {
        int nLocal7 = nLocal4 + g_0000000145D2F4B0[nLocal6];
        int nLocal8 = nLocal5 + g_0000000145D2F4C8[nLocal6];
        for (int nLocal9 = 0; nLocal9 < 2; ++nLocal9)
        {
            tLocal3.n74 = nLocal9;
            tLocal3.n2C = nLocal7;
            tLocal3.n30 = nLocal8;
            MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal3));
        }
    }
}

// 0x0000000140CB16E0
void MONSTERUNIQUE_CastLightUniqueMissileIfNotGetHit(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (!nArg4)
    {
        return;
    }
    if (UnitGetMode((UNIT const*)pArg2) != 3)
    {
        MONSTERUNIQUE_CastLightUniqueMissile((D2GameStrc*)pArg1, (UNIT*)pArg2, nArg3, nArg4);
    }
}

// 0x0000000140CB1740
void MONSTERUNIQUE_CastColdUniqueMissile(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg4 == 0)
        return;
    int nLocal1 = StatsGetCurrentStat((UNIT*)pArg2, 12, 0) / 2;
    nLocal1 = nLocal1 > 1 ? nLocal1 : 1;
    int nLocal2 = sub_0000000140B01F60(pArg1->gameVersion, 119, 0);
    int nLocal3 = GameGetNextCastId(pArg1);
    sub_0000000140BF3390(pArg1, pArg2, pArg2, 194, 0, nLocal1, nLocal3, nLocal2);
}

// 0x0000000140CB1810
void* MONSTERUNIQUE_CastCorpsePoisonCloud(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = StatsGetCurrentStat(pArg2, 12, 0);
    nLocal1 = nLocal1 > 1 ? nLocal1 : 1;
    int nLocal2 = GameGetNextCastId(pArg1);
    int nLocal3 = UnitGetGameY(pArg2);
    int nLocal4 = UnitGetGameX(pArg2);
    return SKILLS_CreateMissileAtOffset(pArg1, 155, pArg2, 0, nLocal1, nLocal2, 0, 0, nLocal4, nLocal3, 1);
}

// 0x0000000140CB1900
static void MONSTERUNIQUE_MinionCallback_KillMinion(void* pArg1, void* pArg2)
{
    AIGENERAL_FreeMinionList((UNIT*)pArg1);
    sub_0000000140CC45A0(pArg2, (UNIT*)pArg1, -1, 1, 0, 0);
    if (!UnitGetMode((UNIT const*)pArg1))
    {
        return;
    }
    Object_140CB1900 tLocal1;
    MONSTERMODE_GetModeChangeInfo((UNIT*)pArg1, 0, (Object_140C16DB0*)(&tLocal1));
    D2GAME_ModeChange((Object_140C18400_1*)pArg2, (Object_140C16F40*)(&tLocal1), 1);
}

// 0x0000000140CB1990
void MONSTERUNIQUE_KillMinions(Object_140C18400_1* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (UnitGetMode((UNIT const*)pArg2))
        return;
    UNIT* pLocal1 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal1)
        return;
    Object_140CB1990 tLocal2;
    sub_0000000140CBA610(&tLocal2, (void*)MONSTERUNIQUE_MinionCallback_KillMinion, g_0000000145D2DCF3, &pArg1);
    Object_140CB1990_1 tLocal3;
    Object_140CB1990_1* pLocal4 = &tLocal3;
    Object_140CB1990_2 tLocal5;
    Object_140CB1990_2* pLocal6 = &tLocal5;
    sub_0000000140CC47F0(pArg2, sub_0000000140CB91B0(pLocal4, sub_0000000140CBAF90(pLocal6, &tLocal2)));
    sub_0000000140CC45A0(pArg1, pLocal1, -1, 1, 0, 0);
    if (pLocal1 == pArg2)
        return;
    if (!pLocal1 || UnitGetType(pLocal1) != 1)
        return;
    Object_140C16DB0 tLocal7;
    MONSTERMODE_GetModeChangeInfo(pLocal1, 0, &tLocal7);
    D2GAME_ModeChange(pArg1, (Object_140C16F40*)(&tLocal7), 1);
}

// 0x0000000140CB1AE0
void MONSTERUNIQUE_AddMinionMissileDamage(D2GameStrc* ptGame, UNIT* hMissile, int nUMod, int nArg4)
{
    if (UnitGetType(hMissile) != 3)
        return;
    int nMinimum = StatsGetCurrentStat(hMissile, 21, 0);
    int nMaximum = StatsGetCurrentStat(hMissile, 22, 0);
    if (nMaximum <= 0)
        return;
    UNIT* hOwner = SUNIT_GetOwner((D2GameStrc*)((D2GameStrc_inB1AE0*)ptGame), hMissile);
    if (!hOwner)
        return;
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60((D2GameStrc*)((D2GameStrc_inB1AE0*)ptGame), hMissile);
#line 2559 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(((D2GameStrc_inB1AE0*)ptGame)->gameVersion, (short)UnitGetClassEx(hOwner, __FILE__, __LINE__)));
    if (ptMonsterStats && ptMonsterStats->awRange[gameCreateInfo.bDifficultyLevel])
    {
        nMinimum += StatsGetCurrentStat(hOwner, 185, 0) << 8;
        nMaximum += StatsGetCurrentStat(hOwner, 186, 0) << 8;
        if (nMinimum < 0)
            nMinimum = 0;
        if (nMaximum < 0)
            nMaximum = 0;
        STATLIST_SetUnitStat(hMissile, 21, nMinimum, 0);
        STATLIST_SetUnitStat(hMissile, 22, nMaximum, 0);
    }
}

// 0x0000000140CB1CE0
void MONSTERUNIQUE_ScarabModeChange(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = UnitGetMode((UNIT const*)pArg2);
    if (nLocal1 != 3 && nLocal1)
    {
        return;
    }
    EVENT_SetEvent((Game*)pArg1, (UNIT*)((Unit*)pArg2), 7, pArg1->nFrame + 2, nArg3, 0, 0);
}

// 0x0000000140CB1D60
void MONSTERUNIQUE_CastBugLightningMissile(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    Object_14057F5D0_inB1D60 tLocal1;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal1));
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 33;
    tLocal1.p08 = pArg2;
    tLocal1.n24 = UnitGetGameX(pArg2);
    tLocal1.n28 = UnitGetGameY(pArg2);
    tLocal1.n40 = StatsGetCurrentStat(pArg2, 12, 0);
    tLocal1.n68 = GameGetNextCastId(pArg1);
    tLocal1.n20 = 225;
    tLocal1.n70 = 1;
    for (int nLocal2 = 0; nLocal2 < 4; ++nLocal2)
    {
        int nLocal3 = UnitGetGameX(pArg2);
        int nLocal4 = UnitGetGameY(pArg2);
        nLocal3 += g_0000000145D2F4E0[nLocal2];
        nLocal4 += g_0000000145D2F4F8[nLocal2];
        for (int nLocal5 = 0; nLocal5 < 2; ++nLocal5)
        {
            tLocal1.n74 = nLocal5;
            tLocal1.n2C = nLocal3;
            tLocal1.n30 = nLocal4;
            MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal1));
        }
    }
}

// 0x0000000140CB1F10
static void MONSTERUNIQUE_ApplyElementalDamage(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    bool nLocal1 = nArg4 ? true : false;
    if (pArg2 && UnitGetType((UNIT*)pArg2) == 1)
    {
        nLocal1 = nArg4 || !MonsterUniqueTestFlag((UNIT*)pArg2, 0x410);
    }
    if (!nLocal1)
    {
        return;
    }
    int nLocal2 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 5);
    ((void(*)(void*, void*, int, int, int, int))MONSTERUNIQUE_ApplyElementalDamageStats)(pArg1, pArg2, ((int*)(g_0000000145D2F510 + nLocal2))[0], ((int*)(g_0000000145D2F510 + nLocal2))[1], ((int*)(g_0000000145D2F510 + nLocal2))[2], 96);
}

// 0x0000000140CB2060
void MONSTERUNIQUE_ApplyMissileElementalDamage(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (UnitGetType((UNIT*)pArg2) != 3)
    {
        return;
    }
    MONSTERUNIQUE_ApplyElementalDamage(pArg1, pArg2, nArg3, nArg4);
}

// 0x0000000140CB20B0
void MONSTERUNIQUE_QuestCompleteModeChange(D2GameStrc* ptGame, UNIT* hUnit, int nUMod, int nArg4)
{
    if (sub_00000001409F8CE0(hUnit))
        return;
#line 2704 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    switch ((unsigned int)UnitGetClassEx(hUnit, __FILE__, __LINE__))
    {
    case 156:
        if (UnitGetMode(hUnit) == 0)
            QUESTSFX_Andariel(ptGame, hUnit);
        break;
    case 267:
        if (UnitGetMode(hUnit) == 0)
            QUESTSFX_Bloodraven(ptGame, hUnit);
        break;
    case 229:
        if (UnitGetMode(hUnit) == 0)
            QUESTSFX_SpawnRadamentDeathMissile(ptGame, hUnit);
        break;
    case 242:
        if (UnitGetMode(hUnit) == 0)
            QUESTSFX_SpawnMephistoDeathControlMissile(ptGame, hUnit);
        break;
    case 256:
        if (UnitGetMode(hUnit) == 0)
            QUESTSFX_Izual(ptGame, hUnit);
        break;
    case 540:
    case 541:
    case 542:
        if (UnitGetMode(hUnit) == 0)
            sub_0000000140EB3700(ptGame, hUnit);
        break;
    case 479:
        if (UnitGetMode(hUnit) == 0)
            QUESTSFX_ShenkTheOverseer(ptGame, hUnit);
        break;
    case 704:
    case 705:
    case 709:
        if (UnitGetMode(hUnit) == 0)
            QUESTSFX_UberPrimeEvil(ptGame, hUnit);
        break;
    case 745:
    case 746:
    case 747:
        if (UnitGetMode(hUnit) == 0)
            sub_0000000140E96FF0(ptGame, hUnit);
        break;
    }
}

// 0x0000000140CB23E0
void MONSTERUNIQUE_CastQueenPoisonCloudMissile(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_140CB23E0 tLocal1;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal1));
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 33;
    tLocal1.p08 = pArg2;
    tLocal1.n24 = UnitGetGameX((UNIT*)pArg2);
    tLocal1.n28 = UnitGetGameY((UNIT*)pArg2);
    tLocal1.n40 = StatsGetCurrentStat((UNIT*)pArg2, 12, 0);
    tLocal1.n68 = GameGetNextCastId((D2GameStrc*)pArg1);
    tLocal1.n20 = 321;
    tLocal1.n70 = 1;
    int nLocal2 = 0;
    for (; nLocal2 < 4; ++nLocal2)
    {
        int nLocal3 = UnitGetGameX((UNIT*)pArg2);
        int nLocal4 = UnitGetGameY((UNIT*)pArg2);
        *(int*)((char*)&tLocal1 + 160) = 0;
        tLocal1.nA4 = 1;
        tLocal1.nA8 = 0;
        tLocal1.nAC = -1;
        *(int*)((char*)&tLocal1 + 176) = -1;
        tLocal1.nB4 = 0;
        tLocal1.nB8 = 1;
        tLocal1.nBC = 0;
        nLocal3 += tLocal1.aA0[nLocal2];
        nLocal4 += tLocal1.aB0[nLocal2];
        int nLocal5 = 0;
        for (; nLocal5 < 2; ++nLocal5)
        {
            tLocal1.n74 = nLocal5;
            tLocal1.n2C = nLocal3;
            tLocal1.n30 = nLocal4;
            MISSILES_CreateMissileFromParams((D2GameStrc*)pArg1, (MissileParams*)(&tLocal1));
        }
    }
}

// 0x0000000140CB25E0
void MONSTERUNIQUE_CreateMultishotMissiles(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (nArg4 == 0)
        return;
    if (UnitGetType(pArg2) != 3)
        return;
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0xB03);
    UNIT* pLocal2 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal2)
        return;
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(pArg1->gameVersion, nLocal1));
    if (!pLocal3)
        return;
    if (pLocal3->an24[1] & gdwBitMasks[4])
        return;
    if (MonsterUniqueTestFlag(pLocal2, 128))
        return;
    D2DynamicPathStrc* pLocal4 = UnitGetPath(pArg2);
    UNIT* pLocal5 = SUNIT_GetTargetUnit(pArg1, pLocal2);
    int nLocal6;
    int nLocal7;
    if (!pLocal5)
    {
        nLocal6 = sub_00000001409E9060((D2DynamicPathStrc*)((Object_1409E9060*)pLocal4));
        nLocal7 = sub_00000001409E9090((D2DynamicPathStrc*)((Object_1409E9090*)pLocal4));
    }
    else
    {
        nLocal6 = UnitGetGameX(pLocal5);
        nLocal7 = UnitGetGameY(pLocal5);
    }
    Object_140A3EBC0 tLocal8;
    Object_140A3EBC0* pLocal9 = &tLocal8;
    sub_0000000140A3EBC0((D2SeedStrc*)pLocal9);
    sub_0000000140A3EC10((D2SeedStrc*)pLocal9, 0x53454953);
    tLocal8.n04 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0xB32);
    int nLocal10 = UnitGetGameX(pLocal2) - nLocal6;
    int nLocal11 = UnitGetGameY(pLocal2) - nLocal7;
    if (nLocal10 < 0)
        nLocal10 = -1;
    if (nLocal10 > 0)
        nLocal10 = 1;
    if (nLocal11 < 0)
        nLocal11 = -1;
    if (nLocal11 > 0)
        nLocal11 = 1;
    if (nLocal1 >= 63 && nLocal1 <= 66)
    {
        nLocal11 = 0;
        nLocal10 = nLocal11;
    }
    MonsterUniqueSetFlag(pLocal2, 128, true);
    for (int nLocal12 = 1; nLocal12 > 0; --nLocal12)
    {
        int nLocal13 = GetUnitCastId(pArg2);
        int nLocal14 = MISSILE_GetLevel(pArg2);
        int nLocal15 = MISSILE_GetSkill(pArg2);
        SKILLS_CreateMissileAtOffset(pArg1, nLocal1, pLocal2, nLocal15, nLocal14, nLocal13, 0, 0, nLocal6 - nLocal11, nLocal7 + nLocal10, 0);
        int nLocal16 = GetUnitCastId(pArg2);
        int nLocal17 = MISSILE_GetLevel(pArg2);
        int nLocal18 = MISSILE_GetSkill(pArg2);
        SKILLS_CreateMissileAtOffset(pArg1, nLocal1, pLocal2, nLocal18, nLocal17, nLocal16, 0, 0, nLocal6 + nLocal11, nLocal7 - nLocal10, 0);
        nLocal10 <<= 1;
        nLocal11 <<= 1;
    }
    MonsterUniqueSetFlag(pLocal2, 128, false);
}

// 0x0000000140CB2A20
void MONSTERUNIQUE_LightningEnchantedModeChange(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (!nArg4)
    {
        return;
    }
    if (UnitGetMode((UNIT const*)pArg2) != 3)
    {
        return;
    }
    EVENT_SetEvent((Game*)pArg1, (UNIT*)((Unit*)pArg2), 7, pArg1->nFrame + 2, nArg3, 0, 0);
}

// 0x0000000140CB2AA0
void MONSTERUNIQUE_ColdEnchantedModeChange(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (!nArg4 && nArg3 == 18)
    {
        return;
    }
    if (UnitGetMode((UNIT const*)pArg2))
    {
        return;
    }
    EVENT_SetEvent((Game*)pArg1, (UNIT*)((Unit*)pArg2), 7, pArg1->nFrame + 4, nArg3, 0, 0);
}

// 0x0000000140CB2B30
void sub_0000000140CB2B30(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (UnitGetMode((UNIT const*)pArg2))
    {
        return;
    }
    EVENT_SetEvent((Game*)pArg1, (UNIT*)((Unit*)pArg2), 7, pArg1->nFrame + 75, nArg3, 0, 0);
}

// 0x0000000140CB2BB0
void MONSTERUNIQUE_ScheduleSelfResurrection(D2GameStrc* ptGame, UNIT* hUnit, int nUMod, int nArg4)
{
    if (UnitGetMode(hUnit) != 0)
        return;
    if (StatsGetAlignment(hUnit) != 0)
        return;
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60((D2GameStrc*)((D2GameStrc_inB2BB0*)ptGame), hUnit);
#line 2979 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(((D2GameStrc_inB2BB0*)ptGame)->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__)));
    EVENT_DeleteEvent((D2GameStrc*)((D2GameStrc_inB2BB0*)ptGame), hUnit, 7, 0);
    if (sub_0000000140491090(UNITS_GetSeed(hUnit), 100) < ptMonsterStats->awChance[gameCreateInfo.bDifficultyLevel])
        EVENT_SetEvent((Game*)((D2GameStrc_inB2BB0*)ptGame), (UNIT*)((Unit*)hUnit), 7, ((D2GameStrc_inB2BB0*)ptGame)->nFrame + 1 + ptMonsterStats->awDelay[gameCreateInfo.bDifficultyLevel] * 10, nUMod, 0, 0);
}

// 0x0000000140CB2D50
void MONSTERUNIQUE_TrySelfResurrection(D2GameStrc* ptGame, UNIT* hUnit, int nUMod, int nArg4)
{
#line 2995 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(((D2GameStrc_inB2D50*)ptGame)->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__)));
    EVENT_DeleteEvent((D2GameStrc*)((D2GameStrc_inB2D50*)ptGame), hUnit, 2, 0);
    if (UnitIsDead(hUnit))
    {
        if (sub_00000001409D30D0(hUnit) || MonsterUniqueTestFlag(hUnit, 8) || StatsGetAlignment(hUnit) == 2)
            return;
        int bFree = sub_0000000140A35740(UnitGetRoom(hUnit), UnitGetGameX(hUnit), UnitGetGameY(hUnit), 1, 0x3C01) == 0;
        if (!bFree)
        {
            const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60((D2GameStrc*)((D2GameStrc_inB2D50*)ptGame), hUnit);
            EVENT_SetEvent((Game*)((D2GameStrc_inB2D50*)ptGame), (UNIT*)((Unit*)hUnit), 7, ((D2GameStrc_inB2D50*)ptGame)->nFrame + 1 + ptMonsterStats->awDelay[gameCreateInfo.bDifficultyLevel] * 10, nUMod, 0, 0);
            return;
        }
        if (AIGENERAL_GetAiControlParam(hUnit, 1) < 2 && SkillsCheckRaisableCorpse(hUnit, 0) && StatsGetAlignment(hUnit) == 0)
        {
            sub_0000000140CC7D20((D2GameStrc*)((D2GameStrc_inB2D50*)ptGame), hUnit, 8, 293, nullptr, 0, 0, 0);
            sub_00000001409F45B0(hUnit, 0);
            sub_00000001409F4550(hUnit, 0);
            AIGENERAL_SetAiControlParam(hUnit, 1, AIGENERAL_GetAiControlParam(hUnit, 1) + 1);
            EVENT_DeleteEvent((D2GameStrc*)((D2GameStrc_inB2D50*)ptGame), hUnit, 2, 0);
            EVENT_SetEvent((Game*)((D2GameStrc_inB2D50*)ptGame), (UNIT*)((Unit*)hUnit), 2, ((D2GameStrc_inB2D50*)ptGame)->nFrame + 51, 0, 0, 0);
        }
    }
}

// 0x0000000140CB30B0
void MONSTERUNIQUE_ApplyShatterState(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (UnitGetMode((UNIT const*)pArg2))
    {
        return;
    }
    SKILLS_GetPassiveState(pArg2, 107, 1);
}

// 0x0000000140CB3100
void MONSTERUNIQUE_KillUnitOrRemovePet(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (UnitIsDead((UNIT*)pArg2))
    {
        return;
    }
    if (StatsGetState((UNIT*)pArg2, 54))
    {
        EVENT_SetEvent((Game*)pArg1, (UNIT*)((Unit*)pArg2), 7, pArg1->nFrame + 3, nArg3, 0, 0);
        return;
    }
    void* pLocal1 = AIGENERAL_GetMinionOwner(pArg2);
    if (pLocal1 && !UnitGetType((UNIT*)pLocal1))
    {
        sub_0000000140D76B60(pArg1, pLocal1, UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0xBF8), 1);
        return;
    }
    Object_140CB3100_1 tLocal2;
    MONSTERMODE_GetModeChangeInfo((UNIT*)pArg2, 0, (Object_140C16DB0*)(&tLocal2));
    D2GAME_ModeChange((Object_140C18400_1*)pArg1, (Object_140C16F40*)(&tLocal2), 1);
}

// 0x0000000140CB3230
void MONSTERUNIQUE_SetTrapDamage(D2GameStrc* ptGame, UNIT* hUnit, int nUMod, int nArg4)
{
    int nLevel = 2;
    int nLevelId = RoomGetLevelID((ROOM*)(UnitGetRoom(hUnit)));
    if (nLevelId)
    {
        const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60((D2GameStrc*)((D2GameStrc_inB3230*)ptGame), hUnit);
        nLevel = sub_0000000140D8A3C0((D2GameStrc*)((D2GameStrc_inB3230*)((D2GameStrc_inB3230*)ptGame)), nLevelId, gameCreateInfo.bDifficultyLevel, gameCreateInfo.bVersion != GameVersion::Original);
        nLevel = nLevel > 1 ? nLevel : 1;
    }
    int nToHit = ((const int&(*)(const int&, const int&))sub_0000000140618580)(nLevel + 50, 90);
    STATLIST_SetUnitStat(hUnit, 12, nLevel, 0);
    STATLIST_SetUnitStat(hUnit, 19, nToHit, 0);
#line 3099 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_MONSTER);
    void* hStatList = sub_0000000140912C50(hUnit, 1);
#line 3101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    switch ((unsigned int)UnitGetClassEx(hUnit, __FILE__, __LINE__))
    {
    case 326:
        StatListSetStat(((D2GameStrc_inB3230*)ptGame)->gameVersion, hStatList, 21, 0, 0);
        StatListSetStat(((D2GameStrc_inB3230*)ptGame)->gameVersion, hStatList, 22, 0, 0);
        StatListSetStat(((D2GameStrc_inB3230*)ptGame)->gameVersion, hStatList, 48, nLevel >> 1, 0);
        StatListSetStat(((D2GameStrc_inB3230*)ptGame)->gameVersion, hStatList, 49, nLevel * 3 >> 1, 0);
        break;
    case 327:
    case 328:
        StatListSetStat(((D2GameStrc_inB3230*)ptGame)->gameVersion, hStatList, 21, ((const int&(*)(const int&, const int&))sub_0000000140618580)(nLevel, (nLevel >> 1) + 1), 0);
        StatListSetStat(((D2GameStrc_inB3230*)ptGame)->gameVersion, hStatList, 22, nLevel, 0);
        break;
    case 329:
        StatListSetStat(((D2GameStrc_inB3230*)ptGame)->gameVersion, hStatList, 21, 0, 0);
        StatListSetStat(((D2GameStrc_inB3230*)ptGame)->gameVersion, hStatList, 22, 0, 0);
        StatListSetStat(((D2GameStrc_inB3230*)ptGame)->gameVersion, hStatList, 57, nLevel, 0);
        StatListSetStat(((D2GameStrc_inB3230*)ptGame)->gameVersion, hStatList, 58, nLevel << 1, 0);
        StatListSetStat(((D2GameStrc_inB3230*)ptGame)->gameVersion, hStatList, 59, nLevel << 1, 0);
        break;
    case 330:
    case 369:
        StatListSetStat(((D2GameStrc_inB3230*)ptGame)->gameVersion, hStatList, 21, 0, 0);
        StatListSetStat(((D2GameStrc_inB3230*)ptGame)->gameVersion, hStatList, 22, 0, 0);
        StatListSetStat(((D2GameStrc_inB3230*)ptGame)->gameVersion, hStatList, 50, nLevel >> 1, 0);
        StatListSetStat(((D2GameStrc_inB3230*)ptGame)->gameVersion, hStatList, 51, nLevel * 3 >> 1, 0);
        break;
    }
}

// 0x0000000140CB3760
void MONSTERUNIQUE_ApplyCorpseFireDamage(D2GameStrc* ptGame, UNIT* hUnit, int nUMod, int nArg4)
{
#line 3140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    short nClassId = UnitGetClassEx(hUnit, __FILE__, __LINE__);
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60((D2GameStrc*)((D2GameStrc_inB3760*)ptGame), hUnit);
    D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)DATATBLS_GetMonStatsTxtRecord(((D2GameStrc_inB3760*)ptGame)->gameVersion, nClassId);
    int nDamage = sub_0000000140491100(UNITS_GetSeed(hUnit), ptMonsterStats->awMaximum[0][0] - ptMonsterStats->awMinimum[0][0]) + ptMonsterStats->awMinimum[0][0];
    nDamage <<= 8;
    int nRange = ptMonsterStats->anAiParams3[gameCreateInfo.bDifficultyLevel] * StatsGetCurrentStat(hUnit, 12, 0);
    D2DamageStrc tDamage = {};
    tDamage.nFireDamage = nDamage;
    int nX = UnitGetGameX(hUnit);
    int nY = UnitGetGameY(hUnit);
    SUNITDMG_SetMissileDamageFlagsForNearbyUnits((D2GameStrc*)((D2GameStrc_inB3760*)ptGame), hUnit, nX, nY, nRange, &tDamage, 0, 0, nullptr, 0);
}

// 0x0000000140CB3A10
void MONSTERUNIQUE_SuicideModeChange(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (UnitGetMode((UNIT const*)pArg2) == 3)
    {
        D2MonsterModeEvent tLocal1;
        MONSTERMODE_GetModeChangeInfo(pArg2, 0, (Object_140C16DB0*)(&tLocal1));
        D2GAME_ModeChange((Object_140C18400_1*)pArg1, (Object_140C16F40*)(&tLocal1), 1);
        EVENT_SetEvent((Game*)pArg1, (UNIT*)((Unit*)pArg2), 7, pArg1->nFrame + 4, nArg3, 0, 0);
        return;
    }
    if (!UnitGetMode((UNIT const*)pArg2) || UnitGetMode((UNIT const*)pArg2) == 12)
        EVENT_SetEvent((Game*)pArg1, (UNIT*)((Unit*)pArg2), 7, pArg1->nFrame + 4, nArg3, 0, 0);
}

// 0x0000000140CB3B30
void MONSTERUNIQUE_CastSuicideExplodeMissile(D2GameStrc* ptGame, UNIT* hUnit, int nUMod, int nArg4)
{
#line 3191 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(((D2GameStrc_inB3B30*)ptGame)->gameVersion, (short)UnitGetClassEx(hUnit, __FILE__, __LINE__)));
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60((D2GameStrc*)((D2GameStrc_inB3B30*)ptGame), hUnit);
    UNIT* hMissile = nullptr;
    int nKind = ptMonsterStats->awDelay[gameCreateInfo.bDifficultyLevel];
    int bExpansion = gameCreateInfo.eGameType == GameType::Local && gameCreateInfo.bExpansion == 0 ? 0 : 1;
    int nDifficulty = gameCreateInfo.bDifficultyLevel;
    D2MonsterInitStrc tInit = {};
#line 3202 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    DATATBLS_CalculateMonsterStatsByLevel(((D2GameStrc_inB3B30*)ptGame)->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__), bExpansion, nDifficulty, StatsGetCurrentStat(hUnit, 12, 0), 8, &tInit, 0);
    int nMinimum = tInit.nMinimumDamage;
    int nMaximum = tInit.nMaximumDamage;
    int nDamage = nMinimum + sub_0000000140491100(UNITS_GetSeed(hUnit), nMaximum - nMinimum);
    nDamage <<= 8;
    D2DamageStrc tDamage = {};
    tDamage.nPhysicalDamage = nDamage;
    tDamage.wResultFlags |= 8;
    int nCastId = GameGetNextCastId((D2GameStrc*)((D2GameStrc_inB3B30*)ptGame));
    if (nKind == 1)
    {
        tDamage.nFireDamage = nDamage;
        hMissile = SKILLS_CreateMissileAtOffset((D2GameStrc*)((D2GameStrc_inB3B30*)ptGame), 427, hUnit, 0, 1, nCastId, 0, 0, UnitGetGameX(hUnit), UnitGetGameY(hUnit), 1);
    }
    else if (nKind >= 2)
    {
        tDamage.nColdDamage = nDamage;
        tDamage.nColdLength = nKind;
        hMissile = SKILLS_CreateMissileAtOffset((D2GameStrc*)((D2GameStrc_inB3B30*)ptGame), 428, hUnit, 0, 1, nCastId, 0, 0, UnitGetGameX(hUnit), UnitGetGameY(hUnit), 1);
    }
    else
    {
        hMissile = SKILLS_CreateMissileAtOffset((D2GameStrc*)((D2GameStrc_inB3B30*)ptGame), 426, hUnit, 0, 1, nCastId, 0, 0, UnitGetGameX(hUnit), UnitGetGameY(hUnit), 1);
    }
    int nX = UnitGetGameX(hUnit);
    int nY = UnitGetGameY(hUnit);
    int nRange = ptMonsterStats->awRange[nDifficulty];
    int nFlags = 0x581;
    if (hMissile)
        SUNITDMG_SetMissileDamageFlagsForNearbyUnits((D2GameStrc*)((D2GameStrc_inB3B30*)ptGame), hMissile, nX, nY, nRange, &tDamage, 0, 0, nullptr, nFlags);
}

// 0x0000000140CB40D0
void MONSTERUNIQUE_CreatePainWorm(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (UnitGetMode((UNIT const*)pArg2))
        return;
    sub_0000000140CA43D0((D2GameStrc*)pArg1, pArg2, 551, 1, 1, 0);
    SKILLS_GetPassiveState(pArg2, 104, 1);
}

// 0x0000000140CB4150
void MONSTERUNIQUE_UpdateAiAndScheduleUModEvent(Game* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (UnitIsDead(pArg2))
        return;
    MONSTER_UpdateAiCallbackEvent((D2GameStrc*)pArg1, pArg2, 0);
    EVENT_SetEvent(pArg1, (UNIT*)((Unit*)pArg2), 7, pArg1->n170 + 75, nArg3, 0, 0);
}

// 0x0000000140CB41E0
static void MONSTERUNIQUE_ExecuteUModCallbacks(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hMissile, int eEvent, unsigned int dwParam1, int nArg6)
{
    int bChampion = MonsterUniqueTestFlag(hUnit, 8);
    unsigned char* ptMods = (unsigned char*)((unsigned char*(*)(UNIT*))MONSTERUNIQUE_GetUMods)(hUnit);
    if (!ptMods || !ptMods[0])
        return;
    if (eEvent == 2)
    {
#line 3358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
        D2_ASSERT_FORMAT(dwParam1 > UNIQUEMOD_NONE && dwParam1 < NUM_UNIQUEMODS, ((bool(*)(D2AssertSite*, const char*, const int&))sub_0000000140CB9610), "Param for MODE_EVENTDO not a valid UNIQUE_MOD, dwParam1: %u", (int)dwParam1);
        if (dwParam1 > UNIQUEMOD_NONE && dwParam1 < NUM_UNIQUEMODS)
        {
            int nUMod = dwParam1;
            bool hasMod = sub_0000000140CA97F0(hUnit, nUMod);
#line 3363 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
            D2_ASSERT_FORMAT(hasMod, ((bool(*)(D2AssertSite*, const char*, const int&, const unsigned int&))sub_0000000140CB9790), "Monster, %u, does not have unique mod, %u, but an EVENT_UNIQUE_DO is being called on it", UnitGetClassEx(hUnit, __FILE__, __LINE__), (unsigned int)nUMod);
            if (hasMod && gaUModCallbacks[nUMod].apfnCallbacks[eEvent])
                gaUModCallbacks[nUMod].apfnCallbacks[eEvent](ptGame, hUnit, nUMod, bChampion);
        }
        return;
    }
    else if (eEvent != 5)
    {
        for (int i = 0; i < 9; ++i)
        {
            int nUMod = ptMods[i];
            if (gaUModCallbacks[nUMod].apfnCallbacks[eEvent])
                gaUModCallbacks[nUMod].apfnCallbacks[eEvent](ptGame, hUnit, nUMod, bChampion);
        }
        return;
    }
    else
    {
        for (int i = 0; i < 9; ++i)
        {
            int nUMod = ptMods[i];
            if (gaUModCallbacks[nUMod].apfnCallbacks[5])
                gaUModCallbacks[nUMod].apfnCallbacks[5](ptGame, hMissile, nUMod, bChampion);
        }
    }
}

// 0x0000000140CB44F0
static void sub_0000000140CB44F0(void* pArg1)
{
    if (UnitGetType((UNIT*)pArg1) == 1 && StatsGetAlignment((UNIT*)pArg1) != 2)
    {
        void* pLocal1 = CMNACCESS_GetMonsterUnk30((UNIT*)pArg1);
        if (pLocal1)
        {
            AIUTIL_ToggleAiControlFlag(pLocal1, 8, 1);
        }
    }
}

// 0x0000000140CB4550
static void sub_0000000140CB4550(unsigned char nArg1, Object_140CB4550* pArg2, void* pArg3)
{
    sub_0000000140CBFB40(pArg3, sub_0000000140CBFC60(&pArg2->n90));
    void* pLocal1 = &pArg2->n90;
    Object_140CB4550_1* pLocal2 = (Object_140CB4550_1*)sub_0000000140CBEB00(pLocal1);
    for (Object_140CB4550_1* pLocal3 = (Object_140CB4550_1*)sub_0000000140CBEDD0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140CB4550_1* pLocal4 = pLocal2;
        sub_0000000140CAB5A0(nArg1, (Object_140CAB5A0*)pLocal4, pArg3);
    }
}

// 0x0000000140CB4600
static void sub_0000000140CB4600(void* pArg1, int nArg2)
{
    sub_0000000140912830((UNIT*)pArg1, 25, nArg2, 0);
    sub_0000000140912830((UNIT*)pArg1, 357, nArg2, 0);
    sub_0000000140912830((UNIT*)pArg1, 329, nArg2, 0);
    sub_0000000140912830((UNIT*)pArg1, 330, nArg2, 0);
    sub_0000000140912830((UNIT*)pArg1, 331, nArg2, 0);
    sub_0000000140912830((UNIT*)pArg1, 332, nArg2, 0);
}

// 0x0000000140CB46B0
void* sub_0000000140CB46B0(D2UnitStrc* pArg1)
{
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState(pArg1, 189);
    if (!pLocal1)
    {
        int nLocal2 = UnitGetIdEx((UNIT*)pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0x11A7);
        int nLocal3 = UnitGetType((UNIT*)pArg1);
        pLocal1 = (D2StatListStrc*)sub_0000000140914660(0, 0, nLocal3, nLocal2);
        if (pLocal1)
        {
            sub_0000000140914A40(pLocal1, 189);
            sub_0000000140911120((UNIT*)pArg1, (D2StatListExStrc*)pLocal1, 1);
        }
    }
    return pLocal1;
}

// 0x0000000140CB4760
static void sub_0000000140CB4760(UNIT* pArg1, int nArg2)
{
    if (nArg2 != 0)
    {
        void* pLocal1 = sub_0000000140CB46B0((D2UnitStrc*)pArg1);
        if (pLocal1)
            StatListSetStat(UnitGetGameVersion((UNIT const*)pArg1), pLocal1, 367, nArg2, 0);
    }
}

// 0x0000000140CB47C0
static void sub_0000000140CB47C0(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140CB47C0 tLocal1;
    sub_0000000140A04F50((Object_140A04F50*)(&tLocal1));
    if (sub_0000000140E04800(pArg1, &tLocal1))
    {
        tLocal1.n1C = nArg3;
        tLocal1.n20 = nArg4;
        sub_0000000140E04850(pArg1, &tLocal1);
    }
    sub_0000000140CB4760((UNIT*)pArg1, nArg2);
}

// 0x0000000140CB4860
static void sub_0000000140CB4860(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    sub_0000000140CACE40(pArg1, nArg3);
    if (MonsterUniqueTestFlag(pArg1, 512))
        STATLIST_SetUnitStat(pArg1, 74, 0, 0);
    sub_0000000140CB4600(pArg1, nArg4);
    sub_0000000140CB47C0(pArg1, nArg2, nArg4, nArg5);
}

// 0x0000000140CB48E0
static void sub_0000000140CB48E0(void* pArg1, int nArg2, void* pArg3)
{
    Object_140CB48E0 tLocal1;
    sub_0000000140CBAA40(&tLocal1, &nArg2, pArg3);
    Object_140CB48E0_1 tLocal2;
    Object_140CB48E0_1* pLocal3 = &tLocal2;
    sub_0000000140CC47F0(pArg1, sub_0000000140CB90A0(pLocal3, *(Object_140CB90A0_Arg2*)(&tLocal1)));
}

// 0x0000000140CB4970
static bool sub_0000000140CB4970(Object_140CB4970* pArg1, int* pArg2)
{
    if (pArg1->n14 > 0 && *pArg2 >= pArg1->n14)
        return false;
    return true;
}

// 0x0000000140CB49B0
static void* sub_0000000140CB49B0(Object_140CB49B0* pArg1, void* pArg2, Object_140CBBAB0* pArg3)
{
    int nLocal1 = 0;
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < (unsigned long long)sub_0000000140CBFC20(&pArg1->n10); ++nLocal2)
    {
        void* pLocal3 = &pArg1->n10;
        Object_140CB4970_inB49B0* pLocal4 = (Object_140CB4970_inB49B0*)sub_0000000140CBBEF0(pLocal3, (void*)nLocal2);
        Object_140CB4970_inB49B0* pLocal5 = pLocal4;
        if (sub_0000000140CB4970((Object_140CB4970*)pLocal4, (int*)sub_0000000140CBBAB0(pArg3, (void**)(&pLocal5))))
        {
            if (pLocal4->n04)
                return pLocal4;
            nLocal1 += pLocal4->n0C;
        }
    }
    if (nLocal1 <= 0)
        return nullptr;
    int nLocal6 = sub_0000000140491100(pArg2, nLocal1);
    for (long long nLocal7 = 0; (unsigned long long)nLocal7 < (unsigned long long)sub_0000000140CBFC20(&pArg1->n10); ++nLocal7)
    {
        void* pLocal8 = &pArg1->n10;
        Object_140CB4970_inB49B0* pLocal9 = (Object_140CB4970_inB49B0*)sub_0000000140CBBEF0(pLocal8, (void*)nLocal7);
        Object_140CB4970_inB49B0* pLocal10 = pLocal9;
        if (!sub_0000000140CB4970((Object_140CB4970*)pLocal9, (int*)sub_0000000140CBBAB0(pArg3, (void**)(&pLocal10))))
            continue;
        if (nLocal6 < pLocal9->n0C)
            return pLocal9;
        nLocal6 -= pLocal9->n0C;
    }
    return nullptr;
}

// 0x0000000140CB4B80
static unsigned short MONSTERUNIQUE_GetSpawnClass(UNIT* hUnit, D2SpawnClassStrc* ptSpawn, int* pnNext)
{
    short nClassId = -1;
    unsigned char nVersion = UnitGetGameVersion(hUnit);
    if (ptSpawn->nKind == 0)
    {
        if (ptSpawn->nClassId > -1 && ptSpawn->nClassId < DataTablesGetMonsterCount(nVersion))
            nClassId = ptSpawn->nClassId;
    }
    else
    {
        if (ptSpawn->nKind == 1)
        {
#line 4699 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
            D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(nVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__)));
            if (ptMonsterStats && ptMonsterStats->awSpawn[0] > -1 && ptMonsterStats->awSpawn[0] < DataTablesGetMonsterCount(nVersion))
            {
                int nClasses = 1;
                if (ptMonsterStats->awSpawn[1] > -1 && ptMonsterStats->awSpawn[1] < DataTablesGetMonsterCount(nVersion))
                    ++nClasses;
                nClassId = ptMonsterStats->awSpawn[*pnNext];
                ++*pnNext;
                if (*pnNext >= nClasses)
                    *pnNext = 0;
            }
        }
        if (nClassId == -1)
#line 4722 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
            nClassId = UnitGetClassEx(hUnit, __FILE__, __LINE__);
    }
    return nClassId;
}

// 0x0000000140CB4D40
static bool sub_0000000140CB4D40(void* pArg1, UNIT* pArg2, short nArg3)
{
    short nLocal1 = 0xA48;
    UNIT* pLocal2 = (UNIT*)((void*(*)(void*, void*, int, int, int, unsigned short))sub_0000000140CA4040)(pArg1, pArg2, nArg3, 1, 3, 0xA48);
    if (pLocal2)
    {
        MONSTERUNIQUE_TransferUMods(pArg2, pLocal2, 0, 1);
        sub_0000000140CC45A0(pArg1, pLocal2, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0x1284), 1, 0, 0);
        AIGENERAL_AllocMinionList(pArg1, pArg2, pLocal2);
        AIUTIL_SetOwnerGUIDAndType(pLocal2, pArg2);
        MonsterUniqueSetFlag(pLocal2, 16, (bool)1);
        MonsterUniqueSetFlag(pLocal2, 0x400, (bool)1);
        sub_0000000140CB44F0(pLocal2);
    }
    return pLocal2 ? true : false;
}

// 0x0000000140CB4E70
static void sub_0000000140CB4E70(void* pArg1, UNIT* pArg2, Object_140CB4E70* pArg3)
{
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg2);
    Object_140CBBC30_inB4E70 tLocal2;
    sub_0000000140CBB6E0(&tLocal2);
    sub_0000000140CBFA80(&tLocal2, sub_0000000140CBFC20(&pArg3->n10));
    D2SpawnClassStrc* pLocal3 = (D2SpawnClassStrc*)sub_0000000140CB49B0((Object_140CB49B0*)pArg3, pLocal1, (Object_140CBBAB0*)(&tLocal2));
    if (pLocal3)
    {
        int nLocal4 = sub_0000000140491100(pLocal1, pLocal3->n14 - pLocal3->n10 + 1) + pLocal3->n10;
        if (nLocal4 <= 0)
        {
            sub_0000000140CBB960(&tLocal2);
            return;
        }
        for (int nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
        {
            void* pLocal6 = &((Object_140CB4E70_2*)sub_0000000140CBBC30((Object_140CBBC30*)(&tLocal2), (void**)(&pLocal3)))->n04;
            D2SpawnClassStrc* pLocal7 = pLocal3;
            unsigned short nLocal8 = MONSTERUNIQUE_GetSpawnClass(pArg2, pLocal7, (int*)pLocal6);
            if ((short)nLocal8 > -1 && sub_0000000140CB4D40(pArg1, pArg2, nLocal8))
            {
                int* pLocal9 = (int*)sub_0000000140CBBC30((Object_140CBBC30*)(&tLocal2), (void**)(&pLocal3));
                ++*pLocal9;
            }
        }
    }
    sub_0000000140CBB960(&tLocal2);
}

// 0x0000000140CB5000
static void sub_0000000140CB5000(void* pArg1, UNIT* pArg2, Object_140CB5000* pArg3)
{
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg2);
    int nLocal2 = sub_0000000140491100(pLocal1, pArg3->n08 - pArg3->n04 + 1) + pArg3->n04;
    if (nLocal2 <= 0)
        return;
    Object_140CBBC30_inB5000 tLocal3;
    sub_0000000140CBB6E0(&tLocal3);
    sub_0000000140CBFA80(&tLocal3, sub_0000000140CBFC20(&pArg3->n10));
    for (int nLocal4 = 0; nLocal4 < nLocal2; ++nLocal4)
    {
        void* pLocal5 = sub_0000000140CB49B0((Object_140CB49B0*)pArg3, pLocal1, (Object_140CBBAB0*)(&tLocal3));
        if (pLocal5)
        {
            void* pLocal6 = &((Object_140CB5000_1*)sub_0000000140CBBC30((Object_140CBBC30*)(&tLocal3), &pLocal5))->n04;
            void* pLocal7 = pLocal5;
            unsigned short nLocal8 = MONSTERUNIQUE_GetSpawnClass(pArg2, (D2SpawnClassStrc*)pLocal7, (int*)pLocal6);
            if ((short)nLocal8 > -1 && sub_0000000140CB4D40(pArg1, pArg2, nLocal8))
            {
                int* pLocal9 = (int*)sub_0000000140CBBC30((Object_140CBBC30*)(&tLocal3), &pLocal5);
                ++*pLocal9;
            }
        }
    }
    sub_0000000140CBB960(&tLocal3);
}

// 0x0000000140CB5190
static void sub_0000000140CB5190(void* pArg1, UNIT* pArg2, Object_140CB5190* pArg3)
{
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg2);
    int nLocal2 = sub_0000000140491100(pLocal1, pArg3->n08 - pArg3->n04 + 1) + pArg3->n04;
    if (nLocal2 <= 0)
        return;
    Object_140CBBC30_inB5190 tLocal3;
    sub_0000000140CBB6E0(&tLocal3);
    sub_0000000140CBFA80(&tLocal3, sub_0000000140CBFC20(&pArg3->n10));
    for (int nLocal4 = 0; nLocal4 < nLocal2; ++nLocal4)
    {
        D2SpawnClassStrc* pLocal5 = (D2SpawnClassStrc*)sub_0000000140CB49B0((Object_140CB49B0*)pArg3, pLocal1, (Object_140CBBAB0*)(&tLocal3));
        if (pLocal5)
        {
            int nLocal6 = sub_0000000140491100(pLocal1, pLocal5->n14 - pLocal5->n10 + 1) + pLocal5->n10;
            if (nLocal6 <= 0)
                continue;
            if (nLocal4 + nLocal6 > nLocal2)
                nLocal6 -= nLocal4 + nLocal6 - nLocal2;
            for (int nLocal7 = 0; nLocal7 < nLocal6; ++nLocal7)
            {
                void* pLocal8 = &((Object_140CB5190_2*)sub_0000000140CBBC30((Object_140CBBC30*)(&tLocal3), (void**)(&pLocal5)))->n04;
                D2SpawnClassStrc* pLocal9 = pLocal5;
                unsigned short nLocal10 = MONSTERUNIQUE_GetSpawnClass(pArg2, pLocal9, (int*)pLocal8);
                if ((short)nLocal10 > -1 && sub_0000000140CB4D40(pArg1, pArg2, nLocal10))
                {
                    int* pLocal11 = (int*)sub_0000000140CBBC30((Object_140CBBC30*)(&tLocal3), (void**)(&pLocal5));
                    ++*pLocal11;
                }
            }
            nLocal4 = nLocal4 + nLocal6 - 1;
        }
    }
    sub_0000000140CBB960(&tLocal3);
}

// 0x0000000140CB53C0
static void sub_0000000140CB53C0(void* pArg1, void* pArg2, Object_140CB53C0* pArg3)
{
    switch (pArg3->n00)
    {
    case 1:
        sub_0000000140CB4E70(pArg1, (UNIT*)pArg2, (Object_140CB4E70*)pArg3);
        return;
    case 2:
        sub_0000000140CB5190(pArg1, (UNIT*)pArg2, (Object_140CB5190*)pArg3);
        return;
    case 0:
    default:
        sub_0000000140CB5000(pArg1, (UNIT*)pArg2, (Object_140CB5000*)pArg3);
    }
}

// 0x0000000140CB8C50
void* sub_0000000140CB8C50(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140CB8940(pArg1, sub_0000000140CBA770(pArg3));
    sub_000000014052E040(pArg2);
    return pArg1;
}

// 0x0000000140CB8EE0
void* sub_0000000140CB8EE0(Object_140CB8EE0* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = ((Object_140CB8EE0_1*)sub_0000000140CBA7B0(pArg3))->p00;
    __stosb((unsigned char*)(&pArg1->n08), 0, 8);
    sub_0000000140CBB7D0(&pArg1->n08);
    return pArg1;
}

// 0x0000000140CBA220
void sub_0000000140CBA220(Object_140CBA220* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140CBA420(sub_0000000140CBA830(&pArg1->n08), pArg3);
    void* pLocal2 = sub_0000000140CBA3F0(sub_0000000140CBA810(&pArg1->n08), pArg3);
    void* pLocal3 = sub_0000000140CBA3C0(sub_0000000140CBA880(&pArg1->n08), pArg3);
    sub_0000000140CBA930((Fn_140CBA930*)(&pArg1->n00), pLocal3, pLocal2, pLocal1);
}

// 0x0000000140CBA2F0
void sub_0000000140CBA2F0(Object_140CBA2F0* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140CBA390(sub_0000000140CBA800(&pArg1->n08), pArg3);
    void* pLocal2 = sub_0000000140CBA3C0(sub_0000000140CBA860(&pArg1->n08), pArg3);
    sub_0000000140CBA8C0((Object_140CBA8C0*)(&pArg1->n00), pLocal2, pLocal1);
}

// 0x0000000140CBA8C0
void sub_0000000140CBA8C0(Object_140CBA8C0* pArg1, void* pArg2, void* pArg3)
{
    ((void (*)(void*, void*))pArg1->p00)((((Object_140CBA8C0_2*)sub_000000014055BBC0(pArg2))->p00), (((Object_140CBA8C0_1*)sub_0000000140CBA770(pArg3))->p00));
}

// 0x0000000140CBA930
void sub_0000000140CBA930(Fn_140CBA930* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    (*pArg1)((*(void**)sub_000000014055BBC0(pArg2)), (*(int*)sub_0000000140381630(pArg3)), *(bool*)&(*(unsigned char*)sub_0000000140CBA790(pArg4)));
}

// 0x0000000140CBAEF0
void* sub_0000000140CBAEF0(Object_140CBAEF0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = sub_0000000140CBA750(pArg2);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_0000000140CBA770(pArg4);
    void* pLocal3 = sub_000000014052E040(pArg3);
    sub_0000000140CB8C50(pLocal1, pLocal3, pLocal2);
    return pArg1;
}

// 0x0000000140CBAFE0
void* sub_0000000140CBAFE0(Object_140CBAFE0* pArg1, Object_140CBAFE0_2* pArg2)
{
    pArg1->p00 = ((Object_140CBAFE0_1*)sub_0000000140CBA9D0(&pArg2->n00))->p00;
    *(Object_140CBAFE0_3*)(&pArg1->n08) = *(Object_140CBAFE0_3*)sub_0000000140CBAA30(&pArg2->n08);
    return pArg1;
}

// 0x0000000140CBB050
void* sub_0000000140CBB050(Object_140CBB050* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = sub_0000000140CBA760(pArg2);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_0000000140352CE0(pArg5);
    void* pLocal3 = sub_0000000140381630(pArg4);
    void* pLocal4 = sub_000000014052E040(pArg3);
    sub_0000000140CB8CA0(pLocal1, pLocal4, pLocal3, pLocal2);
    return pArg1;
}

// 0x0000000140CBB100
void* sub_0000000140CBB100(Object_140CBB100* pArg1, Object_140CBB100_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    *(Object_140CBB100_2*)(&pArg1->n08) = *(Object_140CBB100_2*)(&pArg2->n08);
    return pArg1;
}

// 0x0000000140CBB670
void* sub_0000000140CBB670(Object_140CBB670* pArg1, unsigned char nArg2, Object_140CBB670_1* pArg3)
{
    pArg1->p00 = pArg3->p00;
    __stosb((unsigned char*)(&pArg1->n08), 0, 8);
    sub_0000000140CBB7D0(&pArg1->n08);
    return pArg1;
}

// 0x0000000140CBBAB0
void* sub_0000000140CBBAB0(Object_140CBBAB0* pArg1, void** pArg2)
{
    unsigned char nLocal1;
    sub_0000000140CBE8A0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140CB8FC0(&nLocal3, sub_0000000140CBE1F0(pArg1, &nLocal2));
    sub_0000000140CBE900(pArg1);
    Object_140CBBAB0_1** pLocal4 = (Object_140CBBAB0_1**)sub_0000000140CBE780(pArg1, sub_0000000140CBD740(&nLocal1, *pArg2));
    Object_140CBBAB0_1** pLocal5 = (Object_140CBBAB0_1**)sub_0000000140CBE600(pArg1, pLocal4, pArg2);
    Object_140CBBAB0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_140CBBAB0_1*)sub_0000000140CBEAA0(&nLocal3, (void*)1);
        void* pLocal7 = operator new(24, pLocal6);
        void* pLocal8 = sub_0000000140CBA9E0(pArg2);
        Object_140CBBAB0_1* pLocal9 = *pLocal4;
        sub_0000000140CB8E40(pLocal7, pLocal9, g_0000000145D2DCF4, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000140CBE280(pArg1);
    }
    return &pLocal6->n10;
}

// 0x0000000140CBBC30
void* sub_0000000140CBBC30(Object_140CBBC30* pArg1, void** pArg2)
{
    unsigned char nLocal1;
    sub_0000000140CBE8A0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140CB8FC0(&nLocal3, sub_0000000140CBE1F0(pArg1, &nLocal2));
    sub_0000000140CBE900(pArg1);
    Object_140CBBC30_1** pLocal4 = (Object_140CBBC30_1**)sub_0000000140CBE780(pArg1, sub_0000000140CBD740(&nLocal1, *pArg2));
    Object_140CBBC30_1** pLocal5 = (Object_140CBBC30_1**)sub_0000000140CBE600(pArg1, pLocal4, pArg2);
    Object_140CBBC30_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_140CBBC30_1*)sub_0000000140CBEAA0(&nLocal3, (void*)1);
        void* pLocal7 = operator new(24, pLocal6);
        sub_0000000140CB8D20(pLocal7, *pLocal4, g_0000000145D2DCF4, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000140CBE280(pArg1);
    }
    return &pLocal6->n10;
}

// 0x0000000140CBC330
void sub_0000000140CBC330(Object_140CBC330_1* pArg1, void* pArg2)
{
    sub_0000000140CB4860((UNIT*)pArg2, pArg1->p00->n00, pArg1->p08->n0C, pArg1->p08->n10, pArg1->p08->n14);
}

// 0x0000000140CBC490
bool sub_0000000140CBC490(Object_140CBC490* pArg1, ...)
{
    void* pLocal1 = (void*)7;
    return sub_0000000140334FE0((D2AssertSite*)g_00000001499CF9C8, (const unsigned long long&)(*(void*const*)pArg1->p00), (const unsigned long long&)(*(void*const*)(&pLocal1)));
}

// 0x0000000140CBC6A0
void sub_0000000140CBC6A0(int** pArg1, ...)
{
    int nLocal1 = **pArg1;
    sub_0000000140CB9610(g_00000001499D0AA0, (void*)"Param for MODE_EVENTDO not a valid UNIQUE_MOD, dwParam1: %u", &nLocal1);
}

// 0x0000000140CBCE60
void sub_0000000140CBCE60(Object_140CBCE60* pArg1, ...)
{
    int nLocal1 = *pArg1->p08;
    int nLocal2 = UnitGetClassEx((UNIT*)(*pArg1->p00), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"), 0xD23);
    sub_0000000140CB9790(g_00000001499D0AE0, (void*)"Monster, %u, does not have unique mod, %u, but an EVENT_UNIQUE_DO is being called on it", &nLocal2, &nLocal1);
}

// 0x0000000140CBDAA0
int DataTablesGetMonsterUniqueCount(unsigned char nArg1)
{
    return sub_0000000140382210((unsigned long long)(((void*)((D2DataTablesStrc*)DataTablesGetInstance(nArg1))->uniqueMonsterTbl.size())));
}

// 0x0000000140CBDCF0
int sub_0000000140CBDCF0(unsigned char nArg1, UNIT* hUnit, int nArg3)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
#line 2006 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return 0;
    D2MonStatsTxt* pLocal2 = (D2MonStatsTxt*)DATATBLS_GetMonStatsTxtRecord(nArg1, UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h", 0x7DB));
    if (!pLocal2 || pLocal2->wMonStatsEx < 0 || (unsigned long long)(long long)pLocal2->wMonStatsEx >= (unsigned long long)((void*)pLocal1->monsterTypeTbl.size()))
        return 0;
#line 2017 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(nArg3 >= 0 && (unsigned long long)(long long)nArg3 < (unsigned long long)((void*)pLocal1->monsterTypeTbl.size()), "nType >= 0 && size_t(nType) < dataTable->monsterTypeTbl.size()");
    if (nArg3 < 0 || (unsigned long long)(long long)nArg3 >= (unsigned long long)((void*)pLocal1->monsterTypeTbl.size()))
        return 0;
    int* pLocal4 = (int*)((void*)&pLocal1->tbl1420[(long long)(nArg3 * pLocal1->n1438)]);
    return pLocal4[pLocal2->wMonStatsEx >> 5] & gdwBitMasks[pLocal2->wMonStatsEx & 0x1F];
}

// 0x0000000140CBDFE0
float sub_0000000140CBDFE0(D2SeedStrc* pArg1)
{
    float fLocal1 = 2.3283064e-10f;
    return (float)SEED_RollRandomNumber(pArg1) * 2.3283064e-10f;
}

// 0x0000000140CBF120
void sub_0000000140CBF120(Object_140CBF120* pArg1, unsigned long long nArg2)
{
#line 1021 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\internal\\chained_hash_table.h"
    BC_ASSERT_SAY((void*)nArg2 <= sub_0000000140CBF0E0(pArg1), (&c0 = *(char*)(&nArg2), &c1 = *(char*)pArg1), "requested <= max_bucket_count()", "requested", void* pLocal1 = sub_0000000140CBF0E0((&c1)); return sub_0000000140334FE0((D2AssertSite*)&site, (const unsigned long long&)(*(void*const*)(&c0)), (const unsigned long long&)(*(void*const*)(&pLocal1))););
    unsigned char nLocal1;
    sub_0000000140CBE8A0(pArg1, &nLocal1);
    unsigned char nLocal2;
    sub_0000000140CBE580(pArg1, &nLocal2);
    unsigned char nLocal4;
    unsigned char nLocal3;
    sub_0000000140CB8FA0(&nLocal3, sub_0000000140CBE1F0(pArg1, &nLocal4));
    unsigned long long nLocal5 = (unsigned long long)((float)(unsigned long long)pArg1->p10 / pArg1->f18);
    if ((float)nLocal5 * pArg1->f18 < (float)(unsigned long long)pArg1->p10)
    {
        ++nLocal5;
    }
    if (nLocal5 < nArg2)
    {
        nLocal5 = nArg2;
    }
    void* pLocal6 = (void*)8;
    while (pLocal6 < (void*)nLocal5)
    {
        pLocal6 = (void*)((long long)pLocal6 << 1);
    }
    if (pLocal6 == pArg1->p00 && pArg1->p08)
    {
        return;
    }
    Object_140CBF120_1* pLocal7 = (Object_140CBF120_1*)sub_0000000140CBE9E0(&nLocal3, pLocal6);
    unsigned long long nLocal8 = 0;
    for (; (void*)nLocal8 < pLocal6; ++nLocal8)
    {
        pLocal7->a00[nLocal8] = 0;
    }
    if (pArg1->p08)
    {
        unsigned long long nLocal9 = 0;
        for (; (void*)nLocal9 < pArg1->p00; ++nLocal9)
        {
            Object_140CBF120_3* pLocal10 = (Object_140CBF120_3*)pArg1->p08->a00[nLocal9];
            while (pLocal10)
            {
                Object_140CBF120_4* pLocal11 = (Object_140CBF120_4*)sub_0000000140CBA8B0(&pLocal10->n08);
                unsigned long long nLocal12 = (long long)sub_0000000140CBD740(&nLocal1, pLocal11->p00) & (long long)((char*)pLocal6 - 1);
                Object_140CBF120_5* pLocal13 = (Object_140CBF120_5*)pLocal10;
                Object_140CBF120_6* pLocal14 = (Object_140CBF120_6*)pLocal13->p00;
                if (false)
                {
                    while (pLocal14 && sub_0000000140CBD6A0(&nLocal2, pLocal11, sub_0000000140CBA8B0(&pLocal14->n08)))
                    {
                        pLocal13 = (Object_140CBF120_5*)pLocal14;
                        pLocal14 = (Object_140CBF120_6*)pLocal13->p00;
                    }
                }
                pLocal13->p00 = (void*)pLocal7->a00[nLocal12];
                pLocal7->a00[nLocal12] = (long long)pLocal10;
                pLocal10 = (Object_140CBF120_3*)pLocal14;
            }
        }
    }
    sub_0000000140CBEC70(&nLocal3, pArg1->p08);
    pArg1->p00 = pLocal6;
    pArg1->p08 = (Object_140CBF120_2*)pLocal7;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140CBB9F0, 0x0000000140CBBA50
