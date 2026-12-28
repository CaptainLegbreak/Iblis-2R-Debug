// Source/D2Game/Monster/MonsterMode.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 60 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2R/Game.h"
#include "D2Common/CmnRand.h"
#include "D2Game/Damage.h"
#include "intrin.h"
#include "D2Game/MonsterPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140A111A0(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE420(&site, message); }() && (__debugbreak(), 0))))

struct D2AiParamStrc;
struct D2AssertSite;
struct D2CoordStrc;
struct D2DifficultyLevelsTxt;
struct D2DynamicPathStrc;
struct D2GameStrc_in18790;
struct D2GameStrc_in19EE0;
struct D2GameStrc_in1A930;
struct D2HoverTextStrc;
struct D2ModeChangeStrc;
struct D2MonStatsTxt;
struct D2MonsterInitStrc;
struct D2MonsterModeEvent;
struct D2SkillStrc;
struct D2StatListStrc;
struct D2SuperUniqueTreasureStrc;
struct D2SuperUniquesTxt;
struct D2TreasureClassesStrc;
struct D2UnitEventStrc;
struct D2UnitStrc;
struct Game;
struct GameCreateInfo;
struct IAllocator;
struct Local;
struct Object_140914810;
struct Object_1409E8EF0;
struct Object_1409E97E0;
struct Object_140A3EBC0;
struct Object_140ADBD30;
struct Object_140C16DB0;
struct Object_140C16F40;
struct Object_140C16F40_1;
struct Object_140C173C0;
struct Object_140C17420;
struct Object_140C174A0;
struct Object_140C17510;
struct Object_140C17510_1;
struct Object_140C17510_2;
struct Object_140C17510_3;
struct Object_140C17800;
struct Object_140C17800_1;
struct Object_140C17800_2;
struct Object_140C17800_3;
struct Object_140C17FA0;
struct Object_140C180E0;
struct Object_140C180E0_1;
struct Object_140C180E0_2;
struct Object_140C180E0_3;
struct Object_140C18170;
struct Object_140C18190;
struct Object_140C18400_1;
struct Object_140C190E0;
struct Object_140C190E0_1;
struct Object_140C191D0;
struct Object_140C191D0_1;
struct Object_140C191D0_2;
struct Object_140C191D0_3;
struct Object_140C191D0_5;
struct Object_140C19500;
struct Object_140C19500_1;
struct Object_140C195B0_1;
struct Object_140C19640;
struct Object_140C19960;
struct Object_140C1A570;
struct Object_140C1A570_1;
struct Object_140C1A890;
struct Object_140C1AB20;
struct Object_140C1AC00;
struct Object_140C1AC80;
struct Object_140C1AD90;
struct Object_140C1AE60;
struct Object_140C1AF10;
struct Object_140C1B290;
struct Object_140C1B2E0;
struct Object_140C1B690;
struct Object_140C1B820;
struct Object_140C1B820_1;
struct Object_140C1B820_2;
struct Object_140C1B820_3;
struct Object_140C1B820_4;
struct Object_140C1BB60;
struct Object_140C1BBF0;
struct Object_140C1BD20;
struct Object_140C1D510;
struct Object_140C1D510_1;
struct Object_140C1F9A0;
struct Object_140C9B2D0;
struct Object_140C9ED20;
struct Object_140E7FC10;
struct Room;
struct Unit;

enum class Byte : unsigned char {};
enum
{
    MMODE_DEATH = 0,
    NUM_MONSTERMODES = 16,
};

typedef int (*Fn_140C16F40)(void*, void*);
typedef void (*Fn_140C1BBF0)(void*, void*, int, int);
typedef void (*Fn_140C1BD20)(void*, void*);
struct D2AiParamStrc
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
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
struct D2GameStrc_in18790
{
    char _unk0x000[0x104];
    unsigned char bDifficultyLevel;         // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2GameStrc_in19EE0
{
    char _unk0x000[0x104];
    unsigned char bDifficultyLevel;         // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
    char _unk0x174[0x64];
    void* apRegions[1];                     // 0x1D8
    char _unk0x1E0[0x1A3F4];
    int n1A5D4;                             // 0x1A5D4
};
struct D2GameStrc_in1A930
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                        // 0x170
};
struct D2ModeChangeStrc
{
    int n00;                                // 0x00
    UNIT* hUnit;                            // 0x08
    UNIT* hTarget;                          // 0x10
    char _unk0x18[0x8];
    unsigned char b20;                      // 0x20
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
struct D2MonsterModeEvent
{
    void* _unk0x00[2];
    UNIT* pOwner;                           // 0x10
    void* _unk0x18[3];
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
struct D2UnitEventStrc
{
    char _unk0x00[0x28];

    D2UnitEventStrc();   // 0x0000000140BC1400
    ~D2UnitEventStrc();   // 0x0000000140BC1940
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
struct Object_140C16DB0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x11];
    unsigned char n21;                  // 0x21
    char _unk0x22[0x7];
    unsigned char n29;                  // 0x29
};
struct Object_140C16F40
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x1];
    unsigned char n21;                      // 0x21
    char _unk0x22[0x2];
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
};
struct Object_140C16F40_1
{
    Fn_140C16F40 pfnStart;                  // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
};
struct Object_140C173C0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_140C17420
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
};
struct Object_140C174A0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
};
struct Object_140C17510
{
    int n00;                            // 0x00
};
struct Object_140C17510_1
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
};
struct Object_140C17510_2
{
    int n00;                            // 0x00
};
struct Object_140C17510_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140C17800
{
    int _unk0x00[3];
};
struct Object_140C17800_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
};
struct Object_140C17800_2
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140C17800_3
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_140C17FA0
{
    void* _unk0x00[1];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* _unk0x18[4];
};
struct Object_140C180E0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
};
struct Object_140C180E0_1
{
    int n00;                            // 0x00
};
struct Object_140C180E0_2
{
    int n00;                            // 0x00
};
struct Object_140C180E0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140C18170
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};
struct Object_140C18190
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x6];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_140C18400_1
{
    char _unk0x00[0x56B8];
    int an56B8[1];                          // 0x56B8
};
struct Object_140C190E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140C190E0_1
{
    char _unk0x00[0x104];
    unsigned char an104[1];                 // 0x104
};
struct Object_140C191D0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140C191D0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x8];
};
struct Object_140C191D0_2
{
    Object_140C191D0_2() = default; Object_140C191D0_2(int);
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    int _unk0x08;
};
struct Object_140C191D0_3
{
    void* _unk0x00[2];
};
struct Object_140C191D0_5
{
    char _unk0x00[0x9C];
    unsigned short a9C[1];
};
struct Object_140C19500
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140C19500_1
{
    char _unk0x00[0x208];
    unsigned char n208;                     // 0x208
};
struct Object_140C195B0_1
{
    char _unk0x00[0x208];
    unsigned char n208;                 // 0x208
};
struct Object_140C19640
{
    char _unk0x00[0x1FA];
    unsigned char n1FA;                     // 0x1FA
};
struct Object_140C19960
{
    void* _unk0x00[2];
    void* p10;                          // 0x10
    void* _unk0x18[3];
};
struct Object_140C1A570
{
    char _unk0x00[0x28];
};
struct Object_140C1A570_1
{
    char _unk0x00[0x5A];
    short an5A[1];                          // 0x5A
    char _unk0x5C[0x19C];
    unsigned char n1F8;                     // 0x1F8
};
struct Object_140C1A890
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                  // 0x20
};
struct Object_140C1AB20
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140C1AC00
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140C1AC80
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
};
struct Object_140C1AD90
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140C1AE60
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
};
struct Object_140C1AF10
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x19];
    unsigned char n29;                      // 0x29
};
struct Object_140C1B290
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140C1B2E0
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
};
struct Object_140C1B690
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140C1B820
{
    char _unk0x00[0x1F9];
    unsigned char n1F9;                     // 0x1F9
};
struct Object_140C1B820_1
{
    char _unk0x00[0x20];
};
struct Object_140C1B820_2
{
    char _unk0x00[0x20];
};
struct Object_140C1B820_3
{
    char _unk0x00[0x20];
};
struct Object_140C1B820_4
{
    char _unk0x00[0x20];
};
struct Object_140C1BB60
{
    int n00;                                // 0x00
    int _unk0x04;
    UNIT* p08;                              // 0x08
    void* _unk0x10[4];
};
struct Object_140C1BBF0
{
    char _unk0x00[0x8];
    Fn_140C1BBF0 pfnDo;                     // 0x08
};
struct Object_140C1BD20
{
    char _unk0x00[0x10];
    Fn_140C1BD20 p10;                       // 0x10
};
struct Object_140C1D510
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140C1D510_1
{
    Object_140C1D510* p00;              // 0x00
};

extern char g_0000000145D1BBC0[];   // 0x0000000145D1BBC0
extern unsigned char g_0000000149EA96A4;   // 0x0000000149EA96A4
extern int g_0000000149EA96A8;   // 0x0000000149EA96A8
extern Object_140C190E0 g_0000000145D1B910[];   // 0x0000000145D1B910
extern unsigned char g_00000001499C75E0[];   // 0x00000001499C75E0
extern Object_140C1B820_3 g_0000000145D1AF60[];   // 0x0000000145D1AF60
extern Object_140C1B820_1 g_0000000145D1B160[];   // 0x0000000145D1B160
extern Object_140C1B820_2 g_0000000145D1B1A0[];   // 0x0000000145D1B1A0
extern Object_140C1B820_4 g_0000000145D1B1E0[];   // 0x0000000145D1B1E0
extern int g_0000000149E9F2F8;   // 0x0000000149E9F2F8



static void sub_0000000140C180E0(Object_140C180E0* pArg1, Object_140C180E0_1* pArg2, Object_140C180E0_2* pArg3, Object_140C180E0_3* pArg4);
static int MONSTERMODE_ComputePath(UNIT* pArg1, int nArg2, Object_140C18190* pArg3, unsigned char nArg4);
static void MONSTERMODE_SetVelocityPercent(UNIT* pArg1, D2AiParamStrc* pArg2);
static void MONSTERMODE_UpdateModePath(Object_140C18400_1* pArg1, UNIT* pArg2, D2AiParamStrc* pArg3, int nArg4, int nArg5, unsigned char nArg6);
static int MONSTERMODE_IsActionFrame(UNIT* hUnit);
static void MONSTERMODE_CleanupDeath(D2GameStrc* pArg1, void* pArg2, unsigned char nArg3);
static void* MONSTERMODE_DropTreasure(D2GameStrc* ptGame, UNIT* hUnit, int nArg3, D2ModeChangeStrc* ptModeChange);
static void MONSTERMODE_SetAiStateForMode(void* pUnit, int nMode);
void MONSTERMODE_ApplyStatRegen(D2GameStrc* ptGame, UNIT* hUnit, int nArg3, int nArg4);
static int MONSTERMODE_IsModeEventEnabled(UNIT* pArg1, int nArg2);
static void MONSTERMODE_FireMissileVolley(Object_140C191D0* pArg1, void* pArg2, int nArg3);
static void sub_0000000140C19500(UNIT* pArg1, int nArg2);
static void sub_0000000140C195B0(UNIT* pArg1, int nArg2);
static void sub_0000000140C19640(D2GameStrc* pArg1, UNIT* pArg2);
void sub_0000000140C19960(void* pArg1, void* pArg2);
int D2GAME_RemoveModeChangeEventCallback(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);
static void MONSTERMODE_ApplyDeathAreaDamage(D2GameStrc* ptGame, UNIT* hUnit);
static void MONSTERMODE_HandleSiegeBeastDeath(D2GameStrc* ptGame, UNIT* hUnit);
int MONSTERMODE_StartDeath(D2GameStrc* ptGame, D2ModeChangeStrc* ptModeChange);
void MONSTERMODE_EndDeath(D2GameStrc* pArg1, UNIT* hUnit);
int MONSTERMODE_UpdateDeath(void* pArg1, UNIT* hUnit, int nArg3, int nArg4);
int MONSTERMODE_StartDead(void* pArg1, Object_140C1A890* pArg2);
static int MONSTERMODE_StartNeutral(D2GameStrc* ptGame, D2ModeChangeStrc* ptModeChange);
int MONSTERMODE_StartSkill3(void* pArg1, Object_140C1AB20* pArg2);
int MONSTERMODE_UpdateSkill3(void* pArg1, void* pArg2, int nArg3, int nArg4);
int MONSTERMODE_StartSkill4(D2GameStrc* pArg1, Object_140C1AC00* pArg2);
int MONSTERMODE_StartWalk(void* pArg1, Object_140C1AC80* pArg2);
int sub_0000000140C1ACF0(void* pArg1, void* pArg2, int nArg3, int nArg4);
int MONSTERMODE_StartRun(void* pArg1, Object_140C1AD90* pArg2);
int sub_0000000140C1AE00(void* pArg1, void* pArg2, int nArg3, int nArg4);
int MONSTERMODE_StartGetHit(D2GameStrc* pArg1, Object_140C1AE60* pArg2);
int MONSTERMODE_StartAttackOrSkill(D2GameStrc* pArg1, Object_140C1AF10* pArg2);
static int MONSTERMODE_UpdateAttackOrSkill(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);
int MONSTERMODE_StartBlock(void* pArg1, Object_140C1B290* pArg2);
int MONSTERMODE_StartKnockback(D2GameStrc* pArg1, Object_140C1B2E0* pArg2);
static void sub_0000000140C1B450(Game* pArg1, UNIT* pArg2);
int sub_0000000140C1B620(void* pArg1, void* pArg2, int nArg3, int nArg4);
int MONSTERMODE_StartSequence(void* pArg1, Object_140C1B690* pArg2);
int sub_0000000140C1B6F0(void* pArg1, void* pArg2, int nArg3, int nArg4);
static int MONSTERMODE_StartNeutralUnlessDead(void* pArg1, UNIT* pArg2, int nArg3);
void MONSTERMODE_EventClearTargetOverride(void* pArg1, void* pArg2, int nArg3, int nArg4);

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140C16DB0
void MONSTERMODE_GetModeChangeInfo(UNIT* hMonster, int nArg2, Object_140C16DB0* ptModeInit)
{
#line 2203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_TEXT(nArg2 < 16, "eMode < NUM_MONSTERMODES");
#line 2204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_TEXT(ptModeInit, "ptModeInit");
#line 2205 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_TEXT(hMonster, "hMonster");
    UNITS_SetUsedSkill(hMonster, 0, -1);
    memset(ptModeInit, 0, 48);
    ptModeInit->n00 = nArg2;
    ptModeInit->p08 = hMonster;
    int nLocal1 = (short)UnitGetClassEx(hMonster, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 0x8A9);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hMonster);
    void* pLocal3 = ((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
    int nLocal4 = 100;
    if (MONSTERMODE_IsModeEventEnabled(hMonster, nArg2))
    {
        nLocal4 = 101;
    }
#line 2225 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_TEXT((nLocal4 == 100 || nLocal4 == 101), "ePathType == PATH_TYPE_NONE || ePathType == PATH_TYPE_BEST");
    ptModeInit->n21 = *(unsigned char*)((char*)&nLocal4 + 0);
    ptModeInit->n29 = 0;
}

// 0x0000000140C16F40
int D2GAME_ModeChange(Object_140C18400_1* pArg1, Object_140C16F40* pArg2, int nArg3)
{
    UNIT* hMonster = pArg2->p08;
#line 2063 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(UnitGetType(hMonster) == UNIT_MONSTER);
    if (UnitGetType(hMonster) != 1)
        return 0;
    D2DynamicPathStrc* pLocal1 = UnitGetPath(hMonster);
    int nLocal2 = pArg2->n00;
    if (StatsGetState(hMonster, 54))
    {
        SUNIT_EndStun(hMonster, 0);
        if (UnitIsDead(hMonster))
            return 1;
    }
    if (!UnitIsDead(hMonster))
        PATH_AddCollisionFootprintForUnit(hMonster);
    unsigned int nLocal3 = UnitGetMode((UNIT const*)hMonster);
    if (nLocal3 != 1)
        MONSTERMODE_SetAiStateForMode(hMonster, nLocal3);
    D2AiParamStrc* pLocal4 = nullptr;
    if (nLocal2 != 3)
    {
        if (pArg2->p10)
            PATH_SetPathTarget(pLocal1, pArg2->p10);
        else
            PATH_SetTargetPos(pLocal1, pArg2->n18, pArg2->n1C);
        sub_00000001409EA170(pLocal1, 20);
        pLocal4 = MONSTER_GetAiParam(hMonster);
        MONSTERMODE_UpdateModePath(pArg1, hMonster, pLocal4, pArg2->n21, pArg2->n24, pArg2->n28);
        MONSTERMODE_UpdateModeAttackStats(hMonster, nLocal2);
        MONSTERUNIQUE_ExecuteUModModeStartCallbacks((D2GameStrc*)pArg1, hMonster);
    }
    Object_140C16F40_1* cptModeEntry = (Object_140C16F40_1*)MONSTERMODE_GetCallbackTableRecord(hMonster, nLocal2);
#line 2109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(cptModeEntry);
    if (!cptModeEntry)
    {
        MONSTERMODE_StartNeutralUnlessDead(pArg1, hMonster, nLocal2);
        return 0;
    }
#line 2115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(cptModeEntry->pfnStart);
    if (!cptModeEntry->pfnStart)
    {
        MONSTERMODE_StartNeutralUnlessDead(pArg1, hMonster, nLocal2);
        return 0;
    }
    int nLocal5 = cptModeEntry->pfnStart(pArg1, pArg2);
    if (nLocal5 == 0)
    {
        UNITS_SetUsedSkill(hMonster, nullptr, -1);
        if (nLocal2 != 0 && nLocal2 != 12 && UnitIsDead(hMonster))
            return 1;
        else
            MONSTERMODE_StartNeutral((D2GameStrc*)pArg1, (D2ModeChangeStrc*)pArg2);
    }
    sub_00000001409F58D0(hMonster, 1);
    SUNIT_InitializeAnimation(hMonster);
    if (pLocal4)
        MONSTERMODE_SetVelocityPercent(hMonster, pLocal4);
    MONSTERUNIQUE_ExecuteUModModeChangeCallbacks((D2GameStrc*)pArg1, hMonster);
    nLocal3 = UnitGetMode((UNIT const*)hMonster);
    if (nArg3 != 0 && nLocal2 == nLocal3)
        UNITS_SetUsedSkill(hMonster, nullptr, -1);
    D2GAME_DeletePlayerPerFrameEvents((D2GameStrc*)pArg1, hMonster);
    cptModeEntry = (Object_140C16F40_1*)MONSTERMODE_GetCallbackTableRecord(hMonster, nLocal3);
#line 2159 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(cptModeEntry);
    if (!cptModeEntry)
    {
        MONSTERMODE_StartNeutralUnlessDead(pArg1, hMonster, nLocal2);
        return 0;
    }
    if (cptModeEntry->n18 != 0)
    {
        if (MONSTERMODE_IsModeEventEnabled(hMonster, nLocal3))
            SUNIT_ResetRecurringModeChangeEvent(pArg1, hMonster);
        else
            SUNIT_ScheduleAnimationEvents(pArg1, hMonster);
    }
    if (nLocal3 == 3)
    {
        PATH_SetType(pLocal1, 0);
        PATH_SetNewDistance(pLocal1, 0);
    }
    return nLocal5;
}

// 0x0000000140C173C0
bool sub_0000000140C173C0(void* pArg1, int nArg2)
{
    Object_140C173C0* pLocal1 = (Object_140C173C0*)MONSTERMODE_GetCallbackTableRecord((UNIT*)pArg1, nArg2);
    if (!pLocal1)
    {
        return false;
    }
    return pLocal1->n18 ? true : false;
}

// 0x0000000140C17420
void MONSTERMODE_SetVelocityParams(void* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    Object_140C17420* pLocal1 = (Object_140C17420*)pArg1;
    if (nArg2)
    {
        pLocal1->n20 = nArg2;
    }
    if (nArg3)
    {
        pLocal1->n24 = nArg3;
    }
    if (nArg4)
    {
        if (nArg4 >= 78)
        {
            nArg4 = 77;
        }
        pLocal1->n28 = nArg4;
    }
}

// 0x0000000140C174A0
void sub_0000000140C174A0(void* pArg1)
{
    void* pLocal1 = MONSTER_GetAiParam((UNIT*)pArg1);
    Object_140C174A0* pLocal2 = (Object_140C174A0*)pLocal1;
    pLocal2->n20 = 0;
    pLocal2->n24 = 0;
    pLocal2->n28 = 0;
}

// 0x0000000140C17510
void sub_0000000140C17510(void* pArg1, Object_140C17510* pArg2, Object_140C17510_2* pArg3, Object_140C17510_3* pArg4)
{
    Object_140C17510_1* pLocal1 = (Object_140C17510_1*)pArg1;
    pArg2->n00 = pLocal1->n20;
    pArg3->n00 = pLocal1->n24;
    pArg4->n00 = pLocal1->n28;
}

// 0x0000000140C17570
void sub_0000000140C17570(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (g_0000000149EA96A4)
    {
        return;
    }
#line 2353 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_TEXT(UnitGetType((UNIT*)pArg2) == 1, "UnitGetType(hMonster) == UNIT_MONSTER");
#line 2354 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_TEXT(nArg3 >= 0 && nArg3 < 15, "eEvent >= 0 && eEvent < snEventFunctions");
    if (nArg3 < 0 || nArg3 >= 15)
    {
        return;
    }
    switch (nArg3)
    {
    case 3:
    case 4:
    case 5:
    case 8:
    case 9:
    case 12:
        break;
    default:
        if (StatsGetState((UNIT*)pArg2, 1) && !UnitIsDead((UNIT*)pArg2))
        {
            return;
        }
    }
    if (nArg3 == 2)
    {
        unsigned char nLocal1 = 0;
        int nLocal2 = sub_0000000140CC05C0(pArg1, pArg2);
        if (nLocal2 == 4)
        {
            nLocal1 = (unsigned char)((bool(*)(int, void*))sub_0000000140C1BF80)(g_0000000149EA96A8, pArg2);
        }
        else
        {
            nLocal1 = (unsigned char)((bool(*)(int, void*))sub_0000000140C1BF80)(nLocal2, pArg2);
        }
        if (nLocal1)
        {
            int nLocal3 = 25;
            EVENT_SetEvent((Game*)pArg1, (UNIT*)((Unit*)pArg2), nArg3, pArg1->nFrame + 25, 0, 0, 0);
            return;
        }
    }
#line 2403 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_TEXT(((long long*)g_0000000145D1BBC0)[nArg3], "scpfnProcessFunctions[eEvent]");
    if (!((long long*)g_0000000145D1BBC0)[nArg3])
    {
        return;
    }
    ((void (*)(void*, void*, int, int, int))((void*)((long long*)g_0000000145D1BBC0)[nArg3]))(pArg1, pArg2, nArg4, nArg5, nArg6);
}

// 0x0000000140C17800
int sub_0000000140C17800(Object_140C17800_2* pArg1, void* hUnit, int nArg3)
{
#line 850 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return 0;
    }
    int nLocal1 = sub_0000000140ADB7C0((UNIT*)hUnit, nArg3);
    if (nLocal1 < 0)
    {
        return 0;
    }
    Object_140C17800_1 tLocal2;
    *(Object_140C17800*)(&tLocal2) = *(Object_140C17800*)((void*(*)(void*, void*, void*))sub_0000000140C99B60)(&tLocal2.n10, pArg1, hUnit);
    unsigned char nLocal3 = tLocal2.n00;
    Object_140C17800_3* pLocal4 = (Object_140C17800_3*)DATATBLS_GetDifficultyLevelsTxtRecord(pArg1->n106, nLocal3);
    int nLocal5 = pLocal4->n0C + 1;
    if (sub_00000001409F5900(hUnit))
    {
        nLocal5 = StatsGetCurrentStat((UNIT*)hUnit, 12, 0);
    }
    UNIT* pLocal6 = (UNIT*)SKILLS_CreateMissileAtOffset((D2GameStrc*)pArg1, nLocal1, (UNIT*)hUnit, 0, nLocal5, GetUnitCastId((UNIT*)hUnit), 0, 0, 0, 0, 1);
    if (pLocal6)
    {
        if (nLocal1 != 238 && nLocal1 != 239 && nLocal1 != 406)
        {
            pLocal6->n1B4 = 1;
        }
        MONSTERMODE_FireMissileVolley((Object_140C191D0*)pArg1, hUnit, nLocal1);
    }
    return 1;
}

// 0x0000000140C179E0
unsigned short MonsterGetTreasureClassIndex(D2GameStrc* ptGame, UNIT* hUnit, int nDifficulty, unsigned char bChampion)
{
#line 383 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(ptGame->gameVersion, (short)UnitGetClassEx(hUnit, __FILE__, __LINE__)));
#line 384 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(ptMonsterStats);
    int nSuperUnique = sub_0000000140CA9F40(ptGame, hUnit);
    if (nSuperUnique != -1)
    {
        D2SuperUniquesTxt* ptSuperUnique = (D2SuperUniquesTxt*)DATATBLS_GetSuperUniquesTxtRecord(ptGame->gameVersion, nSuperUnique);
        if (!ptSuperUnique)
        {
            if (bChampion && ptMonsterStats->atTreasure[nDifficulty].awTreasure[6] > 0)
                return ptMonsterStats->atTreasure[nDifficulty].awTreasure[6];
            else
                return ptMonsterStats->atTreasure[nDifficulty].awTreasure[2];
        }
        else
        {
            if (bChampion && ptSuperUnique->atTreasure[nDifficulty].awTreasure[1] > 0)
                return ptSuperUnique->atTreasure[nDifficulty].awTreasure[1];
            else
                return ptSuperUnique->atTreasure[nDifficulty].awTreasure[0];
        }
    }
    else if (MonsterUniqueTestFlag(hUnit, 0x200))
    {
        return ptMonsterStats->atTreasure[nDifficulty].awTreasure[7];
    }
    else if (MonsterUniqueTestFlag(hUnit, 4))
    {
        if (bChampion && ptMonsterStats->atTreasure[nDifficulty].awTreasure[5] > 0)
            return ptMonsterStats->atTreasure[nDifficulty].awTreasure[5];
        else
            return ptMonsterStats->atTreasure[nDifficulty].awTreasure[1];
    }
    else if (MonsterUniqueTestFlag(hUnit, 8))
    {
        if (bChampion && ptMonsterStats->atTreasure[nDifficulty].awTreasure[6] > 0)
            return ptMonsterStats->atTreasure[nDifficulty].awTreasure[6];
        else
            return ptMonsterStats->atTreasure[nDifficulty].awTreasure[2];
    }
    else
    {
        if (bChampion && ptMonsterStats->atTreasure[nDifficulty].awTreasure[4] > 0)
            return ptMonsterStats->atTreasure[nDifficulty].awTreasure[4];
        else
            return ptMonsterStats->atTreasure[nDifficulty].awTreasure[0];
    }
#line 451 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_MESSAGE(false, "MonsterGetTreasureClassIndex: This should be unreachable!");
    return 0;
}

// 0x0000000140C17DE0
void MONSTERMODE_TryDropTreasure(D2GameStrc* pArg1, D2ModeChangeStrc* pArg2, int nArg3)
{
    void* hUnit = (*(void**)&pArg2->hUnit);
#line 532 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (sub_00000001409F4580(hUnit))
    {
        return;
    }
#line 544 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_TEXT_MESSAGE(UnitGetClassEx((UNIT*)hUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 544) != 344, "UnitGetClassEx(hUnit, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Game\\\\src\\\\Monster\\\\MonsterMode.cpp\", 544u) != MONSTERCLASS_BONEWALL", "A bone wall died and didn't have the UNIT_MASK_SPAWNNOITEM bit set!");
    int nLocal2 = UnitGetGameY((UNIT*)hUnit);
    int nLocal3 = UnitGetGameX((UNIT*)hUnit);
    void* pLocal4 = UnitGetRoom((UNIT*)hUnit);
    if (COLLISION_CheckMask((ROOM*)pLocal4, nLocal3, nLocal2, 0x801))
    {
        return;
    }
    void* hRoom = UnitGetRoom((UNIT*)hUnit);
#line 551 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_TEXT(hRoom, "hRoom");
    int nLocal6 = (short)UnitGetClassEx((UNIT*)hUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 555);
    unsigned char nLocal7 = pArg1->gameVersion;
    void* ptMonsterStats = ((void*)DATATBLS_GetMonStatsTxtRecord(nLocal7, nLocal6));
#line 556 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_TEXT(ptMonsterStats, "ptMonsterStats");
    MONSTERMODE_DropTreasure(pArg1, (UNIT*)hUnit, 0, pArg2);
}

// 0x0000000140C17FA0
void sub_0000000140C17FA0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_140C17FA0 tLocal1;
    tLocal1.p10 = pArg3;
    tLocal1.p08 = pArg2;
    unsigned char nLocal2 = 1;
    MONSTERMODE_DropTreasure((D2GameStrc*)pArg1, (UNIT*)pArg2, 1, (D2ModeChangeStrc*)(&tLocal1));
}

// 0x0000000140C18000
bool sub_0000000140C18000(UNIT* pArg1)
{
    void* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (pLocal1)
    {
        int nLocal2 = SKILLS_GetFlags((D2SkillStrc*)pLocal1);
        if (nLocal2 & 1)
        {
            return true;
        }
    }
    if (MONSTERMODE_IsModeEventEnabled(pArg1, pArg1->dwAnimMode))
    {
        return true;
    }
    return false;
}

// 0x0000000140C18070
void* sub_0000000140C18070(void* pArg1)
{
    void* pLocal1 = sub_0000000140C1D510(sub_0000000141A00380());
    return pLocal1;
}

// 0x0000000140C180E0
static void sub_0000000140C180E0(Object_140C180E0* pArg1, Object_140C180E0_1* pArg2, Object_140C180E0_2* pArg3, Object_140C180E0_3* pArg4)
{
    if (pArg1->n20)
    {
        pArg2->n00 = pArg1->n20;
    }
    if (pArg1->n24)
    {
        pArg3->n00 = pArg1->n24;
    }
    if (pArg1->n28)
    {
        pArg4->n00 = pArg1->n28;
    }
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    pArg1->n28 = 0;
}

// 0x0000000140C18170
void* sub_0000000140C18170(Object_140C18170* pArg1)
{
    return &pArg1->n1C;
}

// 0x0000000140C18190
static int MONSTERMODE_ComputePath(UNIT* pArg1, int nArg2, Object_140C18190* pArg3, unsigned char nArg4)
{
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg1);
    PATH_SetNewDistance(pLocal1, nArg4);
    void* pLocal2 = PATH_GetTargetUnit(pLocal1);
    int nLocal3 = sub_00000001409E9060(pLocal1);
    int nLocal4 = sub_00000001409E9090(pLocal1);
    if (pLocal2 != pArg3->p08 || nLocal3 != pArg3->n10 || nLocal4 != pArg3->n14)
    {
        pArg3->p08 = pLocal2;
        pArg3->n10 = nLocal3;
        pArg3->n14 = nLocal4;
        pArg3->n00 = 0;
        pArg3->n01 = 0;
    }
    PATH_SetType(pLocal1, nArg2);
    PATH_CalculatePath(pLocal1, pArg1, 0, 1);
    if (PATH_GetNumberOfPathPoints(pLocal1))
    {
        sub_00000001409F46B0(pArg1, 1);
        pArg3->n00 = 0;
        pArg3->n01 = 0;
        return nArg2;
    }
    switch (nArg2)
    {
    case 2:
    case 7:
    case 9:
    case 13:
        sub_00000001409F46B0(pArg1, 1);
        PATH_SetType(pLocal1, 15);
        PATH_CalculatePath(pLocal1, pArg1, 0, 1);
        return 15;
    }
    return nArg2;
}

// 0x0000000140C18320
static void MONSTERMODE_SetVelocityPercent(UNIT* pArg1, D2AiParamStrc* pArg2)
{
    int nLocal1 = pArg2->n18;
    if (nLocal1 != 0)
    {
        void* pLocal2 = sub_0000000140912C50(pArg1, 0x4000);
        if (!pLocal2)
        {
            pLocal2 = sub_0000000140914660(0x4004, 0, 1, UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 237));
            if (!pLocal2)
                return;
            sub_0000000140911120(pArg1, (D2StatListExStrc*)pLocal2, 1);
        }
        sub_0000000140914E60(UnitGetGameVersion((UNIT const*)pArg1), pLocal2, 67, nLocal1, 0);
        UnitUpdateAnimRateAndVel(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 247);
    }
}

// 0x0000000140C18400
static void MONSTERMODE_UpdateModePath(Object_140C18400_1* pArg1, UNIT* pArg2, D2AiParamStrc* pArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    sub_0000000140C180E0((Object_140C180E0*)pArg3, (Object_140C180E0_1*)(&nArg4), (Object_140C180E0_2*)(&nArg5), (Object_140C180E0_3*)(&nArg6));
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg2);
    int nLocal2 = -1;
    if (nArg4 == 100)
    {
        nArg5 = 0;
        nArg6 = 0;
        nArg4 = 0;
    }
    else
    {
        if (!nArg6)
            nArg6 = 5;
        if (nArg4 == 101)
            nArg4 = 13;
        nArg4 = MONSTERMODE_ComputePath(pArg2, nArg4, (Object_140C18190*)pArg3, nArg6);
        if (nArg4 != 1 && PATH_GetTargetUnit(pLocal1))
            nLocal2 = 10;
    }
    pArg3->n1C = nLocal2;
    pArg3->n18 = nArg5;
    ++pArg1->an56B8[nArg4];
    if (nArg4 != 0)
        ++pArg1->an56B8[18];
}

// 0x0000000140C18540
static int MONSTERMODE_IsActionFrame(UNIT* hUnit)
{
    if (UnitGetMode(hUnit) == 14)
        return sub_00000001409F44C0(hUnit);
    if (((int(*)(UNIT*))UnitGetActionFrame)(hUnit) == 1)
        return 1;
    return 0;
}

// 0x0000000140C18590
static void MONSTERMODE_CleanupDeath(D2GameStrc* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = UNITS_GetHoverText((UNIT*)pArg2);
    if (pLocal1)
    {
        sub_0000000140B19370(pLocal1);
        sub_00000001409F3B40(pArg2, 0);
        sub_00000001409F48D0(pArg2, 1);
    }
    sub_0000000140CC53A0(pArg2);
    int nLocal2 = (short)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 344);
    unsigned char nLocal3 = pArg1->gameVersion;
    void* pLocal4 = ((void*)DATATBLS_GetMonStatsTxtRecord(nLocal3, nLocal2));
    sub_0000000140E7FC10((Object_140E7FC10*)pArg1, (UNIT*)pArg2);
    sub_00000001409F47E0((UNIT*)pArg2, 0);
    UNITS_SetUnitFlag04((UNIT*)pArg2, 0);
    sub_00000001409F5860(pArg2, 0);
    sub_00000001409142A0((UNIT*)pArg2);
    sub_00000001409D2070((UNIT*)pArg2, MONSTERS_IsBoss((Object_140ADBD30*)pLocal4, (UNIT*)pArg2));
    if (sub_00000001409D2F70(pArg2) || sub_00000001409D2F20(pArg2))
    {
        sub_00000001409F4720((UNIT*)pArg2, 0);
    }
    int nLocal5 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 358);
    unsigned char nLocal6 = pArg1->gameVersion;
    if (sub_00000001403A8D60(nLocal6, nLocal5, 21))
    {
        sub_0000000140B99410((Object_140C9ED20*)pArg1, (UNIT*)pArg2);
    }
    void* pLocal7 = UnitGetPath((UNIT*)pArg2);
    int nLocal8 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 366);
    unsigned char nLocal9 = pArg1->gameVersion;
    if (!sub_00000001403A8D60(nLocal9, nLocal8, 19))
    {
        sub_00000001409E8340((UNIT*)pArg2, 1);
    }
    PATH_SetDirection((D2DynamicPathStrc*)pLocal7, nArg3);
    MONSTER_DeleteEvents(pArg1, pArg2);
}

// 0x0000000140C18790
static void* MONSTERMODE_DropTreasure(D2GameStrc* ptGame, UNIT* hUnit, int nArg3, D2ModeChangeStrc* ptModeChange)
{
#line 468 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(hUnit);
    ROOM* hRoom = UnitGetRoom(hUnit);
#line 470 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(hRoom);
    int nLevelId = RoomGetLevelID(hRoom);
    unsigned char nAct = DrlgGetActNum(((D2GameStrc_in18790*)ptGame)->gameVersion, nLevelId);
#line 473 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(((D2GameStrc_in18790*)ptGame)->gameVersion, (short)UnitGetClassEx(hUnit, __FILE__, __LINE__)));
#line 474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(ptMonsterStats);
    int nDifficulty = sub_0000000140C99B60((D2GameStrc*)((D2GameStrc_in18790*)ptGame), hUnit).bDifficultyLevel;
    int nItemLevel = ITEMS_GetItemLevelForNewItem(hUnit, nLevelId);
    unsigned char bChampion = sub_0000000140ADC090(hUnit);
    unsigned short wTreasure = MonsterGetTreasureClassIndex((D2GameStrc*)((D2GameStrc_in18790*)ptGame), hUnit, nDifficulty, bChampion);
    if (ptMonsterStats->nTreasureQuest > 0 && ((unsigned short*)&ptMonsterStats->atTreasure[nDifficulty].awTreasure)[3] > 0)
    {
        UNIT* hKiller = nullptr;
        if (ptModeChange)
            hKiller = ptModeChange->hTarget;
        if (hKiller && UnitGetType(hKiller) != 0)
        {
            UNIT* hOwner = (UNIT*)AIGENERAL_GetMinionOwner(hKiller);
            void* hStatList = nullptr;
            if (sub_00000001409D2CA0(hKiller))
                hStatList = sub_0000000140912C50(hKiller, 0x800);
            if (hStatList)
            {
                int nOwnerType = sub_0000000140914810((D2StatListStrc*)hStatList);
                int nOwnerId = sub_0000000140914850((D2StatListStrc*)hStatList);
                hOwner = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)((D2GameStrc_in18790*)ptGame)), nOwnerType, nOwnerId);
            }
            if (hOwner)
                hKiller = hOwner;
        }
        void* ptQuests = nullptr;
        if (hKiller && UnitGetType(hKiller) == 0)
            ptQuests = sub_0000000140BC9360((D2GameStrc*)((D2GameStrc_in18790*)ptGame), hKiller);
        if (ptQuests && sub_00000001409A5180((void**)ptQuests, ptMonsterStats->nTreasureQuest, 15) != 1 && sub_00000001409A5180((void**)ptQuests, ptMonsterStats->nTreasureQuest, 1) != 1 && sub_00000001409A5180((void**)ptQuests, ptMonsterStats->nTreasureQuest, 0) != 1 && sub_00000001409A5180((void**)ptQuests, ptMonsterStats->nTreasureQuest, ptMonsterStats->nTreasureQuestStep) != 1)
            wTreasure = ((unsigned short*)&ptMonsterStats->atTreasure[nDifficulty].awTreasure)[3];
    }
    return sub_0000000140C0C4D0((D2GameStrc*)((D2GameStrc_in18790*)ptGame), hUnit, ptModeChange->hTarget, wTreasure, 0, nItemLevel, nArg3, nullptr, nullptr, 0);
}

// 0x0000000140C18C00
static void MONSTERMODE_SetAiStateForMode(void* pUnit, int nMode)
{
    int nAiState = sub_0000000140E03C00(pUnit);
    if (nAiState >= 16)
        nMode = nAiState - 16;
    else if (nAiState == 13 && nMode == 3)
        nMode = 13;
    sub_0000000140E03BC0(pUnit, nMode);
}

// 0x0000000140C18C60
void MONSTERMODE_ApplyStatRegen(D2GameStrc* ptGame, UNIT* hUnit, int nArg3, int nArg4)
{
    int nRegen = StatsGetCurrentStat(hUnit, 74, 0);
    if (sub_00000001409D3080(hUnit))
        nRegen -= STATLIST_GetUnitBaseStat(hUnit, 74, 0);
    sub_0000000140BC5E70(ptGame, hUnit);
    if (StatsGetState(hUnit, 52) && nRegen >= 0)
        return;
    EVENT_SetEvent((Game*)ptGame, (UNIT*)((Unit*)hUnit), 3, ptGame->nFrame + 1, 0, 0, 0);
    nRegen = nRegen;
    if (!nRegen)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 3, 0);
        return;
    }
    int nLife = StatsGetCurrentStat(hUnit, 6, 0);
    int nMaxLife = StatsGetCurrentMaxHP(hUnit);
    if (nRegen < 0 && nLife < 256)
    {
        ROOM* hRoom = UnitGetRoom(hUnit);
        if (!hRoom)
            return;
        if (DungeonTestRoomTown((Room*)hRoom))
            return;
    }
    nLife += nRegen;
    if (nLife > nMaxLife)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 3, 0);
        nLife = nMaxLife;
    }
    if (nLife < 1)
        nLife = 0;
    STATLIST_SetUnitStat(hUnit, 6, nLife, 0);
    unsigned char nOldPercent = StatsGetCurrentStat(hUnit, 352, 0);
    unsigned char nPercent = MONSTERMODE_GetHpPercent128(hUnit);
    if (sub_000000014041DF40(nOldPercent - nPercent) > 4)
    {
        sub_0000000140DEEDD0(hUnit, nPercent);
        STATLIST_SetUnitStat(hUnit, 352, nPercent, 0);
    }
    if (nLife == 0 && UnitGetMode(hUnit) != 0 && UnitGetMode(hUnit) != 12)
    {
        void* hStatList = nullptr;
        int anStates[2] = { 2, 62 };
        int nStates = 2;
        for (int i = 0; i < nStates && !hStatList; ++i)
            hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, anStates[i]);
        UnitSetNodeIndex(hUnit, 0);
        UNIT* hKiller = nullptr;
        if (hStatList)
        {
            hKiller = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ptGame), sub_0000000140914810((D2StatListStrc*)((Object_140914810*)hStatList)), sub_0000000140914850((D2StatListStrc*)hStatList));
        }
        if (StatsGetState(hUnit, 54))
        {
            SKILLS_GetPassiveState(hUnit, 92, 1);
            return;
        }
        SUNITDMG_KillMonster(ptGame, hUnit, hKiller, 1);
        {
            D2UnitEventStrc tEvent;
            SUNITEVENT_Trigger(ptGame, 10, hUnit, hKiller, nullptr, &tEvent);
        }
        if (hKiller)
        {
            D2UnitEventStrc tEvent;
            SUNITEVENT_Trigger(ptGame, 9, hKiller, hUnit, nullptr, &tEvent);
        }
    }
}

// 0x0000000140C190E0
static int MONSTERMODE_IsModeEventEnabled(UNIT* pArg1, int nArg2)
{
    if (!pArg1 || nArg2 >= 16)
        return 0;
    Object_140C190E0* pLocal1 = &g_0000000145D1B910[nArg2];
    if (pLocal1->n00 != 0)
        return 1;
    if (pLocal1->n04 != 0)
        return 0;
    if (pLocal1->n08 == 0)
        return 0;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140C190E0_1* pLocal3 = (Object_140C190E0_1*)((void*)sub_00000001403A83B0(nLocal2, UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"), 771)));
    if (!pLocal3)
        return 0;
    return pLocal3->an104[nArg2 >> 3] & gdwBitMasks[nArg2 & 7];
}

// 0x0000000140C191D0
static void MONSTERMODE_FireMissileVolley(Object_140C191D0* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = sub_00000001403A8EA0((UNIT*)pArg2);
    unsigned char nLocal2 = pArg1->n106;
    if (sub_00000001403A8E10(nLocal2, nLocal1) == 63)
    {
        void* pLocal3 = UnitGetPath((UNIT*)pArg2);
        void* pLocal4 = SUNIT_GetTargetUnit((D2GameStrc*)pArg1, (UNIT*)pArg2);
        int nLocal5;
        int nLocal6;
        if (!pLocal4)
        {
            nLocal5 = sub_00000001409E9060((D2DynamicPathStrc*)pLocal3);
            nLocal6 = sub_00000001409E9090((D2DynamicPathStrc*)pLocal3);
        }
        else
        {
            nLocal5 = UnitGetGameX((UNIT*)pLocal4);
            nLocal6 = UnitGetGameY((UNIT*)pLocal4);
        }
        int nLocal7 = 5;
        int nLocal8 = 5;
        PATH_SetPathTarget(pLocal3, 0);
        Object_140C191D0_1 tLocal10;
        void* pLocal9 = &tLocal10;
        sub_0000000140A3EBC0((D2SeedStrc*)((Object_140A3EBC0*)pLocal9));
        sub_0000000140A3EC10((D2SeedStrc*)pLocal9, 0x53454953);
        tLocal10.n04 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 825);
        int nLocal11 = (short)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 828);
        unsigned char nLocal12 = pArg1->n106;
        Object_140C191D0_5* pLocal13 = (Object_140C191D0_5*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal12, nLocal11));
        Object_140C191D0_3 tLocal14;
        Object_140C191D0_2 tLocal15;
        tLocal15 = *(Object_140C191D0_2*)((void*(*)(void*, void*, void*))sub_0000000140C99B60)(&tLocal14, pArg1, pArg2);
        unsigned char nLocal16 = tLocal15.n00;
        int nLocal17 = (short)pLocal13->a9C[(unsigned int)nLocal16];
        for (; nLocal17 > 0; --nLocal17)
        {
            if ((int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)pLocal9, 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"), 832)))
            {
                nLocal7 = -nLocal7;
            }
            if ((int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)pLocal9, 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"), 834)))
            {
                nLocal8 = -nLocal8;
            }
            PATH_SetTargetPos((Object_1409E8EF0*)pLocal3, nLocal5 + nLocal7, nLocal6 + nLocal8);
            SKILLS_CreateMissileAtOffset((D2GameStrc*)pArg1, nArg3, (UNIT*)pArg2, 0, 1, GetUnitCastId((UNIT*)pArg2), 0, 0, 0, 0, 0);
        }
        PATH_SetPathTarget(pLocal3, pLocal4);
    }
}

// 0x0000000140C19500
static void sub_0000000140C19500(UNIT* pArg1, int nArg2)
{
    Object_140C19500* pLocal1 = (Object_140C19500*)MONSTERMODE_GetCallbackTableRecord(pArg1, nArg2);
    if (pLocal1->p08 == (void*)MONSTERMODE_UpdateAttackOrSkill)
    {
        D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1);
        Object_140C19500_1* pLocal3 = pLocal2 ? (Object_140C19500_1*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal2) : nullptr;
        if (!pArg1->hAnimSequence && (!pLocal3 || pLocal3->n208 > 1))
            UNITS_SetAnimationFrame(pArg1, 0);
    }
}

// 0x0000000140C195B0
static void sub_0000000140C195B0(UNIT* pArg1, int nArg2)
{
    void* pLocal1 = UNITS_GetUsedSkill(pArg1);
    Object_140C195B0_1* pLocal2 = pLocal1 ? (Object_140C195B0_1*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal1) : 0;
    if (!pArg1->hAnimSequence && (!pLocal2 || pLocal2->n208 > 1))
    {
        UNITS_SetAnimationFrame(pArg1, nArg2);
    }
}

// 0x0000000140C19640
static void sub_0000000140C19640(D2GameStrc* pArg1, UNIT* pArg2)
{
    unsigned int nLocal1 = UnitGetMode((UNIT const*)pArg2);
    int nLocal2 = sub_00000001403A8EA0(pArg2);
    short nLocal3 = sub_00000001403A8E10(pArg1->gameVersion, (int)nLocal2);
    Object_140C19640* pLocal4 = (Object_140C19640*)((void*)DATATBLS_GetMonStatsTxtRecord(pArg1->gameVersion, nLocal2));
    sub_0000000140C19500(pArg2, nLocal1);
    if (pLocal4->n1FA)
    {
        if (nLocal3 == 110 && nLocal1 == 8)
        {
            sub_0000000140C17570(pArg1, pArg2, 2, 0, 0, 0);
            return;
        }
        if (nLocal3 == 247 && nLocal1 == 14)
        {
            sub_0000000140C17570(pArg1, pArg2, 2, 0, 0, 0);
            return;
        }
        if (nLocal3 == 136 && (nLocal1 == 10 || nLocal1 == 11))
        {
            sub_0000000140C17570(pArg1, pArg2, 2, 0, 0, 0);
            return;
        }
        if (nLocal3 == 230 || nLocal3 == 231)
        {
            sub_0000000140C17570(pArg1, pArg2, 2, 0, 0, 0);
            return;
        }
        if (nLocal3 == 118 && nLocal1 == 2)
        {
            sub_0000000140C17570(pArg1, pArg2, 2, 0, 0, 0);
            return;
        }
        if (nLocal3 == 403)
        {
            sub_0000000140C17570(pArg1, pArg2, 2, 0, 0, 0);
            return;
        }
    }
    if (g_00000001499C75E0[(int)nLocal1])
    {
        UNITS_ChangeAnimMode(pArg2, 1);
        sub_0000000140C17570(pArg1, pArg2, 2, 0, 0, 0);
        return;
    }
    if (StatsGetState(pArg2, 54))
    {
        SUNIT_EndStun(pArg2, 0);
        if (UnitIsDead(pArg2))
            return;
    }
    D2MonsterModeEvent tLocal5;
    MONSTERMODE_GetModeChangeInfo(pArg2, 1, (Object_140C16DB0*)(&tLocal5));
    tLocal5.pOwner = SUNIT_GetTargetUnit(pArg1, pArg2);
    D2GAME_ModeChange((Object_140C18400_1*)pArg1, (Object_140C16F40*)(&tLocal5), 1);
}

// 0x0000000140C19960
void sub_0000000140C19960(void* pArg1, void* pArg2)
{
    sub_0000000140C19500((UNIT*)pArg2, UnitGetMode((UNIT const*)pArg2));
    Object_140C19960 tLocal1;
    MONSTERMODE_GetModeChangeInfo((UNIT*)pArg2, 8, (Object_140C16DB0*)(&tLocal1));
    tLocal1.p10 = SUNIT_GetTargetUnit((D2GameStrc*)pArg1, (UNIT*)pArg2);
    D2GAME_ModeChange((Object_140C18400_1*)pArg1, (Object_140C16F40*)(&tLocal1), 1);
    sub_0000000140C17570((D2GameStrc*)pArg1, pArg2, 2, 0, 0, 0);
}

// 0x0000000140C19AA0
int D2GAME_RemoveModeChangeEventCallback(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    EVENT_DeleteEvent(pArg1, pArg2, 0, 0);
    return 1;
}

// 0x0000000140C19AE0
static void MONSTERMODE_ApplyDeathAreaDamage(D2GameStrc* ptGame, UNIT* hUnit)
{
    ROOM* hRoom = UnitGetRoom(hUnit);
    UNIT* hTarget = (UNIT*)sub_000000014090E170(hRoom);
    while (hTarget)
    {
        if (UnitGetType(hTarget) == 0 && UnitGetMode(hTarget) != 17 && sub_00000001409A26A0(hUnit, hTarget) <= 2 && !UNITS_TestCollisionBetweenInteractingUnits(hTarget, hUnit, 0x3C01))
        {
            D2DamageStrc tDamage = {};
            tDamage.nPhysicalDamage = StatsGetCurrentStat(hTarget, 6, 0) >> 5;
            tDamage.wResultFlags = 1;
            if (!StatsGetState(hTarget, 54))
                tDamage.wResultFlags |= 4;
            int nOldCastId = GetUnitCastId(hUnit);
            UnitSetCastId(hUnit, GameGetNextCastId(ptGame));
            SUNITDMG_CalculateTotalDamage(ptGame, hUnit, hTarget, &tDamage);
            SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 1, &tDamage);
            SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hTarget, (Object_140C1F9A0*)&tDamage);
            UnitSetCastId(hUnit, nOldCastId);
        }
        hTarget = sub_00000001409F4150(hTarget);
    }
}

// 0x0000000140C19D00
static void MONSTERMODE_HandleSiegeBeastDeath(D2GameStrc* ptGame, UNIT* hUnit)
{
    UNIT* hBeast = SUNIT_GetOwner(ptGame, hUnit);
    if (!hBeast)
        return;
#line 1065 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(ptGame->gameVersion, UnitGetClassEx(hBeast, __FILE__, __LINE__)));
    if (!ptMonsterStats)
        return;
    D2CoordStrc tCoord;
    tCoord.nX = UnitGetGameX(hBeast);
    tCoord.nY = UnitGetGameY(hBeast);
    int nSize = GetCachedSizeX(hBeast);
    ROOM* hRoom = UnitGetRoom(hBeast);
    int bResult = COLLISION_FindFreeSpotWithStep(hRoom, &tCoord, nSize, 0x3C01, 0) != nullptr;
    if (StatsGetAlignment(hUnit))
        bResult = 0;
    if (bResult)
        bResult = sub_0000000140CC7D20(ptGame, hBeast, ptMonsterStats->anSkillMode[0], ptMonsterStats->awSkill[0], nullptr, tCoord.nX, tCoord.nY, 0);
    if (bResult)
        EVENT_DeleteEvent(ptGame, hBeast, 2, 0);
    if (!bResult)
        SUNITDMG_KillMonster(ptGame, hBeast, nullptr, 1);
}

// 0x0000000140C19EE0
int MONSTERMODE_StartDeath(D2GameStrc* ptGame, D2ModeChangeStrc* ptModeChange)
{
    UNIT* hUnit = ptModeChange->hUnit;
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60((D2GameStrc*)((D2GameStrc_in19EE0*)ptGame), hUnit);
    SUNIT_SetCombatMode((D2GameStrc*)((D2GameStrc_in19EE0*)((D2GameStrc_in19EE0*)ptGame)), hUnit, 0);
    MONSTERMODE_CleanupDeath((D2GameStrc*)((D2GameStrc_in19EE0*)((D2GameStrc_in19EE0*)ptGame)), hUnit, ptModeChange->b20);
    MONSTERMODE_TryDropTreasure((D2GameStrc*)((D2GameStrc_in19EE0*)ptGame), ptModeChange, 0);
    MONSTERREGION_RecordMonsterKill(&((D2GameStrc_in19EE0*)ptGame)->apRegions[0], hUnit);
    ROOM* hRoom = UnitGetRoom(hUnit);
#line 1120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    sub_000000014090D850(hRoom, UnitGetIdEx(hUnit, __FILE__, __LINE__));
#line 1122 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    if (MonsterClassTestFlag(((D2GameStrc_in19EE0*)ptGame)->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__), 20))
    {
        switch (sub_00000001403A8E10(((D2GameStrc_in19EE0*)ptGame)->gameVersion, sub_00000001403A8EA0(hUnit)))
        {
        case 212:
        {
            int nX = UnitGetGameX(hUnit);
            int nY = UnitGetGameY(hUnit);
            int nCastId = GameGetNextCastId((D2GameStrc*)((D2GameStrc_in19EE0*)((D2GameStrc_in19EE0*)ptGame)));
            UNIT* hMissile = SKILLS_CreateMissileAtOffset((D2GameStrc*)((D2GameStrc_in19EE0*)ptGame), 117, hUnit, 0, 1, nCastId, 0, 0, nX, nY, 1);
            if (!hMissile)
                break;
            D2DifficultyLevelsTxt* ptDifficulty = (D2DifficultyLevelsTxt*)DATATBLS_GetDifficultyLevelsTxtRecord(((D2GameStrc_in19EE0*)ptGame)->gameVersion, gameCreateInfo.bDifficultyLevel);
            if (!ptDifficulty)
                break;
            D2MonsterInitStrc tInit = {};
#line 1144 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
            DATATBLS_CalculateMonsterStatsByLevel(((D2GameStrc_in19EE0*)ptGame)->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__), gameCreateInfo.bExpansion, gameCreateInfo.bDifficultyLevel, StatsGetCurrentStat(hUnit, 12, 0), 1, &tInit, 0);
#line 1147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
            int nLife = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(tInit.nMaximumLife, ptDifficulty->nCorpseExplosion, 100, __FILE__, __LINE__);
#line 1148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
            int nMinimum = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nLife, 60, 100, __FILE__, __LINE__);
            int nDamage = nMinimum + sub_0000000140491100(UNITS_GetSeed(hUnit), nLife - nMinimum);
            nDamage <<= 7;
            D2DamageStrc tDamage = {};
            tDamage.nPhysicalDamage = nDamage;
            int nFlags = 0x581;
            SUNITDMG_SetMissileDamageFlagsForNearbyUnits((D2GameStrc*)((D2GameStrc_in19EE0*)ptGame), hMissile, nX, nY, 5, &tDamage, 0, 0, nullptr, nFlags);
        }
        break;
        case 441:
            MONSTERMODE_HandleSiegeBeastDeath((D2GameStrc*)((D2GameStrc_in19EE0*)ptGame), hUnit);
            break;
        case 392:
        case 393:
        default:
            MONSTERMODE_ApplyDeathAreaDamage((D2GameStrc*)((D2GameStrc_in19EE0*)ptGame), hUnit);
            break;
        }
    }
    if (sub_0000000140CAA430(hUnit))
    {
        int nLevelId = RoomGetLevelID(hRoom);
        float fChance = sub_0000000140D8A670((D2GameStrc*)((D2GameStrc_in19EE0*)ptGame), nLevelId);
        if (sub_0000000140CAA4F0((D2GameStrc*)((D2GameStrc_in19EE0*)ptGame), UNITS_GetSeed(hUnit), fChance))
            sub_0000000140CAA5B0((D2GameStrc*)((D2GameStrc_in19EE0*)((D2GameStrc_in19EE0*)ptGame)));
    }
    else if (MonsterUniqueTestFlag(hUnit, 0x200))
    {
        int nMost = sub_0000000140A0D700(((D2GameStrc_in19EE0*)ptGame)->gameVersion, ((D2GameStrc_in19EE0*)ptGame)->bDifficultyLevel);
        ((D2GameStrc_in19EE0*)ptGame)->n1A5D4 = ((const int&(*)(const int&, const int&, const int&))sub_0000000140502C70)(((D2GameStrc_in19EE0*)ptGame)->n1A5D4 + 1, 1, ((const int&(*)(const int&, const int&))bcMax)(nMost, 1));
    }
    return 1;
}

// 0x0000000140C1A570
void MONSTERMODE_EndDeath(D2GameStrc* pArg1, UNIT* hUnit)
{
#line 1197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    SUNIT_SetCombatMode(pArg1, hUnit, 12);
    Object_140C1A570 tLocal1;
    sub_0000000140BC1400(&tLocal1);
    SUNITEVENT_Trigger(pArg1, 13, hUnit, nullptr, nullptr, (D2UnitEventStrc*)(&tLocal1));
    sub_0000000140BC1940(&tLocal1);
    int nLocal2 = UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 0x4B7);
    unsigned char nLocal3 = pArg1->gameVersion;
    Object_140C1A570_1* pLocal4 = (Object_140C1A570_1*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal3, nLocal2));
    if (!pLocal4)
        return;
    UNIT* pLocal5;
    switch (Byte(pLocal4->n1F8))
    {
    case Byte(1):
        if (StatsGetAlignment(hUnit) != 2 && pLocal4->an5A[0] >= 0 && pLocal4->an5A[0] <= DataTablesGetMonsterCount(pArg1->gameVersion))
        {
            short nLocal6 = pLocal4->an5A[0];
            sub_0000000140E03F50(pArg1, hUnit, nLocal6, 1);
            MONSTER_UpdateAiCallbackEvent(pArg1, hUnit, 0);
        }
        break;
    case Byte(2):
        pLocal5 = SUNIT_GetOwner(pArg1, hUnit);
        if (pLocal5)
            SUNITDMG_KillMonster(pArg1, pLocal5, nullptr, 1);
    }
}

// 0x0000000140C1A7C0
int MONSTERMODE_UpdateDeath(void* pArg1, UNIT* hUnit, int nArg3, int nArg4)
{
#line 1254 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(MonsterUtilTestModeMove(hUnit, MMODE_DEATH));
    if (!MonsterUtilTestModeMove(hUnit, 0))
    {
        SUNIT_SetCombatMode((D2GameStrc*)pArg1, hUnit, 12);
        return 1;
    }
    SUNIT_UpdateUnitPath(pArg1, hUnit);
    UNITS_StopSequence(hUnit, 1.0f);
    if (sub_00000001409FB4E0(hUnit))
        SUNIT_SetCombatMode((D2GameStrc*)pArg1, hUnit, 12);
    return 1;
}

// 0x0000000140C1A890
int MONSTERMODE_StartDead(void* pArg1, Object_140C1A890* pArg2)
{
    void* pLocal1 = pArg2->p08;
    if (UnitGetMode((UNIT const*)pLocal1))
    {
        MONSTERMODE_CleanupDeath((D2GameStrc*)pArg1, pLocal1, pArg2->n20);
    }
    SUNIT_SetCombatMode((D2GameStrc*)pArg1, pLocal1, 12);
    EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pLocal1, 8, 0);
    EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pLocal1, 9, 0);
    return 1;
}

// 0x0000000140C1A930
static int MONSTERMODE_StartNeutral(D2GameStrc* ptGame, D2ModeChangeStrc* ptModeChange)
{
    UNIT* hUnit = ptModeChange->hUnit;
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60((D2GameStrc*)((D2GameStrc_in1A930*)ptGame), hUnit);
    SUNIT_SetCombatMode((D2GameStrc*)((Object_140C9B2D0*)((D2GameStrc_in1A930*)ptGame)), hUnit, 1);
    if (EVENT_GetEventFrame(((D2GameStrc_in1A930*)ptGame), hUnit, 2, 0) > ((D2GameStrc_in1A930*)ptGame)->nFrame)
        return 1;
    if (StatsGetState(hUnit, 21))
    {
        EVENT_SetEvent((Game*)((D2GameStrc_in1A930*)ptGame), (UNIT*)((Unit*)hUnit), 2, ((D2GameStrc_in1A930*)ptGame)->nFrame + 45, 0, 0, 0);
    }
    else
    {
        D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)sub_0000000140C1DDE0(hUnit);
        if (ptMonsterStats)
        {
            int nDelay;
            if (gameCreateInfo.eGameType == GameType::Local && gameCreateInfo.bExpansion == 0)
                nDelay = ptMonsterStats->anAIDelay[0];
            else
                nDelay = ptMonsterStats->anAIDelay[gameCreateInfo.bDifficultyLevel];
            if (nDelay <= 0)
                nDelay = 15;
            EVENT_SetEvent((Game*)((D2GameStrc_in1A930*)ptGame), (UNIT*)((Unit*)hUnit), 2, ((D2GameStrc_in1A930*)ptGame)->nFrame + nDelay, 0, 0, 0);
        }
    }
    return 1;
}

// 0x0000000140C1AB20
int MONSTERMODE_StartSkill3(void* pArg1, Object_140C1AB20* pArg2)
{
    void* pLocal1 = pArg2->p08;
    SUNIT_SetCombatMode((D2GameStrc*)pArg1, pLocal1, 10);
    return 1;
}

// 0x0000000140C1AB70
int MONSTERMODE_UpdateSkill3(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    SUNIT_UpdateUnitPath(pArg1, (UNIT*)pArg2);
    UNITS_StopSequence((UNIT*)pArg2, 1.0f);
    if (sub_00000001409FB4E0((UNIT*)pArg2))
    {
        SUNIT_SetCombatMode((D2GameStrc*)pArg1, pArg2, 11);
    }
    return 1;
}

// 0x0000000140C1AC00
int MONSTERMODE_StartSkill4(D2GameStrc* pArg1, Object_140C1AC00* pArg2)
{
    void* pLocal1 = pArg2->p08;
    SUNIT_SetCombatMode(pArg1, pLocal1, 11);
    EVENT_SetEvent((Game*)pArg1, (UNIT*)pLocal1, 2, pArg1->nFrame + 15, 0, 0, 0);
    return 1;
}

// 0x0000000140C1AC80
int MONSTERMODE_StartWalk(void* pArg1, Object_140C1AC80* pArg2)
{
    UNIT* pLocal1 = pArg2->p08;
    D2DynamicPathStrc* pLocal2 = UnitGetPath(pLocal1);
    if (!PATH_GetNumberOfPathPoints(pLocal2))
        return 0;
    SUNIT_SetCombatMode((D2GameStrc*)pArg1, pLocal1, 2);
    return 1;
}

// 0x0000000140C1ACF0
int sub_0000000140C1ACF0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (StatsGetState((UNIT*)pArg2, 13))
    {
        sub_0000000140E1DE80((D2GameStrc*)pArg1, (UNIT*)pArg2);
    }
    if (StatsGetState((UNIT*)pArg2, 22))
    {
        sub_0000000140E5BD80(pArg1, pArg2);
    }
    if (SUNIT_UpdateUnitPath(pArg1, (UNIT*)pArg2) == 2)
    {
        sub_0000000140C19640((D2GameStrc*)pArg1, (UNIT*)pArg2);
        return 2;
    }
    return 1;
}

// 0x0000000140C1AD90
int MONSTERMODE_StartRun(void* pArg1, Object_140C1AD90* pArg2)
{
    void* pLocal1 = pArg2->p08;
    void* pLocal2 = UnitGetPath((UNIT*)pLocal1);
    if (!PATH_GetNumberOfPathPoints((D2DynamicPathStrc*)pLocal2))
    {
        return 0;
    }
    SUNIT_SetCombatMode((D2GameStrc*)pArg1, pLocal1, 15);
    return 1;
}

// 0x0000000140C1AE00
int sub_0000000140C1AE00(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (SUNIT_UpdateUnitPath(pArg1, (UNIT*)pArg2) == 2)
    {
        sub_0000000140C19640((D2GameStrc*)pArg1, (UNIT*)pArg2);
        return 2;
    }
    return 1;
}

// 0x0000000140C1AE60
int MONSTERMODE_StartGetHit(D2GameStrc* pArg1, Object_140C1AE60* pArg2)
{
    UNIT* pLocal1 = pArg2->p08;
    switch ((int)UnitGetMode((UNIT const*)pLocal1))
    {
    case 0:
    case 12:
        return 1;
    }
    int nLocal2 = UnitGetClassEx(pLocal1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"), 0x5C9);
    unsigned char nLocal3 = pArg1->gameVersion;
    if (!sub_000000014049F0B0(nLocal3, nLocal2, 3))
        return 0;
    SUNIT_SetCombatMode(pArg1, pLocal1, 3);
    return 1;
}

// 0x0000000140C1AF10
int MONSTERMODE_StartAttackOrSkill(D2GameStrc* pArg1, Object_140C1AF10* pArg2)
{
    UNIT* pLocal1 = pArg2->p08;
    if (MONSTERMODE_IsModeEventEnabled(pLocal1, pArg2->n00))
    {
        D2DynamicPathStrc* pLocal2 = UnitGetPath(pLocal1);
        if (!PATH_GetNumberOfPathPoints(pLocal2))
        {
            int nLocal3;
            unsigned char nLocal4;
            if ((nLocal3 = sub_00000001403A8EA0(pLocal1), (nLocal4 = pArg1->gameVersion, sub_00000001403A8E10(nLocal4, (int)nLocal3))) == 110)
            {
                PATH_CalculatePath(pLocal2, pLocal1, 0, 1);
                SUNIT_SetCombatMode(pArg1, pLocal1, pArg2->n00);
                return 1;
            }
            else
                return 0;
        }
        PATH_CalculatePath(pLocal2, pLocal1, 0, 1);
    }
    SUNIT_SetCombatMode(pArg1, pLocal1, pArg2->n00);
    D2SkillStrc* pLocal5 = UNITS_GetUsedSkill(pLocal1);
    int nLocal6;
    if (pLocal5 && (nLocal6 = SKILLS_StartUsedSkill(pArg1, pLocal1)) == 0 && pArg2->n29)
        return 0;
    return 1;
}

// 0x0000000140C1B060
static int MONSTERMODE_UpdateAttackOrSkill(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg2);
    if (pLocal1)
    {
        int nLocal2 = SKILLS_GetFlags(pLocal1);
        int nLocal3 = 1;
        if (nLocal2 & 1)
        {
            SUNIT_ValidateTargetUnit(pArg1, pArg2);
            if (SUNIT_UpdateUnitPath(pArg1, pArg2) == 2)
            {
                SKILLS_SetFlags(pLocal1, nLocal2 | 2);
                SKILLS_ExecuteUsedSkill(pArg1, pArg2);
                if (!MONSTERMODE_IsActionFrame(pArg2))
                    nLocal3 = 0;
            }
        }
        sub_0000000140C195B0(pArg2, nArg4);
        if (nLocal3 != 0)
            SKILLS_ExecuteUsedSkill(pArg1, pArg2);
        UNITS_StopSequence(pArg2, 1.0f);
    }
    else
    {
        int nLocal4 = 1;
        unsigned int nLocal5 = UnitGetMode((UNIT const*)pArg2);
        int nLocal6 = MONSTERMODE_IsModeEventEnabled(pArg2, nLocal5);
        if (nLocal6 != 0)
        {
            SUNIT_UpdateUnitPath(pArg1, pArg2);
            UNITS_StopSequence(pArg2, 1.0f);
            if (sub_00000001409FB4E0(pArg2))
                return 2;
            if (!MONSTERMODE_IsActionFrame(pArg2))
                nLocal4 = 0;
        }
        if (nLocal4 != 0)
        {
            int nLocal7 = GetUnitCastId(pArg2);
            int nLocal8 = GameGetNextCastId(pArg1);
            UnitSetCastId(pArg2, nLocal8);
            if (!sub_0000000140C17800((Object_140C17800_2*)pArg1, pArg2, nLocal6))
            {
                sub_0000000140C195B0(pArg2, nArg4);
                MONSTERMODE_AllocateTargetCombat(pArg2, pArg1);
                UNIT* pLocal9 = SUNIT_GetTargetUnit(pArg1, pArg2);
                if (pLocal9)
                    Drain(pArg1, pArg2, pLocal9, 0, true);
            }
            UnitSetCastId(pArg2, nLocal7);
        }
    }
    return 1;
}

// 0x0000000140C1B290
int MONSTERMODE_StartBlock(void* pArg1, Object_140C1B290* pArg2)
{
    void* pLocal1 = pArg2->p08;
    SUNIT_SetCombatMode((D2GameStrc*)pArg1, pLocal1, 6);
    return 1;
}

// 0x0000000140C1B2E0
int MONSTERMODE_StartKnockback(D2GameStrc* pArg1, Object_140C1B2E0* pArg2)
{
    UNIT* pLocal1 = pArg2->p08;
    int nLocal2 = UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 0x65B);
    unsigned char nLocal3 = pArg1->gameVersion;
    if (!sub_000000014049F0B0(nLocal3, nLocal2, 3))
        return 0;
    int nLocal4 = UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 0x65F);
    unsigned char nLocal5 = pArg1->gameVersion;
    if (!sub_000000014049F0B0(nLocal5, nLocal4, 13))
        return 0;
    if (!UnitGetMode((UNIT const*)pLocal1))
        return 1;
    D2DynamicPathStrc* pLocal6 = UnitGetPath(pLocal1);
    PATH_SetType(pLocal6, 8);
    int nLocal7 = sub_00000001403A8EA0(pLocal1);
    unsigned char nLocal8 = pArg1->gameVersion;
    if (sub_00000001403A8E10(nLocal8, (int)nLocal7) != 78)
        PATH_SetDist((Object_1409E97E0*)pLocal6, 5);
    else
        PATH_SetDist((Object_1409E97E0*)pLocal6, 10);
    PATH_CalculatePath(pLocal6, pLocal1, 0, 1);
    SUNIT_SetCombatMode(pArg1, pLocal1, 13);
    return 1;
}

// 0x0000000140C1B450
static void sub_0000000140C1B450(Game* pArg1, UNIT* pArg2)
{
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg2);
    PATH_ResetToPreviousType(pLocal1);
    int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 0x684);
    unsigned char nLocal3 = pArg1->gameVersion;
    if (!sub_000000014049F0B0(nLocal3, nLocal2, 3))
    {
        EVENT_SetEvent(pArg1, (UNIT*)((Unit*)pArg2), 2, pArg1->n170 + 1, 0, 0, 0);
        return;
    }
    int nLocal4 = sub_00000001403A8EA0(pArg2);
    unsigned char nLocal5 = pArg1->gameVersion;
    if (sub_00000001403A8E10(nLocal5, (int)nLocal4) != 78)
    {
        D2MonsterModeEvent tLocal6;
        MONSTERMODE_GetModeChangeInfo(pArg2, 3, (Object_140C16DB0*)(&tLocal6));
        UnitSetNodeIndex(pArg2, 160);
        D2GAME_ModeChange((Object_140C18400_1*)((D2GameStrc*)pArg1), (Object_140C16F40*)(&tLocal6), 1);
        return;
    }
    EVENT_SetEvent(pArg1, (UNIT*)((Unit*)pArg2), 2, StatsGetState(pArg2, 21) ? pArg1->n170 + 45 : pArg1->n170 + 15, 0, 0, 0);
}

// 0x0000000140C1B620
int sub_0000000140C1B620(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    SUNIT_UpdateUnitPath(pArg1, (UNIT*)pArg2);
    UNITS_StopSequence((UNIT*)pArg2, 1.0f);
    if (sub_00000001409FB4E0((UNIT*)pArg2))
    {
        sub_0000000140C1B450((Game*)pArg1, (UNIT*)pArg2);
        return 2;
    }
    return 1;
}

// 0x0000000140C1B690
int MONSTERMODE_StartSequence(void* pArg1, Object_140C1B690* pArg2)
{
    void* pLocal1 = pArg2->p08;
    SUNIT_SetCombatMode((D2GameStrc*)pArg1, pLocal1, 14);
    UNITS_SetUnitFlag40((UNIT*)pLocal1, 0);
    return SKILLS_StartUsedSkill((D2GameStrc*)pArg1, (UNIT*)pLocal1);
}

// 0x0000000140C1B6F0
int sub_0000000140C1B6F0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (sub_00000001409FB4E0((UNIT*)pArg2))
    {
        sub_0000000140C19640((D2GameStrc*)pArg1, (UNIT*)pArg2);
        return 2;
    }
    void* pLocal1 = UNITS_GetUsedSkill((UNIT*)pArg2);
    int nLocal2 = SKILLS_GetFlags((D2SkillStrc*)pLocal1);
    int nLocal3 = 1;
    if (nLocal2 & 1)
    {
        SUNIT_ValidateTargetUnit((Object_140C9ED20*)pArg1, (UNIT*)pArg2);
        if (SUNIT_UpdateUnitPath(pArg1, (UNIT*)pArg2) == 2)
        {
            SKILLS_SetFlags((D2SkillStrc*)pLocal1, nLocal2 | 2);
            SKILLS_ExecuteUsedSkill(pArg1, (UNIT*)pArg2);
            nLocal3 = 0;
        }
    }
    int nLocal4 = ((int(*)(UNIT*))UnitGetActionFrame)((UNIT*)pArg2);
    if (nLocal4 == 4 || (nLocal3 && !sub_00000001409F44C0((UNIT*)pArg2) && (nLocal4 == 1 || nLocal4 == 2)))
    {
        SKILLS_ExecuteUsedSkill(pArg1, (UNIT*)pArg2);
    }
    UNITS_StopSequence((UNIT*)pArg2, 1.0f);
    return 1;
}

// 0x0000000140C1B820
void* MONSTERMODE_GetCallbackTableRecord(UNIT* hMonster, int eMode)
{
#line 1822 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(hMonster && UnitGetType(hMonster) == UNIT_MONSTER);
    if (!hMonster || UnitGetType(hMonster) != 1)
        return nullptr;
    int nLocal1 = UnitGetClassEx(hMonster, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 0x723);
    Object_140C1B820* ptStats = (Object_140C1B820*)((void*)DATATBLS_GetMonStatsTxtRecord(UnitGetGameVersion((UNIT const*)hMonster), nLocal1));
#line 1829 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats)
        return nullptr;
    if (eMode < 0 || eMode >= 16)
    {
        DebugTrace((char const*)"Invalid monster mode.  Class:%d  Mode:%d", nLocal1, eMode);
#line 1840 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
        D2_ASSERT(eMode >= 0 && eMode < NUM_MONSTERMODES);
        return nullptr;
    }
    if (ptStats->n1F9)
    {
        switch (nLocal1)
        {
        case 243:
        case 333:
        case 705:
            if (eMode == 11)
                return &g_0000000145D1B160[0];
            if (eMode == 10)
                return &g_0000000145D1B160[1];
            break;
        case 403:
            if (eMode == 4)
                return &g_0000000145D1B1A0[0];
            if (eMode == 5)
                return &g_0000000145D1B1A0[0];
            if (eMode == 9)
                return &g_0000000145D1B1A0[1];
            if (eMode == 8)
                return &g_0000000145D1B1A0[1];
            break;
        case 543:
            if (eMode == 10)
                return &g_0000000145D1AF60[7];
            break;
        case 544:
        case 570:
        case 709:
            if (eMode == 10)
                return &g_0000000145D1AF60[7];
            break;
        case 417:
        case 418:
            if (eMode == 11)
                return &g_0000000145D1B1E0[0];
        }
    }
    return &g_0000000145D1AF60[eMode];
}

// 0x0000000140C1BB60
static int MONSTERMODE_StartNeutralUnlessDead(void* pArg1, UNIT* pArg2, int nArg3)
{
    UNITS_SetUsedSkill(pArg2, nullptr, -1);
    if (nArg3 != 0 && nArg3 != 12 && UnitIsDead(pArg2))
        return 1;
    Object_140C1BB60 tLocal1;
    memset(&tLocal1, 0, 48);
    tLocal1.p08 = pArg2;
    tLocal1.n00 = 1;
    MONSTERMODE_StartNeutral((D2GameStrc*)pArg1, (D2ModeChangeStrc*)(&tLocal1));
    return 0;
}

// 0x0000000140C1BBF0
void MONSTERMODE_EventModeChange(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (g_0000000149E9F2F8 == 1 || g_0000000149E9F2F8 == 2 && StatsGetAlignment(pArg2) != 2)
        return;
    unsigned int nLocal1 = UnitGetMode((UNIT const*)pArg2);
    Object_140C1BBF0* cptModeEntry = (Object_140C1BBF0*)MONSTERMODE_GetCallbackTableRecord(pArg2, nLocal1);
#line 2000 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(cptModeEntry);
    if (!cptModeEntry)
    {
        MONSTERMODE_StartNeutralUnlessDead(pArg1, pArg2, nLocal1);
        return;
    }
#line 2006 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(cptModeEntry->pfnDo);
    if (!cptModeEntry->pfnDo)
    {
        MONSTERMODE_StartNeutralUnlessDead(pArg1, pArg2, nLocal1);
        return;
    }
    cptModeEntry->pfnDo(pArg1, pArg2, nArg3, nArg4);
}

// 0x0000000140C1BD20
void MONSTERMODE_EventEndAnimation(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (g_0000000149E9F2F8 == 1 || g_0000000149E9F2F8 == 2 && StatsGetAlignment(pArg2) != 2)
        return;
    unsigned int nLocal1 = UnitGetMode((UNIT const*)pArg2);
    Object_140C1BD20* cptModeEntry = (Object_140C1BD20*)MONSTERMODE_GetCallbackTableRecord(pArg2, nLocal1);
#line 2035 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(cptModeEntry);
    if (!cptModeEntry)
    {
        MONSTERMODE_StartNeutralUnlessDead(pArg1, pArg2, nLocal1);
        return;
    }
    if (!cptModeEntry->p10)
        DebugTrace((char const*)"Invalid monster mode end for monster:%d  mode:%d", UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 0x7FC), nLocal1);
    if (!cptModeEntry->p10)
    {
        MONSTERMODE_StartNeutralUnlessDead(pArg1, pArg2, nLocal1);
        return;
    }
    cptModeEntry->p10(pArg1, pArg2);
}

// 0x0000000140C1BF50
void MONSTERMODE_EventClearTargetOverride(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    MONSTERAI_ClearTargetOverride((UNIT*)pArg2);
}

// 0x0000000140C1BF80
unsigned char sub_0000000140C1BF80(int nArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    switch (nArg1)
    {
    case 1:
    {
        nLocal1 = 1;
        break;
    }
    case 2:
    {
        if (StatsGetAlignment((UNIT*)pArg2) != 2)
        {
            nLocal1 = 1;
        }
        break;
    }
    case 3:
    {
        if (StatsGetAlignment((UNIT*)pArg2) == 2)
        {
            nLocal1 = 1;
        }
    }
    }
    return (unsigned char)nLocal1;
}

// 0x0000000140C1D510
void* sub_0000000140C1D510(void* pArg1)
{
    Object_140C1D510_1* pLocal1 = (Object_140C1D510_1*)sub_0000000141A00430();
    void* pLocal3 = operator new(48, ((void* (*)(void*, int, int))pLocal1->p00->p08)(pLocal1, 48, 16));
    __stosb((unsigned char*)pLocal3, 0, 48);
    void* pLocal4 = pLocal3;
    return pLocal4;
}

