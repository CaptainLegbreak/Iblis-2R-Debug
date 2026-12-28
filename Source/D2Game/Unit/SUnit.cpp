// Source/D2Game/Unit/SUnit.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 88 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdlib>
#include <new>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Game.h"
#include "D2Game/Damage.h"
#include "intrin.h"
#include "D2Game/UnitPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140490840(&site, message); }() && (__debugbreak(), 0))))
#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct D2AnimSeqTxt;
struct D2AssertSite;
struct D2CoordStrc;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2GameStrc_in9EE00;
struct D2InventoryStrc;
struct D2MapAIStrc;
struct D2MonsterLevelOverrideStrc;
struct D2ObjectDataStrc;
struct D2ObjectsTxt;
struct D2PlayerDataStrc;
struct D2RoomCoordsStrc;
struct D2SkillsTxt_in9DA60;
struct D2SkillsTxt_in9DB50;
struct D2StatListStrc;
struct D2UnitLevelSettingsStrc;
struct D2UnitStrc;
struct D2UnitStrc_in98F80;
struct Game;
struct IAllocator;
struct Object_14090B1B0;
struct Object_14090DB00;
struct Object_1409E91D0_1;
struct Object_1409E91D0_2;
struct Object_1409E9F30;
struct Object_1409F4B40;
struct Object_1409F5F90;
struct Object_1409F84E0;
struct Object_140A3EBC0;
struct Object_140C05330;
struct Object_140C09890;
struct Object_140C98890;
struct Object_140C98E50;
struct Object_140C98E50_1;
struct Object_140C992A0;
struct Object_140C992A0_1;
struct Object_140C992A0_in98E50;
struct Object_140C999B0;
struct Object_140C99C80;
struct Object_140C99D50;
struct Object_140C99DF0;
struct Object_140C9A170;
struct Object_140C9A170_2;
struct Object_140C9A960;
struct Object_140C9AB00;
struct Object_140C9B3B0;
struct Object_140C9B3B0_1;
struct Object_140C9B580;
struct Object_140C9B700;
struct Object_140C9B700_1;
struct Object_140C9B700_2;
struct Object_140C9B810;
struct Object_140C9B880;
struct Object_140C9B880_1;
struct Object_140C9B880_2;
struct Object_140C9B880_3;
struct Object_140C9B880_4;
struct Object_140C9BA40;
struct Object_140C9CD50;
struct Object_140C9CFB0;
struct Object_140C9CFB0_1;
struct Object_140C9D080;
struct Object_140C9D150;
struct Object_140C9D150_1;
struct Object_140C9D150_2;
struct Object_140C9D1B0;
struct Object_140C9D1B0_1;
struct Object_140C9D250;
struct Object_140C9D2A0;
struct Object_140C9E4F0;
struct Object_140C9E8B0_2;
struct Object_140C9EC90_1;
struct Object_140C9EC90_2;
struct Object_140C9ED20;
struct Object_140C9ED20_in99C80;
struct Object_140C9ED20_in9B580;
struct Object_140C9EF80;
struct Object_140C9F070;
struct Object_140C9F150;
struct Object_140C9F150_1;
struct Object_140C9F150_1_in9AB00;
struct Object_140CA18C0;
struct Object_140CA18C0_1;
struct Object_140CA1C60;
struct Object_140CA1F10;
struct Object_140CA2A30;
struct Object_140CA2A30_1;
struct Object_140CA3680;
struct Object_140CA3950;
struct Object_140D893E0;
struct Object_140E7F300;
struct Registry_1409A3300;
struct Room;
struct UNIT_in98D00;
struct Unit;
struct VerifySite;
struct sub_0000000140CA1B90_Arg;

typedef unsigned int uint;
enum
{
    NUM_ALIGNMENT = 3,
};

typedef void (*Fn_140C9BA40)(void*, void*, void*);
typedef void (*Fn_140CA3680)(void*, void*, void*, void*, void*);
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2GameStrc_in9EE00
{
    char _unk0x0000[0x3638];
    struct D2UnitStrc* ptMissiles;          // 0x3638
};
struct D2UnitLevelSettingsStrc
{
    unsigned char nDifficulty;                       // +0x00
    unsigned char nDataSet;                          // +0x01
    int nField04;                                    // +0x04
    unsigned char nField08;                          // +0x08

    D2UnitLevelSettingsStrc();   // 0x0000000140385C00
};
struct D2MonsterLevelOverrideStrc
{
    D2UnitLevelSettingsStrc tSettings;               // +0x00
    int nField0C;                                    // +0x0C
    unsigned short nField10;                         // +0x10
    int nField14;                                    // +0x14
    int nField18;                                    // +0x18
    unsigned short nField1C;                         // +0x1C
    unsigned short nField1E;                         // +0x1E
    int anField20[6];                                // +0x20

    D2MonsterLevelOverrideStrc();   // 0x0000000140A04F50
};
struct D2ObjectsTxt
{
    char _unk0x00[0x127];
    unsigned char nOperateFlags;            // 0x127
};
struct D2PlayerDataStrc
{
    char szName[16];                        // 0x00
    char _unk0x10[0x78];
    Object_140D893E0* p88;                  // 0x88
    int _unk0x90;
    int n94;                                // 0x94
    char _unk0x98[0x58];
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
    char _unk0x1C8[0x3C];
    int n204;                               // 0x204
};
struct D2RoomCoordsStrc
{
    int nX[4];                              // 0x00
    int nTileX;                             // 0x10
    int nTileY;                             // 0x14
    int nTileWidth;                         // 0x18
    int nTileHeight;                        // 0x1C
};
struct D2SkillsTxt_in9DA60
{
    char _unk0x00[0x24];
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0x12D];
    short n152;                             // 0x152
};
struct D2SkillsTxt_in9DB50
{
    char _unk0x00[0x24];
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0x12D];
    short n152;                             // 0x152
};
struct D2UnitStrc
{
    int dwType;                             // 0x00
    int nClassId;                           // 0x04
    int dwId;                               // 0x08
    int nMode;                              // 0x0C
    D2ObjectDataStrc* pData;                // 0x10
    char _unk0x18[0x20];
    D2DynamicPathStrc* p38;                 // 0x38
    char _unk0x40[0x74];
    unsigned char bB4;                      // 0xB4
    char _unk0xB5[0xB];
    void* pC0;                              // 0xC0
    char _unk0xC8[0x5C];
    unsigned int dwFlags;                   // 0x124
    unsigned int dwFlagsEx;                 // 0x128
    char _unk0x12C[0x2C];
    D2UnitStrc* ptNext;                     // 0x158
};
struct D2UnitStrc_in98F80
{
    int eType;                              // 0x00
    char _unk0x04[0xC];
    void* p10;                              // 0x10
    char _unk0x18[0x20];
    D2DynamicPathStrc* p38;                 // 0x38
    char _unk0x40[0x80];
    void* pC0;                              // 0xC0
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
    char _unk0x174[0x1C];
    unsigned char n190;                     // 0x190
};
struct Object_140C98890
{
    char _unk0x00[0xE0];
    unsigned char anE0[1];                  // 0xE0
};
struct Object_140C98E50
{
    char _unk0x00;
};
struct Object_140C98E50_1
{
    char _unk0x00[0x210];
};
struct Object_140C992A0
{
    int n00;                                // 0x00
    unsigned int n04;                       // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    ROOM* p10;                              // 0x10
    unsigned short n18;                     // 0x18
    char _unk0x1A[0x6];
    int n20;                                // 0x20
};
struct Object_140C992A0_1
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_140C992A0_in98E50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    unsigned short n18;                     // 0x18
    short _unk0x1A;
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int _unk0x24;
    void* p28;                              // 0x28
};
struct Object_140C999B0
{
    char _unk0x00[0x158];
    void* p158;                             // 0x158
};
struct Object_140C99C80
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x14C];
    Object_140C99C80* p158;                 // 0x158
};
struct Object_140C99D50
{
    char _unk0x00[0xE8];
    int nE8;                            // 0xE8
    int nEC;                            // 0xEC
};
struct Object_140C99DF0
{
    char _unk0x00[0xF0];
    int nF0;                            // 0xF0
    int nF4;                            // 0xF4
    char _unk0xF8[0x30];
    int n128;                           // 0x128
};
struct Object_140C9A170
{
    Object_140C9A170() = default; Object_140C9A170(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_140C9A170_2
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    int n44;                            // 0x44
};
struct Object_140C9A960
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140C9AB00
{
    char _unk0x00[0x12C];
    unsigned int n12C;                      // 0x12C
    char _unk0x130[0x1A4D0];
    int n1A600;                             // 0x1A600
};
struct Object_140C9B3B0
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};
struct Object_140C9B3B0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x8];
};
struct Object_140C9B580
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_140C9B700
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
};
struct Object_140C9B700_1
{
    char _unk0x00[0x10];
    Object_140C9B700* p10;              // 0x10
};
struct Object_140C9B700_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x8];
};
struct Object_140C9B810
{
    char _unk0x00[0x148];
    void* p148;                         // 0x148
};
struct Object_140C9B880_1
{
    void* _unk0x00[1];
};
struct Object_140C9B880_2
{
    void* _unk0x00[1];
};
struct Object_140C9B880_3
{
    void* _unk0x00[1];
};
struct Object_140C9B880
{
    char _unk0x00[0x2238];
    Object_140C9B880_1 a2238[128];
    Object_140C9B880_2 a2638[384];
    Object_140C9B880_3 a3238[1];
};
struct Object_140C9B880_4
{
    void* p00;                          // 0x00
};
struct Object_140C9BA40
{
    char _unk0x00[0x2238];
    void* ap2238[1];                        // 0x2238
};
struct Object_140C9CD50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    unsigned char an24[1];                  // 0x24
};
struct Object_140C9CFB0
{
    char _unk0x00[0x94];
    int n94;                            // 0x94
};
struct Object_140C9CFB0_1
{
    char _unk0x00[0x10];
    Object_140C9CFB0* p10;              // 0x10
};
struct Object_140C9D080
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};
struct Object_140C9D150
{
    int n00;                            // 0x00
};
struct Object_140C9D150_1
{
    char _unk0x00[0xA8];
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    unsigned char nB0;                  // 0xB0
};
struct Object_140C9D150_2
{
    int n00;                            // 0x00
};
struct Object_140C9D1B0
{
    char _unk0x00[0xA8];
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    unsigned char nB0;                  // 0xB0
};
struct Object_140C9D1B0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140C9D250
{
    char _unk0x00[0xA8];
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    unsigned char nB0;                  // 0xB0
};
struct Object_140C9D2A0
{
    char _unk0x00[0xE0];
    unsigned char anE0[1];                  // 0xE0
};
struct Object_140C9E4F0
{
    char _unk0x00[0x144];
    int n144;                           // 0x144
};
struct Object_140C9E8B0_2
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x24];
    int n40;                            // 0x40
    char _unk0x44[0x8C];
};
struct Object_140C9EC90_1
{
    int _unk0x00[1];
};
struct Object_140C9EC90_2
{
    int n00;                            // 0x00
};
struct Object_140C9ED20
{
    char _unk0x00[0x2238];
    void* ap2238[1];                        // 0x2238
    char _unk0x2240[0x3F8];
    void* ap2638[1];                        // 0x2638
    char _unk0x2640[0x3F8];
    void* ap2A38[1];                        // 0x2A38
    char _unk0x2A40[0x3F8];
    void* ap2E38[1];                        // 0x2E38
    char _unk0x2E40[0x3F8];
    void* ap3238[1];                        // 0x3238
};
struct Object_140C9ED20_in99C80
{
    char _unk0x00[0x3638];
    unsigned char n3638;                    // 0x3638
};
struct Object_140C9ED20_in9B580
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                     // 0x190
};
struct Object_140C9EF80
{
    char _unk0x00[0x3638];
    unsigned char n3638;                    // 0x3638
};
struct Object_140C9F070
{
    void* _unk0x00[2];
};
struct Object_140C9F150
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x18];
};
struct Object_140C9F150_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140C9F150_1_in9AB00
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int _unk0x0C;
    Object_140C9F150_1_in9AB00* p10;                // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
};
struct Object_140CA18C0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140CA18C0_1
{
    Object_140CA18C0* p00;              // 0x00
};
struct Object_140CA1C60
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    unsigned short n18;                 // 0x18
    char _unk0x1A[0x2];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
};
struct Object_140CA1F10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    void** p28;                             // 0x28
};
struct Object_140CA2A30
{
    void* p00;                              // 0x00
    Object_140CA2A30_1** p08;               // 0x08
};
struct Object_140CA2A30_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140CA3680
{
    char _unk0x00[0x8];
    Fn_140CA3680 p08;                       // 0x08
};
struct Object_140CA3950
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140E7F300
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct UNIT_in98D00
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xB];
    unsigned int dwGameVersion;                       // 0x34
};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
struct sub_0000000140CA1B90_Arg
{
    sub_0000000140CA1B90_Arg(void*);   // 0x0000000140CA1B90
    sub_0000000140CA1B90_Arg(const sub_0000000140CA1B90_Arg&);
    char _unk0x00[0x208];
};

extern int g_0000000149EAA2C0;   // 0x0000000149EAA2C0
extern int g_0000000149EAA2C8[];   // 0x0000000149EAA2C8
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int gbPlaceMonsters;   // 0x00000001499C32B0
extern char g_00000001499CE180[];   // 0x00000001499CE180


void SUNIT_IterateLivingPlayers(Object_140C9BA40* ptGame, Fn_140C9BA40 pfnIterate, void* pArg3);   // 0x0000000140C9BA40
// iblis: differs the caller's types

static void sub_0000000140C9EC50(UNIT* pArg1, int nArg2);
static D2UnitStrc** sub_0000000140C9ED20(int nArg1, Object_140C9ED20* pArg2, int nArg3);
static void SUNIT_AddToList(D2GameStrc* ptGame, D2UnitStrc* ptUnit);
static void sub_0000000140C9EF80(Object_140C9EF80* pArg1, UNIT* pArg2);
static int sub_0000000140C9F070(void* pArg1, UNIT* pArg2);
static void sub_0000000140C9F2D0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, UNIT** pArg4, UNIT** pArg5);
static int sub_0000000140C9F3D0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);
static void sub_0000000140C9F4A0(UNIT* pArg1, int nArg2, int nArg3, int nArg4);
static void sub_0000000140CA1F10(void* pArg1, Object_140E7F300* pArg2, UNIT* pArg3, int nArg4, Object_140CA1F10* pArg5);
void sub_0000000140CA2A30(Object_140CA2A30* pArg1, ...);
void sub_0000000140CA3950(Object_140CA3950* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140C98890
void sub_0000000140C98890(UNIT* pArg1, int nArg2, int nArg3, Game* ptGame, ROOM* hRoom, int nArg6)
{
#line 947 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptGame);
    UNIT* ptUnit = pArg1;
#line 951 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptUnit);
    int nLocal1 = RoomGetLevelID(hRoom);
    unsigned char nLocal2 = ptGame->gameVersion;
    bool bLocal3 = ((bool(*)(unsigned char, int))DrlgGetActNum)(nLocal2, nLocal1);
    void* pLocal4 = &ptGame->n190;
    UNITS_SetDrlgAct(pArg1, bLocal3, *(D2DrlgActStrc**)sub_0000000140BA3D00(pLocal4, (void*)(unsigned long long)bLocal3));
    Object_140C98890* pLocal5;
    switch (ptUnit->dwUnitType)
    {
    case 0:
        PATH_AllocDynamicPath(hRoom, (int)nArg2, (int)nArg3, pArg1, 0);
        PLAYER_InitializePosition(ptGame, (Unit*)ptUnit, nArg2, nArg3);
        break;
    case 1:
        PATH_AllocDynamicPath(hRoom, (int)nArg2, (int)nArg3, pArg1, 0);
        sub_0000000140E03040(ptGame, ptUnit, nArg2, nArg3, nArg6);
        if (sub_0000000140C9F070(ptGame, ptUnit))
            MONSTER_UpdateAiCallbackEvent((D2GameStrc*)ptGame, pArg1, 0);
        else
            SUNIT_ClearUpdateData(ptGame, ptUnit);
        break;
    case 2:
        pLocal5 = (Object_140C98890*)sub_0000000140A82780(ptGame->gameVersion, (unsigned int)(ptUnit->dwClassId));
        sub_00000001409F84E0((Object_1409F84E0*)pArg1, hRoom, nArg2, nArg3);
        if (pLocal5->anE0[(unsigned long long)(*(unsigned int*)&ptUnit->dwAnimMode)])
            UNITS_BlockCollisionPath(pArg1, hRoom, nArg2, nArg3);
#line 984 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
        D2_ASSERT(hRoom);
        sub_0000000140A81540(pArg1, hRoom);
        break;
    case 4:
        switch ((int)(*(unsigned int*)&ptUnit->dwAnimMode))
        {
        case 3:
            sub_00000001409F84E0((Object_1409F84E0*)pArg1, hRoom, nArg2, nArg3);
            UNITS_BlockCollisionPath(pArg1, hRoom, nArg2, nArg3);
            if (hRoom)
                sub_0000000140A81570(pArg1, hRoom, 0);
        }
        break;
    case 3:
        PATH_AllocDynamicPath(hRoom, (int)nArg2, (int)nArg3, pArg1, 0);
        break;
    case 5:
        sub_00000001409F84E0((Object_1409F84E0*)pArg1, hRoom, nArg2, nArg3);
        UNITS_BlockCollisionPath(pArg1, hRoom, nArg2, nArg3);
#line 1018 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
        D2_ASSERT(hRoom);
        sub_0000000140A81540(pArg1, hRoom);
        break;
    default:
#line 1023 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
        D2_ASSERT(0);
    }
    SUNIT_AddToList((D2GameStrc*)ptGame, (D2UnitStrc*)ptUnit);
    if (UnitGetRoom(pArg1))
        sub_0000000140A81DE0(pArg1);
    if (nArg6 == 0)
        UNITS_SetCurrentRoomInvalid(pArg1, 1);
}

// 0x0000000140C98D00
void SUNIT_InitSeed(UNIT* pArg1, D2SeedStrc* pArg2)
{
    UNIT_in98D00* ptUnit = ((UNIT_in98D00*)pArg1);
#line 374 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptUnit);
    sub_0000000140A3EBC0((Object_140A3EBC0*)(&ptUnit->n28));
    if (pArg2)
        ptUnit->dwGameVersion = SEED_RollRandomNumber(pArg2);
    else
    {
        int nLocal1 = g_0000000149EAA2C0;
        ++g_0000000149EAA2C0;
        ptUnit->dwGameVersion = sub_0000000140A3EBA0(nLocal1 << 1);
    }
    unsigned int nLocal2 = ptUnit->dwGameVersion;
    D2SeedStrc* pLocal3 = UNITS_GetSeed((UNIT*)((UNIT_in98D00*)pArg1));
    sub_0000000140A3EC10(pLocal3, nLocal2);
}

// 0x0000000140C98DE0
void SUNIT_InitItemSeeds(UNIT* pArg1, D2SeedStrc* pArg2)
{
    ItemSeedInit(pArg1);
    ItemSetModSeed(pArg1, SEED_RollRandomNumber(pArg2));
    int nLocal1 = ItemGetModSeed(pArg1);
    D2SeedStrc* pLocal2 = ITEMS_GetItemSeed(pArg1);
    sub_0000000140A3EC10(pLocal2, nLocal1);
}

// 0x0000000140C98E50
void* sub_0000000140C98E50(int nArg1, int nArg2, int nArg3, int nArg4, D2GameStrc* pArg5, UNIT* pArg6, unsigned short nArg7, int nArg8, int nArg9, void* pArg10)
{
    Object_140C992A0_in98E50 tLocal1;
    sub_0000000140CA1C60((Object_140CA1C60*)(&tLocal1));
    tLocal1.n00 = nArg1;
    tLocal1.n04 = nArg2;
    tLocal1.n08 = nArg3;
    tLocal1.n0C = nArg4;
    tLocal1.p10 = pArg6;
    tLocal1.n18 = nArg7;
    tLocal1.n1C = nArg8;
    tLocal1.n20 = nArg9;
    tLocal1.p28 = pArg10;
    Object_140C98E50 tLocal2 = {};
    Object_140C98E50_1 tLocal3;
    sub_0000000140CA13B0(&tLocal3, &tLocal2);
    void* pLocal4 = ((void*(*)(D2GameStrc*, Object_140C992A0_in98E50*, sub_0000000140CA1B90_Arg))sub_0000000140C992A0)(pArg5, &tLocal1, sub_0000000140CA1B90_Arg(&tLocal3));
    sub_0000000140CA1D70(&tLocal3);
    return pLocal4;
}

// 0x0000000140C98F80
void GameFreeUnit(D2GameStrc* ptGame, D2UnitStrc* pArg2)
{
#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptGame != 0);
    D2UnitStrc_in98F80* ptUnit = ((D2UnitStrc_in98F80*)pArg2);
#line 80 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptUnit);
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptUnit->eType < NUM_UNITTYPE);
    sub_0000000140C99A80((UNIT*)((D2UnitStrc_in98F80*)pArg2), (Object_140C9EF80*)ptGame, 0);
    if (ptUnit->pC0)
    {
        sub_0000000140D9DCD0(ptGame, ptUnit->pC0);
        ptUnit->pC0 = nullptr;
    }
    void* pLocal1;
    void* pLocal2;
    switch (ptUnit->eType)
    {
    case 0:
        sub_0000000140E7F9F0(ptGame, ((D2UnitStrc_in98F80*)pArg2));
        PLAYER_RemoveTownPortal(ptGame, ((D2UnitStrc_in98F80*)pArg2));
        PARTY_LeaveParty(ptGame, (UNIT*)((D2UnitStrc_in98F80*)pArg2));
        PLAYER_Destroy(ptGame, ((D2UnitStrc_in98F80*)pArg2));
        if (ptUnit->p38)
        {
            PATH_FreeDynamicPath(ptUnit->p38);
            UnitSetPath((D2UnitStrc*)((D2UnitStrc_in98F80*)pArg2), nullptr);
        }
        break;
    case 1:
        sub_0000000140E7FC10(ptGame, ((D2UnitStrc_in98F80*)pArg2));
        if (ptUnit->p38)
        {
            PATH_FreeDynamicPath(ptUnit->p38);
            UnitSetPath((D2UnitStrc*)((D2UnitStrc_in98F80*)pArg2), nullptr);
        }
        sub_0000000140E03880(ptGame, (UNIT*)((D2UnitStrc_in98F80*)pArg2));
        break;
    case 2:
        sub_0000000140D8F9B0(ptGame, ((D2UnitStrc_in98F80*)pArg2));
        UnitFreeStaticPath((UNIT*)((D2UnitStrc_in98F80*)pArg2));
        pLocal1 = sub_0000000141A00380();
        pLocal2 = ptUnit->p10;
        sub_0000000140CA1780(pLocal1, pLocal2);
        break;
    case 3:
        if (ptUnit->p38)
        {
            PATH_FreeDynamicPath(ptUnit->p38);
            UnitSetPath((D2UnitStrc*)((D2UnitStrc_in98F80*)pArg2), nullptr);
        }
        sub_0000000140DDB7C0(ptGame, ((D2UnitStrc_in98F80*)pArg2));
        break;
    case 4:
#line 138 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
        D2_ASSERT(ptUnit->eType == UNIT_ITEM);
        sub_0000000140C08570(ptGame, ((D2UnitStrc_in98F80*)pArg2));
        ItemDataFree((UNIT*)ptUnit);
        UnitFreeStaticPath((UNIT*)((D2UnitStrc_in98F80*)pArg2));
        break;
    case 5:
        UnitFreeStaticPath((UNIT*)((D2UnitStrc_in98F80*)pArg2));
    }
    int nLocal3 = ptUnit->eType;
    SUNITEVENT_FreeEventList(ptGame, (UNIT*)((D2UnitStrc_in98F80*)pArg2));
    D2GAME_SUNITMSG_FreeUnitMessages((UNIT*)((D2UnitStrc_in98F80*)pArg2));
    sub_00000001409F6330((UNIT*)ptUnit);
    --g_0000000149EAA2C8[nLocal3];
}

// 0x0000000140C992A0
void* sub_0000000140C992A0(D2GameStrc* pArg1, Object_140C992A0* pArg2, void* pArg3)
{
    int nLocal1 = pArg2->n00;
    unsigned int nLocal2 = pArg2->n04;
    int nLocal3 = pArg2->n08;
    int nLocal4 = pArg2->n0C;
    ROOM* pLocal5 = pArg2->p10;
    unsigned short nLocal6 = pArg2->n18;
    int nLocal7 = pArg2->n20;
    Object_140C992A0_1* pLocal8;
    switch (nLocal1)
    {
    case 0:
#line 573 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
        D2_ASSERT_TEXT(nLocal2 < DataTablesGetNumPlayerClass(pArg1->gameVersion), "nClass < (DWORD)DataTablesGetNumPlayerClass(ptGame->gameVersion)");
        if (nLocal2 >= DataTablesGetNumPlayerClass(pArg1->gameVersion))
        {
            void* pLocal9 = nullptr;
            sub_0000000140CA1D70(pArg3);
            return pLocal9;
        }
        break;
    case 1:
        pLocal8 = (Object_140C992A0_1*)DATATBLS_GetMonStatsTxtRecord(pArg1->gameVersion, nLocal2);
        if (!pLocal8)
        {
            void* pLocal10 = nullptr;
            sub_0000000140CA1D70(pArg3);
            return pLocal10;
        }
#line 587 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
        D2_ASSERT_TEXT(pLocal8->an3C[3] & gdwBitMasks[1], "(((BYTE*)(ptStats->pdwFlags))[(MONFLAG_ENABLED) >> 3] & gdwBitMasks[(MONFLAG_ENABLED)&7])");
        if (!(pLocal8->an3C[3] & gdwBitMasks[1]))
        {
            void* pLocal11 = nullptr;
            sub_0000000140CA1D70(pArg3);
            return pLocal11;
        }
    }
    UNIT* pLocal12 = (UNIT*)CreateUnit(pArg1->gameVersion, nLocal1);
    if (!pLocal12)
    {
        void* pLocal13 = nullptr;
        sub_0000000140CA1D70(pArg3);
        return pLocal13;
    }
    ++g_0000000149EAA2C8[nLocal1];
    pLocal12->dwUnitType = nLocal1;
    (*(unsigned int*)&pLocal12->dwClassId) = nLocal2;
    (*(D2GameStrc**)&pLocal12->pGame) = pArg1;
    UnitSetGameVersion(pLocal12, pArg1->gameVersion);
    UNITS_SetFlag(pLocal12, 0x4000000, 1);
    int nLocal14 = RoomGetLevelID(pLocal5);
    unsigned char nLocal15 = pArg1->gameVersion;
    bool bLocal16 = ((bool(*)(unsigned char, int))DrlgGetActNum)(nLocal15, nLocal14);
    void* pLocal17 = &pArg1->tActs;
    UNITS_SetDrlgAct(pLocal12, bLocal16, *(D2DrlgActStrc**)sub_0000000140BA3D00(pLocal17, (void*)(unsigned long long)bLocal16));
    pLocal12->pQuestEventList = nullptr;
    if (nLocal1 != 0)
    {
        SUNIT_InitSeed(pLocal12, (D2SeedStrc*)sub_0000000140BA5230(pArg1));
        if (nLocal1 == 4)
        {
            sub_0000000140A3EF00(pLocal12);
            SUNIT_InitItemSeeds(pLocal12, (D2SeedStrc*)(sub_0000000140BA5230(pArg1)));
        }
    }
    sub_00000001409F4B10(pLocal12, 1);
    sub_00000001409F5F90((Object_1409F5F90*)pLocal12, 11);
    int nLocal18;
    if (nLocal1 == 1 && nLocal6 & 2)
        nLocal18 = nLocal7;
    else
        nLocal18 = sub_0000000140C9EC90(pArg1, nLocal1);
    if (sub_0000000140CA1E10(pArg3))
        sub_0000000140CA3680(pArg3, pArg1, pLocal12, nLocal18, pArg2);
    pLocal12->cachedType = pLocal12->dwUnitType;
    (*(unsigned int*)&pLocal12->cachedKind) = (*(unsigned int*)&pLocal12->dwClassId);
    pLocal12->cachedSizeX = UnitCalculateSizeX(pLocal12);
    pLocal12->cachedSizeY = UnitCalculateSizeY(pLocal12);
    if (nLocal6 & 1)
    {
        sub_0000000140C98890(pLocal12, nLocal3, nLocal4, (Game*)pArg1, pLocal5, 1);
        switch (nLocal1)
        {
        case 0:
            if (UnitGetMode((UNIT const*)pLocal12) == 17 || !UnitGetMode((UNIT const*)pLocal12))
            {
                PATH_RemoveCollisionFootprintForUnit(pLocal12, 1);
                PATH_SetUnitCollisionPattern(pLocal12, 5);
                PATH_SetFootprintCollisionMask(UnitGetPath(pLocal12), 0x8000);
            }
            break;
        case 1:
            if (MONSTERS_IsDead(pLocal12) && !sub_00000001403A8D60(pArg1->gameVersion, nLocal2, 19))
            {
                PATH_RemoveCollisionFootprintForUnit(pLocal12, 1);
                PATH_SetUnitCollisionPattern(pLocal12, 5);
                PATH_SetFootprintCollisionMask(UnitGetPath(pLocal12), 0x8000);
            }
        }
    }
    UNIT* pLocal19 = pLocal12;
    sub_0000000140CA1D70(pArg3);
    return pLocal19;
}

// 0x0000000140C99860
void UnitSetClient(UNIT* hUnit, void* pArg2)
{
    UNIT* ptUnit = hUnit;
#line 1137 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptUnit);
#line 1138 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_PLAYER);
    D2PlayerDataStrc* pLocal1 = UnitGetPlayerInfo(hUnit);
    (*(void**)&pLocal1->pClient) = pArg2;
}

// 0x0000000140C99910
D2ClientStrc* UnitGetClient(UNIT* pPlayer)
{
    if (!pPlayer || UnitGetType(pPlayer) != 0)
        return nullptr;
    D2PlayerDataStrc* pData = UnitGetPlayerInfo(pPlayer);
    return pData->pClient;
}

// 0x0000000140C99960
void sub_0000000140C99960(void* pArg1, void* pArg2)
{
    if (UNITS_IsCurrentRoomInvalid((UNIT*)pArg1) && !sub_00000001409F4AB0((UNIT*)pArg1))
    {
        sub_0000000140C82790((D2ClientStrc*)pArg2, (UNIT*)pArg1);
    }
}

// 0x0000000140C999B0
void sub_0000000140C999B0(Object_140C999B0* pArg1, void* pArg2)
{
    Object_140C999B0* ptUnit = pArg1;
#line 172 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptUnit);
    ptUnit->p158 = pArg2;
}

// 0x0000000140C99A20
void* SUNIT_GetNextUnitFromList(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 183 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptUnit);
    return (*(void**)&ptUnit->pListNext);
}

// 0x0000000140C99A80
void sub_0000000140C99A80(UNIT* pArg1, Object_140C9EF80* pArg2, int nArg3)
{
    UNIT* pLocal1 = pArg1;
#line 873 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(pLocal1, "ptUnit");
#line 874 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(pLocal1->dwUnitType < 6, "ptUnit->eType < NUM_UNITTYPE");
    switch (pLocal1->dwUnitType)
    {
    case 0:
    case 1:
    case 2:
    case 3:
        PATH_RemoveCollisionFootprint(pLocal1);
    }
    if (nArg3 == 0)
        UNITROOM_RemoveUnitFromRoom((D2UnitStrc*)pArg1);
    sub_0000000140C9EF80(pArg2, pLocal1);
}

// 0x0000000140C99B60
D2UnitLevelSettingsStrc sub_0000000140C99B60(D2GameStrc* pGame, UNIT* pUnit)
{
    D2UnitLevelSettingsStrc tSettings;
    tSettings.nDifficulty = pGame->bDifficultyLevel;
    tSettings.nField08 = (*(unsigned char*)&pGame->nGameType);
    tSettings.nDataSet = pGame->gameVersion;
    tSettings.nField04 = pGame->bIsLadderGame;

    if (UnitGetType(pUnit) == 1 && sub_0000000140E03C40(pUnit, 4))
    {
        D2MonsterLevelOverrideStrc tOverride;
        if (sub_0000000140E04800(pUnit, &tOverride))
        {
            tSettings = tOverride.tSettings;
        }
    }

    return tSettings;
}

// 0x0000000140C99C80
UNIT* SUNIT_GetServerUnit(Object_140C9ED20* ptGame, int nArg2, int nArg3)
{
#line 719 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptGame);
    Object_140C99C80** pLocal1;
    if (nArg2 == 5)
        pLocal1 = (Object_140C99C80**)(&((Object_140C9ED20_in99C80*)ptGame)->n3638);
    else
        pLocal1 = (Object_140C99C80**)sub_0000000140C9ED20(nArg2, (Object_140C9ED20*)((Object_140C9ED20_in99C80*)ptGame), nArg3);
    if (!pLocal1)
        return nullptr;
    Object_140C99C80* pLocal2 = *pLocal1;
    while (pLocal2)
    {
        if (pLocal2->n08 == nArg3)
            return (UNIT*)(pLocal2);
        pLocal2 = pLocal2->p158;
    }
    return nullptr;
}

// 0x0000000140C99D50
UNIT* SUNIT_GetOwner(D2GameStrc* pArg1, UNIT* hUnit)
{
#line 785 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return 0;
    }
    Object_140C99D50* pLocal1 = (Object_140C99D50*)hUnit;
    if (!UnitTestFlagEx(hUnit, 0x400))
    {
        return 0;
    }
    return (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, pLocal1->nE8, pLocal1->nEC);
}

// 0x0000000140C99DF0
UNIT* SUNIT_GetLastAttacker(D2GameStrc* pArg1, UNIT* pArg2)
{
    Object_140C99DF0* ptUnit = (Object_140C99DF0*)pArg2;
#line 804 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(ptUnit, "ptUnit");
    if (ptUnit->n128 & 0x20000)
    {
        return (UNIT*)(SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, ptUnit->nF0, ptUnit->nF4));
    }
    else
    {
        return 0;
    }
}

// 0x0000000140C99E80
void SUNIT_ClearUpdateData(void* pArg1, UNIT* pArg2)
{
    UNIT* ptUnit = pArg2;
#line 1192 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptUnit);
    sub_00000001409135D0(pArg2);
    D2GAME_SUNITMSG_FreeUnitMessages(pArg2);
    sub_00000001409F46B0(pArg2, 0);
    sub_00000001409F4B10(pArg2, 0);
    UNITS_SetCurrentRoomInvalid(pArg2, 0);
    sub_00000001409F4640(pArg2, 0);
    sub_00000001409F5860(pArg2, 0);
    UNITS_SetFlag(pArg2, 0x1000, 0);
    UNITS_SetFlag(pArg2, 0x200000, 0);
    sub_00000001409F5BD0(pArg2, 0);
    sub_00000001409F5C40(pArg2, 0);
    UNITS_SetFlag(pArg2, 0x40000000, 0);
    sub_00000001409D1F90(pArg2);
    sub_0000000140DD9710(pArg1, pArg2);
    if (sub_0000000140913800(pArg2))
        sub_0000000140913890(pArg2);
    if (sub_0000000140913800(pArg2))
        sub_0000000140913890(pArg2);
    switch (UnitGetType(pArg2))
    {
    case 0:
        STATLIST_SetUnitStat(pArg2, 29, -1, 0);
        sub_00000001409F48D0(pArg2, 0);
        break;
    case 2:
        sub_00000001409F48D0(pArg2, 0);
        break;
    case 1:
        sub_00000001409F48D0(pArg2, 0);
        if (sub_00000001409F5960(pArg2))
        {
            sub_00000001409F5990(pArg2, 0);
            MonsterSetSummonerFlag(pArg2, 1, 0);
            MonsterSetSummonerFlag(pArg2, 8, 0);
        }
        sub_00000001409F5BD0(pArg2, 0);
        UNITS_SetFlag(pArg2, 0x40000000, 0);
        break;
    case 4:
        sub_00000001409F5800(pArg2, 0);
        if (UnitGetType(pArg2) == 4)
        {
            ItemSetFlags(pArg2, 32, 0);
            ItemSetFlags(pArg2, 0x2000, 0);
        }
    }
}

// 0x0000000140C9A0D0
void sub_0000000140C9A0D0(D2GameStrc* ptGame)
{
#line 270 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptGame);
    UNIT* pLocal1 = ptGame->pTileList;
    while (pLocal1)
    {
        UNIT* pLocal2 = pLocal1;
        pLocal1 = pLocal1->pListNext;
        GameFreeUnit(ptGame, (D2UnitStrc*)pLocal2);
    }
    ptGame->pTileList = nullptr;
}

// 0x0000000140C9A170
void sub_0000000140C9A170(D2GameStrc* ptGame, void* hTarget, void* pArg3)
{
#line 300 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
#line 301 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(hTarget, "hTarget");
    void* pLocal1 = UnitGetRoom((UNIT*)pArg3);
    Object_140C9A170 tLocal2;
    tLocal2.n08 = UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 307);
    unsigned char nLocal3 = ptGame->gameVersion;
    Object_140C9A170_2* pLocal5;
    void* pLocal4 = sub_000000014090B1B0(nLocal3, (Object_14090B1B0*)pLocal1, tLocal2.n08, (void**)(&pLocal5));
    if (!pLocal4)
    {
        return;
    }
    void* pLocal6 = UnitGetRoom((UNIT*)pLocal4);
    tLocal2.n00 = UnitGetGameX((UNIT*)pLocal4);
    tLocal2.n04 = UnitGetGameY((UNIT*)pLocal4);
#line 320 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(!UnitGetType((UNIT*)hTarget), "UnitGetType(hTarget) == UNIT_PLAYER");
    void* pLocal7 = COLLISION_FindFreeSpotWithStep((ROOM*)pLocal6, (D2CoordStrc*)(&tLocal2), GetCachedSizeX((UNIT*)hTarget), 0x1C09, 1);
    if (!pLocal7)
    {
        return;
    }
    tLocal2.n0C = RoomGetLevelID((ROOM*)pLocal1);
    int nLocal8 = RoomGetLevelID((ROOM*)pLocal7);
    if ((nLocal8 == 73 || nLocal8 == 128 || nLocal8 == 132 || nLocal8 == 118 || nLocal8 == 100) && sub_0000000140D9D490(ptGame, hTarget, tLocal2.n0C, nLocal8))
    {
        return;
    }
    int nLocal9 = tLocal2.n00;
    int nLocal10 = tLocal2.n04;
    tLocal2.n10 = PlayerTrackMovement_ValidateMove(ptGame, (UNIT*)hTarget, (ROOM*)pLocal6, nLocal9, nLocal10, 0, 0);
    if (!tLocal2.n10)
    {
        return;
    }
    void* pLocal11 = UnitGetClient((UNIT*)hTarget);
    int nLocal12 = nLocal9 + pLocal5->n40;
    int nLocal13 = nLocal10 + pLocal5->n44;
    PLRMODE_ChangeModeToCoords(ptGame, hTarget, 0, 2, nLocal12, nLocal13, 0, 0);
    unsigned char nLocal14 = (unsigned char)sub_00000001409F8B50(hTarget);
    tLocal2.n14 = UnitGetIdEx((UNIT*)hTarget, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 360);
    unsigned char nLocal15 = (unsigned char)UnitGetType((UNIT*)hTarget);
    D2GAME_PACKETS_SendPacket0x0D(pLocal11, 13, nLocal15, tLocal2.n14, 1, *(unsigned short*)((char*)&nLocal12 + 0), *(unsigned short*)((char*)&nLocal13 + 0), 0, nLocal14);
}

// 0x0000000140C9A500
void SUNIT_AttachSound(UNIT* ptUnit, unsigned short nSoundId, UNIT* pTarget)
{
#line 1256 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    UNIT* pUnit = ptUnit;
#line 1257 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(pUnit, "ptUnit");

    pUnit->nUpdateType = nSoundId;
    pUnit->pB8 = pTarget;
    sub_00000001409F4640(ptUnit, 1);
}

// 0x0000000140C9A590
void SUNIT_SynchronizeRoomClients(D2GameStrc* pArg1, UNIT* pArg2, ROOM* pArg3)
{
    if (!UNITS_IsCurrentRoomInvalid(pArg2))
        return;
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (!pArg3)
        pArg3 = (ROOM*)sub_0000000140C9E3B0(pArg1, pArg2);
    if (pArg3 && pLocal1 == pArg3)
        return;
    if (UnitGetType(pArg2) == 1)
        sub_0000000140CA3CE0(pArg2, nullptr);
    D2ClientStrc** phClientsCurr = nullptr;
    unsigned long long nLocal2 = 0;
    if (pLocal1)
        sub_000000014090DCB0(pLocal1, &phClientsCurr, &nLocal2);
    D2ClientStrc** phClientsPrev = nullptr;
    unsigned long long nLocal3 = 0;
    if (pArg3)
        sub_000000014090DCB0(pArg3, &phClientsPrev, &nLocal3);
    unsigned long long nLocal4 = 0;
    unsigned long long nLocal5 = 0;
    while (nLocal4 < nLocal2 && nLocal5 < nLocal3)
    {
#line 225 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
        D2_ASSERT(phClientsCurr);
#line 226 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
        D2_ASSERT(phClientsPrev);
        if (phClientsCurr[nLocal4] < phClientsPrev[nLocal5])
        {
            if (pArg2 != ClientGetControlUnit(phClientsCurr[nLocal4], 0))
                SUNITMSG_SendUnitToClient(pArg1, pArg2, (D2ClientStrc*)(phClientsCurr[nLocal4]));
            ++nLocal4;
        }
        else if (phClientsCurr[nLocal4] > phClientsPrev[nLocal5])
        {
            if (pArg2 != ClientGetControlUnit(phClientsPrev[nLocal5], 0))
                UnitSendRemoveToClient(pArg2, phClientsPrev[nLocal5]);
            ++nLocal5;
        }
        else
        {
            ++nLocal4;
            ++nLocal5;
        }
    }
    for (; nLocal4 < nLocal2; ++nLocal4)
    {
#line 250 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
        D2_ASSERT(phClientsCurr);
        if (pArg2 != ClientGetControlUnit(phClientsCurr[nLocal4], 0))
            SUNITMSG_SendUnitToClient(pArg1, pArg2, (D2ClientStrc*)(phClientsCurr[nLocal4]));
    }
    for (; nLocal5 < nLocal3; ++nLocal5)
    {
#line 257 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
        D2_ASSERT(phClientsPrev);
        if (pArg2 != ClientGetControlUnit(phClientsPrev[nLocal5], 0))
            UnitSendRemoveToClient(pArg2, phClientsPrev[nLocal5]);
    }
    D2DynamicPathStrc* pLocal6 = UnitGetPath(pArg2);
    sub_00000001409E8E50(pLocal6, 0);
}

// 0x0000000140C9A960
void SUNIT_InitializeAnimation(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 1268 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptUnit);
    UNITS_ClearActionFrame(pArg1);
    int nLocal1 = 0;
    if (ptUnit->dwUnitType == 0 && ptUnit->dwAnimMode == 18)
        nLocal1 = 1;
    if (ptUnit->dwUnitType == 1 && ptUnit->dwAnimMode == 14)
        nLocal1 = 1;
    if (nLocal1 != 0 && DATATBLS_GetMonSeqTxtRecordFromUnit((UNIT const*)pArg1))
    {
        UNITS_InitializeSequence(pArg1);
        UnitUpdateAnimRateAndVel(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 0x505);
        return;
    }
    ptUnit->hAnimSequence = nullptr;
    ptUnit->nSeqCurrentFramePrecise = 0;
    ptUnit->n60 = 0;
    if (UnitGetPath(pArg1))
        UnitUpdateAnimRateAndVel(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 0x50E);
    else
    {
        unsigned int nLocal2 = UnitGetMode((UNIT const*)pArg1);
        int nLocal3 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 0x510);
        int nLocal4 = UnitGetType(pArg1);
        UNITS_SetAnimData(pArg1, nLocal4, nLocal3, nLocal2);
    }
    Object_140C9A960* pLocal5 = (Object_140C9A960*)UnitGetUpdateUnit(pArg1);
    ptUnit->dwFrameCountPrecise = pLocal5->n08 << 8;
}

// 0x0000000140C9AB00
void sub_0000000140C9AB00(Object_140C9AB00* ptGame, ROOM* pArg2)
{
#line 1468 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptGame);
    if (!ptGame)
        return;
    Object_140C9F150_1_in9AB00* pLocal1 = (Object_140C9F150_1_in9AB00*)sub_000000014090C190(pArg2);
    Object_140C9F150_1_in9AB00* pLocal2 = nullptr;
    int nLocal3 = 0;
    int nLocal4 = 0;
    unsigned char nLocal5 = 0;
    unsigned char nLocal6 = 0;
    unsigned char nLocal7 = 0;
    unsigned char nLocal8 = 0;
    unsigned char nLocal9 = 1;
    int nLocal10 = RoomGetLevelID(pArg2);
    pLocal2 = pLocal1;
    while (pLocal2)
    {
        if (pLocal2->n20 != 1 && !(pLocal2->n28 & 1))
        {
            if (nLocal10 == 136)
            {
                if (pLocal2->n20 != 2 || pLocal2->n04 != 268 && pLocal2->n04 != 26 && pLocal2->n04 != 269)
                    SUNIT_SpawnPresetUnit(ptGame, pArg2, (Object_140C9F150_1*)pLocal2);
                if (pLocal2->n04 == 26 && RoomGetLevelID(pArg2) == 136)
                {
                    nLocal3 = pLocal2->n08;
                    nLocal4 = pLocal2->n24;
                    nLocal5 = 1;
                }
            }
            else if (nLocal10 == 133)
            {
                if (pLocal2->n20 == 2 && pLocal2->n04 == 397)
                {
                    nLocal3 = pLocal2->n08;
                    nLocal4 = pLocal2->n24;
                    nLocal6 = 1;
                }
                else
                    SUNIT_SpawnPresetUnit(ptGame, pArg2, (Object_140C9F150_1*)pLocal2);
            }
            else if (nLocal10 == 134)
            {
                if (pLocal2->n20 == 2)
                {
                    if (pLocal2->n04 != 402)
                    {
                        ++ptGame->n1A600;
                        if (ptGame->n1A600 == ptGame->n12C % 3 + 3)
                        {
                            nLocal3 = pLocal2->n08;
                            nLocal4 = pLocal2->n24;
                            nLocal7 = 1;
                        }
                        else
                            SUNIT_SpawnPresetUnit(ptGame, pArg2, (Object_140C9F150_1*)pLocal2);
                    }
                }
                else
                    SUNIT_SpawnPresetUnit(ptGame, pArg2, (Object_140C9F150_1*)pLocal2);
            }
            else if (nLocal10 == 135)
            {
                if (pLocal2->n20 == 2 && pLocal2->n04 == 397)
                {
                    nLocal3 = pLocal2->n08;
                    nLocal4 = pLocal2->n24;
                    nLocal8 = 1;
                }
                else
                    SUNIT_SpawnPresetUnit(ptGame, pArg2, (Object_140C9F150_1*)pLocal2);
            }
            else
                SUNIT_SpawnPresetUnit(ptGame, pArg2, (Object_140C9F150_1*)pLocal2);
        }
        pLocal2 = pLocal2->p10;
    }
    pLocal2 = pLocal1;
    if (nLocal10 != 136)
    {
        while (pLocal2)
        {
            if (pLocal2->n20 == 1 && !(pLocal2->n28 & 1))
                SUNIT_SpawnPresetUnit(ptGame, pArg2, (Object_140C9F150_1*)pLocal2);
            pLocal2 = pLocal2->p10;
        }
    }
    else if (nLocal9 && nLocal5)
    {
        Object_140C9F150_1_in9AB00 tLocal11;
        tLocal11.p18 = nullptr;
        tLocal11.n08 = nLocal3;
        tLocal11.n24 = nLocal4;
        tLocal11.n20 = 1;
        tLocal11.n00 = 1;
        tLocal11.n28 = 0;
        tLocal11.n04 = 704;
        SUNIT_SpawnPresetUnit(ptGame, pArg2, (Object_140C9F150_1*)(&tLocal11));
        tLocal11.n04 = 709;
        SUNIT_SpawnPresetUnit(ptGame, pArg2, (Object_140C9F150_1*)(&tLocal11));
        tLocal11.n04 = 705;
        SUNIT_SpawnPresetUnit(ptGame, pArg2, (Object_140C9F150_1*)(&tLocal11));
    }
    if (nLocal9)
    {
        if (nLocal8)
        {
            Object_140C9F150_1_in9AB00 tLocal12;
            tLocal12.p18 = nullptr;
            tLocal12.n08 = nLocal3;
            tLocal12.n24 = nLocal4;
            tLocal12.n20 = 1;
            tLocal12.n00 = 1;
            tLocal12.n28 = 0;
            tLocal12.n04 = 706;
            SUNIT_SpawnPresetUnit(ptGame, pArg2, (Object_140C9F150_1*)(&tLocal12));
        }
        if (nLocal6)
        {
            Object_140C9F150_1_in9AB00 tLocal13;
            tLocal13.p18 = nullptr;
            tLocal13.n08 = nLocal3;
            tLocal13.n24 = nLocal4;
            tLocal13.n20 = 1;
            tLocal13.n00 = 1;
            tLocal13.n28 = 0;
            tLocal13.n04 = 707;
            SUNIT_SpawnPresetUnit(ptGame, pArg2, (Object_140C9F150_1*)(&tLocal13));
        }
        if (nLocal7)
        {
            Object_140C9F150_1_in9AB00 tLocal14;
            tLocal14.p18 = nullptr;
            tLocal14.n08 = 0;
            tLocal14.n24 = 0;
            tLocal14.n20 = 1;
            tLocal14.n00 = 1;
            tLocal14.n28 = 0;
            tLocal14.n04 = 708;
            SUNIT_SpawnPresetUnit(ptGame, pArg2, (Object_140C9F150_1*)(&tLocal14));
        }
    }
}

// 0x0000000140C9B0C0
void SUNIT_ValidateTargetUnit(Object_140C9ED20* ptGame, UNIT* hUnit)
{
#line 1655 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(hUnit);
#line 1656 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptGame);
    D2DynamicPathStrc* hPath = UnitGetPath(hUnit);
#line 1659 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(hPath);
    if (!PATH_GetTargetUnit(hPath))
        return;
    int nLocal1;
    int nLocal2;
    PATH_GetTargetTypeAndGUID(hPath, (Object_1409E91D0_1*)(&nLocal1), (Object_1409E91D0_2*)(&nLocal2));
    UNIT* pLocal3 = (UNIT*)SUNIT_GetServerUnit(ptGame, nLocal1, nLocal2);
    if ((void*)pLocal3 != (void*)PATH_GetTargetUnit(hPath))
        PATH_SetPathTarget(hPath, nullptr);
    if (!pLocal3)
        return;
    if (UnitGetType(pLocal3) == 4)
    {
        unsigned int nLocal4 = UnitGetMode((UNIT const*)pLocal3);
        if (nLocal4 == 2 || nLocal4 == 1)
            PATH_SetPathTarget(hPath, nullptr);
    }
}

// 0x0000000140C9B210
int SUNIT_UpdateUnitPath(void* ptGame, UNIT* pArg2)
{
#line 1702 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptGame);
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg2);
    SUNIT_ValidateTargetUnit((Object_140C9ED20*)ptGame, pArg2);
    int nLocal2;
    if (!sub_0000000140A651C0(pArg2, 1.0f, 1))
        nLocal2 = 2;
    else
        nLocal2 = 1;
    if (UNITS_IsCurrentRoomInvalid(pArg2))
        SUNIT_SynchronizeRoomClients((D2GameStrc*)ptGame, pArg2, nullptr);
    return nLocal2;
}

// 0x0000000140C9B2D0
int SUNIT_SetCombatMode(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    SUNITDMG_FreeAttackerCombatList(pArg1, pArg2);
    if (!UnitGetType(pArg2) && sub_00000001409FF140(pArg2))
    {
        STATLIST_SetUnitStat(pArg2, 183, pArg1->nFrame, 0);
    }
    return UNITS_ChangeAnimMode(pArg2, nArg3);
}

// 0x0000000140C9B350
UNIT* SUNIT_GetTargetUnit(void* pArg1, void* pArg2)
{
    SUNIT_ValidateTargetUnit((Object_140C9ED20*)pArg1, (UNIT*)pArg2);
    void* pLocal1 = UnitGetPath((UNIT*)pArg2);
    void* pLocal2 = PATH_GetTargetUnit((D2DynamicPathStrc*)pLocal1);
    if (pLocal2 == pArg2)
    {
        return 0;
    }
    return (UNIT*)pLocal2;
}

// 0x0000000140C9B3B0
void SUNIT_LinkPortalCoordinates(UNIT* pArg1, UNIT* pArg2)
{
    UNIT* ptFirst = pArg1;
#line 1742 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptFirst);
    UNIT* ptSecond = pArg2;
#line 1744 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptSecond);
    int nLocal1 = UnitGetGameX(pArg2);
    (*(Object_140C9B3B0**)&ptFirst->uTypeData)->n2C = nLocal1;
    int nLocal2 = UnitGetGameY(pArg2);
    (*(Object_140C9B3B0**)&ptFirst->uTypeData)->n30 = nLocal2;
    int nLocal3 = UnitGetGameX(pArg1);
    (*(Object_140C9B3B0**)&ptSecond->uTypeData)->n2C = nLocal3;
    int nLocal4 = UnitGetGameY(pArg1);
    (*(Object_140C9B3B0**)&ptSecond->uTypeData)->n30 = nLocal4;
    ROOM* pLocal5 = UnitGetRoom(pArg2);
    Object_140C9B3B0_1 tLocal6;
    if (pLocal5)
    {
        DUNGEON_GetRoomCoordinates(pLocal5, &tLocal6);
        (*(Object_140C9B3B0**)&ptFirst->uTypeData)->n24 = tLocal6.n10;
        (*(Object_140C9B3B0**)&ptFirst->uTypeData)->n28 = tLocal6.n14;
    }
    pLocal5 = UnitGetRoom(pArg1);
    if (pLocal5)
    {
        DUNGEON_GetRoomCoordinates(pLocal5, &tLocal6);
        (*(Object_140C9B3B0**)&ptSecond->uTypeData)->n24 = tLocal6.n10;
        (*(Object_140C9B3B0**)&ptSecond->uTypeData)->n28 = tLocal6.n14;
    }
}

// 0x0000000140C9B580
UNIT* SUNIT_GetPortalOwner(Object_140C9ED20* pArg1, UNIT* pArg2)
{
    UNIT* ptPortal = pArg2;
#line 1796 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\UNIT\\SUnit.cpp"
    D2_ASSERT(ptPortal);
    unsigned char nLocal1 = sub_00000001409F4EF0(pArg2);
    int nLocal2 = ((bool(*)(unsigned char, int))DrlgGetActNum)(((Object_140C9ED20_in9B580*)pArg1)->n106, nLocal1);
    int nLocal3 = (*(Object_140C9B580**)&ptPortal->uTypeData)->n24;
    int nLocal4 = (*(Object_140C9B580**)&ptPortal->uTypeData)->n28;
    void* pLocal5 = &((Object_140C9ED20_in9B580*)pArg1)->n190;
    void* pLocal6 = sub_000000014090BC00(*(void**)sub_0000000140BA3D00(pLocal5, (void*)(long long)nLocal2), nLocal3, nLocal4);
    if (!pLocal6)
    {
        void* pLocal7 = &((Object_140C9ED20_in9B580*)pArg1)->n190;
        void* pLocal8 = *(void**)sub_0000000140BA3D00(pLocal7, (void*)(long long)nLocal2);
        unsigned char nLocal9 = ((Object_140C9ED20_in9B580*)pArg1)->n106;
        pLocal6 = sub_000000014090CB40(nLocal9, pLocal8, nLocal3, nLocal4);
        if (pLocal6)
            GAME_ActivateRoom(((Object_140C9ED20_in9B580*)pArg1), pLocal6);
    }
    void* pLocal10 = SUNIT_GetServerUnit((Object_140C9ED20*)((Object_140C9ED20_in9B580*)pArg1), ptPortal->nE8, ptPortal->nEC);
    return (UNIT*)(pLocal10);
}

// 0x0000000140C9B700
void sub_0000000140C9B700(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_140C9B700_1* pLocal1 = (Object_140C9B700_1*)pArg1;
    pLocal1->p10->n2C = nArg3;
    pLocal1->p10->n30 = nArg4;
    Object_140C9B700_2 tLocal2;
    DUNGEON_GetRoomCoordinates((ROOM*)pArg2, &tLocal2);
    pLocal1->p10->n24 = tLocal2.n10;
    pLocal1->p10->n28 = tLocal2.n14;
}

// 0x0000000140C9B7A0
void sub_0000000140C9B7A0(void* hUnit, void* pArg2)
{
#line 1926 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return;
    }
    UNIT* pLocal1 = (UNIT*)hUnit;
    pLocal1->pEventList = pArg2;
}

// 0x0000000140C9B810
void* UnitGetEventList(void* hUnit)
{
#line 1940 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return 0;
    }
    Object_140C9B810* pLocal1 = (Object_140C9B810*)hUnit;
    return pLocal1->p148;
}

// 0x0000000140C9B880
UNIT* SUNIT_IterateUnitsOfType(Object_140C9B880* ptGame, int nArg2, void* pArg3, void* pfnIterate)
{
#line 1839 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
#line 1840 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(pfnIterate, "pfnIterate");
    Object_140C9B880_4* pLocal1 = 0;
    if (!nArg2)
    {
        pLocal1 = (Object_140C9B880_4*)(&ptGame->a2238[0]);
    }
    else
    {
        if (nArg2 == 1)
        {
            pLocal1 = (Object_140C9B880_4*)(&ptGame->a2638[0]);
        }
        else
        {
            if (nArg2 == 3)
            {
                pLocal1 = (Object_140C9B880_4*)(&ptGame->a3238[0]);
            }
            else
            {
                return 0;
            }
        }
    }
    int nLocal2 = 0;
    for (; nLocal2 < 128; ++nLocal2)
    {
        void* pLocal3 = pLocal1->p00;
        while (pLocal3)
        {
            void* pLocal4 = SUNIT_GetNextUnitFromList((UNIT*)pLocal3);
            if (!StatsGetState((UNIT*)pLocal3, 7) && !StatsGetState((UNIT*)pLocal3, 186))
            {
                int nLocal6 = ((int (*)(void*, void*, void*))(pfnIterate))(ptGame, pLocal3, pArg3);
                if (nLocal6 == 1)
                {
                    return (UNIT*)pLocal3;
                }
            }
            pLocal3 = pLocal4;
        }
        pLocal1 = pLocal1 + 1;
    }
    return 0;
}

// 0x0000000140C9BA40
void SUNIT_IterateLivingPlayers(Object_140C9BA40* ptGame, Fn_140C9BA40 pfnIterate, void* pArg3)
{
    UNIT** pLocal1 = (UNIT**)(&ptGame->ap2238[0]);
#line 1900 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptGame && pfnIterate);
    for (int nLocal2 = 0; nLocal2 < 128; ++nLocal2)
    {
        UNIT* pLocal3 = *pLocal1;
        while (pLocal3)
        {
            if (!StatsGetState(pLocal3, 7) && !StatsGetState(pLocal3, 186))
                pfnIterate(ptGame, pLocal3, pArg3);
            pLocal3 = (UNIT*)SUNIT_GetNextUnitFromList(pLocal3);
        }
        ++pLocal1;
    }
}

// 0x0000000140C9BB50
void UnitCheckUnitAlloc()
{
    if (!sub_0000000140B990E0())
    {
        int nLocal1 = 0;
        for (; nLocal1 < 6; ++nLocal1)
        {
            sub_0000000141969E50((void*)"UnitCheckUnitAlloc  --  UnitType:%d  Number:%d\n", nLocal1, ((int*)g_0000000149EAA2C8)[nLocal1]);
#line 1829 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
            D2_ASSERT_TEXT(!((int*)g_0000000149EAA2C8)[nLocal1], "sgnUnitAlloc[i] == 0");
        }
    }
}

// 0x0000000140C9BBE0
void D2GAME_DeletePlayerPerFrameEvents(D2GameStrc* pGame, UNIT* pUnit)
{
    EVENT_DeleteEvent(pGame, pUnit, 0, 0);
    EVENT_DeleteEvent(pGame, pUnit, 1, 0);
}

// 0x0000000140C9BC30
void SUNIT_ScheduleAnimationEvents(Game* pArg1, UNIT* pArg2)
{
    int nLocal1 = pArg1->n170;
    UNIT* pLocal2 = pArg2;
    int nLocal3 = sub_00000001409FDB20(pArg2) << 8;
    int nLocal4;
    int nAnimRate;
    if (pLocal2->hAnimSequence)
    {
        nAnimRate = pLocal2->dwSeqSpeed;
        nLocal4 = pLocal2->dwSeqMode;
    }
    else
    {
        nAnimRate = pLocal2->wAnimSpeed;
        nLocal4 = pLocal2->dwFrameCountPrecise;
    }
#line 1988 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(nAnimRate);
    if (nAnimRate == 0)
    {
        EVENT_SetEvent((D2GameStrc*)pArg1, (UNIT*)((Unit*)pArg2), 1, pArg1->n170 + 1, 0, 0, 0);
        return;
    }
    UNIT* pLocal5 = UnitGetUpdateUnit(pArg2);
    int nLocal6 = nLocal3 >> 8;
    int nLocal7 = 0;
    while (nLocal3 + nAnimRate < nLocal4)
    {
        ++nLocal1;
        nLocal3 += nAnimRate;
        int nLocal8 = nLocal3 >> 8;
        while (nLocal6 <= nLocal8)
        {
            if (nLocal6 >= 144)
                break;
            int nLocal9;
            if (pLocal2->hAnimSequence)
                DATATBLS_GetSequenceEvent(pLocal2->hAnimSequence, nLocal6 << 8, &nLocal9);
            else
                nLocal9 = ((unsigned char*)&pLocal5->uTypeData)[nLocal6];
            if (nLocal9 != 0)
            {
                switch (nLocal9)
                {
                case 1:
                case 2:
                case 4:
                    EVENT_SetEvent((D2GameStrc*)pArg1, (UNIT*)((Unit*)pArg2), 0, nLocal1, nLocal9, nLocal7, 0);
                    ++nLocal7;
                    break;
                case 3:
                    EVENT_SetEvent((D2GameStrc*)pArg1, (UNIT*)((Unit*)pArg2), 0, nLocal1, nLocal9, 0, 0);
                }
            }
            ++nLocal6;
        }
    }
    if (!UnitGetType(pArg2) && pArg2->hAnimSequence)
        ++nLocal1;
    if (nLocal1 == pArg1->n170)
        ++nLocal1;
    ++nLocal1;
    EVENT_SetEvent((D2GameStrc*)pArg1, (UNIT*)((Unit*)pArg2), 1, nLocal1, 0, 0, 0);
    sub_00000001409F5610(pArg2, 0);
}

// 0x0000000140C9BF50
void SUNIT_ResetRecurringModeChangeEvent(void* pArg1, void* pArg2)
{
    EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pArg2, 0, 0);
    EVENT_SetRecurringEvent(pArg1, pArg2, 0, 0, 0, 0);
}

// 0x0000000140C9BFB0
void SUNIT_RewindAnimationByPercentage(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    EVENT_DeleteEvent(pArg1, pArg2, 0, 0);
    EVENT_DeleteEvent(pArg1, pArg2, 1, 0);
    int nLocal1 = pArg1->nFrame;
    UNIT* pLocal2 = pArg2;
    int nLocal3 = UNITS_GetCurrentSequenceFrame((UNIT const*)pArg2);
    int nLocal4 = nLocal3 * (100 - nArg3) / 100;
    if (nLocal4 < 0)
        nLocal4 = 0;
    sub_00000001409F5610(pArg2, nLocal4);
    nLocal3 = nLocal4;
    int nLocal5;
    int nAnimRate;
    if (pLocal2->hAnimSequence)
    {
        nAnimRate = pLocal2->dwSeqSpeed;
        nLocal5 = pLocal2->dwSeqMode;
    }
    else
    {
        nAnimRate = pLocal2->wAnimSpeed;
        nLocal5 = pLocal2->dwFrameCountPrecise;
    }
#line 2103 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(nAnimRate);
    if (nAnimRate == 0)
    {
        EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 1, pArg1->nFrame + 1, 0, 0, 0);
        return;
    }
    UNIT* pLocal6 = UnitGetUpdateUnit(pArg2);
    int nPrevFrame = nLocal4 - 1;
    if (nPrevFrame < 0)
        nPrevFrame = 0;
    int nLocal7 = nLocal4 << 8;
    while (nLocal7 + nAnimRate < nLocal5)
    {
        ++nLocal1;
        nLocal7 += nAnimRate;
        int nLocal8 = nLocal7 >> 8;
        while (nPrevFrame <= nLocal8)
        {
#line 2129 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
            D2_ASSERT(nPrevFrame < (144));
            int nLocal9;
            if (pLocal2->hAnimSequence)
                DATATBLS_GetSequenceEvent(pLocal2->hAnimSequence, nPrevFrame << 8, &nLocal9);
            else
                nLocal9 = ((unsigned char*)&pLocal6->uTypeData)[nPrevFrame];
            if (nLocal9 != 0)
            {
                switch (nLocal9)
                {
                case 1:
                case 2:
                case 3:
                case 4:
                    EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 0, nLocal1, nLocal9, 0, 0);
                }
            }
            ++nPrevFrame;
        }
    }
    if (nLocal1 == pArg1->nFrame)
        ++nLocal1;
    ++nLocal1;
    EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 1, nLocal1, 0, 0, 0);
}

// 0x0000000140C9C310
void SUNIT_RewindAnimationByFrames(D2GameStrc* pArg1, UNIT* pArg2, int nRollback)
{
#line 2172 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(nRollback > 0);
    if (nRollback <= 0)
        return;
    EVENT_DeleteEvent(pArg1, pArg2, 0, 0);
    EVENT_DeleteEvent(pArg1, pArg2, 1, 0);
    int nLocal1 = pArg1->nFrame;
    UNIT* pLocal2 = pArg2;
    int nLocal3 = UNITS_GetCurrentSequenceFrame((UNIT const*)pArg2);
    int nLocal4 = nLocal3 - nRollback;
    if (nLocal4 < 0)
        nLocal4 = 0;
    sub_00000001409F5610(pArg2, nLocal4);
    nLocal3 = nLocal4;
    int nLocal5;
    int nAnimRate;
    if (pLocal2->hAnimSequence)
    {
        nAnimRate = pLocal2->dwSeqSpeed;
        nLocal5 = pLocal2->dwSeqMode;
    }
    else
    {
        nAnimRate = pLocal2->wAnimSpeed;
        nLocal5 = pLocal2->dwFrameCountPrecise;
    }
#line 2211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(nAnimRate);
    if (nAnimRate == 0)
    {
        EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 1, pArg1->nFrame + 1, 0, 0, 0);
        return;
    }
    UNIT* pLocal6 = UnitGetUpdateUnit(pArg2);
    int nPrevFrame = nLocal4 - 1;
    if (nPrevFrame < 0)
        nPrevFrame = 0;
    int nLocal7 = nLocal4 << 8;
    while (nLocal7 + nAnimRate < nLocal5)
    {
        ++nLocal1;
        nLocal7 += nAnimRate;
        int nLocal8 = nLocal7 >> 8;
        while (nPrevFrame <= nLocal8)
        {
#line 2236 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
            D2_ASSERT(nPrevFrame < (144));
            int nLocal9;
            if (pLocal2->hAnimSequence)
                DATATBLS_GetSequenceEvent(pLocal2->hAnimSequence, nPrevFrame << 8, &nLocal9);
            else
                nLocal9 = ((unsigned char*)&pLocal6->uTypeData)[nPrevFrame];
            if (nLocal9 != 0)
            {
                switch (nLocal9)
                {
                case 1:
                case 2:
                case 3:
                case 4:
                    EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 0, nLocal1, nLocal9, 0, 0);
                }
            }
            ++nPrevFrame;
        }
    }
    if (nLocal1 == pArg1->nFrame)
        ++nLocal1;
    ++nLocal1;
    EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 1, nLocal1, 0, 0, 0);
}

// 0x0000000140C9C6A0
void D2GAME_SKILLS_RewindSkillEx(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    EVENT_DeleteEvent(pArg1, pArg2, 0, 0);
    EVENT_DeleteEvent(pArg1, pArg2, 1, 0);
    int nLocal1 = pArg1->nFrame;
    UNIT* pLocal2 = pArg2;
    if (nArg3 < 0)
        nArg3 = 0;
    sub_00000001409F5610(pArg2, nArg3);
    int nLocal3 = nArg3;
    int nLocal4;
    int nAnimRate;
    if (pLocal2->hAnimSequence)
    {
        nAnimRate = pLocal2->dwSeqSpeed;
        nLocal4 = pLocal2->dwSeqMode;
    }
    else
    {
        nAnimRate = pLocal2->wAnimSpeed;
        nLocal4 = pLocal2->dwFrameCountPrecise;
    }
#line 2308 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(nAnimRate);
    if (nAnimRate == 0)
    {
        EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 1, pArg1->nFrame + 1, 0, 0, 0);
        return;
    }
    UNIT* pLocal5 = UnitGetUpdateUnit(pArg2);
    int nPrevFrame = nLocal3 - 1;
    if (nPrevFrame < 0)
        nPrevFrame = 0;
    int nLocal6 = nLocal3 << 8;
    while (nLocal6 + nAnimRate < nLocal4)
    {
        ++nLocal1;
        nLocal6 += nAnimRate;
        int nLocal7 = nLocal6 >> 8;
        while (nPrevFrame <= nLocal7)
        {
#line 2333 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
            D2_ASSERT(nPrevFrame < (144));
            int nLocal8;
            if (pLocal2->hAnimSequence)
                DATATBLS_GetSequenceEvent(pLocal2->hAnimSequence, nPrevFrame << 8, &nLocal8);
            else
                nLocal8 = ((unsigned char*)&pLocal5->uTypeData)[nPrevFrame];
            if (nLocal8 != 0)
            {
                switch (nLocal8)
                {
                case 1:
                case 2:
                case 3:
                case 4:
                    EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 0, nLocal1, nLocal8, 0, 0);
                }
            }
            ++nPrevFrame;
        }
    }
    if (nLocal1 == pArg1->nFrame)
        ++nLocal1;
    ++nLocal1;
    EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 1, nLocal1, 0, 0, 0);
}

// 0x0000000140C9C9D0
void sub_0000000140C9C9D0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = pArg1->nFrame;
    EVENT_DeleteEvent(pArg1, pArg2, 0, 0);
    EVENT_DeleteEvent(pArg1, pArg2, 1, 0);
    UNIT* pLocal2 = pArg2;
    if (nArg3 < 0)
        nArg3 = 0;
    int nLocal3 = nArg3 >> 8;
    int nLocal4;
    int animRate;
    if (pLocal2->hAnimSequence)
    {
        animRate = pLocal2->dwSeqSpeed;
        nLocal4 = pLocal2->dwSeqMode;
    }
    else
    {
        animRate = pLocal2->wAnimSpeed;
        nLocal4 = pLocal2->dwFrameCountPrecise;
    }
#line 2403 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(animRate);
    if (animRate == 0)
    {
        EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 1, pArg1->nFrame + 1, 0, 0, 0);
        return;
    }
    UNIT* pLocal5 = UnitGetUpdateUnit(pArg2);
    int prevLoopFrame = nLocal3;
    int nLocal6 = nArg4;
    int nLocal7 = nArg3;
    while (nLocal7 + animRate < nLocal4)
    {
        ++nLocal1;
        nLocal7 += animRate;
        int nLocal8 = nLocal7 >> 8;
        while (prevLoopFrame <= nLocal8)
        {
#line 2424 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
            D2_ASSERT(prevLoopFrame < (144));
            int nLocal9;
            if (pLocal2->hAnimSequence)
                DATATBLS_GetSequenceEvent(pLocal2->hAnimSequence, prevLoopFrame << 8, &nLocal9);
            else
                nLocal9 = ((unsigned char*)&pLocal5->uTypeData)[prevLoopFrame];
            if (nLocal9 != 0 && prevLoopFrame > nLocal3)
            {
                switch (nLocal9)
                {
                case 1:
                case 2:
                case 4:
                    EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 0, nLocal1, nLocal9, nLocal6, 0);
                    ++nLocal6;
                    break;
                case 3:
                    EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 0, nLocal1, nLocal9, 0, 0);
                }
            }
            ++prevLoopFrame;
        }
    }
    if (nLocal1 == pArg1->nFrame)
        ++nLocal1;
    ++nLocal1;
    EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 1, nLocal1, 0, 0, 0);
}

// 0x0000000140C9CD50
void SUNIT_FillUnitInfo(UNIT* pArg1, Object_140C9CD50* ptInfo)
{
    UNIT* ptUnit = pArg1;
    D2PlayerDataStrc* pLocal1 = nullptr;
#line 2479 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptInfo);
#line 2480 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptUnit);
    switch (UnitGetType(pArg1))
    {
    case 0:
        pLocal1 = UnitGetPlayerInfo(pArg1);
        if (pLocal1)
            sub_00000001404853B0((Registry_1409A3300*)ptInfo->an24, (unsigned char*)&pLocal1->szName);
        else
            ptInfo->an24[0] = 0;
        break;
    default:
        ptInfo->an24[0] = 0;
    }
    ptInfo->n00 = ptUnit->dwUnitType;
    ptInfo->n04 = ptUnit->dwClassId;
    ptInfo->n08 = ptUnit->dwUnitId;
    ptInfo->n0C = ptUnit->dwAnimMode;
    ptInfo->n10 = UnitGetGameX(pArg1);
    ptInfo->n14 = UnitGetGameY(pArg1);
    ptInfo->n18 = ptUnit->nE8;
    ptInfo->n1C = ptUnit->nEC;
}

// 0x0000000140C9CED0
void sub_0000000140C9CED0(void* pArg1, void* unit)
{
#line 2510 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(unit, "unit");
    void* pLocal1 = UNITS_GetInventory((UNIT*)((Object_1409F4B40*)unit), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 0x9D0);
    if (pLocal1)
    {
        sub_0000000140DD97C0(pArg1, (D2InventoryStrc*)pLocal1);
    }
}

// 0x0000000140C9CF50
D2GameStrc* SUNIT_GetGameFromUnit(UNIT* hUnit)
{
#line 2520 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(hUnit);
    UNIT* pUnit = hUnit;
    return (*(D2GameStrc**)&pUnit->pGame);
}

// 0x0000000140C9CFB0
void SUNIT_SetTrackedSummonGUID(void* hUnit, int nArg2)
{
#line 2529 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    Object_140C9CFB0_1* pLocal1 = (Object_140C9CFB0_1*)hUnit;
    pLocal1->p10->n94 = nArg2;
}

// 0x0000000140C9D020
int SUNIT_GetTrackedSummonGUID(UNIT* hUnit)
{
#line 2539 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(hUnit);
    UNIT* ptUnit = hUnit;
    return (*(D2PlayerDataStrc**)&ptUnit->uTypeData)->n94;
}

// 0x0000000140C9D080
void D2GAME_SetSparkChest(void* hUnit, unsigned char nArg2)
{
#line 2549 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    Object_140C9D080* pLocal1 = (Object_140C9D080*)hUnit;
    pLocal1->nC8 = nArg2;
}

// 0x0000000140C9D0F0
bool D2GAME_CheckIfSparklyChest(UNIT* hUnit)
{
#line 2558 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(hUnit);
    UNIT* pLocal1 = hUnit;
    return (*(bool*)&pLocal1->nC8);
}

// 0x0000000140C9D150
int SUNIT_GetInteractInfo(void* pArg1, Object_140C9D150_2* pArg2, Object_140C9D150* pArg3)
{
    Object_140C9D150_1* pLocal1 = (Object_140C9D150_1*)pArg1;
    pArg3->n00 = pLocal1->nA8;
    pArg2->n00 = pLocal1->nAC;
    return pLocal1->nB0;
}

// 0x0000000140C9D1B0
void sub_0000000140C9D1B0(void* pArg1, int nArg2, int nArg3)
{
    Object_140C9D1B0* pLocal1 = (Object_140C9D1B0*)pArg1;
    if (pLocal1->nB0)
    {
        if (!UnitGetType((UNIT*)pArg1))
        {
            Object_140C9D1B0_1* pLocal2 = (Object_140C9D1B0_1*)UnitGetPlayerInfo((UNIT*)pArg1);
            if (pLocal2)
            {
                sub_0000000141969E50((void*)"Player %s attempted to operate while busy\n", &pLocal2->n00);
            }
        }
        return;
    }
    pLocal1->nA8 = nArg3;
    pLocal1->nAC = nArg2;
    pLocal1->nB0 = 1;
}

// 0x0000000140C9D250
void sub_0000000140C9D250(void* pArg1)
{
    Object_140C9D250* pLocal1 = (Object_140C9D250*)pArg1;
    pLocal1->nA8 = -1;
    pLocal1->nAC = 6;
    pLocal1->nB0 = 0;
}

// 0x0000000140C9D2A0
void SUNIT_Restore(Game* ptGame, UNIT* hUnit, ROOM* pArg3, int nArg4, int nArg5)
{
#line 1044 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptGame);
#line 1045 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(hUnit);
    UNIT* pLocal1 = hUnit;
    int nLocal2 = RoomGetLevelID(pArg3);
    unsigned char nLocal3 = ptGame->gameVersion;
    bool bLocal4 = ((bool(*)(unsigned char, int))DrlgGetActNum)(nLocal3, nLocal2);
    void* pLocal5 = &ptGame->n190;
    UNITS_SetDrlgAct(hUnit, bLocal4, *(D2DrlgActStrc**)sub_0000000140BA3D00(pLocal5, (void*)(unsigned long long)bLocal4));
    UNITS_SetFlag(hUnit, 256, 0);
    Object_140C9D2A0* pLocal6;
    switch (pLocal1->dwUnitType)
    {
    case 0:
        PATH_FreeDynamicPath(UnitGetPath(hUnit));
        UnitSetPath((D2UnitStrc*)hUnit, nullptr);
        PATH_AllocDynamicPath(pArg3, (int)nArg4, (int)nArg5, hUnit, 0);
        PLAYER_InitializePosition(ptGame, (Unit*)pLocal1, nArg4, nArg5);
        if (UnitGetMode((UNIT const*)hUnit) == 17 || !UnitGetMode((UNIT const*)hUnit))
        {
            PATH_RemoveCollisionFootprintForUnit(hUnit, 1);
            PATH_SetUnitCollisionPattern(hUnit, 5);
            PATH_SetFootprintCollisionMask(UnitGetPath(hUnit), 0x8000);
        }
        break;
    case 1:
        PATH_FreeDynamicPath(UnitGetPath(hUnit));
        UnitSetPath((D2UnitStrc*)hUnit, nullptr);
        PATH_AllocDynamicPath(pArg3, (int)nArg4, (int)nArg5, hUnit, 0);
        sub_0000000140E03040(ptGame, pLocal1, nArg4, nArg5, 0);
        if (sub_0000000140C9F070(ptGame, pLocal1))
            MONSTER_UpdateAiCallbackEvent((D2GameStrc*)ptGame, hUnit, 0);
        else
            SUNIT_ClearUpdateData(ptGame, pLocal1);
        if (MONSTERS_IsDead(hUnit))
        {
            PATH_RemoveCollisionFootprintForUnit(hUnit, 1);
            PATH_SetUnitCollisionPattern(hUnit, 5);
            PATH_SetFootprintCollisionMask(UnitGetPath(hUnit), 0x8000);
        }
        break;
    case 2:
        pLocal6 = (Object_140C9D2A0*)sub_0000000140A82780(ptGame->gameVersion, (unsigned int)(pLocal1->dwClassId));
        sub_00000001409F84E0((Object_1409F84E0*)hUnit, pArg3, nArg4, nArg5);
        if (pLocal6->anE0[(unsigned long long)(*(unsigned int*)&pLocal1->dwAnimMode)])
            UNITS_BlockCollisionPath(hUnit, pArg3, nArg4, nArg5);
        sub_0000000140A81540(hUnit, pArg3);
        break;
    case 4:
        switch ((int)(*(unsigned int*)&pLocal1->dwAnimMode))
        {
        case 3:
            sub_00000001409F84E0((Object_1409F84E0*)hUnit, pArg3, nArg4, nArg5);
            UNITS_BlockCollisionPath(hUnit, pArg3, nArg4, nArg5);
            sub_0000000140A81540(hUnit, pArg3);
            sub_0000000140C16700(hUnit, sub_0000000140C09890((D2GameStrc*)((Object_140C09890*)ptGame), hUnit));
        }
        break;
    case 3:
        PATH_FreeDynamicPath(UnitGetPath(hUnit));
        UnitSetPath((D2UnitStrc*)hUnit, nullptr);
        PATH_AllocDynamicPath(pArg3, (int)nArg4, (int)nArg5, hUnit, 0);
        break;
    case 5:
        sub_00000001409F84E0((Object_1409F84E0*)hUnit, pArg3, nArg4, nArg5);
        UNITS_BlockCollisionPath(hUnit, pArg3, nArg4, nArg5);
        sub_0000000140A81540(hUnit, pArg3);
        break;
    default:
#line 1122 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
        D2_ASSERT_MESSAGE(0, "Illegal unit type");
        exit(-1);
    }
    if (UnitGetRoom(hUnit))
        sub_0000000140A81DE0(hUnit);
    UNITS_SetCurrentRoomInvalid(hUnit, 1);
}

// 0x0000000140C9D7B0
int sub_0000000140C9D7B0(UNIT* hUnit)
{
#line 2632 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 1;
    if (UnitTestFlag(hUnit, (unsigned int)0x10000))
        return 1;
    switch (UnitGetType(hUnit))
    {
    case 1:
        switch ((int)UnitGetMode((UNIT const*)hUnit))
        {
        case 12:
            return 1;
        }
        return 0;
    case 0:
        switch ((int)UnitGetMode((UNIT const*)hUnit))
        {
        case 17:
            return 1;
        }
        return 0;
    }
    return 1;
}

// 0x0000000140C9D890
int sub_0000000140C9D890(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    UNIT* pLocal1 = nullptr;
    UNIT* pLocal2 = nullptr;
    sub_0000000140C9F2D0(pArg1, pArg2, pArg3, &pLocal1, &pLocal2);
    if (!pLocal1)
        return 0;
    if (pLocal1 == pLocal2)
        return 0;
    if (!UnitGetType(pLocal1))
    {
        ROOM* pLocal3 = UnitGetRoom(pLocal1);
        if (!pLocal3 || DungeonTestRoomTown((Room*)pLocal3))
            return 0;
    }
    ROOM* pLocal4 = UnitGetRoom(pLocal2);
    if (!pLocal4)
        return 0;
    if (!UnitGetType(pLocal2) && DungeonTestRoomTown((Room*)pLocal4))
        return 0;
    if (!UnitGetType(pLocal1) && !UnitGetType(pLocal2))
        return PLAYERLIST_CheckFlag(pLocal1, pLocal2, 8);
    return !sub_0000000140910CB0(pLocal1, pLocal2) ? 1 : 0;
}

// 0x0000000140C9D9E0
int sub_0000000140C9D9E0(void* pArg1, void* pArg2, void* pArg3)
{
    return ((int(*)(void*, void*, void*, unsigned char, unsigned char))sub_0000000140C9F3D0)(pArg1, pArg2, pArg3, 1, 1);
}

// 0x0000000140C9DA20
int sub_0000000140C9DA20(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 0;
    return sub_0000000140C9F3D0(pArg1, pArg2, pArg3, 0);
}

// 0x0000000140C9DA60
int SUNIT_CanPetBeTargetedBySkill(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    if (!pArg2 || !pArg3)
        return 0;
    if (UnitGetType(pArg2) && UnitGetType(pArg3) != 1)
        return 0;
    D2SkillsTxt_in9DA60* pLocal1 = (D2SkillsTxt_in9DA60*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg4);
    if (!pLocal1 || !(pLocal1->anFlags[3] & gdwBitMasks[1]))
        return 0;
    int nLocal2;
    int nLocal3;
    sub_0000000140CC4520(pArg3, &nLocal2, &nLocal3);
    if (nLocal3 != 0 || nLocal2 != UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 0xB18))
        return 0;
    return 1;
}

// 0x0000000140C9DB50
int SUNIT_CanAllyBeTargetedBySkill(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (!pArg2 || !pArg3)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pArg2))
    {
        return 0;
    }
    int nLocal1 = UnitGetType((UNIT*)pArg3);
    if (nLocal1 && nLocal1 != 1)
    {
        return 0;
    }
    D2SkillsTxt_in9DB50* pLocal2 = (D2SkillsTxt_in9DB50*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg4);
    if (!pLocal2 || !(pLocal2->anFlags[3] & ((int*)gdwBitMasks)[2]))
    {
        return 0;
    }
    int nLocal3 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 0xB40);
    if (nLocal1 == 1)
    {
        sub_0000000140CC4520(pArg3, &nLocal3, &nLocal1);
        if (nLocal3 == -1 || nLocal1)
        {
            return 0;
        }
    }
    unsigned short nLocal4 = sub_0000000140C9E490(pArg2);
    if (nLocal4 == 0xFFFF)
    {
        return 0;
    }
    pArg3 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, nLocal1, nLocal3);
    if (!pArg3)
    {
        return 0;
    }
    if (nLocal4 != sub_0000000140C9E490(pArg3))
    {
        return 0;
    }
    return 1;
}

// 0x0000000140C9DCD0
int SUNIT_AreUnitsAligned(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (UnitGetType(pArg2) == 1)
    {
        UNIT* pLocal1 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
        if (pLocal1)
            pArg2 = pLocal1;
    }
    if (UnitGetType(pArg3) == 1)
    {
        UNIT* pLocal2 = (UNIT*)AIGENERAL_GetMinionOwner(pArg3);
        if (pLocal2)
            pArg3 = pLocal2;
    }
    if (pArg2 == pArg3)
        return 1;
    if (!UnitGetType(pArg2) && !UnitGetType(pArg3))
    {
        int nLocal3 = sub_0000000140C9E490(pArg2);
        int nLocal4 = sub_0000000140C9E490(pArg3);
        if (nLocal3 == nLocal4 && nLocal4 != 0xFFFF)
            return 1;
        else
            return 0;
    }
    return sub_0000000140910CB0(pArg2, pArg3);
}

// 0x0000000140C9DDD0
void SUNIT_EndStun(UNIT* hUnit, int bKeep)
{
    SKILLS_GetPassiveState(hUnit, 54, bKeep);
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hUnit);
    if (!ptGame)
        return;
    if (!bKeep && StatsGetState(hUnit, 92))
    {
        SKILLS_GetPassiveState(hUnit, 92, 0);
        UNIT* hAttacker = SUNIT_GetLastAttacker(ptGame, hUnit);
        if (hAttacker)
        {
            D2DamageStrc tDamage = {};
            tDamage.wResultFlags |= 2;
            SUNITDMG_ExecuteMissileDamage(ptGame, hAttacker, hUnit, (Object_140C1F9A0*)(&tDamage));
        }
        else
        {
            SUNITDMG_KillMonster(ptGame, hUnit, nullptr, 1);
        }
    }
    if (UnitGetType(hUnit) == 1)
        EVENT_DeleteEvent(ptGame, hUnit, 2, 0);
}

// 0x0000000140C9DF60
int PlayerTrackMovement_ValidateMove(D2GameStrc* ptGame, UNIT* hUnit, ROOM* hRoom, int nX, int nY, int nFlags, int bTeleport)
{
#line 3102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(hUnit);
    ROOM* hOldRoom = UnitGetRoom(hUnit);
    D2DynamicPathStrc* hPath = UnitGetPath(hUnit);
#line 3106 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(hPath);
    D2CoordStrc tCoords;
    tCoords.nX = nX;
    tCoords.nY = nY;
    if (!hRoom)
        hRoom = COLLISION_GetRoomBySubTileCoordinates(hRoom, tCoords.nX, tCoords.nY);
    if (!hRoom)
        hRoom = COLLISION_GetRoomBySubTileCoordinates(hOldRoom, tCoords.nX, tCoords.nY);
    if (!hRoom)
        return 0;
    if (!nFlags)
    {
        PATH_RemoveCollisionFootprintForUnit(hUnit, 1);
        hRoom = COLLISION_FindFreeSpotWithStep(hRoom, &tCoords, GetCachedSizeX(hUnit), 0x1C09, nFlags);
        PATH_AddCollisionFootprintForUnit(hUnit);
    }
    if (!hRoom)
        return 0;
    if (bTeleport)
    {
        int nOldX = UnitGetGameX(hUnit);
        int nOldY = UnitGetGameY(hUnit);
        sub_00000001409E8F50(hPath, nOldX, nOldY, tCoords.nX, tCoords.nY);
    }
    if (!((int(*)(D2DynamicPathStrc*, UNIT*, ROOM*, int, int))sub_0000000140A655B0)(hPath, hUnit, hRoom, tCoords.nX, tCoords.nY))
        return 0;
    if (bTeleport)
        UNITS_SetFlag(hUnit, 0x40000000, 1);
    if (UnitGetType(hUnit) == 0)
    {
        D2ClientStrc* hClient = UnitGetClient(hUnit);
        D2RoomCoordsStrc tRoom;
        DUNGEON_GetRoomCoordinates(hRoom, &tRoom);
        sub_0000000140C78EA0(hClient, RoomGetLevelID(hRoom), tRoom.nTileX, tRoom.nTileY);
        sub_00000001409F5BD0(hUnit, 1);
        ((void(*)(D2GameStrc*, UNIT*, int))SUNIT_SynchronizeRoomClients)(ptGame, hUnit, 0);
        D2PlayerDataStrc* ptPlayerData = UnitGetPlayerInfo(hUnit);
        unsigned char nPosHistoryIndex = ptPlayerData->nPosHistoryIndex;
        ptPlayerData->dwAntiCheatDestX = tCoords.nX;
        ptPlayerData->dwAntiCheatDestY = tCoords.nY;
        ptPlayerData->dwLastMoveTick = ((unsigned long long(*)())sub_0000000143701610)();
        ptPlayerData->atMoves[nPosHistoryIndex].nX = tCoords.nX;
        ptPlayerData->atMoves[nPosHistoryIndex].nY = tCoords.nY;
        ++ptPlayerData->nPosHistoryIndex;
        if (ptPlayerData->nPosHistoryIndex >= 20)
            ptPlayerData->nPosHistoryIndex = 0;
        sub_0000000140C94690(ptGame, hUnit, 14, ptGame->nFrame + 50, (void*)((void(*)(void*, void*, void*))PlayerTrackMovement_Reset), 0, 0, 0);
        sub_0000000140D77CD0(ptGame, hUnit, tCoords.nX, tCoords.nY);
        return 1;
    }
    sub_00000001409F5BD0(hUnit, 1);
    ((void(*)(D2GameStrc*, UNIT*, int))SUNIT_SynchronizeRoomClients)(ptGame, hUnit, 0);
    return 1;
}

// 0x0000000140C9E3B0
void* sub_0000000140C9E3B0(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg2);
    void* pLocal2 = PATH_GetNextRoom(pLocal1);
    int nLocal3 = RoomGetLevelID(UnitGetRoom(pArg2));
    if (nLocal3 != 0)
    {
        bool bLocal4 = ((bool(*)(unsigned char, int))DrlgGetActNum)(pArg1->gameVersion, nLocal3);
        void* pLocal5 = &pArg1->tActs;
        void* pLocal6 = DUNGEON_GetRoomFromAct(*(void**)sub_0000000140BA3D00(pLocal5, (void*)(unsigned long long)bLocal4));
        while (pLocal6)
        {
            if (pLocal6 == pLocal2)
                return pLocal2;
            pLocal6 = sub_000000014090DF40(pLocal6);
        }
    }
    sub_00000001409E8DF0(pLocal1);
    return nullptr;
}

// 0x0000000140C9E490
unsigned short sub_0000000140C9E490(void* pArg1)
{
    if (pArg1)
    {
        void* pLocal1 = SUNIT_GetGameFromUnit((UNIT*)pArg1);
        if (pLocal1 && !UnitGetType((UNIT*)pArg1))
        {
            return PARTY_GetPartyIdForUnitOwner((D2GameStrc*)pLocal1, (UNIT*)pArg1);
        }
    }
    return 0xFFFF;
}

// 0x0000000140C9E4F0
int sub_0000000140C9E4F0(Object_140C9E4F0* pArg1, int nArg2)
{
    if (pArg1->n144 & 240)
    {
        return 0;
    }
    pArg1->n144 |= nArg2;
    return 1;
}

// 0x0000000140C9E540
void SUNIT_SetAlignment(UNIT* pArg1, unsigned char nArg2, int nArg3)
{
    int eAlignNew = nArg2;
    int nLocal1 = 4;
    if (!pArg1)
        return;
#line 2997 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(eAlignNew < NUM_ALIGNMENT);
    if (UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 0xBB8) != 351 && UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 0xBB8) != 352 && UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 0xBB8) != 353 && eAlignNew == 0 && UnitTestFlag(pArg1, (unsigned int)0x80000000))
        return;
    D2StatListStrc* hList = STATLIST_GetStatListFromUnitAndState((UNIT*)((D2UnitStrc*)pArg1), 105);
    if (!hList)
    {
        int nLocal2 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 0xBC2);
        int nLocal3 = UnitGetType(pArg1);
        hList = (D2StatListStrc*)sub_0000000140914660(0, 0, nLocal3, nLocal2);
#line 3011 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
        BC_VERIFY(hList);
        if (hList)
        {
            sub_0000000140914A40(hList, 105);
            sub_0000000140911120(pArg1, (D2StatListExStrc*)hList, 1);
            SKILLS_GetPassiveState(pArg1, 105, 1);
        }
    }
    else
        nLocal1 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), hList, 172, 0);
    StatListSetStat(UnitGetGameVersion((UNIT const*)pArg1), hList, 172, eAlignNew, 0);
    sub_00000001409D1D40(pArg1, 105, 1);
    sub_0000000140C9F4A0(pArg1, nLocal1, eAlignNew, nArg3);
}

// 0x0000000140C9E770
bool sub_0000000140C9E770(void* player)
{
#line 3272 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(player, "player");
    if (UnitGetType((UNIT*)player))
    {
        return false;
    }
    void* pLocal1 = UnitGetClient((UNIT*)player);
    return pLocal1 && ClientGetControlUnit((D2ClientStrc*)pLocal1, 1) == player;
}

// 0x0000000140C9E810
bool sub_0000000140C9E810(void* pArg1)
{
    unsigned char nLocal1 = 1;
    int nLocal2 = UnitGetType((UNIT*)pArg1);
    switch (nLocal2)
    {
    case 0:
    {
        nLocal1 = sub_0000000140BE7C70((UNIT*)pArg1);
        break;
    }
    case 1:
    {
        nLocal1 = (unsigned char)sub_0000000140C18000(pArg1);
    }
    }
    return sub_00000001409E9F30((Object_1409E9F30*)UnitGetPath((UNIT*)pArg1)) && nLocal1;
}

// 0x0000000140C9E8B0
void* SUNIT_CreatePresetUnit(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, void*, unsigned short nArg9)
{
    UNIT* pLocal1 = 0;
    switch (nArg3)
    {
    case 1:
    {
        pLocal1 = (UNIT*)sub_0000000140D8B680(pArg1, pArg2, nArg4, nArg5, nArg6, nArg7, nArg9);
        if (pLocal1)
        {
            pLocal1->dwFlags |= 0x3000000;
        }
        else
        {
            if (gbPlaceMonsters)
            {
                switch (nArg4)
                {
                case 149:
                case 412:
                case 438:
                case 439:
                case 440:
                case 441:
                case 442:
                    break;
                default:
                    sub_0000000141969E50((void*)"Preset monster could not be added : C: %i, X: %i, Y: %i, M: %i\n", nArg4, nArg5, nArg6, nArg7);
                }
            }
        }
        return pLocal1;
    }
    case 2:
    {
        if (nArg4 >= 574 && nArg4 <= 582)
        {
            pLocal1 = (UNIT*)((void*(*)(void*, void*, int, int, int, int))sub_0000000140D8F920)(pArg1, pArg2, nArg4, nArg5, nArg6, nArg7);
            if (pLocal1)
            {
                pLocal1->dwFlags |= 0x3000000;
            }
            else
            {
                sub_0000000140C9F0D0(pArg1->gameVersion, (void*)"ObjectPlaceSpecial", nArg4);
            }
            return pLocal1;
        }
        else
        {
            if (nArg4 == 573)
            {
                LogWrite("SUnit", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 0x562, " Invalid data from preset file");
                DebugTrace(" could not place object due to invalid preset data\n");
                return 0;
            }
        }
    }
    default:
    {
        pLocal1 = (UNIT*)sub_0000000140C98E50(nArg3, nArg4, nArg5, nArg6, pArg1, (UNIT*)pArg2, 1, nArg7, 0, 0);
        if (nArg3 == 4 && pLocal1)
        {
                Object_140C9E8B0_2 tLocal2;
            memset(&tLocal2, 0, 200);
            tLocal2.n40 = 2;
            tLocal2.n18 = RoomGetLevelID((ROOM*)((ROOM*)pArg2));
            if (!D2GAME_InitItemStats(pArg1, &pLocal1, &tLocal2, 1))
            {
                GameFreeUnit(pArg1, (D2UnitStrc*)pLocal1);
                return 0;
            }
        }
        if (pLocal1)
        {
            pLocal1->dwFlags |= 0x3000000;
        }
        return pLocal1;
    }
    }
}

// 0x0000000140C9EC50
static void sub_0000000140C9EC50(UNIT* pArg1, int nArg2)
{
    sub_00000001409F3DB0(pArg1, nArg2);
    sub_00000001409F4720(pArg1, 1);
}

// 0x0000000140C9EC90
int sub_0000000140C9EC90(D2GameStrc* pArg1, int nArg2)
{
#line 415 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(nArg2 < 6, "eTOU < NUM_UNITTYPE");
    Object_140C9EC90_2* pLocal1 = (Object_140C9EC90_2*)(&((Object_140C9EC90_1*)&pArg1->n144)[nArg2]);
    int nLocal2 = pLocal1->n00 + 1;
    if (nLocal2 == -1)
    {
        nLocal2 = 1;
    }
    pLocal1->n00 = nLocal2;
    return nLocal2;
}

// 0x0000000140C9ED20
static D2UnitStrc** sub_0000000140C9ED20(int nArg1, Object_140C9ED20* pArg2, int nArg3)
{
    switch (nArg1)
    {
    case 0:
        return (D2UnitStrc**)(&pArg2->ap2238[(unsigned long long)(unsigned int)sub_0000000140CA3EE0(nArg3)]);
    case 1:
        return (D2UnitStrc**)(&pArg2->ap2638[(unsigned long long)(unsigned int)sub_0000000140CA3EE0(nArg3)]);
    case 2:
        return (D2UnitStrc**)(&pArg2->ap2A38[(unsigned long long)(unsigned int)sub_0000000140CA3EE0(nArg3)]);
    case 3:
        return (D2UnitStrc**)(&pArg2->ap3238[(unsigned long long)(unsigned int)sub_0000000140CA3EE0(nArg3)]);
    case 4:
        return (D2UnitStrc**)(&pArg2->ap2E38[(unsigned long long)(unsigned int)sub_0000000140CA3EE0(nArg3)]);
    }
    return nullptr;
}

#undef D2_ASSERT_MESSAGE
#define D2_ASSERT_MESSAGE(expr, message, code) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, code, "Assertion Failed", "BC_ASSERT: !ptUnitCurr || (ptUnitCurr->dwId != ptUnit->dwId)", true }; \
        return sub_0000000140546760(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000140C9EE00
static void SUNIT_AddToList(D2GameStrc* ptGame, D2UnitStrc* ptUnit)
{
    D2UnitStrc** pptList;
    if (ptUnit->dwType == 5)
        pptList = &((D2GameStrc_in9EE00*)ptGame)->ptMissiles;
    else
        pptList = sub_0000000140C9ED20(UnitGetType((UNIT*)ptUnit), (Object_140C9ED20*)((D2GameStrc_in9EE00*)ptGame), (*(unsigned int*)&ptUnit->dwId));
    D2UnitStrc* ptUnitCurr = *pptList;
    D2UnitStrc* ptUnitPrev = nullptr;
    while (ptUnitCurr && (*(unsigned int*)&ptUnitCurr->dwId) > (*(unsigned int*)&ptUnit->dwId))
    {
        ptUnitPrev = ptUnitCurr;
        ptUnitCurr = ptUnitCurr->ptNext;
    }
    char szTemp[256];
#line 831 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_MESSAGE(!ptUnitCurr || ((*(unsigned int*)&ptUnitCurr->dwId) != (*(unsigned int*)&ptUnit->dwId)), csprintf(szTemp, "Tried to add a duplicate unit - Type:%d Class:%d Id:%u\n", ptUnit->dwType, ptUnit->nClassId, uint((*(unsigned int*)&ptUnit->dwId))),        "csprintf(szTemp, \"Tried to add a duplicate unit - Type:%d Class:%d Id:%u\\n\", ptUnit->eType, ptUnit->nClass, uint(ptUnit->dwId))");
    ptUnit->ptNext = ptUnitCurr;
    if (ptUnitPrev)
        ptUnitPrev->ptNext = ptUnit;
    else
        *pptList = ptUnit;
}
#undef D2_ASSERT_MESSAGE
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140490840(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000140C9EF80
static void sub_0000000140C9EF80(Object_140C9EF80* pArg1, UNIT* pArg2)
{
    UNIT** pLocal1;
    if (pArg2->dwUnitType == 5)
        pLocal1 = (UNIT**)(&pArg1->n3638);
    else
    {
        int nLocal2 = pArg2->dwUnitId;
        int nLocal3 = UnitGetType(pArg2);
        pLocal1 = (UNIT**)sub_0000000140C9ED20(nLocal3, (Object_140C9ED20*)pArg1, nLocal2);
    }
    UNIT* pLocal4 = *pLocal1;
    UNIT* pLocal5 = nullptr;
    while (pLocal4 && pLocal4 != pArg2)
    {
        pLocal5 = pLocal4;
        pLocal4 = pLocal4->pListNext;
    }
    if (!pLocal4)
        return;
    if (!pLocal5)
    {
        *pLocal1 = pLocal4->pListNext;
        return;
    }
    pLocal5->pListNext = pLocal4->pListNext;
}

// 0x0000000140C9F070
static int sub_0000000140C9F070(void* pArg1, UNIT* pArg2)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (!pLocal1)
        return 0;
    Object_140C9F070 tLocal2;
    void* pLocal3;
    sub_000000014090DCB0(pLocal1, &tLocal2, &pLocal3);
    if (pLocal3)
        return 1;
    else
        return 0;
}

// 0x0000000140C9F0D0
void sub_0000000140C9F0D0(unsigned char nArg1, void* pArg2, int nArg3)
{
    D2ObjectsTxt* pLocal1 = (D2ObjectsTxt*)sub_0000000140A82780(nArg1, (unsigned int)nArg3);
    if (pLocal1->nOperateFlags & 1)
    {
        DebugTrace("%s failed on shrine %d\n", pArg2, nArg3);
        return;
    }
    DebugTrace("%s failed on non shrine %d\n", pArg2, nArg3);
}

// 0x0000000140C9F150
void SUNIT_SpawnPresetUnit(void* pArg1, void* pArg2, Object_140C9F150_1* pArg3)
{
    Object_140C9F150 tLocal1;
    DUNGEON_GetRoomCoordinates((ROOM*)pArg2, &tLocal1);
    int nLocal2 = pArg3->n08 + tLocal1.n00;
    int nLocal3 = pArg3->n24 + tLocal1.n04;
    short nLocal4 = 0;
    if (pArg3->n20 == 1)
        nLocal4 = 16;
    UNIT* pLocal5 = (UNIT*)((void*(*)(void*, void*, int, int, int, int, int, int, unsigned short))SUNIT_CreatePresetUnit)(pArg1, pArg2, pArg3->n20, pArg3->n04, nLocal2, nLocal3, pArg3->n00, 0, nLocal4);
    if (!pLocal5)
        return;
    if (pArg3->n20 == 1)
    {
        void** pLocal6 = &pArg3->p18;
        void* pLocal7 = AIGENERAL_GetMapAiFromUnit(pLocal5);
        if (*pLocal6)
            sub_0000000140B3BAC0(pLocal6, pLocal7);
        return;
    }
    if (pArg3->n20 == 2)
        sub_0000000140D9F310(pArg1, pLocal5, pArg3->p18);
}

// 0x0000000140C9F2D0
static void sub_0000000140C9F2D0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, UNIT** pArg4, UNIT** pArg5)
{
    *pArg4 = pArg2;
    *pArg5 = pArg3;
    if (UnitGetType(pArg2) == 1)
    {
        UNIT* pLocal1 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
        if (pLocal1)
            *pArg4 = pLocal1;
    }
    else if (UnitGetType(pArg2) == 3)
    {
        UNIT* pLocal2 = SUNIT_GetOwner(pArg1, pArg2);
        if (pLocal2)
            *pArg4 = pLocal2;
    }
    while (UnitGetType(pArg3) == 1)
    {
        UNIT* pLocal3 = (UNIT*)AIGENERAL_GetMinionOwner(pArg3);
        if (pLocal3 && pLocal3 != pArg3)
        {
            pArg3 = pLocal3;
            *pArg5 = pArg3;
        }
        else
            break;
    }
}

// 0x0000000140C9F3D0
static int sub_0000000140C9F3D0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    UNIT* pLocal1 = nullptr;
    UNIT* pLocal2 = nullptr;
    sub_0000000140C9F2D0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pArg3, (UNIT**)(&pLocal1), (UNIT**)(&pLocal2));
    if (pLocal1 == pLocal2)
        return 0;
    if (nArg4 && !UnitGetType(pLocal1) && !UnitGetType(pLocal2))
        return PLAYERLIST_CheckFlag(pLocal1, pLocal2, 8);
    return !sub_0000000140910CB0(pLocal1, pLocal2) ? 1 : 0;
}

// 0x0000000140C9F4A0
static void sub_0000000140C9F4A0(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (UnitGetType(pArg1) != 1)
        return;
    D2GameStrc* pLocal1 = SUNIT_GetGameFromUnit(pArg1);
    if (!pLocal1)
        return;
    if (nArg4 != 0)
        MonsterRegion_OnAlignmentChange(&((void**)&pLocal1->aptMonsterRegions)[0], pArg1, nArg2, nArg3);
    if (nArg2 != nArg3)
    {
        ROOM* pLocal2 = UnitGetRoom(pArg1);
        if (pLocal2)
        {
            if (nArg3 == 2)
                sub_000000014090DB00((Object_14090DB00*)pLocal2);
            else if (nArg2 == 2)
                sub_000000014090DB40(pLocal2);
        }
        if (!MONSTERS_IsDead(pArg1))
            sub_00000001409E82A0(pArg1);
    }
}

// 0x0000000140C9F590
int PlayerTrackMovement_Reset(void* pArg1, UNIT* hUnit, unsigned char nArg3, int nArg4)
{
#line 3081 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_PLAYER);
    if (!hUnit || UnitGetType(hUnit))
        return 0;
    D2PlayerDataStrc* pLocal1 = UnitGetPlayerInfo(hUnit);
    if (!pLocal1)
        return 0;
    pLocal1->dwAntiCheatDestX = 0;
    pLocal1->dwAntiCheatDestY = 0;
    sub_0000000140C94C80(pArg1, hUnit, 14, (void*)PlayerTrackMovement_Reset);
    return 1;
}

// 0x0000000140CA18C0
void* sub_0000000140CA18C0(void* pArg1)
{
    Object_140CA18C0_1* pLocal1 = (Object_140CA18C0_1*)sub_0000000141A00430();
    void* pLocal3 = operator new(120, ((void* (*)(void*, int, int))pLocal1->p00->p08)(pLocal1, 120, 16));
    __stosb((unsigned char*)pLocal3, 0, 120);
    void* pLocal4 = pLocal3;
    return pLocal4;
}

// 0x0000000140CA1C60
void* sub_0000000140CA1C60(Object_140CA1C60* pArg1)
{
    pArg1->n00 = 6;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->p10 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->n20 = 0;
    pArg1->p28 = 0;
    return pArg1;
}

// 0x0000000140CA1F10
static void sub_0000000140CA1F10(void* pArg1, Object_140E7F300* pArg2, UNIT* pArg3, int nArg4, Object_140CA1F10* pArg5)
{
    void* pLocal1;
    void* pLocal2;
    switch (pArg5->n00)
    {
    case 0:
        PLAYER_Create(pArg2, pArg3, nArg4);
        if (pArg5->n1C != 17)
            GAME_ManageClients(pArg2, pArg3, 0);
        break;
    case 1:
        pArg3->dwAnimMode = pArg5->n1C;
        pLocal2 = pArg5->p28 ? *pArg5->p28 : nullptr;
        sub_0000000140E03160(pArg2, pArg5->p10, pArg3, nArg4, pLocal2);
        break;
    case 2:
        (*(void***)&pArg3->uTypeData) = (void**)sub_0000000140CA18C0(sub_0000000141A00380());
        pLocal1 = sub_0000000140A82780(pArg2->n106, (unsigned int)(pArg5->n04));
        *(*(void***)&pArg3->uTypeData) = pLocal1;
        pArg3->dwAnimMode = pArg5->n1C;
        sub_00000001409FF310(pArg3);
        OBJECTS_InitHandler(pArg2, pArg3, nArg4, pArg5->p10, pArg5->n08, pArg5->n0C);
        break;
    case 4:
        pArg3->dwAnimMode = pArg5->n1C;
        sub_00000001409FF310(pArg3);
        sub_0000000140C05330(pArg3, (Object_140C05330*)pArg2, nArg4, pArg5->p10);
        break;
    case 3:
        pArg3->dwAnimMode = pArg5->n1C;
        sub_0000000140DDB700(pArg2, pArg3, nArg4);
        break;
    case 5:
        sub_00000001409FF310(pArg3);
        sub_0000000140C9EC50(pArg3, nArg4);
    }
}

// 0x0000000140CA2A30
void sub_0000000140CA2A30(Object_140CA2A30* pArg1, ...)
{
    void* pLocal1 = csprintf(pArg1->p00, (void*)"Tried to add a duplicate unit - Type:%d Class:%d Id:%u\n", (*pArg1->p08)->n00, (*pArg1->p08)->n04, (*pArg1->p08)->n08);
    ((void(*)(void*, void*))sub_0000000140546760)(g_00000001499CE180, &pLocal1);
}

// 0x0000000140CA3680
void sub_0000000140CA3680(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    Object_140CA3680** pLocal1 = (Object_140CA3680**)sub_0000000140CA3C70(pArg1);
    ((*pLocal1)->p08)(pLocal1, sub_0000000140CA1970(&pArg2), sub_0000000140638720(&pArg3), sub_0000000140570B10(&nArg4), sub_0000000140CA1960(pArg5));
}

// 0x0000000140CA3950
void sub_0000000140CA3950(Object_140CA3950* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000140CA3BD0(&pArg1->n08);
    void* pLocal2 = sub_0000000140CA1960(pArg5);
    int nLocal3 = *(int*)sub_0000000140570B10(pArg4);
    void* pLocal4 = *(void**)sub_0000000140638720(pArg3);
    void* pLocal5 = *(void**)sub_0000000140CA1970(pArg2);
    sub_0000000140CA1F10(pLocal1, (Object_140E7F300*)pLocal5, (UNIT*)pLocal4, nLocal3, (Object_140CA1F10*)pLocal2);
}

// 0x0000000140CA3EE0
int sub_0000000140CA3EE0(int nArg1)
{
    return nArg1 & 0x7F;
}

