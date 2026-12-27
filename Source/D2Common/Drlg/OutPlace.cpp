// Source/D2Common/Drlg/OutPlace.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 36 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <cstdlib>
#include <string.h>
#include "D2HaltAssert.h"
#include "D2Common/CmnRand.h"
#include "D2Assert.h"
#include "D2Common/DrlgPrivate.h"

#define LEVEL_VIS_MAX 8
#define MAX_POINT_LIST 256
#define FALSE 0
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct D2DrlgGridStrc;
struct D2DrlgLinkStrc;
struct D2DrlgOutdoorStrc;
struct D2DrlgPresetStrc;
struct D2DrlgWarpStrc;
struct D2LevelCoordsStrc;
struct D2LevelDefTxt;
struct D2OutdoorLinkDataStrc;
struct D2OutdoorPosChart;
struct Layout_1402AF080;
struct Object_140618580;
struct Object_140618580_1;
struct Object_140B66190;
struct Object_140B66190_2;
struct Object_140B662A0_10;
struct Object_140B662A0_1;
struct Object_140B662A0_2;
struct Object_140B662A0_3;
struct Object_140B662A0_4;
struct Object_140B662A0_5;
struct Object_140B662A0_6;
struct Object_140B662A0_7;
struct Object_140B662A0_8;
struct Object_140B662A0_9;
struct Object_140B66B30;
struct Object_140B66B30_1;
struct Object_140B66C30;
struct Object_140B66C30_1;
struct Object_140B67030;
struct Object_140B67030_1;
struct Object_140B67200;
struct Object_140B67200_1;
struct Object_140B673D0;
struct Object_140B673D0_1;
struct Object_140B67880;
struct Object_140B67880_1;
struct Object_140B67880_2;
struct Object_140B67880_3;
struct Object_140B67990;
struct Object_140B67990_1;
struct Object_140B67990_2;
struct Object_140B67990_3;
struct Object_140B67B30;
struct Object_140B67B30_1;
struct Object_140B67B30_2;
struct Object_140B67B30_3;
struct Object_140B67CD0;
struct Object_140B67CD0_1;
struct Object_140B67CD0_2;
struct Object_140B67CD0_3;
struct Object_140B67FE0;
struct Object_140B67FE0_1;
struct Object_140B67FE0_2;
struct Object_140B67FE0_3;
struct Object_140B67FE0_4;
struct Object_140B68390;
struct Object_140B68390_1;
struct Object_140B68390_2;
struct Object_140B68390_3;
struct Object_140B68480;
struct Object_140B68480_1;
struct Object_140B68480_2;
struct Object_140B68480_3;
struct Object_140B686B0;
struct Object_140B686B0_1;
struct Object_140B686B0_2;
struct Object_140B686B0_3;
struct Object_140B68850;
struct Object_140B68850_1;
struct Object_140B68850_2;
struct Object_140B68850_3;
struct Object_140B689E0;
struct Object_140B689E0_1;
struct Object_140B689E0_2;
struct Object_140B689E0_3;
struct Object_140B68BA0;
struct Object_140B68BA0_1;
struct Object_140B68BA0_2;
struct Object_140B68D30;
struct Object_140B68D30_1;
struct Object_140B68D30_2;
struct Object_140B69050;
struct Object_140B69050_1;
struct Object_140B69B10;
struct Object_140B69B10_1;
struct Object_140B69E40;
struct Object_140B69E40_1;
struct Object_140B69F70;
struct Object_140B69F70_1;
struct Object_140B69FD0_10;
struct Object_140B69FD0_1;
struct Object_140B69FD0_3;
struct Object_140B69FD0_4;
struct Object_140B69FD0_5;
struct Object_140B69FD0_6;
struct Object_140B69FD0_7;
struct Object_140B69FD0_8;
struct Object_140B69FD0_9;
struct Object_140B6C640_1;
struct Object_140B6C800_1;
struct Object_140B80A30;
struct Unit_1402AF680;
struct VerifySite;


typedef void (*D2OutdoorFlagFn)(DRLG_LEVEL* ptLevel, int nIndex, int* anDirections);
typedef int (*D2OutdoorPosFn)(unsigned char nVersion, D2OutdoorLinkDataStrc* ptData);
typedef int (*D2OutdoorTestFn)(D2OutdoorLinkDataStrc* ptData, int nIndex);
struct D2DrlgGridStrc
{
    char _unk0x00[0x18];
};
struct D2DrlgOutdoorStrc
{
    char _unk0x00[0x58];
    D2DrlgGridStrc tGrid;                   // 0x58
    char _unk0x70[0x40];
    int nWidth;                             // 0xB0
    int nHeight;                            // 0xB4
};
struct D2DrlgPresetStrc
{
    char ab00[8];                           // 0x00
    int nDirection;                         // 0x08
};
struct D2LevelCoordsStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
    int nWidth;                             // 0x08
    int nHeight;                            // 0x0C
};
struct D2LevelDefTxt
{
    char ab00[12];                          // 0x00
    int anWidth[3];                         // 0x0C
    int anHeight[3];                        // 0x18
};
struct D2OutdoorLinkDataStrc
{
    D2SeedStrc tSeed;                       // 0x00
    D2LevelCoordsStrc atCoords[15];         // 0x0C
    char ab0FC[4];                          // 0xFC
    const D2OutdoorPosChart* cptChart;      // 0x100
    int an108[15];                          // 0x108
    int an144[15];                          // 0x144
    int an180[15];                          // 0x180
    int an1BC[15];                          // 0x1BC
    int nIndex;                             // 0x1F8
    int nLevel;                             // 0x1FC
};
struct D2OutdoorPosChart
{
    D2OutdoorPosFn pfnPos;                  // 0x00
    int nLevel;                             // 0x08
    int nLink;                              // 0x0C
    int nLinkEx;                            // 0x10
};
struct Object_140B66190
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x5F];
    Object_140B66190_2* pB8;                // 0xB8
};
struct Object_140B66190_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    Object_140B66190_2* p10;                // 0x10
};
#pragma pack(push, 1)
struct Object_140B662A0_1
{
    Object_140B662A0_2* p00;            // 0x00
    int _unk0x08;
};
#pragma pack(pop)
struct Object_140B662A0_10
{
    int n00;                            // 0x00
};
struct Object_140B662A0_2
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x5F];
    void* pB8;                          // 0xB8
};
struct Object_140B662A0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
};
struct Object_140B662A0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
};
struct Object_140B662A0_5
{
    int n00;                            // 0x00
};
struct Object_140B662A0_6
{
    int n00;                            // 0x00
};
struct Object_140B662A0_7
{
    int n00;                            // 0x00
};
struct Object_140B662A0_8
{
    int n00;                            // 0x00
};
struct Object_140B662A0_9
{
    int n00;                            // 0x00
};
struct Object_140B66B30
{
    int _unk0x00[9];
};
struct Object_140B66B30_1
{
    long long _unk0x00[2];
};
struct Object_140B66C30
{
    int _unk0x00[3];
};
struct Object_140B66C30_1
{
    long long _unk0x00[2];
};
struct Object_140B67030
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B67030_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B67200
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B67200_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B673D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B673D0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B67880_3
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140B67880
{
    char _unk0x00[0x10];
    Object_140B67880_3 a10[15];
    char _unk0x100[0x8];
    int a108[15];
    int a144[45];
    int n1F8;                           // 0x1F8
    int n1FC;                           // 0x1FC
};
struct Object_140B67880_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_140B67880_2
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
};
struct Object_140B67990_3
{
    char _unk0x00[16];
};
struct Object_140B67990
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    Object_140B67990_3 a0C[15];
    char _unk0xFC[0x4];
    void* p100;                         // 0x100
    int a108[15];
    int a144[45];
    int n1F8;                           // 0x1F8
};
struct Object_140B67990_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
};
struct Object_140B67990_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140B67B30_3
{
    char _unk0x00[16];
};
struct Object_140B67B30
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    Object_140B67B30_3 a0C[15];
    char _unk0xFC[0x4];
    void* p100;                         // 0x100
    int a108[15];
    int a144[45];
    int n1F8;                           // 0x1F8
};
struct Object_140B67B30_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
};
struct Object_140B67B30_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140B67CD0_3
{
    char _unk0x00[16];
};
struct Object_140B67CD0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    Object_140B67CD0_3 a0C[15];
    char _unk0xFC[0x4];
    void* p100;                         // 0x100
    int a108[15];
    int a144[15];
    int a180[15];
    int a1BC[15];
    int n1F8;                           // 0x1F8
};
struct Object_140B67CD0_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
};
struct Object_140B67CD0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140B67FE0_4
{
    char _unk0x00[16];
};
struct Object_140B67FE0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    Object_140B67FE0_4 a0C[15];
    char _unk0xFC[0x4];
    void* p100;                         // 0x100
    int a108[15];
    int a144[15];
    int a180[15];
    int a1BC[15];
    int n1F8;                           // 0x1F8
};
struct Object_140B67FE0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_140B67FE0_2
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
};
struct Object_140B67FE0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140B68390_3
{
    char _unk0x00[16];
};
struct Object_140B68390
{
    char _unk0x00[0xC];
    Object_140B68390_3 a0C[15];
    char _unk0xFC[0x4];
    void* p100;                         // 0x100
    int a108[15];
    int a144[45];
    int n1F8;                           // 0x1F8
};
struct Object_140B68390_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
};
struct Object_140B68390_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140B68480_3
{
    char _unk0x00[16];
};
struct Object_140B68480
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    Object_140B68480_3 a0C[15];
    char _unk0xFC[0x4];
    void* p100;                         // 0x100
    int a108[15];
    int a144[45];
    int n1F8;                           // 0x1F8
};
struct Object_140B68480_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
};
struct Object_140B68480_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140B686B0_3
{
    char _unk0x00[16];
};
struct Object_140B686B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    Object_140B686B0_3 a0C[15];
    char _unk0xFC[0x4];
    void* p100;                         // 0x100
    int a108[15];
    int a144[45];
    int n1F8;                           // 0x1F8
};
struct Object_140B686B0_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
};
struct Object_140B686B0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140B68850_3
{
    char _unk0x00[16];
};
struct Object_140B68850
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    Object_140B68850_3 a0C[15];
    char _unk0xFC[0x4];
    void* p100;                         // 0x100
    int a108[15];
    int a144[45];
    int n1F8;                           // 0x1F8
};
struct Object_140B68850_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
};
struct Object_140B68850_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140B689E0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
};
struct Object_140B689E0_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
};
struct Object_140B689E0_2
{
    char _unk0x00[0x108];
    int a108[30];
    int a180[1];
};
struct Object_140B689E0_3
{
    long long _unk0x00[4];
};
struct Object_140B68BA0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
};
struct Object_140B68BA0_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};
struct Object_140B68BA0_1
{
    char _unk0x00[0xC];
    Object_140B68BA0_2 a0C[1];
};
struct Object_140B68D30
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
};
struct Object_140B68D30_2
{
    char _unk0x00[16];
};
struct Object_140B68D30_1
{
    char _unk0x00[0xC];
    Object_140B68D30_2 a0C[1];
};
struct Object_140B69050
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    int* p18;                               // 0x18
    char _unk0x20[0x1D8];
    int n1F8;                               // 0x1F8
};
struct Object_140B69050_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0x14];
};
struct Object_140B69B10
{
    char _unk0x00[0x338];
    unsigned char n338;                     // 0x338
};
struct Object_140B69B10_1
{
    char _unk0x00[0x18];
    Object_140B69B10* p18;                  // 0x18
    char _unk0x20[0x4];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x1A3];
    void* p1C8;                             // 0x1C8
};
struct Object_140B69E40
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_140B69E40_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B69F70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B69F70_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B69FD0_1
{
    char _unk0x00[0xC];
    int a0C[3];
    int a18[1];
};
struct Object_140B69FD0_10
{
    void* _unk0x00[10];
};
struct Object_140B69FD0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
    char _unk0x20[0x18];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    void* p40;                          // 0x40
    int n48;                            // 0x48
    char _unk0x4C[0x4];
};
struct Object_140B69FD0_3
{
    Object_140B69FD0_4 a00[3];
};
struct Object_140B69FD0_5
{
    char _unk0x00[0x20];
    long long a20[1];
};
struct Object_140B69FD0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140B69FD0_7
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_140B69FD0_8
{
    char _unk0x00[0x20];
    long long a20[1];
};
struct Object_140B69FD0_9
{
    long long _unk0x00[2];
};
struct Object_140B6C640_1
{
    char _unk0x00[0xC];
    int a0C[3];
    int a18[1];
};
struct Object_140B6C800_1
{
    char _unk0x00[0xC];
    int an0C[1];                            // 0x0C
    char _unk0x10[0x8];
    int an18[1];                            // 0x18
    char _unk0x1C[0x8];
    int n24;                                // 0x24
    int n28;                                // 0x28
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

extern char g_0000000145CFCAB8[];   // 0x0000000145CFCAB8
extern char g_0000000145CFB240[];   // 0x0000000145CFB240
extern char g_0000000145CFC930[];   // 0x0000000145CFC930
extern Object_140B66B30_1 g_0000000145CFB170[];   // 0x0000000145CFB170
extern char g_0000000145CFC890[];   // 0x0000000145CFC890
extern int g_0000000149E92DDC;   // 0x0000000149E92DDC
extern D2DrlgLinkStrc gAct1WildernessDrlgLink[];   // 0x0000000145CFB310
extern char g_0000000145CFCBC0[];   // 0x0000000145CFCBC0
extern D2DrlgLinkStrc gAct1MonasteryDrlgLink[];   // 0x0000000145CFB480
extern D2DrlgLinkStrc gAct2OutdoorDrlgLink[];   // 0x0000000145CFB5F0
extern Object_140B69050_1 g_0000000145CFCD00[];   // 0x0000000145CFCD00
extern D2DrlgLinkStrc gAct2CanyonDrlgLink[];   // 0x0000000145CFB760
extern char g_0000000145CFD110[];   // 0x0000000145CFD110
extern Object_140B69FD0_9 g_0000000145CFCFD0[];   // 0x0000000145CFCFD0
extern char g_0000000145CFBA40[];   // 0x0000000145CFBA40
extern char g_0000000145CFBBB0[];   // 0x0000000145CFBBB0
extern D2DrlgLinkStrc gAct5UbersDrlgLink[];   // 0x0000000145CFB8D0
extern D2DrlgLinkStrc gAct5OutdoorDrlgLink[];   // 0x0000000145CFBD20
extern D2DrlgLinkStrc gAct5TundraDrlgLink[];   // 0x0000000145CFBE90



static void DRLGOUTPLACE_Place(Object_140B67030_1* pArg1, Object_140B67030* pArg2, int nArg3, int nArg4);
static void DRLGOUTPLACE_PlaceCoordBeside(Object_140B67200_1* pArg1, Object_140B67200* pArg2, int nArg3, int nArg4);
static void sub_0000000140B673D0(Object_140B673D0_1* pArg1, Object_140B673D0* pArg2, int nArg3, int nArg4);
int DRLGOUTPLACE_PlaceAtLevelDefOffset(unsigned char nArg1, Object_140B67880* pArg2);
int sub_0000000140B67990(unsigned char nArg1, Object_140B67990* pArg2);
int sub_0000000140B67B30(unsigned char nArg1, Object_140B67B30* pArg2);
int sub_0000000140B67CD0(unsigned char nArg1, Object_140B67CD0* pArg2);
int sub_0000000140B67FE0(unsigned char nArg1, Object_140B67FE0* pArg2);
int sub_0000000140B68390(unsigned char nArg1, Object_140B68390* pArg2);
int sub_0000000140B68480(unsigned char nArg1, Object_140B68480* pArg2);
int sub_0000000140B686B0(unsigned char nArg1, Object_140B686B0* pArg2);
int sub_0000000140B68850(unsigned char nArg1, Object_140B68850* pArg2);
static int DRLGOUTPLACE_LinkAct1Wilderness(Object_140B689E0_2* pArg1, int nArg2);
static int DRLGOUTPLACE_LinkAct1Monastery(Object_140B68BA0_1* pArg1, int nArg2);
static int sub_00000001402AF310(Object_140B68D30_1* pArg1, int nArg2);
static void DRLGOUTPLACE_SetAct1OutdoorFlags(Object_140B69050* pArg1, int nArg2, int* pArg3);
static void DRLGOUTPLACE_InitLevelLinks(unsigned char nVersion, DRLG* ptDrlg, const D2OutdoorPosChart* cptOutdoorPosChart, D2OutdoorTestFn pfnTest, D2OutdoorFlagFn pfnFlag);
static void DRLGOUTPLACE_SetOverlapWarps(unsigned char nArg1, DRLG* pArg2, int nArg3, int nArg4);
static void DRLGOUTPLACE_AddOrthToLevel(unsigned char nArg1, Object_140B69B10_1* pArg2, int nArg3);
static void DRLGOUTPLACE_AddLevelOrths(unsigned char nArg1, DRLG* pArg2, int nArg3, int nArg4);
static void DRLGOUTPLACE_CreateAct1LevelConnections(unsigned char nArg1, DRLG* pArg2);
static void DRLGOUTPLACE_CreateAct2LevelConnections(unsigned char nArg1, DRLG* pArg2);
static void DRLGOUTPLACE_OffsetByDirection(Object_140B69E40_1* pArg1, Object_140B69E40* pArg2, int nArg3, int nArg4, int nArg5);
static int sub_0000000140B69F70(Object_140B69F70* pArg1, Object_140B69F70_1* pArg2);
static void* DRLG_GenerateJungles(unsigned char nArg1, DRLG_LEVEL* pArg2);
static void* DRLGOUTPLACE_PlaceKurastLevels(unsigned char nArg1, DRLG_LEVEL* pArg2);
static void DRLGOUTPLACE_CreateAct3LevelConnections(unsigned char nArg1, DRLG* pArg2);
static void DRLGOUTPLACE_CreateAct4LevelConnections(unsigned char nArg1, DRLG* pArg2);
static void DRLGOUTPLACE_CreateAct5LevelConnections(unsigned char nArg1, DRLG* pArg2);

extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140B660F0
void DRLGOUTPLACE_CreateLevelConnections(unsigned char nVersion, DRLG* ptDrlg, unsigned char nAct)
{
    switch (nAct)
    {
    case 0:
        DRLGOUTPLACE_CreateAct1LevelConnections(nVersion, ptDrlg);
        break;
    case 1:
        DRLGOUTPLACE_CreateAct2LevelConnections(nVersion, ptDrlg);
        break;
    case 2:
        DRLGOUTPLACE_CreateAct3LevelConnections(nVersion, ptDrlg);
        break;
    case 3:
        DRLGOUTPLACE_CreateAct4LevelConnections(nVersion, ptDrlg);
        break;
    case 4:
        DRLGOUTPLACE_CreateAct5LevelConnections(nVersion, ptDrlg);
        break;
    }
}

// 0x0000000140B66190
void sub_0000000140B66190(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    Object_140B66190* pLocal1 = (*(Object_140B66190 **)&pArg2->p18);
    Object_140B66190_2* pLocal2 = pLocal1->pB8;
    Object_140B66190_2* pLocal3 = pLocal2->p10;
    do
    {
        if (pLocal2->n0C & 1)
        {
            unsigned int nLocal4 = sub_0000000140B63F70(nArg1, pArg2, (Object_140B63F70_1*)pLocal2);
            unsigned int nLocal5 = pLocal2->n08 ? 3 : 1;
            sub_0000000140B81E20(&pLocal1->n30, (Object_140B81E20*)pLocal2, (void*)(unsigned long long)nLocal4, 0, 1);
            sub_0000000140B81E20(&pLocal1->n58, (Object_140B81E20*)pLocal2, (void*)(unsigned long long)nLocal5, 0, 1);
        }
        pLocal2 = pLocal3;
        pLocal3 = pLocal3->p10;
    } while (pLocal2 != pLocal1->pB8);
}

// 0x0000000140B662A0
void DRLGOUTPLACE_PlaceAct1245OutdoorBorders(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    unsigned char nLocal1 = DrlgGetActNum(nArg1, pArg2->eLevelId);
    Object_140B662A0_2* pLocal2 = (Object_140B662A0_2*)pArg2->p18;
    Object_140B662A0_3* pLocal3 = (Object_140B662A0_3*)pLocal2->pB8;
    Object_140B662A0_4* pLocal4 = (Object_140B662A0_4*)pLocal3->p10;
    do
    {
        int nLocal5;
        int nLocal6;
        sub_0000000140B80A30((Object_140B80A30*)pLocal3, &nLocal5, &nLocal6);
        int nLocal7;
        int nLocal8;
        sub_0000000140B80A30((Object_140B80A30*)pLocal4, &nLocal7, &nLocal8);
        int nLocal9 = sub_000000014041DF40(nLocal5);
        int nLocal10 = sub_000000014041DF40(nLocal6);
        int nLocal11 = pLocal3->n00;
        int nLocal12 = pLocal3->n04;
        int nLocal13 = pLocal4->n00;
        int nLocal14 = pLocal4->n04;
        int nLocal15 = nLocal9 ? sub_000000014041DF40(nLocal11 - nLocal13) : sub_000000014041DF40(nLocal12 - nLocal14);
        unsigned char nLocal16 = pLocal3->n08;
        void* pLocal17 = (void*)(long long)(pLocal3->n08 ? 3 : 1);
        int nLocal18 = sub_0000000140B66FA0(pArg2, nLocal16);
        int nLocal19 = sub_0000000140B66C30(nLocal5, nLocal6, nLocal18);
        if (!(pLocal3->n0C & 2))
        {
            while (nLocal11 != nLocal13 || nLocal12 != nLocal14)
            {
                nLocal11 += nLocal5;
                nLocal12 += nLocal6;
                DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal11, nLocal12, nLocal19, -1, 0);
                sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal2->n58), nLocal11, nLocal12, pLocal17, 0);
            }
        }
        if (pLocal3->n0C & 1 && !(pLocal3->n0C & 2))
        {
            switch (nLocal1)
            {
            case 0:
            case 4:
            {
                int nLocal21 = *(int*)sub_0000000140618580((Object_140618580*)(&pLocal3->n00), (Object_140618580_1*)(&pLocal4->n00)) + nLocal9 * nLocal15 / 2;
                int nLocal23 = *(int*)sub_0000000140618580((Object_140618580*)(&pLocal3->n04), (Object_140618580_1*)(&pLocal4->n04)) + nLocal10 * nLocal15 / 2;
                if (pArg2->eLevelId == 17)
                {
                    sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal2->n58), nLocal21, nLocal23, (void*)983040, 5);
                    sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal2->n58), nLocal21, nLocal23, (void*)263168, 0);
                }
                else
                {
                    sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal2->n58), nLocal21, nLocal23, (void*)983040, 5);
                    sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal2->n58), nLocal21, nLocal23, (void*)197632, 0);
                }
                break;
            }
            case 3:
            {
                int nLocal25 = *(int*)sub_0000000140618580((Object_140618580*)(&pLocal3->n00), (Object_140618580_1*)(&pLocal4->n00)) + nLocal9 * nLocal15 / 2;
                int nLocal27 = *(int*)sub_0000000140618580((Object_140618580*)(&pLocal3->n04), (Object_140618580_1*)(&pLocal4->n04)) + nLocal10 * nLocal15 / 2;
                sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal2->n58), nLocal25, nLocal27, (void*)983040, 5);
                sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal2->n58), nLocal25, nLocal27, (void*)197632, 0);
                break;
            }
            case 1:
            {
                int nLocal29 = *(int*)sub_0000000140618580((Object_140618580*)(&pLocal3->n00), (Object_140618580_1*)(&pLocal4->n00)) + nLocal9 * nLocal15 / 2;
                int nLocal31 = *(int*)sub_0000000140618580((Object_140618580*)(&pLocal3->n04), (Object_140618580_1*)(&pLocal4->n04)) + nLocal10 * nLocal15 / 2;
                int nLocal32 = nLocal5 + nLocal6 * 2 + 2;
                DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal29, nLocal31, ((int*)((void**)g_0000000145CFCAB8 + nLocal32))[0], -1, 0);
                DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal29 + nLocal9, nLocal31 + nLocal10, ((int*)((void**)g_0000000145CFCAB8 + nLocal32))[1], -1, 0);
            }
            }
        }
        if (!nLocal16)
        {
            nLocal16 = pLocal4->n08;
        }
        if (nLocal16)
        {
            pLocal17 = (void*)((long long)pLocal17 | 2);
        }
        nLocal18 = sub_0000000140B66FA0(pArg2, nLocal16);
        if (pLocal3->n0C & 2)
        {
            if (pLocal4->n0C & 2)
            {
                nLocal19 = DRLGOUTDOORS_GetCornerPresetId(nLocal5, nLocal6, nLocal7, nLocal8, nLocal18);
            }
            else
            {
                nLocal19 = DRLGOUTDOORS_GetCornerPresetId(nLocal5, nLocal6, nLocal7 << 1, nLocal8 << 1, nLocal18);
            }
        }
        else
        {
            if (pLocal4->n0C & 2)
            {
                nLocal19 = DRLGOUTDOORS_GetCornerPresetId(nLocal5 << 1, nLocal6 << 1, nLocal7, nLocal8, nLocal18);
            }
            else
            {
                nLocal19 = DRLGOUTDOORS_GetCornerPresetId(nLocal5 << 1, nLocal6 << 1, nLocal7 << 1, nLocal8 << 1, nLocal18);
            }
        }
        if (nLocal19 == 19)
        {
            if (pLocal3->n08 == 1)
            {
                if (pLocal4->n08 == 1)
                {
                    nLocal19 = 19;
                }
                else
                {
                    nLocal19 = 20;
                }
            }
            else
            {
                nLocal19 = 21;
            }
        }
        if (nLocal19)
        {
            DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal13, nLocal14, nLocal19, -1, 0);
            sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal2->n58), nLocal13, nLocal14, pLocal17, 0);
        }
        pLocal3 = (Object_140B662A0_3*)pLocal4;
        pLocal4 = (Object_140B662A0_4*)pLocal4->p10;
    } while (pLocal3 != pLocal2->pB8);
    DRLGOUTPLACE_SetBlankBorderGridCells(pArg2);
}

// 0x0000000140B66B30
int DRLGOUTDOORS_GetCornerPresetId(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (nArg1 < 0)
    {
        nArg1 -= 2;
    }
    else
    {
        if (nArg1 > 0)
        {
            nArg1 += 2;
        }
    }
    if (nArg3 < 0)
    {
        nArg3 -= 2;
    }
    else
    {
        if (nArg3 > 0)
        {
            nArg3 += 2;
        }
    }
    int nLocal1 = ((int*)((Object_140B66B30*)g_0000000145CFC930 + (nArg3 + nArg4 + 4)))[nArg1 + nArg2 + 4];
    if (nLocal1 == -1)
    {
        return 0;
    }
    if (nArg5 >= 4)
    {
        return ((int*)((void**)g_0000000145CFB240 + (nLocal1 - 1)))[nArg5 - 4];
    }
    return ((int*)(g_0000000145CFB170 + (nLocal1 - 1)))[nArg5];
}

// 0x0000000140B66C30
int sub_0000000140B66C30(int nArg1, int nArg2, int nArg3)
{
    int nLocal1 = ((int*)((Object_140B66C30*)g_0000000145CFC890 + (nArg2 + 1)))[nArg1 + 1];
#line 178 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
    D2_HALT_ASSERT_TEXT(nLocal1 != -1, "nOffset != -1");
    if (nArg3 >= 4)
    {
        return ((int*)((void**)g_0000000145CFB240 + nLocal1))[nArg3 - 4];
    }
    return ((int*)(((Object_140B66C30_1*)g_0000000145CFB170) + nLocal1))[nArg3];
}

// 0x0000000140B66D20
void DRLGOUTPLACE_SetBlankBorderGridCells(DRLG_LEVEL* ptLevel)
{
    D2DrlgOutdoorStrc* ptOutdoor = (*(D2DrlgOutdoorStrc **)&ptLevel->p18);
    int anCorners[4][4] = { { 0, 0, 1, 1 }, { 1, 0, -1, 1 }, { 0, 1, 1, -1 }, { 1, 1, -1, -1 } };
    for (int i = 0; i < 4; ++i)
    {
        int nStartX = anCorners[i][0];
        if (nStartX)
            nStartX = ptOutdoor->nWidth - 1;
        int nStartY = anCorners[i][1];
        if (nStartY)
            nStartY = ptOutdoor->nHeight - 1;
        int nStepX = anCorners[i][2];
        int nStepY = anCorners[i][3];
        for (int nY = nStartY;; nY += nStepY)
        {
            int nX = nStartX;
            unsigned long long nFlags = ((unsigned long long(*)(D2DrlgGridStrc*, int, int))GridGetVal)(&ptOutdoor->tGrid, nX, nY);
            if (nFlags & 1)
                break;
            for (;; nX += nStepX)
            {
                unsigned long long nCellFlags = ((unsigned long long(*)(D2DrlgGridStrc*, int, int))GridGetVal)(&ptOutdoor->tGrid, nX, nY);
                if (nCellFlags & 1)
                    break;
                ((void(*)(D2DrlgGridStrc*, int, int, int, int))sub_0000000140B815D0)(&ptOutdoor->tGrid, nX, nY, 256, 0);
            }
        }
    }
}

// 0x0000000140B66FA0
int sub_0000000140B66FA0(DRLG_LEVEL* pArg1, unsigned char nArg2)
{
    switch (pArg1->n1E0)
    {
    case 2:
        return nArg2 ? 0 : 1;
    case 16:
        return 2;
    case 27:
        return 3;
    case 31:
        return sub_0000000140B8B560(pArg1);
    }
    return -1;
}

// 0x0000000140B67030
static void DRLGOUTPLACE_Place(Object_140B67030_1* pArg1, Object_140B67030* pArg2, int nArg3, int nArg4)
{
    switch (nArg3)
    {
    case 0:
        pArg2->n00 = pArg1->n00;
        pArg2->n04 = pArg1->n04 + pArg1->n0C;
        if (nArg4 == 1)
            pArg2->n00 -= 16;
        break;
    case 1:
        pArg2->n00 = pArg1->n00 - pArg2->n08;
        pArg2->n04 = pArg1->n04;
        if (nArg4 == 1)
            pArg2->n04 -= 16;
        if (nArg4 == 2)
            pArg2->n04 += 8;
        break;
    case 2:
        pArg2->n00 = pArg1->n00 + pArg1->n08 - pArg2->n08;
        pArg2->n04 = pArg1->n04 - pArg2->n0C;
        if (nArg4 == 1)
            pArg2->n00 += 16;
        break;
    case 3:
        pArg2->n00 = pArg1->n00 + pArg1->n08;
        pArg2->n04 = pArg1->n04 + pArg1->n0C - pArg2->n0C;
        if (nArg4 == 1)
            pArg2->n04 += 16;
        if (nArg4 == 2)
            pArg2->n04 -= 8;
        if (nArg4 == 3)
            pArg2->n04 += 8;
    }
}

// 0x0000000140B67200
static void DRLGOUTPLACE_PlaceCoordBeside(Object_140B67200_1* pArg1, Object_140B67200* pArg2, int nArg3, int nArg4)
{
    switch (nArg3)
    {
    case 0:
        pArg2->n00 = pArg1->n00 + pArg1->n08 - pArg2->n08;
        pArg2->n04 = pArg1->n04 + pArg1->n0C;
        if (nArg4 == 1)
            pArg2->n00 += 16;
        break;
    case 1:
        pArg2->n00 = pArg1->n00 - pArg2->n08;
        pArg2->n04 = pArg1->n04 + pArg1->n0C - pArg2->n0C;
        if (nArg4 == 1)
            pArg2->n04 += 16;
        if (nArg4 == 2)
            pArg2->n04 -= 8;
        break;
    case 2:
        pArg2->n00 = pArg1->n00;
        pArg2->n04 = pArg1->n04 - pArg2->n0C;
        if (nArg4 == 1)
            pArg2->n00 -= 16;
        break;
    case 3:
        pArg2->n00 = pArg1->n00 + pArg1->n08;
        pArg2->n04 = pArg1->n04;
        if (nArg4 == 1)
            pArg2->n04 -= 16;
        if (nArg4 == 2)
            pArg2->n04 += 8;
        if (nArg4 == 3)
            pArg2->n04 -= 8;
    }
}

// 0x0000000140B673D0
static void sub_0000000140B673D0(Object_140B673D0_1* pArg1, Object_140B673D0* pArg2, int nArg3, int nArg4)
{
#line 651 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
    D2_HALT_ASSERT_TEXT(pArg2->n08 / 2 - 8 > 0, "ptCurr->nSizeTileX / 2 - GENERIC_ROOM_SIZE > 0");
#line 652 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
    D2_HALT_ASSERT_TEXT(pArg2->n0C / 2 - 8 > 0, "ptCurr->nSizeTileY / 2 - GENERIC_ROOM_SIZE > 0");
#line 653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
    D2_HALT_ASSERT_TEXT(!(pArg2->n08 % 16), "ptCurr->nSizeTileX % 16 == 0");
#line 654 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
    D2_HALT_ASSERT_TEXT(!(pArg2->n0C % 16), "ptCurr->nSizeTileY % 16 == 0");
    switch (nArg3)
    {
    case 0:
        pArg2->n00 = pArg1->n00;
        pArg2->n04 = pArg1->n04 + pArg1->n0C;
        if (nArg4 == 1)
        {
            pArg2->n00 -= pArg2->n08 / 2 + 8;
        }
        break;
    case 1:
        pArg2->n00 = pArg1->n00;
        pArg2->n04 = pArg1->n04 + pArg1->n0C;
        if (nArg4 == 1)
        {
            pArg2->n00 = pArg2->n08 / 2 + pArg2->n00 + 8;
        }
        break;
    case 2:
        pArg2->n00 = pArg1->n00 - pArg2->n08;
        pArg2->n04 = pArg1->n04;
        if (nArg4 == 1)
        {
            pArg2->n04 -= pArg2->n0C / 2 + 8;
        }
        break;
    case 3:
        pArg2->n00 = pArg1->n00 - pArg2->n08;
        pArg2->n04 = pArg1->n04;
        if (nArg4 == 1)
        {
            pArg2->n04 = pArg2->n0C / 2 + pArg2->n04 + 8;
        }
        break;
    case 4:
        pArg2->n00 = pArg1->n00;
        pArg2->n04 = pArg1->n04 - pArg2->n0C;
        if (nArg4 == 1)
        {
            pArg2->n00 -= pArg2->n08 / 2 + 8;
        }
        break;
    case 5:
        pArg2->n00 = pArg1->n00;
        pArg2->n04 = pArg1->n04 - pArg2->n0C;
        if (nArg4 == 1)
        {
            pArg2->n00 = pArg2->n08 / 2 + pArg2->n00 + 8;
        }
        break;
    case 6:
        pArg2->n00 = pArg1->n00 + pArg1->n08;
        pArg2->n04 = pArg1->n04;
        if (nArg4 == 1)
        {
            pArg2->n04 -= pArg2->n0C / 2 + 8;
        }
        break;
    case 7:
        pArg2->n00 = pArg1->n00 + pArg1->n08;
        pArg2->n04 = pArg1->n04;
        if (nArg4 == 1)
        {
            pArg2->n04 = pArg2->n0C / 2 + pArg2->n04 + 8;
        }
    }
}

// 0x0000000140B67880
int DRLGOUTPLACE_PlaceAtLevelDefOffset(unsigned char nArg1, Object_140B67880* pArg2)
{
    if (pArg2->a144[pArg2->n1F8] == -1)
    {
        pArg2->a108[pArg2->n1F8] = pArg2->a144[pArg2->n1F8];
    }
    Object_140B67880_2* ptLevelDef = (Object_140B67880_2*)DATATBLS_GetLevelDefRecord(nArg1, pArg2->n1FC);
#line 1017 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
    D2_HALT_ASSERT(ptLevelDef);
    ((Object_140B67880_1*)pArg2)[pArg2->n1F8].n0C = ptLevelDef->n24;
    pArg2->a10[pArg2->n1F8].n00 = ptLevelDef->n28;
    return 1;
}

// 0x0000000140B67990
int sub_0000000140B67990(unsigned char nArg1, Object_140B67990* pArg2)
{
    if (pArg2->a144[pArg2->n1F8] == -1)
    {
        int nLocal1 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg2->n00), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"), 0x408));
        pArg2->a144[pArg2->n1F8] = nLocal1;
        pArg2->a108[pArg2->n1F8] = pArg2->a144[pArg2->n1F8];
    }
    else
    {
        int nLocal2 = (pArg2->a108[pArg2->n1F8] + 1) % 4;
        if (nLocal2 == pArg2->a144[pArg2->n1F8])
        {
            return 0;
        }
        else
        {
            pArg2->a108[pArg2->n1F8] = nLocal2;
        }
    }
    int nLocal3 = ((Object_140B67990_1*)pArg2->p100)[pArg2->n1F8].n0C;
    DRLGOUTPLACE_Place((Object_140B67030_1*)(&((Object_140B67990_2*)(&pArg2->a0C[nLocal3]))->n00), (Object_140B67030*)(&pArg2->a0C[pArg2->n1F8]), pArg2->a108[pArg2->n1F8], 1);
    return 1;
}

// 0x0000000140B67B30
int sub_0000000140B67B30(unsigned char nArg1, Object_140B67B30* pArg2)
{
    if (pArg2->a144[pArg2->n1F8] == -1)
    {
        int nLocal1 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg2->n00), 8, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"), 0x42B));
        pArg2->a144[pArg2->n1F8] = nLocal1;
        pArg2->a108[pArg2->n1F8] = pArg2->a144[pArg2->n1F8];
    }
    else
    {
        int nLocal2 = (pArg2->a108[pArg2->n1F8] + 1) % 8;
        if (nLocal2 == pArg2->a144[pArg2->n1F8])
        {
            return 0;
        }
        else
        {
            pArg2->a108[pArg2->n1F8] = nLocal2;
        }
    }
    int nLocal3 = ((Object_140B67B30_1*)pArg2->p100)[pArg2->n1F8].n0C;
    sub_0000000140B673D0((Object_140B673D0_1*)(&((Object_140B67B30_2*)(&pArg2->a0C[nLocal3]))->n00), (Object_140B673D0*)(&pArg2->a0C[pArg2->n1F8]), pArg2->a108[pArg2->n1F8], 1);
    return 1;
}

// 0x0000000140B67CD0
int sub_0000000140B67CD0(unsigned char nArg1, Object_140B67CD0* pArg2)
{
    if (pArg2->a144[pArg2->n1F8] == -1)
    {
        int nLocal1 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg2->n00), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"), 0x44E));
        pArg2->a144[pArg2->n1F8] = nLocal1;
        pArg2->a108[pArg2->n1F8] = pArg2->a144[pArg2->n1F8];
        int nLocal2 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg2->n00), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"), 0x451));
        pArg2->a1BC[pArg2->n1F8] = nLocal2;
        pArg2->a180[pArg2->n1F8] = pArg2->a1BC[pArg2->n1F8];
    }
    else
    {
        int nLocal3 = (pArg2->a108[pArg2->n1F8] + pArg2->a180[pArg2->n1F8]) % 4;
        int nLocal4 = (pArg2->a180[pArg2->n1F8] + 1) % 2;
        if (nLocal3 == pArg2->a144[pArg2->n1F8] && nLocal4 == pArg2->a1BC[pArg2->n1F8])
        {
            return 0;
        }
        else
        {
            pArg2->a108[pArg2->n1F8] = nLocal3;
            pArg2->a180[pArg2->n1F8] = nLocal4;
        }
    }
    int nLocal5 = ((Object_140B67CD0_1*)pArg2->p100)[pArg2->n1F8].n0C;
    if (pArg2->a180[pArg2->n1F8] == 1)
    {
        DRLGOUTPLACE_Place((Object_140B67030_1*)(&((Object_140B67CD0_2*)(&pArg2->a0C[nLocal5]))->n00), (Object_140B67030*)(&pArg2->a0C[pArg2->n1F8]), pArg2->a108[pArg2->n1F8], 2);
    }
    else
    {
        DRLGOUTPLACE_PlaceCoordBeside((Object_140B67200_1*)(&((Object_140B67CD0_2*)(&pArg2->a0C[nLocal5]))->n00), (Object_140B67200*)(&pArg2->a0C[pArg2->n1F8]), pArg2->a108[pArg2->n1F8], 2);
    }
    return 1;
}

// 0x0000000140B67FE0
int sub_0000000140B67FE0(unsigned char nArg1, Object_140B67FE0* pArg2)
{
    if (pArg2->a144[pArg2->n1F8] == -1)
    {
        int nLocal1 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg2->n00), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"), 0x48D));
        pArg2->a144[pArg2->n1F8] = nLocal1;
        pArg2->a108[pArg2->n1F8] = pArg2->a144[pArg2->n1F8];
        int nLocal2 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg2->n00), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"), 0x490));
        pArg2->a1BC[pArg2->n1F8] = nLocal2;
        pArg2->a180[pArg2->n1F8] = pArg2->a1BC[pArg2->n1F8];
    }
    else
    {
        int nLocal3 = (pArg2->a108[pArg2->n1F8] + pArg2->a180[pArg2->n1F8]) % 4;
        int nLocal4 = (pArg2->a180[pArg2->n1F8] + 1) % 2;
        if (nLocal3 == pArg2->a144[pArg2->n1F8] && nLocal4 == pArg2->a1BC[pArg2->n1F8])
        {
            return 0;
        }
        else
        {
            pArg2->a108[pArg2->n1F8] = nLocal3;
            pArg2->a180[pArg2->n1F8] = nLocal4;
        }
    }
    *(int*)((char*)pArg2 + (long long)pArg2->n1F8 * 16 + 20) = pArg2->a108[pArg2->n1F8] % 2 ? 96 : 56;
    *(int*)((char*)pArg2 + (long long)pArg2->n1F8 * 16 + 24) = pArg2->a108[pArg2->n1F8] % 2 ? 56 : 96;
    int nLocal5 = ((Object_140B67FE0_2*)pArg2->p100)[pArg2->n1F8].n0C;
    if (pArg2->a180[pArg2->n1F8] == 1)
    {
        DRLGOUTPLACE_Place((Object_140B67030_1*)(&((Object_140B67FE0_3*)(&pArg2->a0C[nLocal5]))->n00), (Object_140B67030*)(&pArg2->a0C[pArg2->n1F8]), pArg2->a108[pArg2->n1F8], 1);
    }
    else
    {
        DRLGOUTPLACE_PlaceCoordBeside((Object_140B67200_1*)(&((Object_140B67FE0_3*)(&pArg2->a0C[nLocal5]))->n00), (Object_140B67200*)(&pArg2->a0C[pArg2->n1F8]), pArg2->a108[pArg2->n1F8], 1);
    }
    return 1;
}

// 0x0000000140B68390
int sub_0000000140B68390(unsigned char nArg1, Object_140B68390* pArg2)
{
    pArg2->a144[pArg2->n1F8] = 0;
    pArg2->a108[pArg2->n1F8] = pArg2->a144[pArg2->n1F8];
    int nLocal1 = ((Object_140B68390_1*)pArg2->p100)[pArg2->n1F8].n0C;
    DRLGOUTPLACE_Place((Object_140B67030_1*)(&((Object_140B68390_2*)(&pArg2->a0C[nLocal1]))->n00), (Object_140B67030*)(&pArg2->a0C[pArg2->n1F8]), pArg2->a108[pArg2->n1F8], 0);
    return 1;
}

// 0x0000000140B68480
int sub_0000000140B68480(unsigned char nArg1, Object_140B68480* pArg2)
{
    if (pArg2->a144[pArg2->n1F8] == -1)
    {
        int nLocal1 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg2->n00), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"), 0x4DA)) + 1;
        pArg2->a144[pArg2->n1F8] = nLocal1;
        pArg2->a108[pArg2->n1F8] = pArg2->a144[pArg2->n1F8];
    }
    else
    {
        int nLocal2 = pArg2->a108[pArg2->n1F8] == 1 ? 2 : 1;
        if (nLocal2 == pArg2->a144[pArg2->n1F8])
        {
            return 0;
        }
        else
        {
            pArg2->a108[pArg2->n1F8] = nLocal2;
        }
    }
    int nLocal3 = ((Object_140B68480_1*)pArg2->p100)[pArg2->n1F8].n0C;
    if (pArg2->a108[pArg2->n1F8] == 1)
    {
        DRLGOUTPLACE_Place((Object_140B67030_1*)(&((Object_140B68480_2*)(&pArg2->a0C[nLocal3]))->n00), (Object_140B67030*)(&pArg2->a0C[pArg2->n1F8]), pArg2->a108[pArg2->n1F8], 0);
    }
    else
    {
        DRLGOUTPLACE_PlaceCoordBeside((Object_140B67200_1*)(&((Object_140B68480_2*)(&pArg2->a0C[nLocal3]))->n00), (Object_140B67200*)(&pArg2->a0C[pArg2->n1F8]), pArg2->a108[pArg2->n1F8], 0);
    }
    return 1;
}

// 0x0000000140B686B0
int sub_0000000140B686B0(unsigned char nArg1, Object_140B686B0* pArg2)
{
    if (pArg2->a144[pArg2->n1F8] == -1)
    {
        int nLocal1 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg2->n00), 8, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"), 0x50B));
        pArg2->a144[pArg2->n1F8] = nLocal1;
        pArg2->a108[pArg2->n1F8] = pArg2->a144[pArg2->n1F8];
    }
    else
    {
        int nLocal2 = (pArg2->a108[pArg2->n1F8] + 1) % 8;
        if (nLocal2 == pArg2->a144[pArg2->n1F8])
        {
            return 0;
        }
        else
        {
            pArg2->a108[pArg2->n1F8] = nLocal2;
        }
    }
    int nLocal3 = ((Object_140B686B0_1*)pArg2->p100)[pArg2->n1F8].n0C;
    sub_0000000140B673D0((Object_140B673D0_1*)(&((Object_140B686B0_2*)(&pArg2->a0C[nLocal3]))->n00), (Object_140B673D0*)(&pArg2->a0C[pArg2->n1F8]), pArg2->a108[pArg2->n1F8], 0);
    return 1;
}

// 0x0000000140B68850
int sub_0000000140B68850(unsigned char nArg1, Object_140B68850* pArg2)
{
    pArg2->a144[pArg2->n1F8] = 3;
    pArg2->a108[pArg2->n1F8] = pArg2->a144[pArg2->n1F8];
    int nLocal1 = ((Object_140B68850_1*)pArg2->p100)[pArg2->n1F8].n0C;
    if ((int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg2->n00), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"), 0x531)))
    {
        DRLGOUTPLACE_Place((Object_140B67030_1*)(&((Object_140B68850_2*)(&pArg2->a0C[nLocal1]))->n00), (Object_140B67030*)(&pArg2->a0C[pArg2->n1F8]), pArg2->a108[pArg2->n1F8], 3);
        g_0000000149E92DDC = 0x800000;
    }
    else
    {
        DRLGOUTPLACE_PlaceCoordBeside((Object_140B67200_1*)(&((Object_140B68850_2*)(&pArg2->a0C[nLocal1]))->n00), (Object_140B67200*)(&pArg2->a0C[pArg2->n1F8]), pArg2->a108[pArg2->n1F8], 3);
        g_0000000149E92DDC = 0x400000;
    }
    return 1;
}

// 0x0000000140B689E0
static int DRLGOUTPLACE_LinkAct1Wilderness(Object_140B689E0_2* pArg1, int nArg2)
{
    int nLocal1 = ((Object_140B689E0*)gAct1WildernessDrlgLink)[nArg2].n0C;
    int nLocal2 = 0;
    for (; nLocal2 < nArg2; ++nLocal2)
    {
        if (nLocal2 == nLocal1)
        {
            continue;
        }
        if (!sub_0000000140A2B380(&((Object_140B689E0_1*)pArg1)[nArg2].n0C, &((Object_140B689E0_1*)pArg1)[nLocal2].n0C, 0))
        {
            return 0;
        }
    }
    switch (((Object_140B689E0*)gAct1WildernessDrlgLink)[nArg2].n08)
    {
    case 1:
    {
        int nLocal3 = pArg1->a108[nLocal1] + pArg1->a180[nLocal1] * 4;
        int nLocal4 = pArg1->a108[nArg2] + pArg1->a180[nArg2] * 4;
        return ((int*)((Object_140B689E0_3*)g_0000000145CFCBC0 + nLocal3))[nLocal4];
        break;
    }
    case 17:
    {
        int nLocal5 = 0;
        for (; nLocal5 < 15; ++nLocal5)
        {
            if (nLocal5 != nArg2 && ((Object_140B689E0*)gAct1WildernessDrlgLink)[nLocal5].n0C == nLocal1)
            {
                int nLocal6 = pArg1->a108[nArg2];
                    int nLocal7;
                if (nLocal6 == (nLocal7 = pArg1->a108[nLocal5]))
                {
                    return 0;
                }
            }
        }
    }
    }
    return 1;
}

// 0x0000000140B68BA0
static int DRLGOUTPLACE_LinkAct1Monastery(Object_140B68BA0_1* pArg1, int nArg2)
{
    int nLocal1 = ((Object_140B68BA0*)gAct1MonasteryDrlgLink)[nArg2].n0C;
    int nLocal2 = 0;
    for (; nLocal2 < nArg2; ++nLocal2)
    {
        if (nLocal2 == nLocal1)
        {
            continue;
        }
        if (!sub_0000000140A2B380(&pArg1->a0C[nArg2], &pArg1->a0C[nLocal2], 0))
        {
            return 0;
        }
    }
    int nLocal3 = 1;
    if (nArg2)
    {
        pArg1->a0C[0].n0C += 200;
        pArg1->a0C[0].n04 -= 200;
        nLocal3 = sub_0000000140A2B380(&pArg1->a0C[0], &pArg1->a0C[nLocal2], 0);
        pArg1->a0C[0].n0C -= 200;
        pArg1->a0C[0].n04 += 200;
    }
    return nLocal3;
}

// 0x0000000140B68D30
static int sub_00000001402AF310(Object_140B68D30_1* pArg1, int nArg2)
{
    int nLocal1 = ((Object_140B68D30*)gAct2OutdoorDrlgLink)[nArg2].n0C;
    int nLocal2 = 0;
    for (; nLocal2 < nArg2; ++nLocal2)
    {
        if (nLocal2 == nLocal1)
        {
            continue;
        }
        if (!sub_0000000140A2B380(&pArg1->a0C[nArg2], &pArg1->a0C[nLocal2], 0))
        {
            return 0;
        }
    }
    return 1;
}

// 0x0000000140B69050
static void DRLGOUTPLACE_SetAct1OutdoorFlags(Object_140B69050* pArg1, int nArg2, int* pArg3)
{
    if (pArg1->n00 != 3)
        return;
    int* pLocal1 = pArg1->p18;
    for (int nLocal2 = 0; nLocal2 < 15; ++nLocal2)
    {
        if ((pArg1->n1F8 == (&g_0000000145CFCD00[nLocal2])->an00[0] || (&g_0000000145CFCD00[nLocal2])->an00[0] == 0) && pArg1->n1F8 != (&g_0000000145CFCD00[nLocal2])->an00[1] && pArg1->n1F8 != (&g_0000000145CFCD00[nLocal2])->an00[2] && pArg3[nArg2] == (&g_0000000145CFCD00[nLocal2])->an00[3] && pArg3[nArg2 + 1] == (&g_0000000145CFCD00[nLocal2])->an00[4])
            *pLocal1 |= (&g_0000000145CFCD00[nLocal2])->an00[5];
    }
}

// 0x0000000140B69200
static void DRLGOUTPLACE_InitLevelLinks(unsigned char nVersion, DRLG* ptDrlg, const D2OutdoorPosChart* cptOutdoorPosChart, D2OutdoorTestFn pfnTest, D2OutdoorFlagFn pfnFlag)
{
#line 1709 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
    D2_HALT_ASSERT(cptOutdoorPosChart)
    D2OutdoorLinkDataStrc tData;
    memset(&tData, 0, sizeof(tData));
    for (int i = 0; i < 15; ++i)
    {
        tData.an180[i] = -1;
        tData.an1BC[i] = -1;
        tData.an108[i] = -1;
        tData.an144[i] = -1;
    }
    tData.cptChart = cptOutdoorPosChart;
    tData.tSeed = ptDrlg->tSeed;
    int nIndex = 0;
    const D2OutdoorPosChart* cptPosChart = nullptr;
    for (nIndex = 0, cptPosChart = &cptOutdoorPosChart[nIndex]; cptPosChart->nLevel; cptPosChart = &cptOutdoorPosChart[nIndex])
    {
        int nLevel = cptPosChart->nLevel;
        D2LevelDefTxt* ptLevelDef = DATATBLS_GetLevelDefRecord(nVersion, nLevel);
        tData.atCoords[nIndex].nWidth = ptLevelDef->anWidth[ptDrlg->n850];
        tData.atCoords[nIndex].nHeight = ptLevelDef->anHeight[ptDrlg->n850];
        ++nIndex;
    }
    for (nIndex = 0, cptPosChart = &cptOutdoorPosChart[nIndex]; cptPosChart->nLevel; cptPosChart = &cptOutdoorPosChart[nIndex])
    {
#line 1747 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
        D2_HALT_ASSERT(nIndex >= 0)
        tData.nIndex = nIndex;
        tData.nLevel = cptPosChart->nLevel;
#line 1754 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
        D2_HALT_ASSERT(cptPosChart->pfnPos)
        if (!cptPosChart->pfnPos(nVersion, &tData))
        {
            tData.an180[nIndex] = -1;
            tData.an1BC[nIndex] = -1;
            tData.an108[nIndex] = -1;
            tData.an144[nIndex] = -1;
            --nIndex;
            continue;
        }
        if (pfnTest)
        {
#line 1772 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
            D2_HALT_ASSERT(pfnTest)
        }
        if (!pfnTest || pfnTest(&tData, nIndex))
            ++nIndex;
    }
    for (nIndex = 0, cptPosChart = &cptOutdoorPosChart[nIndex]; cptPosChart->nLevel; cptPosChart = &cptOutdoorPosChart[nIndex])
    {
        int nLevel = cptPosChart->nLevel;
        int nLink = cptPosChart->nLink == -1 ? 0 : cptOutdoorPosChart[cptPosChart->nLink].nLevel;
        int nLinkEx = cptPosChart->nLinkEx == -1 ? 0 : cptOutdoorPosChart[cptPosChart->nLinkEx].nLevel;
        DRLG_LEVEL* ptLevel = DRLG_GetLevel(nVersion, ptDrlg, nLevel);
        memcpy((D2LevelCoordsStrc*)&ptLevel->tCoords, &tData.atCoords[nIndex], sizeof((*(D2LevelCoordsStrc*)&ptLevel->tCoords)));
        if (ptLevel->eDrlgType == 2)
        {
            D2DrlgPresetStrc* ptPreset = (*(D2DrlgPresetStrc **)&ptLevel->p18);
            switch (ptLevel->eLevelId)
            {
            case 1:
                ptPreset->nDirection = tData.an108[nIndex];
                break;
            case 40:
                ptPreset->nDirection = tData.an108[nIndex + 1];
                break;
            }
        }
        if (ptLevel->eLevelId == 6)
        {
            DRLG_LEVEL* ptOuterLevel = DRLG_GetLevel(nVersion, ptDrlg, 27);
            D2DrlgPresetStrc* ptOuterPreset = (*(D2DrlgPresetStrc **)&ptOuterLevel->p18);
            switch (tData.an108[nIndex])
            {
            case 1:
#line 1817 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
                ptOuterPreset->nDirection = ((int)sub_0000000140490FC0(&ptDrlg->tSeed, 2, __FILE__, __LINE__)) ? 1 : 2;
                break;
            case 3:
#line 1818 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
                ptOuterPreset->nDirection = ((int)sub_0000000140490FC0(&ptDrlg->tSeed, 2, __FILE__, __LINE__)) ? 0 : 1;
                break;
            }
        }
        if (pfnFlag)
            pfnFlag(ptLevel, nIndex, tData.an108);
        if (ptDrlg->n890 != 4)
        {
            if (nLink)
            {
                D2DrlgWarpStrc* ptWarp = sub_00000001409A75F0(nVersion, ptDrlg, nLevel);
                D2DrlgWarpStrc* ptOtherWarp = sub_00000001409A75F0(nVersion, ptDrlg, nLink);
                sub_00000001409A7770((Object_1409A7770*)ptWarp, nLink, -1, -1);
                sub_00000001409A7770((Object_1409A7770*)ptOtherWarp, nLevel, -1, -1);
            }
            if (nLinkEx)
            {
                D2DrlgWarpStrc* ptWarp = sub_00000001409A75F0(nVersion, ptDrlg, nLevel);
                D2DrlgWarpStrc* ptOtherWarp = sub_00000001409A75F0(nVersion, ptDrlg, nLinkEx);
                sub_00000001409A7770((Object_1409A7770*)ptWarp, nLinkEx, -1, -1);
                sub_00000001409A7770((Object_1409A7770*)ptOtherWarp, nLevel, -1, -1);
            }
        }
        ++nIndex;
    }
}

// 0x0000000140B69A00
static void DRLGOUTPLACE_SetOverlapWarps(unsigned char nArg1, DRLG* pArg2, int nArg3, int nArg4)
{
    for (int nLocal1 = nArg3; nLocal1 <= nArg4; ++nLocal1)
    {
        int nLocal2 = nLocal1;
        DRLG_LEVEL* pLocal3 = (DRLG_LEVEL*)DRLG_GetLevel(nArg1, pArg2, nLocal2);
        void* pLocal4 = sub_00000001409A75F0(nArg1, pArg2, nLocal2);
        for (int nLocal5 = nArg3; nLocal5 <= nArg4; ++nLocal5)
        {
            if (nLocal1 != nLocal5)
            {
                int nLocal6 = nLocal5;
                DRLG_LEVEL* pLocal7 = (DRLG_LEVEL*)DRLG_GetLevel(nArg1, pArg2, nLocal6);
                if (sub_0000000140A2B3D0((Object_140A2B3D0*)(&pLocal3->tCoords), (Object_140A2B3D0_1*)(&pLocal7->tCoords), -1))
                    sub_00000001409A7770((Object_1409A7770*)pLocal4, nLocal6, -1, -1);
            }
        }
    }
}

// 0x0000000140B69B10
static void DRLGOUTPLACE_AddOrthToLevel(unsigned char nArg1, Object_140B69B10_1* pArg2, int nArg3)
{
    Object_140B69B10* pLocal1 = pArg2->p18;
    DRLG_LEVEL* pLocal2 = (DRLG_LEVEL*)DRLG_GetLevel(nArg1, (DRLG*)(pArg2->p1C8), nArg3);
    int nLocal3 = DRLG_GetDirectionFromCoordinates((Object_1409A6F10*)(&pArg2->n24), (Object_1409A6F10_1*)(&pLocal2->tCoords));
    int nLocal4 = pLocal2->eDrlgType == 2 ? 1 : 0;
#line 1902 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
    D2_HALT_ASSERT_TEXT(nLocal3 != -1, "nDir != -1");
    sub_0000000140A2B160(&pLocal1->n338, pLocal2, nLocal3, nLocal4);
}

// 0x0000000140B69C20
static void DRLGOUTPLACE_AddLevelOrths(unsigned char nArg1, DRLG* pArg2, int nArg3, int nArg4)
{
    for (int nLocal1 = nArg3; nLocal1 <= nArg4; ++nLocal1)
    {
        int nLocal2 = nLocal1;
        int* pLocal3 = (int*)DRLG_GetLevel(nArg1, pArg2, nLocal2);
        if (*pLocal3 == 3)
        {
            int* pLocal4 = (int*)sub_0000000140A2A820(nArg1, pArg2, nLocal2);
            int* pLocal5 = (int*)sub_0000000140B39EC0(nArg1, pArg2, nLocal2);
            for (int nLocal6 = 0; nLocal6 < 8; ++nLocal6)
            {
                if (pLocal4[nLocal6] != 0 && pLocal5[nLocal6] == -1)
                    DRLGOUTPLACE_AddOrthToLevel(nArg1, (Object_140B69B10_1*)pLocal3, pLocal4[nLocal6]);
            }
        }
    }
}

// 0x0000000140B69D30
static void DRLGOUTPLACE_CreateAct1LevelConnections(unsigned char nArg1, DRLG* pArg2)
{
    DRLGOUTPLACE_InitLevelLinks(nArg1, pArg2, (const D2OutdoorPosChart*)((D2DrlgLinkStrc const*)gAct1WildernessDrlgLink), (D2OutdoorTestFn)((int(*)(void const*,int))DRLGOUTPLACE_LinkAct1Wilderness), (D2OutdoorFlagFn)((void(*)(Unit_1402AF680*,int,int const*))DRLGOUTPLACE_SetAct1OutdoorFlags));
    DRLGOUTPLACE_InitLevelLinks(nArg1, pArg2, (const D2OutdoorPosChart*)((D2DrlgLinkStrc const*)gAct1MonasteryDrlgLink), (D2OutdoorTestFn)((int(*)(void const*,int))DRLGOUTPLACE_LinkAct1Monastery), (D2OutdoorFlagFn)((void(*)(Unit_1402AF680*,int,int const*))DRLGOUTPLACE_SetAct1OutdoorFlags));
    DRLGOUTPLACE_AddLevelOrths(nArg1, pArg2, 1, 17);
}

// 0x0000000140B69DC0
static void DRLGOUTPLACE_CreateAct2LevelConnections(unsigned char nArg1, DRLG* pArg2)
{
    DRLGOUTPLACE_InitLevelLinks(nArg1, pArg2, (const D2OutdoorPosChart*)((D2DrlgLinkStrc const*)gAct2OutdoorDrlgLink), (D2OutdoorTestFn)((int(*)(void const*,int))sub_00000001402AF310), 0);
    DRLGOUTPLACE_InitLevelLinks(nArg1, pArg2, (const D2OutdoorPosChart*)((D2DrlgLinkStrc const*)gAct2CanyonDrlgLink), (D2OutdoorTestFn)((int(*)(void const*,int))sub_00000001402AF3C0), 0);
    DRLGOUTPLACE_AddLevelOrths(nArg1, pArg2, 40, 46);
}

// 0x0000000140B69E40
static void DRLGOUTPLACE_OffsetByDirection(Object_140B69E40_1* pArg1, Object_140B69E40* pArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    switch (nArg3)
    {
    case 0:
        nLocal1 = 0;
        nLocal2 = nArg5 * -1;
        break;
    case 1:
        nLocal1 = nArg4 * -1;
        nLocal2 = nArg5 * -1 / 3;
        break;
    case 2:
        nLocal1 = nArg4;
        nLocal2 = nArg5 * -1 / 3;
        break;
    case 3:
        nLocal1 = nArg4 * -1;
        nLocal2 = nArg5 * -2 / 3;
        break;
    case 4:
        nLocal1 = nArg4;
        nLocal2 = nArg5 * -2 / 3;
    }
    pArg2->n00 = pArg1->n00 + nLocal1;
    pArg2->n04 = pArg1->n04 + nLocal2;
    pArg2->n08 = nArg4;
    pArg2->n0C = nArg5;
    pArg2->n10 = nArg3;
}

// 0x0000000140B69F70
static int sub_0000000140B69F70(Object_140B69F70* pArg1, Object_140B69F70_1* pArg2)
{
    if (pArg1->n04 <= pArg2->n04)
        return 0;
    if (pArg1->n04 == pArg2->n04 && pArg1->n00 >= pArg2->n00)
        return 0;
    return 1;
}

// 0x0000000140B69FD0
static void* DRLG_GenerateJungles(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    Object_140B69FD0_1* pLocal1 = (Object_140B69FD0_1*)DATATBLS_GetLevelDefRecord(nArg1, 76);
    int nLocal2 = 32;
    int nLocal3 = 3;
    int nLocal4 = 1;
    DRLG* pLocal5 = (DRLG*)(*(void **)&pArg2->ptDrlg);
    int nLocal6 = pLocal1->a0C[(unsigned int)pLocal5->n850];
    int nLocal7 = pLocal1->a18[(unsigned int)pLocal5->n850];
    int nLocal8 = nLocal6 / 32;
    int nLocal9 = nLocal7 / 32;
    int nLocal10 = pArg2->tCoords.nBackCornerTileX;
    int nLocal11 = pArg2->tCoords.nBackCornerTileY - nLocal7;
    int nLocal12 = pArg2->tCoords.nBackCornerTileX + nLocal6;
    int nLocal13 = pArg2->tCoords.nBackCornerTileY;
    int nLocal14 = 0;
    int nLocal15 = 0;
    Object_140B69FD0_3 tLocal16;
    memset(&tLocal16, 0, 240);
    DRLGOUTPLACE_OffsetByDirection((Object_140B69E40_1*)(&pArg2->tCoords.nBackCornerTileX), (Object_140B69E40*)(&tLocal16.a00[0]), 0, nLocal6, nLocal7);
    while (nLocal4 < 3)
    {
        int nLocal17 = sub_0000000140491100((D2SeedStrc*)((unsigned char*)&pLocal5->tSeed), nLocal4);
        int nLocal18 = sub_0000000140491090((D2SeedStrc*)((unsigned char*)&pLocal5->tSeed), 5);
        DRLGOUTPLACE_OffsetByDirection((Object_140B69E40_1*)(&tLocal16.a00[nLocal17]), (Object_140B69E40*)(&tLocal16.a00[nLocal4]), nLocal18, nLocal6, nLocal7);
        nLocal14 = 0;
        for (; nLocal14 < nLocal4; ++nLocal14)
        {
            if (!sub_0000000140A2B380(&tLocal16.a00[nLocal14], &tLocal16.a00[nLocal4], 0))
            {
                break;
            }
        }
        if (nLocal14 >= nLocal4)
        {
            ((Object_140B69FD0_5*)(&tLocal16.a00[nLocal17]))->a20[tLocal16.a00[nLocal17].n14] = (long long)(&tLocal16.a00[nLocal4]);
            tLocal16.a00[nLocal4].p18 = &tLocal16.a00[nLocal17];
            ++tLocal16.a00[nLocal17].n14;
#line 2135 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
            BC_VERIFY_TEXT(tLocal16.a00[nLocal17].n14 <= 3, "ptJungle[nBaseOn].nBranch <= JUNGLE_MAX_ATTACH");
            Object_140B69FD0_6* pLocal19;
            if (nLocal10 > *(int*)((char*)(pLocal19 = (Object_140B69FD0_6*)(&tLocal16.a00[nLocal4])) + 0))
            {
                nLocal10 = pLocal19->n00;
            }
            if (nLocal11 > pLocal19->n04)
            {
                nLocal11 = pLocal19->n04;
            }
            if (nLocal12 < pLocal19->n00 + pLocal19->n08)
            {
                nLocal12 = pLocal19->n00 + pLocal19->n08;
            }
            ++nLocal4;
        }
    }
#line 2159 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
    BC_VERIFY_TEXT(!((nLocal12 - nLocal10) % 32), "(nMaxX - nMinX) % nPreset == 0");
#line 2160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
    BC_VERIFY_TEXT(!((nLocal13 - nLocal11) % 32), "(nMaxY - nMinY) % nPreset == 0");
    int nLocal20 = 0;
    int nLocal21 = 0;
    int nLocal22 = (nLocal12 - nLocal10) / 32 + 2;
    int nLocal23 = (nLocal13 - nLocal11) / 32 + 2;
    void* pLocal24 = sub_0000000141A00380();
    void* pLocal25 = sub_00000001409A9CD0((char const*)pLocal24, (long long)(nLocal22 * nLocal23));
    void* pLocal26 = sub_0000000141A00380();
    void* pLocal27 = sub_00000001409A9CD0((char const*)pLocal26, (long long)(nLocal22 * nLocal23));
    void* pLocal28 = sub_0000000141A00380();
    void* pLocal29 = sub_00000001409A9CD0((char const*)pLocal28, (long long)(nLocal22 * nLocal23));
    void* pLocal30 = sub_0000000141A00380();
    void* pLocal31 = sub_00000001409A9CD0((char const*)pLocal30, (long long)(nLocal22 * nLocal23));
    int nLocal32 = 100;
L_B6A57D:;
    sub_000000014046CB00(pLocal25, (long long)(nLocal22 * nLocal23));
    sub_000000014046CB00(pLocal27, (long long)(nLocal22 * nLocal23));
    sub_000000014046CB00(pLocal29, (long long)(nLocal22 * nLocal23));
    sub_000000014046CB00(pLocal31, (long long)(nLocal22 * nLocal23));
    nLocal14 = 0;
    for (; nLocal14 < 3; ++nLocal14)
    {
        int nLocal33 = (tLocal16.a00[nLocal14].n00 - nLocal10) / 32 + 1;
        int nLocal34 = (tLocal16.a00[nLocal14].n04 - nLocal11) / 32 + 1;
        int nLocal35 = 1;
        tLocal16.a00[nLocal14].n38 = nLocal33;
        tLocal16.a00[nLocal14].n3C = nLocal34;
        void* pLocal36 = sub_0000000141A00380();
        tLocal16.a00[nLocal14].p40 = sub_00000001409A9CD0((char const*)pLocal36, (long long)(nLocal8 * nLocal9));
        if (!nLocal14)
        {
            nLocal35 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)((unsigned char*)&pLocal5->tSeed), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"), 0x898));
        }
        else
        {
            nLocal35 = tLocal16.a00[nLocal14].n10 % 2 == 1;
        }
L_B6A736:;
        nLocal21 = 0;
        for (; nLocal21 < nLocal9; ++nLocal21)
        {
            nLocal20 = 0;
            for (; nLocal20 < nLocal8; ++nLocal20)
            {
                ((int*)((int*)pLocal25 + (nLocal33 + nLocal20)))[nLocal22 * (nLocal34 + nLocal21)] = nLocal14 + 1;
                ((int*)((int*)pLocal27 + (nLocal33 + nLocal20)))[nLocal22 * (nLocal34 + nLocal21)] = 0;
                ((int*)((int*)pLocal29 + (nLocal33 + nLocal20)))[nLocal22 * (nLocal34 + nLocal21)] = 0;
                ((int*)((int*)pLocal31 + (nLocal33 + nLocal20)))[nLocal22 * (nLocal34 + nLocal21)] = 0;
            }
        }
        nLocal20 = nLocal33 + nLocal35;
        nLocal21 = nLocal34 + nLocal9 - 1;
        nLocal4 = 0;
        if (nLocal14)
        {
            ((int*)((int*)pLocal29 + nLocal20))[nLocal22 * nLocal21] = 1;
            ((int*)((int*)pLocal29 + (nLocal20 + (nLocal35 ? -1 : 1))))[nLocal22 * nLocal21] = 2;
        }
        nLocal15 = 0;
        for (; nLocal15 < tLocal16.a00[nLocal14].n14; ++nLocal15)
        {
            switch (((Object_140B69FD0_7*)((Object_140B69FD0_8*)(&tLocal16.a00[nLocal14]))->a20[nLocal15])->n10)
            {
            case 0:
                ((int*)((int*)pLocal29 + nLocal33))[nLocal22 * nLocal34] = 1;
                break;
            case 1:
                ((int*)((int*)pLocal29 + nLocal33))[nLocal22 * (nLocal34 + 3)] = 1;
                break;
            case 2:
                ((int*)((int*)pLocal29 + (nLocal33 + 1)))[nLocal22 * (nLocal34 + 3)] = 1;
                break;
            case 3:
                ((int*)((int*)pLocal29 + nLocal33))[nLocal22 * (nLocal34 + 1)] = 1;
                break;
            case 4:
                ((int*)((int*)pLocal29 + (nLocal33 + 1)))[nLocal22 * (nLocal34 + 1)] = 1;
            }
        }
        int nLocal37 = nLocal14 != 0;
        int nLocal38 = 0;
        while (nLocal21 >= nLocal34)
        {
            int nLocal39 = (nLocal14 + 1) * 100 + nLocal4;
            ++nLocal4;
            ((int*)((int*)pLocal27 + nLocal20))[nLocal22 * nLocal21] = nLocal39;
            if (!nLocal38 || nLocal21 == nLocal34 || sub_0000000140491090((D2SeedStrc*)((unsigned char*)&pLocal5->tSeed), 3))
            {
                ++nLocal38;
                if (nLocal38 >= 2 && nLocal21 > 1 && !((int*)((int*)pLocal29 + (nLocal20 + (nLocal35 ? -1 : 1))))[nLocal22 * nLocal21])
                {
                    ((int*)((int*)pLocal29 + (nLocal20 + (nLocal35 ? -1 : 1))))[nLocal22 * nLocal21] = 2;
                    ++nLocal37;
                }
                --nLocal21;
            }
            else
            {
                nLocal38 = 0;
                if (nLocal35)
                {
                    nLocal35 = 0;
                    --nLocal20;
                }
                else
                {
                    nLocal35 = 1;
                    ++nLocal20;
                }
            }
        }
        if (nLocal37 < 2)
        {
            goto L_B6A736;
        }
        while (nLocal37 > 3)
        {
            int nLocal40 = sub_0000000140491100((D2SeedStrc*)((unsigned char*)&pLocal5->tSeed), nLocal37);
            int nLocal41 = 0;
            int nLocal42 = 0;
            nLocal21 = 0;
            for (; nLocal21 < nLocal9 && !nLocal42; ++nLocal21)
            {
                nLocal20 = 0;
                for (; nLocal20 < nLocal8 && !nLocal42; ++nLocal20)
                {
                    if (((int*)((int*)pLocal29 + (nLocal33 + nLocal20)))[nLocal22 * (nLocal34 + nLocal21)] == 2)
                    {
                        if (nLocal40 == nLocal41)
                        {
                            ((int*)((int*)pLocal29 + (nLocal33 + nLocal20)))[nLocal22 * (nLocal34 + nLocal21)] = 0;
                            nLocal42 = 1;
                            --nLocal37;
                        }
                        ++nLocal41;
                    }
                }
            }
        }
    }
    nLocal21 = 0;
    for (; nLocal21 < nLocal23; ++nLocal21)
    {
        nLocal20 = 0;
        for (; nLocal20 < nLocal22; ++nLocal20)
        {
            int nLocal43 = ((int*)((int*)pLocal25 + nLocal20))[nLocal22 * nLocal21];
            int nLocal44 = 0x7FFFFFFF;
            int nLocal45 = 0;
            if (((int*)((int*)pLocal29 + nLocal20))[nLocal22 * nLocal21] == 1)
            {
                if (((int*)((int*)pLocal27 + nLocal20))[nLocal22 * (nLocal21 - 1)] && ((int*)((int*)pLocal27 + nLocal20))[nLocal22 * (nLocal21 - 1)] < nLocal44 && ((int*)((int*)pLocal25 + nLocal20))[nLocal22 * (nLocal21 - 1)] == nLocal43)
                {
                    nLocal45 = 8;
                    nLocal44 = ((int*)((int*)pLocal27 + nLocal20))[nLocal22 * (nLocal21 - 1)];
                }
                if (((int*)((int*)pLocal27 + nLocal20))[nLocal22 * (nLocal21 + 1)] && ((int*)((int*)pLocal27 + nLocal20))[nLocal22 * (nLocal21 + 1)] < nLocal44 && ((int*)((int*)pLocal25 + nLocal20))[nLocal22 * (nLocal21 + 1)] == nLocal43)
                {
                    nLocal45 = 4;
                    nLocal44 = ((int*)((int*)pLocal27 + nLocal20))[nLocal22 * (nLocal21 + 1)];
                }
                if (((int*)((int*)pLocal27 + (nLocal20 + 1)))[nLocal22 * nLocal21] && ((int*)((int*)pLocal27 + (nLocal20 + 1)))[nLocal22 * nLocal21] < nLocal44 && ((int*)((int*)pLocal25 + (nLocal20 + 1)))[nLocal22 * nLocal21] == nLocal43)
                {
                    nLocal45 = 2;
                    nLocal44 = ((int*)((int*)pLocal27 + (nLocal20 + 1)))[nLocal22 * nLocal21];
                }
                if (((int*)((int*)pLocal27 + (nLocal20 - 1)))[nLocal22 * nLocal21] && ((int*)((int*)pLocal27 + (nLocal20 - 1)))[nLocal22 * nLocal21] < nLocal44 && ((int*)((int*)pLocal25 + (nLocal20 - 1)))[nLocal22 * nLocal21] == nLocal43)
                {
                    nLocal45 = 1;
                    nLocal44 = ((int*)((int*)pLocal27 + (nLocal20 - 1)))[nLocal22 * nLocal21];
                }
                if (nLocal45 & 8)
                {
                    ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * (nLocal21 - 1)] |= 4;
                }
                if (nLocal45 & 4)
                {
                    ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * (nLocal21 + 1)] |= 8;
                }
                if (nLocal45 & 2)
                {
                    ((int*)((int*)pLocal31 + (nLocal20 + 1)))[nLocal22 * nLocal21] |= 1;
                }
                if (nLocal45 & 1)
                {
                    ((int*)((int*)pLocal31 + (nLocal20 - 1)))[nLocal22 * nLocal21] |= 2;
                }
                if (((int*)((int*)pLocal29 + nLocal20))[nLocal22 * (nLocal21 - 1)] == 1 && ((int*)((int*)pLocal25 + nLocal20))[nLocal22 * (nLocal21 - 1)] != nLocal43)
                {
                    nLocal45 |= 8;
                }
                if (((int*)((int*)pLocal29 + nLocal20))[nLocal22 * (nLocal21 + 1)] == 1 && ((int*)((int*)pLocal25 + nLocal20))[nLocal22 * (nLocal21 + 1)] != nLocal43)
                {
                    nLocal45 |= 4;
                }
                if (((int*)((int*)pLocal29 + (nLocal20 + 1)))[nLocal22 * nLocal21] == 1 && ((int*)((int*)pLocal25 + (nLocal20 + 1)))[nLocal22 * nLocal21] != nLocal43)
                {
                    nLocal45 |= 2;
                }
                if (((int*)((int*)pLocal29 + (nLocal20 - 1)))[nLocal22 * nLocal21] == 1 && ((int*)((int*)pLocal25 + (nLocal20 - 1)))[nLocal22 * nLocal21] != nLocal43)
                {
                    nLocal45 |= 1;
                }
            }
            if (((int*)((int*)pLocal27 + nLocal20))[nLocal22 * nLocal21])
            {
                if (sub_000000014041DF40(((int*)((int*)pLocal27 + nLocal20))[nLocal22 * nLocal21] - ((int*)((int*)pLocal27 + nLocal20))[nLocal22 * (nLocal21 - 1)]) == 1)
                {
                    nLocal45 |= 8;
                }
                if (sub_000000014041DF40(((int*)((int*)pLocal27 + nLocal20))[nLocal22 * nLocal21] - ((int*)((int*)pLocal27 + nLocal20))[nLocal22 * (nLocal21 + 1)]) == 1)
                {
                    nLocal45 |= 4;
                }
                if (sub_000000014041DF40(((int*)((int*)pLocal27 + nLocal20))[nLocal22 * nLocal21] - ((int*)((int*)pLocal27 + (nLocal20 + 1)))[nLocal22 * nLocal21]) == 1)
                {
                    nLocal45 |= 2;
                }
                if (sub_000000014041DF40(((int*)((int*)pLocal27 + nLocal20))[nLocal22 * nLocal21] - ((int*)((int*)pLocal27 + (nLocal20 - 1)))[nLocal22 * nLocal21]) == 1)
                {
                    nLocal45 |= 1;
                }
            }
            ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * nLocal21] |= nLocal45;
        }
    }
    nLocal21 = 0;
    for (; nLocal21 < nLocal23; ++nLocal21)
    {
        nLocal20 = 0;
        for (; nLocal20 < nLocal22; ++nLocal20)
        {
            int nLocal46 = ((int*)((int*)pLocal25 + nLocal20))[nLocal22 * nLocal21];
            int nLocal47 = ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * nLocal21];
            int nLocal48 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)((unsigned char*)&pLocal5->tSeed), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"), 0x98A));
            int nLocal49 = 1;
            int nLocal50 = !nLocal47;
            if (((int*)((int*)pLocal29 + nLocal20))[nLocal22 * nLocal21] == 2)
            {
                nLocal14 = 0;
                nLocal49 = 1;
                for (; nLocal14 < 4 && nLocal49; ++nLocal14)
                {
                    switch ((nLocal14 + nLocal48) % 4)
                    {
                    case 0:
                    {
                        if (((int*)((int*)pLocal25 + nLocal20))[nLocal22 * (nLocal21 - 1)] == nLocal46 && ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * (nLocal21 - 1)] && ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * (nLocal21 - 1)] < 15)
                        {
                            nLocal47 |= 128;
                            nLocal49 = 0;
                        }
                        break;
                    }
                    case 1:
                    {
                        if (((int*)((int*)pLocal25 + nLocal20))[nLocal22 * (nLocal21 + 1)] == nLocal46 && ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * (nLocal21 + 1)] && ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * (nLocal21 + 1)] < 15)
                        {
                            nLocal47 |= 64;
                            nLocal49 = 0;
                        }
                        break;
                    }
                    case 2:
                    {
                        if (((int*)((int*)pLocal25 + (nLocal20 + 1)))[nLocal22 * nLocal21] == nLocal46 && ((int*)((int*)pLocal31 + (nLocal20 + 1)))[nLocal22 * nLocal21] && ((int*)((int*)pLocal31 + (nLocal20 + 1)))[nLocal22 * nLocal21] < 15)
                        {
                            nLocal47 |= 32;
                            nLocal49 = 0;
                        }
                        break;
                    }
                    case 3:
                    {
                        if (((int*)((int*)pLocal25 + (nLocal20 - 1)))[nLocal22 * nLocal21] == nLocal46 && ((int*)((int*)pLocal31 + (nLocal20 - 1)))[nLocal22 * nLocal21] && ((int*)((int*)pLocal31 + (nLocal20 - 1)))[nLocal22 * nLocal21] < 15)
                        {
                            nLocal47 |= 16;
                            nLocal49 = 0;
                        }
                    }
                    }
                }
                if (!nLocal47)
                {
                    goto L_B6A57D;
                }
                if (nLocal50)
                {
                    nLocal14 = 0;
                    nLocal49 = 1;
                    for (; nLocal14 < 4 && nLocal49; ++nLocal14)
                    {
                        switch ((nLocal14 + nLocal48) % 4)
                        {
                        case 0:
                        {
                            if (((int*)((int*)pLocal25 + nLocal20))[nLocal22 * (nLocal21 - 1)] != nLocal46 && ((int*)((int*)pLocal29 + nLocal20))[nLocal22 * (nLocal21 - 1)] == 2)
                            {
                                nLocal47 |= 128;
                                nLocal49 = 0;
                            }
                            break;
                        }
                        case 1:
                        {
                            if (((int*)((int*)pLocal25 + nLocal20))[nLocal22 * (nLocal21 + 1)] != nLocal46 && ((int*)((int*)pLocal29 + nLocal20))[nLocal22 * (nLocal21 + 1)] == 2)
                            {
                                nLocal47 |= 64;
                                nLocal49 = 0;
                            }
                            break;
                        }
                        case 2:
                        {
                            if (((int*)((int*)pLocal25 + (nLocal20 + 1)))[nLocal22 * nLocal21] != nLocal46 && ((int*)((int*)pLocal29 + (nLocal20 + 1)))[nLocal22 * nLocal21] == 2)
                            {
                                nLocal47 |= 32;
                                nLocal49 = 0;
                            }
                            break;
                        }
                        case 3:
                        {
                            if (((int*)((int*)pLocal25 + (nLocal20 - 1)))[nLocal22 * nLocal21] != nLocal46 && ((int*)((int*)pLocal29 + (nLocal20 - 1)))[nLocal22 * nLocal21] == 2)
                            {
                                nLocal47 |= 16;
                                nLocal49 = 0;
                            }
                        }
                        }
                    }
                    nLocal49 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)((unsigned char*)&pLocal5->tSeed), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"), 0x9E8)) && nLocal49;
                    nLocal48 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)((unsigned char*)&pLocal5->tSeed), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"), 0x9E9));
                    nLocal14 = 0;
                    for (; nLocal14 < 4 && nLocal49; ++nLocal14)
                    {
                        switch ((nLocal14 + nLocal48) % 4)
                        {
                        case 0:
                        {
                            if (((int*)((int*)pLocal31 + nLocal20))[nLocal22 * (nLocal21 - 1)] && ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * (nLocal21 - 1)] < 15 && !(nLocal47 & 128))
                            {
                                nLocal47 |= 128;
                                nLocal49 = 0;
                            }
                            break;
                        }
                        case 1:
                        {
                            if (((int*)((int*)pLocal31 + nLocal20))[nLocal22 * (nLocal21 + 1)] && ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * (nLocal21 + 1)] < 15 && !(nLocal47 & 64))
                            {
                                nLocal47 |= 64;
                                nLocal49 = 0;
                            }
                            break;
                        }
                        case 2:
                        {
                            if (((int*)((int*)pLocal31 + (nLocal20 + 1)))[nLocal22 * nLocal21] && ((int*)((int*)pLocal31 + (nLocal20 + 1)))[nLocal22 * nLocal21] < 15 && !(nLocal47 & 32))
                            {
                                nLocal47 |= 32;
                                nLocal49 = 0;
                            }
                            break;
                        }
                        case 3:
                        {
                            if (((int*)((int*)pLocal31 + (nLocal20 - 1)))[nLocal22 * nLocal21] && ((int*)((int*)pLocal31 + (nLocal20 - 1)))[nLocal22 * nLocal21] < 15 && !(nLocal47 & 16))
                            {
                                nLocal47 |= 16;
                                nLocal49 = 0;
                            }
                        }
                        }
                    }
                }
                if (nLocal47 & 128)
                {
                    ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * (nLocal21 - 1)] |= 64;
                }
                if (nLocal47 & 64)
                {
                    ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * (nLocal21 + 1)] |= 128;
                }
                if (nLocal47 & 32)
                {
                    ((int*)((int*)pLocal31 + (nLocal20 + 1)))[nLocal22 * nLocal21] |= 16;
                }
                if (nLocal47 & 16)
                {
                    ((int*)((int*)pLocal31 + (nLocal20 - 1)))[nLocal22 * nLocal21] |= 32;
                }
                ((int*)((int*)pLocal29 + nLocal20))[nLocal22 * nLocal21] = 0;
            }
            ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * nLocal21] |= nLocal47;
        }
    }
    nLocal21 = 0;
    for (; nLocal21 < nLocal23; ++nLocal21)
    {
        nLocal20 = 0;
        for (; nLocal20 < nLocal22; ++nLocal20)
        {
            int nLocal51 = ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * nLocal21];
            int nLocal52 = nLocal51 % 16;
            if (nLocal52)
            {
                if (nLocal51 >= 16)
                {
                    if (nLocal51 & 16)
                    {
                        nLocal52 = ((int*)(g_0000000145CFCFD0 + (nLocal52 - 1)))[0];
                    }
                    if (nLocal51 & 32)
                    {
                        nLocal52 = ((int*)(g_0000000145CFCFD0 + (nLocal52 - 1)))[1];
                    }
                    if (nLocal51 & 64)
                    {
                        nLocal52 = ((int*)(g_0000000145CFCFD0 + (nLocal52 - 1)))[2];
                    }
                    if (nLocal51 & 128)
                    {
                        nLocal52 = ((int*)(g_0000000145CFCFD0 + (nLocal52 - 1)))[3];
                    }
#line 2669 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
                    BC_VERIFY_TEXT(nLocal52, "nPDef != PRESET_DEF_NONE");
                }
                else
                {
                    nLocal52 += 529;
                }
                ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * nLocal21] = nLocal52;
            }
            else
            {
                if (nLocal51 >= 16)
                {
                    nLocal52 = ((int*)g_0000000145CFD110)[(nLocal51 >> 4) - 1];
#line 2687 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
                    BC_VERIFY_TEXT(nLocal52, "nPDef != PRESET_DEF_NONE");
                }
                ((int*)((int*)pLocal31 + nLocal20))[nLocal22 * nLocal21] = nLocal52;
            }
        }
    }
    nLocal14 = 0;
    for (; nLocal14 < 3; ++nLocal14)
    {
        nLocal15 = 0;
        nLocal21 = 0;
        for (; nLocal21 < nLocal9; ++nLocal21)
        {
            nLocal20 = 0;
            for (; nLocal20 < nLocal8; ++nLocal20)
            {
                ((int*)tLocal16.a00[nLocal14].p40)[nLocal15] = ((int*)((int*)pLocal31 + (tLocal16.a00[nLocal14].n38 + nLocal20)))[nLocal22 * (tLocal16.a00[nLocal14].n3C + nLocal21)];
                if (((int*)tLocal16.a00[nLocal14].p40)[nLocal15] > 574)
                {
                    ++tLocal16.a00[nLocal14].n48;
                }
                ++nLocal15;
            }
        }
    }
    int nLocal53 = 1;
    while (nLocal53)
    {
        nLocal53 = 0;
        nLocal14 = 1;
        for (; nLocal14 < 3; ++nLocal14)
        {
            if (sub_0000000140B69F70((Object_140B69F70*)(&tLocal16.a00[nLocal14]), (Object_140B69F70_1*)(&tLocal16.a00[nLocal14 - 1])))
            {
                Object_140B69FD0_10 tLocal54;
                memcpy(&tLocal54, &tLocal16.a00[nLocal14], 80);
                memcpy(&tLocal16.a00[nLocal14], &tLocal16.a00[nLocal14 - 1], 80);
                memcpy(&tLocal16.a00[nLocal14 - 1], &tLocal54, 80);
                nLocal53 = 1;
            }
        }
    }
    DRLG_LEVEL* pLocal55 = 0;
    nLocal14 = 0;
    for (; nLocal14 < 3; ++nLocal14)
    {
        pLocal55 = (DRLG_LEVEL*)DRLG_GetLevel(nArg1, pLocal5, nLocal14 + 76);
        (*(void **)&pLocal55->pnJungleDefs) = tLocal16.a00[nLocal14].p40;
        pLocal55->n1D0 = tLocal16.a00[nLocal14].n48;
        memcpy((unsigned char*)&pLocal55->tCoords, &tLocal16.a00[nLocal14], 16);
    }
    void* pLocal56 = sub_0000000141A00380();
    sub_00000001409A9BA0(pLocal56, pLocal25);
    void* pLocal57 = sub_0000000141A00380();
    sub_00000001409A9BA0(pLocal57, pLocal27);
    void* pLocal58 = sub_0000000141A00380();
    sub_00000001409A9BA0(pLocal58, pLocal29);
    void* pLocal59 = sub_0000000141A00380();
    sub_00000001409A9BA0(pLocal59, pLocal31);
    return pLocal55;
}

// 0x0000000140B6C640
static void* DRLGOUTPLACE_PlaceKurastLevels(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    DRLG_LEVEL* pLocal1 = 0;
    DRLG* pLocal2 = (DRLG*)pArg2->ptDrlg;
    int nLocal3 = pArg2->tCoords.nSizeTileX / 2;
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    for (; nLocal6 < 5; ++nLocal6)
    {
        int nLocal7 = nLocal6 + 79;
        Object_140B6C640_1* pLocal8 = (Object_140B6C640_1*)DATATBLS_GetLevelDefRecord(nArg1, nLocal7);
        int nLocal9 = pLocal8->a0C[pLocal2->n850];
        int nLocal10 = pLocal8->a18[pLocal2->n850];
#line 2785 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
        D2_HALT_ASSERT_TEXT(!((nLocal3 - nLocal9) % 16), "(nBaseX - nSizeX) % 16 == 0");
        nLocal4 = nLocal3 - nLocal9 / 2;
        nLocal5 -= nLocal10;
        pLocal1 = (DRLG_LEVEL*)DRLG_GetLevel(nArg1, pLocal2, nLocal7);
        pLocal1->tCoords.nBackCornerTileX = pArg2->tCoords.nBackCornerTileX + nLocal4;
        pLocal1->tCoords.nBackCornerTileY = pArg2->tCoords.nBackCornerTileY + nLocal5;
        pLocal1->tCoords.nSizeTileX = nLocal9;
        pLocal1->tCoords.nSizeTileY = nLocal10;
    }
    return pLocal1;
}

// 0x0000000140B6C800
static void DRLGOUTPLACE_CreateAct3LevelConnections(unsigned char nArg1, DRLG* pArg2)
{
    DRLG_LEVEL* ptDrlgLevel = (DRLG_LEVEL*)DRLG_GetLevel(nArg1, pArg2, 75);
    Object_140B6C800_1* ptLevelDef = (Object_140B6C800_1*)DATATBLS_GetLevelDefRecord(nArg1, 75);
#line 2810 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
#line 2811 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
    D2_HALT_ASSERT(ptLevelDef);
    ptDrlgLevel->tCoords.nBackCornerTileX = ptLevelDef->n24;
    ptDrlgLevel->tCoords.nBackCornerTileY = ptLevelDef->n28;
    ptDrlgLevel->tCoords.nSizeTileX = ptLevelDef->an0C[(unsigned long long)(unsigned int)pArg2->n850];
    ptDrlgLevel->tCoords.nSizeTileY = ptLevelDef->an18[(unsigned long long)(unsigned int)pArg2->n850];
    ptDrlgLevel = (DRLG_LEVEL*)DRLG_GenerateJungles(nArg1, ptDrlgLevel);
    ptDrlgLevel = (DRLG_LEVEL*)DRLGOUTPLACE_PlaceKurastLevels(nArg1, ptDrlgLevel);
    DRLGOUTPLACE_SetOverlapWarps(nArg1, pArg2, 75, 83);
    DRLGOUTPLACE_AddLevelOrths(nArg1, pArg2, 75, 83);
}

// 0x0000000140B6C990
static void DRLGOUTPLACE_CreateAct4LevelConnections(unsigned char nArg1, DRLG* pArg2)
{
    DRLGOUTPLACE_InitLevelLinks(nArg1, pArg2, (const D2OutdoorPosChart*)((D2DrlgLinkStrc const*)g_0000000145CFBA40), (D2OutdoorTestFn)((int(*)(void const*,int))sub_0000000140B68F10), nullptr);
    DRLGOUTPLACE_InitLevelLinks(nArg1, pArg2, (const D2OutdoorPosChart*)((D2DrlgLinkStrc const*)g_0000000145CFBBB0), (D2OutdoorTestFn)((int(*)(void const*,int))sub_0000000140B68FB0), nullptr);
    DRLG_LEVEL* pLocal1 = (DRLG_LEVEL*)DRLG_GetLevel(nArg1, pArg2, 104);
    int* pLocal2 = (*(int **)&pLocal1->p18);
    *pLocal2 |= g_0000000149E92DDC;
    DRLGOUTPLACE_AddLevelOrths(nArg1, pArg2, 103, 106);
}

// 0x0000000140B6CA50
static void DRLGOUTPLACE_CreateAct5LevelConnections(unsigned char nArg1, DRLG* pArg2)
{
    DRLGOUTPLACE_InitLevelLinks(nArg1, pArg2, (const D2OutdoorPosChart*)((D2DrlgLinkStrc const*)gAct5OutdoorDrlgLink), 0, 0);
    DRLGOUTPLACE_InitLevelLinks(nArg1, pArg2, (const D2OutdoorPosChart*)((D2DrlgLinkStrc const*)gAct5TundraDrlgLink), 0, 0);
    DRLGOUTPLACE_SetOverlapWarps(nArg1, pArg2, 111, 112);
    DRLGOUTPLACE_AddLevelOrths(nArg1, pArg2, 111, 112);
    DRLGOUTPLACE_SetOverlapWarps(nArg1, pArg2, 110, 111);
    DRLGOUTPLACE_SetOverlapWarps(nArg1, pArg2, 109, 110);
    DRLGOUTPLACE_InitLevelLinks(nArg1, pArg2, (const D2OutdoorPosChart*)((D2DrlgLinkStrc const*)gAct5UbersDrlgLink), (D2OutdoorTestFn)((int(*)(void const*,int))sub_00000001402AF470), 0);
}

