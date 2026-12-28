// Source/D2Game/Player/PlrModes.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 57 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2R/Game.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Game/PlayerPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct A16_tLocal25;
struct D2CharStatsTxt;
struct D2CoordStrc;
struct D2DynamicPathStrc;
struct D2HoverTextStrc;
struct D2InventoryStrc;
struct D2ItemPlaceStrc;
struct D2ItemSpotStrc;
struct D2ItemsTxt;
struct D2PlayerDataStrc;
struct D2PlayerPetListStrc;
struct D2Record140A1D890Strc;
struct D2SkillStrc;
struct D2SkillsTxt_inE5800;
struct D2SkillsTxt_inE7DA0;
struct D2SkillsTxt_inE81C0;
struct D2SkillsTxt_inEA8C0;
struct D2StatListStrc;
struct D2UnitStrc;
struct D2WaypointDataStrc;
struct Game;
struct Object_140600F40;
struct Object_1409D4600;
struct Object_1409E8EF0;
struct Object_1409E97E0;
struct Object_1409E9F30;
struct Object_1409F7650_1;
struct Object_140A6A010;
struct Object_140A6A060;
struct Object_140A70680;
struct Object_140A71E90;
struct Object_140A71E90_3;
struct Object_140A72100_1;
struct Object_140A74310;
struct Object_140B10880;
struct Object_140BE5600_1;
struct Object_140BE5600_2;
struct Object_140BE5800_2;
struct Object_140BE5800_3;
struct Object_140BE5C40_1;
struct Object_140BE5D50;
struct Object_140BE5D50_11;
struct Object_140BE5D50_12;
struct Object_140BE5D50_13;
struct Object_140BE5D50_14;
struct Object_140BE5D50_15;
struct Object_140BE5D50_16;
struct Object_140BE5D50_17;
struct Object_140BE5D50_18;
struct Object_140BE5D50_19;
struct Object_140BE5D50_1;
struct Object_140BE5D50_20;
struct Object_140BE5D50_21;
struct Object_140BE5D50_22;
struct Object_140BE5D50_2;
struct Object_140BE5D50_3;
struct Object_140BE5D50_4;
struct Object_140BE5D50_5;
struct Object_140BE5D50_6;
struct Object_140BE5D50_7;
struct Object_140BE5D50_8;
struct Object_140BE5D50_9;
struct Object_140BE7000;
struct Object_140BE7000_10;
struct Object_140BE7000_11;
struct Object_140BE7000_12;
struct Object_140BE7000_13;
struct Object_140BE7000_14;
struct Object_140BE7000_18;
struct Object_140BE7000_19;
struct Object_140BE7000_1;
struct Object_140BE7000_2;
struct Object_140BE7000_3;
struct Object_140BE7000_4;
struct Object_140BE7000_5;
struct Object_140BE7000_6;
struct Object_140BE7000_7;
struct Object_140BE7000_8;
struct Object_140BE7000_9;
struct Object_140BE81C0_1;
struct Object_140BE8BA0;
struct Object_140BE8BA0_1;
struct Object_140BE8BA0_3;
struct Object_140BE8BA0_4;
struct Object_140BE8BA0_5;
struct Object_140BE8E40;
struct Object_140BE8E40_1;
struct Object_140BE9080_1;
struct Object_140BE9080_2;
struct Object_140BE9340;
struct Object_140BE9B00;
struct Object_140BE9B00_1;
struct Object_140BE9FC0;
struct Object_140BEA0A0;
struct Object_140BEA7A0;
struct Object_140BEA7E0;
struct Object_140BEC3C0;
struct Object_140BEC3C0_1;
struct Object_140BEC3C0_2;
struct Object_140BEC3C0_3;
struct Object_140BEC3C0_4;
struct Object_140BEC550;
struct Object_140BEC550_1;
struct Object_140BEC5E0;
struct Object_140BEC5E0_1;
struct Object_140BEC5E0_2;
struct Object_140BEC5E0_3;
struct Object_140BECB00;
struct Object_140BECB00_11;
struct Object_140BECB00_12;
struct Object_140BECB00_13;
struct Object_140BECB00_14;
struct Object_140BECB00_15;
struct Object_140BECB00_1;
struct Object_140BECB00_2;
struct Object_140BECB00_4;
struct Object_140BECB00_5;
struct Object_140BECB00_6;
struct Object_140BECB00_7;
struct Object_140BECB00_8;
struct Object_140BECB00_9;
struct Object_140BED050;
struct Object_140BED050_1;
struct Object_140BED050_2;
struct Object_140BED050_3;
struct Object_140BED3D0;
struct Object_140BED6A0;
struct Object_140BED6C0;
struct Object_140BED730;
struct Object_140BEDD80;
struct Object_140BEDD80_1;
struct Object_140BEE3A0;
struct Object_140C83740;
struct Object_140C9ED20;
struct Room;
struct Unit;

enum D2ItemCellPart : unsigned short;
enum
{
    snEventFunctions = 15,
    UNIT_STATE_UNINTERRUPTABLE = 54,
};

typedef void (*Fn_140BE5510)(void*, void*, int, int, int);
typedef void (*Fn_140BE5C40)(void*, void*, int, void*, float, short, short);
struct Object_140BE7000_14
{
    Object_140BE7000_14() = default;
    Object_140BE7000_14(int, int, int);
    void* _unk0x00[2];
};
struct alignas(16) A16_tLocal25 { Object_140BE7000_14 v; };
struct D2CharStatsTxt
{
    char _unk0x00[0x36];
    unsigned char nManaRegen;               // 0x36
};
struct Object_140BE8BA0_3
{
    int _unk0x00[1];
};
struct D2DynamicPathStrc
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
    char _unk0x38[0x90];
    Object_140BE8BA0_3 aC8[1];              // 0xC8
    char _unk0xCC[0x1E8];
    unsigned char n2B4;                     // 0x2B4
    char _unk0x2B5[0xCC];
    unsigned char n381;                     // 0x381
};
struct D2ItemPlaceStrc
{
    int nPage;                              // 0x00
    int nInventory;                         // 0x04
    int nXY;                                // 0x08
    int nBodyLoc;                           // 0x0C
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
    unsigned int n88;                       // 0x88
    unsigned int n8C;                       // 0x8C
    char _unk0x90[0x50];
    int nE0;                                // 0xE0
    char _unk0xE4[0x1A];
    unsigned short nVersion;                // 0xFE
    char _unk0x100[0xD];
    unsigned char n10D;                     // 0x10D
    char _unk0x10E[0x13];
    unsigned char n121;                     // 0x121
    char _unk0x122[0x18];
    unsigned char n13A;                     // 0x13A
    unsigned char bQuestDifficulty;         // 0x13B
    char _unk0x13C[0x6];
    unsigned char n142;                     // 0x142
    unsigned char bSpawnable;               // 0x143
    char _unk0x144[0x79];
    unsigned char n1BD;                     // 0x1BD
};
struct Object_140BE9080_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct D2PlayerDataStrc
{
    char szName[64];                        // 0x00
    long long ahQuestRecords[1];            // 0x40
    char _unk0x48[0x10];
    D2WaypointDataStrc* pWaypointData[3];   // 0x58
    char _unk0x70[0x28];
    D2PlayerPetListStrc* pPetList;          // 0x98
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
    char _unk0xF0[0x18];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x7];
    unsigned char nPosHistoryIndex;         // 0x110
    Object_140BE9080_1* dwLastMoveTick;     // 0x118
    Object_140BE9080_2 atMoves[1];          // 0x120
    char _unk0x128[0xCC];
    int n1F4;                               // 0x1F4
    char _unk0x1F8[0xC];
    unsigned char n204;                     // 0x204
    char _unk0x205[0x3];
    unsigned char n208;                     // 0x208
};
struct D2Record140A1D890Strc
{
    unsigned char pad0x00[0x34];        // 0x00
    int nField;                         // 0x34
};
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    char _unk0x28[0x8];
    int n30;                                // 0x30
};
struct D2SkillsTxt_inE5800
{
    char _unk0x00[0x24];
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0xED];
    char bPetType;                          // 0x112
    unsigned int dwPetMax;                  // 0x114
    char _unk0x118[0xF2];
    short nItemEffect;                      // 0x20A
    char _unk0x20C[0x30];
    short n23C;                             // 0x23C
};
struct D2SkillsTxt_inE7DA0
{
    char _unk0x00[0x24];
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0xED];
    char bPetType;                          // 0x112
    unsigned int dwPetMax;                  // 0x114
    char _unk0x118[0xF2];
    short nItemEffect;                      // 0x20A
    char _unk0x20C[0x30];
    short n23C;                             // 0x23C
};
struct D2SkillsTxt_inE81C0
{
    char _unk0x00[0x24];
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0xED];
    char bPetType;                          // 0x112
    unsigned int dwPetMax;                  // 0x114
    char _unk0x118[0xF2];
    short nItemEffect;                      // 0x20A
    char _unk0x20C[0x30];
    short n23C;                             // 0x23C
};
struct D2SkillsTxt_inEA8C0
{
    char _unk0x00[0x24];
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0xED];
    char bPetType;                          // 0x112
    unsigned int dwPetMax;                  // 0x114
    char _unk0x118[0xF2];
    short nItemEffect;                      // 0x20A
    char _unk0x20C[0x30];
    short n23C;                             // 0x23C
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char nDataFlag;                // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
    char _unk0x174[0x54F4];
    int dwGameFlags;                        // 0x5668
};
struct Object_140BE5600_1
{
    long long _unk0x00[3];
};
struct Object_140BE5600_2
{
    void* p00;                          // 0x00
};
struct Object_140BE5800_2
{
    long long _unk0x00[3];
};
struct Object_140BE5800_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140BE5C40_1
{
    char _unk0x00[0x10];
    Fn_140BE5C40 p10;                       // 0x10
};
struct Object_140BE5D50_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140BE5D50
{
    Object_140BE5D50_6 a00[25];
};
struct Object_140BE5D50_17
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140BE5D50_1
{
    Object_140BE5D50_17 a00[12];
};
struct Object_140BE5D50_11
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[35];
};
struct Object_140BE5D50_12
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[35];
};
struct Object_140BE5D50_13
{
    void* _unk0x00[4];
};
struct Object_140BE5D50_14
{
    int n00;                            // 0x00
};
struct Object_140BE5D50_15
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int _unk0x0C;
};
struct Object_140BE5D50_16
{
    void* _unk0x00[2];
};
struct Object_140BE5D50_18
{
    void* _unk0x00[2];
};
struct Object_140BE5D50_19
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140BE5D50_2
{
    Object_140BE5D50_19 a00[12];
};
struct Object_140BE5D50_20
{
    int a00[12];
};
struct Object_140BE5D50_21
{
    void* _unk0x00[2];
};
struct Object_140BE5D50_22
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140BE5D50_3
{
    int a00[28];
};
struct Object_140BE5D50_4
{
    long long _unk0x00[2];
};
struct Object_140BE5D50_5
{
    void* _unk0x00[2];
};
struct Object_140BE5D50_7
{
    void* _unk0x00[2];
};
struct Object_140BE5D50_8
{
    long long _unk0x00[32];
};
struct Object_140BE5D50_9
{
    void* _unk0x00[2];
};
struct Object_140BE7000
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
};
struct Object_140BE7000_1
{
    long long _unk0x00[2];
};
struct Object_140BE7000_10
{
    long long _unk0x00[2];
};
struct Object_140BE7000_11
{
    long long _unk0x00[2];
};
struct Object_140BE7000_12
{
    long long _unk0x00[2];
};
struct Object_140BE7000_13
{
    void* p00;                          // 0x00
};
struct Object_140BE7000_18
{
    void* _unk0x00[2];
};
struct Object_140BE7000_19
{
    Object_140BE7000_19() = default;
    Object_140BE7000_19(int, int, int);
    void* _unk0x00[6];
};
struct Object_140BE7000_2
{
    long long _unk0x00[2];
};
struct Object_140BE7000_3
{
    long long _unk0x00[2];
};
struct Object_140BE7000_4
{
    long long _unk0x00[2];
};
struct Object_140BE7000_5
{
    long long _unk0x00[2];
};
struct Object_140BE7000_6
{
    long long _unk0x00[2];
};
struct Object_140BE7000_7
{
    long long _unk0x00[2];
};
struct Object_140BE7000_8
{
    long long _unk0x00[2];
};
struct Object_140BE7000_9
{
    long long _unk0x00[2];
};
struct Object_140BE81C0_1
{
    char _unk0x00[0x24];
    unsigned char a24[18];
    unsigned char n36;                  // 0x36
};
struct Object_140BE8BA0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140BE8BA0_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140BE8BA0_4
{
    unsigned int n00;                   // 0x00
};
struct Object_140BE8BA0_5
{
    unsigned int n00;                   // 0x00
};
struct Object_140BE8E40
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140BE8E40_1
{
    char _unk0x00[0x3E];
    unsigned char n3E;                      // 0x3E
};
struct Object_140BE9080_1
{
    char _unk0x00[0x19];
    unsigned char n19;                  // 0x19
};
struct Object_140BE9340
{
    UNIT* ap00[1];                          // 0x00
    char _unk0x08[0xF8];
};
struct Object_140BE9B00
{
    Object_140BE9B00() = default; Object_140BE9B00(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140BE9B00_1
{
    void* _unk0x00[2];
};
struct Object_140BE9FC0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140BEA0A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140BEA7A0
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
};
struct Object_140BEA7E0
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};
struct Object_140BEC3C0
{
    void* p00;                          // 0x00
};
struct Object_140BEC3C0_1
{
    Object_140BEC3C0* p00;              // 0x00
    Object_140BEC3C0_4* p08;            // 0x08
};
struct Object_140BEC3C0_2
{
    int n00;                            // 0x00
};
struct Object_140BEC3C0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* _unk0x10[1];
};
struct Object_140BEC3C0_4
{
    void* p00;                          // 0x00
};
struct Object_140BEC550
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140BEC550_1
{
    int n00;                            // 0x00
};
struct Object_140BEC5E0
{
    void* _unk0x00[2];
};
struct Object_140BEC5E0_1
{
    void* p00;                              // 0x00
    long long n08;                          // 0x08
    Object_140C9ED20** p10;                 // 0x10
    void** p18;                             // 0x18
    int* p20;                               // 0x20
    long long* p28;                         // 0x28
};
struct Object_140BEC5E0_2
{
    void* _unk0x00[2];
};
struct Object_140BEC5E0_3
{
    char _unk0x00[0x18];
};
struct Object_140BECB00
{
    int n00;                            // 0x00
};
struct Object_140BECB00_1
{
    void* _unk0x00[2];
};
struct Object_140BECB00_11
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140BECB00_12
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140BECB00_13
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140BECB00_14
{
    void* _unk0x00[3];
};
struct Object_140BECB00_15
{
    unsigned long long n00;             // 0x00
};
struct Object_140BECB00_9
{
    void* _unk0x00[2];
};
struct Object_140BECB00_2
{
    Object_140BECB00_2() = default; Object_140BECB00_2(int);
    Object_140BECB00_9 a00[1];
};
struct Object_140BECB00_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    Object_140BECB00_5* p10;            // 0x10
    Object_140BECB00_7* p18;            // 0x18
    void* p20;                          // 0x20
    Object_140BECB00_15* p28;           // 0x28
};
struct Object_140BECB00_5
{
    D2GameStrc* p00;                    // 0x00
};
struct Object_140BECB00_6
{
    int n00;                            // 0x00
};
struct Object_140BECB00_7
{
    void* p00;                          // 0x00
};
struct Object_140BECB00_8
{
    void* _unk0x00[2];
};
struct Object_140BED050
{
    char _unk0x00[0x10];
};
struct Object_140BED050_1
{
    void* p00;                              // 0x00
    long long n08;                          // 0x08
    Object_140C9ED20** p10;                 // 0x10
    void** p18;                             // 0x18
    int* p20;                               // 0x20
    long long* p28;                         // 0x28
};
struct Object_140BED050_2
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
};
struct Object_140BED050_3
{
    char _unk0x00[0x18];
};
struct Object_140BED3D0
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    int n0C;                                // 0x0C
};
struct Object_140BED6A0
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};
struct Object_140BED6C0
{
    char _unk0x00[0x4];
};
struct Object_140BED730
{
    char _unk0x00[0x10];
};
struct Object_140BEDD80
{
    int n00;                            // 0x00
};
struct Object_140BEDD80_1
{
    char _unk0x00[0x10];
};
struct Object_140BEE3A0
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
};

extern Fn_140BE5510 g_0000000145D16700[];   // 0x0000000145D16700
// iblis: differs this file reads it as another type
extern Object_140BE5600_1 g_0000000145D15E70[];   // 0x0000000145D15E70
extern unsigned char g_0000000145D14EA3;   // 0x0000000145D14EA3
extern char g_00000001499C4360[];   // 0x00000001499C4360
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern unsigned char g_0000000149E9FCD0;   // 0x0000000149E9FCD0


void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950

static int sub_0000000140BE8010(void* pArg1, UNIT* hPlayer, int nArg3, unsigned char nArg4);
static int sub_0000000140BE81C0(D2GameStrc* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5);
static void PLRMODE_StartXY_Neutral(void* pArg1, void* pArg2, int nArg3, int nArg4);
static void PLRMODE_StartMovement(D2GameStrc* ptGame, UNIT* pArg2, int nArg3);
void sub_0000000140BE8A00(void* ptGame, UNIT* pArg2, int nArg3, void* pArg4);
void sub_0000000140BE8B00(void* ptGame, void* pArg2, int nArg3, unsigned int nArg4, unsigned int nArg5);
void sub_0000000140BE8BA0(void* ptGame, void* pArg2, int nArg3, void* pArg4, float fArg5, unsigned short nArg6, unsigned short nArg7);
static int PLRMODE_DrainRunStamina(Object_140BE8E40* pArg1, UNIT* hPlayer);
static void PLRMODE_FinalizeDeath(D2GameStrc* pArg1, UNIT* pArg2);
static int PLRMODE_IsOtherPlayerOrMinion(void* pArg1, void* pArg2);
static int sub_0000000140BE9530(void* pArg1, void* pArg2);
int sub_0000000140BE9570(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, void* pArg4);
static void PLRMODE_StartXY_Dead(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);
void PLRMODE_StartXY_Block(void* pArg1, void* hPlayer, int nArg3, int nArg4);
int PLRMODE_StartXY_AttackCastThrowKickSpecialSequence(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5);
int PLRMODE_StartID_AttackCastThrowKickSpecialSequence(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, void* hTarget);
static void sRestoreWeapon(void* pArg1, void* pArg2, void* pArg3);
static void PLRMODE_SaveActiveSkills(void* pArg1, Object_140BE9FC0* pArg2);
static void PLRMODE_RestoreWeaponSkills(void* pArg1, Object_140BEA0A0* pArg2);
static void EVENTS_StaminaRegen(void* pArg1, void* pArg2);
static int EVENTS_HpRegen(D2GameStrc* pArg1, UNIT* pArg2);
static bool EVENTS_ManaRegen(D2GameStrc* pArg1, UNIT* pArg2);
void sub_0000000140BEABD0(Game* pArg1, UNIT* pArg2, int nArg3, int nArg4);
void PLRMODE_EventSynchronizePartyAndPets(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4);
static void sub_0000000140BEC3C0(Object_140BEC3C0_1* pArg1, Object_140BEC3C0_2* pArg2);
static bool sub_0000000140BEC550(Object_140BEC550* pArg1, void* pArg2);
static void sub_0000000140BEC5E0(Object_140BEC5E0_1* pArg1, void* pArg2);
void sub_0000000140BECB00(Object_140BECB00_4* pArg1, Object_140BECB00* pArg2);
void sub_0000000140BED050(Object_140BED050_1* pArg1, void* pArg2);
static int sub_0000000140BED3D0(UNIT*** pArg1, Object_140BED3D0* pArg2);
static void* sub_0000000140BED6C0(Object_140BED6C0* pArg1, unsigned long long nArg2, void* pArg3);
static void* sub_0000000140BED730(Object_140BED730* pArg1, unsigned long long nArg2, void* pArg3);
static void* sub_0000000140BED980(D2ItemPlaceStrc* pArg1, D2ItemPlaceStrc* pArg2, void* pArg3);
static void* sub_0000000140BEDD80(Object_140BEDD80_1* pArg1, void* pArg2, Object_140BEDD80* pArg3, void* pArg4);
static bool sub_0000000140BEE3A0(Object_140BEE3A0* pArg1);


// 0x0000000140BE5510
void sub_0000000140BE5510(void* pArg1, void* pArg2, int eEventType, int nArg4, int nArg5, int nArg6)
{
#line 2537 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT(eEventType >= 0 && eEventType < snEventFunctions);
    if (eEventType < 0 || eEventType >= 15)
        return;
#line 2542 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT_TEXT(g_0000000145D16700[eEventType], "scpfnEventFunctions[eEventType]");
    if (!g_0000000145D16700[eEventType])
        return;
    g_0000000145D16700[eEventType](pArg1, pArg2, nArg4, nArg5, nArg6);
}

// 0x0000000140BE5600
int PLRMODE_ChangeModeToCoords(D2GameStrc* ptGame, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, void* pArg8)
{
#line 2311 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    int nLocal1 = 0;
    if (pArg3)
    {
        int nLocal2 = nArg4;
        nLocal1 = sub_0000000140CCBE00(pArg2, &pArg3, nArg5, nArg6, &nLocal2, &pArg8);
        if (nLocal1)
        {
            return nLocal1;
        }
        nArg4 = nLocal2;
    }
    nLocal1 = sub_0000000140BE7DA0(ptGame, (UNIT*)pArg2, nArg4, pArg3, nArg7);
    if (nLocal1)
    {
        return nLocal1;
    }
    if (sub_00000001409FF140((UNIT*)pArg2))
    {
        STATLIST_SetUnitStat((UNIT*)pArg2, 183, ptGame->nFrame, 0);
    }
    if (pArg3)
    {
        STATLIST_SetUnitStat((UNIT*)pArg2, 328, STATLIST_GetUnitBaseStat((UNIT*)pArg2, 328, 0) + 1, 0);
    }
    if (pArg3)
    {
        int nLocal3 = GameGetNextCastId(ptGame);
        void* pLocal4 = pArg3;
        UNITS_SetUsedSkill((UNIT*)pArg2, pLocal4, nLocal3);
    }
    Object_140BE5600_2* pLocal5 = (Object_140BE5600_2*)(g_0000000145D15E70 + nArg4);
    ((void (*)(void*, void*, int, int, int))pLocal5->p00)(ptGame, pArg2, nArg4, nArg5, nArg6);
    return nLocal1;
}

// 0x0000000140BE5800
int sub_0000000140BE5800(D2GameStrc* ptGame, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, int nArg7, void* pArg8)
{
#line 2359 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    int nLocal1 = 0;
    unsigned char nLocal2 = 0;
    bool nLocal3 = 0;
    if (pArg3)
    {
        int nLocal4 = sub_00000001409D54B0((D2SkillStrc*)pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x93E);
        D2SkillsTxt_inE5800* pLocal5 = (D2SkillsTxt_inE5800*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nLocal4);
        if (pLocal5)
        {
            nLocal2 = pLocal5->anFlags[0] & ((int*)gdwBitMasks)[4] ? true : false;
            nLocal3 = pLocal5->anFlags[3] & ((int*)gdwBitMasks)[6] || pLocal5->anFlags[4] & ((int*)gdwBitMasks)[7];
        }
    }
    if (pArg3 && !nLocal2)
    {
        int nLocal6 = nArg4;
        nLocal1 = sub_0000000140CCBE50(ptGame, pArg2, &pArg3, &pArg6, &pArg5, 0, &nLocal6, &pArg8);
        if (nLocal1)
        {
            return nLocal1;
        }
        nArg4 = nLocal6;
    }
    void* pLocal7 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ptGame), *(int*)&pArg5, *(int*)&pArg6);
    if (!pLocal7)
    {
        sub_0000000140A26260(1, 2, 4, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x958, (void*)"StartModeID: Bad Target");
        return 1;
    }
    nLocal1 = sub_0000000140BE7DA0(ptGame, (UNIT*)pArg2, nArg4, pArg3, nArg7);
    if (nLocal1)
    {
        return nLocal1;
    }
    if (pArg3 && !nLocal2 && nLocal3 && SKILLS_GetSkillRange((UNIT*)pArg2, pArg3) == 1)
    {
        int nLocal8 = sub_00000001409F6A00(pArg2, pLocal7);
        if (!UNITS_IsInMeleeRange((UNIT*)pArg2, (UNIT*)pLocal7, nLocal8, 0))
        {
            return 1;
        }
    }
    if (sub_00000001409FF140((UNIT*)pArg2))
    {
        STATLIST_SetUnitStat((UNIT*)pArg2, 183, ptGame->nFrame, 0);
    }
    if (pArg3 && !nLocal2)
    {
        STATLIST_SetUnitStat((UNIT*)pArg2, 328, STATLIST_GetUnitBaseStat((UNIT*)pArg2, 328, 0) + 1, 0);
    }
    if (pArg3)
    {
        int nLocal9 = GameGetNextCastId(ptGame);
        void* pLocal10 = pArg3;
        UNITS_SetUsedSkill((UNIT*)pArg2, pLocal10, nLocal9);
    }
    Object_140BE5800_3* pLocal11 = (Object_140BE5800_3*)(((Object_140BE5800_2*)g_0000000145D15E70) + nArg4);
    ((void (*)(void*, void*, int, void*))pLocal11->p08)(ptGame, pArg2, nArg4, pLocal7);
    return nLocal1;
}

// 0x0000000140BE5C40
int sub_0000000140BE5C40(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, void* pArg4, float fArg5, unsigned short nArg6, unsigned short nArg7)
{
    int nLocal1 = 0;
    nLocal1 = sub_0000000140BE7DA0(pArg1, pArg2, nArg3, nullptr, 0);
    if (nLocal1 != 0)
        return nLocal1;
    if (sub_00000001409FF140(pArg2))
        STATLIST_SetUnitStat(pArg2, 183, pArg1->nFrame, 0);
    Object_140BE5C40_1* pLocal2 = &((Object_140BE5C40_1*)g_0000000145D15E70)[nArg3];
    pLocal2->p10(pArg1, pArg2, nArg3, pArg4, fArg5, nArg6, nArg7);
    return nLocal1;
}

// 0x0000000140BE5D50
void* sub_0000000140BE5D50(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, void* hRoom)
{
    Object_140BE5D50 tLocal2;
    VectorConstructorIterator((long long)(&tLocal2), 16, 25, (void(*)(void*))sub_0000000140A6A010);
    Object_140BE5D50_1 tLocal3;
    VectorConstructorIterator((long long)(&tLocal3), 16, 12, (void(*)(void*))sub_0000000140A6A010);
    Object_140BE5D50_2 tLocal4;
    VectorConstructorIterator((long long)(&tLocal4), 16, 12, (void(*)(void*))sub_0000000140A6A010);
    unsigned long long nLocal5 = 0;
    unsigned long long nLocal6 = 0;
    void* pLocal7 = INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 788));
    Object_140BE5D50_3 tLocal8;
    if (pLocal7)
    {
        tLocal8.a00[nLocal6] = UnitGetIdEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 790);
        Object_140BE5D50_5 tLocal9;
        *(Object_140BE5D50_4*)(&tLocal2.a00[nLocal6]) = *(Object_140BE5D50_4*)sub_0000000140A6A180((Object_140A6A180*)(&tLocal9), pLocal7);
        ++nLocal6;
    }
    int nLocal10 = 1;
    for (; nLocal10 < 13; ++nLocal10)
    {
        void* pLocal11 = sub_0000000140A6C8B0(UNITS_GetInventory((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 795), nLocal10);
        if (pLocal11)
        {
            tLocal8.a00[nLocal6] = UnitGetIdEx((UNIT*)pLocal11, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 797);
            Object_140BE5D50_7 tLocal12;
            *(Object_140BE5D50_4*)(&tLocal2.a00[nLocal6]) = *(Object_140BE5D50_4*)sub_0000000140A6A180((Object_140A6A180*)(&tLocal12), pLocal11);
            ++nLocal6;
        }
    }
    unsigned long long nLocal13 = nLocal6;
    void* pLocal14 = sub_0000000140A6C8B0(UNITS_GetInventory((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 803), 8);
    Object_140BE5D50_20 tLocal32;
    if (pLocal14)
    {
        Object_140BE5D50_8 tLocal18 = {};
        void* pLocal15 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UNITS_GetInventory((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 806));
        for (; pLocal15; pLocal15 = ItemGetNextItem((UNIT*)pLocal15))
        {
            if (!UnitGetMode((UNIT const*)pLocal15) && !ItemGetInvPage((UNIT*)pLocal15))
            {
                int nLocal16 = sub_00000001409F7610((UNIT*)pLocal15);
                Object_140BE5D50_9 tLocal17;
                sub_0000000140A72100(pLocal15, (Object_140A72100_1*)sub_0000000140A6A120((Object_140A6A120*)(&tLocal17), 0, nLocal16), &tLocal18);
            }
        }
        int nLocal19 = sub_00000001409F8A90((UNIT*)pLocal14);
        unsigned char nLocal20 = (unsigned char)(*(E8*)&pArg1->gameVersion);
        Object_140BE5D50_11 tLocal21;
        sub_0000000140B10880(nLocal20, nLocal19, 0, (Object_140B10880*)(&tLocal21));
        Object_140BE5D50_12 tLocal22;
        sub_0000000140B10880((unsigned char)(*(E8*)&pArg1->gameVersion), 2, 0, (Object_140B10880*)(&tLocal22));
        int nLocal23 = sub_00000001409F8DC0((UNIT*)pArg2, 0, (*(E8*)&pArg1->gameVersion) != (E8)1);
        unsigned char nLocal24 = (unsigned char)(*(E8*)&pArg1->gameVersion);
        Object_140BE5D50_13 tLocal25;
        sub_0000000140B0CE20(nLocal24, nLocal23, 0, &tLocal25);
        Object_140BE5D50_14 tLocal26 = {};
        Object_140BE5D50_15 tLocal27;
        sub_0000000140A6A120((Object_140A6A120*)(&tLocal27), 0, tLocal26.n00);
        unsigned int nLocal28 = tLocal22.n04;
        for (; nLocal28 < (unsigned int)tLocal21.n04; ++nLocal28)
        {
            void* pLocal29 = sub_0000000140A6E210(UNITS_GetInventory((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 819), nLocal28);
            if (pLocal29)
            {
                if (sub_0000000140A71E90(pLocal29, (Object_140A71E90_3*)(&tLocal27), (Object_140A71E90*)(&tLocal25), &tLocal18))
                {
                    sub_0000000140A72100(pLocal29, (Object_140A72100_1*)(&tLocal27), &tLocal18);
                    Object_140BE5D50_16 tLocal30;
                    *(Object_140BE5D50_4*)(&tLocal3.a00[nLocal5]) = *(Object_140BE5D50_4*)sub_0000000140A6A180((Object_140A6A180*)(&tLocal30), pLocal29);
                    Object_140BE5D50_18 tLocal31;
                    *(Object_140BE5D50_4*)(&tLocal4.a00[nLocal5]) = *(Object_140BE5D50_4*)sub_0000000140A6A120((Object_140A6A120*)(&tLocal31), 0, tLocal27.n08);
                    tLocal32.a00[nLocal5] = UnitGetIdEx((UNIT*)pLocal29, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 826);
                    ++nLocal5;
                }
                else
                {
                    tLocal8.a00[nLocal6] = UnitGetIdEx((UNIT*)pLocal29, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 830);
                    Object_140BE5D50_21 tLocal33;
                    *(Object_140BE5D50_4*)(&tLocal2.a00[nLocal6]) = *(Object_140BE5D50_4*)sub_0000000140A6A180((Object_140A6A180*)(&tLocal33), pLocal29);
                    ++nLocal6;
                }
            }
        }
    }
    unsigned char displaced = (unsigned char)sub_0000000140C664A0((UNIT*)pArg2, (D2ItemPlaceStrc*)(&tLocal3), (D2ItemPlaceStrc*)(&tLocal4), &tLocal32, (void*)nLocal5, 0);
    if (false)
    {
        sub_0000000140BBFFF0(&displaced);
    }
#line 838 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT_TEXT(displaced, "displaced");
    unsigned char success = (unsigned char)ITEMMODE_MoveItems((UNIT*)pArg2, 0, (D2ItemPlaceStrc*)((D2ItemSpotStrc*)(&tLocal2)), 0, (int*)(&tLocal8), 0, nLocal6, 1);
    if (false)
    {
        sub_0000000140BBFFF0(&success);
    }
#line 842 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT_TEXT(success, "success");
    void* hDeadBody = 0;
    if ((unsigned int)sub_0000000140A70BE0(UNITS_GetInventory((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 845)) < 16)
    {
        hRoom = COLLISION_GetRoomBySubTileCoordinates((ROOM*)hRoom, nArg3, nArg4);
#line 848 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
        D2_ASSERT_TEXT(hRoom, "hRoom");
        hDeadBody = sub_0000000140C98E50(0, UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 849), nArg3, nArg4, pArg1, (UNIT*)hRoom, 1, 17, 0, 0);
#line 850 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
        D2_ASSERT_TEXT(hDeadBody, "hDeadBody");
        void* pLocal36 = UnitGetClient((UNIT*)pArg2);
        UNITS_SetUnitFlag04((UNIT*)hDeadBody, 0);
        UnitSetClient((UNIT*)hDeadBody, pLocal36);
        UnitSetPlayerName((UNIT*)hDeadBody, ClientGetPlayerName((D2ClientStrc*)pLocal36));
        SUNIT_InitSeed((UNIT*)hDeadBody, (D2SeedStrc*)sub_0000000140BA5230(pArg1));
        UNITS_ChangeAnimMode((UNIT*)hDeadBody, 17);
        SKILLS_GetPassiveState((UNIT*)hDeadBody, 7, 1);
        UNITS_SetFlag((UNIT*)hDeadBody, 0x1000, 1);
        sub_00000001409F4720((UNIT*)hDeadBody, 1);
        STATLIST_SetUnitStat((UNIT*)hDeadBody, 13, (int)((long long)ClientGetExpLoss((Object_140C83740*)pLocal36) * 75 / 100), 0);
        ClientSetExpLoss((D2ClientStrc*)pLocal36, 0);
        int nLocal37 = UnitGetIdEx((UNIT*)hDeadBody, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 865);
        void* pLocal38 = UNITS_GetInventory((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 865);
        INVENTORY_CreateCorpseForPlayer((D2InventoryStrc*)pLocal38, nLocal37, 0, 1);
        int nLocal39 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 866);
        void* pLocal40 = UNITS_GetInventory((UNIT*)hDeadBody, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 866);
        INVENTORY_SetOwnerId((D2InventoryStrc*)pLocal40, nLocal39);
        int nLocal41 = UnitGetIdEx((UNIT*)hDeadBody, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 868);
        int nLocal42 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 868);
        D2GAME_SendPacket0x8E_CorpseAssign_ToAllPlayers(pArg1, nLocal42, nLocal41, 1);
        unsigned char added = (unsigned char)ITEMMODE_EquipCursorItem((UNIT*)hDeadBody, (D2ItemPlaceStrc*)(&tLocal2), &tLocal8, (void*)nLocal13, 0);
        if (false)
        {
            sub_0000000140BBFFF0(&added);
        }
#line 872 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
        D2_ASSERT_TEXT(added, "added");
    }
    else
    {
        nLocal13 = 0;
    }
    unsigned long long nLocal44 = 0;
    for (; nLocal44 < nLocal5; ++nLocal44)
    {
        int nLocal45 = tLocal3.a00[nLocal44].n08;
        int nLocal46 = nLocal45;
        int nLocal47 = nLocal46;
        int nLocal48 = nLocal47;
        int nLocal49 = tLocal3.a00[nLocal44].n0C;
        int nLocal50 = tLocal3.a00[nLocal44].n04;
        int nLocal51 = tLocal3.a00[nLocal44].n00;
        void* pLocal52 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 4, tLocal32.a00[nLocal44]);
        ((void(*)(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, int))sub_0000000140DD98E0)(pArg1, (UNIT*)pArg2, (UNIT*)pLocal52, 32, 0x800, nLocal51, nLocal50, nLocal49, nLocal48);
    }
    unsigned long long nLocal53 = 0;
    for (; nLocal53 < nLocal6; ++nLocal53)
    {
        if (tLocal2.a00[nLocal53].n00 != 4)
        {
            int nLocal54 = 0;
            switch (tLocal2.a00[nLocal53].n00)
            {
            case 0:
            {
                nLocal54 = 4;
                break;
            }
            case 1:
            {
                nLocal54 = 16;
                break;
            }
            case 2:
            {
                nLocal54 = 0x800;
                break;
            }
            default:
                continue;
            }
            int nLocal55 = tLocal2.a00[nLocal53].n08;
            int nLocal56 = nLocal55;
            int nLocal57 = nLocal56;
            int nLocal58 = nLocal57;
            int nLocal59 = tLocal2.a00[nLocal53].n0C;
            int nLocal60 = tLocal2.a00[nLocal53].n04;
            int nLocal61 = tLocal2.a00[nLocal53].n00;
            void* pLocal62 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 4, tLocal8.a00[nLocal53]);
            ((void(*)(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, int))sub_0000000140DD98E0)(pArg1, (UNIT*)pArg2, (UNIT*)pLocal62, 32, nLocal54, nLocal61, nLocal60, nLocal59, nLocal58);
        }
        else
        {
            sub_0000000140C7D2F0((D2ClientStrc*)(UnitGetClient((UNIT*)pArg2)), (UNIT*)pArg2);
        }
    }
    unsigned long long nLocal63 = 0;
    for (; nLocal63 < nLocal5; ++nLocal63)
    {
        int nLocal64 = tLocal4.a00[nLocal63].n08;
        int nLocal65 = nLocal64;
        int nLocal66 = nLocal65;
        int nLocal67 = nLocal66;
        int nLocal68 = tLocal4.a00[nLocal63].n0C;
        int nLocal69 = tLocal4.a00[nLocal63].n04;
        int nLocal70 = tLocal4.a00[nLocal63].n00;
        void* pLocal71 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 4, tLocal32.a00[nLocal63]);
        ((void(*)(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, int))sub_0000000140DD98E0)(pArg1, (UNIT*)pArg2, (UNIT*)pLocal71, 1, 2, nLocal70, nLocal69, nLocal68, nLocal67);
    }
    for (; nLocal13 < nLocal6; ++nLocal13)
    {
        void* pLocal72 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 4, tLocal8.a00[nLocal13]);
        ItemSetFlags((UNIT*)pLocal72, 0x4000, 0);
        ItemSetInvPage((UNIT*)pLocal72, 255);
        ItemSetBodyLoc((UNIT*)pLocal72, 0);
        UNITS_ChangeAnimMode((UNIT*)pLocal72, 3);
        UNITS_SetXForStaticUnit((UNIT*)pLocal72, 0);
        UNITS_SetYForStaticUnit((UNIT*)pLocal72, 0);
        if (sub_0000000140B97050() && UnitTestFlagEx((UNIT*)pArg2, 0x1000000))
        {
            ITEMS_RemoveFromAllPlayers(pArg1, (UNIT*)pLocal72);
            continue;
        }
        void* pLocal73;
        UNITS_GetCoords((UNIT*)pArg2, (D2CoordStrc*)((Object_1409F7650_1*)(&pLocal73)));
        Object_140BE5D50_22 tLocal75;
        void* pLocal74 = GameGetActiveRoom(pArg1, UnitGetRoom((UNIT*)pArg2), (D2CoordStrc*)(&pLocal73), (D2CoordStrc*)(&tLocal75), (bool)1);
        if (pLocal74)
        {
            sub_0000000140C099D0(pArg1, (UNIT*)pArg2, (UNIT*)pLocal72, (ROOM*)pLocal74, tLocal75.n00, tLocal75.n04);
        }
        else
        {
            ITEMS_RemoveFromAllPlayers(pArg1, (UNIT*)pLocal72);
        }
    }
    unsigned char nLocal76 = 1;
    if (sub_0000000140B97050() && UnitTestFlagEx((UNIT*)pArg2, 0x1000000))
    {
        int nLocal77 = StatsGetCurrentStat((UNIT*)pArg2, 14, 0);
        int nLocal78 = 0;
        int nLocal79 = StatsGetCurrentStat((UNIT*)pArg2, 15, 0);
        int nLocal80 = sub_00000001409FF0E0(pArg2);
        int nLocal81 = nLocal79 + nLocal77;
        if (nLocal81 >= nLocal80)
        {
            nLocal78 = nLocal81 - nLocal80;
            nLocal77 -= nLocal78;
#line 957 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
            D2_ASSERT_TEXT(nLocal77 >= 0, "nGoldBody >= 0");
        }
        sub_0000000140BC3240((UNIT*)pArg2, 15, nLocal77);
        StatsSetCurrentStat((UNIT*)pArg2, 14, nLocal78);
        nLocal76 = 0;
    }
    if (nLocal76)
    {
        if (hDeadBody)
        {
            int nLocal82 = StatsGetCurrentStat((UNIT*)pArg2, 14, 0);
            StatsSetCurrentStat((UNIT*)pArg2, 14, 0);
            ((void(*)(void*, UNIT*, void*, int, int))SUNITDMG_DropCorpseGold)(pArg1, (UNIT*)pArg2, hDeadBody, nLocal82, 1);
        }
        else
        {
            unsigned int nLocal83 = StatsGetCurrentStat((UNIT*)pArg2, 14, 0);
            PLAYER_DropGold((Object_140C9ED20*)pArg1, (UNIT*)pArg2, UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 981), nLocal83);
            StatsSetCurrentStat((UNIT*)pArg2, 14, 0);
        }
    }
    return hDeadBody;
}

// 0x0000000140BE7000
void* sub_0000000140BE7000(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_140BE7000 tLocal1;
    sub_0000000140A6A010((Object_140A6A010*)(&tLocal1.n40));
    Object_140BE7000_1 tLocal2;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal2), 1);
    Object_140BE7000_2 tLocal3;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal3), 2);
    Object_140BE7000_3 tLocal4;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal4), 3);
    Object_140BE7000_4 tLocal5;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal5), 4);
    Object_140BE7000_5 tLocal6;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal6), 5);
    Object_140BE7000_6 tLocal7;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal7), 6);
    Object_140BE7000_7 tLocal8;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal8), 7);
    Object_140BE7000_8 tLocal9;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal9), 8);
    Object_140BE7000_9 tLocal10;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal10), 9);
    Object_140BE7000_10 tLocal11;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal11), 10);
    Object_140BE7000_11 tLocal12;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal12), 11);
    Object_140BE7000_12 tLocal13;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal13), 12);
    void* pLocal15;
    void* pLocal14 = ((Object_140BE7000_13*)sub_0000000140BEE130(&pLocal15, &pArg4))->p00;
    void* pLocal16 = pLocal14;
    void* pLocal17 = pLocal16;
    void* pLocal18 = sub_0000000140BED5E0(&tLocal1);
    void* pLocal19 = sub_0000000140BED6A0((Object_140BED6A0*)(&tLocal1.n40));
    void* pLocal20 = sub_0000000140BED5F0(&tLocal1.n40);
    sub_0000000140BEDD80((Object_140BEDD80_1*)pLocal20, pLocal19, (Object_140BEDD80*)pLocal18, pLocal17);
    Object_140BE7000_14 tLocal21;
    tLocal21 = sub_0000000140BEDE00(&tLocal1.n40, &tLocal1);
    Object_140BE7000_14 tLocal22;
    tLocal22 = tLocal21;
    void* pLocal23 = sub_0000000140BED6A0((Object_140BED6A0*)(&tLocal1.n40));
    void* pLocal24 = sub_0000000140BED5F0(&tLocal1.n40);
    A16_tLocal25 tLocal25;
    tLocal25.v = tLocal22;
    sub_0000000140BED980((D2ItemPlaceStrc*)pLocal24, (D2ItemPlaceStrc*)pLocal23, &tLocal25.v);
    int nLocal26 = -1;
    void* pLocal27 = sub_0000000140BED680((D2Record140A1D890Strc*)(&tLocal1));
    void* pLocal28 = sub_0000000140BED5E0(&tLocal1);
    void* pLocal29 = sub_0000000140BED8B0((int*)pLocal28, (int*)pLocal27, &nLocal26);
    void* pLocal30 = sub_0000000140BED5E0(&tLocal1);
    void* pLocal31 = sub_0000000140BED600(pLocal30, pLocal29);
    void* pLocal32 = 0;
    if (!ITEMMODE_MoveItems((UNIT*)pArg4, 0, (D2ItemPlaceStrc*)((D2ItemSpotStrc*)(&tLocal1.n40)), 0, (int*)(&tLocal1), 0, (unsigned long long)pLocal31, 0))
    {
        Optional_1404B6510(pArg1, g_0000000145D14EA3);
        return pArg1;
    }
    int nLocal33 = StatsGetCurrentStat((UNIT*)pArg4, 13, 0);
    if (INVENTORYGetLinkUnitId((D2InventoryStrc*)((Object_140A70680*)UNITS_GetInventory((UNIT*)pArg4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x40A))) == UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x40A) && nLocal33)
    {
        STATLIST_SetUnitStat((UNIT*)pArg4, 13, 0, 0);
        sub_0000000140C238B0(pArg2, (UNIT*)pArg3, nLocal33);
    }
    Object_140BE7000_18 tLocal34;
    sub_0000000140BEDE80(&tLocal34, &pLocal31, &tLocal1);
    char aLocal35[56];
    do
    {
        Object_140BE7000_19 tLocal36;
        tLocal36 = sub_0000000140BEE010(&tLocal1.n40, &tLocal1, &pArg2, &pArg3, aLocal35, &pLocal32);
        Object_140BE7000_19 tLocal37;
        tLocal37 = tLocal36;
        void* pLocal38 = pLocal31;
        void* pLocal39 = sub_0000000140BED5F0(&tLocal1.n40);
        Object_140BE7000_19 tLocal40;
        tLocal40 = tLocal37;
        sub_0000000140BED7A0(pLocal39, pLocal38, &tLocal40);
        Object_140BE7000_14 tLocal41;
        tLocal41 = sub_0000000140BEDFD0(&tLocal1.n40, &tLocal1);
        Object_140BE7000_14 tLocal42;
        tLocal42 = tLocal41;
        void* pLocal43 = sub_0000000140BED6A0((Object_140BED6A0*)(&tLocal1.n40));
        void* pLocal44 = sub_0000000140BED5F0(&tLocal1.n40);
        Object_140BE7000_14 tLocal45;
        tLocal45 = tLocal42;
        sub_0000000140BEDC80(pLocal44, pLocal43, &tLocal45);
    } while (sub_0000000140BEE3A0((Object_140BEE3A0*)(&tLocal34)));
    do
    {
        Object_140BE7000_19 tLocal46;
        tLocal46 = sub_0000000140BEE0A0(&tLocal1.n40, &tLocal1, &pArg2, &pArg3, aLocal35, &pLocal32);
        Object_140BE7000_19 tLocal47;
        tLocal47 = tLocal46;
        void* pLocal48 = pLocal31;
        void* pLocal49 = sub_0000000140BED5F0(&tLocal1.n40);
        Object_140BE7000_19 tLocal50;
        tLocal50 = tLocal47;
        sub_0000000140BED810(pLocal49, pLocal48, &tLocal50);
        Object_140BE7000_14 tLocal51;
        tLocal51 = sub_0000000140BEDF50(&tLocal1.n40, &tLocal1);
        Object_140BE7000_14 tLocal52;
        tLocal52 = tLocal51;
        void* pLocal53 = sub_0000000140BED6A0((Object_140BED6A0*)(&tLocal1.n40));
        void* pLocal54 = sub_0000000140BED5F0(&tLocal1.n40);
        Object_140BE7000_14 tLocal55;
        tLocal55 = tLocal52;
        sub_0000000140BEDA80(pLocal54, pLocal53, &tLocal55);
    } while (sub_0000000140BEE3A0((Object_140BEE3A0*)(&tLocal34)));
    do
    {
        Object_140BE7000_19 tLocal56;
        tLocal56 = sub_0000000140BEDEC0(&tLocal1.n40, &tLocal1, &pArg2, &pArg3, aLocal35, &pLocal32);
        Object_140BE7000_19 tLocal57;
        tLocal57 = tLocal56;
        void* pLocal58 = pLocal31;
        void* pLocal59 = sub_0000000140BED5F0(&tLocal1.n40);
        Object_140BE7000_19 tLocal60;
        tLocal60 = tLocal57;
        sub_0000000140BED730((Object_140BED730*)pLocal59, (unsigned long long)pLocal58, &tLocal60);
        Object_140BE7000_14 tLocal61;
        tLocal61 = sub_0000000140BEDF90(&tLocal1.n40, &tLocal1);
        Object_140BE7000_14 tLocal62;
        tLocal62 = tLocal61;
        void* pLocal63 = sub_0000000140BED6A0((Object_140BED6A0*)(&tLocal1.n40));
        void* pLocal64 = sub_0000000140BED5F0(&tLocal1.n40);
        Object_140BE7000_14 tLocal65;
        tLocal65 = tLocal62;
        sub_0000000140BEDB80(pLocal64, pLocal63, &tLocal65);
    } while (sub_0000000140BEE3A0((Object_140BEE3A0*)(&tLocal34)));
    unsigned char success = (unsigned char)ITEMMODE_EquipCursorItem((UNIT*)pArg4, (D2ItemPlaceStrc*)(&tLocal1.n40), &tLocal1, pLocal31, 0);
    if (false)
    {
        sub_0000000140BBFFF0(&success);
    }
#line 1164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT_TEXT(success, "success");
    Object_140BE7000_14 tLocal67;
    tLocal67 = sub_0000000140BEDE40(&pArg2, &pArg3);
    void* pLocal68 = pLocal32;
    ((void*(*)(Object_140BED6C0*, unsigned long long, Object_140BE7000_14))sub_0000000140BED6C0)((Object_140BED6C0*)aLocal35, (unsigned long long)pLocal68, tLocal67);
    if (pLocal32)
    {
        UNITS_RefreshInventory((UNIT*)pArg3, 1);
    }
    sub_0000000140600F40((Object_140600F40*)pArg1, &pLocal31);
    return pArg1;
}

// 0x0000000140BE7A20
void sub_0000000140BE7A20(D2GameStrc* pArg1, UNIT* pArg2)
{
    if (!pArg2 || UnitGetType(pArg2))
        return;
    D2InventoryStrc* pLocal1 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x638);
    if (!pLocal1)
        return;
    Object_140BE9FC0 tLocal2;
    PLRMODE_SaveActiveSkills(pArg2, &tLocal2);
    void* pLocal3 = ((void*(*)(void*, int))sub_0000000140A6C8B0)(pLocal1, 4);
    if (pLocal3)
        sRestoreWeapon(pArg1, pArg2, pLocal3);
    void* pLocal4 = ((void*(*)(void*, int))sub_0000000140A6C8B0)(pLocal1, 5);
    if (pLocal4)
        sRestoreWeapon(pArg1, pArg2, pLocal4);
    ((void(*)(void*, void*))PLRMODE_RestoreWeaponSkills)(pArg2, &tLocal2);
}

// 0x0000000140BE7B20
void sub_0000000140BE7B20(void* pArg1, UNIT* pArg2)
{
    if (!UnitGetType(pArg2))
    {
        D2InventoryStrc* pLocal1 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x656);
        UNIT* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
        int nLocal3 = 0;
        while (pLocal2)
        {
            if (sub_0000000140A725A0(pLocal2) == 3)
            {
                UNIT* pLocal4 = (UNIT*)INVENTORY_UnitIsItem(pLocal2);
                if (ITEMSIsA(pLocal4, 45) && ITEMS_HasDurability(pLocal4) && StatsGetCurrentStat(pLocal4, 72, 0) <= 0 && !ITEMSDataTestFlagsDebug(pLocal4, 256, 0x661, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"))
                {
                    if (nLocal3 == 0)
                    {
                        ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg2, 1);
                        nLocal3 = 1;
                    }
                    ITEMMODE_BreakItem(pArg1, pArg2, pLocal4);
                    pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
                    continue;
                }
            }
            pLocal2 = (UNIT*)((void*(*)(UNIT*))ItemGetNextItem)(pLocal2);
        }
    }
}

// 0x0000000140BE7C70
unsigned char sub_0000000140BE7C70(UNIT* pArg1)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = (void*)((long long*)g_00000001499C4360)[(*(unsigned int*)&pArg1->dwAnimMode)];
    if (pLocal2 == (void*)((void(*)(void*, void*, int, int))PlayerTrackMovement_SamplePosition))
    {
        nLocal1 = 1;
    }
    else
    {
        if (pLocal2 == (void*)PLRMODE_UpdateSkill && (*(unsigned int*)&pArg1->dwAnimMode) != 13)
        {
            void* pLocal3 = UNITS_GetUsedSkill(pArg1);
            if (pLocal3)
            {
                nLocal1 = (unsigned char)(SKILLS_GetFlags((D2SkillStrc*)pLocal3) & 1);
            }
        }
    }
    return (unsigned char)nLocal1;
}

// 0x0000000140BE7DA0
int sub_0000000140BE7DA0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, void* pArg4, int nArg5)
{
    if (nArg5 != 0 && nArg3 != 1 && nArg3 != 5)
        return 1;
    unsigned char nLocal1 = 0;
    if (pArg4)
    {
        int nLocal2 = sub_00000001409D54B0((D2SkillStrc*)pArg4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 324);
        D2SkillsTxt_inE7DA0* pLocal3 = (D2SkillsTxt_inE7DA0*)((const D2SkillsTxt_inE7DA0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal2));
        if (!pLocal3)
            return 1;
        nLocal1 = pLocal3->anFlags[0] & gdwBitMasks[4] ? true : false;
    }
    switch (pArg2->dwAnimMode)
    {
    case 0:
        if (nArg3 == 17)
            return 0;
        return 1;
    case 17:
        if (nArg5 != 0 && !StatsGetState(pArg2, 7))
            return 0;
        return 1;
    case 2:
    case 3:
    case 6:
        if (pArg4 && nLocal1)
            return 1;
        else
            return 0;
    case 1:
    case 5:
        return 0;
    case 7:
    case 8:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 18:
        return sub_0000000140BE81C0(pArg1, pArg2, nArg3, pArg4, nArg5);
    case 4:
    case 9:
    case 19:
        return sub_0000000140BE8010(pArg1, pArg2, nArg3, nArg5 != 0 ? true : false);
    }
    return 1;
}

// 0x0000000140BE7FC0
int PLRMODE_IsEndAnimDue(D2GameStrc* pArg1, void* pArg2)
{
    int nLocal1 = EVENT_GetEventFrame(pArg1, pArg2, 1, 0);
    return nLocal1 - pArg1->nFrame;
}

// 0x0000000140BE8010
static int sub_0000000140BE8010(void* pArg1, UNIT* hPlayer, int nArg3, unsigned char nArg4)
{
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT(!StatsGetState(hPlayer, UNIT_STATE_UNINTERRUPTABLE));
    switch (nArg3)
    {
    case 0:
    case 17:
        return 0;
    case 4:
        if (UnitGetMode((UNIT const*)hPlayer) == 19 && !sub_00000001409E9F30((D2PathStrc*)((Object_1409E9F30*)UnitGetPath(hPlayer))))
            return 0;
    case 9:
    case 19:
        return 1;
    case 2:
    case 3:
    case 6:
        if (nArg4)
        {
            return 0;
            break;
        }
        if (UnitGetMode((UNIT const*)hPlayer) == 19)
        {
            return 1;
            break;
        }
        if (PLRMODE_IsEndAnimDue((D2GameStrc*)pArg1, hPlayer) <= 1)
        {
            return 0;
            break;
        }
        return 4;
    }
    if (nArg4)
        return 0;
    else if (UnitGetMode((UNIT const*)hPlayer) == 19)
        return 1;
    else if (PLRMODE_IsEndAnimDue((D2GameStrc*)pArg1, hPlayer) <= 1)
        return 0;
    else
        return 1;
}

// 0x0000000140BE81C0
static int sub_0000000140BE81C0(D2GameStrc* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5)
{
    unsigned char nLocal1 = StatsGetState((UNIT*)pArg2, 54) ? true : false;
    if (!nLocal1)
    {
        if (nArg3 == 17 || !nArg3)
        {
            return 0;
        }
        if (nArg5)
        {
            return 0;
        }
    }
    D2SkillStrc* pLocal2 = (D2SkillStrc*)UNITS_GetUsedSkill((UNIT*)pArg2);
    if (!pLocal2 || (pArg4 && nArg3 != SKILLS_GetSkillModeFromUnit(pArg2, (Object_1409D4600*)pArg4)))
    {
        return 1;
    }
    int nLocal3 = sub_00000001409D54B0(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 162);
    Object_140BE81C0_1* pLocal4 = (Object_140BE81C0_1*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal3);
    if (!pLocal4)
    {
        return 1;
    }
    if (pLocal4->a24[0] & ((int*)gdwBitMasks)[4])
    {
        bool nLocal5 = nArg5 || sub_00000001403A9410(pArg1->gameVersion, nLocal3) == 2;
        return sub_0000000140BE8010(pArg1, (UNIT*)pArg2, nArg3, (unsigned char)nLocal5);
    }
    int nLocal6 = -1;
    unsigned char nLocal7 = 0;
    if (pArg4)
    {
        nLocal6 = sub_00000001409D54B0((D2SkillStrc*)pArg4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 184);
        D2SkillsTxt_inE81C0* pLocal8 = (D2SkillsTxt_inE81C0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal6);
        if (!pLocal8)
        {
            return 1;
        }
        nLocal7 = pLocal8->anFlags[0] & ((int*)gdwBitMasks)[4] ? true : false;
    }
    int nLocal9 = PLRMODE_IsEndAnimDue(pArg1, pArg2);
    if (pLocal4->n36 > 0)
    {
        if (!(pLocal4->a24[3] & ((int*)gdwBitMasks)[7]))
        {
            nLocal9 = nLocal9 < 2 ? nLocal9 : 2;
        }
        else
        {
            if (nLocal3 == nLocal6)
            {
                if (EVENT_GetEventFrame(pArg1, pArg2, 0, 0))
                {
                    return 4;
                }
                else
                {
                    if (nLocal6 == 266 && pArg1->nFrame < pLocal2->nParam1)
                    {
                        return 4;
                    }
                    else
                    {
                        return 0;
                    }
                }
            }
            else
            {
                int nLocal10 = EVENT_GetEventFrame(pArg1, pArg2, 0, 0);
                if (!nLocal10)
                {
                    nLocal9 = 0;
                }
                else
                {
                    nLocal9 = nLocal10 - pArg1->nFrame + 1;
                }
            }
        }
    }
    if (pArg4 && !nLocal7)
    {
        int nLocal11 = 5;
        if (nLocal9 <= 1)
        {
            return 0;
        }
        else
        {
            if (nLocal9 <= 5)
            {
                return 4;
            }
            else
            {
                return 1;
            }
        }
    }
    switch (nArg3)
    {
    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
        if (nLocal9 <= 1)
        {
            return 0;
        }
        else
        {
            return 4;
        }
    default:
    {
        bool nLocal12 = !(pLocal4->a24[3] & ((int*)gdwBitMasks)[7]) || nLocal1;
        if (!nLocal12 && StatsGetState((UNIT*)pArg2, 140))
        {
            void* pLocal13 = STATLIST_GetStatListFromUnitAndState((UNIT*)((D2UnitStrc*)pArg2), 140);
            int nLocal14 = STATLIST_GetStatValue(pArg1->gameVersion, (D2StatListStrc*)pLocal13, 164, 0);
            int nLocal15 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed((UNIT*)pArg2)), 100);
            nLocal12 = nLocal14 > nLocal15;
        }
        if (!nLocal12 && StatsGetState((UNIT*)pArg2, 42))
        {
            void* pLocal16 = STATLIST_GetStatListFromUnitAndState((UNIT*)((D2UnitStrc*)pArg2), 42);
            int nLocal17 = STATLIST_GetStatValue(pArg1->gameVersion, (D2StatListStrc*)pLocal16, 164, 0);
            int nLocal18 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed((UNIT*)pArg2)), 100);
            nLocal12 = nLocal17 > nLocal18;
        }
        return nLocal12 != 0;
    }
    }
}

// 0x0000000140BE87B0
static void PLRMODE_StartXY_Neutral(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    if (pLocal1)
    {
        if (DungeonTestRoomTown((Room*)pLocal1))
        {
            nArg3 = 5;
        }
        else
        {
            nArg3 = 1;
        }
    }
    D2GAME_DeletePlayerPerFrameEvents((D2GameStrc*)pArg1, (UNIT*)pArg2);
    SUNIT_SetCombatMode((D2GameStrc*)pArg1, pArg2, nArg3);
    UNITS_SetUsedSkill((UNIT*)pArg2, 0, -1);
}

// 0x0000000140BE8840
int PLRMODE_ModeCheck_Death(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    return 1;
}

// 0x0000000140BE8880
static void PLRMODE_StartMovement(D2GameStrc* ptGame, UNIT* pArg2, int nArg3)
{
#line 443 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT(ptGame);
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg2);
    ROOM* pLocal2;
    switch (nArg3)
    {
    case 3:
        if (!StatsGetCurrentStat(pArg2, 10, 0))
            nArg3 = 2;
        else
            break;
    case 2:
    case 6:
        pLocal2 = UnitGetRoom(pArg2);
        if (DungeonTestRoomTown((Room*)pLocal2))
            nArg3 = 6;
        else
            nArg3 = 2;
        break;
    case 19:
        PATH_SetType(pLocal1, 8);
        PATH_SetDist((Object_1409E97E0*)pLocal1, 5);
    }
    PATH_CalculatePath(pLocal1, pArg2, 0, 1);
    UNITS_SetUsedSkill(pArg2, nullptr, -1);
    if (!PATH_GetNumberOfPathPoints(pLocal1))
    {
        ((void(*)(void*, void*, int, int, int))PLRMODE_StartXY_Neutral)(ptGame, pArg2, 1, 0, 0);
        return;
    }
    SUNIT_SetCombatMode(ptGame, pArg2, nArg3);
    D2GAME_DeletePlayerPerFrameEvents(ptGame, pArg2);
    SUNIT_ResetRecurringModeChangeEvent(ptGame, pArg2);
}

// 0x0000000140BE8A00
void sub_0000000140BE8A00(void* ptGame, UNIT* pArg2, int nArg3, void* pArg4)
{
#line 499 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT(ptGame);
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg2);
    if (nArg3 == 19 && UnitGetMode((UNIT const*)pArg2) == 19)
        return;
    if (sub_00000001409FF760(pArg2, pArg4))
    {
        ((void(*)(void*, void*, int, int, int))PLRMODE_StartXY_Neutral)(ptGame, pArg2, 1, 0, 0);
        pLocal1->n381 = 0;
        pLocal1->n34 = 0;
        return;
    }
    PATH_SetPathTarget(pLocal1, pArg4);
    PATH_ResetToPreviousType(pLocal1);
    PLRMODE_StartMovement((D2GameStrc*)ptGame, pArg2, nArg3);
}

// 0x0000000140BE8B00
void sub_0000000140BE8B00(void* ptGame, void* pArg2, int nArg3, unsigned int nArg4, unsigned int nArg5)
{
#line 528 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    void* pLocal1 = UnitGetPath((UNIT*)pArg2);
    PATH_SetTargetPos(pLocal1, nArg4, nArg5);
    PATH_ResetToPreviousType((D2DynamicPathStrc*)pLocal1);
    PLRMODE_StartMovement((D2GameStrc*)ptGame, (UNIT*)pArg2, nArg3);
}

// 0x0000000140BE8BA0
void sub_0000000140BE8BA0(void* ptGame, void* pArg2, int nArg3, void* pArg4, float fArg5, unsigned short nArg6, unsigned short nArg7)
{
#line 541 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    Object_140BE8BA0 tLocal1;
    tLocal1.n00 = nArg6;
    tLocal1.n02 = nArg7;
    Object_140BE8BA0_1 tLocal4;
    void* pLocal3;
    unsigned char nLocal2 = (unsigned char)sub_0000000140AD4470((UNIT*)pArg2, *(int*)((char*)&tLocal1 + 0), (Object_140396180*)pArg4, (Object_140396180*)(&pLocal3), (void**)(&tLocal4));
    D2DynamicPathStrc* pLocal5 = (D2DynamicPathStrc*)UnitGetPath((UNIT*)pArg2);
    PATH_SetTargetPos((Object_1409E8EF0*)pLocal5, (int)tLocal4.f00, (int)tLocal4.f04);
    if (nLocal2)
    {
        PATH_SetType(pLocal5, 17);
        sub_00000001409EAED0(pLocal5, (Object_140508DE0*)(&pLocal3), fArg5);
    }
    else
    {
        PATH_SetType(pLocal5, sub_00000001409EAE00());
    }
    UnitUpdateAnimRateAndVel((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 561);
    PLRMODE_StartMovement((D2GameStrc*)ptGame, (UNIT*)pArg2, nArg3);
    void* pLocal6 = UnitGetClient((UNIT*)pArg2);
    if (pLocal6 && !nLocal2)
    {
        int nLocal7 = sub_00000001409E8CC0(pLocal5);
        Object_140BE8BA0_5* pLocal8 = (Object_140BE8BA0_5*)(PATH_GetNumberOfPathPoints(pLocal5) > 0 ? (void*)(&pLocal5->aC8[PATH_GetNumberOfPathPoints(pLocal5) - 1]) : (void*)(&nLocal7));
        Object_140BE8BA0_4 tLocal9;
        tLocal9.n00 = pLocal8->n00;
        void* pLocal10 = sub_0000000140B085C0(tLocal9.n00);
        void* pLocal11 = sub_0000000140388C40((Object_140388C40_1*)(&tLocal4), (Object_140388C40_2*)(&pLocal10));
        float fLocal12 = 4.0f;
        bool nLocal13 = sub_0000000140508DE0((Object_140508DE0*)(&pLocal11), (Object_140508DE0_1*)pArg4) > 0.0f;
        bool nLocal14 = sub_0000000140508E30((Object_140508E30*)(&pLocal11)) > 4.0f && nLocal13;
        if (nLocal14)
        {
            sub_0000000140CCC1A0((UNIT*)pArg2, *(unsigned short*)((char*)&tLocal9 + 0), *(unsigned short*)((char*)&tLocal9 + 2));
        }
    }
}

// 0x0000000140BE8E40
static int PLRMODE_DrainRunStamina(Object_140BE8E40* pArg1, UNIT* hPlayer)
{
    if (g_0000000149E9FCD0)
        return 1;
#line 608 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT(hPlayer);
    if (!hPlayer)
        return 0;
    if (DungeonTestRoomTown((Room*)UnitGetRoom(hPlayer)))
        return 1;
    int nLocal1 = UnitGetClassEx(hPlayer, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 620);
    unsigned char nLocal2 = pArg1->n106;
    Object_140BE8E40_1* pLocal3 = (Object_140BE8E40_1*)((void*)sub_000000014038E4C0(nLocal2, nLocal1));
    if (!pLocal3)
        return 0;
    int nLocal4 = pLocal3->n3E << 1;
    D2InventoryStrc* pLocal5 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(hPlayer, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 627);
    if (!pLocal5)
        return 0;
    UNIT* pLocal6 = (UNIT*)((void*(*)(void*, int))sub_0000000140A6C8B0)(pLocal5, 3);
    if (pLocal6)
    {
        int nLocal7 = UnitGetClassEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 636);
        unsigned char nLocal8 = pArg1->n106;
        D2ItemsTxt* pLocal9 = DataTables_GetItemsTxt(nLocal8, nLocal7);
        if (pLocal9)
            nLocal4 *= pLocal9->nE0 / 10 + 1;
    }
    int nLocal10 = ((int(*)(void*, int, unsigned short))sub_0000000140912590)(hPlayer, 154, 0);
    if (nLocal10 != 0)
        nLocal4 -= nLocal4 * nLocal10 / 100;
    if (nLocal4 < 1)
        nLocal4 = 1;
    sub_0000000140912830(hPlayer, 10, -nLocal4, 0);
    int nLocal11 = StatsGetCurrentStat(hPlayer, 10, 0);
    if (nLocal11 <= 0)
    {
        STATLIST_SetUnitStat(hPlayer, 10, 0, 0);
        return 0;
    }
    return 1;
}

// 0x0000000140BE9080
int PlayerTrackMovement_SamplePosition(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    SUNIT_ValidateTargetUnit(pArg1, pArg2);
    if (StatsGetState((UNIT*)pArg2, 13))
    {
        sub_0000000140E1DE80((D2GameStrc*)pArg1, (UNIT*)pArg2);
    }
    if (UnitGetMode((UNIT const*)pArg2) == 3 && !PLRMODE_DrainRunStamina((Object_140BE8E40*)pArg1, (UNIT*)pArg2))
    {
        PLRMODE_StartMovement((D2GameStrc*)pArg1, (UNIT*)pArg2, 2);
    }
    int nLocal1 = SUNIT_UpdateUnitPath(pArg1, (UNIT*)pArg2);
    void* pLocal2 = sub_0000000143701610();
    D2PlayerDataStrc* pLocal3 = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pArg2);
    if ((long long)pLocal2 > (long long)(&pLocal3->dwLastMoveTick->n19))
    {
        unsigned char nLocal4 = pLocal3->nPosHistoryIndex;
        unsigned char nLocal5;
        if (!nLocal4)
        {
            nLocal5 = 19;
        }
        else
        {
            nLocal5 = (unsigned char)(nLocal4 - 1);
        }
        int nLocal6 = UnitGetGameX((UNIT*)pArg2);
        int nLocal7 = UnitGetGameY((UNIT*)pArg2);
        int nLocal8 = pLocal3->atMoves[(unsigned int)nLocal5].n00;
        int nLocal9 = pLocal3->atMoves[(unsigned int)nLocal5].n04;
        if (PATH_ComputeSquaredDistance(nLocal6, nLocal7, nLocal8, nLocal9) > 45)
        {
            pLocal3->atMoves[(unsigned int)nLocal4].n00 = nLocal6;
            pLocal3->atMoves[(unsigned int)nLocal4].n04 = nLocal7;
            pLocal3->dwLastMoveTick = (Object_140BE9080_1*)pLocal2;
            ++pLocal3->nPosHistoryIndex;
            if (pLocal3->nPosHistoryIndex >= 20)
            {
                pLocal3->nPosHistoryIndex = 0;
            }
        }
    }
    if (nLocal1 == 2 && UnitGetMode((UNIT const*)pArg2) != 19)
    {
        ((void(*)(void*, void*, int, int, int))PLRMODE_StartXY_Neutral)(pArg1, pArg2, 1, 0, 0);
    }
    return nLocal1;
}

// 0x0000000140BE9290
static void PLRMODE_FinalizeDeath(D2GameStrc* pArg1, UNIT* pArg2)
{
    STATLIST_SetUnitStat(pArg2, 6, 0, 0);
    sub_00000001409142A0(pArg2);
    sub_00000001409D2070(pArg2, 0);
    D2ClientStrc* pLocal1 = UnitGetClient(pArg2);
    ClientSetCachedUnit(pLocal1, nullptr);
    sub_00000001409E8340(pArg2, 1);
    EVENT_DeleteEvent(pArg1, pArg2, 8, 0);
    EVENT_DeleteEvent(pArg1, pArg2, 9, 0);
    D2GAME_DeletePlayerPerFrameEvents(pArg1, pArg2);
}

// 0x0000000140BE9340
void SUNITDMG_DropCorpseGold(void* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
    if (nArg4 > 0)
    {
        int nLocal1 = 0;
        Object_140BE9340 tLocal2;
        ITEMS_DropGoldPiles(pArg1, pArg3, nArg4, &tLocal2, &nLocal1, 32);
        for (int nLocal3 = 0; nLocal3 < nLocal1; ++nLocal3)
        {
            UNIT* pLocal4 = tLocal2.ap00[nLocal3];
#line 760 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
            D2_ASSERT_TEXT(ITEMSGetType(pLocal4) == 4, "ITEMSGetType(hGold) == ITEMTYPE_GOLD");
            ItemSetOwnerGUID(pLocal4, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 761));
            UNITS_StoreOwner(pLocal4, pArg2);
        }
    }
}

// 0x0000000140BE9480
static int PLRMODE_IsOtherPlayerOrMinion(void* pArg1, void* pArg2)
{
    if (pArg1 && pArg2 && !UnitGetType((UNIT*)pArg1) && pArg1 != pArg2)
    {
        if (!UnitGetType((UNIT*)pArg2))
        {
            return 1;
        }
        if (UnitGetType((UNIT*)pArg2) == 1)
        {
            void* pLocal1 = AIGENERAL_GetMinionOwner((UNIT*)pArg2);
            if (pLocal1 && !UnitGetType((UNIT*)pLocal1) && pLocal1 != pArg1)
            {
                return 1;
            }
        }
    }
    return 0;
}

// 0x0000000140BE9530
static int sub_0000000140BE9530(void* pArg1, void* pArg2)
{
    if (sub_0000000140B97050())
        return 0;
    return PLRMODE_IsOtherPlayerOrMinion(pArg1, pArg2);
}

// 0x0000000140BE9570
int sub_0000000140BE9570(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, void* pArg4)
{
    unsigned char nLocal1 = 0;
    if (!UnitGetType(pArg2) && UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x4CB) == 5)
        nLocal1 = 1;
    if (SKILLS_RemoveTransformStatesFromShapeshiftedUnit(pArg2) && nLocal1)
        return ((int(*)(void*, void*, void*, int, int, int, int, int))PLRMODE_ChangeModeToCoords)(pArg1, pArg2, nullptr, 1, 0, 0, 1, 0);
    if (PLRMODE_IsOtherPlayerOrMinion(pArg2, pArg4))
        UNITS_SetFlag(pArg2, 0x1000000, 1);
    sub_0000000140BE2550(pArg1, pArg2, pArg4);
    SUNIT_SetCombatMode(pArg1, pArg2, 0);
    D2ClientStrc* pLocal2 = UnitGetClient(pArg2);
    ClientToggleFlag(pLocal2, 8, 1);
    SUNIT_InitializeAnimation(pArg2);
    PLRMODE_FinalizeDeath(pArg1, pArg2);
    D2GAME_DeletePlayerPerFrameEvents(pArg1, pArg2);
    SUNIT_ScheduleAnimationEvents(pArg1, pArg2);
    if (!StatsGetState(pArg2, 7))
        sub_00000001409F4720(pArg2, 0);
    if (sub_0000000140BE9530(pArg2, pArg4))
        sub_0000000140C0A810(pArg1, pArg2);
    if (pArg4)
        sub_0000000140CCC280(pArg1, (UNIT*)pArg4, pArg2);
    return sub_0000000140E09900(pArg1, pArg2);
}

// 0x0000000140BE9730
static void PLRMODE_StartXY_Dead(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    int nLocal2 = UnitGetGameY(pArg2);
    int nLocal3 = UnitGetGameX(pArg2);
    sub_0000000140BE5D50(pArg1, pArg2, nLocal3, nLocal2, pLocal1);
    UNITS_SetFlag(pArg2, 0x1000000, 0);
    sub_0000000140D76850(pArg1, pArg2);
    D2ClientStrc* pLocal4 = UnitGetClient(pArg2);
    ClientToggleFlag(pLocal4, 8, 1);
    if (ClientTestFlag(pLocal4, 4))
        sub_0000000140B99950(pArg1);
    SUNIT_SetCombatMode(pArg1, pArg2, 17);
    SUNIT_InitializeAnimation(pArg2);
    PLRMODE_FinalizeDeath(pArg1, pArg2);
    D2GAME_DeletePlayerPerFrameEvents(pArg1, pArg2);
}

// 0x0000000140BE9840
void PLRMODE_StartXY_Block(void* pArg1, void* hPlayer, int nArg3, int nArg4)
{
#line 1330 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT_TEXT(hPlayer, "hPlayer");
    SUNIT_SetCombatMode((D2GameStrc*)pArg1, hPlayer, nArg3);
    SUNIT_InitializeAnimation((UNIT*)hPlayer);
    UNITS_SetUsedSkill((UNIT*)hPlayer, 0, -1);
    D2GAME_DeletePlayerPerFrameEvents((D2GameStrc*)pArg1, (UNIT*)hPlayer);
    SUNIT_ScheduleAnimationEvents((Game*)pArg1, (UNIT*)hPlayer);
}

// 0x0000000140BE99A0
int PLRMODE_StartXY_AttackCastThrowKickSpecialSequence(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    sub_00000001409F5730(pArg2, (unsigned int)nArg4, (unsigned int)nArg5);
    SUNIT_SetCombatMode((D2GameStrc*)pArg1, pArg2, nArg3);
    UNITS_SetTargetUnitForDynamicUnit((UNIT*)pArg2, 0);
    SUNIT_InitializeAnimation((UNIT*)pArg2);
    D2GAME_DeletePlayerPerFrameEvents((D2GameStrc*)pArg1, (UNIT*)pArg2);
    SUNIT_ScheduleAnimationEvents((Game*)pArg1, (UNIT*)pArg2);
    UNITS_SetUnitFlag40((UNIT*)pArg2, 0);
    return SKILLS_StartUsedSkill((D2GameStrc*)pArg1, (UNIT*)pArg2);
}

// 0x0000000140BE9A40
int PLRMODE_StartID_AttackCastThrowKickSpecialSequence(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, void* hTarget)
{
    SUNIT_SetCombatMode(pArg1, pArg2, nArg3);
#line 1447 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT(hTarget);
    UNITS_SetTargetUnitForDynamicUnit(pArg2, hTarget);
    SUNIT_InitializeAnimation(pArg2);
    D2GAME_DeletePlayerPerFrameEvents(pArg1, pArg2);
    SUNIT_ScheduleAnimationEvents(pArg1, pArg2);
    UNITS_SetUnitFlag40(pArg2, 0);
    return SKILLS_StartUsedSkill(pArg1, pArg2);
}

// 0x0000000140BE9B00
static void sRestoreWeapon(void* pArg1, void* pArg2, void* pArg3)
{
    if (StatsGetCurrentStat((UNIT*)pArg3, 70, 0) > 0)
    {
        return;
    }
    if (sub_0000000140912590((UNIT*)pArg3, 125, 0))
    {
        STATLIST_SetUnitStat((UNIT*)pArg3, 70, 0, 0);
        return;
    }
    if (!ITEMS_CheckIfStackable((UNIT*)pArg3) && !ITEMS_CheckIfThrowable((UNIT*)pArg3))
    {
        return;
    }
    if (ITEMSIsA((UNIT*)pArg3, 45) && ITEMS_IsMagSetRarUniCrfOrTmp(pArg3))
    {
        if (!ITEMSDataTestFlagsDebug((UNIT*)pArg3, 256, 0x5C3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"))
        {
            ITEMMODE_BreakItem(pArg1, pArg2, pArg3);
        }
        return;
    }
    void* pLocal1 = 0;
    if (ITEMS_GetReload((UNIT*)pArg3))
    {
        int nLocal2;
        void* pLocal3;
        while ((nLocal2 = ITEMSGetType((UNIT*)pArg3), pLocal3 = UNITS_GetInventory((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x5CA), pLocal1 = Inventory_FindItemByState((Object_140A74310*)pLocal3, nLocal2, (UNIT*)pLocal1), pLocal1) && (UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x5CA) != UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x5CA) || ITEMSDataTestFlagsDebug((UNIT*)pLocal1, 256, 0x5CA, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp")))
        {
        }
    }
    ItemSetFlags((UNIT*)pArg3, 0x4000, 0);
    int nLocal4 = 32;
    if (sub_0000000140A4B040(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x5CE))
    {
        nLocal4 |= 1;
    }
    Object_140BE9B00 tLocal5;
    sub_0000000140A6A180((Object_140A6A180*)(&tLocal5), pArg3);
    int nLocal6 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x5D2);
    ((void(*)(void*, void*, void*, int, int, int, int, int, int))sub_0000000140DD98E0)(pArg1, pArg2, pArg3, nLocal4, 16, tLocal5.n00, tLocal5.n04, tLocal5.n0C, tLocal5.n08);
    unsigned char success = (unsigned char)((bool(*)(void*, void*, void*, void*, void*, void*, void*, unsigned char))ITEMMODE_MoveItems)(pArg2, 0, &tLocal5, 0, &nLocal6, 0, (void*)1, 0);
#line 1493 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT_TEXT(success, "success");
    if (false)
    {
        sub_0000000140BBFFF0(&success);
    }
    ITEMS_RemoveFromAllPlayers((D2GameStrc*)pArg1, (UNIT*)pArg3);
    if (pLocal1)
    {
        int nLocal8 = UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x5DC);
        Object_140BE9B00_1 tLocal9;
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal9), pLocal1);
        if (sub_0000000140C664A0((UNIT*)pArg2, (D2ItemPlaceStrc*)(&tLocal9), (D2ItemPlaceStrc*)(&tLocal5), &nLocal8, (void*)1, 0))
        {
            ItemSetFlags((UNIT*)pLocal1, 0x4000, 0);
            int nLocal10 = sub_00000001409F7610((UNIT*)pLocal1);
            int nLocal11 = nLocal10;
            int nLocal12 = nLocal11;
            int nLocal13 = nLocal12;
            int nLocal14 = nLocal13;
            int nLocal15 = ItemGetBodyLoc((UNIT*)pLocal1);
            int nLocal16 = ItemGetInvPage((UNIT*)pLocal1);
            int nLocal17 = UnitGetMode((UNIT const*)pLocal1);
            ((void(*)(void*, void*, void*, int, int, int, int, int, int))sub_0000000140DD98E0)(pArg1, pArg2, pLocal1, sub_0000000140A4B040(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x5E1) != 0, 0x8000, nLocal17, nLocal16, nLocal15, nLocal14);
        }
    }
}

// 0x0000000140BE9FC0
static void PLRMODE_SaveActiveSkills(void* pArg1, Object_140BE9FC0* pArg2)
{
    void* pLocal1 = UNITS_GetLeftSkill((UNIT*)pArg1);
    if (pLocal1)
    {
        pArg2->n0C = SkillsGetItemId((D2SkillStrc*)pLocal1);
        pArg2->n04 = sub_00000001409D54B0((D2SkillStrc*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x5FB);
    }
    else
    {
        pArg2->n0C = -1;
        pArg2->n04 = 0;
    }
    pLocal1 = UNITS_GetRightSkill((UNIT*)pArg1);
    if (pLocal1)
    {
        pArg2->n08 = SkillsGetItemId((D2SkillStrc*)pLocal1);
        pArg2->n00 = sub_00000001409D54B0((D2SkillStrc*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x607);
        return;
    }
    pArg2->n08 = -1;
    pArg2->n00 = 0;
}

// 0x0000000140BEA0A0
static void PLRMODE_RestoreWeaponSkills(void* pArg1, Object_140BEA0A0* pArg2)
{
    if (pArg2->n04 != 0)
    {
        void* pLocal1 = sub_00000001409D4A50((UNIT*)pArg1, pArg2->n04, pArg2->n0C);
        if (pLocal1 && pLocal1 != UNITS_GetLeftSkill((UNIT*)pArg1) && sub_00000001409D5A90((UNIT*)pArg1, (D2SkillStrc*)pLocal1))
            D2GAME_AssignSkill((UNIT*)pArg1, 1, pArg2->n04, pArg2->n0C);
    }
    if (pArg2->n00 != 0)
    {
        void* pLocal2 = sub_00000001409D4A50((UNIT*)pArg1, pArg2->n00, pArg2->n08);
        if (pLocal2 && pLocal2 != UNITS_GetRightSkill((UNIT*)pArg1) && sub_00000001409D5A90((UNIT*)pArg1, (D2SkillStrc*)pLocal2))
            D2GAME_AssignSkill((UNIT*)pArg1, 0, pArg2->n00, pArg2->n08);
    }
}

// 0x0000000140BEA1B0
int PLRMODE_UpdateSkill(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg2);
    if (!pLocal1)
        return 2;
    UNITS_SetAnimationFrame(pArg2, nArg4);
    int nLocal2 = SKILLS_GetFlags(pLocal1);
    int nLocal3 = 1;
    if (nLocal2 & 1)
    {
        SUNIT_ValidateTargetUnit(pArg1, pArg2);
        if (SUNIT_UpdateUnitPath(pArg1, pArg2) == 2)
        {
            SKILLS_SetFlags(pLocal1, nLocal2 | 2);
            SKILLS_ExecuteUsedSkill(pArg1, pArg2);
            nLocal3 = 0;
        }
    }
    int nLocal4 = nArg3;
    if (nLocal3 != 0 && !sub_00000001409F44C0(pArg2) && (nLocal4 == 1 || nLocal4 == 2))
        SKILLS_ExecuteUsedSkill(pArg1, pArg2);
    if (UnitIsDead(pArg2))
        return 2;
    return 1;
}

// 0x0000000140BEA2D0
static void EVENTS_StaminaRegen(void* pArg1, void* pArg2)
{
    int nLocal1 = StatsGetCurrentStat((UNIT*)pArg2, 10, 0);
    int nLocal2 = 8;
    int nLocal3 = StatsGetCurrentStat((UNIT*)pArg2, 28, 0);
    int nLocal4 = UnitGetMode((UNIT const*)pArg2);
    switch (nLocal4)
    {
    case 1:
    case 5:
        break;
    case 6:
        ++nLocal2;
        break;
    case 2:
        ++nLocal2;
        break;
    default:
        if (nLocal3 >= 1000)
        {
            break;
        }
        return;
    }
    int nLocal5 = STATLIST_GetMaxStaminaFromUnit((UNIT*)pArg2);
    if (nLocal1 < nLocal5)
    {
        int nLocal6 = nLocal5 >> nLocal2;
        if (nLocal3)
        {
            nLocal6 += nLocal6 * nLocal3 / 100;
        }
        nLocal6 = nLocal6;
        nLocal1 += nLocal6;
        if (nLocal1 > nLocal5)
        {
            nLocal1 = nLocal5;
        }
        STATLIST_SetUnitStat((UNIT*)pArg2, 10, nLocal1, 0);
    }
}

// 0x0000000140BEA410
static int EVENTS_HpRegen(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = StatsGetCurrentStat(pArg2, 74, 0);
    if (nLocal1 == 0)
        return 1;
    int nLocal2 = StatsGetCurrentStat(pArg2, 6, 0);
    int nLocal3 = StatsGetCurrentMaxHP(pArg2);
    nLocal1 = nLocal1;
    nLocal2 += nLocal1;
    if (nLocal2 > nLocal3)
    {
        nLocal2 = nLocal3;
        D2StatListStrc* pLocal4 = STATLIST_GetStatListFromUnitAndState((UNIT*)((D2UnitStrc*)pArg2), 100);
        if (pLocal4)
        {
            sub_00000001409160B0(pArg2, pLocal4);
            sub_00000001409147C0(pArg1->gameVersion, pLocal4);
        }
    }
    if (nLocal2 < 256)
        nLocal2 = 256;
    STATLIST_SetUnitStat(pArg2, 6, nLocal2, 0);
    unsigned char nLocal5 = StatsGetCurrentStat(pArg2, 352, 0);
    bool bLocal6 = sub_0000000140BE7D00(pArg2);
    if (sub_000000014041DF40(nLocal5 - bLocal6) > 4)
    {
        sub_0000000140DEEDD0(pArg2, bLocal6);
        STATLIST_SetUnitStat(pArg2, 352, bLocal6, 0);
    }
    return 1;
}

// 0x0000000140BEA580
static bool EVENTS_ManaRegen(D2GameStrc* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return false;
    int nLocal1 = StatsGetCurrentStat(pArg2, 8, 0);
    int nLocal2 = sub_0000000140916110(pArg2);
    int nLocal3 = 0;
    if (!StatsGetState(pArg2, 85))
    {
        int nLocal4 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x78B);
        unsigned char nLocal5 = pArg1->gameVersion;
        D2CharStatsTxt* pLocal6 = (D2CharStatsTxt*)sub_000000014038E4C0(nLocal5, nLocal4);
        if (!pLocal6)
            return false;
        int nLocal7 = pLocal6->nManaRegen * 25;
        if (nLocal7 == 0)
            nLocal7 = 0x1D4C;
        nLocal3 = nLocal2 / nLocal7;
        nLocal3 = nLocal3 < 1 ? 1 : nLocal3;
        int nLocal8 = StatsGetCurrentStat(pArg2, 27, 0) + 100;
        nLocal3 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal3, nLocal8, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x79E);
    }
    nLocal3 += StatsGetCurrentStat(pArg2, 26, 0);
    if (nLocal2 <= nLocal1 && nLocal3 > 0)
    {
        D2StatListStrc* pLocal9 = STATLIST_GetStatListFromUnitAndState((UNIT*)((D2UnitStrc*)pArg2), 106);
        if (pLocal9)
        {
            sub_00000001409160B0(pArg2, pLocal9);
            sub_00000001409147C0(pArg1->gameVersion, pLocal9);
        }
    }
    nLocal3 = nLocal3;
    if (nLocal3 > nLocal2 - nLocal1)
        nLocal3 = nLocal2 - nLocal1;
    if (nLocal3 < -nLocal1)
        nLocal3 = -nLocal1;
    if (nLocal3 == 0)
        return false;
    sub_0000000140912830(pArg2, 8, nLocal3, 0);
    return true;
}

// 0x0000000140BEA7A0
void PLRMODE_EventUpdateStatListsExpiration(Object_140BEA7A0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_0000000140913F90((UNIT*)pArg2, pArg1->n170, 1.0f);
}

// 0x0000000140BEA7E0
void D2GAME_EVENTS_StatRegen(Game* pArg1, Unit* pArg2, int nArg3, int nArg4)
{
    EVENT_SetEvent((D2GameStrc*)pArg1, (UNIT*)pArg2, 3, pArg1->n170 + 1, nArg3, nArg4, 0);
    if (UnitIsDead((UNIT*)pArg2))
        return;
    if (!EVENTS_HpRegen((D2GameStrc*)pArg1, (UNIT*)pArg2))
        return;
    EVENTS_StaminaRegen(pArg1, pArg2);
    if (EVENTS_ManaRegen((D2GameStrc*)pArg1, (UNIT*)pArg2))
    {
        Object_140BEA7E0* pLocal1 = (Object_140BEA7E0*)ClientGetPlayerData(UnitGetClient((UNIT*)pArg2));
        if (pLocal1)
            pLocal1->n1C = 1;
    }
}

// 0x0000000140BEA8C0
void sub_0000000140BEA8C0(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = UnitGetMode((UNIT const*)pArg2);
    switch (nLocal1)
    {
    case 7:
    case 8:
    case 11:
        sub_0000000140BE7A20(pArg1, (UNIT*)pArg2);
        sub_0000000140BE7B20(pArg1, (UNIT*)pArg2);
        break;
    default:
    {
        void* pLocal2 = UNITS_GetUsedSkill((UNIT*)pArg2);
        if (pLocal2)
        {
            int nLocal3 = sub_00000001409D54B0((D2SkillStrc*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x80A);
            unsigned char nLocal4 = pArg1->gameVersion;
            D2SkillsTxt_inEA8C0* pLocal5 = (D2SkillsTxt_inEA8C0*)SKILLS_GetSkillsTxtRecord(nLocal4, nLocal3);
            if (pLocal5 && pLocal5->anFlags[2] & ((int*)gdwBitMasks)[2])
            {
                sub_0000000140BE7A20(pArg1, (UNIT*)pArg2);
                sub_0000000140BE7B20(pArg1, (UNIT*)pArg2);
            }
        }
    }
    }
    switch (nLocal1)
    {
    case 19:
        sub_00000001409E9E80((D2DynamicPathStrc*)UnitGetPath((UNIT*)pArg2), 0);
        ((int(*)(void*, void*, void*, int, int, int, int, int))PLRMODE_ChangeModeToCoords)(pArg1, pArg2, 0, 4, -1, 0, 0, 0);
        return;
    case 0:
        ((void(*)(D2GameStrc*, UNIT*, int, int, int))PLRMODE_StartXY_Dead)(pArg1, (UNIT*)pArg2, 17, 0, 0);
        return;
    default:
        ((void(*)(void*, void*, int, int, int))PLRMODE_StartXY_Neutral)(pArg1, pArg2, 1, 0, 0);
    }
}

// 0x0000000140BEAAC0
void sub_0000000140BEAAC0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = UnitGetMode((UNIT const*)pArg2);
#line 2096 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT_TEXT(((long long*)g_00000001499C4360)[UnitGetMode((UNIT const*)pArg2)], "sgpfnDoMode[UnitGetMode(hPlayer)]");
    if (!((long long*)g_00000001499C4360)[UnitGetMode((UNIT const*)pArg2)])
    {
        return;
    }
    int nLocal3 = ((int (*)(void*, void*, int, int))((void*)((long long*)g_00000001499C4360)[nLocal1]))(pArg1, pArg2, nArg3, nArg4);
    if (nLocal3 == 2)
    {
        int nLocal4 = UnitGetMode((UNIT const*)pArg2);
        if (nLocal1 == nLocal4 || nLocal4)
        {
            ((void(*)(void*, void*, int, int, int))sub_0000000140BEA8C0)(pArg1, pArg2, nArg3, nArg4, nArg5);
        }
    }
}

// 0x0000000140BEABD0
void sub_0000000140BEABD0(Game* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2HoverTextStrc* pLocal1 = UNITS_GetHoverText(pArg2);
    if (!pLocal1)
        return;
    unsigned int nLocal2 = sub_0000000140B193E0(pLocal1);
    if (nLocal2 <= (*(unsigned int*)&pArg1->n170))
    {
        sub_0000000140B19370(pLocal1);
        sub_00000001409F3B40(pArg2, nullptr);
        sub_00000001409F48D0(pArg2, 1);
        return;
    }
    EVENT_SetEvent((D2GameStrc*)pArg1, (UNIT*)((Unit*)pArg2), 6, nLocal2, 0, 0, 0);
}

// 0x0000000140BEAC90
void PLRMODE_EventSynchronizePartyAndPets(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    PARTY_SynchronizeWithClient(pArg1, (UNIT*)pArg2);
    sub_0000000140D77E60((Object_140C9ED20*)pArg1, (UNIT*)pArg2);
    EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 11, pArg1->nFrame + 30, 0, 0, 0);
}

// 0x0000000140BEC3C0
static void sub_0000000140BEC3C0(Object_140BEC3C0_1* pArg1, Object_140BEC3C0_2* pArg2)
{
    void* pLocal1 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1->p00->p00), 4, pArg2->n00);
    Object_140BEC3C0_3 tLocal2;
    sub_0000000140A6A180((Object_140A6A180*)(&tLocal2), pLocal1);
    int nLocal3 = 0;
    switch (tLocal2.n00)
    {
    case 0:
    {
        nLocal3 = 128;
        break;
    }
    case 1:
    {
        nLocal3 = 512;
        break;
    }
    case 2:
    {
        nLocal3 = 0x2000;
        break;
    }
    default:
#line 1176 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
        D2_ASSERT_TEXT(false, "false");
    }
    void* pLocal4 = pArg1->p08->p00;
    void* pLocal5 = SUNIT_GetGameFromUnit((UNIT*)pArg1->p08->p00);
    ((void(*)(void*, void*, void*, int, int, int, int, int, int))sub_0000000140DD98E0)(pLocal5, pLocal4, pLocal1, 1, nLocal3, tLocal2.n00, tLocal2.n04, tLocal2.n0C, tLocal2.n08);
}

// 0x0000000140BEC550
static bool sub_0000000140BEC550(Object_140BEC550* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = pArg1->p08;
    unsigned long long nLocal3 = (long long)sub_0000000140BED640(pLocal1, pArg2) << 2;
    return ((Object_140BEC550_1*)((char*)pLocal2 + nLocal3))->n00 == -1;
}

// 0x0000000140BEC5E0
static void sub_0000000140BEC5E0(Object_140BEC5E0_1* pArg1, void* pArg2)
{
    Object_140BEC5E0 tLocal1;
    sub_0000000140A6A010(&tLocal1);
    void* pLocal2 = pArg1->p00;
    long long nLocal3 = pArg1->n08;
    long long nLocal4 = (long long)sub_0000000140BED640(pLocal2, pArg2) << 2;
    int* pLocal5 = (int*)(nLocal3 + nLocal4);
    void* pLocal6 = SUNIT_GetServerUnit((D2GameStrc*)(*pArg1->p10), 4, *pLocal5);
    Object_140BEC5E0_2 tLocal7;
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&tLocal7, 16, 1, (void(*)(void*))sub_0000000140A6A010);
    Object_140BEC5E0_3 tLocal8;
    sub_0000000140C66290(&tLocal8, *pArg1->p10, *pArg1->p18, pLocal6);
    if (sub_00000001404C8C10(&tLocal8))
        (&tLocal7)[0] = *(Object_140BEC5E0_2*)sub_00000001404CE340(&tLocal8);
    else
    {
        sub_00000001404C8680(&tLocal8);
        return;
    }
    sub_00000001404C8680(&tLocal8);
    if (!ITEMMODE_EquipCursorItem((UNIT*)(*pArg1->p18), (D2ItemPlaceStrc*)(&tLocal1), pLocal5, (void*)1, 0))
        return;
    if (!sub_0000000140C664A0((UNIT*)(*pArg1->p18), (D2ItemPlaceStrc*)(&tLocal1), (D2ItemPlaceStrc*)(&tLocal7), pLocal5, (void*)1, 0))
    {
        bool success = ((bool(*)(void*, void*, void*, void*, void*, void*, void*, unsigned char))ITEMMODE_MoveItems)(*pArg1->p18, nullptr, &tLocal1, nullptr, pLocal5, nullptr, (void*)1, 0);
        if (0)
            sub_0000000140BBFFF0(&success);
#line 1149 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
        D2_ASSERT(success);
        return;
    }
    pArg1->p20[*pArg1->p28] = *pLocal5;
    ++*pArg1->p28;
    *pLocal5 = -1;
}

// 0x0000000140BECB00
void sub_0000000140BECB00(Object_140BECB00_4* pArg1, Object_140BECB00* pArg2)
{
    if (pArg2->n00 != 1)
    {
        return;
    }
    Object_140BECB00_1 tLocal1;
    sub_0000000140A6A010((Object_140A6A010*)(&tLocal1));
    Object_140BECB00_9 tLocal2[1] = { *(Object_140BECB00_9*)pArg2 };
    void* pLocal3 = pArg1->p00;
    void* pLocal4 = pArg1->p08;
    unsigned long long nLocal4 = (unsigned long long)sub_0000000140BED640(pLocal3, pArg2) * 4;
    Object_140BECB00_6* pLocal5 = (Object_140BECB00_6*)((char*)pLocal4 + nLocal4);
    void* pLocal6 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1->p10->p00), 4, pLocal5->n00);
    if (!sub_0000000140A42910((UNIT*)pLocal6, (UNIT*)pArg1->p18->p00, 0, 0, 0, 0, 0))
    {
        return;
    }
    void* pLocal7 = sub_0000000140A6C8B0(UNITS_GetInventory((UNIT*)pArg1->p18->p00, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x42A), *(int*)((char*)&tLocal2 + 12));
    if (pLocal7)
    {
        int nLocal8 = sub_0000000140C65280(*(int*)((char*)&tLocal2 + 12));
        if (sub_0000000140A716B0((UNIT*)pArg1->p18->p00, (UNIT*)pLocal6, (UNIT*)pLocal7, *(int*)((char*)&tLocal2 + 12)) && nLocal8 && !sub_0000000140A6C8B0(UNITS_GetInventory((UNIT*)pArg1->p18->p00, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x42C), nLocal8))
        {
            Object_140BECB00_8 tLocal9;
            tLocal2[0] = *(Object_140BECB00_9*)sub_0000000140A6A060((Object_140A6A060*)(&tLocal9), nLocal8);
        }
        else
        {
            int nLocal10 = sub_00000001409F8DC0((UNIT*)pArg1->p18->p00, 0, (*(E8*)&pArg1->p10->p00->gameVersion) != (E8)1);
            void* pLocal11 = UNITS_GetInventory((UNIT*)pArg1->p18->p00, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x42E);
            Object_140BECB00_11 tLocal12;
            Object_140BECB00_12 tLocal13;
            if (INVENTORY_GetFreePosition((Object_140A74310*)pLocal11, (UNIT*)pLocal6, nLocal10, &tLocal12, &tLocal13, 0))
            {
                Object_140BECB00_13 tLocal14;
                tLocal14.n00 = tLocal12.n00;
                tLocal14.n02 = tLocal13.n00;
                Object_140BECB00_14 tLocal15;
                tLocal2[0] = *(Object_140BECB00_9*)sub_0000000140A6A120((Object_140A6A120*)(&tLocal15), 0, *(int*)((char*)&tLocal14 + 0));
            }
            else
            {
                return;
            }
        }
    }
    if (!ITEMMODE_EquipCursorItem((UNIT*)(pArg1->p18->p00), (D2ItemPlaceStrc*)(&tLocal1), pLocal5, (void*)1, 0))
    {
        return;
    }
    if (!sub_0000000140C664A0((UNIT*)(pArg1->p18->p00), (D2ItemPlaceStrc*)(&tLocal1), (D2ItemPlaceStrc*)tLocal2, pLocal5, (void*)1, 0))
    {
        unsigned char success = (unsigned char)ITEMMODE_MoveItems((UNIT*)pArg1->p18->p00, 0, (D2ItemPlaceStrc*)((D2ItemSpotStrc*)(&tLocal1)), 0, (int*)pLocal5, 0, 1, 0);
        if (false)
        {
            sub_0000000140BBFFF0(&success);
        }
#line 1081 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
        D2_ASSERT_TEXT(success, "success");
        return;
    }
    ((int*)pArg1->p20)[pArg1->p28->n00] = pLocal5->n00;
    ++pArg1->p28->n00;
    pLocal5->n00 = -1;
}

// 0x0000000140BED050
void sub_0000000140BED050(Object_140BED050_1* pArg1, void* pArg2)
{
    Object_140BED050 tLocal1;
    sub_0000000140A6A010(&tLocal1);
    void* pLocal2 = pArg1->p00;
    long long nLocal3 = pArg1->n08;
    long long nLocal4 = (long long)sub_0000000140BED640(pLocal2, pArg2) << 2;
    int* pLocal5 = (int*)(nLocal3 + nLocal4);
    void* pLocal6 = SUNIT_GetServerUnit((D2GameStrc*)(*pArg1->p10), 4, *pLocal5);
    Object_140BED050_2 tLocal7;
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&tLocal7, 16, 1, (void(*)(void*))sub_0000000140A6A010);
    Object_140BED050_3 tLocal8;
    sub_0000000140C66290(&tLocal8, *pArg1->p10, *pArg1->p18, pLocal6);
    if (sub_00000001404C8C10(&tLocal8))
        (&tLocal7)[0] = *(Object_140BED050_2*)sub_00000001404CE340(&tLocal8);
    else
    {
        sub_00000001404C8680(&tLocal8);
        return;
    }
    sub_00000001404C8680(&tLocal8);
    if (tLocal7.n00 == 0)
        return;
    if (!ITEMMODE_EquipCursorItem((UNIT*)(*pArg1->p18), (D2ItemPlaceStrc*)(&tLocal1), pLocal5, (void*)1, 0))
        return;
    if (!sub_0000000140C664A0((UNIT*)(*pArg1->p18), (D2ItemPlaceStrc*)(&tLocal1), (D2ItemPlaceStrc*)(&tLocal7), pLocal5, (void*)1, 0))
    {
        bool success = ((bool(*)(void*, void*, void*, void*, void*, void*, void*, unsigned char))ITEMMODE_MoveItems)(*pArg1->p18, nullptr, &tLocal1, nullptr, pLocal5, nullptr, (void*)1, 0);
        if (0)
            sub_0000000140BBFFF0(&success);
#line 1116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
        D2_ASSERT(success);
        return;
    }
    pArg1->p20[*pArg1->p28] = *pLocal5;
    ++*pArg1->p28;
    *pLocal5 = -1;
}

// 0x0000000140BED3D0
static int sub_0000000140BED3D0(UNIT*** pArg1, Object_140BED3D0* pArg2)
{
    if (pArg2->n00 == 4)
    {
        UNIT* pLocal1 = ((UNIT*(*)(void*))INVENTORYGetHandItem)(((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(**pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 1012));
        return pLocal1 ? UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 1013) : -1;
    }
    else
    {
        int nLocal2 = pArg2->n0C;
        D2InventoryStrc* pLocal3 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(**pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 1017);
        UNIT* pLocal4 = (UNIT*)((void*(*)(void*, int))sub_0000000140A6C8B0)(pLocal3, nLocal2);
        return pLocal4 ? UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 1018) : -1;
    }
}

// 0x0000000140BED680
int* sub_0000000140BED680(D2Record140A1D890Strc* pRecord)
{
    return &pRecord->nField;
}

// 0x0000000140BED6A0
void* sub_0000000140BED6A0(Object_140BED6A0* pArg1)
{
    return &pArg1->nD0;
}

// 0x0000000140BED6C0
static void* sub_0000000140BED6C0(Object_140BED6C0* pArg1, unsigned long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = pArg1 + 1)
    {
        sub_0000000140BEC3C0((Object_140BEC3C0_1*)pArg3, (Object_140BEC3C0_2*)pArg1);
    }
    return pArg1;
}

// 0x0000000140BED730
static void* sub_0000000140BED730(Object_140BED730* pArg1, unsigned long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = pArg1 + 1)
    {
        sub_0000000140BEC5E0((Object_140BEC5E0_1*)pArg3, pArg1);
    }
    return pArg1;
}

// 0x0000000140BED8B0
void* sub_0000000140BED8B0(int* pArg1, int* pArg2, int* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (*pArg1 == *pArg3)
            break;
    }
    int* pLocal1 = pArg1;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (*pArg1 != *pArg3)
        {
            *pLocal1 = *(int*)sub_0000000140352D60(pArg1);
            ++pLocal1;
        }
    }
    return pLocal1;
}

// 0x0000000140BED980
static void* sub_0000000140BED980(D2ItemPlaceStrc* pArg1, D2ItemPlaceStrc* pArg2, void* pArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_0000000140BEC550((Object_140BEC550*)pArg3, pArg1))
            break;
        ++pArg1;
    }
    D2ItemPlaceStrc* pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_0000000140BEC550((Object_140BEC550*)pArg3, pArg1))
        {
            *pLocal1 = *(D2ItemPlaceStrc*)sub_00000001404C7550(pArg1);
            ++pLocal1;
        }
    }
    return pLocal1;
}

// 0x0000000140BEDD80
static void* sub_0000000140BEDD80(Object_140BEDD80_1* pArg1, void* pArg2, Object_140BEDD80* pArg3, void* pArg4)
{
    for (; pArg1 != pArg2; pArg3 = pArg3 + 1, pArg1 = pArg1 + 1)
    {
        pArg3->n00 = sub_0000000140BED3D0((UNIT***)(&pArg4), (Object_140BED3D0*)pArg1);
    }
    return pArg3;
}

// 0x0000000140BEE3A0
static bool sub_0000000140BEE3A0(Object_140BEE3A0* pArg1)
{
    void* pLocal1 = *pArg1->p00;
    void* pLocal2 = sub_0000000140BED5E0(pArg1->p08);
    void* pLocal3 = *pArg1->p00;
    void* pLocal4 = sub_0000000140BED5E0(pArg1->p08);
    void* pLocal5 = sub_0000000140BED880(pLocal4, pLocal3);
    int nLocal6 = -1;
    void* pLocal7 = sub_0000000140BED8B0((int*)pLocal2, (int*)pLocal5, (int*)(&nLocal6));
    *pArg1->p00 = sub_0000000140BED600(pLocal2, pLocal7);
    return *pArg1->p00 != pLocal1;
}

