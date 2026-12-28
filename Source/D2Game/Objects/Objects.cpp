// Source/D2Game/Objects/Objects.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 66 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include <cstring>
#include <new>
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Common/CmnRand.h"
#include "D2Common/CmnAccess.h"
#include "intrin.h"
#include "D2Game/ObjectsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ActListStrc;
struct D2CoordStrc;
struct D2HoverTextStrc;
struct D2LevelsTxt;
struct D2ObjOperateFnStrc;
struct D2ObjectInitStrc;
struct D2ObjectsTxt;
struct D2RoomCoordsStrc;
struct D2TombAllocatorStrc;
struct D2TombEntryStrc;
struct D2TombEqualStrc;
struct D2TombHashStrc;
struct D2TombMapStrc;
struct D2TombStrc;
struct Game;
struct Group_140D8FD50_9;
struct Group_140D902B0_9;
struct Group_140D92010_1;
struct Group_140D94A60_8;
struct Object_14090B9F0;
struct Object_1409F3B40;
struct Object_1409F3E10;
struct Object_1409FF260;
struct Object_140D8EE70_2;
struct Object_140D8EE70_4;
struct Object_140D8EE70_5;
struct Object_140D8F240_1;
struct Object_140D8F350_1;
struct Object_140D8F350_2;
struct Object_140D8F560;
struct Object_140D8F5E0;
struct Object_140D8F5E0_2;
struct Object_140D8FA10;
struct Object_140D8FB00_2;
struct Object_140D8FD50_1;
struct Object_140D902B0_1;
struct Object_140D902B0_3;
struct Object_140D90810_2;
struct Object_140D90B10_2;
struct Object_140D913E0;
struct Object_140D913E0_2;
struct Object_140D913E0_3;
struct Object_140D913E0_4;
struct Object_140D91800_2;
struct Object_140D919D0;
struct Object_140D91A80;
struct Object_140D91B50;
struct Object_140D91B50_1;
struct Object_140D91B50_3;
struct Object_140D91D60;
struct Object_140D91E10;
struct Object_140D91E10_1;
struct Object_140D91ED0;
struct Object_140D91ED0_1;
struct Object_140D91ED0_2;
struct Object_140D91FB0;
struct Object_140D92010;
struct Object_140D92180;
struct Object_140D92180_1;
struct Object_140D92180_2;
struct Object_140D92180_3;
struct Object_140D92950;
struct Object_140D929A0;
struct Object_140D92FF0;
struct Object_140D92FF0_1;
struct Object_140D92FF0_2;
struct Object_140D93A20;
struct Object_140D93A20_1;
struct Object_140D93A90;
struct Object_140D93A90_1;
struct Object_140D93B10;
struct Object_140D93B10_1;
struct Object_140D93F90;
struct Object_140D94200;
struct Object_140D944D0;
struct Object_140D949A0;
struct Object_140D94C80;
struct Object_140D94C80_1;
struct Object_140D94E60_3;
struct Object_140D95230;
struct Object_140D95230_1;
struct Object_140D95230_2;
struct Object_140D95230_3;
struct Object_140D95480;
struct Object_140D95480_1;
struct Object_140D97020;
struct Object_140D97020_1;
struct Object_140D97020_2;
struct Object_140D97480;
struct Object_140D97480_1;
struct Object_140D97710;
struct Object_140D97710_1;
struct Object_140D97840;
struct Object_140D97840_1;
struct Object_140D98B20;
struct Object_140D98B20_1;
struct Object_140D98B20_2;
struct Room;
struct Unit;
struct UnitEvent;
struct sub_00000001409FF2C0_Record;


typedef bool (*Fn_140D94200)(void*, int, int, int);
typedef bool (*Fn_140D944D0)(void*, int, int, int);
typedef int (*Fn_140D95230)(void*, void*, void*);
struct D2ActListStrc
{
    void*& operator[](unsigned long long nAct);   // 0x0000000140BA3D00
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2LevelsTxt
{
    char _unk0x00[0xD];
    unsigned char nAct;                     // 0x0D
    char _unk0x0E[0xDF];
    unsigned char aED[8];                   // 0xED
    unsigned char aF5[1];                   // 0xF5
};
struct D2ObjOperateFnStrc
{
    D2GameStrc* pGame;                      // 0x00
    UNIT* hObject;                          // 0x08
    UNIT* hPlayer;                          // 0x10
    D2SeedStrc* pSeed;                      // 0x18
    int nObjectIdx;                         // 0x20
};
struct D2ObjectInitStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hObject;                          // 0x08
    ROOM* hRoom;                            // 0x10
    D2SeedStrc* pSeed;                      // 0x18
    D2ObjectsTxt* ptObjectsTxt;             // 0x20
    int nX;                                 // 0x28
    int nY;                                 // 0x2C
};
struct D2ObjectsTxt
{
    char _unk0x00[0x85];
    unsigned char a85[11];                  // 0x85
    int nSizeX;                             // 0x90
    int nSizeY;                             // 0x94
    unsigned int dwFrameCnt[8];             // 0x98
    char _unk0xB8[0x10];
    unsigned char abHasCollision[8];        // 0xC8
    char _unk0xD0[0x2C];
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
};
struct D2RoomCoordsStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
    int nWidth;                             // 0x08
    int nHeight;                            // 0x0C
    char _unk0x10[0x10];
};
struct D2TombAllocatorStrc
{
    D2TombAllocatorStrc();   // 0x0000000140D97570
};
struct D2TombStrc
{
    int nObjectId;                          // 0x00
    int nFirstShape;                        // 0x04
    int nLastShape;                         // 0x08
};
struct D2TombEntryStrc
{
    int nId;                                // 0x00
    D2TombStrc tTomb;                       // 0x04

    D2TombEntryStrc(int&& nTombId, D2TombStrc&& tValue);   // 0x0000000140D97020
};
struct D2TombEqualStrc
{
};
struct D2TombHashStrc
{
};
struct D2TombMapStrc
{
    unsigned long long an00[5];             // 0x00

    D2TombMapStrc(std::initializer_list<D2TombEntryStrc> tEntries, unsigned long long nBuckets = 8, const D2TombHashStrc& tHash = D2TombHashStrc(), const D2TombEqualStrc& tEqual = D2TombEqualStrc(), const D2TombAllocatorStrc& tAllocator = D2TombAllocatorStrc());   // 0x0000000140D97760
    ~D2TombMapStrc();   // 0x0000000140D97820
    const D2TombStrc& At(const int& nId) const;   // 0x0000000140D97840
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
    char _unk0x174[0x1A4A8];
    int an1A61C[1];                         // 0x1A61C
    char _unk0x1A620[0x8];
    int an1A628[1];                         // 0x1A628
};
struct Group_140D8FD50_9
{
    int nLocal9;
    int nLocal10;
};
struct Group_140D902B0_9
{
    int nLocal9;
    int nLocal10;
};
struct Group_140D92010_1
{
    int nLocal1;
    int nLocal2;
};
struct Group_140D94A60_8
{
    int nLocal8;
    int nLocal9;
};
struct Object_140D8EE70_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
};
struct Object_140D8EE70_4
{
    char _unk0x00[0x20];
    unsigned char a20[8];
    unsigned char a28[1];
};
struct Object_140D8EE70_5
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x2C];
    unsigned char n15D;                 // 0x15D
};
struct Object_140D8F240_1
{
    char _unk0x00[0x15D];
    unsigned char n15D;                 // 0x15D
};
struct Object_140D8F350_1
{
    char _unk0x00[0x20];
    unsigned char a20[8];
    unsigned char a28[1];
};
struct Object_140D8F350_2
{
    char _unk0x00[0x15D];
    unsigned char n15D;                 // 0x15D
};
struct Object_140D8F560
{
    char _unk0x00[0x2A38];
    void* ap2A38[1];                        // 0x2A38
};
struct Object_140D8F5E0
{
    char _unk0x00[0x85];
    unsigned char a85[99];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x14];
    unsigned char nFD;                  // 0xFD
    char _unk0xFE[0x5E];
    unsigned char n15C;                 // 0x15C
};
struct Object_140D8F5E0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_140D8FA10
{
    char _unk0x00[0x134];
    int an134[1];                           // 0x134
};
struct Object_140D8FB00_2
{
    long long _unk0x00[4];
};
struct Object_140D8FD50_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x10];
};
struct Object_140D902B0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x10];
};
struct Object_140D902B0_3
{
    int n00;                            // 0x00
};
struct Object_140D90810_2
{
    long long _unk0x00[4];
};
struct Object_140D90B10_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
};
struct Object_140D913E0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    Object_140D913E0_2* p10;            // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x10];
};
struct Object_140D913E0_2
{
    char _unk0x00[0x90];
    int n90;                            // 0x90
    int n94;                            // 0x94
};
struct Object_140D913E0_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_140D913E0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140D91800_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
};
struct Object_140D919D0
{
    Game* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_140D91A80
{
    Game* p00;                              // 0x00
    Unit* p08;                              // 0x08
    ROOM* p10;                              // 0x10
};
struct Object_140D91B50
{
    D2GameStrc* p00;                    // 0x00
    UNIT* p08;                          // 0x08
    ROOM* p10;                              // 0x10
    void* p18;                              // 0x18
    Object_140D91B50_1* p20;                // 0x20
};
struct Object_140D91B50_1
{
    char _unk0x00[0x134];
    int an134[1];                           // 0x134
};
struct Object_140D91B50_3
{
    char _unk0x00[0x18];
    unsigned int n18;                       // 0x18
};
struct Object_140D91D60
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_140D91E10
{
    Game* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    Object_140D91E10_1* p20;                // 0x20
};
struct Object_140D91E10_1
{
    char _unk0x00[0xFE];
    unsigned char anFE[1];                  // 0xFE
};
struct Object_140D91ED0
{
    Object_140D91ED0_1* p00;            // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140D91ED0_1
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140D91ED0_2
{
    char _unk0x00[0x18];
    unsigned short a18[1];
};
struct Object_140D91FB0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
};
struct Object_140D92010
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_140D92180
{
    Object_140D92180_1* p00;            // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    Object_140D92180_2* p20;            // 0x20
};
struct Object_140D92180_1
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140D92180_2
{
    char _unk0x00[0x12F];
    unsigned char n12F;                 // 0x12F
};
struct Object_140D92180_3
{
    char _unk0x00[0x18];
    unsigned short a18[1];
};
struct Object_140D92950
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140D929A0
{
    D2GameStrc* p00;                    // 0x00
    void* p08;                          // 0x08
};
struct Object_140D92FF0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x14];
    int an18[1];                            // 0x18
};
struct Object_140D92FF0_1
{
    char _unk0x00[0x1A610];
    unsigned char n1A610;                   // 0x1A610
};
struct Object_140D92FF0_2
{
    Object_140D92FF0_1* p00;                // 0x00
    UNIT* p08;                              // 0x08
};
struct Object_140D93A20
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_140D93A20_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140D93A90
{
    void* p00;                          // 0x00
};
struct Object_140D93A90_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140D93B10
{
    int an00[1];                            // 0x00
    char _unk0x04[0x1C];
    int* ap20[1];                           // 0x20
};
struct Object_140D93B10_1
{
    char _unk0x00[0x18];
    unsigned int n18;                       // 0x18
};
struct Object_140D93F90
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};
struct Object_140D94200
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};
struct Object_140D944D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};
struct Object_140D949A0
{
    char _unk0x00[0x134];
    int a134[1];
};
struct Object_140D94C80
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                      // 0x0C
};
struct Object_140D94C80_1
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    void* _unk0x08[1];
};
struct Object_140D94E60_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140D95230
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140D95230_1
{
    void* _unk0x00[4];
};
struct Object_140D95230_2
{
    int an00[1];                            // 0x00
    char _unk0x04[0x1C];
};
struct Object_140D95230_3
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Fn_140D95230 p08;                       // 0x08
};
struct Object_140D95480
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140D95480_1
{
    char _unk0x00[0x178];
    int n178;                               // 0x178
};
struct Object_140D97020
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140D97020_1
{
    int n00;                            // 0x00
};
struct Object_140D97020_2
{
    int _unk0x00[3];
};
struct Object_140D97480
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140D97480_1
{
    void* _unk0x00[4];
};
struct Object_140D97710
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140D97710_1
{
    int n00;                            // 0x00
};
struct Object_140D97840
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_140D97840_1
{
    char _unk0x00[0xC];
    unsigned char nC0;                      // 0x0C
};
struct Object_140D98B20
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};
struct Object_140D98B20_1
{
    void* _unk0x00[3];
};
struct Object_140D98B20_2
{
    void* _unk0x00[3];
};
struct UnitEvent
{
    D2GameStrc* game;                       // 0x00
    UNIT* unit;                             // 0x08
};
struct sub_00000001409FF2C0_Record
{
    char _unk0x00[0x08];
    int nField08;                                    // +0x08
};
struct sub_0000000140D8FA80_Record
{
    void* pUnknown;                                  // +0x00
    int nValue;                                      // +0x08
};
struct sub_0000000140D922B0_Context
{
    void* pGame;                                     // +0x00
    UNIT* pUnit;                               // +0x08
};

extern unsigned char g_00000001499D7370;   // 0x00000001499D7370
extern char g_00000001499D7660[];   // 0x00000001499D7660
extern unsigned char g_0000000149EAA300;   // 0x0000000149EAA300
extern unsigned char g_00000001499D7371;   // 0x00000001499D7371
extern char g_00000001499D73C0[];   // 0x00000001499D73C0
extern char g_00000001499D76B0[];   // 0x00000001499D76B0
extern void* g_0000000149EAA308;   // 0x0000000149EAA308
extern int g_00000001499D7378[8];   // 0x00000001499D7378
// iblis: differs this file reads it as another type
extern int g_00000001499D7398[8];   // 0x00000001499D7398
// iblis: differs this file reads it as another type
extern char g_00000001499D7648[];   // 0x00000001499D7648
// iblis: differs this file reads it as another type
extern int g_00000001499D771C;   // 0x00000001499D771C
extern int g_00000001499D73B8[];   // 0x00000001499D73B8
extern int g_00000001499D76F8[];   // 0x00000001499D76F8
extern int g_00000001499D7708[];   // 0x00000001499D7708
extern int g_00000001499D7710[];   // 0x00000001499D7710
extern int g_00000001499D7704;   // 0x00000001499D7704
extern int g_00000001499D7718;   // 0x00000001499D7718
extern int g_00000001499D7720;   // 0x00000001499D7720
extern int g_00000001499D7724;   // 0x00000001499D7724
extern char g_00000001499D77C0[];   // 0x00000001499D77C0
extern int g_00000001499D7800;   // 0x00000001499D7800
extern unsigned char g_0000000149EAA301;   // 0x0000000149EAA301
extern int g_00000001499D7804;   // 0x00000001499D7804
extern char g_00000001499D7880[];   // 0x00000001499D7880
extern Object_140D95230_3 g_00000001499D7810[];   // 0x00000001499D7810
extern char g_0000000145D571AF[];   // 0x0000000145D571AF



void* sub_0000000140D8FB00(D2GameStrc* ptGame, void* pArg2, unsigned char nArg3, int nArg4, unsigned short nArg5);
void* sub_0000000140D8FD50(D2GameStrc* ptGame, void* hRoom, unsigned char nArg3, int nArg4, unsigned short nArg5);
void* sub_0000000140D902B0(D2GameStrc* pArg1, void* hRoom, unsigned char nArg3, unsigned int nArg4, unsigned short nArg5);
void* sub_0000000140D90810(D2GameStrc* ptGame, void* pArg2, unsigned char nArg3, int nArg4, unsigned short nArg5);
static void* sub_0000000140D90B10(D2GameStrc* ptGame, void* pArg2, unsigned char nArg3, int nArg4, unsigned short nArg5);
UNIT* OBJECTS_PopulateRoomWithGroups(D2GameStrc* ptGame, ROOM* hRoom, unsigned char nDensity, int nObjectId, unsigned short nChance);
void* sub_0000000140D913E0(D2GameStrc* ptGame, void* hRoom, unsigned char nArg3, int nArg4, unsigned short nArg5);
void* sub_0000000140D91790(void* pArg1, void* pArg2, unsigned char nArg3, int nArg4, unsigned short nArg5);
void* sub_0000000140D91800(D2GameStrc* ptGame, void* pArg2, unsigned char nArg3, int nArg4, unsigned short nArg5);
void sub_0000000140D919D0(Object_140D919D0* pArg1);
void OBJECTS_InitFunction10_Unused(Object_140D91A80* pArg1);
void OBJECTS_InitFunction01_Shrine(Object_140D91B50* pArg1);
void sub_0000000140D91D60(Object_140D91D60* pArg1);
void sub_0000000140D91DB0(D2ObjOperateFnStrc* pOp);
void sub_0000000140D91E10(Object_140D91E10* pArg1);
static void OBJECTS_InitFunction02_Urn(Object_140D91ED0* pArg1);
void OBJECTS_InitFunction27_GooPile(Object_140D91FB0* pArg1);
void sub_0000000140D92010(Object_140D92010* pArg1);
static void OBJECTS_InitFunction03_Chest(Object_140D92180* pArg1);
void OBJECTS_InitFunction57_SparklyChest(sub_0000000140D922B0_Context* pContext);
void OBJECTS_InitFunction12_PermanentPortal(D2ObjectInitStrc* pObjectParam);
void OBJECTS_InitFunction_TownPortal(D2ObjectInitStrc* pObjectParam);
void OBJECTS_InitFunction08_Torch(UnitEvent* event);
void OBJECTS_SetOperatingMode(UnitEvent* event);
void OBJECTS_InitFunction34_HellBrazierFire(Object_140D92950* pArg1);
void OBJECTS_InitFunction51_TrappedSoul(Object_140D929A0* pArg1);
void OBJECTS_InitFunction_SpawnMonsterGroups(D2ObjectInitStrc* pObjectParam);
void OBJECTS_InitFunction_OpenAndCheck(D2ObjectInitStrc* pObjectParam);
void sub_0000000140D92FF0(Object_140D92FF0_2* pArg1);
static UNIT* OBJECTS_SpawnActChest(D2GameStrc* ptGame, ROOM* hRoom, int nWantedId, int nX, int nY);
void* sub_0000000140D93840(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6);
void sub_0000000140D93960(D2GameStrc* pArg1, UNIT* hRoom, int nArg3, int nArg4, int nArg5);
static int sub_0000000140D93B10(D2GameStrc* pArg1, unsigned char nArg2, unsigned int nArg3, void* pArg4);
static int OBJECTS_CanPlaceObjectWithClearance(ROOM* pArg1, D2RoomCoordsStrc* ptRoomCoords, D2CoordStrc* pArg3, int nArg4, int nArg5);
static int OBJECTS_CanPlaceObject(ROOM* pArg1, D2RoomCoordsStrc* ptRoomCoords, D2CoordStrc* pArg3, int nArg4, int nArg5);
static int sub_0000000140D93F90(D2GameStrc* ptGame, int nArg2, int nArg3, int nArg4, ROOM* hRoom);
static int sub_0000000140D94200(D2GameStrc* ptGame, int nArg2, int nArg3, int nArg4, ROOM* hRoom, int nArg6, Fn_140D94200 pArg7);
static int OBJECTS_SpawnObjectInRoomWithCallback(D2GameStrc* ptGame, int nArg2, int nArg3, int nArg4, ROOM* hRoom, int nArg6, int nArg7, Fn_140D944D0 pArg8);
static void OBJECTS_SpawnFliesOnCorpse(D2GameStrc* pArg1, UNIT* pArg2);
static void sub_0000000140D949A0(UNIT* pArg1);
int OBJECTS_SpawnBarrel(D2GameStrc* pArg1, void* hRoom, D2RoomCoordsStrc* pArg3);
int OBJECTS_SpawnRandomItemGrid(void* pArg1, void* pArg2, Object_140D94C80* pArg3);
int sub_0000000140D94DE0(void* p1, void* p2, void* p3);
int sub_0000000140D94E20(void* pArg1, void* pArg2, void* pArg3);
static void OBJECTS_SpawnArmorStandOrWeaponRack(D2GameStrc* pArg1, void* hRoom, D2RoomCoordsStrc* pArg3, int nArg4);
static int OBJECTS_PopulateRoomTheme(D2GameStrc* pArg1, void* pArg2, Object_140D95230* pArg3, int nArg4);
static int OBJECTS_CanPopulateRoom(D2GameStrc* ptGame, Room* pArg2, Object_140D95480_1* pArg3);
void* sub_0000000140D97020(Object_140D97020* pArg1, Object_140D97020_1* pArg2, void* pArg3);
void sub_0000000140D97480(void* pArg1, Object_140D97480* pArg2, void* pArg3);
void* sub_0000000140D97710(Object_140D97710* pArg1, unsigned char nArg2, Object_140D97710_1* pArg3);
void* sub_0000000140D97840(Object_140D97840* pArg1, void* pArg2);
static void* sub_0000000140D98B20(Object_140D98B20* pArg1, void* pArg2, void* pArg3);


// 0x0000000140D8EE70
void sub_0000000140D8EE70(D2GameStrc* pArg1, void* pArg2)
{
    int nLocal1 = RoomGetLevelID((ROOM*)pArg2);
    unsigned char nLocal2 = pArg1->gameVersion;
    D2LevelsTxt* ptLevelData = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(nLocal2, nLocal1);
#line 2811 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(ptLevelData, "ptLevelData != nullptr");
    if (g_0000000149EAA300)
    {
        sub_0000000140D95620(pArg1, pArg2);
    }
    if (!OBJECTS_CanPopulateRoom(pArg1, (Room*)pArg2, (Object_140D95480_1*)ptLevelData))
    {
        return;
    }
    void* pLocal4 = sub_000000014090DF90((ROOM*)pArg2);
    int nLocal5 = 0;
    for (; nLocal5 < 8; ++nLocal5)
    {
        unsigned int nLocal6 = ptLevelData->aED[nLocal5];
        int nLocal7 = sub_0000000140491090((D2SeedStrc*)pLocal4, 100);
        int nLocal8 = sub_000000014090C740(pArg2);
        Object_140D8EE70_2* pLocal9 = (Object_140D8EE70_2*)sub_0000000140D99CE0(pArg1, nLocal8);
        if (pLocal9->n08 > 0)
        {
            int nLocal10 = (pLocal9->n04 << 7) / pLocal9->n08;
            if (nLocal10 > 96 && !pLocal9->n10)
            {
                D2ObjectsTxt* pLocal11 = (D2ObjectsTxt*)sub_0000000140A82780(pArg1->gameVersion, nLocal6);
                if (pLocal11->nOperateFlags)
                {
                    nLocal7 = 100;
                }
            }
        }
        if (nLocal6 && nLocal7 <= ptLevelData->aF5[nLocal5])
        {
            Object_140D8EE70_4* pLocal12 = (Object_140D8EE70_4*)((void*(*)(unsigned char, unsigned int))sub_0000000140A82820)(pArg1->gameVersion, nLocal6);
            if (pLocal12)
            {
                int nLocal13 = sub_0000000140491090((D2SeedStrc*)pLocal4, 100);
                int nLocal14 = 0;
                int nLocal15 = 0;
                for (; nLocal15 < 8; ++nLocal15)
                {
                    unsigned int nLocal16 = ((int*)pLocal12)[nLocal15];
                    if (!nLocal16)
                    {
                        break;
                    }
                    nLocal14 += pLocal12->a28[nLocal15];
                    Object_140D8EE70_5* pLocal17 = (Object_140D8EE70_5*)sub_0000000140A82780(pArg1->gameVersion, nLocal16);
                    if (nLocal13 < nLocal14 && pLocal17->n130 <= g_00000001499D7370)
                    {
                        unsigned int nLocal18 = nLocal16;
#line 2896 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                        D2_ASSERT_TEXT((unsigned long long)(unsigned int)pLocal17->n15D < 10, "ptObjectType->bPopulateFunction < sizeof(sgPopulateTable) / sizeof(PTOBJECTADDTOGAME)");
                        if (((long long*)g_00000001499D7660)[(unsigned int)pLocal17->n15D])
                        {
#line 2899 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                            D2_ASSERT_TEXT(pLocal12->a20[nLocal15] < 128, "ptObjectGroup->bDensity[ObjIdx] < 128");
                            ((void (*)(void*, void*, unsigned char, int, unsigned short))((void*)((long long*)g_00000001499D7660)[(unsigned int)pLocal17->n15D]))(pArg1, pArg2, pLocal12->a20[nLocal15], nLocal18, 100);
                        }
                        break;
                    }
                }
            }
            else
            {
                break;
            }
        }
    }
}

// 0x0000000140D8F240
void sub_0000000140D8F240(D2GameStrc* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = sub_000000014090C740(pArg2);
    if (!nLocal1)
    {
        return;
    }
    Object_140D8F240_1* pLocal2 = (Object_140D8F240_1*)sub_0000000140A82780(pArg1->gameVersion, nArg3);
#line 2950 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT((unsigned long long)(unsigned int)pLocal2->n15D < 10, "ptObjectType->bPopulateFunction < sizeof(sgPopulateTable) / sizeof(PTOBJECTADDTOGAME)");
    if (((long long*)g_00000001499D7660)[(unsigned int)pLocal2->n15D])
    {
        ((void (*)(void*, void*, unsigned char, int, unsigned short))((void*)((long long*)g_00000001499D7660)[(unsigned int)pLocal2->n15D]))(pArg1, pArg2, g_00000001499D7371, nArg3, 100);
    }
}

// 0x0000000140D8F350
void sub_0000000140D8F350(D2GameStrc* pArg1, void* pArg2, unsigned int nArg3)
{
    int nLocal1 = sub_000000014090C740(pArg2);
    if (!nLocal1)
    {
        return;
    }
    Object_140D8F350_1* pLocal2 = (Object_140D8F350_1*)((void*(*)(unsigned char, unsigned int))sub_0000000140A82820)(pArg1->gameVersion, nArg3);
    void* pLocal3 = OBJRGN_GetObjectControlFromGame(pArg1, (ROOM*)pArg2);
    if (pLocal2)
    {
        int nLocal4 = sub_0000000140491090((D2SeedStrc*)pLocal3, 100);
        int nLocal5 = 0;
        int nLocal6 = 0;
        for (; nLocal6 < 8; ++nLocal6)
        {
            int nLocal7 = ((int*)pLocal2)[nLocal6];
            if (!nLocal7)
            {
                break;
            }
            nLocal5 += pLocal2->a28[nLocal6];
            if (nLocal4 < nLocal5)
            {
                int nLocal8 = nLocal7;
                Object_140D8F350_2* pLocal9 = (Object_140D8F350_2*)sub_0000000140A82780(pArg1->gameVersion, nLocal7);
#line 2989 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                D2_ASSERT_TEXT((unsigned long long)(unsigned int)pLocal9->n15D < 10, "ptObjectType->bPopulateFunction < sizeof(sgPopulateTable) / sizeof(PTOBJECTADDTOGAME)");
                if (((long long*)g_00000001499D7660)[(unsigned int)pLocal9->n15D])
                {
#line 2992 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                    D2_ASSERT_TEXT(pLocal2->a20[nLocal6] < 128, "ptObjectGroup->bDensity[ObjIdx] < 128");
                    ((void (*)(void*, void*, unsigned char, int, unsigned short))((void*)((long long*)g_00000001499D7660)[(unsigned int)pLocal9->n15D]))(pArg1, pArg2, pLocal2->a20[nLocal6], nLocal8, 100);
                }
                break;
            }
        }
    }
}

// 0x0000000140D8F560
void sub_0000000140D8F560(Object_140D8F560* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < 128; ++nLocal1)
    {
        void* pLocal2 = pArg1->ap2A38[nLocal1];
        while (pLocal2)
        {
            void* pLocal3 = pLocal2;
            pLocal2 = SUNIT_GetNextUnitFromList(pLocal2);
            GameFreeUnit((D2GameStrc*)pArg1, (D2UnitStrc*)pLocal3);
        }
    }
}

// 0x0000000140D8F5E0
void OBJECTS_InitHandler(D2GameStrc* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6)
{
    Object_140D8F5E0* pLocal1 = (Object_140D8F5E0*)UNITS_GetObjectTxtRecordFromObject((UNIT*)pArg2);
    sub_00000001409F3DB0((UNIT*)pArg2, nArg3);
    D2GAME_SetSparkChest((UNIT*)pArg2, 0);
    sub_00000001409F47E0((UNIT*)pArg2, 0);
    sub_00000001409F3B40((UNIT*)((Object_1409F3B40*)pArg2), 0);
    int nLocal2 = UnitGetMode((UNIT const*)pArg2);
    if (nLocal2 >= 8)
    {
#line 546 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
        D2_ASSERT_TEXT(nLocal2 < 8, "nMode < NUM_OBJECTMODES");
        return;
    }
    if (pLocal1->nE8)
    {
        UNITS_SetUnitFlag04((UNIT*)pArg2, 1);
    }
    else
    {
        UNITS_SetUnitFlag04((UNIT*)pArg2, 0);
    }
    UnitSetObjectInteractType((UNIT*)pArg2, 0);
    unsigned short nLocal3 = (unsigned short)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp", 560);
    sub_0000000140C94D70(pArg1, (UNIT*)pArg2);
#line 566 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(nLocal3 < DataTablesGetNumObjects(pArg1->gameVersion), "wClass < DataTablesGetNumObjects(ptGame->gameVersion)");
#line 568 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT((unsigned long long)(unsigned int)pLocal1->n15C < 81, "ptTypeData->bInitFunction < sizeof(sgInitTable) / sizeof(PTOBJECTINIT)");
    void* pLocal4 = OBJRGN_GetObjectControlFromGame(pArg1, (ROOM*)pArg4);
    if ((unsigned long long)(unsigned int)pLocal1->n15C < 81 && ((long long*)g_00000001499D73C0)[(unsigned int)pLocal1->n15C])
    {
        Object_140D8F5E0_2 tLocal5;
        tLocal5.p00 = pArg1;
        tLocal5.p08 = pArg2;
        tLocal5.p10 = pArg4;
        tLocal5.p18 = pLocal4;
        tLocal5.p20 = pLocal1;
        tLocal5.n28 = nArg5;
        tLocal5.n2C = nArg6;
        ((void (*)(void*))((void*)((long long*)g_00000001499D73C0)[(unsigned int)pLocal1->n15C]))(&tLocal5);
    }
    UnitSetObjectActivator((UNIT*)pArg2, 0xFFFFFFFF);
    nLocal2 = UnitGetMode((UNIT const*)pArg2);
    sub_00000001409F4720((UNIT*)pArg2, pLocal1->a85[nLocal2]);
    if (pLocal1->nFD && !sub_00000001409F56D0(pArg2))
    {
        int nLocal6 = sub_0000000140491090((D2SeedStrc*)pLocal4, 14);
        if (!nLocal6)
        {
            nLocal2 = 2;
            UNITS_ChangeAnimMode((UNIT*)pArg2, nLocal2);
        }
    }
    UNITS_SetTimerArg((Object_1409FF260*)pArg2, sub_0000000140D93A20(pArg1));
}

// 0x0000000140D8F920
int sub_0000000140D8F920(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (nArg3 >= 574 && nArg3 <= 582)
    {
        int nLocal1 = nArg3 - 574;
        return ((int (*)(void*, void*, int, int, int, int))((void*)((long long*)g_00000001499D76B0)[nLocal1]))(pArg1, pArg2, nArg3, nArg4, nArg5, nArg6);
    }
    return 0;
}

// 0x0000000140D8F9B0
void sub_0000000140D8F9B0(void* pArg1, UNIT* pArg2)
{
    D2HoverTextStrc* pLocal1 = UNITS_GetHoverText(pArg2);
    if (pLocal1)
        sub_0000000140B19370(pLocal1);
    sub_0000000140D93A90(pArg1, (Object_140D93A90*)(sub_00000001409FF2C0(pArg2)));
    sub_0000000140C94DF0(pArg1, pArg2);
}

// 0x0000000140D8FA10
int OBJECTS_GetRegenerateMax(Object_140D8FA10* pArg1)
{
    return pArg1->an134[2] << 1;
}

// 0x0000000140D8FA40
void sub_0000000140D8FA40(UNIT* pUnit, int nValue)
{
    if (sub_00000001409FF2C0_Record* pRecord = sub_00000001409FF2C0(pUnit))
    {
        pRecord->nField08 = nValue;
    }
}

// 0x0000000140D8FA80
int sub_0000000140D8FA80(void* pUnit)
{
    sub_0000000140D8FA80_Record* pRecord = ((sub_0000000140D8FA80_Record*)sub_00000001409FF2C0((UNIT*)pUnit));
    if (pRecord)
    {
        return pRecord->nValue;
    }

    return -1;
}

// 0x0000000140D8FAC0
void sub_0000000140D8FAC0(void* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 != 0)
    {
        g_0000000149EAA300 = 1;
        g_0000000149EAA308 = pArg2;
        return;
    }
    g_0000000149EAA300 = 0;
}

// 0x0000000140D8FB00
void* sub_0000000140D8FB00(D2GameStrc* ptGame, void* pArg2, unsigned char nArg3, int nArg4, unsigned short nArg5)
{
#line 2029 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    int nLocal2 = sub_000000014090C740(pArg2);
    if (sub_0000000140D99D80(ptGame, nLocal2))
    {
        return 0;
    }
#line 2037 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(nArg3 <= 128, "bDensity <= 128");
    D2ObjectsTxt* pLocal3 = (D2ObjectsTxt*)sub_0000000140A82780(ptGame->gameVersion, nArg4);
    int nLocal4 = pLocal3->nSizeX;
    int nLocal5 = pLocal3->nSizeY;
    Object_140D8FB00_2 tLocal6;
    DUNGEON_GetRoomCoordinates((ROOM*)((Object_14090B9F0*)pArg2), (D2RoomCoordsStrc*)(&tLocal6));
    unsigned int nLocal7 = sub_0000000140491090((D2SeedStrc*)sub_000000014090DF90((ROOM*)pArg2), 100);
    if (nLocal7 > (unsigned int)nArg5)
    {
        return 0;
    }
    int nLocal8 = 1;
    void* pLocal1 = 0;
    while (nLocal8 > 0)
    {
        pLocal1 = ((void*(*)(D2GameStrc*, int, int, int, ROOM*, int, bool (*)(void*, int, int, int)))sub_0000000140D94200)(ptGame, nArg4, nLocal4 * 2 + 1, nLocal5 * 2 + 1, (ROOM*)pArg2, nLocal2, (bool(*)(void*,int,int,int))OBJRGN_CanSpawnWell);
        if (pLocal1)
        {
            sub_00000001409F4720((UNIT*)pLocal1, pLocal3->a85[UnitGetMode((UNIT const*)pLocal1)]);
            int nLocal9 = UnitGetGameY((UNIT*)pLocal1);
            int nLocal10 = UnitGetGameX((UNIT*)pLocal1);
            OBJRGN_SetWellCoordinates(ptGame, nLocal2, nLocal10, nLocal9);
        }
        --nLocal8;
    }
    return pLocal1;
}

// 0x0000000140D8FD50
void* sub_0000000140D8FD50(D2GameStrc* ptGame, void* hRoom, unsigned char nArg3, int nArg4, unsigned short nArg5)
{
#line 2165 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    D2ObjectsTxt* pLocal2 = (D2ObjectsTxt*)sub_0000000140A82780(ptGame->gameVersion, 7);
#line 2168 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(nArg3 <= 128, "bDensity <= 128");
    int nLocal3 = 0;
    void* pLocal4 = OBJRGN_GetObjectControlFromGame(ptGame, (ROOM*)hRoom);
    Object_140D8FD50_1 tLocal5;
    tLocal5.n08 = sub_0000000140491090((D2SeedStrc*)pLocal4, 100);
    if (tLocal5.n08 > (unsigned int)nArg5)
    {
        return 0;
    }
    DUNGEON_GetRoomCoordinates((ROOM*)((Object_14090B9F0*)hRoom), (D2RoomCoordsStrc*)(&tLocal5.n10));
    int nLocal6 = (tLocal5.n18 * tLocal5.n1C >> 7) * nArg3 >> 8;
    int nLocal7 = nLocal6 << 1;
    void* pLocal1 = 0;
    while (nLocal6 > 0 && nLocal7 > 0)
    {
        int nLocal8;
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 3))
        {
            nLocal8 = 7;
        }
        else
        {
            nLocal8 = 11;
        }
        Group_140D8FD50_9 tGroup9;
        tGroup9.nLocal9 = tLocal5.n10 + sub_0000000140491100(pLocal4, tLocal5.n18);
        tGroup9.nLocal10 = tLocal5.n14 + sub_0000000140491100(pLocal4, tLocal5.n1C);
        tLocal5.n00 = tGroup9.nLocal9;
        tLocal5.n04 = tGroup9.nLocal10;
        if (OBJECTS_CanPlaceObject((ROOM*)hRoom, (D2RoomCoordsStrc*)(&tLocal5.n10), (D2CoordStrc*)(&tLocal5), pLocal2->nSizeX, pLocal2->nSizeY) == 1)
        {
#line 2224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
            D2_ASSERT_TEXT(hRoom, "hRoom");
            pLocal1 = sub_0000000140C98E50(2, nLocal8, tGroup9.nLocal9, tGroup9.nLocal10, ptGame, (UNIT*)hRoom, 1, 0, 0, 0);
            int nLocal11 = 1;
            ++nLocal3;
            if (nLocal3 >= 8)
            {
                return pLocal1;
            }
            int nLocal12 = 1;
            pLocal1 = 0;
            while (!sub_0000000140491100(pLocal4, nLocal11 >> 1) && nLocal12)
            {
                int nLocal13 = 0;
                nLocal12 = 0;
                tLocal5.n0C = 15;
                while (!nLocal12 && nLocal13 < tLocal5.n0C)
                {
                    int nLocal14 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)pLocal4, 8, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"), 0x8C4));
                    tGroup9.nLocal9 += ((int*)((char*)g_00000001499D7378))[nLocal14] * pLocal2->n122;
                    tGroup9.nLocal10 += ((int*)((char*)g_00000001499D7398))[nLocal14] * pLocal2->n123;
                    tLocal5.n00 = tGroup9.nLocal9;
                    tLocal5.n04 = tGroup9.nLocal10;
                    nLocal12 = OBJECTS_CanPlaceObject((ROOM*)hRoom, (D2RoomCoordsStrc*)(&tLocal5.n10), (D2CoordStrc*)(&tLocal5), pLocal2->nSizeX, pLocal2->nSizeY);
                    ++nLocal13;
                }
                if (nLocal12)
                {
                    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 4))
                    {
                        nLocal8 = 7;
                    }
                    else
                    {
                        nLocal8 = 11;
                    }
#line 2263 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                    D2_ASSERT_TEXT(hRoom, "hRoom");
                    pLocal1 = sub_0000000140C98E50(2, nLocal8, tGroup9.nLocal9, tGroup9.nLocal10, ptGame, (UNIT*)hRoom, 1, 0, 0, 0);
                    ++nLocal3;
                    ++nLocal11;
                    if (nLocal3 >= 8)
                    {
                        return pLocal1;
                    }
                }
            }
            --nLocal6;
        }
        --nLocal7;
    }
    return pLocal1;
}

// 0x0000000140D902B0
void* sub_0000000140D902B0(D2GameStrc* pArg1, void* hRoom, unsigned char nArg3, unsigned int nArg4, unsigned short nArg5)
{
    D2ObjectsTxt* pLocal2 = (D2ObjectsTxt*)sub_0000000140A82780(pArg1->gameVersion, nArg4);
#line 2291 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(nArg3 <= 128, "bDensity <= 128");
    void* pLocal3 = OBJRGN_GetObjectControlFromGame(pArg1, (ROOM*)hRoom);
    Object_140D902B0_1 tLocal4;
    tLocal4.n08 = sub_0000000140491090((D2SeedStrc*)pLocal3, 100);
    if (tLocal4.n08 > (unsigned int)nArg5)
    {
        return 0;
    }
    int nLocal5 = 0;
    DUNGEON_GetRoomCoordinates((ROOM*)((Object_14090B9F0*)hRoom), (D2RoomCoordsStrc*)(&tLocal4.n18));
    int nLocal6 = (tLocal4.n20 * tLocal4.n24 >> 7) * nArg3 >> 8;
    int nLocal7 = nLocal6 << 1;
    void* pLocal1 = 0;
    while (nLocal6 > 0 && nLocal7 > 0)
    {
        int nLocal8 = nArg4;
        if (nLocal8 != 46)
        {
            nLocal8 = ((int*)g_00000001499D7648)[(unsigned int)sub_0000000140491100(pLocal3, g_00000001499D771C)];
        }
        Group_140D902B0_9 tGroup9;
        tGroup9.nLocal9 = tLocal4.n18 + sub_0000000140491100(pLocal3, tLocal4.n20);
        tGroup9.nLocal10 = tLocal4.n1C + sub_0000000140491100(pLocal3, tLocal4.n24);
        tLocal4.n00 = tGroup9.nLocal9;
        tLocal4.n04 = tGroup9.nLocal10;
        if (OBJECTS_CanPlaceObject((ROOM*)hRoom, (D2RoomCoordsStrc*)(&tLocal4.n18), (D2CoordStrc*)(&tLocal4), pLocal2->nSizeX, pLocal2->nSizeY) == 1)
        {
            if (nLocal8 != 46)
            {
                nLocal8 = ((int*)g_00000001499D7648)[(unsigned int)sub_0000000140491100(pLocal3, g_00000001499D771C)];
            }
#line 2338 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
            D2_ASSERT_TEXT(hRoom, "hRoom");
            pLocal1 = sub_0000000140C98E50(2, nLocal8, tGroup9.nLocal9, tGroup9.nLocal10, pArg1, (UNIT*)hRoom, 1, 0, 0, 0);
            int nLocal11 = 1;
            int nLocal12 = 1;
            pLocal1 = 0;
            while (!sub_0000000140491100(pLocal3, nLocal11 >> 1) && nLocal12)
            {
                int nLocal13 = 0;
                nLocal12 = 0;
                tLocal4.n0C = nLocal6 << 2;
                tLocal4.n10 = 4;
                tLocal4.n14 = ((Object_140D902B0_3*)bcMax(&tLocal4.n10, &tLocal4.n0C))->n00;
                while (!nLocal12 && nLocal13 < tLocal4.n14)
                {
                    int nLocal14 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)pLocal3, 8, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"), 0x932));
                    tGroup9.nLocal9 += ((int*)((char*)g_00000001499D7378))[nLocal14] * pLocal2->n122;
                    tGroup9.nLocal10 += ((int*)((char*)g_00000001499D7398))[nLocal14] * pLocal2->n123;
                    tLocal4.n00 = tGroup9.nLocal9;
                    tLocal4.n04 = tGroup9.nLocal10;
                    nLocal12 = OBJECTS_CanPlaceObject((ROOM*)hRoom, (D2RoomCoordsStrc*)(&tLocal4.n18), (D2CoordStrc*)(&tLocal4), pLocal2->nSizeX, pLocal2->nSizeY);
                    ++nLocal13;
                }
                if (nLocal12)
                {
#line 2369 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                    D2_ASSERT_TEXT(hRoom, "hRoom");
                    pLocal1 = sub_0000000140C98E50(2, nLocal8, tGroup9.nLocal9, tGroup9.nLocal10, pArg1, (UNIT*)hRoom, 1, 0, 0, 0);
                    if (pLocal1)
                    {
                        ++nLocal5;
                        if (nLocal5 >= 8)
                        {
                            return pLocal1;
                        }
                    }
                    ++nLocal11;
                }
            }
            --nLocal6;
        }
        --nLocal7;
    }
    return pLocal1;
}

// 0x0000000140D90810
void* sub_0000000140D90810(D2GameStrc* ptGame, void* pArg2, unsigned char nArg3, int nArg4, unsigned short nArg5)
{
#line 2079 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    D2ObjectsTxt* pLocal2 = (D2ObjectsTxt*)sub_0000000140A82780(ptGame->gameVersion, (unsigned int)nArg4);
    int nLocal3 = pLocal2->nSizeX;
    int nLocal4 = pLocal2->nSizeY;
    Object_140D90810_2 tLocal5;
    DUNGEON_GetRoomCoordinates((ROOM*)pArg2, (D2RoomCoordsStrc*)(&tLocal5));
    int nLocal6 = sub_000000014090C740(pArg2);
    void* pLocal7 = sub_000000014090DF90((ROOM*)pArg2);
    unsigned int nLocal8 = sub_0000000140491090((D2SeedStrc*)pLocal7, 100);
    int nLocal9 = 3;
    unsigned char nLocal10 = 0;
    if (sub_0000000140D9A0E0(ptGame, nLocal6))
    {
        nLocal10 = 1;
        nLocal9 = 30;
    }
    else
    {
        if (nLocal8 > (unsigned int)nArg5)
        {
            return 0;
        }
    }
    if (sub_0000000140D99DE0(ptGame, nLocal6))
    {
        return 0;
    }
    while (nLocal9 > 0)
    {
        void* pLocal1 = ((void*(*)(D2GameStrc*, int, int, int, ROOM*, int, int, bool (*)(void*, int, int, int)))OBJECTS_SpawnObjectInRoomWithCallback)(ptGame, nArg4, nLocal3, nLocal4, (ROOM*)pArg2, pLocal2->nFC, nLocal6, (bool(*)(void*,int,int,int))OBJRGN_CanSpawnShrine);
        if (pLocal1)
        {
            sub_00000001409F4720((UNIT*)pLocal1, pLocal2->a85[UnitGetMode((UNIT const*)pLocal1)]);
            if (sub_00000001409F4EF0((UNIT*)((Unit*)pLocal1)) != 2)
            {
                if (nLocal10)
                {
                    sub_0000000140D949A0((UNIT*)pLocal1);
                    int nLocal11 = sub_0000000140D93B10(ptGame, 2, 1, pArg2);
                    nLocal11 = 2;
                    UnitSetObjectInteractType((UNIT*)pLocal1, *(unsigned char*)((char*)&nLocal11 + 0));
                    sub_00000001409FC8D0((UNIT*)pLocal1, sub_0000000140A828D0(ptGame->gameVersion, (unsigned int)nLocal11));
                    sub_0000000140D9A150(ptGame, nLocal6);
                }
            }
            else
            {
                sub_0000000140D9A150(ptGame, nLocal6);
            }
            int nLocal12 = UnitGetGameY((UNIT*)pLocal1);
            int nLocal13 = UnitGetGameX((UNIT*)pLocal1);
            OBJRGN_SetShrineCoordinates(ptGame, nLocal6, nLocal13, nLocal12);
            return pLocal1;
        }
        --nLocal9;
    }
    return 0;
}

// 0x0000000140D90B10
static void* sub_0000000140D90B10(D2GameStrc* ptGame, void* pArg2, unsigned char nArg3, int nArg4, unsigned short nArg5)
{
#line 1931 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
#line 1933 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(nArg3 <= 128, "bDensity <= 128");
    D2ObjectsTxt* pLocal2 = (D2ObjectsTxt*)sub_0000000140A82780(ptGame->gameVersion, (unsigned int)nArg4);
    int nLocal3 = pLocal2->nSizeX;
    int nLocal4 = pLocal2->nSizeY;
    Object_140D90B10_2 tLocal5;
    DUNGEON_GetRoomCoordinates((ROOM*)pArg2, (D2RoomCoordsStrc*)(&tLocal5));
    unsigned int nLocal6 = sub_0000000140491090((D2SeedStrc*)(OBJRGN_GetObjectControlFromGame(ptGame, (ROOM*)pArg2)), 100);
    if (nLocal6 > (unsigned int)nArg5)
    {
        return 0;
    }
    int nLocal7 = (tLocal5.n08 * tLocal5.n0C >> 7) * nArg3 >> 8;
    void* pLocal1 = 0;
    while (nLocal7 > 0)
    {
        pLocal1 = ((void*(*)(D2GameStrc*, int, int, int, ROOM*))sub_0000000140D93F90)(ptGame, nArg4, nLocal3, nLocal4, (ROOM*)pArg2);
        if (pLocal1)
        {
            sub_00000001409F4720((UNIT*)pLocal1, pLocal2->a85[UnitGetMode((UNIT const*)pLocal1)]);
        }
        --nLocal7;
    }
    return pLocal1;
}

// 0x0000000140D90CF0
UNIT* OBJECTS_PopulateRoomWithGroups(D2GameStrc* ptGame, ROOM* hRoom, unsigned char nDensity, int nObjectId, unsigned short nChance)
{
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(ptGame->gameVersion, (unsigned int)nObjectId);
    int nSizeX = ptObjectsTxt->nSizeX;
    int nSizeY = ptObjectsTxt->nSizeY;
    D2RoomCoordsStrc tRoom;
    DUNGEON_GetRoomCoordinates(hRoom, &tRoom);
    D2SeedStrc* pSeed = OBJRGN_GetObjectControlFromGame(ptGame, hRoom);
    unsigned int nRoll = sub_0000000140491090(pSeed, 100);
    if (nRoll > nChance)
        return nullptr;
    int nAttempts = 12;
    int* pnIds;
    int nIds;
    int nStepRange;
    int nMinStep;
    bool bTight = false;
    if (nObjectId == 3)
    {
        pnIds = g_00000001499D73B8;
        nIds = g_00000001499D7718;
        nStepRange = 5;
        nMinStep = 5;
        nAttempts = 18;
    }
    else if (nObjectId == 79 || nObjectId == 1)
    {
        pnIds = g_00000001499D76F8;
        nIds = g_00000001499D7704;
        nStepRange = 5;
        nMinStep = 5;
    }
    else if (nObjectId == 4)
    {
        pnIds = ((int*)g_00000001499D7648);
        nIds = g_00000001499D771C;
        nStepRange = 0;
        nMinStep = 1;
        bTight = true;
    }
    else if (nObjectId == 89)
    {
        pnIds = g_00000001499D7708;
        nIds = g_00000001499D7720;
        nStepRange = 5;
        nMinStep = 5;
    }
    else if (nObjectId == 208 || nObjectId == 209)
    {
        pnIds = g_00000001499D7710;
        nIds = g_00000001499D7724;
        nStepRange = 0;
        nMinStep = 1;
        bTight = true;
    }
    else 
    {
        return nullptr;
    }
    int nGroups = (((tRoom.nWidth * tRoom.nHeight) >> 7) * nDensity) >> 8;
    UNIT* hObject = nullptr;
    D2CoordStrc tSpot;
    int nNewId;
    while (nGroups > 0 && nAttempts > 0)
    {
        nNewId = pnIds[((unsigned int(*)(D2SeedStrc*, int))sub_0000000140491100)(pSeed, nIds)];
        tSpot.nX = tRoom.nX + ((unsigned int(*)(D2SeedStrc*, int))sub_0000000140491100)(pSeed, tRoom.nWidth - nSizeX - 1);
        tSpot.nY = tRoom.nY + ((unsigned int(*)(D2SeedStrc*, int))sub_0000000140491100)(pSeed, tRoom.nHeight - nSizeY - 1);
        D2CoordStrc tPosition;
        tPosition.nX = tSpot.nX;
        tPosition.nY = tSpot.nY;
        if (OBJECTS_CanPlaceObjectWithClearance(hRoom, &tRoom, &tPosition, ptObjectsTxt->nSizeX, ptObjectsTxt->nSizeY) == 1)
        {
#line 1610 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
            D2_ASSERT(hRoom);
            hObject = sub_0000000140C98E50(2, nNewId, tSpot.nX, tSpot.nY, ptGame, (UNIT*)hRoom, 1, 0, 0, nullptr);
            int nPlaced = 1;
            int bPlaced = 1;
            hObject = nullptr;
            while (!((unsigned int(*)(D2SeedStrc*, int))sub_0000000140491100)(pSeed, nPlaced >> 1) && bPlaced)
            {
                int nTries = 0;
                bPlaced = 0;
                int nMaxTries = ((const int&(*)(const int&, const int&))bcMax)(4, nGroups) * 3;
                while (!bPlaced && nTries < nMaxTries)
                {
                    int nDirection = sub_0000000140491090(pSeed, 8);
                    tSpot.nX += g_00000001499D7378[nDirection] * 2 * (nMinStep + ((unsigned int(*)(D2SeedStrc*, int))sub_0000000140491100)(pSeed, nStepRange));
                    tSpot.nY += g_00000001499D7398[nDirection] * 2 * (nMinStep + ((unsigned int(*)(D2SeedStrc*, int))sub_0000000140491100)(pSeed, nStepRange));
                    tPosition.nX = tSpot.nX;
                    tPosition.nY = tSpot.nY;
                    if (bTight)
                        bPlaced = OBJECTS_CanPlaceObject(hRoom, &tRoom, &tPosition, ptObjectsTxt->nSizeX, ptObjectsTxt->nSizeY);
                    else
                        bPlaced = OBJECTS_CanPlaceObjectWithClearance(hRoom, &tRoom, &tPosition, ptObjectsTxt->nSizeX, ptObjectsTxt->nSizeY);
                    ++nTries;
                }
                if (bPlaced)
                {
                    nNewId = pnIds[((unsigned int(*)(D2SeedStrc*, int))sub_0000000140491100)(pSeed, nIds)];
#line 1653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                    D2_ASSERT(hRoom);
                    hObject = sub_0000000140C98E50(2, nNewId, tSpot.nX, tSpot.nY, ptGame, (UNIT*)hRoom, 1, 0, 0, nullptr);
                    ++nPlaced;
                }
            }
            --nGroups;
        }
        --nAttempts;
    }
    return hObject;
}

// 0x0000000140D913E0
void* sub_0000000140D913E0(D2GameStrc* ptGame, void* hRoom, unsigned char nArg3, int nArg4, unsigned short nArg5)
{
#line 1751 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    void* pLocal2 = OBJRGN_GetObjectControlFromGame(ptGame, (ROOM*)hRoom);
    unsigned int nLocal3 = sub_0000000140491090((D2SeedStrc*)pLocal2, 100);
    if (nLocal3 > (unsigned int)nArg5)
    {
        return 0;
    }
    nLocal3 = sub_0000000140491100(pLocal2, g_00000001499D7800);
    Object_140D913E0 tLocal4;
    tLocal4.p10 = (Object_140D913E0_2*)sub_0000000140A82780(ptGame->gameVersion, nArg4);
    int nLocal5 = tLocal4.p10->n90;
    int nLocal6 = tLocal4.p10->n94;
    DUNGEON_GetRoomCoordinates((ROOM*)((Object_14090B9F0*)hRoom), (D2RoomCoordsStrc*)(&tLocal4.n18));
    int nLocal7 = 8;
    void* pLocal1 = 0;
    while (nLocal7 > 0)
    {
        tLocal4.n00 = tLocal4.n18 + sub_0000000140491100(pLocal2, tLocal4.n20 - nLocal5 - 1);
        tLocal4.n04 = tLocal4.n1C + sub_0000000140491100(pLocal2, tLocal4.n24 - nLocal6 - 1);
        if (OBJECTS_CanPlaceObjectWithClearance((ROOM*)hRoom, (D2RoomCoordsStrc*)(&tLocal4.n18), (D2CoordStrc*)(&tLocal4), 5, 5) == 1)
        {
            int nLocal8 = 0;
            for (; nLocal8 < ((Object_140D913E0_3*)g_00000001499D77C0)[nLocal3].n08; ++nLocal8)
            {
                tLocal4.n08 = tLocal4.n00 + ((Object_140D913E0_4*)((Object_140D913E0_3*)g_00000001499D77C0)[nLocal3].p00)[nLocal8].n00;
                tLocal4.n0C = tLocal4.n04 + ((Object_140D913E0_4*)((Object_140D913E0_3*)g_00000001499D77C0)[nLocal3].p00)[nLocal8].n04;
                if (OBJECTS_CanPlaceObjectWithClearance((ROOM*)hRoom, (D2RoomCoordsStrc*)(&tLocal4.n18), (D2CoordStrc*)(&tLocal4.n08), nLocal5, nLocal6) == 1)
                {
                    unsigned int nLocal9 = sub_0000000140491090((D2SeedStrc*)pLocal2, 2) + 57;
#line 1800 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                    D2_ASSERT_TEXT(nLocal9 <= 58, "UnitIDType <= OBJECTCLASS_ROGUESTAKEDCORPSE2");
#line 1801 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                    D2_ASSERT_TEXT(hRoom, "hRoom");
                    pLocal1 = sub_0000000140C98E50(2, nLocal9, tLocal4.n08, tLocal4.n0C, ptGame, (UNIT*)hRoom, 1, 0, 0, 0);
                    if (pLocal1)
                    {
                        OBJECTS_SpawnFliesOnCorpse(ptGame, (UNIT*)pLocal1);
                    }
                }
            }
            return pLocal1;
        }
        --nLocal7;
    }
    return pLocal1;
}

// 0x0000000140D91790
void* sub_0000000140D91790(void* pArg1, void* pArg2, unsigned char nArg3, int nArg4, unsigned short nArg5)
{
    void* pLocal1 = sub_0000000140D90B10((D2GameStrc*)pArg1, pArg2, nArg3, nArg4, nArg5);
    if (pLocal1)
    {
        OBJECTS_SpawnFliesOnCorpse((D2GameStrc*)pArg1, (UNIT*)pLocal1);
    }
    return pLocal1;
}

// 0x0000000140D91800
void* sub_0000000140D91800(D2GameStrc* ptGame, void* pArg2, unsigned char nArg3, int nArg4, unsigned short nArg5)
{
#line 1976 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
#line 1978 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(nArg3 <= 128, "bDensity <= 128");
    D2ObjectsTxt* pLocal2 = (D2ObjectsTxt*)sub_0000000140A82780(ptGame->gameVersion, (unsigned int)nArg4);
    int nLocal3 = pLocal2->nSizeX;
    int nLocal4 = pLocal2->nSizeY;
    Object_140D91800_2 tLocal5;
    DUNGEON_GetRoomCoordinates((ROOM*)pArg2, (D2RoomCoordsStrc*)(&tLocal5));
    unsigned int nLocal6 = sub_0000000140491090((D2SeedStrc*)(sub_000000014090DF90((ROOM*)pArg2)), 100);
    if (nLocal6 > (unsigned int)nArg5)
    {
        return 0;
    }
    int nLocal7 = (tLocal5.n08 * tLocal5.n0C >> 7) * nArg3 >> 8;
    while (nLocal7 > 0)
    {
        void* pLocal1 = ((void*(*)(D2GameStrc*, int, int, int, ROOM*))sub_0000000140D93F90)(ptGame, nArg4, nLocal3, nLocal4, (ROOM*)pArg2);
        if (pLocal1)
        {
            sub_00000001409F4720((UNIT*)pLocal1, pLocal2->a85[UnitGetMode((UNIT const*)pLocal1)]);
            return pLocal1;
        }
        --nLocal7;
    }
    return 0;
}

// 0x0000000140D919D0
void sub_0000000140D919D0(Object_140D919D0* pArg1)
{
    EVENT_SetEvent((D2GameStrc*)(pArg1->p00), pArg1->p08, 8, pArg1->p00->n170 + (int)sub_0000000140491090((D2SeedStrc*)(OBJRGN_GetObjectControlFromGame((D2GameStrc*)pArg1->p00, (ROOM*)(pArg1->p10))), 250) + 25, 0, 0, 0);
}

// 0x0000000140D91A80
void OBJECTS_InitFunction10_Unused(Object_140D91A80* pArg1)
{
    if (RoomGetLevelID(pArg1->p10) == 1)
    {
        EVENT_SetEvent((D2GameStrc*)(pArg1->p00), (UNIT*)(pArg1->p08), 8, pArg1->p00->n170 + 60, 0, 0, 0);
        return;
    }
    UNITS_ChangeAnimMode((UNIT*)pArg1->p08, 2);
    EVENT_SetEvent((D2GameStrc*)(pArg1->p00), (UNIT*)(pArg1->p08), 0, pArg1->p00->n170 + 25, 0, 0, 0);
}

// 0x0000000140D91B50
void OBJECTS_InitFunction01_Shrine(Object_140D91B50* pArg1)
{
    int nLocal1 = 2;
    int nLocal2 = pArg1->p20->an134[0];
    int nLocal3 = RoomGetLevelID(pArg1->p10);
    if (nLocal2 != 0)
    {
        int nLocal4;
        switch (nLocal2)
        {
        case 1:
            nLocal2 = 2;
            break;
        case 2:
            nLocal2 = 3;
            break;
        case 3:
        default:
            nLocal2 = 4;
            nLocal4 = sub_0000000140491090((D2SeedStrc*)pArg1->p18, 10);
            if (nLocal4 == 0)
                nLocal2 = 1;
        }
        nLocal1 = sub_0000000140D93B10((D2GameStrc*)(pArg1->p00), (unsigned char)nLocal2, nLocal3, pArg1->p10);
    }
    else
    {
        int nLocal5 = 8;
        unsigned int nLocal6 = RoomGetLevelID(pArg1->p10);
        while (nLocal5 > 0)
        {
            int nLocal7 = sub_0000000140A82970(pArg1->p00->gameVersion) - 1;
            void* pLocal8 = pArg1->p18;
            nLocal1 = sub_0000000140491100(pLocal8, nLocal7) + 1;
            Object_140D91B50_3* pLocal9 = (Object_140D91B50_3*)sub_0000000140A828D0(pArg1->p00->gameVersion, (unsigned int)nLocal1);
            if (nLocal6 >= pLocal9->n18)
                break;
            --nLocal5;
        }
    }
    if (g_0000000149EAA301)
        nLocal1 = 17;
    if (nLocal1 == 5)
        nLocal1 = 3;
    else if (nLocal1 == 4)
        nLocal1 = 2;
    else if (nLocal1 == 16)
        nLocal1 = 18;
    UnitSetObjectInteractType((UNIT*)(pArg1->p08), (unsigned char)nLocal1);
    void* pLocal10 = sub_0000000140A828D0(pArg1->p00->gameVersion, (unsigned int)nLocal1);
    UNIT* pLocal11 = pArg1->p08;
    sub_00000001409FC8D0(pLocal11, pLocal10);
}

// 0x0000000140D91D60
void sub_0000000140D91D60(Object_140D91D60* pArg1)
{
    unsigned char nLocal1 = (unsigned char)OBJECTS_GetRegenerateMax((Object_140D8FA10*)pArg1->p20);
    void* pLocal2 = pArg1->p08;
    UnitSetObjectInteractType((UNIT*)pLocal2, nLocal1);
}

// 0x0000000140D91DB0
void sub_0000000140D91DB0(D2ObjOperateFnStrc* pOp)
{
    EVENT_SetEvent(pOp->pGame, pOp->hObject, 3, (unsigned int)(pOp->pGame->nFrame + 25), 0, 0, 0);
}

// 0x0000000140D91E10
void sub_0000000140D91E10(Object_140D91E10* pArg1)
{
    if (pArg1->p20->anFE[2] && !UnitGetMode((UNIT const*)pArg1->p08) && !pArg1->p20->anFE[0])
        UNITS_ChangeAnimMode(pArg1->p08, 2);
    EVENT_SetEvent((D2GameStrc*)(pArg1->p00), (UNIT*)((Unit*)pArg1->p08), 0, pArg1->p00->n170 + 25, 0, 0, 0);
}

// 0x0000000140D91ED0
static void OBJECTS_InitFunction02_Urn(Object_140D91ED0* pArg1)
{
    unsigned char nLocal1 = 0;
    int nLocal2 = RoomGetLevelID((ROOM*)(pArg1->p10));
    unsigned char nLocal3 = pArg1->p00->n106;
    Object_140D91ED0_2* pLocal4 = (Object_140D91ED0_2*)DATATBLS_GetLevelsTxtRecord(nLocal3, nLocal2);
    if (sub_0000000140491090((D2SeedStrc*)pArg1->p18, 100) < (unsigned short)((short)pLocal4->a18[0] / 8 + 5))
    {
        int nLocal5 = sub_000000014065B080(pArg1->p18, 1, 9);
        nLocal1 = (unsigned char)(nLocal1 | nLocal5);
    }
    UnitSetObjectInteractType((UNIT*)pArg1->p08, nLocal1);
}

// 0x0000000140D91FB0
void OBJECTS_InitFunction27_GooPile(Object_140D91FB0* pArg1)
{
    unsigned char nLocal1 = 0;
    if (sub_0000000140491090((D2SeedStrc*)pArg1->p18, 1000) < 333)
    {
        nLocal1 = (unsigned char)(nLocal1 | 3);
    }
    UnitSetObjectInteractType((UNIT*)pArg1->p08, nLocal1);
}

// 0x0000000140D92010
void sub_0000000140D92010(Object_140D92010* pArg1)
{
    if (!UnitGetMode((UNIT const*)pArg1->p08))
    {
        UNITS_ChangeAnimMode((UNIT*)(pArg1->p08), 2);
        Group_140D92010_1 tGroup1;
        tGroup1.nLocal1 = pArg1->n28;
        tGroup1.nLocal2 = pArg1->n2C;
        int nLocal3 = ((int(*)(void*, int))sub_0000000140A3ED60)(pArg1->p18, 9) + 1;
        int nLocal4 = 0;
        for (; nLocal4 < nLocal3; ++nLocal4)
        {
            int nLocal5 = sub_0000000140491090((D2SeedStrc*)pArg1->p18, 4);
            int nLocal6 = sub_0000000140491090((D2SeedStrc*)pArg1->p18, 4);
            void* pLocal7 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pArg1->p10, tGroup1.nLocal1 + nLocal5, tGroup1.nLocal2 + nLocal6);
            if (pLocal7 == pArg1->p10)
            {
                tGroup1.nLocal1 = pArg1->n28 + nLocal5;
                tGroup1.nLocal2 = pArg1->n2C + nLocal6;
                if (!COLLISION_CheckMaskWithSizeXY((ROOM*)pLocal7, tGroup1.nLocal1, tGroup1.nLocal2, 1, 1, 0x3F11))
                {
                    ITEMS_DropGold(pArg1->p00, pArg1->p10, &tGroup1.nLocal1);
                }
            }
        }
    }
}

// 0x0000000140D92180
static void OBJECTS_InitFunction03_Chest(Object_140D92180* pArg1)
{
    OBJECTS_InitFunction02_Urn((Object_140D91ED0*)pArg1);
    unsigned char nLocal1 = sub_00000001409F4EF0((UNIT*)((Unit*)pArg1->p08));
    Object_140D92180_3* pLocal2 = (Object_140D92180_3*)DATATBLS_GetLevelsTxtRecord(pArg1->p00->n106, RoomGetLevelID((ROOM*)(pArg1->p10)));
    if (pArg1->p20->n12F && sub_0000000140491090((D2SeedStrc*)pArg1->p18, 100) < (short)pLocal2->a18[0] / 2 + 8)
    {
        nLocal1 = (unsigned char)(nLocal1 | 128);
    }
    else
    {
        nLocal1 = (unsigned char)(nLocal1 & 0xFFFFFF7F);
    }
    sub_0000000140A3EC10(UNITS_GetSeed((UNIT*)pArg1->p08), sub_0000000140491090((D2SeedStrc*)pArg1->p18, 0xFFFE) + 1);
    UnitSetObjectInteractType((UNIT*)pArg1->p08, nLocal1);
}

// 0x0000000140D922B0
void OBJECTS_InitFunction57_SparklyChest(sub_0000000140D922B0_Context* pContext)
{
    OBJECTS_InitFunction03_Chest((Object_140D92180*)pContext);
    D2GAME_SetSparkChest(pContext->pUnit, 1);
}

// 0x0000000140D922E0
void OBJECTS_InitFunction12_PermanentPortal(D2ObjectInitStrc* pObjectParam)
{
    int nLevelId = RoomGetLevelID((ROOM*)(pObjectParam->hRoom));
    if (UnitGetMode(pObjectParam->hObject) == 0)
    {
        UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
        UNITS_BlockCollisionPath(pObjectParam->hObject, pObjectParam->hRoom, pObjectParam->nX, pObjectParam->nY);
        EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 1, 1 + pObjectParam->ptGame->nFrame + (pObjectParam->ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    }
    int nMatchingLevel = sub_000000014090C150((*(D2ActListStrc*)&pObjectParam->ptGame->tActs)[1]);
    switch (nLevelId)
    {
    case 1:
        UnitSetObjectInteractType(pObjectParam->hObject, 39);
        break;
    case 39:
        UnitSetObjectInteractType(pObjectParam->hObject, 1);
        break;
    case 38:
        UnitSetObjectInteractType(pObjectParam->hObject, 4);
        break;
    case 4:
        UnitSetObjectInteractType(pObjectParam->hObject, 38);
        break;
    case 74:
        UnitSetObjectInteractType(pObjectParam->hObject, 46);
        break;
    case 46:
        UnitSetObjectInteractType(pObjectParam->hObject, 74);
        break;
    case 73:
        UnitSetObjectInteractType(pObjectParam->hObject, nMatchingLevel);
        break;
    case 121:
        UnitSetObjectInteractType(pObjectParam->hObject, 109);
        break;
    case 109:
        UnitSetObjectInteractType(pObjectParam->hObject, 121);
        break;
    case 125:
        UnitSetObjectInteractType(pObjectParam->hObject, 111);
        break;
    case 126:
        UnitSetObjectInteractType(pObjectParam->hObject, 112);
        break;
    case 127:
        UnitSetObjectInteractType(pObjectParam->hObject, 117);
        break;
    case 111:
        if (sub_00000001409F4EF0(pObjectParam->hObject) != 125)
        {
            UnitSetObjectInteractType(pObjectParam->hObject, 125);
            EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 11, pObjectParam->ptGame->nFrame + 1, 0, 0, 0);
        }
        break;
    case 112:
        if (sub_00000001409F4EF0(pObjectParam->hObject) != 126)
        {
            UnitSetObjectInteractType(pObjectParam->hObject, 126);
            EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 11, pObjectParam->ptGame->nFrame + 1, 0, 0, 0);
        }
        break;
    case 117:
        if (sub_00000001409F4EF0(pObjectParam->hObject) != 127)
        {
            UnitSetObjectInteractType(pObjectParam->hObject, 127);
            EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 11, pObjectParam->ptGame->nFrame + 1, 0, 0, 0);
        }
        break;
    default:
        if (nLevelId == nMatchingLevel)
            UnitSetObjectInteractType(pObjectParam->hObject, 73);
        break;
    }
}

// 0x0000000140D92760
void OBJECTS_InitFunction_TownPortal(D2ObjectInitStrc* pObjectParam)
{
    int nLevelId = RoomGetLevelID((ROOM*)(pObjectParam->hRoom));
    unsigned char nAct = DrlgGetActNum(pObjectParam->ptGame->gameVersion, nLevelId);
    int eLevelId = DUNGEON_GetTownLevelIdFromActNo(pObjectParam->ptGame->gameVersion, nAct);
#line 1049 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT(eLevelId <= 255);
    UnitSetObjectInteractType(pObjectParam->hObject, eLevelId);
    if (UnitGetMode(pObjectParam->hObject) == 1)
    {
        UNITS_BlockCollisionPath(pObjectParam->hObject, pObjectParam->hRoom, pObjectParam->nX, pObjectParam->nY);
        EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 1, 1 + pObjectParam->ptGame->nFrame + (pObjectParam->ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    }
}

// 0x0000000140D928B0
void OBJECTS_InitFunction08_Torch(UnitEvent* event)
{
    UNITS_ChangeAnimMode(event->unit, 2);
}

// 0x0000000140D92910
void OBJECTS_SetOperatingMode(UnitEvent* event)
{
    UNITS_ChangeAnimMode(event->unit, 1);
}

// 0x0000000140D92950
void OBJECTS_InitFunction34_HellBrazierFire(Object_140D92950* pArg1)
{
    if (sub_0000000140491100(OBJRGN_GetObjectControlFromGame((D2GameStrc*)pArg1->p00, (ROOM*)(pArg1->p10)), 2))
    {
        UNITS_ChangeAnimMode((UNIT*)pArg1->p08, 1);
    }
}

// 0x0000000140D929A0
void OBJECTS_InitFunction51_TrappedSoul(Object_140D929A0* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->p08) == 2 || UnitGetMode((UNIT const*)pArg1->p08) == 1)
    {
        EVENT_SetEvent((D2GameStrc*)((Game*)pArg1->p00), (UNIT*)((Unit*)pArg1->p08), 9, pArg1->p00->nFrame + 35, 0, 0, 0);
    }
}

// 0x0000000140D92A30
void OBJECTS_InitFunction_SpawnMonsterGroups(D2ObjectInitStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject) == 0)
    {
        D2RoomCoordsStrc tRoom;
        DUNGEON_GetRoomCoordinates(pObjectParam->hRoom, &tRoom);
        D2SeedStrc* pSeed = OBJRGN_GetObjectControlFromGame(pObjectParam->ptGame, pObjectParam->hRoom);
        int nStepRange = 5;
        int nMinStep = 5;
        int nAttempts = 12;
        unsigned char nDensity = 30;
        int nGroups = (((tRoom.nWidth * tRoom.nHeight) >> 7) * nDensity) >> 8;
        UNIT* hLast = nullptr;
        D2CoordStrc tSpot;
        int nRoll;
        short nMonsterId;
        UNIT* hMonster;
        while (nGroups > 0 && nAttempts > 0)
        {
            tSpot.nX = tRoom.nX + ((unsigned int(*)(D2SeedStrc*, int))sub_0000000140491100)(pSeed, tRoom.nWidth - 4);
            tSpot.nY = tRoom.nY + ((unsigned int(*)(D2SeedStrc*, int))sub_0000000140491100)(pSeed, tRoom.nHeight - 4);
            D2CoordStrc tPosition;
            tPosition.nX = tSpot.nX;
            tPosition.nY = tSpot.nY;
            if (OBJECTS_CanPlaceObjectWithClearance(pObjectParam->hRoom, &tRoom, &tPosition, 3, 3) == 1)
            {
#line 1285 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                nRoll = ((int)sub_0000000140490FC0(pObjectParam->pSeed, 2, __FILE__, __LINE__));
                nMonsterId = 403;
                if (nRoll)
                    nMonsterId = 404;
                hMonster = D2GAME_SpawnMonster(pObjectParam->ptGame, pObjectParam->hRoom, pObjectParam->nX, pObjectParam->nY, nMonsterId, 1, -1, 0);
                if (hMonster)
                {
                    UNITS_ChangeAnimMode(pObjectParam->hObject, 2);
                    --nGroups;
                }
                int nPlaced = 1;
                int bPlaced = 1;
                hLast = nullptr;
                while (!((unsigned int(*)(D2SeedStrc*, int))sub_0000000140491100)(pSeed, nPlaced >> 1) && bPlaced)
                {
                    int nTries = 0;
                    bPlaced = 0;
                    int nMaxTries = ((const int&(*)(const int&, const int&))bcMax)(4, nGroups) * 3;
                    while (!bPlaced && nTries < nMaxTries)
                    {
#line 1311 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                        int nDirection = ((int)sub_0000000140490FC0(pSeed, 8, __FILE__, __LINE__));
                        tSpot.nX += g_00000001499D7378[nDirection] * 2 * (nMinStep + ((unsigned int(*)(D2SeedStrc*, int))sub_0000000140491100)(pSeed, nStepRange));
                        tSpot.nY += g_00000001499D7398[nDirection] * 2 * (nMinStep + ((unsigned int(*)(D2SeedStrc*, int))sub_0000000140491100)(pSeed, nStepRange));
                        tPosition.nX = tSpot.nX;
                        tPosition.nY = tSpot.nY;
                        bPlaced = OBJECTS_CanPlaceObjectWithClearance(pObjectParam->hRoom, &tRoom, &tPosition, 3, 3);
                        ++nTries;
                    }
                    if (bPlaced)
                    {
#line 1323 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                        nRoll = ((int)sub_0000000140490FC0(pObjectParam->pSeed, 2, __FILE__, __LINE__));
                        nMonsterId = 403;
                        if (nRoll)
                            nMonsterId = 404;
                        hMonster = D2GAME_SpawnMonster(pObjectParam->ptGame, pObjectParam->hRoom, tSpot.nX, tSpot.nY, nMonsterId, 1, -1, 0);
                        ++nPlaced;
                        if (hMonster)
                        {
                            UNITS_ChangeAnimMode(pObjectParam->hObject, 2);
                            --nGroups;
                        }
                    }
                }
            }
            --nAttempts;
        }
    }
}

// 0x0000000140D92F00
void OBJECTS_InitFunction_OpenAndCheck(D2ObjectInitStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject) == 0)
    {
        UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
        EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 7, pObjectParam->ptGame->nFrame + 27, 0, 0, 0);
        EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 1, 1 + pObjectParam->ptGame->nFrame + (pObjectParam->ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    }
}

// 0x0000000140D92FF0
void sub_0000000140D92FF0(Object_140D92FF0_2* pArg1)
{
    Object_140D92FF0* pLocal1 = (Object_140D92FF0*)(&pArg1->p00->n1A610);
    int nLocal2 = 0;
    switch (UnitGetClassEx((UNIT*)((Object_1409F3E10*)pArg1->p08), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"), 900))
    {
    case 584:
        nLocal2 = 0;
        break;
    case 585:
        nLocal2 = 1;
        break;
    case 586:
        nLocal2 = 2;
        break;
    default:
        return;
    }
    pLocal1->an00[nLocal2] = UnitGetIdEx(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp", 913);
    UNITS_ChangeAnimMode(pArg1->p08, pLocal1->an18[nLocal2]);
}

// 0x0000000140D930D0
UNIT* OBJECTS_SpawnTomb(D2GameStrc* ptGame, ROOM* hRoom, int nId, int nX, int nY, int nParam)
{
    if (nId >= 574 && nId <= 579)
    {
        static const D2TombMapStrc g_tTombs({ { 574, { 136, 2, 6 } }, { 575, { 136, 7, 7 } }, { 576, { 136, 8, 11 } }, { 577, { 136, 12, 12 } }, { 578, { 136, 1, 5 } }, { 579, { 136, 14, 14 } } });   // 0x0000000149EAA318
        const D2TombStrc& tTomb = g_tTombs.At(nId);
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
        D2_ASSERT(hRoom);
        UNIT* hTomb = sub_0000000140C98E50(2, tTomb.nObjectId, nX, nY, ptGame, (UNIT*)hRoom, 1, nParam, 0, nullptr);
        int nShape = sub_0000000140491100(UNITS_GetSeed(hTomb), tTomb.nLastShape - tTomb.nFirstShape) + tTomb.nFirstShape;
        if (nShape == 5 || nShape == 4)
            nShape = 2;
        UnitSetObjectInteractType(hTomb, nShape);
        sub_00000001409FC8D0(hTomb, sub_0000000140A828D0(ptGame->gameVersion, (unsigned int)nShape));
        return hTomb;
    }
    return nullptr;
}

// 0x0000000140D93520
static UNIT* OBJECTS_SpawnActChest(D2GameStrc* ptGame, ROOM* hRoom, int nWantedId, int nX, int nY)
{
    unsigned char nAct = DrlgGetActNum(ptGame->gameVersion, RoomGetLevelID(hRoom));
    D2SeedStrc* pSeed = OBJRGN_GetObjectControlFromGame(ptGame, hRoom);
    int nLevelId = RoomGetLevelID(hRoom);
    int nObjectId;
    switch (nAct)
    {
    case 0:
    default:
    {
        int anAct1[13] = { 5, 6, 139, 140, 141, 144, 176, 177, 198, 240, 241, 242, 243 };
        nObjectId = anAct1[sub_0000000140491090(pSeed, 13)];
        break;
    }
    case 1:
        if (nLevelId == 74)
        {
            int anArcane[4] = { 387, 389, 390, 391 };
            nObjectId = anArcane[sub_0000000140491090(pSeed, 4)];
        }
        else
        {
            int anAct2[2] = { 87, 88 };
            nObjectId = anAct2[sub_0000000140491090(pSeed, 2)];
        }
        break;
    case 2:
        if (nLevelId == 83)
        {
            int anTravincal[4] = { 329, 330, 331, 332 };
            nObjectId = anTravincal[sub_0000000140491090(pSeed, 4)];
        }
        else
        {
            int anAct3[2] = { 181, 183 };
            nObjectId = anAct3[sub_0000000140491090(pSeed, 2)];
        }
        break;
    }
    if (nWantedId == 371)
        nObjectId = 371;
#line 332 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT(hRoom);
    return sub_0000000140C98E50(2, nObjectId, nX, nY, ptGame, (UNIT*)hRoom, 1, 0, 0, nullptr);
}

// 0x0000000140D93840
void* sub_0000000140D93840(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal2 = RoomGetLevelID((ROOM*)pArg2);
    if (nLocal2 == 25)
    {
        nArg3 = 371;
    }
    void* pLocal1 = ((void*(*)(void*, void*, int, int, int, int))OBJECTS_SpawnActChest)(pArg1, pArg2, nArg3, nArg4, nArg5, nArg6);
    if (pLocal1)
    {
        if (nLocal2 >= 62 && nLocal2 <= 64 && sub_0000000140491090((D2SeedStrc*)OBJRGN_GetObjectControlFromGame((D2GameStrc*)pArg1, (ROOM*)pArg2), 100) > 50)
        {
            sub_00000001409F5700(pLocal1, 1);
            UNITS_ChangeAnimMode((UNIT*)pLocal1, 0);
            return pLocal1;
        }
        D2GAME_SetSparkChest((UNIT*)pLocal1, 1);
        if (nLocal2 == 25)
        {
            unsigned char nLocal3 = 3;
            UnitSetObjectInteractType((UNIT*)pLocal1, nLocal3);
        }
        sub_00000001409F5700(pLocal1, 1);
        UNITS_ChangeAnimMode((UNIT*)pLocal1, 0);
    }
    return pLocal1;
}

// 0x0000000140D93960
void sub_0000000140D93960(D2GameStrc* pArg1, UNIT* hRoom, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = sub_0000000140EA1DD0(pArg1);
#line 378 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT(hRoom);
    sub_0000000140C98E50(2, nLocal1, nArg4, nArg5, pArg1, hRoom, 1, 0, 0, nullptr);
}

// 0x0000000140D93A20
void* sub_0000000140D93A20(void* pArg1)
{
    Object_140D93A20* pLocal1 = (Object_140D93A20*)sub_0000000140D97330(sub_0000000141A00380());
    pLocal1->n08 = -1;
    Object_140D93A20_1* pLocal2 = (Object_140D93A20_1*)sub_0000000140D973C0(sub_0000000141A00380());
    pLocal2->n00 = -1;
    pLocal2->p08 = 0;
    pLocal1->p00 = pLocal2;
    return pLocal1;
}

// 0x0000000140D93A90
void sub_0000000140D93A90(void* pArg1, Object_140D93A90* pArg2)
{
    Object_140D93A90_1* pLocal1 = (Object_140D93A90_1*)pArg2->p00;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p08;
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140D972E0(pLocal3, pLocal1);
        pLocal1 = (Object_140D93A90_1*)pLocal2;
    }
    void* pLocal4 = sub_0000000141A00380();
    sub_0000000140D97250(pLocal4, pArg2);
}

// 0x0000000140D93B10
static int sub_0000000140D93B10(D2GameStrc* pArg1, unsigned char nArg2, unsigned int nArg3, void* pArg4)
{
    if (!nArg2 || nArg2 > 4)
        nArg2 = 2;
    Object_140D93B10* pLocal1 = (Object_140D93B10*)sub_0000000140D99D50(pArg1);
    int nLocal2 = 2;
    if (pLocal1->an00[(unsigned long long)(unsigned int)nArg2] != 0)
    {
        int nLocal3 = 8;
        while (nLocal3 > 0)
        {
            int nLocal4 = pLocal1->an00[(unsigned long long)(unsigned int)nArg2];
            void* pLocal5 = OBJRGN_GetObjectControlFromGame(pArg1, (ROOM*)pArg4);
            int nLocal6 = sub_0000000140491100(pLocal5, nLocal4);
            nLocal2 = pLocal1->ap20[(unsigned long long)(unsigned int)nArg2][nLocal6];
            if (nLocal2 == 0)
            {
#line 631 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                D2_ASSERT_TEXT(nLocal2 == 0, "(int)eShrineType == 0");
                nLocal2 = 1;
            }
            Object_140D93B10_1* pLocal7 = (Object_140D93B10_1*)sub_0000000140A828D0(pArg1->gameVersion, (unsigned int)nLocal2);
            if (nArg3 >= pLocal7->n18)
                return nLocal2;
            --nLocal3;
        }
        return nLocal2;
    }
    else
    {
#line 645 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
        D2_ASSERT_TEXT(pLocal1->an00[(unsigned long long)(unsigned int)nArg2] != 0, "ptShrinePop->NumShrineSubTypes[bClass]");
        nLocal2 = 1;
    }
    return nLocal2;
}

// 0x0000000140D93CE0
static int OBJECTS_CanPlaceObjectWithClearance(ROOM* pArg1, D2RoomCoordsStrc* ptRoomCoords, D2CoordStrc* pArg3, int nArg4, int nArg5)
{
#line 1080 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT(ptRoomCoords);
    if (ptRoomCoords->nWidth < nArg4 + 2 || ptRoomCoords->nHeight < nArg5 + 2)
        return 0;
    if ((unsigned short)pArg3->nX > ptRoomCoords->nX + 1 && (unsigned short)pArg3->nY > ptRoomCoords->nY + 1 && (unsigned short)pArg3->nX < ptRoomCoords->nX + ptRoomCoords->nWidth - nArg4 - 2 && (unsigned short)pArg3->nY < ptRoomCoords->nY + ptRoomCoords->nHeight - nArg5 - 2 && !COLLISION_CheckMaskWithSizeXY(pArg1, pArg3->nX, pArg3->nY, nArg4 + 7, nArg5 + 7, 0xC01) && !COLLISION_CheckMaskWithSizeXY(pArg1, pArg3->nX, pArg3->nY, nArg4, nArg5, 0x3F11))
        return 1;
    return 0;
}

// 0x0000000140D93E60
static int OBJECTS_CanPlaceObject(ROOM* pArg1, D2RoomCoordsStrc* ptRoomCoords, D2CoordStrc* pArg3, int nArg4, int nArg5)
{
#line 1120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT(ptRoomCoords);
    if (ptRoomCoords->nWidth < 2 || ptRoomCoords->nHeight < 2)
        return 0;
    if ((unsigned short)pArg3->nX > ptRoomCoords->nX + 2 && (unsigned short)pArg3->nY > ptRoomCoords->nY + 2 && (unsigned short)pArg3->nX < ptRoomCoords->nX + ptRoomCoords->nWidth - nArg4 && (unsigned short)pArg3->nY < ptRoomCoords->nY + ptRoomCoords->nHeight - nArg5 && !COLLISION_CheckMaskWithSizeXY(pArg1, pArg3->nX, pArg3->nY, nArg4 + 2, nArg5 + 2, 0x3F11))
        return 1;
    return 0;
}

// 0x0000000140D93F90
static int sub_0000000140D93F90(D2GameStrc* ptGame, int nArg2, int nArg3, int nArg4, ROOM* hRoom)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
#line 1155 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT(ptGame);
    Object_140D93F90 tLocal3;
    DUNGEON_GetRoomCoordinates(hRoom, (D2RoomCoordsStrc*)(&tLocal3));
    if (tLocal3.n08 < 2 || tLocal3.n0C < 2)
        return 0;
    void* pLocal4 = OBJRGN_GetObjectControlFromGame(ptGame, hRoom);
    int nLocal5 = 0;
    for (; nLocal5 < 5; ++nLocal5)
    {
        nLocal1 = tLocal3.n00 + sub_0000000140491100(pLocal4, tLocal3.n08 - nArg3 - 1);
        nLocal2 = tLocal3.n04 + sub_0000000140491100(pLocal4, tLocal3.n0C - nArg4 - 1);
        if (nLocal1 == 0 || nLocal2 == 0)
            continue;
        if ((unsigned short)nLocal1 >= tLocal3.n00 + 1 && (unsigned short)nLocal2 >= tLocal3.n04 + 1 && (unsigned short)nLocal1 < tLocal3.n00 + tLocal3.n08 - 1 && (unsigned short)nLocal2 < tLocal3.n04 + tLocal3.n0C - 1 && !COLLISION_CheckMaskWithSizeXY(hRoom, nLocal1, nLocal2, nArg3 + 6, nArg4 + 6, 0x3F11))
            break;
    }
    if (nLocal5 >= 5)
        return 0;
#line 1189 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT(hRoom);
    return ((int(*)(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*))sub_0000000140C98E50)(2, nArg2, nLocal1, nLocal2, ptGame, (UNIT*)hRoom, 1, 0, 0, nullptr);
}

// 0x0000000140D94200
static int sub_0000000140D94200(D2GameStrc* ptGame, int nArg2, int nArg3, int nArg4, ROOM* hRoom, int nArg6, Fn_140D94200 pArg7)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
#line 1210 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT(ptGame);
    Object_140D94200 tLocal3;
    DUNGEON_GetRoomCoordinates(hRoom, (D2RoomCoordsStrc*)(&tLocal3));
    if (tLocal3.n08 < 2 || tLocal3.n0C < 2)
        return 0;
    if (tLocal3.n08 <= nArg3 || tLocal3.n0C <= nArg4)
        return 0;
    void* pLocal4 = sub_000000014090DF90(hRoom);
    int nLocal5 = 0;
    for (; nLocal5 < 5; ++nLocal5)
    {
        nLocal1 = tLocal3.n00 + sub_0000000140491100(pLocal4, tLocal3.n08 - nArg3 - 1);
        nLocal2 = tLocal3.n04 + sub_0000000140491100(pLocal4, tLocal3.n0C - nArg4 - 1);
        if (nLocal1 == 0 || nLocal2 == 0)
            continue;
        if ((unsigned short)nLocal1 >= tLocal3.n00 + 1 && (unsigned short)nLocal2 >= tLocal3.n04 + 1 && (unsigned short)nLocal1 < tLocal3.n00 + tLocal3.n08 - 1 && (unsigned short)nLocal2 < tLocal3.n04 + tLocal3.n0C - 1 && !COLLISION_CheckMaskWithSizeXY(hRoom, nLocal1, nLocal2, nArg3 + 6, nArg4 + 6, 0x3F11) && pArg7(ptGame, nArg6, nLocal1, nLocal2))
            break;
    }
    if (nLocal5 >= 5)
        return 0;
#line 1249 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT(hRoom);
    return ((int(*)(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*))sub_0000000140C98E50)(2, nArg2, nLocal1, nLocal2, ptGame, (UNIT*)hRoom, 1, 0, 0, nullptr);
}

// 0x0000000140D944D0
static int OBJECTS_SpawnObjectInRoomWithCallback(D2GameStrc* ptGame, int nArg2, int nArg3, int nArg4, ROOM* hRoom, int nArg6, int nArg7, Fn_140D944D0 pArg8)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
#line 1363 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT(ptGame);
    Object_140D944D0 tLocal3;
    DUNGEON_GetRoomCoordinates(hRoom, (D2RoomCoordsStrc*)(&tLocal3));
    if (tLocal3.n08 < nArg3 + 2 || tLocal3.n0C < nArg4 + 2)
        return 0;
    void* pLocal4 = sub_000000014090DF90(hRoom);
    int nLocal5 = 0;
    for (; nLocal5 < 5; ++nLocal5)
    {
        int nLocal6;
        int nLocal7;
        switch (nArg6)
        {
        case 1:
            nLocal7 = tLocal3.n00 + tLocal3.n08 / 4;
            nLocal1 = nLocal7 + sub_0000000140491100(pLocal4, tLocal3.n08 / 2);
            nLocal2 = tLocal3.n04 + sub_000000014065B080(pLocal4, 1, 2);
            break;
        case 2:
            nLocal1 = tLocal3.n00 + sub_000000014065B080(pLocal4, 1, 2);
            nLocal6 = tLocal3.n04 + tLocal3.n0C / 4;
            nLocal2 = nLocal6 + sub_0000000140491100(pLocal4, tLocal3.n0C / 2);
            break;
        default:
            nLocal1 = tLocal3.n00 + sub_0000000140491100(pLocal4, tLocal3.n08 - nArg3 - 1);
            nLocal2 = tLocal3.n04 + sub_0000000140491100(pLocal4, tLocal3.n0C - nArg4 - 1);
        }
        if (nLocal1 == 0 || nLocal2 == 0)
            continue;
        if ((unsigned short)nLocal1 >= tLocal3.n00 + 1 && (unsigned short)nLocal2 >= tLocal3.n04 + 1 && (unsigned short)nLocal1 < tLocal3.n00 + tLocal3.n08 - 1 && (unsigned short)nLocal2 < tLocal3.n04 + tLocal3.n0C - 1 && !COLLISION_CheckMaskWithSizeXY(hRoom, nLocal1, nLocal2, nArg3 + 6, nArg4 + 6, 0x3F11) && pArg8(ptGame, nArg7, nLocal1, nLocal2))
            break;
    }
    if (nLocal5 >= 5)
        return 0;
#line 1425 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT(hRoom);
    return ((int(*)(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*))sub_0000000140C98E50)(2, nArg2, nLocal1, nLocal2, ptGame, (UNIT*)hRoom, 1, 0, 0, nullptr);
}

// 0x0000000140D948B0
static void OBJECTS_SpawnFliesOnCorpse(D2GameStrc* pArg1, UNIT* pArg2)
{
    ROOM* hRoom = UnitGetRoom(pArg2);
    unsigned int nLocal1 = sub_0000000140491090((D2SeedStrc*)(OBJRGN_GetObjectControlFromGame(pArg1, hRoom)), 100);
    if (nLocal1 > 70)
    {
        D2CoordStrc tLocal2;
        UNITS_GetCoords(pArg2, &tLocal2);
#line 1732 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
        D2_ASSERT(hRoom);
        sub_0000000140C98E50(2, 103, tLocal2.nX, tLocal2.nY, pArg1, (UNIT*)hRoom, 1, 0, 0, nullptr);
    }
}

// 0x0000000140D949A0
static void sub_0000000140D949A0(UNIT* pArg1)
{
    int nLocal1 = UnitGetClassEx(pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp", 0xBFC);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140D949A0* pLocal3 = (Object_140D949A0*)sub_0000000140A82780(nLocal2, (unsigned int)nLocal1);
    int nLocal4 = 84;
    int nLocal5 = pLocal3->a134[1];
    if (nLocal5 && nLocal5 < 573)
    {
        nLocal4 = nLocal5;
    }
    pArg1->dwClassId = nLocal4;
}

// 0x0000000140D94A60
int OBJECTS_SpawnBarrel(D2GameStrc* pArg1, void* hRoom, D2RoomCoordsStrc* pArg3)
{
    unsigned int nLocal1 = (*(unsigned int*)&pArg3->nX) + pArg3->nWidth + 1;
    unsigned int nLocal2 = (*(unsigned int*)&pArg3->nY) + pArg3->nHeight + 1;
    int nLocal3 = 0;
    D2ObjectsTxt* pLocal4 = (D2ObjectsTxt*)sub_0000000140A82780(pArg1->gameVersion, 7);
    void* pLocal5 = OBJRGN_GetObjectControlFromGame(pArg1, (ROOM*)hRoom);
    unsigned int nLocal6 = (*(unsigned int*)&pArg3->nX);
    for (; nLocal6 < nLocal1; nLocal6 += 2)
    {
        unsigned int nLocal7 = (*(unsigned int*)&pArg3->nY);
        for (; nLocal7 < nLocal2; nLocal7 += 2)
        {
            Group_140D94A60_8 tGroup8;
            tGroup8.nLocal8 = nLocal6;
            tGroup8.nLocal9 = nLocal7;
            int nLocal10;
            if (sub_0000000140491090((D2SeedStrc*)pLocal5, 4))
            {
                nLocal10 = 7;
            }
            else
            {
                nLocal10 = 11;
            }
            if (OBJECTS_CanPlaceObject((ROOM*)hRoom, pArg3, (D2CoordStrc*)(&tGroup8.nLocal8), pLocal4->nSizeX, pLocal4->nSizeY) == 1)
            {
#line 2463 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                D2_ASSERT_TEXT(hRoom, "hRoom");
                sub_0000000140C98E50(2, nLocal10, tGroup8.nLocal8, tGroup8.nLocal9, pArg1, (UNIT*)hRoom, 1, 0, 0, 0);
                ++nLocal3;
                if (nLocal3 >= 32)
                {
                    return 1;
                }
            }
        }
    }
    return 1;
}

// 0x0000000140D94C80
int OBJECTS_SpawnRandomItemGrid(void* pArg1, void* pArg2, Object_140D94C80* pArg3)
{
    int nLocal1 = 12;
    unsigned int nLocal2 = pArg3->n00 + *(int*)sub_0000000140618580((Object_140618580*)(&nLocal1), (Object_140618580_1*)(&pArg3->n08));
    int nLocal3 = 12;
    unsigned int nLocal4 = pArg3->n04 + *(int*)sub_0000000140618580((Object_140618580*)(&nLocal3), (Object_140618580_1*)(&pArg3->n0C));
    int nLocal5 = 0;
    for (unsigned int nLocal6 = pArg3->n00 + 1; nLocal6 < nLocal2; nLocal6 += 2)
    {
        for (unsigned int nLocal7 = pArg3->n04 + 1; nLocal7 < nLocal4; nLocal7 += 2)
        {
            Object_140D94C80_1 tLocal8;
            tLocal8.n00 = nLocal6;
            tLocal8.n04 = nLocal7;
            if (OBJECTS_CanPlaceObject((ROOM*)pArg2, (D2RoomCoordsStrc*)pArg3, (D2CoordStrc*)(&tLocal8), 1, 1) == 1)
            {
                ITEMS_DropRandomItemNearCoordinates(pArg1, pArg2, &tLocal8, nullptr, 0);
                ++nLocal5;
                if (nLocal5 >= 32)
                    return 1;
            }
        }
    }
    return 1;
}

// 0x0000000140D94DE0
int sub_0000000140D94DE0(void* p1, void* p2, void* p3)
{
    ((void(*)(void*, void*, void*, void*))OBJECTS_SpawnArmorStandOrWeaponRack)(p1, p2, p3, nullptr);
    return 1;
}

// 0x0000000140D94E20
int sub_0000000140D94E20(void* pArg1, void* pArg2, void* pArg3)
{
    ((void(*)(void*, void*, void*, void*))OBJECTS_SpawnArmorStandOrWeaponRack)(pArg1, pArg2, pArg3, (void*)1);
    return 1;
}

// 0x0000000140D94E60
static void OBJECTS_SpawnArmorStandOrWeaponRack(D2GameStrc* pArg1, void* hRoom, D2RoomCoordsStrc* pArg3, int nArg4)
{
    if (nArg4 < g_00000001499D7804)
    {
        void* pLocal1 = OBJRGN_GetObjectControlFromGame(pArg1, (ROOM*)hRoom);
        int nLocal2 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)pLocal1, 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"), 0xA14));
        D2ObjectsTxt* pLocal3 = (D2ObjectsTxt*)sub_0000000140A82780(pArg1->gameVersion, ((int*)((void**)g_00000001499D7880 + nArg4))[nLocal2]);
        unsigned int nLocal4 = pArg3->nX + pArg3->nWidth - pLocal3->nSizeX;
        unsigned int nLocal5 = pArg3->nY + pArg3->nHeight - pLocal3->nSizeY;
        Object_140D94E60_3 tLocal8;
        if (!nLocal2)
        {
            int nLocal6 = pArg3->nY + 1;
            unsigned int nLocal7 = pArg3->nX + pLocal3->nSizeX;
            for (; nLocal7 < nLocal4; nLocal7 += pLocal3->nSizeX * 2)
            {
                tLocal8.n00 = nLocal7;
                tLocal8.n04 = nLocal6;
                if (OBJECTS_CanPlaceObjectWithClearance((ROOM*)hRoom, pArg3, (D2CoordStrc*)(&tLocal8), pLocal3->nSizeX, pLocal3->nSizeY) == 1)
                {
#line 2601 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                    D2_ASSERT_TEXT(hRoom, "hRoom");
                    sub_0000000140C98E50(2, ((int*)((void**)g_00000001499D7880 + nArg4))[nLocal2], tLocal8.n00, tLocal8.n04, pArg1, (UNIT*)hRoom, 1, 0, 0, 0);
                }
            }
        }
        else
        {
            int nLocal9 = pArg3->nX + 1;
            unsigned int nLocal10 = pArg3->nY + pLocal3->nSizeY;
            for (; nLocal10 < nLocal5; nLocal10 += pLocal3->nSizeY * 2)
            {
                tLocal8.n00 = nLocal9;
                tLocal8.n04 = nLocal10;
                if (OBJECTS_CanPlaceObjectWithClearance((ROOM*)hRoom, pArg3, (D2CoordStrc*)(&tLocal8), pLocal3->nSizeX, pLocal3->nSizeY) == 1)
                {
#line 2621 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                    D2_ASSERT_TEXT(hRoom, "hRoom");
                    sub_0000000140C98E50(2, ((int*)((void**)g_00000001499D7880 + nArg4))[nLocal2], tLocal8.n00, tLocal8.n04, pArg1, (UNIT*)hRoom, 1, 0, 0, 0);
                }
            }
        }
        return;
    }
#line 2629 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(nArg4 >= g_00000001499D7804, "MirrorOffset >= sgNumMirrorObjectSets");
}

// 0x0000000140D95230
static int OBJECTS_PopulateRoomTheme(D2GameStrc* pArg1, void* pArg2, Object_140D95230* pArg3, int nArg4)
{
    if (pArg3->n08 >= pArg3->n0C * 10)
    {
        void* pLocal1 = OBJRGN_GetObjectControlFromGame(pArg1, (ROOM*)pArg2);
        int nLocal2 = sub_0000000140491090((D2SeedStrc*)pLocal1, 100);
        int nLocal3 = 0;
        if (pArg3->n04 > pArg3->n08 / 2)
            nLocal3 = 5;
        if (pArg3->n04 > pArg3->n08 - pArg3->n08 / 4)
            nLocal3 += 5;
        if (nLocal2 < nLocal3 + 12)
        {
            Object_140D95230_1 tLocal4;
            DUNGEON_GetRoomCoordinates((ROOM*)pArg2, (D2RoomCoordsStrc*)(&tLocal4));
            Object_140D95230_2 tLocal5;
            memset(&tLocal5, 0, 28);
            int nLocal6 = 1;
            int nLocal7 = 0;
            int nLocal8 = 1;
            for (int nLocal9 = 0; nLocal9 < 7; ++nLocal9)
            {
                if (nArg4 & nLocal6)
                {
                    tLocal5.an00[nLocal7] = nLocal8;
                    ++nLocal7;
                }
                nLocal6 <<= 1;
                ++nLocal8;
            }
            int nLocal10 = sub_0000000140491100(pLocal1, nLocal7);
            int nLocal11 = tLocal5.an00[nLocal10];
            if (nLocal10 < nLocal7 && nLocal11 < nLocal7 && g_00000001499D7810[nLocal11].n00 != 0 && g_00000001499D7810[nLocal11].p08)
                return g_00000001499D7810[nLocal11].p08(pArg1, pArg2, &tLocal4);
        }
        return 0;
    }
    return 0;
}

// 0x0000000140D95480
static int OBJECTS_CanPopulateRoom(D2GameStrc* ptGame, Room* pArg2, Object_140D95480_1* pArg3)
{
    if (sub_000000014090C7A0(pArg2))
        return 0;
    int eLevelId = sub_000000014090C740(pArg2);
    Object_140D95480* pLocal1 = (Object_140D95480*)sub_0000000140D99CE0(ptGame, eLevelId);
    if (eLevelId == 0)
        return 0;
    if (sub_000000014090D3B0(pArg2))
        return 0;
#line 2737 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT(eLevelId < DataTablesGetNumLevels(ptGame->gameVersion));
    if (eLevelId >= DataTablesGetNumLevels(ptGame->gameVersion))
        return 0;
    if (DungeonTestRoomTown(pArg2))
        return 0;
    if (pLocal1->n08 == 0x7FFFFFFF)
    {
        void* pLocal2 = &ptGame->tActs;
        void* pLocal3 = *(void**)sub_0000000140BA3D00(pLocal2, (void*)(unsigned long long)(unsigned int)pLocal1->n00);
        unsigned char nLocal4 = ptGame->gameVersion;
        pLocal1->n08 = DUNGEON_GetNumberOfPopulatedRoomsInLevel(nLocal4, pLocal3, eLevelId);
    }
    ++pLocal1->n04;
    if (pArg3->n178 != 0 && OBJECTS_PopulateRoomTheme(ptGame, pArg2, (Object_140D95230*)pLocal1, pArg3->n178) == 1)
        return 0;
    return 1;
}

// 0x0000000140D97020
void* sub_0000000140D97020(Object_140D97020* pArg1, Object_140D97020_1* pArg2, void* pArg3)
{
    pArg1->n00 = pArg2->n00;
    *(Object_140D97020_2*)(&pArg1->n04) = *(Object_140D97020_2*)pArg3;
    return pArg1;
}

// 0x0000000140D97480
void sub_0000000140D97480(void* pArg1, Object_140D97480* pArg2, void* pArg3)
{
    for (; pArg2 != pArg3; pArg2 = (Object_140D97480*)(&pArg2->n10))
    {
        Object_140D97480_1 tLocal1;
        sub_0000000140D98B20((Object_140D98B20*)pArg1, &tLocal1, pArg2);
    }
}

// 0x0000000140D97710
void* sub_0000000140D97710(Object_140D97710* pArg1, unsigned char nArg2, Object_140D97710_1* pArg3)
{
    pArg1->n00 = pArg3->n00;
    __stosb((unsigned char*)(&pArg1->n04), 0, 12);
    return pArg1;
}

// 0x0000000140D97840
void* sub_0000000140D97840(Object_140D97840* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014059C1B0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140D97180(&nLocal3, sub_0000000140D98640(pArg1, &nLocal2));
    sub_0000000140D98940(pArg1);
    Object_140D97840_1** pLocal4 = (Object_140D97840_1**)sub_0000000140D988B0(pArg1, sub_0000000140564F50(&nLocal1, pArg2));
    Object_140D97840_1** pLocal5 = (Object_140D97840_1**)sub_0000000140D987F0(pArg1, pLocal4, pArg2);
    Object_140D97840_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_140D97840_1*)sub_0000000140D989E0(&nLocal3, (void*)1);
        void* pLocal7 = operator new(24, pLocal6);
        sub_0000000140D970D0(pLocal7, *pLocal4, g_0000000145D571AF, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000140D98670(pArg1);
    }
    return &pLocal6->nC0;
}

// 0x0000000140D98B20
static void* sub_0000000140D98B20(Object_140D98B20* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_000000014059C1B0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140D97180(&nLocal3, sub_0000000140D98640(pArg1, &nLocal2));
    void* pLocal4 = sub_0000000140564F50(&nLocal1, sub_0000000140D97470(pArg3));
    sub_0000000140D98940(pArg1);
    void* pLocal5 = sub_0000000140D988B0(pArg1, pLocal4);
    void** pLocal6 = (void**)sub_0000000140D987F0(pArg1, pLocal5, sub_0000000140D97470(pArg3));
    void* pLocal7 = *pLocal6;
    if (pLocal7 && 0 != 1)
    {
        unsigned char nLocal8 = 0;
        Object_140D98B20_1 tLocal9;
        sub_0000000140D971A0(pArg2, sub_0000000140D97680(&tLocal9, pLocal7, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal8);
        return pArg2;
    }
    void* pLocal10 = sub_0000000140D989E0(&nLocal3, (void*)1);
    void* pLocal11 = operator new(24, pLocal10);
    sub_0000000140D97070(pLocal11, pLocal7, pArg3);
    *pLocal6 = pLocal10;
    ++pArg1->n10;
    if (sub_0000000140D98670(pArg1))
        pLocal5 = sub_0000000140D988B0(pArg1, pLocal4);
    unsigned char nLocal12 = 1;
    Object_140D98B20_2 tLocal13;
    sub_0000000140D971A0(pArg2, sub_0000000140D97680(&tLocal13, pLocal10, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140D97070
