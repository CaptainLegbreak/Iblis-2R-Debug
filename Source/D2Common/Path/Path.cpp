// Source/D2Common/Path/Path.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 158 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include <assert.h>
#include <stdbool.h>
#include <stddef.h>
#include <intrin.h>
#include <cmath>
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "D2Common/PathPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_VERIFIED(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))
#define PATH_MISSILE_MASK 0x40000
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct D2Coord;
struct D2CoordinateStrc;
struct D2DirectionStrc;
struct D2DynamicPathStrc;
struct D2DynamicPathStrc_inE87A0;
struct D2DynamicPathStrc_inEAED0;
struct D2DynamicPathStrc_inED760;
struct D2DynamicPathStrc_inED8B0;
struct D2DynamicPathStrc_inEDA10;
struct D2DynamicPathStrc_inEDA90;
struct D2LinkCollideStrc;
struct D2PathCoordStrc;
struct D2PathInfoStrc;
struct D2PathStrc;
struct D2RoomStrc;
struct D2SkillStrc;
struct D2UnitStrc;
struct D2Vector;
struct Object_140535610;
struct Object_1409E7210;
struct Object_1409E7210_1;
struct Object_1409E7210_2;
struct Object_1409E7210_3;
struct Object_1409E7B60;
struct Object_1409E7B60_1;
struct Object_1409E7B60_2;
struct Object_1409E7B60_Coord;
struct Object_1409E8570;
struct Object_1409E8710;
struct Object_1409E8770;
struct Object_1409E8900;
struct Object_1409E8980;
struct Object_1409E8A10;
struct Object_1409E8A80;
struct Object_1409E8AC0;
struct Object_1409E8CC0;
struct Object_1409E8D00;
struct Object_1409E8D30;
struct Object_1409E8D90;
struct Object_1409E8E20;
struct Object_1409E8EC0;
struct Object_1409E8EF0;
struct Object_1409E8FF0;
struct Object_1409E90C0;
struct Object_1409E90C0_1;
struct Object_1409E9110;
struct Object_1409E9110_1;
struct Object_1409E9160;
struct Object_1409E91D0;
struct Object_1409E91D0_1;
struct Object_1409E91D0_2;
struct Object_1409E92C0;
struct Object_1409E9420;
struct Object_1409E96E0;
struct Object_1409E9710;
struct Object_1409E97B0;
struct Object_1409E97E0;
struct Object_1409E9810;
struct Object_1409E9840;
struct Object_1409E98A0;
struct Object_1409E9A50;
struct Object_1409E9B00;
struct Object_1409E9B00_1;
struct Object_1409E9B70;
struct Object_1409E9B70_1;
struct Object_1409E9BF0;
struct Object_1409E9BF0_1;
struct Object_1409E9CF0;
struct Object_1409E9D90;
struct Object_1409E9E30;
struct Object_1409E9F30;
struct Object_1409E9F60;
struct Object_1409EA170;
struct Object_1409EA2D0;
struct Object_1409EA830;
struct Object_1409EA860;
struct Object_1409EA890;
struct Object_1409EAAD0;
struct Object_1409EAB70;
struct Object_1409EACE0;
struct Object_1409EAD20;
struct Object_1409EAE10;
struct Object_1409EAE70;
struct Object_1409EAED0_1;
struct Object_1409EAFE0;
struct Object_1409EB030;
struct Object_1409EB080;
struct Object_1409EB0D0;
struct Object_1409EB120;
struct Object_1409EB180;
struct Object_1409EB240;
struct Object_1409EB290;
struct Object_1409EB2E0;
struct Object_1409EB2E0_1;
struct Object_1409EB3D0_1;
struct Object_1409EB3D0_2;
struct Object_1409EB3D0_3;
struct Object_1409EB3D0_4;
struct Object_1409EB3D0_5;
struct Object_1409EB670;
struct Object_1409EB670_1;
struct Object_1409EB670_2;
struct Object_1409EB670_3;
struct Object_1409EB670_4;
struct Object_1409EB670_5;
struct Object_1409EBE70;
struct Object_1409EBE70_10;
struct Object_1409EBE70_11;
struct Object_1409EBE70_12;
struct Object_1409EBE70_13;
struct Object_1409EBE70_1;
struct Object_1409EBE70_2;
struct Object_1409EBE70_3;
struct Object_1409EBE70_4;
struct Object_1409EBE70_5;
struct Object_1409EBE70_6;
struct Object_1409EBE70_7;
struct Object_1409EBE70_8;
struct Object_1409EBE70_9;
struct Object_1409ED610;
struct Object_1409ED760;
struct Object_1409ED760_1;
struct Object_1409ED760_2;
struct Object_1409ED8B0;
struct Object_1409ED8B0_1;
struct Object_1409ED8B0_2;
struct Object_1409EDA10_1;
struct Object_1409EDA90;
struct Object_1409EDC00;
struct Object_1409EDC00_1;
struct Object_1409EDC00_2;
struct Object_1409EDF70_1;
struct Object_1409EE020_1;
struct Object_1409EE020_2;
struct Object_1409EE290;
struct Object_1409EE310;
struct Object_1409EEA40;
struct Object_1409EEBC0;
struct Object_1409EEBC0_1;
struct Object_1409EEBC0_1_inEECD0;
struct Object_1409EECD0;
struct Object_1409EEE00;
struct Object_1409EEF60;
struct Object_1409EF020;
struct Object_1409EF050;
struct Object_1409EF0A0;
struct Object_1409EF0A0_1;
struct Object_1409F1710;
struct Object_1409F2290;
struct Object_1409F2320;
struct Object_1409F2400;
struct Object_1409F2690;
struct Object_1409F2840;
struct Object_1409F2840_1;
struct Object_1409F28A0;
struct Object_1409F2940;
struct Object_1409F2AA0;
struct Object_1409F2AA0_1;
struct Object_1409F2AA0_2;
struct Object_1409F2AA0_3;
struct Object_1409F2AA0_4;
struct Object_1409F2AA0_5;
struct Object_1409F2AA0_6;
struct Object_1409F2AA0_7;
struct Object_1409F2D60;
struct Object_1409F2D60_1;
struct Object_1409F3040;
struct Object_140A65CD0_1;
struct Object_140AD4390;
struct Object_14379ECC0;
struct PathBlock16;
struct PathBlock18;
struct PathBlock28;
struct PathBlock4;
struct PathBlock8;
struct PathBlockC8;
struct PathBlockCC;
struct PathBlockE8;
struct PathCommand;
struct PathPoints;
struct PathState;
struct PathTrail;
struct Room;
struct Room_140263330;
struct Vec2;
struct VerifySite;
struct Wide;

typedef struct Object_1409E8A80 Object_1409E8A80;
typedef struct Object_1409EACE0 Object_1409EACE0;
typedef struct Object_1409EAD20 Object_1409EAD20;
typedef char* va_list;

struct D2Coord { unsigned short wX; unsigned short wY; };
struct D2CoordinateStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2DirectionStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct Object_1409ED8B0_1
{
    char _unk0x00[0x8];
};
struct Object_1409EAED0_1
{
    char _unk0x00[0x8];
};
struct Object_1409ED8B0
{
    char _unk0x00[0x8];
};
struct Object_1409ED8B0_2
{
    char _unk0x00[0x8];
};
struct Object_1409EDA90
{
    char _unk0x00[0x8];
};
struct Vec2
{
    float x;                                // 0x00
    float y;                                // 0x04
};
#pragma pack(push, 1)
struct D2DynamicPathStrc
{
    unsigned int dwPrecisionX;              // 0x00
    unsigned int dwPrecisionY;              // 0x04
    Object_1409ED8B0_1 t08;                 // 0x08
    unsigned short n10;                     // 0x10
    unsigned short n12;                     // 0x12
    int n14;                                // 0x14
    int t18;                                // 0x18
    char _unk0x1C[0x4];
    ROOM* p20;                              // 0x20
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x8];
    UNIT* hUnit;                            // 0x40
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    int n64;                                // 0x64
    unsigned short n68;                     // 0x68
    char _unk0x6A[0x6];
    UNIT* p70;                              // 0x70
    char _unk0x78[0x8];
    float f80;                              // 0x80
    float f84;                              // 0x84
    char _unk0x88[0x6];
    int n8E;                                // 0x8E
    int n92;                                // 0x92
    int n96;                                // 0x96
    int n9A;                                // 0x9A
    char _unk0x9E[0x2];
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
    char _unk0xB4[0x4];
    int nB8;                                // 0xB8
    char _unk0xBC[0x1];
    unsigned char nBD;                      // 0xBD
    char _unk0xBE[0x1];
    unsigned char nBF;                      // 0xBF
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x3];
    int nC4;                                // 0xC4
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x137];
    int n200;                               // 0x200
    int a204[1];                            // 0x204
    char _unk0x208[0x24];
    unsigned char n22C;                     // 0x22C
    char _unk0x22D[0x7];
    float f234;                             // 0x234
    Object_1409EAED0_1 t238;                // 0x238
    unsigned char n240;                     // 0x240
    char _unk0x241[0x7];
    void* p248;                             // 0x248
    char _unk0x250[0x4];
    float f254;                             // 0x254
    float f258;                             // 0x258
    float f25C;                             // 0x25C
    unsigned char n260;                     // 0x260
    char _unk0x261[0x1];
    Object_1409ED8B0 t262;                  // 0x262
    Object_1409ED8B0_1 t26A;                // 0x26A
    char _unk0x272[0x6];
    void* p278;                             // 0x278
    float f280;                             // 0x280
    Object_1409ED8B0_2 t284;                // 0x284
    int n28C;                               // 0x28C
    int n290;                               // 0x290
    int n294;                               // 0x294
    float f298;                             // 0x298
    float f29C;                             // 0x29C
    Object_1409EDA90 t2A0;                  // 0x2A0
    Vec2 v2A8;                              // 0x2A8
    bool b2B0;                              // 0x2B0
    char _unk0x2B1[0x3];
    unsigned char n2B4;                     // 0x2B4
    char _unk0x2B5[0xD3];
    Object_140AD4390* p388;                 // 0x388
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2DynamicPathStrc_inE87A0
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
    char _unk0x38[0x8];
    UNIT* p40;                              // 0x40
    int n48;                                // 0x48
    char _unk0x4C[0x1E0];
    void* p22C;                             // 0x22C
    float f234;                             // 0x234
    char _unk0x238[0x8];
    void* p240;                             // 0x240
    void* p248;                             // 0x248
    char _unk0x250[0x4];
    float f254;                             // 0x254
    float f258;                             // 0x258
    float f25C;                             // 0x25C
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2DynamicPathStrc_inEAED0
{
    char _unk0x00[0x22C];
    void* p22C;                             // 0x22C
    float f234;                             // 0x234
    Object_1409EAED0_1 t238;                // 0x238
};
#pragma pack(pop)
struct Object_1409ED760
{
    char _unk0x00[0x8];
};
struct Object_1409ED760_1
{
    char _unk0x00[0x8];
};
struct Object_1409ED760_2
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct D2DynamicPathStrc_inED760
{
    Object_1409ED760 t00;                   // 0x00
    Object_1409ED760_1 t08;                 // 0x08
    char _unk0x10[0x60];
    void* p70;                              // 0x70
    char _unk0x78[0x8];
    float f80;                              // 0x80
    char _unk0x84[0x12];
    Object_1409ED760_2 t96;                 // 0x96
    char _unk0x9E[0x2];
    int nA0;                                // 0xA0
    char _unk0xA4[0x8];
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
    char _unk0xB4[0x1A0];
    float f254;                             // 0x254
    float f258;                             // 0x258
    char _unk0x25C[0x4];
    unsigned char n260;                     // 0x260
    char _unk0x261[0x1];
    Object_1409ED760 t262;                  // 0x262
    Object_1409ED760_1 t26A;                // 0x26A
    char _unk0x272[0x6];
    void* p278;                             // 0x278
    float f280;                             // 0x280
    Object_1409ED760_2 t284;                // 0x284
    int n28C;                               // 0x28C
    int n290;                               // 0x290
    int n294;                               // 0x294
    float f298;                             // 0x298
    float f29C;                             // 0x29C
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2DynamicPathStrc_inED8B0
{
    Object_1409ED8B0 t00;                   // 0x00
    Object_1409ED8B0_1 t08;                 // 0x08
    char _unk0x10[0x60];
    void* p70;                              // 0x70
    char _unk0x78[0x8];
    float f80;                              // 0x80
    char _unk0x84[0x12];
    Object_1409ED8B0_2 t96;                 // 0x96
    char _unk0x9E[0x2];
    int nA0;                                // 0xA0
    char _unk0xA4[0x8];
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
    char _unk0xB4[0x1A0];
    float f254;                             // 0x254
    float f258;                             // 0x258
    char _unk0x25C[0x4];
    unsigned char n260;                     // 0x260
    char _unk0x261[0x1];
    Object_1409ED8B0 t262;                  // 0x262
    Object_1409ED8B0_1 t26A;                // 0x26A
    char _unk0x272[0x6];
    void* p278;                             // 0x278
    float f280;                             // 0x280
    Object_1409ED8B0_2 t284;                // 0x284
    int n28C;                               // 0x28C
    int n290;                               // 0x290
    int n294;                               // 0x294
    float f298;                             // 0x298
    float f29C;                             // 0x29C
};
#pragma pack(pop)
struct D2DynamicPathStrc_inEDA10
{
    void* p00;                          // 0x00
    char _unk0x08[0x258];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x3F];
    void* t2A0;                         // 0x2A0
};
struct D2DynamicPathStrc_inEDA90
{
    Object_1409EDA90 t00;                   // 0x00
    char _unk0x08[0x258];
    unsigned char n260;                     // 0x260
    char _unk0x261[0x3F];
    Object_1409EDA90 t2A0;                  // 0x2A0
};
struct D2LinkCollideStrc
{
    int nMask;                              // 0x00
    int nCollision;                         // 0x04
    int n08;                                // 0x08
};
struct D2PathCoordStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2PathInfoStrc
{
    D2PathCoordStrc tStart;                 // 0x00
    D2PathCoordStrc tTarget;                // 0x04
    D2RoomStrc* pStartRoom;                 // 0x08
    char _unk0x10[0x20];
    int nCollisionPattern;                  // 0x30
    int nCollisionMask;                     // 0x34
    D2PathStrc* ptPath;                     // 0x38
};
struct D2PathStrc
{
    char _unk0x00[0x40];
    UNIT* hUnit;                            // 0x40
    int dwFlags;                            // 0x48
    char _unk0x4C[0x24];
    UNIT* hTarget;                          // 0x70
    char _unk0x78[0x45];
    unsigned char nSteps;                   // 0xBD
    char ab0BE[10];                         // 0xBE
    D2PathCoordStrc atPoints[123];          // 0xC8
    D2PathCoordStrc tLastTarget;            // 0x2B4
    unsigned char ab2B8[200];               // 0x2B8
    unsigned char nSaved;                   // 0x380
    unsigned char bSaved;                   // 0x381
};
struct D2Vector { float x; float y; };
struct Object_140535610
{
    Object_140535610();   // 0x0000000140535610
    float x;
    float y;
};
struct PathBlockC8 { char _bytes[0xC8]; };
struct PathPoints { char _bytes[0x138]; };
struct PathBlock4 { unsigned short _values[2]; };
struct PathBlock28 { char _bytes[0x28]; };
struct PathBlock16 { unsigned short _values[0xB]; };
struct PathBlock18 { char _bytes[0x18]; };
struct PathBlockE8 { char _bytes[0xE8]; };
extern const D2Vector g_0000000145CD1AC8;   // 0x0000000145CD1AC8
#pragma pack(push, 4)
struct Object_1409E7210
{
    PathBlockC8 t00 = {};               // 0x00
    PathPoints tC8 = {};                // 0xC8
    PathBlock4 t200 = {};               // 0x200
    PathBlock28 t204 = {};              // 0x204
    D2Vector t22C = g_0000000145CD1AC8;   // 0x22C
    float f234 = 0.0f;                  // 0x234
    Object_140535610 t238;              // 0x238
    D2Vector t240 = g_0000000145CD1AC8;   // 0x240
    D2Vector t248 = g_0000000145CD1AC8;   // 0x248
    unsigned short n250 = 0;            // 0x250
    float f254 = 1.0f;                  // 0x254
    float f258 = 1.0f;                  // 0x258
    float f25C = 0.0f;                  // 0x25C
    unsigned char n260 = 0;             // 0x260
    PathBlock16 t262 = {};              // 0x262
    void* p278 = nullptr;               // 0x278
    PathBlock18 t280 = {};              // 0x280
    float f298 = 1.0f;                  // 0x298
    float f29C = 1.0f;                  // 0x29C
    PathBlockE8 t2A0 = {};              // 0x2A0
    void* p388 = nullptr;               // 0x388
};
#pragma pack(pop)
struct Object_1409E7210_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1409E7210_1
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
    char _unk0x28[0x18];
    void* p40;                          // 0x40
    int n48;                            // 0x48
    char _unk0x4C[0xC];
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int n64;                            // 0x64
    char _unk0x68[0x38];
    int nA0;                            // 0xA0
    char _unk0xA4[0x14];
    int nB8;                            // 0xB8
    char _unk0xBC[0x1];
    unsigned char nBD;                  // 0xBD
    unsigned char nBE;                  // 0xBE
    unsigned char nBF;                  // 0xBF
    char _unk0xC0[0x140];
    int n200;                           // 0x200
    Object_1409E7210_2 a204[44];
    unsigned char n2B4;                 // 0x2B4
    char _unk0x2B5[0xD3];
    void* p388;                         // 0x388
};
struct PathCommand
{
    PathBlock4 tStart = {};             // 0x00
    PathBlock4 tTarget = {};            // 0x04
    int n08 = 0;                        // 0x08
    int n0C = 0;                        // 0x0C
    int n10 = 0;                        // 0x10
    int n14 = 0;                        // 0x14
    int n18 = 0;                        // 0x18
    int n1C = 0;                        // 0x1C
    int n20 = 100;                      // 0x20
    int n24 = 0;                        // 0x24
    int n28 = -1;                       // 0x28
};
#pragma pack(push, 2)
struct PathState
{
    PathPoints tPoints;                 // 0x00
    int nCount = 0;                     // 0x138
    int nIndex = -1;                    // 0x13C
    PathBlock4 t140 = {};               // 0x140
    PathBlock4 t144 = {};               // 0x144
    unsigned char n148 = 0;             // 0x148
    PathBlock4 t14A = {};               // 0x14A
};
#pragma pack(pop)
struct PathBlock8 { char _bytes[8]; };
#pragma pack(push, 2)
struct Object_1409E7210_3
{
    PathCommand aCommands[8] = {};      // 0x00
    int n160 = 0;                       // 0x160
    unsigned char n164 = 1;             // 0x164
    alignas(2) unsigned char n166 = 0;  // 0x166
    PathState t168 = {};                // 0x168
    PathState t2B6 = {};                // 0x2B6
    PathState a404[8] = {};             // 0x404
    int nE74 = 0;                       // 0xE74
    unsigned char nE78 = 0;             // 0xE78
    PathState tE7A = {};                // 0xE7A
    unsigned char nFC8 = 0;             // 0xFC8
    PathBlock4 tFCA = {};               // 0xFCA
    PathBlock4 tFCE = {};               // 0xFCE
    PathState tFD2 = {};                // 0xFD2
    PathBlock8 t1120 = {};              // 0x1120
    PathBlock8 t1128 = {};              // 0x1128
};
#pragma pack(pop)
struct Object_1409E7B60_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1409E7B60
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    char _unk0x08[0x8];
    unsigned short n10;                 // 0x10
    unsigned short n12;                 // 0x12
    unsigned short n14;                 // 0x14
    unsigned short n16;                 // 0x16
    unsigned short n18;                 // 0x18
    unsigned short n1A;                 // 0x1A
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x8];
    void* p40;                          // 0x40
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    char _unk0x54[0x4];
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    char _unk0x60[0x4];
    int n64;                            // 0x64
    unsigned short n68;                 // 0x68
    char _unk0x6A[0x6];
    void* p70;                          // 0x70
    char _unk0x78[0x40];
    int nB8;                            // 0xB8
    char _unk0xBC[0x1];
    unsigned char nBD;                  // 0xBD
    unsigned char nBE;                  // 0xBE
    char _unk0xBF[0x9];
    Object_1409E7B60_2 aC8[174];
    char _unk0x380[0x1];
    unsigned char n381;                 // 0x381
};
struct Object_1409E7B60_Coord
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct Object_1409E7B60_1
{
    Object_1409E7B60_Coord tStart;                     // 0x00
    Object_1409E7B60_Coord tTarget;                    // 0x04
    void* ptRoom;                           // 0x08
    void* ptTargetRoom;                     // 0x10
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    int nType;                              // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    void* ptPath;                           // 0x38
};
struct Object_1409E8570
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};
struct Object_1409E8710
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_1409E8770
{
    char _unk0x00[0xAC];
    int nAC;                                // 0xAC
};
struct Object_1409E8900
{
    char _unk0x00[0xB4];
    int nB4;                                // 0xB4
};
struct Object_1409E8980
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Object_1409E8A10
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
    char _unk0x38[0x90];
    unsigned char nC8;                      // 0xC8
};
struct Object_1409E8A80
{
    char _unk0x00[0x80];
    float f80;                              // 0x80
};
struct Object_1409E8AC0
{
    char _unk0x00[0x84];
    float f84;                              // 0x84
};
struct Object_1409E8CC0
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_1409E8D00
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1409E8D30
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_1409E8D90
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_1409E8E20
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_1409E8EC0
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_1409E8EF0
{
    char _unk0x00[0x10];
    short n10;                              // 0x10
    short n12;                              // 0x12
    char _unk0x14[0x5C];
    void* p70;                              // 0x70
};
struct Object_1409E8FF0
{
    char _unk0x00[0x10];
    short n10;                              // 0x10
    short n12;                              // 0x12
};
struct Object_1409E90C0_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_1409E90C0
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    char _unk0x38[0x90];
    Object_1409E90C0_1 aC8[1];
};
struct Object_1409E9110_1
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
};
struct Object_1409E9110
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    char _unk0x38[0x90];
    Object_1409E9110_1 aC8[1];
};
struct Object_1409E9160
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
    int n78;                            // 0x78
    int n7C;                            // 0x7C
};
struct Object_1409E91D0
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
    int n78;                            // 0x78
    int n7C;                            // 0x7C
};
struct Object_1409E91D0_1
{
    int n00;                            // 0x00
};
struct Object_1409E91D0_2
{
    int n00;                            // 0x00
};
struct Object_1409E92C0
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    char _unk0x08[0x18];
    void* p20;                          // 0x20
    char _unk0x28[0x18];
    void* p40;                          // 0x40
    char _unk0x48[0x10];
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
};
struct Object_1409E9420
{
    char _unk0x00[0x64];
    int n64;                                // 0x64
};
struct Object_1409E96E0
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
};
struct Object_1409E9710
{
    char _unk0x00[0xBC];
    unsigned char nBC;                  // 0xBC
    unsigned char nBD;                  // 0xBD
};
struct Object_1409E97B0
{
    char _unk0x00[0xBD];
    bool bBD;                               // 0xBD
};
struct Object_1409E97E0
{
    char _unk0x00[0xBC];
    unsigned char nBC;                      // 0xBC
};
struct Object_1409E9810
{
    char _unk0x00[0xBC];
    bool bBC;                               // 0xBC
};
struct Object_1409E9840
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
    char _unk0x54[0x6A];
    unsigned char nBE;                  // 0xBE
};
struct Object_1409E98A0
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    char _unk0x4C[0x34];
    float f80;                              // 0x80
    float f84;                              // 0x84
    float f88;                              // 0x88
};
struct Object_1409E9A50
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1409E9B00
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
    char _unk0x4C[0x1B4];
    int n200;                           // 0x200
    unsigned char n204;                 // 0x204
};
struct Object_1409E9B00_1
{
    void* p00;                          // 0x00
};
struct Object_1409E9B70_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
};
struct Object_1409E9B70
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    char _unk0x4C[0x1B4];
    int n200;                               // 0x200
    Object_1409E9B70_1 at204[1];            // 0x204
};
struct Object_1409E9BF0_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
};
#pragma pack(push, 1)
struct Object_1409E9BF0
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    char _unk0x4C[0x1B4];
    int n200;                               // 0x200
    char _unk0x204[0x2];
    Object_1409E9BF0_1 at206[1];            // 0x206
};
#pragma pack(pop)
struct Object_1409E9CF0
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};
struct Object_1409E9D90
{
    char _unk0x00[0x14];
    short n14;                              // 0x14
    short n16;                              // 0x16
};
struct Object_1409E9E30
{
    char _unk0x00[0x8C];
    unsigned char n8C;                  // 0x8C
    unsigned char n8D;                  // 0x8D
};
struct Object_1409E9F30
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_1409E9F60
{
    char _unk0x00[0x68];
    unsigned short n68;                     // 0x68
};
struct Object_1409EA170
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_1409EA2D0
{
    char _unk0x00[0xBF];
    unsigned char nBF;                      // 0xBF
};
struct Object_1409EA830
{
    char _unk0x00[0x18];
    unsigned short n18;                     // 0x18
};
struct Object_1409EA860
{
    char _unk0x00[0x1A];
    unsigned short n1A;                     // 0x1A
};
struct Object_1409EA890
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
    char _unk0x05[0x3];
    char c08;                               // 0x08
};
struct Object_1409EAAD0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1409EAB70
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1409EACE0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_1409EAD20
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1409EAE10
{
    char _unk0x00[0x22C];
    unsigned char n22C;                 // 0x22C
};
struct Object_1409EAE70
{
    char _unk0x00[0x234];
    float f234;                         // 0x234
};
#pragma pack(push, 1)
struct Object_1409EAFE0
{
    char _unk0x00[0x262];
    int n262;                           // 0x262
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1409EB030
{
    char _unk0x00[0x266];
    int n266;                           // 0x266
};
#pragma pack(pop)
struct Object_1409EB080
{
    char _unk0x00[0x2A0];
    int n2A0;                           // 0x2A0
};
struct Object_1409EB0D0
{
    char _unk0x00[0x2A4];
    int n2A4;                           // 0x2A4
};
struct Object_1409EB120
{
    char _unk0x00[0x2A0];
    int n2A0;                           // 0x2A0
    char _unk0x2A4[0x4];
    float f2A8;                         // 0x2A8
};
struct Object_1409EB180
{
    char _unk0x00[0x2A4];
    int n2A4;                           // 0x2A4
    char _unk0x2A8[0x4];
    float f2AC;                         // 0x2AC
};
struct Object_1409EB240
{
    char _unk0x00[0x381];
    unsigned char n381;                 // 0x381
};
struct Object_1409EB290
{
    char _unk0x00[0xB8];
    int nB8;                            // 0xB8
};
struct Object_1409EB2E0
{
    char _unk0x00[0x410];
};
struct Object_1409EB2E0_1
{
    char _unk0x00[0x10];
};
struct Object_1409EB3D0_1
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_1409EB3D0_2
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_1409EB3D0_3
{
    char _unk0x00[0x138];
};
struct Object_1409EB3D0_4
{
    char _unk0x00[0x10];
};
struct Object_1409EB3D0_5
{
    char _unk0x00[0x2];
    unsigned short n02;                     // 0x02
};
#pragma pack(push, 1)
struct Object_1409EB670
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned short n10;                     // 0x10
    unsigned short n12;                     // 0x12
    unsigned short n14;                     // 0x14
    unsigned short n16;                     // 0x16
    unsigned short n18;                     // 0x18
    unsigned short n1A;                     // 0x1A
    char _unk0x1C[0x14];
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0xC];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    int n64;                                // 0x64
    unsigned short n68;                     // 0x68
    char _unk0x6A[0xE];
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    char _unk0x80[0xC];
    unsigned char n8C;                      // 0x8C
    unsigned char n8D;                      // 0x8D
    int n8E;                                // 0x8E
    int n92;                                // 0x92
    int n96;                                // 0x96
    int n9A;                                // 0x9A
    char _unk0x9E[0x2];
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    char _unk0xB8[0x4];
    unsigned char nBC;                      // 0xBC
    unsigned char nBD;                      // 0xBD
    unsigned char nBE;                      // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x3];
    int nC4;                                // 0xC4
    int anC8[1];                            // 0xC8
    char _unk0xCC[0x134];
    int n200;                               // 0x200
    int an204[1];                           // 0x204
    char _unk0x208[0x24];
    float f22C;                             // 0x22C
    float f230;                             // 0x230
    float f234;                             // 0x234
    char _unk0x238[0x8];
    float f240;                             // 0x240
    float f244;                             // 0x244
    float f248;                             // 0x248
    float f24C;                             // 0x24C
    unsigned short n250;                    // 0x250
    char _unk0x252[0x2];
    float f254;                             // 0x254
    float f258;                             // 0x258
    float f25C;                             // 0x25C
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1409EB670_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned short n10;                     // 0x10
    unsigned short n12;                     // 0x12
    unsigned short n14;                     // 0x14
    unsigned short n16;                     // 0x16
    unsigned short n18;                     // 0x18
    unsigned short n1A;                     // 0x1A
    char _unk0x1C[0x14];
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0xC];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    int n64;                                // 0x64
    unsigned short n68;                     // 0x68
    char _unk0x6A[0xE];
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    char _unk0x80[0xC];
    unsigned char n8C;                      // 0x8C
    unsigned char n8D;                      // 0x8D
    int n8E;                                // 0x8E
    int n92;                                // 0x92
    int n96;                                // 0x96
    int n9A;                                // 0x9A
    char _unk0x9E[0x2];
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    char _unk0xB8[0x4];
    unsigned char nBC;                      // 0xBC
    unsigned char nBD;                      // 0xBD
    unsigned char nBE;                      // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x3];
    int nC4;                                // 0xC4
    int anC8[1];                            // 0xC8
    char _unk0xCC[0x134];
    int n200;                               // 0x200
    int an204[1];                           // 0x204
    char _unk0x208[0x24];
    float f22C;                             // 0x22C
    float f230;                             // 0x230
    float f234;                             // 0x234
    char _unk0x238[0x8];
    float f240;                             // 0x240
    float f244;                             // 0x244
    float f248;                             // 0x248
    float f24C;                             // 0x24C
    unsigned short n250;                    // 0x250
    char _unk0x252[0x2];
    float f254;                             // 0x254
    float f258;                             // 0x258
    float f25C;                             // 0x25C
};
#pragma pack(pop)
struct Object_1409EB670_2
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_1409EB670_3
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_1409EB670_4
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_1409EB670_5
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_1409EBE70_4
{
    int _unk0x00[1];
};
struct Object_1409EBE70_10
{
    char _unk0x00[4];
};
#pragma pack(push, 1)
struct Object_1409EBE70
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned short n10;                 // 0x10
    unsigned short n12;                 // 0x12
    unsigned short n14;                 // 0x14
    unsigned short n16;                 // 0x16
    unsigned short n18;                 // 0x18
    unsigned short n1A;                 // 0x1A
    char _unk0x1C[0x14];
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    char _unk0x3C[0xC];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int n64;                            // 0x64
    unsigned short n68;                 // 0x68
    char _unk0x6A[0xE];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    float f80;                          // 0x80
    float f84;                          // 0x84
    float f88;                          // 0x88
    unsigned char n8C;                  // 0x8C
    unsigned char n8D;                  // 0x8D
    int n8E;                            // 0x8E
    int n92;                            // 0x92
    int n96;                            // 0x96
    int n9A;                            // 0x9A
    char _unk0x9E[0x2];
    int nA0;                            // 0xA0
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    char _unk0xB8[0x4];
    unsigned char nBC;                  // 0xBC
    unsigned char nBD;                  // 0xBD
    unsigned char nBE;                  // 0xBE
    unsigned char nBF;                  // 0xBF
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3];
    int nC4;                            // 0xC4
    Object_1409EBE70_4 aC8[78];
    int n200;                           // 0x200
    Object_1409EBE70_10 a204[10];
    float f22C;                         // 0x22C
    float f230;                         // 0x230
    float f234;                         // 0x234
    char _unk0x238[0x8];
    float f240;                         // 0x240
    float f244;                         // 0x244
    float f248;                         // 0x248
    float f24C;                         // 0x24C
    unsigned short n250;                // 0x250
    char _unk0x252[0x2];
    float f254;                         // 0x254
    float f258;                         // 0x258
    float f25C;                         // 0x25C
};
#pragma pack(pop)
struct Object_1409EBE70_2
{
    int _unk0x00[1];
};
struct Object_1409EBE70_8
{
    char _unk0x00[4];
};
#pragma pack(push, 1)
struct Object_1409EBE70_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned short n10;                 // 0x10
    unsigned short n12;                 // 0x12
    unsigned short n14;                 // 0x14
    unsigned short n16;                 // 0x16
    unsigned short n18;                 // 0x18
    unsigned short n1A;                 // 0x1A
    char _unk0x1C[0x14];
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    char _unk0x3C[0xC];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int n64;                            // 0x64
    unsigned short n68;                 // 0x68
    char _unk0x6A[0xE];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    float f80;                          // 0x80
    float f84;                          // 0x84
    float f88;                          // 0x88
    unsigned char n8C;                  // 0x8C
    unsigned char n8D;                  // 0x8D
    int n8E;                            // 0x8E
    int n92;                            // 0x92
    int n96;                            // 0x96
    int n9A;                            // 0x9A
    char _unk0x9E[0x2];
    int nA0;                            // 0xA0
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    char _unk0xB8[0x4];
    unsigned char nBC;                  // 0xBC
    unsigned char nBD;                  // 0xBD
    unsigned char nBE;                  // 0xBE
    unsigned char nBF;                  // 0xBF
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3];
    int nC4;                            // 0xC4
    Object_1409EBE70_2 aC8[78];
    int n200;                           // 0x200
    Object_1409EBE70_8 a204[10];
    float f22C;                         // 0x22C
    float f230;                         // 0x230
    float f234;                         // 0x234
    char _unk0x238[0x8];
    float f240;                         // 0x240
    float f244;                         // 0x244
    float f248;                         // 0x248
    float f24C;                         // 0x24C
    unsigned short n250;                // 0x250
    char _unk0x252[0x2];
    float f254;                         // 0x254
    float f258;                         // 0x258
    float f25C;                         // 0x25C
};
#pragma pack(pop)
struct Object_1409EBE70_11
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1409EBE70_12
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1409EBE70_13
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1409EBE70_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1409EBE70_5
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1409EBE70_6
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1409EBE70_7
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1409EBE70_9
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1409ED610
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    int n50;                            // 0x50
    char _unk0x54[0x2C];
    float f80;                          // 0x80
    float f84;                          // 0x84
    float f88;                          // 0x88
};
struct Object_1409EDA10_1
{
    void* _unk0x00[1];
};
struct Object_1409EDC00_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1409EDC00
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    char _unk0x08[0x258];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x3F];
    unsigned int n2A0;                  // 0x2A0
    unsigned int n2A4;                  // 0x2A4
    Object_1409EDC00_1 t2A8;                      // 0x2A8
};
struct Object_1409EDF70_1
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_1409EE020_1
{
    long long _unk0x00[32];
};
struct Object_1409EE020_2
{
    int _unk0x00[1];
};
struct Object_1409EE290
{
    int an00[1];                            // 0x00
    char _unk0x04[0x20];
};
struct Object_1409EE310
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
    Room_140263330* p08;                    // 0x08
    char _unk0x10[0x20];
    int n30;                                // 0x30
    int n34;                                // 0x34
};
struct Object_1409EEA40
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_1409EEBC0
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    char _unk0x08[0x8];
    unsigned short n10;                     // 0x10
    unsigned short n12;                     // 0x12
    char _unk0x14[0x5C];
    UNIT* p70;                              // 0x70
};
struct Object_1409EEBC0_1
{
    char _unk0x00[0x38];
    Object_1409EEBC0* p38;                  // 0x38
};
struct Object_1409EEBC0_1_inEECD0
{
    char _unk0x00[0x38];
    Object_1409EECD0* p38;                  // 0x38
};
struct Object_1409EECD0
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
    unsigned short n12;                     // 0x12
    char _unk0x14[0x2C];
    int* p40;                               // 0x40
    int n48;                                // 0x48
    char _unk0x4C[0x24];
    UNIT* p70;                              // 0x70
    char _unk0x78[0x15];
    unsigned char n8D;                      // 0x8D
    char _unk0x8E[0x2F3];
    unsigned char n381;                     // 0x381
};
struct Object_1409EEE00
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
    ROOM* p08;                              // 0x08
    ROOM* p10;                              // 0x10
};
struct Object_1409EEF60
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_1409EF020
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1409EF050
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_1409EF0A0
{
    int n00;                            // 0x00
};
struct Object_1409EF0A0_1
{
    void* _unk0x00[7];
};
struct Object_1409F1710
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1409F2290
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_1409F2320
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_1409F2400
{
    char _unk0x00[0x138];
    int n138;                               // 0x138
    int n13C;                               // 0x13C
    unsigned char n140;                     // 0x140
    char _unk0x141[0x3];
    unsigned char n144;                     // 0x144
    char _unk0x145[0x3];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x1];
    unsigned char n14A;                     // 0x14A
};
struct Object_1409F2690
{
    int* p00;                               // 0x00
    unsigned long long n08;                 // 0x08
};
struct Object_1409F2840
{
    void* p00;                          // 0x00
};
struct Object_1409F2840_1
{
    Object_1409F2840* p00;              // 0x00
};
struct Object_1409F28A0
{
    void* p00;                              // 0x00
    void** p08;                             // 0x08
};
struct Object_1409F2940
{
    void* p00;                              // 0x00
    void** p08;                             // 0x08
};
struct Object_1409F2AA0
{
    void* p00;                          // 0x00
    Object_1409F2AA0_3* p08;            // 0x08
    Object_1409F2AA0_4* p10;            // 0x10
    void* p18;                          // 0x18
    Object_1409F2AA0_6* p20;            // 0x20
    Object_1409F2AA0_7* p28;            // 0x28
};
struct Object_1409F2AA0_1
{
    void* p00;                          // 0x00
};
struct Object_1409F2AA0_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1409F2AA0_3
{
    int n00;                            // 0x00
};
struct Object_1409F2AA0_4
{
    int n00;                            // 0x00
};
struct Object_1409F2AA0_5
{
    int n00;                            // 0x00
};
struct Object_1409F2AA0_6
{
    unsigned int n00;                   // 0x00
};
struct Object_1409F2AA0_7
{
    int n00;                            // 0x00
};
struct Object_1409F2D60
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1409F2D60_1
{
    Object_1409F2D60* p00;              // 0x00
};
struct Object_1409F3040
{
    char _unk0x00[0x800];
    int n800;                               // 0x800
};
struct PathBlockCC { unsigned short _values[0x66]; };
struct PathTrail
{
    unsigned short nCount = 0;          // 0x00
    PathBlockCC t02 = {};               // 0x02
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
struct alignas(8) Wide { Vec2 v; };

extern const D2Vector g_0000000145CD1AC8;   // 0x0000000145CD1AC8
extern char g_0000000149E91440[];   // 0x0000000149E91440
extern char g_0000000149E914E0[];   // 0x0000000149E914E0
extern unsigned short g_0000000145CCF424;   // 0x0000000145CCF424
extern unsigned short g_0000000145CCF426;   // 0x0000000145CCF426
extern char g_0000000145CD2920[];   // 0x0000000145CD2920
extern int g_0000000145CD2B90[];   // 0x0000000145CD2B90
extern int g_0000000145CD2BF0[];   // 0x0000000145CD2BF0
extern int g_0000000145CCF3B0[];   // 0x0000000145CCF3B0
extern void* g_0000000149999640[];   // 0x0000000149999640
extern Object_1409EACE0 g_0000000149E91320[];   // 0x0000000149E91320
extern void* g_0000000149E91310;   // 0x0000000149E91310
extern int g_0000000145CD29D0[];   // 0x0000000145CD29D0
extern Object_1409EE290 g_0000000145CD2710[];   // 0x0000000145CD2710
extern const D2DirectionStrc g_atDirections[];   // 0x0000000145CD1B20
extern unsigned char g_0000000149947545;   // 0x0000000149947545
extern char g_0000000149999730[];   // 0x0000000149999730
extern char g_00000001499996F0[];   // 0x00000001499996F0


void* sub_00000001409A2E60(unsigned char, ROOM*, int, int, int (*)(bool, void*, void*), void*, int, int);   // 0x00000001409A2E60
void PATH_SetVelocity(D2DynamicPathStrc* pArg1, int nArg2, void* pArg3, int nArg4);   // 0x00000001409E85E0
int PATH_GetVelocity(D2DynamicPathStrc* pArg1);   // 0x00000001409E86B0
void PATH_SetMaxVelocity(D2DynamicPathStrc* pArg1, int nArg2);   // 0x00000001409E86E0
void PATH_SetAcceleration(D2DynamicPathStrc* pArg1, int nArg2);   // 0x00000001409E8740
void PATH_ClearPathingFlagAndPoints(D2DynamicPathStrc* pArg1);   // 0x00000001409E87A0
int PATH_GetNumberOfPathPoints(D2DynamicPathStrc* pArg1);   // 0x00000001409E88A0
void PATH_SetNumberOfPathPoints(D2DynamicPathStrc* pArg1, int nArg2);   // 0x00000001409E8930
void PATH_FreeDynamicPath(D2DynamicPathStrc* pArg1);   // 0x00000001409E89B0
float sub_00000001409E8A80(Object_1409E8A80* pArg1);   // 0x00000001409E8A80
void PATH_SetDirection(D2DynamicPathStrc* pArg1, unsigned char nArg2);   // 0x00000001409E8B60
void* sub_00000001409E8D60(D2DynamicPathStrc* pArg1);   // 0x00000001409E8D60
void* PATH_GetNextRoom(D2DynamicPathStrc* pArg1);   // 0x00000001409E8DC0
void sub_00000001409E8DF0(D2DynamicPathStrc* pArg1);   // 0x00000001409E8DF0
void sub_00000001409E8E50(D2DynamicPathStrc* pArg1, int nArg2);   // 0x00000001409E8E50
void sub_00000001409E8F50(D2DynamicPathStrc* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x00000001409E8F50
int sub_00000001409E9060(D2DynamicPathStrc* pArg1);   // 0x00000001409E9060
int sub_00000001409E9090(D2DynamicPathStrc* pArg1);   // 0x00000001409E9090
void* PATH_GetTargetUnit(D2DynamicPathStrc* pArg1);   // 0x00000001409E9240
int PATH_GetFootprintCollisionMaskExported(D2DynamicPathStrc* pArg1);   // 0x00000001409E9280
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc* pArg1, int nArg2);   // 0x00000001409E92C0
void PATH_SetMoveTestCollisionMask(D2DynamicPathStrc* pArg1, int nArg2);   // 0x00000001409E9450
int PATH_SetType(D2DynamicPathStrc* pArg1, int nArg2);   // 0x00000001409E9480
int PATH_ResetToPreviousType(D2DynamicPathStrc* pArg1);   // 0x00000001409E9620
void sub_00000001409E9AD0(D2DynamicPathStrc* pArg1, int nArg2);   // 0x00000001409E9AD0
unsigned short PATH_GetCollidedWithMask(D2DynamicPathStrc* pArg1);   // 0x00000001409E9C70
void PATH_SetStepNum(D2DynamicPathStrc* pArg1, bool bArg2);   // 0x00000001409E9DD0
void sub_00000001409E9E80(D2DynamicPathStrc* pArg1, int nArg2);   // 0x00000001409E9E80
int sub_00000001409EA1D0(D2DynamicPathStrc* pArg1);   // 0x00000001409EA1D0
void sub_00000001409EA200(D2DynamicPathStrc* pArg1, int nArg2);   // 0x00000001409EA200
void sub_00000001409EAED0(D2DynamicPathStrc* pArg1, Object_140508DE0* pArg2, float fArg3);   // 0x00000001409EAED0
void sub_00000001409EDF70(D2DynamicPathStrc* pArg1);   // 0x00000001409EDF70
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
void UNITS_SetDynamicPath(D2UnitStrc*, D2DynamicPathStrc*);   // 0x00000001409F4280
void sub_0000000140A658C0(D2DynamicPathStrc* pArg1);   // 0x0000000140A658C0
int sub_0000000140AD2BE0(D2DynamicPathStrc* pArg1, void* pArg2);   // 0x0000000140AD2BE0
int PATH_ComputePathBlessedHammer(D2DynamicPathStrc* pArg1, void* pArg2);   // 0x0000000140AD2EB0
void sub_0000000140AD42C0(D2DynamicPathStrc* pArg1);   // 0x0000000140AD42C0
void sub_0000000140AD4390(D2DynamicPathStrc* pArg1);   // 0x0000000140AD4390

static int sub_00000001409EE020(D2DynamicPathStrc* pArg1, void* pArg2);
static void sub_00000001409EE290(int nArg1, int nArg2, int* pArg3, int* pArg4);
static void sub_00000001409EE310(Object_1409EE310* pArg1);
static int sub_00000001409EE480(D2PathInfoStrc* ptInfo);
static int sub_00000001409EEA80(D2DynamicPathStrc* pArg1, void* pArg2);
static unsigned char sub_00000001409EEBC0(Object_1409EEBC0_1* pArg1);
static unsigned char sub_00000001409EECD0(Object_1409EEBC0_1* pArg1);
static int sub_00000001409EEE00(UNIT* pArg1, Object_1409EEE00* pArg2);
static int sub_00000001409EEF60(UNIT* pArg1);
static bool sub_00000001409EF0A0(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6, void* pArg7, Object_1409EF0A0* pArg8);
bool sub_00000001409F2840(Object_1409F2840_1* pArg1, void* pArg2);
void sub_00000001409F28A0(Object_1409F28A0* pArg1, ...);
void sub_00000001409F2940(Object_1409F2940* pArg1, ...);
static bool sub_00000001409F2AA0(Object_1409F2AA0* pArg1, Object_1409F2AA0_2* pArg2);

extern "C" float atan2f(float, float);
extern "C" void __cdecl __va_start(va_list*, ...);

// 0x00000001409E7210
void PATH_AllocDynamicPath(void* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5)
{
    Object_1409E7210_1* pLocal2 = (Object_1409E7210_1*)new (sub_00000001409F2F30(g_0000000149E91440)) Object_1409E7210{};
    UNITS_SetDynamicPath((D2UnitStrc*)pArg4, (D2DynamicPathStrc*)pLocal2);
    pLocal2->p40 = pArg4;
    pLocal2->n58 = GetCachedSizeX((UNIT*)pArg4);
    pLocal2->n5C = sub_00000001409EA9B0((UNIT*)pArg4, pLocal2->n58);
    pLocal2->n00 = (nArg2 << 16) + 0x8000;
    pLocal2->n04 = (nArg3 << 16) + 0x8000;
    pLocal2->nA0 = 0x800;
    pLocal2->p20 = pArg1;
    pLocal2->nBF = 0;
    pLocal2->n200 = 1;
    pLocal2->a204[0].n00 = *(unsigned short*)&nArg2;
    pLocal2->a204[0].n02 = *(unsigned short*)&nArg3;
    switch (UnitGetType((UNIT*)pArg4))
    {
    case 0:
    {
        pLocal2->n60 = 128;
        pLocal2->n64 = 0x1C09;
        PATH_SetType((D2DynamicPathStrc*)pLocal2, sub_00000001409EAE00());
        pLocal2->nBD = 73;
        pLocal2->nBE = 70;
        if (nArg5)
        {
            pLocal2->p388 = new (sub_00000001409F2F90(g_0000000149E914E0)) Object_1409E7210_3{};
        }
        break;
    }
    case 1:
    {
        pLocal2->n60 = 256;
        PATH_SetType((D2DynamicPathStrc*)pLocal2, 2);
        int nLocal4 = sub_00000001403A8EA0((UNIT*)pArg4);
        unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg4);
        switch ((int)sub_00000001403A8E10(nLocal5, nLocal4))
        {
        case 38:
            pLocal2->n64 = 0x804;
            break;
        default:
            pLocal2->n64 = sub_00000001409EEF60((UNIT*)pArg4);
        }
        pLocal2->nBD = 14;
        break;
    }
    case 3:
        pLocal2->n60 = 0;
        pLocal2->n64 = 0;
        PATH_SetType((D2DynamicPathStrc*)pLocal2, 4);
    }
    if (pArg1)
    {
        PATH_AddCollisionFootprintForUnit(pArg4);
        sub_0000000140A81540(pArg4, pLocal2->p20);
    }
    int nLocal6 = pLocal2->n00 >> 11;
    int nLocal7 = pLocal2->n04 >> 11;
    sub_00000001409D15D0(&nLocal6, &nLocal7);
    pLocal2->n08 = nLocal6;
    pLocal2->n0C = nLocal7;
    *(PathTrail*)(&pLocal2->n2B4) = PathTrail{};
    pLocal2->nB8 = -1;
    if (nArg5)
    {
        pLocal2->n48 |= 16;
    }
}

// 0x00000001409E7A80
void sub_00000001409E7A80(UNIT* pArg1, int* pArg2, int* pArg3)
{
    if (!pArg1 || !sub_00000001409F68C0(pArg1))
    {
        *pArg2 = 0;
        *pArg3 = 0;
        return;
    }
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg1);
    D2DynamicPathStrc* pLocal2 = pLocal1;
    if (pLocal2->n34 != 0)
    {
        *pArg2 = pLocal2->n96;
        *pArg3 = pLocal2->n9A;
        *pArg2 >>= 11;
        *pArg3 >>= 11;
        sub_00000001409D15D0(pArg2, pArg3);
        return;
    }
    *pArg2 = 0;
    *pArg3 = 0;
}

// 0x00000001409E7B60
int PATH_CalculatePath(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    pArg1 || (_wassert(L"hPath", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0x484), 0);
    if (!pArg1)
    {
        return 0;
    }
    Object_1409E7B60* pLocal1 = (Object_1409E7B60*)pArg1;
    pLocal1->p40 == pArg2 || (_wassert(L"ptPath->hUnit == hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0x48A), 0);
    Object_1409E7B60_1 tInfo;
    bool bMissile = false;
    void* hTarget;
    bMissile = pLocal1->n50 == 17;
    if (pLocal1->n48 & 0x40000)
    {
        int nLocal3 = sub_00000001409EEA80((D2DynamicPathStrc*)pLocal1, pArg2);
        return nLocal3;
    }
    pLocal1->n68 = 0;
    if (pLocal1->p70)
    {
        hTarget = pLocal1->p70;
        if (!UnitGetGameX((UNIT*)hTarget) || !UnitGetGameY((UNIT*)hTarget))
        {
            return 0;
        }
    }
    Object_1409E7B60_Coord tStart;
    tStart.nX = (unsigned short)(pLocal1->n00 >> 16);
    tStart.nY = (unsigned short)(pLocal1->n04 >> 16);
    tInfo.tStart = tStart;
    if (tStart.nX == g_0000000145CCF424 && tStart.nY == g_0000000145CCF426)
    {
        goto L_9E822B;
    }
    tInfo.ptPath = pLocal1;
    tInfo.n2C = pLocal1->n58;
    tInfo.n30 = pLocal1->n5C;
    tInfo.n34 = pLocal1->n64;
    tInfo.n20 = pLocal1->nBD;
    tInfo.n24 = pLocal1->nBE;
    tInfo.n1C = sub_00000001409EECD0((Object_1409EEBC0_1*)(&tInfo.tStart));
    if (pLocal1->n10 == g_0000000145CCF424 && pLocal1->n12 == g_0000000145CCF426)
    {
        goto L_9E822B;
    }
    tInfo.tTarget = *(Object_1409E7B60_Coord*)&pLocal1->n10;
    if (tInfo.tStart.nX == tInfo.tTarget.nX && tInfo.tStart.nY == tInfo.tTarget.nY)
    {
        goto L_9E822B;
    }
    int nDistanceX = tInfo.tTarget.nX - tInfo.tStart.nX;
    int nDistanceY = tInfo.tTarget.nY - tInfo.tStart.nY;
    if (nDistanceX > 100 || -nDistanceX > 100 || nDistanceY > 100 || -nDistanceY > 100)
    {
        goto L_9E822B;
    }
    tInfo.ptRoom = pLocal1->p20;
    tInfo.ptTargetRoom = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal1->p20, tInfo.tTarget.nX, tInfo.tTarget.nY);
    if (!tInfo.ptRoom || (!bMissile && !tInfo.ptTargetRoom))
    {
        goto L_9E822B;
    }
    if (!sub_00000001409EEE00((UNIT*)pArg2, (Object_1409EEE00*)(&tInfo.tStart)) && !nArg3)
    {
        goto L_9E822B;
    }
    int nLocal4 = 1;
    tInfo.nType = pLocal1->n50;
    int nTargetMask = 0;
    hTarget = pLocal1->p70;
    if (nArg4)
    {
        PATH_RemoveCollisionFootprintForUnit((UNIT*)pArg2, 0);
        if (hTarget && GetCachedSizeX((UNIT*)hTarget) && pLocal1->n48 & 0x800)
        {
            nTargetMask = PATH_RemoveCollisionFootprintForUnit((UNIT*)hTarget, 0);
        }
    }
    int bClear = 1;
    Object_1409E7B60_Coord tEnd;
    tEnd.nX = tInfo.tTarget.nX;
    tEnd.nY = tInfo.tTarget.nY;
    if (pLocal1->n48 & 0x1000 && sub_0000000140A35850((D2RoomStrc*)(tInfo.ptRoom), tEnd.nX, tEnd.nY, pLocal1->n5C, pLocal1->n64))
    {
        bClear = sub_00000001409EE480((D2PathInfoStrc*)(&tInfo.tStart));
    }
    pLocal1->n18 = tInfo.tTarget.nX;
    pLocal1->n1A = tInfo.tTarget.nY;
    pLocal1->n30 = 0;
    pLocal1->n34 = 0;
    if (bClear && nLocal4)
    {
        if (!(pLocal1->n48 & 16))
        {
            pLocal1->nB8 = 0;
        }
        pLocal1->n34 = ((int (*)(void*))((void*)((long long*)g_0000000145CD2920)[tInfo.nType]))(&tInfo.tStart);
        pLocal1->n381 = 0;
    }
    else
    {
        if (!bClear)
        {
            pLocal1->n30 = 0;
            pLocal1->n34 = 0;
        }
    }
    tInfo.tStart.nX == tStart.nX && tInfo.tStart.nY == tStart.nY || (_wassert(L"COORD_TEST_EQUAL(tPathInfo.tStartCoord, tStart)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0x53D), 0);
    if (nArg4)
    {
        if (nTargetMask)
        {
            PATH_AddCollisionFootprintForUnit(pLocal1->p70);
        }
        PATH_AddCollisionFootprintForUnit(pArg2);
    }
    if (!pLocal1->n34)
    {
        pLocal1->n48 &= 0xFFFFFFDF;
        return 0;
    }
    sub_0000000140A65CD0((Object_140A65CD0_1*)pLocal1, 1, 1);
    if (pLocal1->n30 >= pLocal1->n34)
    {
        goto L_9E822B;
    }
    sub_00000001409EDF70((D2DynamicPathStrc*)pLocal1);
    pLocal1->n4C = 0;
    pLocal1->n14 = pLocal1->n10;
    pLocal1->n16 = pLocal1->n12;
    sub_00000001409EEF40(pArg2, pLocal1);
    if (!(pLocal1->n48 & 16) && !pLocal1->p70)
    {
        pLocal1->n10 = pLocal1->aC8[pLocal1->n34 - 1].n00;
        pLocal1->n12 = pLocal1->aC8[pLocal1->n34 - 1].n02;
    }
    pLocal1->n34 ? pLocal1->n48 |= 32 : pLocal1->n48 &= 0xFFFFFFDF;
    if (!UnitGetType((UNIT*)pArg2) && pLocal1->n48 & 16)
    {
        sub_0000000140AD42C0((D2DynamicPathStrc*)pLocal1);
    }
    return pLocal1->n34;
L_9E822B:;
    pLocal1->n30 = 0;
    pLocal1->n34 = 0;
    pLocal1->n381 = 0;
    sub_00000001409E9E80((D2DynamicPathStrc*)pArg1, 0);
    if (!UnitGetType((UNIT*)pArg2) && pLocal1->n48 & 16)
    {
        sub_0000000140AD4390((D2DynamicPathStrc*)pLocal1);
    }
    return 0;
}

// 0x00000001409E82A0
void sub_00000001409E82A0(UNIT* pArg1)
{
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg1);
    if (!pLocal1)
        return;
    if (UnitGetRoom(pArg1))
    {
        PATH_RemoveCollisionFootprintForUnit(pArg1, 1);
        PATH_SetUnitCollisionPattern(pArg1, sub_00000001409EA9B0(pArg1, pLocal1->n58));
        PATH_AddCollisionFootprintForUnit(pArg1);
        return;
    }
    PATH_SetUnitCollisionPattern(pArg1, sub_00000001409EA9B0(pArg1, pLocal1->n58));
}

// 0x00000001409E8340
void sub_00000001409E8340(UNIT* pArg1, int nArg2)
{
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg1);
    if (nArg2 != 0 || UnitGetType(pArg1) != 1)
    {
        PATH_RemoveCollisionFootprint(pArg1);
        sub_0000000140A36420((*(void**)&pLocal1->p20), (unsigned short)(pLocal1->dwPrecisionX >> 16), (unsigned short)(pLocal1->dwPrecisionY >> 16), 3, 3, 0x8000);
    }
    else
    {
        PATH_RemoveCollisionFootprintForUnit(pArg1, 1);
        PATH_SetUnitCollisionPattern(pArg1, 5);
        PATH_SetFootprintCollisionMask(pLocal1, 0x8000);
        PATH_AddCollisionFootprintForUnit(pArg1);
    }
    sub_0000000140A658C0(pLocal1);
}

// 0x00000001409E8410
void sub_00000001409E8410(UNIT* pArg1, int nArg2)
{
    if (nArg2 != 0)
        return;
    (void)(UnitGetType(pArg1) == 1 || (_wassert((wchar_t const*)L"UnitGetType(hUnit) == UNIT_MONSTER", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0x7B1), 0));
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg1);
    if (PATH_GetFootprintCollisionMaskExported(pLocal1) != 0x8000)
        return;
    int nLocal2 = 256;
    int nLocal3 = sub_00000001409EA9B0(pArg1, GetCachedSizeX(pArg1));
    int nLocal4 = sub_00000001403A8EA0(pArg1);
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
    switch (sub_00000001403A8E10(nLocal5, (int)nLocal4))
    {
    case 38:
    case 157:
    case 158:
    case 319:
        nLocal3 = 5;
    }
    if (UnitGetRoom(pArg1))
    {
        PATH_RemoveCollisionFootprintForUnit(pArg1, 1);
        PATH_SetUnitCollisionPattern(pArg1, nLocal3);
        PATH_SetFootprintCollisionMask(pLocal1, nLocal2);
        PATH_AddCollisionFootprintForUnit(pArg1);
        return;
    }
    PATH_SetUnitCollisionPattern(pArg1, nLocal3);
    PATH_SetFootprintCollisionMask(pLocal1, nLocal2);
}

// 0x00000001409E8570
void sub_00000001409E8570(void* pArg1, int nArg2)
{
    Object_1409E8570* pLocal1 = (Object_1409E8570*)pArg1;
    int nLocal3;
    if (nArg2)
    {
        int nLocal2 = pLocal1->n48 | 4;
        pLocal1->n48 = nLocal2;
        nLocal3 = nLocal2;
        return;
    }
    int nLocal4 = pLocal1->n48 & 0xFFFFFFFB;
    pLocal1->n48 = nLocal4;
    nLocal3 = nLocal4;
}

// 0x00000001409E85E0
void PATH_SetVelocity(D2DynamicPathStrc* pArg1, int nArg2, void* pArg3, int nArg4)
{
    if (!pArg1)
    {
        DebugTrace((char const*)"PathSetVelocity passed nullptr hPath from FILE:%s  LINE:%d", pArg3, nArg4);
        return;
    }
    D2DynamicPathStrc* pLocal1 = pArg1;
    UNIT* pLocal2 = pLocal1->hUnit;
    if (pLocal2)
    {
        D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pLocal2);
        if (pLocal3 && SKILLS_GetFlags(pLocal3) & 0x1000)
            return;
    }
    if (nArg2 != pLocal1->nA0)
        pLocal1->n4C = 15;
    pLocal1->nA0 = nArg2;
    pLocal1->nA8 = nArg2;
}

// 0x00000001409E86B0
int PATH_GetVelocity(D2DynamicPathStrc* pArg1)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    return pLocal1->nA0;
}

// 0x00000001409E86E0
void PATH_SetMaxVelocity(D2DynamicPathStrc* pArg1, int nArg2)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    pLocal1->nA8 = nArg2;
}

// 0x00000001409E8710
int PATH_GetMaxVelocity(Object_1409E8710* pArg1)
{
    Object_1409E8710* pLocal1 = pArg1;
    return pLocal1->nA8;
}

// 0x00000001409E8740
void PATH_SetAcceleration(D2DynamicPathStrc* pArg1, int nArg2)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    pLocal1->nAC = nArg2;
}

// 0x00000001409E8770
int PATH_GetAcceleration(Object_1409E8770* pArg1)
{
    Object_1409E8770* pLocal1 = pArg1;
    return pLocal1->nAC;
}

// 0x00000001409E87A0
void PATH_ClearPathingFlagAndPoints(D2DynamicPathStrc* pArg1)
{
    if (!((D2DynamicPathStrc_inE87A0*)pArg1))
        return;
    D2DynamicPathStrc_inE87A0* pLocal1 = ((D2DynamicPathStrc_inE87A0*)pArg1);
    pLocal1->n48 &= -33;
    pLocal1->n34 = 0;
    pLocal1->p22C = (*(void**)&g_0000000145CD1AC8);
    pLocal1->f234 = 0.0f;
    pLocal1->p248 = (*(void**)&g_0000000145CD1AC8);
    pLocal1->p240 = (*(void**)&g_0000000145CD1AC8);
    pLocal1->f254 = 1.0f;
    pLocal1->f258 = 1.0f;
    pLocal1->f25C = 0.0f;
    if (!UnitGetType(pLocal1->p40) && pLocal1->n48 & 0x10)
        sub_0000000140AD4390((D2DynamicPathStrc*)pLocal1);
}

// 0x00000001409E88A0
int PATH_GetNumberOfPathPoints(D2DynamicPathStrc* pArg1)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    return pLocal1->n34;
}

// 0x00000001409E88D0
void sub_00000001409E88D0(UNIT* pArg1, int nArg2)
{
    UNIT* pLocal1 = pArg1;
    pLocal1->dwSfxLightIndex = nArg2;
}

// 0x00000001409E8900
int sub_00000001409E8900(Object_1409E8900* pArg1)
{
    Object_1409E8900* pLocal1 = pArg1;
    return pLocal1->nB4;
}

// 0x00000001409E8930
void PATH_SetNumberOfPathPoints(D2DynamicPathStrc* pArg1, int nArg2)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    nArg2 = nArg2 > 77 ? 77 : nArg2;
    pLocal1->n34 = nArg2;
}

// 0x00000001409E8980
int PATH_GetCurrentPointIndex(Object_1409E8980* pArg1)
{
    Object_1409E8980* pLocal1 = pArg1;
    return pLocal1->n30;
}

// 0x00000001409E89B0
void PATH_FreeDynamicPath(D2DynamicPathStrc* pArg1)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    if ((*(void**)&pLocal1->p388))
        sub_00000001409F3240(g_0000000149E914E0, (*(void**)&pLocal1->p388));
    sub_00000001409F3200(g_0000000149E91440, pLocal1);
}

// 0x00000001409E8A10
int PATH_GetPathPoints(Object_1409E8A10* pArg1, void** pArg2)
{
    Object_1409E8A10* pLocal1 = pArg1;
    *pArg2 = &pLocal1->nC8;
    return pLocal1->n34;
}

// 0x00000001409E8A50
unsigned char PATH_GetDirection(void* pArg1)
{
    return (int)sub_00000001409E8A80((Object_1409E8A80*)pArg1);
}

// 0x00000001409E8A80
float sub_00000001409E8A80(Object_1409E8A80* pArg1)
{
    if (!pArg1)
        return 0.0f;
    Object_1409E8A80* pLocal1 = pArg1;
    return pLocal1->f80;
}

// 0x00000001409E8AC0
unsigned char sub_00000001409E8AC0(Object_1409E8AC0* pArg1)
{
    if (!pArg1)
        return 0;
    Object_1409E8AC0* pLocal1 = pArg1;
    return (int)pLocal1->f84;
}

// 0x00000001409E8B00
void sub_00000001409E8B00(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = pArg1;
    (void)(nArg2 < 64 || (_wassert((const wchar_t*)L"bDir < 64", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0x90C), 0));
    sub_00000001409ED5E0(pLocal1, nArg2);
}

// 0x00000001409E8B60
void PATH_SetDirection(D2DynamicPathStrc* pArg1, unsigned char nArg2)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hPath", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0x918), 0));
    if (!pArg1)
        return;
    D2DynamicPathStrc* pLocal1 = pArg1;
    (void)(nArg2 >= 0 && nArg2 < 64 || (_wassert((wchar_t const*)L"bDir >= 0 && bDir < 64", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0x91F), 0));
    pLocal1->f80 = (float)(unsigned char)(nArg2 & 0x3F);
    pLocal1->f84 = pLocal1->f80;
}

// 0x00000001409E8C20
int sub_00000001409E8C20(void* hPath)
{
    D2DynamicPathStrc* ptPath = (D2DynamicPathStrc*)hPath;
#line 2346 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp"
    assert(hPath != nullptr);
    return (unsigned short)(ptPath->dwPrecisionX >> 16);
}

// 0x00000001409E8C70
int sub_00000001409E8C70(void* hPath)
{
    D2DynamicPathStrc* ptPath = (D2DynamicPathStrc*)hPath;
#line 2356 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp"
    assert(hPath != nullptr);
    return (unsigned short)(ptPath->dwPrecisionY >> 16);
}

// 0x00000001409E8CC0
int sub_00000001409E8CC0(void* pArg1)
{
    Object_1409E8CC0 tLocal1;
    tLocal1.n00 = ((unsigned short(*)(void*))sub_00000001409E8C20)(pArg1);
    tLocal1.n02 = ((unsigned short(*)(void*))sub_00000001409E8C70)(pArg1);
    return *(int*)&tLocal1;
}

// 0x00000001409E8D00
int PATH_GetClientCoordX(Object_1409E8D00* pArg1)
{
    Object_1409E8D00* pLocal1 = pArg1;
    return pLocal1->n08;
}

// 0x00000001409E8D30
int PATH_GetClientCoordY(Object_1409E8D30* pArg1)
{
    Object_1409E8D30* pLocal1 = pArg1;
    return pLocal1->n0C;
}

// 0x00000001409E8D60
void* sub_00000001409E8D60(D2DynamicPathStrc* pArg1)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    return (*(void**)&pLocal1->p20);
}

// 0x00000001409E8D90
void PATH_SetRoom(Object_1409E8D90* pArg1, void* pArg2)
{
    Object_1409E8D90* pLocal1 = pArg1;
    pLocal1->p20 = pArg2;
}

// 0x00000001409E8DC0
void* PATH_GetNextRoom(D2DynamicPathStrc* pArg1)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    return pLocal1->p28;
}

// 0x00000001409E8DF0
void sub_00000001409E8DF0(D2DynamicPathStrc* pArg1)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    pLocal1->p28 = nullptr;
}

// 0x00000001409E8E20
int sub_00000001409E8E20(Object_1409E8E20* pArg1)
{
    Object_1409E8E20* pLocal1 = pArg1;
    return pLocal1->n48 & 2;
}

// 0x00000001409E8E50
void sub_00000001409E8E50(D2DynamicPathStrc* pArg1, int nArg2)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    int nLocal2;
    if (nArg2 != 0)
    {
        int nLocal3 = pLocal1->n48 | 2;
        pLocal1->n48 = nLocal3;
        nLocal2 = nLocal3;
        return;
    }
    int nLocal4 = pLocal1->n48 & 0xFFFFFFFD;
    pLocal1->n48 = nLocal4;
    nLocal2 = nLocal4;
}

// 0x00000001409E8EC0
int sub_00000001409E8EC0(Object_1409E8EC0* pArg1)
{
    Object_1409E8EC0* pLocal1 = pArg1;
    return pLocal1->n48 & 4;
}

// 0x00000001409E8EF0
void PATH_SetTargetPos(Object_1409E8EF0* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    if (!pArg1)
        return;
    Object_1409E8EF0* pLocal1 = pArg1;
    pLocal1->n10 = (short)nArg2;
    pLocal1->n12 = (short)nArg3;
    pLocal1->p70 = nullptr;
}

// 0x00000001409E8F50
void sub_00000001409E8F50(D2DynamicPathStrc* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (!pArg1)
        return;
    int nLocal1 = sub_00000001409E9060(pArg1);
    int nLocal2 = sub_00000001409E9090(pArg1);
    int nLocal3 = nArg4 - nArg2;
    int nLocal4 = nArg5 - nArg3;
    int nLocal5 = nLocal1 + nLocal3;
    int nLocal6 = nLocal2 + nLocal4;
    PATH_SetTargetPos((Object_1409E8EF0*)pArg1, nLocal5, nLocal6);
}

// 0x00000001409E8FF0
void PATH_SetTargetCoordFromClient(Object_1409E8FF0* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    Object_1409E8FF0* pLocal1 = pArg1;
    DUNGEON_ClientToGameCoords(&nArg2, &nArg3);
    nArg2 = (int)nArg2 >> 11;
    nArg3 = (int)nArg3 >> 11;
    pLocal1->n10 = (short)nArg2;
    pLocal1->n12 = (short)nArg3;
}

// 0x00000001409E9060
int sub_00000001409E9060(D2DynamicPathStrc* pArg1)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    return pLocal1->n10;
}

// 0x00000001409E9090
int sub_00000001409E9090(D2DynamicPathStrc* pArg1)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    return pLocal1->n12;
}

// 0x00000001409E90C0
int sub_00000001409E90C0(void* pArg1)
{
    Object_1409E90C0* pLocal1 = (Object_1409E90C0*)pArg1;
    if (pLocal1->n34)
    {
        return pLocal1->aC8[pLocal1->n34 - 1].n00;
    }
    else
    {
        return 0;
    }
}

// 0x00000001409E9110
int sub_00000001409E9110(void* pArg1)
{
    Object_1409E9110* pLocal1 = (Object_1409E9110*)pArg1;
    if (pLocal1->n34)
    {
        return pLocal1->aC8[pLocal1->n34 - 1].n02;
    }
    else
    {
        return 0;
    }
}

// 0x00000001409E9160
void PATH_SetPathTarget(void* pArg1, void* pArg2)
{
    Object_1409E9160* pLocal1 = (Object_1409E9160*)pArg1;
    pLocal1->p70 = pArg2;
    if (pArg2)
    {
        pLocal1->n78 = UnitGetType((UNIT*)pArg2);
        pLocal1->n7C = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xA4D);
    }
}

// 0x00000001409E91D0
void PATH_GetTargetTypeAndGUID(void* pArg1, Object_1409E91D0_1* pArg2, Object_1409E91D0_2* pArg3)
{
    Object_1409E91D0* pLocal1 = (Object_1409E91D0*)pArg1;
    pLocal1->p70 || (_wassert(L"ptPath->hTarget", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xA57), 0);
    pArg2->n00 = pLocal1->n78;
    pArg3->n00 = pLocal1->n7C;
}

// 0x00000001409E9240
void* PATH_GetTargetUnit(D2DynamicPathStrc* pArg1)
{
    if (!pArg1)
        return nullptr;
    D2DynamicPathStrc* pLocal1 = pArg1;
    return (*(void**)&pLocal1->p70);
}

// 0x00000001409E9280
int PATH_GetFootprintCollisionMaskExported(D2DynamicPathStrc* pArg1)
{
    if (!pArg1)
        return 0xFFFF;
    D2DynamicPathStrc* pLocal1 = pArg1;
    return pLocal1->n60;
}

// 0x00000001409E92C0
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc* pArg1, int nArg2)
{
    Object_1409E92C0* pLocal1 = (Object_1409E92C0*)pArg1;
    D2CoordinateStrc tCenter = { (unsigned short)(pLocal1->n00 >> 16), (unsigned short)(pLocal1->n04 >> 16) };
    if (pLocal1->p20)
    {
        if (UnitGetType((UNIT*)pLocal1->p40) == 3)
        {
            sub_0000000140A35FE0(pLocal1->p20, tCenter.nX, tCenter.nY, pLocal1->n58, pLocal1->n60);
        }
        else
        {
            COLLISION_ResetMaskWithPattern((ROOM*)pLocal1->p20, tCenter.nX, tCenter.nY, pLocal1->n5C, (unsigned int)(pLocal1->n60));
        }
    }
    pLocal1->n60 = nArg2;
    if (pLocal1->p20)
    {
        if (UnitGetType((UNIT*)pLocal1->p40) == 3)
        {
            sub_0000000140A36360(pLocal1->p20, tCenter.nX, tCenter.nY, pLocal1->n58, pLocal1->n60);
            return;
        }
        sub_0000000140A364D0(pLocal1->p20, tCenter.nX, tCenter.nY, pLocal1->n5C, pLocal1->n60);
    }
}

// 0x00000001409E9420
int PATH_GetMoveTestCollisionMask(Object_1409E9420* pArg1)
{
    Object_1409E9420* pLocal1 = pArg1;
    return pLocal1->n64;
}

// 0x00000001409E9450
void PATH_SetMoveTestCollisionMask(D2DynamicPathStrc* pArg1, int nArg2)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    pLocal1->n64 = nArg2;
}

// 0x00000001409E9480
int PATH_SetType(D2DynamicPathStrc* pArg1, int nArg2)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    (void)(UnitGetType(pLocal1->hUnit) || nArg2 != 2 || (_wassert((wchar_t const*)L"!(UnitGetType(ptPath->hUnit) == UNIT_PLAYER && eType == PATH_TYPE_TOWARD)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xAF4), 0));
    int nLocal2 = g_0000000145CD2B90[nArg2];
    if (nLocal2 & 0x2000 && !(pLocal1->n48 & 0x4000))
        pLocal1->n54 = pLocal1->n50;
    if (nLocal2 & 0x8000 && !(pLocal1->n48 & 0x10000))
        pLocal1->nA4 = pLocal1->nA0;
    pLocal1->n48 &= -524033;
    pLocal1->n48 |= nLocal2;
    pLocal1->n50 = nArg2;
    pLocal1->nC4 = g_0000000145CD2BF0[nArg2];
    (void)(pLocal1->n54 != 11 || (_wassert((wchar_t const*)L"ptPath->ePrevType != PATH_TYPE_KNOCKBACK_CLIENT", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xB04), 0));
    (void)(pLocal1->n54 != 8 || (_wassert((wchar_t const*)L"ptPath->ePrevType != PATH_TYPE_KNOCKBACK_SERVER", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xB05), 0));
    if (pLocal1->n50 == 4 && pLocal1->nBD >= 78)
    {
        _wassert((wchar_t const*)L"(ptPath->eType != PATH_TYPE_MISSILE) || (ptPath->bDistMax < PATH_MAX_LEN)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xB06);
        return 0;
    }
}

// 0x00000001409E9620
int PATH_ResetToPreviousType(D2DynamicPathStrc* pArg1)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    UNIT* pLocal2 = pLocal1->hUnit;
    (void)(pLocal2 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xB10), 0));
    if (pLocal1->n48 & 0x8000)
        pLocal1->nA0 = pLocal1->nA4;
    if (!UnitGetType(pLocal2))
        return PATH_SetType(pArg1, sub_00000001409EAE00());
    if (pLocal1->n48 & 0x2000)
        return PATH_SetType(pArg1, pLocal1->n54);
}

// 0x00000001409E96E0
int PATH_GetType(Object_1409E96E0* pArg1)
{
    Object_1409E96E0* pLocal1 = pArg1;
    return pLocal1->n50;
}

// 0x00000001409E9710
void PATH_SetNewDistance(void* pArg1, unsigned char nArg2)
{
    pArg1 || (_wassert(L"hPath", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xB42), 0);
    if (!pArg1)
    {
        return;
    }
    Object_1409E9710* pLocal1 = (Object_1409E9710*)pArg1;
    int nLocal2;
    if (nArg2 < 77)
    {
        nLocal2 = nArg2;
    }
    else
    {
        nLocal2 = 77;
    }
    nArg2 = *(unsigned char*)((char*)&nLocal2 + 0);
    pLocal1->nBD = nArg2;
    pLocal1->nBC = nArg2;
}

// 0x00000001409E97B0
bool PATH_GetMaxDistance(Object_1409E97B0* pArg1)
{
    Object_1409E97B0* pLocal1 = pArg1;
    return pLocal1->bBD;
}

// 0x00000001409E97E0
void PATH_SetDist(Object_1409E97E0* pArg1, unsigned char nArg2)
{
    Object_1409E97E0* pLocal1 = pArg1;
    pLocal1->nBC = nArg2;
}

// 0x00000001409E9810
bool sub_00000001409E9810(Object_1409E9810* pArg1)
{
    Object_1409E9810* pLocal1 = pArg1;
    return pLocal1->bBC;
}

// 0x00000001409E9840
void sub_00000001409E9840(void* pArg1, unsigned char nArg2)
{
    Object_1409E9840* pLocal1 = (Object_1409E9840*)pArg1;
    !pLocal1->n50 || (_wassert(L"ptPath->eType == PATH_TYPE_IDASTAR", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xB74), 0);
    pLocal1->nBE = nArg2;
}

// 0x00000001409E98A0
void sub_00000001409E98A0(Object_1409E98A0* pArg1, float fArg2)
{
    Object_1409E98A0* pLocal1 = pArg1;
    if (pLocal1->f80 == pLocal1->f84)
        return;
    if (pLocal1->n48 & 0x40)
        return;
    float fLocal2 = pLocal1->f88 * fArg2;
    float fLocal3 = pLocal1->f84 - pLocal1->f80;
    float fLocal4 = bcAbs(fLocal2);
    if (fLocal4 > bcAbs(fLocal3))
        pLocal1->f80 = pLocal1->f84;
    else
        pLocal1->f80 = sub_00000001409F3640(pLocal1->f80 + fLocal2, 0.0f, 64.0f);
#line 1861 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp"
    D2_ASSERT_TEXT((unsigned char)(int)pLocal1->f80 >= 0 && (unsigned char)(int)pLocal1->f80 < 64, "static_cast<BYTE>(ptPath->rDir) >= 0 && static_cast<BYTE>(ptPath->rDir) < PATH_NUM_DIRECTIONS");
}

// 0x00000001409E9A00
int sub_00000001409E9A00(void* pArg1)
{
    int* pLocal1 = ((int*)pArg1);
    (void)(((int*)pArg1) || (_wassert((const wchar_t*)L"hPath != nullptr", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0x943), 0));
    return *pLocal1;
}

// 0x00000001409E9A50
int sub_00000001409E9A50(void* pArg1)
{
    Object_1409E9A50* pLocal1 = (Object_1409E9A50*)pArg1;
    pArg1 || (_wassert(L"hPath != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0x94D), 0);
    return pLocal1->n04;
}

// 0x00000001409E9AA0
void sub_00000001409E9AA0(int* pArg1, int nArg2)
{
    int* pLocal1 = pArg1;
    *pLocal1 = nArg2;
}

// 0x00000001409E9AD0
void sub_00000001409E9AD0(D2DynamicPathStrc* pArg1, int nArg2)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    (*(int*)&pLocal1->dwPrecisionY) = nArg2;
}

// 0x00000001409E9B00
int sub_00000001409E9B00(void* pArg1, Object_1409E9B00_1* pArg2)
{
    Object_1409E9B00* pLocal1 = (Object_1409E9B00*)pArg1;
    pLocal1->n48 & 0x20000 || (_wassert(L"PATH_TEST_FLAG(ptPath, PATH_SAVE_STEPS_MASK)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xB7F), 0);
    pArg2->p00 = &pLocal1->n204;
    return pLocal1->n200;
}

// 0x00000001409E9B70
int sub_00000001409E9B70(Object_1409E9B70* pArg1)
{
    Object_1409E9B70* pLocal1 = pArg1;
    (void)(pLocal1->n48 & 0x20000 || (_wassert((wchar_t const*)L"PATH_TEST_FLAG(ptPath, PATH_SAVE_STEPS_MASK)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xB8C), 0));
    if (pLocal1->n200 != 0)
        return pLocal1->at204[pLocal1->n200 - 1].n00;
    else
        return 0;
}

// 0x00000001409E9BF0
int sub_00000001409E9BF0(Object_1409E9BF0* pArg1)
{
    Object_1409E9BF0* pLocal1 = pArg1;
    (void)(pLocal1->n48 & 0x20000 || (_wassert((wchar_t const*)L"PATH_TEST_FLAG(ptPath, PATH_SAVE_STEPS_MASK)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xB9A), 0));
    if (pLocal1->n200 != 0)
        return pLocal1->at206[pLocal1->n200 - 1].n00;
    else
        return 0;
}

// 0x00000001409E9C70
unsigned short PATH_GetCollidedWithMask(D2DynamicPathStrc* pArg1)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    if (pLocal1->nA0 == 0)
        pLocal1->n68 = ((unsigned short(*)(void*, int, int, int, int))sub_0000000140A355A0)((*(void**)&pLocal1->p20), (unsigned short)(pLocal1->dwPrecisionX >> 16), (unsigned short)(pLocal1->dwPrecisionY >> 16), pLocal1->n58, 0x7FFF);
    return pLocal1->n68;
}

// 0x00000001409E9CF0
void sub_00000001409E9CF0(void* pArg1, int nArg2)
{
    pArg1 || (_wassert(L"hPath", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xBA9), 0);
    if (!pArg1)
    {
        return;
    }
    Object_1409E9CF0* pLocal1 = (Object_1409E9CF0*)pArg1;
    int nLocal3;
    if (!nArg2)
    {
        int nLocal2 = pLocal1->n48 | 64;
        pLocal1->n48 = nLocal2;
        nLocal3 = nLocal2;
        return;
    }
    int nLocal4 = pLocal1->n48 & 0xFFFFFFBF;
    pLocal1->n48 = nLocal4;
    nLocal3 = nLocal4;
}

// 0x00000001409E9D90
void PATH_ClearPreviousTargetPoint(Object_1409E9D90* pArg1)
{
    Object_1409E9D90* pLocal1 = pArg1;
    pLocal1->n14 = 0;
    pLocal1->n16 = 0;
}

// 0x00000001409E9DD0
void PATH_SetStepNum(D2DynamicPathStrc* pArg1, bool bArg2)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    if (!pLocal1)
        return;
    if (bArg2 > 0 && bArg2 < 20)
    {
        pLocal1->nBF = (unsigned char)(bArg2 - 1);
        return;
    }
    pLocal1->nBF = 0;
}

// 0x00000001409E9E30
void sub_00000001409E9E30(void* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    Object_1409E9E30* pLocal1 = (Object_1409E9E30*)pArg1;
    pLocal1->n8C = nArg2;
    pLocal1->n8D = nArg3;
}

// 0x00000001409E9E80
void sub_00000001409E9E80(D2DynamicPathStrc* pArg1, int nArg2)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    int nLocal2;
    if (nArg2 != 0)
    {
        int nLocal3 = pLocal1->n48 | 0x20;
        pLocal1->n48 = nLocal3;
        nLocal2 = nLocal3;
    }
    else
    {
        int nLocal4 = pLocal1->n48 & 0xFFFFFFDF;
        pLocal1->n48 = nLocal4;
        nLocal2 = nLocal4;
    }
    if (nArg2 == 0 && !UnitGetType(pLocal1->hUnit) && pLocal1->n48 & 0x10)
        sub_0000000140AD4390(pLocal1);
}

// 0x00000001409E9F30
int sub_00000001409E9F30(Object_1409E9F30* pArg1)
{
    Object_1409E9F30* pLocal1 = pArg1;
    return pLocal1->n48 & 0x20;
}

// 0x00000001409E9F60
int sub_00000001409E9F60(Object_1409E9F60* pArg1)
{
    Object_1409E9F60* pLocal1 = pArg1;
    return pLocal1->n68;
}

// 0x00000001409E9F90
int PATH_GetUnitCollisionPattern(UNIT* pArg1)
{
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg1);
    return pLocal1->n5C;
}

// 0x00000001409E9FC0
void PATH_SetUnitCollisionPattern(UNIT* pArg1, int nArg2)
{
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg1);
    pLocal1->n5C = nArg2;
}

// 0x00000001409EA000
void sub_00000001409EA000(UNIT* pArg1, int nArg2)
{
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg1);
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptPath", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xC1F), 0));
    UNITS_SetFlag(pArg1, 0x2000, nArg2);
    pLocal1->n4C = 0;
}

// 0x00000001409EA070
void sub_00000001409EA070(UNIT* pArg1)
{
    if (UnitTestFlag(pArg1, (unsigned int)0x200000))
        return;
    if (!UnitTestFlagEx(pArg1, 0x2000))
        return;
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptPath", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xC31), 0));
    ++pLocal1->n4C;
    if (pLocal1->n4C > 1)
    {
        pLocal1->n4C = 0;
        if (!sub_0000000140A65AC0(pArg1) && sub_0000000140A65B80(pArg1, PATH_GetTargetUnit((D2DynamicPathStrc*)UnitGetPath(pArg1)) ? 1 : 0))
            UNITS_ChangeAnimMode(pArg1, 2);
    }
}

// 0x00000001409EA170
void sub_00000001409EA170(void* pArg1, int nArg2)
{
    Object_1409EA170* pLocal1 = (Object_1409EA170*)pArg1;
    nArg2 >= 0 && nArg2 <= 255 || (_wassert(L"nDist >= 0 && nDist <= 255", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xBE8), 0);
    pLocal1->nC0 = *(unsigned char*)&nArg2;
}

// 0x00000001409EA1D0
int sub_00000001409EA1D0(D2DynamicPathStrc* pArg1)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    return pLocal1->nC0;
}

// 0x00000001409EA200
void sub_00000001409EA200(D2DynamicPathStrc* pArg1, int nArg2)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    int nLocal2 = pLocal1->nC0 + nArg2;
    if (nLocal2 < 0)
    {
        pLocal1->nC0 = 0;
        return;
    }
    if (nLocal2 > 255)
    {
        pLocal1->nC0 = 255;
        return;
    }
    pLocal1->nC0 = (unsigned char)nLocal2;
}

// 0x00000001409EA270
int PATH_ComputeSquaredDistance(int nArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = nArg3 - nArg1;
    int nLocal2 = nArg4 - nArg2;
    return nLocal1 * nLocal1 + nLocal2 * nLocal2;
}

// 0x00000001409EA2D0
int sub_00000001409EA2D0(Object_1409EA2D0* pArg1)
{
    Object_1409EA2D0* pLocal1 = pArg1;
    return pLocal1->nBF + 1;
}

// 0x00000001409EA300
void sub_00000001409EA300(void* pArg1)
{
    if (pArg1)
        PATH_AddCollisionFootprintForUnit(pArg1);
}

// 0x00000001409EA330
void PATH_AddCollisionFootprintForUnit(void* pArg1)
{
    switch (UnitGetType((UNIT*)pArg1))
    {
    case 2:
    {
        int nLocal1 = UNITS_GetCollisionMask((UNIT*)pArg1);
        int nLocal2 = sub_00000001409F7240((UNIT*)pArg1);
        int nLocal3 = GetCachedSizeX((UNIT*)pArg1);
        int nLocal4 = UnitGetGameY((UNIT*)pArg1);
        int nLocal5 = UnitGetGameX((UNIT*)pArg1);
        void* pLocal6 = UnitGetRoom((UNIT*)pArg1);
        sub_0000000140A36420(pLocal6, nLocal5, nLocal4, nLocal3, nLocal2, nLocal1);
        return;
    }
    case 0:
    case 1:
    {
        int nLocal7 = UNITS_GetCollisionMask((UNIT*)pArg1);
        int nLocal8 = PATH_GetUnitCollisionPattern((UNIT*)pArg1);
        int nLocal9 = UnitGetGameY((UNIT*)pArg1);
        int nLocal10 = UnitGetGameX((UNIT*)pArg1);
        void* pLocal11 = UnitGetRoom((UNIT*)pArg1);
        sub_0000000140A364D0(pLocal11, nLocal10, nLocal9, nLocal8, nLocal7);
        return;
    }
    case 3:
    default:
    {
        int nLocal12 = UNITS_GetCollisionMask((UNIT*)pArg1);
        int nLocal13 = GetCachedSizeX((UNIT*)pArg1);
        int nLocal14 = UnitGetGameY((UNIT*)pArg1);
        int nLocal15 = UnitGetGameX((UNIT*)pArg1);
        void* pLocal16 = UnitGetRoom((UNIT*)pArg1);
        sub_0000000140A36360(pLocal16, nLocal15, nLocal14, nLocal13, nLocal12);
    }
    }
}

// 0x00000001409EA510
int PATH_RemoveCollisionFootprintForUnit(UNIT* pArg1, int nArg2)
{
    switch (UnitGetType(pArg1))
    {
    case 2:
    {
        if (sub_00000001409F88D0(pArg1) || nArg2)
        {
            int nLocal1 = UNITS_GetCollisionMask(pArg1);
            int nLocal2 = sub_00000001409F7240(pArg1);
            int nLocal3 = GetCachedSizeX(pArg1);
            int nLocal4 = UnitGetGameY(pArg1);
            int nLocal5 = UnitGetGameX(pArg1);
            void* pLocal6 = UnitGetRoom(pArg1);
            sub_0000000140A360B0((ROOM*)pLocal6, nLocal5, nLocal4, nLocal3, nLocal2, nLocal1);
            return 1;
        }
        else
        {
            return 0;
        }
    }
    case 0:
    {
        if ((UnitGetMode((UNIT const*)pArg1) != 17 && UnitGetMode((UNIT const*)pArg1)) || nArg2)
        {
            int nLocal7 = UNITS_GetCollisionMask(pArg1);
            int nLocal8 = PATH_GetUnitCollisionPattern(pArg1);
            int nLocal9 = UnitGetGameY(pArg1);
            int nLocal10 = UnitGetGameX(pArg1);
            void* pLocal11 = UnitGetRoom(pArg1);
            COLLISION_ResetMaskWithPattern((ROOM*)pLocal11, nLocal10, nLocal9, nLocal8, (unsigned int)nLocal7);
            return 1;
        }
        else
        {
            return 0;
        }
    }
    case 1:
    {
        if ((UnitGetMode((UNIT const*)pArg1) != 12 && UnitGetMode((UNIT const*)pArg1)) || nArg2)
        {
            int nLocal12 = UNITS_GetCollisionMask(pArg1);
            int nLocal13 = PATH_GetUnitCollisionPattern(pArg1);
            int nLocal14 = UnitGetGameY(pArg1);
            int nLocal15 = UnitGetGameX(pArg1);
            void* pLocal16 = UnitGetRoom(pArg1);
            COLLISION_ResetMaskWithPattern((ROOM*)pLocal16, nLocal15, nLocal14, nLocal13, (unsigned int)nLocal12);
            return 1;
        }
        else
        {
            return 0;
        }
    }
    case 3:
    default:
    {
        int nLocal17 = UNITS_GetCollisionMask(pArg1);
        int nLocal18 = GetCachedSizeX(pArg1);
        int nLocal19 = UnitGetGameY(pArg1);
        int nLocal20 = UnitGetGameX(pArg1);
        void* pLocal21 = UnitGetRoom(pArg1);
        sub_0000000140A35FE0(pLocal21, nLocal20, nLocal19, nLocal18, nLocal17);
        return 1;
    }
    }
}

// 0x00000001409EA830
int sub_00000001409EA830(Object_1409EA830* pArg1)
{
    Object_1409EA830* pLocal1 = pArg1;
    return pLocal1->n18;
}

// 0x00000001409EA860
int sub_00000001409EA860(Object_1409EA860* pArg1)
{
    Object_1409EA860* pLocal1 = pArg1;
    return pLocal1->n1A;
}

// 0x00000001409EA890
int sub_00000001409EA890(unsigned char nArg1, int nArg2)
{
    Object_1409EA890* pLocal1 = (Object_1409EA890*)((void*)sub_00000001403A83B0(nArg1, nArg2));
    if (!pLocal1)
        return 1;
    int nLocal2 = pLocal1->c08;
    if (nLocal2 < 0 || nLocal2 >= 4)
        return 1;
    int nLocal3 = g_0000000145CCF3B0[nLocal2];
    if ((pLocal1->an04[1] & gdwBitMasks[0] || pLocal1->an04[1] & gdwBitMasks[2]) && !(pLocal1->an04[1] & gdwBitMasks[1]))
    {
        switch (nLocal3)
        {
        case 1:
            nLocal3 = 3;
            break;
        case 2:
            nLocal3 = 4;
        }
    }
    return nLocal3;
}

// 0x00000001409EA9B0
int sub_00000001409EA9B0(UNIT* pArg1, int nArg2)
{
    if (nArg2 < 0 || nArg2 >= 4)
        return 1;
    int nLocal1 = g_0000000145CCF3B0[nArg2];
    if (UnitGetType(pArg1) == 1)
    {
        int nLocal2;
        unsigned char nLocal3;
        if ((nLocal2 = sub_00000001403A8EA0(pArg1), (nLocal3 = UnitGetGameVersion((UNIT const*)pArg1), sub_00000001403A8E10(nLocal3, (int)nLocal2))) == 38)
            nLocal1 = 5;
        else
        {
            int nLocal4;
            unsigned char nLocal5;
            if (sub_0000000140ADBEE0(pArg1) && !(nLocal4 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp"), 0x5F2), (nLocal5 = UnitGetGameVersion((UNIT const*)pArg1), MonsterClassTestFlag(nLocal5, nLocal4, 9))))
            {
                switch (nLocal1)
                {
                case 1:
                    nLocal1 = 3;
                    break;
                case 2:
                    nLocal1 = 4;
                }
            }
        }
    }
    return nLocal1;
}

// 0x00000001409EAAC0
int sub_00000001409EAAC0()
{
    return 3;
}

// 0x00000001409EAAD0
void PATH_SetDirectionToPoint(void** pArg1, int nArg2, int nArg3, int nArg4)
{
    if (!pArg1)
        return;
    void** pLocal1 = pArg1;
    Object_1409EAAD0 tLocal2;
    tLocal2.n00 = (nArg2 << 16) + 0x8000;
    tLocal2.n04 = (nArg3 << 16) + 0x8000;
    bool bLocal3 = ((bool(*)(void*, void*))PATH_GetDirectionBetweenFixedPoints)(*pLocal1, (void*)*(long long*)&tLocal2);
    if (nArg4 != 0)
    {
        PATH_SetDirection((D2DynamicPathStrc*)pArg1, bLocal3);
        return;
    }
    sub_00000001409ED5E0(pLocal1, bLocal3);
}

// 0x00000001409EAB70
void sub_00000001409EAB70(void* pArg1, Object_1409EAB70* pArg2)
{
    if (!pArg1)
    {
        return;
    }
    void* pLocal1 = pArg1;
    if (sub_00000001405349A0(pArg2))
    {
        float fLocal2 = 2.3561945f;
        float fLocal3 = -atan2f(pArg2->f00, pArg2->f04);
        float fLocal4 = sub_00000001409F1D60(sub_00000001409F3520(fLocal3 - 2.3561945f), -3.14159274f, 3.14159274f, 0.0f, 64.0f);
        sub_00000001409ED610((Object_1409ED610*)pLocal1, fLocal4);
    }
}

// 0x00000001409EAC40
void PATH_RemoveCollisionFootprint(UNIT* pUnit)
{
    if (UnitGetPath(pUnit))
    {
        PATH_RemoveCollisionFootprintForUnit(pUnit, 1);
    }
}

// 0x00000001409EAC80
int sub_00000001409EAC80(UNIT* pArg1)
{
    if (!pArg1)
        return 0;
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg1);
    if (!pLocal1)
        return 0;
    if (pLocal1->n30 >= pLocal1->n34)
        return 0;
    return 1;
}

// 0x00000001409EACE0
int sub_00000001409EACE0(int nArg1, void** pArg2)
{
    *pArg2 = g_0000000149999640[nArg1];
    return g_0000000149E91320[nArg1].n08;
}

// 0x00000001409EAD20
void sub_00000001409EAD20()
{
    if (g_0000000149E91310 == 0)
    {
        g_0000000149E91310 = sub_0000000143794D50();
    }
    void* pLocal1 = (void*)sub_0000000143794D30();
    int nLocal2 = 0;
    for (; nLocal2 < 18; ++nLocal2)
    {
        if ((char*)pLocal1 - (char*)((Object_1409EAD20*)g_0000000149E91320)[nLocal2].p00 > (unsigned long long)g_0000000149E91310)
        {
            ((Object_1409EAD20*)g_0000000149E91320)[nLocal2].n08 = ((Object_1409EAD20*)g_0000000149E91320)[nLocal2].n0C;
            ((Object_1409EAD20*)g_0000000149E91320)[nLocal2].n0C = 0;
            ((Object_1409EAD20*)g_0000000149E91320)[nLocal2].p00 = pLocal1;
        }
    }
}

// 0x00000001409EAE00
int sub_00000001409EAE00()
{
    return 7;
}

// 0x00000001409EAE10
void* sub_00000001409EAE10(void* pArg1)
{
    Object_1409EAE10* ptPath = (Object_1409EAE10*)pArg1;
#line 3184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp"
    D2_ASSERT_TEXT(ptPath, "ptPath");
    return &ptPath->n22C;
}

// 0x00000001409EAE70
float sub_00000001409EAE70(void* pArg1)
{
    Object_1409EAE70* ptPath = (Object_1409EAE70*)pArg1;
#line 3191 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp"
    D2_ASSERT_TEXT(ptPath, "ptPath");
    return ptPath->f234;
}

// 0x00000001409EAED0
void sub_00000001409EAED0(D2DynamicPathStrc* pArg1, Object_140508DE0* pArg2, float fArg3)
{
    D2DynamicPathStrc_inEAED0* ptPath = ((D2DynamicPathStrc_inEAED0*)pArg1);
#line 3198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp"
    D2_ASSERT(ptPath);
    if (fArg3 != 0.0f && (ptPath->f234 == 0.0f || ptPath->f234 - fArg3 > 0.2f && 0.0f > sub_0000000140508DE0(pArg2, (Object_140508DE0_1*)(&ptPath->p22C))))
    {
        void* pLocal1;
        ptPath->t238 = *(Object_1409EAED0_1*)sub_00000001419EA9C0(&pLocal1);
    }
    void* pLocal2 = sub_0000000140534B80((void**)pArg2);
    ptPath->p22C = pLocal2;
    ptPath->f234 = fArg3;
}

// 0x00000001409EAFE0
int sub_00000001409EAFE0(void* pArg1)
{
    Object_1409EAFE0* pLocal1 = (Object_1409EAFE0*)pArg1;
    pArg1 || (_wassert(L"hPath != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xC94), 0);
    return pLocal1->n262;
}

// 0x00000001409EB030
int sub_00000001409EB030(void* pArg1)
{
    Object_1409EB030* pLocal1 = (Object_1409EB030*)pArg1;
    pArg1 || (_wassert(L"hPath != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xC9C), 0);
    return pLocal1->n266;
}

// 0x00000001409EB080
int sub_00000001409EB080(void* pArg1)
{
    Object_1409EB080* pLocal1 = (Object_1409EB080*)pArg1;
    pArg1 || (_wassert(L"hPath != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xCA4), 0);
    return pLocal1->n2A0;
}

// 0x00000001409EB0D0
int sub_00000001409EB0D0(void* pArg1)
{
    Object_1409EB0D0* pLocal1 = (Object_1409EB0D0*)pArg1;
    pArg1 || (_wassert(L"hPath != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xCAC), 0);
    return pLocal1->n2A4;
}

// 0x00000001409EB120
int sub_00000001409EB120(void* pArg1)
{
    Object_1409EB120* pLocal1 = (Object_1409EB120*)pArg1;
    pArg1 || (_wassert(L"hPath != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xCB4), 0);
    return pLocal1->n2A0 - (int)pLocal1->f2A8;
}

// 0x00000001409EB180
int sub_00000001409EB180(void* pArg1)
{
    Object_1409EB180* pLocal1 = (Object_1409EB180*)pArg1;
    pArg1 || (_wassert(L"hPath != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xCBC), 0);
    return pLocal1->n2A4 - (int)pLocal1->f2AC;
}

// 0x00000001409EB1E0
int sub_00000001409EB1E0(void* pArg1)
{
    return (unsigned short)(sub_00000001409EAFE0(pArg1) >> 16);
}

// 0x00000001409EB240
bool sub_00000001409EB240(void* pArg1)
{
    Object_1409EB240* pLocal1 = (Object_1409EB240*)pArg1;
    pArg1 || (_wassert(L"hPath != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xCCE), 0);
    return *(bool*)&pLocal1->n381;
}

// 0x00000001409EB290
int sub_00000001409EB290(void* pArg1)
{
    Object_1409EB290* pLocal1 = (Object_1409EB290*)pArg1;
    pArg1 || (_wassert(L"hPath != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xCD6), 0);
    return pLocal1->nB8;
}

// 0x00000001409EB2E0
bool sub_00000001409EB2E0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, void** pArg6)
{
    void* pLocal1 = nullptr;
    Object_1409EB2E0 tLocal2;
    Object_1409EB2E0_1 tLocal3;
    sub_00000001409F1860(&tLocal2, sub_00000001409F20F0(&tLocal3, &pLocal1));
    bool bLocal4 = sub_00000001409EB3D0(nArg1, (UNIT*)pArg2, nArg3, nArg4, (D2LinkCollideStrc*)pArg5, &tLocal2);
    if (pArg6)
        *pArg6 = pLocal1;
    bool bLocal5 = bLocal4;
    sub_00000001409F25B0(&tLocal2);
    return bLocal5;
}

// 0x00000001409EB3D0
bool sub_00000001409EB3D0(unsigned char nArg1, UNIT* pArg2, unsigned int nArg3, unsigned int nArg4, D2LinkCollideStrc* pArg5, void* pArg6)
{
    if (!sub_00000001409F26F0(pArg6))
        return false;
    if (!pArg2)
        return false;
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (!pLocal1)
        return false;
    int nLocal2 = pArg5->nCollision | pArg5->n08;
    int nLocal3 = sub_00000001409EA9B0(pArg2, pArg5->nMask);
    Object_1409EB3D0_1 tLocal4;
    tLocal4.n00 = UnitGetGameX(pArg2);
    tLocal4.n02 = UnitGetGameY(pArg2);
    Object_1409EB3D0_2 tLocal5;
    tLocal5.n00 = (short)nArg3;
    tLocal5.n02 = (short)nArg4;
    Object_1409EB3D0_3 tLocal6 = {};
    Object_1409EB3D0_4 tLocal7;
    sub_00000001409F1710((Object_1409F1710*)(&tLocal7), &tLocal6);
    unsigned int nLocal8 = 0;
    bool bLocal9 = ((bool(*)(void*, unsigned int, unsigned int, int, int, int, void*, void*))sub_00000001409EF0A0)(pLocal1, *(int*)&tLocal4, *(int*)&tLocal5, nLocal3, pArg5->nCollision, pArg5->n08, &tLocal7, &nLocal8);
    for (unsigned int nLocal10 = 0; nLocal10 < nLocal8; ++nLocal10)
    {
        int nLocal11 = *(unsigned short*)((void*(*)(void*, void*))sub_00000001409F2690)(&tLocal7, (void*)(unsigned long long)nLocal10);
        int nLocal12 = ((Object_1409EB3D0_5*)((void*(*)(void*, void*))sub_00000001409F2690)(&tLocal7, (void*)(unsigned long long)nLocal10))->n02;
        unsigned short nLocal13 = sub_0000000140A355A0(pLocal1, nLocal11, nLocal12, pArg5->nMask, nLocal2);
        if (!nLocal13)
            continue;
        void* pLocal14 = sub_00000001409A2E60(nArg1, pLocal1, nLocal11, nLocal12, (int(*)(bool,void*,void*))sub_00000001409EF080, nullptr, pArg5->nMask, nLocal2);
        if (!pLocal14)
            continue;
        if (!sub_00000001409F2D60(pArg6, pLocal14))
            break;
    }
    return bLocal9;
}

// 0x00000001409EB670
bool sub_00000001409EB670(Object_1409EB670* pArg1, Object_1409EB670_1* pArg2)
{
    bool bLocal1 = pArg1->n00 == pArg2->n00 && pArg1->n04 == pArg2->n04 && pArg1->n08 == pArg2->n08 && pArg1->n0C == pArg2->n0C && pArg1->n10 == pArg2->n10 && pArg1->n12 == pArg2->n12 && pArg1->n14 == pArg2->n14 && pArg1->n16 == pArg2->n16 && pArg1->n18 == pArg2->n18 && pArg1->n1A == pArg2->n1A && pArg1->n30 == pArg2->n30 && pArg1->n34 == pArg2->n34 && pArg1->n38 == pArg2->n38 && (pArg1->n48 & 0xFFFFFFEF) == (pArg2->n48 & 0xFFFFFFEF) && pArg1->n4C == pArg2->n4C && pArg1->n50 == pArg2->n50 && pArg1->n54 == pArg2->n54 && pArg1->n58 == pArg2->n58 && pArg1->n5C == pArg2->n5C && pArg1->n60 == pArg2->n60 && pArg1->n64 == pArg2->n64 && pArg1->n68 == pArg2->n68 && pArg1->n78 == pArg2->n78 && pArg1->n7C == pArg2->n7C && pArg1->n8C == pArg2->n8C && pArg1->n8D == pArg2->n8D && pArg1->n8E == pArg2->n8E && pArg1->n92 == pArg2->n92 && pArg1->n96 == pArg2->n96 && pArg1->n9A == pArg2->n9A && pArg1->nA0 == pArg2->nA0 && pArg1->nA4 == pArg2->nA4 && pArg1->nA8 == pArg2->nA8 && pArg1->nAC == pArg2->nAC && pArg1->nB0 == pArg2->nB0 && pArg1->nB4 == pArg2->nB4 && pArg1->nBC == pArg2->nBC && pArg1->nBD == pArg2->nBD && pArg1->nBE == pArg2->nBE && pArg1->nBF == pArg2->nBF && pArg1->nC0 == pArg2->nC0 && pArg1->nC4 == pArg2->nC4 && sub_00000001409F19C0(pArg1->f22C, pArg2->f22C, 0.01f) && sub_00000001409F19C0(pArg1->f230, pArg2->f230, 0.01f) && sub_00000001409F19C0(pArg1->f234, pArg2->f234, 0.01f) && sub_00000001409F19C0(pArg1->f240, pArg2->f240, 0.01f) && sub_00000001409F19C0(pArg1->f244, pArg2->f244, 0.01f) && sub_00000001409F19C0(pArg1->f248, pArg2->f248, 0.01f) && sub_00000001409F19C0(pArg1->f24C, pArg2->f24C, 0.01f) && pArg1->n250 == pArg2->n250 && sub_00000001409F19C0(pArg1->f254, pArg2->f254, 0.001f) && sub_00000001409F19C0(pArg1->f258, pArg2->f258, 0.001f) && sub_00000001409F19C0(pArg1->f25C, pArg2->f25C, 0.001f) && pArg1->n200 == pArg2->n200;
    if (bLocal1 && pArg1->n34 == pArg2->n34)
    {
        for (int nLocal2 = 0; nLocal2 < pArg1->n34; ++nLocal2)
        {
            Object_1409EB670_2* pLocal3 = (Object_1409EB670_2*)(&pArg1->anC8[nLocal2]);
            Object_1409EB670_3* pLocal4 = (Object_1409EB670_3*)(&pArg2->anC8[nLocal2]);
            if (pLocal3->n00 != pLocal4->n00 || pLocal3->n02 != pLocal4->n02)
            {
                bLocal1 = false;
                break;
            }
        }
    }
    if (bLocal1 && pArg1->n200 == pArg2->n200)
    {
        for (int nLocal5 = 0; nLocal5 < pArg1->n200; ++nLocal5)
        {
            Object_1409EB670_4* pLocal6 = (Object_1409EB670_4*)(&pArg1->an204[nLocal5]);
            Object_1409EB670_5* pLocal7 = (Object_1409EB670_5*)(&pArg2->an204[nLocal5]);
            if (pLocal6->n00 != pLocal7->n00 || pLocal6->n02 != pLocal7->n02)
            {
                bLocal1 = false;
                break;
            }
        }
    }
    return bLocal1;
}

// 0x00000001409EBE70
void sub_00000001409EBE70(Object_1409EBE70* pArg1, Object_1409EBE70_1* pArg2, void* pArg3)
{
    if (pArg1->n00 != pArg2->n00)
    {
        sub_00000001409F2FF0(pArg3, "tGameCoord.dwX (%d | %d)\n", pArg1->n00, pArg2->n00);
    }
    if (pArg1->n04 != pArg2->n04)
    {
        sub_00000001409F2FF0(pArg3, "tGameCoord.dwY (%d | %d)\n", pArg1->n04, pArg2->n04);
    }
    if (pArg1->n08 != pArg2->n08)
    {
        sub_00000001409F2FF0(pArg3, "tPixelCoord.dwX (%d | %d)\n", pArg1->n08, pArg2->n08);
    }
    if (pArg1->n0C != pArg2->n0C)
    {
        sub_00000001409F2FF0(pArg3, "tPixelCoord.dwY (%d | %d)\n", pArg1->n0C, pArg2->n0C);
    }
    if (pArg1->n10 != pArg2->n10)
    {
        sub_00000001409F2FF0(pArg3, "tTargetCoord.wX (%d | %d)\n", pArg1->n10, pArg2->n10);
    }
    if (pArg1->n12 != pArg2->n12)
    {
        sub_00000001409F2FF0(pArg3, "tTargetCoord.wY (%d | %d)\n", pArg1->n12, pArg2->n12);
    }
    if (pArg1->n14 != pArg2->n14)
    {
        sub_00000001409F2FF0(pArg3, "tPrevTargetCoord.wX (%d | %d)\n", pArg1->n14, pArg2->n14);
    }
    if (pArg1->n16 != pArg2->n16)
    {
        sub_00000001409F2FF0(pArg3, "tPrevTargetCoord.wY (%d | %d)\n", pArg1->n16, pArg2->n16);
    }
    if (pArg1->n18 != pArg2->n18)
    {
        sub_00000001409F2FF0(pArg3, "tAdjEndCoord.wX (%d | %d)\n", pArg1->n18, pArg2->n18);
    }
    if (pArg1->n1A != pArg2->n1A)
    {
        sub_00000001409F2FF0(pArg3, "tAdjEndCoord.wY (%d | %d)\n", pArg1->n1A, pArg2->n1A);
    }
    if (pArg1->n30 != pArg2->n30)
    {
        sub_00000001409F2FF0(pArg3, "nPathCurr (%d | %d)\n", pArg1->n30, pArg2->n30);
    }
    if (pArg1->n34 != pArg2->n34)
    {
        sub_00000001409F2FF0(pArg3, "nPathLength (%d | %d)\n", pArg1->n34, pArg2->n34);
    }
    if (pArg1->n38 != pArg2->n38)
    {
        sub_00000001409F2FF0(pArg3, "nStepLength (%d | %d)\n", pArg1->n38, pArg2->n38);
    }
    if ((pArg1->n48 & 0xFFFFFFEF) != (pArg2->n48 & 0xFFFFFFEF))
    {
        sub_00000001409F2FF0(pArg3, "dwFlags (%x | %x)\n", pArg1->n48 & 0xFFFFFFEF, pArg2->n48 & 0xFFFFFFEF);
    }
    if (pArg1->n4C != pArg2->n4C)
    {
        sub_00000001409F2FF0(pArg3, "nRefresh (%d | %d)\n", pArg1->n4C, pArg2->n4C);
    }
    if (pArg1->n50 != pArg2->n50)
    {
        sub_00000001409F2FF0(pArg3, "eType (%d | %d)\n", pArg1->n50, pArg2->n50);
    }
    if (pArg1->n54 != pArg2->n54)
    {
        sub_00000001409F2FF0(pArg3, "ePrevType (%d | %d)\n", pArg1->n54, pArg2->n54);
    }
    if (pArg1->n58 != pArg2->n58)
    {
        sub_00000001409F2FF0(pArg3, "nSize (%d | %d)\n", pArg1->n58, pArg2->n58);
    }
    if (pArg1->n5C != pArg2->n5C)
    {
        sub_00000001409F2FF0(pArg3, "eCollisionPattern (%d | %d)\n", pArg1->n5C, pArg2->n5C);
    }
    if (pArg1->n60 != pArg2->n60)
    {
        sub_00000001409F2FF0(pArg3, "eColMask (%d | %d)\n", pArg1->n60, pArg2->n60);
    }
    if (pArg1->n64 != pArg2->n64)
    {
        sub_00000001409F2FF0(pArg3, "eTestMask (%d | %d)\n", pArg1->n64, pArg2->n64);
    }
    if (pArg1->n68 != pArg2->n68)
    {
        sub_00000001409F2FF0(pArg3, "wLastCollision (%d | %d)\n", pArg1->n68, pArg2->n68);
    }
    if (pArg1->n78 != pArg2->n78)
    {
        sub_00000001409F2FF0(pArg3, "eTargetTOU (%d | %d)\n", pArg1->n78, pArg2->n78);
    }
    if (pArg1->n7C != pArg2->n7C)
    {
        sub_00000001409F2FF0(pArg3, "dwTargetId (%d | %d)\n", pArg1->n7C, pArg2->n7C);
    }
    if (!sub_00000001409F19C0(pArg1->f80, pArg2->f80, 0.00999999978f))
    {
        sub_00000001409F2FF0(pArg3, "rDir (%f | %f)\n", (double)pArg1->f80, (double)pArg2->f80);
    }
    if (!sub_00000001409F19C0(pArg1->f84, pArg2->f84, 0.00999999978f))
    {
        sub_00000001409F2FF0(pArg3, "rDirDest (%f | %f)\n", (double)pArg1->f84, (double)pArg2->f84);
    }
    if (!sub_00000001409F19C0(pArg1->f88, pArg2->f88, 0.00999999978f))
    {
        sub_00000001409F2FF0(pArg3, "rDirDelta (%f | %f)\n", (double)pArg1->f88, (double)pArg2->f88);
    }
    if (pArg1->n8C != pArg2->n8C)
    {
        sub_00000001409F2FF0(pArg3, "bTargetDirOffset (%d | %d)\n", pArg1->n8C, pArg2->n8C);
    }
    if (pArg1->n8D != pArg2->n8D)
    {
        sub_00000001409F2FF0(pArg3, "bTargetDistOffset (%d | %d)\n", pArg1->n8D, pArg2->n8D);
    }
    if (pArg1->n8E != pArg2->n8E)
    {
        sub_00000001409F2FF0(pArg3, "tBaseVector.nXV (%d | %d)\n", pArg1->n8E, pArg2->n8E);
    }
    if (pArg1->n92 != pArg2->n92)
    {
        sub_00000001409F2FF0(pArg3, "tBaseVector.nYV (%d | %d)\n", pArg1->n92, pArg2->n92);
    }
    if (pArg1->n96 != pArg2->n96)
    {
        sub_00000001409F2FF0(pArg3, "tVector.nXV (%d | %d)\n", pArg1->n96, pArg2->n96);
    }
    if (pArg1->n9A != pArg2->n9A)
    {
        sub_00000001409F2FF0(pArg3, "tVector.nYV (%d | %d)\n", pArg1->n9A, pArg2->n9A);
    }
    if (pArg1->nA0 != pArg2->nA0)
    {
        sub_00000001409F2FF0(pArg3, "nVelocity (%d | %d)\n", pArg1->nA0, pArg2->nA0);
    }
    if (pArg1->nA4 != pArg2->nA4)
    {
        sub_00000001409F2FF0(pArg3, "nPrevVelocity (%d | %d)\n", pArg1->nA4, pArg2->nA4);
    }
    if (pArg1->nA8 != pArg2->nA8)
    {
        sub_00000001409F2FF0(pArg3, "nMaxVelocity (%d | %d)\n", pArg1->nA8, pArg2->nA8);
    }
    if (pArg1->nAC != pArg2->nAC)
    {
        sub_00000001409F2FF0(pArg3, "nAcceleration (%d | %d)\n", pArg1->nAC, pArg2->nAC);
    }
    if (pArg1->nB0 != pArg2->nB0)
    {
        sub_00000001409F2FF0(pArg3, "nAccelCounter (%d | %d)\n", pArg1->nB0, pArg2->nB0);
    }
    if (pArg1->nB4 != pArg2->nB4)
    {
        sub_00000001409F2FF0(pArg3, "nRangePercent (%d | %d)\n", pArg1->nB4, pArg2->nB4);
    }
    if (pArg1->nBC != pArg2->nBC)
    {
        sub_00000001409F2FF0(pArg3, "bDistCount (%d | %d)\n", pArg1->nBC, pArg2->nBC);
    }
    if (pArg1->nBD != pArg2->nBD)
    {
        sub_00000001409F2FF0(pArg3, "bDistMax (%d | %d)\n", pArg1->nBD, pArg2->nBD);
    }
    if (pArg1->nBE != pArg2->nBE)
    {
        sub_00000001409F2FF0(pArg3, "bIDAStarInitError (%d | %d)\n", pArg1->nBE, pArg2->nBE);
    }
    if (pArg1->nBF != pArg2->nBF)
    {
        sub_00000001409F2FF0(pArg3, "bTargetDistDouble (%d | %d)\n", pArg1->nBF, pArg2->nBF);
    }
    if (pArg1->nC0 != pArg2->nC0)
    {
        sub_00000001409F2FF0(pArg3, "bMaxFinish (%d | %d)\n", pArg1->nC0, pArg2->nC0);
    }
    if (pArg1->nC4 != pArg2->nC4)
    {
        sub_00000001409F2FF0(pArg3, "nDirOffset (%d | %d)\n", pArg1->nC4, pArg2->nC4);
    }
    if (pArg1->n200 != pArg2->n200)
    {
        sub_00000001409F2FF0(pArg3, "nSteps (%d | %d)\n", pArg1->n200, pArg2->n200);
    }
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n34 || nLocal1 < pArg2->n34; ++nLocal1)
    {
        if (nLocal1 >= pArg1->n34)
        {
            Object_1409EBE70_3* pLocal2 = (Object_1409EBE70_3*)(&pArg2->aC8[nLocal1]);
            sub_00000001409F2FF0(pArg3, "  ptPathNodes[%d].wX (None | %d)\n", nLocal1, pLocal2->n00);
            sub_00000001409F2FF0(pArg3, "  ptPathNodes[%d].wY (None | %d)\n", nLocal1, pLocal2->n02);
        }
        else
        {
            if (nLocal1 >= pArg2->n34)
            {
                Object_1409EBE70_5* pLocal3 = (Object_1409EBE70_5*)(&pArg1->aC8[nLocal1]);
                sub_00000001409F2FF0(pArg3, "  ptPathNodes[%d].wX (%d | None)\n", nLocal1, pLocal3->n00);
                sub_00000001409F2FF0(pArg3, "  ptPathNodes[%d].wY (%d | None)\n", nLocal1, pLocal3->n02);
            }
            else
            {
                Object_1409EBE70_6* pLocal4 = (Object_1409EBE70_6*)(&pArg1->aC8[nLocal1]);
                Object_1409EBE70_7* pLocal5 = (Object_1409EBE70_7*)(&pArg2->aC8[nLocal1]);
                if (pLocal4->n00 != pLocal5->n00)
                {
                    sub_00000001409F2FF0(pArg3, "  ptPathNodes[%d].wX (%d | %d)\n", nLocal1, (unsigned short)pLocal4->n00, pLocal5->n00);
                }
                if (pLocal4->n02 != pLocal5->n02)
                {
                    sub_00000001409F2FF0(pArg3, "  ptPathNodes[%d].wY (%d | %d)\n", nLocal1, (unsigned short)pLocal4->n02, pLocal5->n02);
                }
            }
        }
    }
    int nLocal6 = 0;
    for (; nLocal6 < pArg1->n200 || nLocal6 < pArg2->n200; ++nLocal6)
    {
        if (nLocal6 >= pArg1->n200)
        {
            Object_1409EBE70_9* pLocal7 = (Object_1409EBE70_9*)(&pArg2->a204[nLocal6]);
            sub_00000001409F2FF0(pArg3, "  ptStepNodes[%d].wX (None | %d)\n", nLocal6, pLocal7->n00);
            sub_00000001409F2FF0(pArg3, "  ptStepNodes[%d].wY (None | %d)\n", nLocal6, pLocal7->n02);
        }
        else
        {
            if (nLocal6 >= pArg2->n200)
            {
                Object_1409EBE70_11* pLocal8 = (Object_1409EBE70_11*)(&pArg1->a204[nLocal6]);
                sub_00000001409F2FF0(pArg3, "  ptStepNodes[%d].wX (%d | None)\n", nLocal6, pLocal8->n00);
                sub_00000001409F2FF0(pArg3, "  ptStepNodes[%d].wY (%d | None)\n", nLocal6, pLocal8->n02);
            }
            else
            {
                Object_1409EBE70_12* pLocal9 = (Object_1409EBE70_12*)(&pArg1->a204[nLocal6]);
                Object_1409EBE70_13* pLocal10 = (Object_1409EBE70_13*)(&pArg2->a204[nLocal6]);
                if (pLocal9->n00 != pLocal10->n00)
                {
                    sub_00000001409F2FF0(pArg3, "  ptStepNodes[%d].wX (%d | %d)\n", nLocal6, (unsigned short)pLocal9->n00, pLocal10->n00);
                }
                if (pLocal9->n02 != pLocal10->n02)
                {
                    sub_00000001409F2FF0(pArg3, "  ptStepNodes[%d].wY (%d | %d)\n", nLocal6, (unsigned short)pLocal9->n02, pLocal10->n02);
                }
            }
        }
    }
    if (!sub_00000001409F19C0(pArg1->f22C, pArg2->f22C, 0.00999999978f))
    {
        sub_00000001409F2FF0(pArg3, "controllerDirection.x (%f | %f)\n", (double)pArg1->f22C, (double)pArg2->f22C);
    }
    if (!sub_00000001409F19C0(pArg1->f230, pArg2->f230, 0.00999999978f))
    {
        sub_00000001409F2FF0(pArg3, "controllerDirection.y (%f | %f)\n", (double)pArg1->f230, (double)pArg2->f230);
    }
    if (!sub_00000001409F19C0(pArg1->f234, pArg2->f234, 0.00999999978f))
    {
        sub_00000001409F2FF0(pArg3, "controllerMagnitude (%f | %f)\n", (double)pArg1->f234, (double)pArg2->f234);
    }
    if (!sub_00000001409F19C0(pArg1->f240, pArg2->f240, 0.00999999978f))
    {
        sub_00000001409F2FF0(pArg3, "previousSlideDirection.x (%f | %f)\n", (double)pArg1->f240, (double)pArg2->f240);
    }
    if (!sub_00000001409F19C0(pArg1->f244, pArg2->f244, 0.00999999978f))
    {
        sub_00000001409F2FF0(pArg3, "previousSlideDirection.y (%f | %f)\n", (double)pArg1->f244, (double)pArg2->f244);
    }
    if (!sub_00000001409F19C0(pArg1->f248, pArg2->f248, 0.00999999978f))
    {
        sub_00000001409F2FF0(pArg3, "previousPathDirectionDuringSlide.x (%f | %f)\n", (double)pArg1->f248, (double)pArg2->f248);
    }
    if (!sub_00000001409F19C0(pArg1->f24C, pArg2->f24C, 0.00999999978f))
    {
        sub_00000001409F2FF0(pArg3, "previousPathDirectionDuringSlide.y (%f | %f)\n", (double)pArg1->f24C, (double)pArg2->f24C);
    }
    if (pArg1->n250 != pArg2->n250)
    {
        sub_00000001409F2FF0(pArg3, "slideCollisionCause (%d | %d)\n", pArg1->n250, pArg2->n250);
    }
    if (!sub_00000001409F19C0(pArg1->f254, pArg2->f254, 0.00100000005f))
    {
        sub_00000001409F2FF0(pArg3, "targetMoveSpeedMultiplier (%f | %f)\n", (double)pArg1->f254, (double)pArg2->f254);
    }
    if (!sub_00000001409F19C0(pArg1->f258, pArg2->f258, 0.00100000005f))
    {
        sub_00000001409F2FF0(pArg3, "previousMoveSpeedMultiplier (%f | %f)\n", (double)pArg1->f258, (double)pArg2->f258);
    }
    if (!sub_00000001409F19C0(pArg1->f25C, pArg2->f25C, 0.00100000005f))
    {
        sub_00000001409F2FF0(pArg3, "previousMoveSpeedMultiplierVelocity (%f | %f)\n", (double)pArg1->f25C, (double)pArg2->f25C);
    }
}

// 0x00000001409ED5E0
void sub_00000001409ED5E0(void* pArg1, unsigned char nArg2)
{
    sub_00000001409ED610((Object_1409ED610*)pArg1, (float)nArg2);
}

// 0x00000001409ED610
void sub_00000001409ED610(Object_1409ED610* pArg1, float fArg2)
{
    int nLocal1 = 8;
    fArg2 = sub_00000001409F3640(fArg2, 0.0f, 64.0f);
    switch (UnitGetType((UNIT*)pArg1->p40))
    {
    case 2:
    case 4:
        pArg1->f80 = fArg2;
        break;
    case 3:
        if (!(pArg1->n48 & 64))
        {
            pArg1->f80 = fArg2;
        }
        break;
    default:
    {
        int nLocal2 = (unsigned char)((unsigned char)(int)fArg2 - (unsigned char)(int)pArg1->f80 & 63);
        int nLocal3 = g_0000000145CD29D0[nLocal2];
        pArg1->f84 = fArg2;
        if (!nLocal3)
        {
            pArg1->f80 = pArg1->f84;
            break;
        }
        if (pArg1->n50 == 17)
        {
            nLocal3 = sub_00000001404D38A0((Object_1404D38A0*)(&nLocal3)) << 3;
        }
        pArg1->f88 = (float)nLocal3;
    }
    }
}

// 0x00000001409ED760
void sub_00000001409ED760(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    D2DynamicPathStrc_inED760* pLocal2 = ((D2DynamicPathStrc_inED760*)UnitGetPath(pArg1));
    if ((nLocal1 == 0 || nLocal1 == 1 || nLocal1 == 3) && pLocal2)
    {
        pLocal2->n260 = 1;
        pLocal2->t262 = pLocal2->t00;
        pLocal2->t26A = pLocal2->t08;
        pLocal2->p278 = pLocal2->p70;
        pLocal2->f280 = pLocal2->f80;
        pLocal2->t284 = pLocal2->t96;
        pLocal2->n28C = pLocal2->nA0;
        pLocal2->n290 = pLocal2->nAC;
        pLocal2->n294 = pLocal2->nB0;
        pLocal2->f298 = pLocal2->f254;
        pLocal2->f29C = pLocal2->f258;
    }
}

// 0x00000001409ED8B0
void sub_00000001409ED8B0(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    D2DynamicPathStrc_inED8B0* pLocal2 = ((D2DynamicPathStrc_inED8B0*)UnitGetPath(pArg1));
    if ((nLocal1 == 0 || nLocal1 == 1 || nLocal1 == 3) && pLocal2 && pLocal2->n260)
    {
        sub_00000001409EDA10(pArg1);
        pLocal2->t00 = pLocal2->t262;
        pLocal2->t08 = pLocal2->t26A;
        pLocal2->p70 = pLocal2->p278;
        pLocal2->f80 = pLocal2->f280;
        pLocal2->t96 = pLocal2->t284;
        pLocal2->nA0 = pLocal2->n28C;
        pLocal2->nAC = pLocal2->n290;
        pLocal2->nB0 = pLocal2->n294;
        pLocal2->f254 = pLocal2->f298;
        pLocal2->f258 = pLocal2->f29C;
    }
}

// 0x00000001409EDA10
void sub_00000001409EDA10(void* pArg1)
{
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    D2DynamicPathStrc_inEDA10* pLocal2 = (D2DynamicPathStrc_inEDA10*)((D2DynamicPathStrc_inEDA10*)UnitGetPath((UNIT*)pArg1));
    if ((!nLocal1 || nLocal1 == 1 || nLocal1 == 3) && pLocal2 && pLocal2->n260)
    {
        *(Object_1409EDA10_1*)&pLocal2->t2A0 = *(Object_1409EDA10_1*)&pLocal2->p00;
    }
}

// 0x00000001409EDA90
void sub_00000001409EDA90(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    D2DynamicPathStrc_inEDA90* pLocal2 = ((D2DynamicPathStrc_inEDA90*)UnitGetPath(pArg1));
    if ((nLocal1 == 0 || nLocal1 == 1 || nLocal1 == 3) && pLocal2 && pLocal2->n260)
        pLocal2->t00 = pLocal2->t2A0;
}

// 0x00000001409EDB10
bool sub_00000001409EDB10(UNIT* pArg1, unsigned char nArg2)
{
    bool bLocal1 = false;
    int nLocal2 = UnitGetType(pArg1);
    D2DynamicPathStrc* pLocal3 = UnitGetPath(pArg1);
    if ((nLocal2 == 0 || nLocal2 == 1 || nLocal2 == 3) && pLocal3)
    {
        bool bLocal4 = nArg2 && sub_00000001409E9F30((Object_1409E9F30*)pLocal3);
        bLocal1 = pLocal3->n260 && pLocal3->b2B0 != bLocal4;
        pLocal3->b2B0 = bLocal4;
    }
    return bLocal1;
}

// 0x00000001409EDC00
void sub_00000001409EDC00(void* pArg1)
{
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    Object_1409EDC00* pLocal2 = (Object_1409EDC00*)UnitGetPath((UNIT*)pArg1);
    if ((!nLocal1 || nLocal1 == 1 || nLocal1 == 3) && pLocal2 && pLocal2->n260)
    {
        int nDeltaX = pLocal2->n2A0 > pLocal2->n00 ? pLocal2->n2A0 - pLocal2->n00 : (pLocal2->n00 - pLocal2->n2A0) * -1;
        int nDeltaY = pLocal2->n2A4 > pLocal2->n04 ? pLocal2->n2A4 - pLocal2->n04 : (pLocal2->n04 - pLocal2->n2A4) * -1;
        pLocal2->t2A8 = Object_1409EDC00_1{ (float)nDeltaX, (float)nDeltaY };
        const float fLimit = 26214.4004f;
        pLocal2->t2A8.f00 = ((const float&(*)(const float&, const float&, const float&))sub_00000001404ED230)(pLocal2->t2A8.f00, -fLimit, fLimit);
        pLocal2->t2A8.f04 = ((const float&(*)(const float&, const float&, const float&))sub_00000001404ED230)(pLocal2->t2A8.f04, -fLimit, fLimit);
    }
}

// 0x00000001409EDDC0
void sub_00000001409EDDC0(void* pArg1, unsigned char nArg2, float fArg3)
{
    int nType = UnitGetType((UNIT*)pArg1);
    D2DynamicPathStrc* pPath = (D2DynamicPathStrc*)UnitGetPath((UNIT*)pArg1);
    if ((!nType || nType == 1 || nType == 3) && pPath && pPath->n260)
    {
        (*(int*)&pPath->dwPrecisionX) += (int)pPath->v2A8.x;
        (*(int*)&pPath->dwPrecisionY) += (int)pPath->v2A8.y;
        if (nArg2 && pPath->n48 & 32)
        {
            const float fScale = 10485.7598f;
            Vec2 vNew = ((Vec2(*)(const Vec2&, const Vec2&))sub_0000000140388C40)(pPath->v2A8, (const Vec2&)(const Wide&)((Wide(*)(const Vec2&, float))sub_000000014040E7A0)(((Vec2(*)(const Vec2&, float))sub_000000014040E7A0)(((Vec2(*)(const Vec2&))sub_0000000140534B80)(pPath->v2A8), fArg3), fScale));
            if (((int(*)(const float&))sub_000000014073A940)(vNew.x) != ((int(*)(const float&))sub_000000014073A940)(pPath->v2A8.x) || ((int(*)(const float&))sub_000000014073A940)(vNew.y) != ((int(*)(const float&))sub_000000014073A940)(pPath->v2A8.y))
            {
                vNew = (*(Vec2*)&g_0000000145CD1AC8);
            }
            pPath->v2A8 = vNew;
        }
    }
}

// 0x00000001409EDF70
void sub_00000001409EDF70(D2DynamicPathStrc* pArg1)
{
    pArg1->n48 &= -2;
    ROOM* pLocal1 = pArg1->p20;
    Object_1409EDF70_1* pLocal2 = (Object_1409EDF70_1*)(&pArg1->nC8);
    for (int nLocal3 = 0; nLocal3 < pArg1->n34; ++nLocal3)
    {
        if (!DungeonTestRoomGame(pLocal1, pLocal2[nLocal3].n00, pLocal2[nLocal3].n02))
        {
            pArg1->n48 |= 1;
            break;
        }
    }
}

// 0x00000001409EE020
static int sub_00000001409EE020(D2DynamicPathStrc* pArg1, void* pArg2)
{
    D2Coord tStart;
    tStart.wX = (unsigned short)(pArg1->dwPrecisionX >> 16);
    tStart.wY = (unsigned short)(pArg1->dwPrecisionY >> 16);
    pArg1->n30 = 0;
    if ((*(void**)&pArg1->p70))
    {
        pArg1->n10 = (unsigned short)UnitGetGameX((UNIT*)(*(void**)&pArg1->p70));
        pArg1->n12 = (unsigned short)UnitGetGameY((UNIT*)(*(void**)&pArg1->p70));
    }
    Object_1409EE020_1 tLocal3;
#line 533 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp"
    BC_ASSERT_WITH(sub_000000014041DF40(tStart.wX - pArg1->n10) < 100, "ABS(tStart.wX - ptPath->tTargetCoord.wX) < PATH_MAX_MISSILE_RANGE", "csprintf(szTemporary, \"Missile Firing too far : %d\", UnitGetClassEx(hUnit, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Common\\\\src\\\\Path\\\\Path.cpp\", 533u))", sub_0000000140546760, sub_0000000140547950(&tLocal3, (void*)"Missile Firing too far : %d", UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 533)));
#line 534 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp"
    BC_ASSERT_WITH(sub_000000014041DF40(tStart.wY - pArg1->n12) < 100, "ABS(tStart.wY - ptPath->tTargetCoord.wY) < PATH_MAX_MISSILE_RANGE", "csprintf(szTemporary, \"Missile Firing too far : %d\", UnitGetClassEx(hUnit, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Common\\\\src\\\\Path\\\\Path.cpp\", 534u))", sub_0000000140546760, sub_0000000140547950(&tLocal3, (void*)"Missile Firing too far : %d", UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 534)));
    if (sub_000000014041DF40(tStart.wX - pArg1->n10) >= 100 || sub_000000014041DF40(tStart.wY - pArg1->n12) >= 100)
    {
        return 0;
    }
    if (!pArg1->n10 || !pArg1->n12)
    {
        return 0;
    }
    pArg1->n34 = 1;
    *(Object_1409EE020_2*)&((int*)&pArg1->nC8)[0] = *(Object_1409EE020_2*)&*(int*)((char*)pArg1 + 16);
    pArg1->n4C = 0;
    sub_0000000140A65CD0((Object_140A65CD0_1*)pArg1, 1, 1);
    if (!DungeonTestRoomGame((ROOM*)(*(void**)&pArg1->p20), pArg1->n10, pArg1->n12))
    {
        pArg1->n48 |= 1;
    }
    return pArg1->n34;
}

// 0x00000001409EE290
static void sub_00000001409EE290(int nArg1, int nArg2, int* pArg3, int* pArg4)
{
    *pArg3 = (&g_0000000145CD2710[nArg2 + 4])->an00[nArg1 + 4];
    *pArg4 = (&g_0000000145CD2710[nArg1 + 4])->an00[nArg2 + 4];
}

// 0x00000001409EE310
static void sub_00000001409EE310(Object_1409EE310* pArg1)
{
    int nLocal1 = pArg1->n04 - pArg1->n00;
    int nLocal2 = pArg1->n06 - pArg1->n02;
    int nLocal3 = sub_000000014041DF40(nLocal1);
    int nLocal4 = sub_000000014041DF40(nLocal2);
    if (nLocal3 < 5 && nLocal4 < 5)
    {
        if (nLocal3 == 0 && nLocal4 == 0)
            return;
        int nLocal5 = pArg1->n30;
        int nLocal6 = pArg1->n34;
        int nLocal7;
        int nLocal8;
        sub_00000001409EE290(nLocal1, nLocal2, (int*)(&nLocal8), (int*)(&nLocal7));
        int nLocal9 = pArg1->n04;
        int nLocal10 = pArg1->n06;
        int nLocal11 = nLocal3 > nLocal4 ? nLocal3 : nLocal4;
        while (nLocal11 < 5)
        {
            nLocal9 += nLocal8;
            nLocal10 += nLocal7;
            if (sub_0000000140A35850((D2RoomStrc*)(pArg1->p08), nLocal9, nLocal10, nLocal5, nLocal6))
                break;
            pArg1->n04 = (unsigned short)nLocal9;
            pArg1->n06 = (unsigned short)nLocal10;
            ++nLocal11;
        }
    }
}

// 0x00000001409EE480
static int sub_00000001409EE480(D2PathInfoStrc* ptInfo)
{
    D2PathStrc* ptPath = ptInfo->ptPath;
#line 630 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp"
    BC_VERIFIED(!(ptPath->dwFlags & PATH_MISSILE_MASK), "!(ptPath->dwFlags & PATH_MISSILE_MASK)", "");
    unsigned short nStartX = ptInfo->tStart.nX;
    unsigned short nStartY = ptInfo->tStart.nY;
    unsigned short nTargetX = ptInfo->tTarget.nX;
    unsigned short nTargetY = ptInfo->tTarget.nY;
    D2RoomStrc* pStartRoom = ptInfo->pStartRoom;
    int nCollisionPattern = ptInfo->nCollisionPattern;
    int nCollisionMask = ptInfo->nCollisionMask;
    UNIT* hUnit = ptInfo->ptPath->hUnit;
    int nUnitType = UnitGetType(hUnit);
    D2PathCoordStrc atNext[3];
    atNext[0].nX = nTargetX;
    atNext[0].nY = nTargetY;
    atNext[1].nX = nTargetX;
    atNext[1].nY = nTargetY;
    atNext[2].nX = nTargetX;
    atNext[2].nY = nTargetY;
    int anDirections[3];
    ((void(*)(D2PathCoordStrc, D2PathCoordStrc, int*))sub_0000000140B07C30)(ptInfo->tTarget, ptInfo->tStart, anDirections);
    while (nStartX != atNext[0].nX || nStartY != atNext[0].nY)
    {
        atNext[0].nX = (unsigned short)(atNext[0].nX + g_atDirections[anDirections[0]].nX);
        atNext[0].nY = (unsigned short)(atNext[0].nY + g_atDirections[anDirections[0]].nY);
        if (!sub_0000000140A35850(pStartRoom, atNext[0].nX, atNext[0].nY, nCollisionPattern, nCollisionMask))
        {
            ptInfo->tTarget.nX = atNext[0].nX;
            ptInfo->tTarget.nY = atNext[0].nY;
            if (ptInfo->tTarget.nX == nStartX && ptInfo->tTarget.nY == nStartY)
                return 0;
            if (nUnitType == 0)
                ((int(*)(D2PathInfoStrc*))sub_00000001409EE310)(ptInfo);
            return 1;
        }
        atNext[1].nX = (unsigned short)(atNext[1].nX + g_atDirections[anDirections[1]].nX);
        atNext[1].nY = (unsigned short)(atNext[1].nY + g_atDirections[anDirections[1]].nY);
        if (!sub_0000000140A35850(pStartRoom, atNext[1].nX, atNext[1].nY, nCollisionPattern, nCollisionMask))
        {
            ptInfo->tTarget.nX = atNext[1].nX;
            ptInfo->tTarget.nY = atNext[1].nY;
            if (ptInfo->tTarget.nX == nStartX && ptInfo->tTarget.nY == nStartY)
                return 0;
            if (nUnitType == 0)
                ((int(*)(D2PathInfoStrc*))sub_00000001409EE310)(ptInfo);
            return 1;
        }
        if (anDirections[2] != 255)
        {
        atNext[2].nX = (unsigned short)(atNext[2].nX + g_atDirections[anDirections[2]].nX);
        atNext[2].nY = (unsigned short)(atNext[2].nY + g_atDirections[anDirections[2]].nY);
        if (!sub_0000000140A35850(pStartRoom, atNext[2].nX, atNext[2].nY, nCollisionPattern, nCollisionMask))
        {
            ptInfo->tTarget.nX = atNext[2].nX;
            ptInfo->tTarget.nY = atNext[2].nY;
            if (ptInfo->tTarget.nX == nStartX && ptInfo->tTarget.nY == nStartY)
                return 0;
            if (nUnitType == 0)
                ((int(*)(D2PathInfoStrc*))sub_00000001409EE310)(ptInfo);
            return 1;
        }
        }
        int anNewDirections[3];
        ((void(*)(D2PathCoordStrc, D2PathCoordStrc, int*))sub_0000000140B07C30)(atNext[0], ptInfo->tStart, anNewDirections);
        anDirections[0] = anNewDirections[0];
    }
    return 0;
}

// 0x00000001409EEA40
void sub_00000001409EEA40(int nArg1)
{
    if (nArg1 >= 18)
    {
        return;
    }
    ++((Object_1409EEA40*)g_0000000149E91320)[nArg1].n0C;
}

// 0x00000001409EEA80
static int sub_00000001409EEA80(D2DynamicPathStrc* pArg1, void* pArg2)
{
    switch (pArg1->n50)
    {
    case 4:
        if (sub_00000001409EE020(pArg1, pArg2))
        {
            pArg1->n48 |= 32;
            return pArg1->n34;
        }
        pArg1->n48 &= 0xFFFFFFDF;
        return 0;
    case 10:
        sub_0000000140AD2BE0(pArg1, UNITS_GetSeed((UNIT*)pArg2));
        pArg1->n48 |= 32;
        return pArg1->n34;
    case 14:
        PATH_ComputePathBlessedHammer(pArg1, UNITS_GetSeed((UNIT*)pArg2));
        pArg1->n48 |= 32;
        return pArg1->n34;
    default:
#line 939 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp"
        BC_VERIFY_WITH(false, "0", "\"Not a missile path!\"", sub_00000001409F1900, "Not a missile path!");
        pArg1->n48 &= 0xFFFFFFDF;
        return 0;
    }
}

// 0x00000001409EEBC0
static unsigned char sub_00000001409EEBC0(Object_1409EEBC0_1* pArg1)
{
    Object_1409EEBC0* pLocal1 = pArg1->p38;
    UNIT* pLocal2 = pLocal1->p70;
    (void)(sub_00000001409F8BB0(pLocal2) || (_wassert((wchar_t const*)L"UnitIsDoor(hTarget)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 952), 0));
    if (ObjectGetTxtFlagFC(pLocal2))
    {
        if ((unsigned int)(unsigned short)(pLocal1->n04 >> 16) < UnitGetGameY(pLocal2))
            pLocal1->n12 -= 2;
        else
            pLocal1->n12 += 2;
    }
    else if ((unsigned int)(unsigned short)(pLocal1->n00 >> 16) < UnitGetGameX(pLocal2))
        pLocal1->n10 -= 2;
    else
        pLocal1->n10 += 2;
    return 4;
}

// 0x00000001409EECD0
static unsigned char sub_00000001409EECD0(Object_1409EEBC0_1* pArg1)
{
    Object_1409EECD0* pLocal1 = ((Object_1409EEBC0_1_inEECD0*)pArg1)->p38;
    if (pLocal1->p70)
    {
        UNIT* pLocal2 = pLocal1->p70;
        if (!(pLocal1->n48 & 0x10) || !g_0000000149947545 || *pLocal1->p40 != 1 || !pLocal1->n381)
        {
            pLocal1->n10 = UnitGetGameX(pLocal2);
            pLocal1->n12 = UnitGetGameY(pLocal2);
        }
        if (!pLocal1->n10 && !pLocal1->n12)
            return 0;
        switch (UnitGetType(pLocal2))
        {
        case 4:
            return 4;
        case 2:
            if (sub_00000001409F8BB0(pLocal2))
                return sub_00000001409EEBC0((Object_1409EEBC0_1*)((Object_1409EEBC0_1_inEECD0*)pArg1));
            return 2;
        case 0:
        case 1:
            if (pLocal1->n8D)
                sub_0000000140B07FB0((Object_140B07FB0*)pLocal1);
            return 1;
        }
    }
    return 1;
}

// 0x00000001409EEE00
static int sub_00000001409EEE00(UNIT* pArg1, Object_1409EEE00* pArg2)
{
    if (UnitGetType(pArg1) != 1)
        return 1;
    if (sub_0000000140ADBEE0(pArg1))
        return 1;
    ROOM* pLocal1 = pArg2->p10;
    if (!pLocal1)
    {
        unsigned short nLocal2 = pArg2->n00;
        unsigned short nLocal3 = pArg2->n02;
        unsigned short nLocal4 = pArg2->n04;
        unsigned short nLocal5 = pArg2->n06;
        pLocal1 = COLLISION_GetRoomBySubTileCoordinates(pArg2->p08, nLocal2 + (nLocal4 - nLocal2) / 2, nLocal3 + (nLocal5 - nLocal3) / 2);
        pLocal1 = COLLISION_GetRoomBySubTileCoordinates(pLocal1, nLocal4, nLocal5);
    }
    if (DungeonTestRoomTown((Room*)pLocal1))
        return 0;
    return 1;
}

// 0x00000001409EEF60
static int sub_00000001409EEF60(UNIT* pArg1)
{
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0x5AD);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1409EEF60* pLocal3 = (Object_1409EEF60*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
    if (pLocal3->an3C[1] & gdwBitMasks[6])
        return 0x1804;
    else if (pLocal3->an3C[0] & gdwBitMasks[3])
        return 0x3401;
    else
        return 0x3C01;
}

// 0x00000001409EF020
void sub_00000001409EF020(Object_1409EF020* pArg1, int nArg2)
{
    Object_1409EF020* pLocal1 = pArg1;
    pLocal1->n08 = nArg2;
}

// 0x00000001409EF050
void sub_00000001409EF050(Object_1409EF050* pArg1, int nArg2)
{
    Object_1409EF050* pLocal1 = pArg1;
    pLocal1->n0C = nArg2;
}

// 0x00000001409EF0A0
static bool sub_00000001409EF0A0(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6, void* pArg7, Object_1409EF0A0* pArg8)
{
    int nLocal1 = *(int*)&pArg5 | nArg6;
    int nLocal2 = nArg2;
    int nLocal3 = nLocal2;
    pArg8->n00 = 0;
    Object_1409EF0A0_1 tLocal4;
    sub_00000001409F21A0(&tLocal4, &pArg1, &nArg4, &nLocal1, pArg7, pArg8, &pArg5);
    int nLocal5 = *(unsigned short*)&nArg3 - *(unsigned short*)&nArg2;
    int nLocal6 = *(unsigned short*)((char*)&nArg3 + 2) - *(unsigned short*)((char*)&nArg2 + 2);
    int nLocal7 = sub_000000014041DF40(nLocal5) + 1;
    int nLocal8 = sub_000000014041DF40(nLocal6) + 1;
    int nLocal9;
    if (nLocal7 > nLocal8)
    {
        if (!nLocal5)
        {
            nLocal6 = nLocal6 >= 0 ? 1 : -1;
            while (*(unsigned short*)((char*)&nLocal2 + 2) != *(unsigned short*)((char*)&nArg3 + 2))
            {
                *(unsigned short*)((char*)&nLocal3 + 2) = (unsigned short)(*(unsigned short*)((char*)&nLocal3 + 2) + nLocal6);
                if (sub_00000001409F2AA0((Object_1409F2AA0*)(&tLocal4), (Object_1409F2AA0_2*)(&nLocal3)))
                {
                    return false;
                }
                nLocal2 = nLocal3;
            }
            return true;
        }
        nLocal5 = nLocal5 >= 0 ? 1 : -1;
        nLocal6 = nLocal6 >= 0 ? 1 : -1;
        nLocal9 = nLocal8;
        while (*(unsigned short*)((char*)&nLocal2 + 0) != *(unsigned short*)&nArg3)
        {
            int nLocal10 = nLocal2;
            *(unsigned short*)((char*)&nLocal3 + 0) = (unsigned short)(*(unsigned short*)((char*)&nLocal3 + 0) + nLocal5);
            if (sub_00000001409F2AA0((Object_1409F2AA0*)(&tLocal4), (Object_1409F2AA0_2*)(&nLocal3)))
            {
                return false;
            }
            nLocal10 = nLocal3;
            nLocal9 += nLocal8;
            if (nLocal9 >= nLocal7)
            {
                nLocal9 -= nLocal7;
                *(unsigned short*)((char*)&nLocal3 + 2) = (unsigned short)(*(unsigned short*)((char*)&nLocal3 + 2) + nLocal6);
                if (nLocal9 > 0)
                {
                    if (sub_00000001409F2AA0((Object_1409F2AA0*)(&tLocal4), (Object_1409F2AA0_2*)(&nLocal3)))
                    {
                        return false;
                    }
                    nLocal10 = nLocal3;
                }
            }
            nLocal2 = nLocal10;
        }
        return true;
    }
    else
    {
        if (nLocal7 < nLocal8)
        {
            if (!nLocal6)
            {
                nLocal5 = nLocal5 >= 0 ? 1 : -1;
                while (*(unsigned short*)((char*)&nLocal2 + 0) != *(unsigned short*)&nArg3)
                {
                    *(unsigned short*)((char*)&nLocal3 + 0) = (unsigned short)(*(unsigned short*)((char*)&nLocal3 + 0) + nLocal5);
                    if (sub_00000001409F2AA0((Object_1409F2AA0*)(&tLocal4), (Object_1409F2AA0_2*)(&nLocal3)))
                    {
                        return false;
                    }
                    nLocal2 = nLocal3;
                }
                return true;
            }
            nLocal5 = nLocal5 >= 0 ? 1 : -1;
            nLocal6 = nLocal6 >= 0 ? 1 : -1;
            nLocal9 = nLocal7;
            while (*(unsigned short*)((char*)&nLocal2 + 2) != *(unsigned short*)((char*)&nArg3 + 2))
            {
                int nLocal11 = nLocal2;
                *(unsigned short*)((char*)&nLocal3 + 2) = (unsigned short)(*(unsigned short*)((char*)&nLocal3 + 2) + nLocal6);
                if (sub_00000001409F2AA0((Object_1409F2AA0*)(&tLocal4), (Object_1409F2AA0_2*)(&nLocal3)))
                {
                    return false;
                }
                nLocal11 = nLocal3;
                nLocal9 += nLocal7;
                if (nLocal9 >= nLocal8)
                {
                    nLocal9 -= nLocal8;
                    *(unsigned short*)((char*)&nLocal3 + 0) = (unsigned short)(*(unsigned short*)((char*)&nLocal3 + 0) + nLocal5);
                    if (nLocal9 > 0)
                    {
                        if (sub_00000001409F2AA0((Object_1409F2AA0*)(&tLocal4), (Object_1409F2AA0_2*)(&nLocal3)))
                        {
                            return false;
                        }
                        nLocal11 = nLocal3;
                    }
                }
                nLocal2 = nLocal11;
            }
            return true;
        }
        else
        {
            nLocal5 = nLocal5 >= 0 ? 1 : -1;
            nLocal6 = nLocal6 >= 0 ? 1 : -1;
            while (*(unsigned short*)((char*)&nLocal2 + 0) != *(unsigned short*)&nArg3)
            {
                *(unsigned short*)((char*)&nLocal3 + 0) = (unsigned short)(*(unsigned short*)((char*)&nLocal3 + 0) + nLocal5);
                *(unsigned short*)((char*)&nLocal3 + 2) = (unsigned short)(*(unsigned short*)((char*)&nLocal3 + 2) + nLocal6);
                if (sub_00000001409F2AA0((Object_1409F2AA0*)(&tLocal4), (Object_1409F2AA0_2*)(&nLocal3)))
                {
                    return false;
                }
                nLocal2 = nLocal3;
            }
            return true;
        }
    }
}

// 0x00000001409F1710
void* sub_00000001409F1710(Object_1409F1710* pArg1, void* pArg2)
{
    pArg1->p00 = sub_00000001409F3760(pArg2);
    pArg1->p08 = ((void*(*)(void*))sub_00000001409F3770)(pArg2);
    return pArg1;
}

// 0x00000001409F19C0
bool sub_00000001409F19C0(float fArg1, float fArg2, float fArg3)
{
    return fArg3 >= bcAbs(fArg1 - fArg2);
}

// 0x00000001409F1CE0
float sub_00000001409F1CE0(float fArg1, float fArg2, float fArg3, float fArg4, float fArg5)
{
    float fLocal1 = (fArg1 - fArg2) * ((fArg5 - fArg4) / (fArg3 - fArg2)) + fArg4;
    return fLocal1;
}

// 0x00000001409F1D60
float sub_00000001409F1D60(float fArg1, float fArg2, float fArg3, float fArg4, float fArg5)
{
    float fLocal1 = sub_00000001409F1CE0(fArg1, fArg2, fArg3, fArg4, fArg5);
    void* pLocal2 = sub_0000000140547790(&fArg4, &fArg5);
    void* pLocal3 = sub_00000001405EDAB0(&fArg4, &fArg5);
    float fLocal4 = *(float*)sub_00000001404ED230((float*)(&fLocal1), (float*)pLocal3, (float*)pLocal2);
    return fLocal4;
}

// 0x00000001409F1FB0
int sub_00000001409F1FB0(unsigned short nArg1)
{
    int nLocal1 = nArg1;
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NarrowCast.h"
    D2_ASSERT_TEXT((unsigned short)nLocal1 == nArg1 && sub_00000001409F20D0(&nLocal1) == ((int(*)(void*))sub_00000001403A6760)(&nArg1), "t_sourceType(result) == val && signof(result) == signof(val)");
    return nLocal1;
}

// 0x00000001409F2290
void* sub_00000001409F2290(Object_1409F2290* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0((Object_14379ECC0*)pArg1, pArg2, (int)(long long)sub_0000000140343850((void*)0x390, (void*)8), 8, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}

// 0x00000001409F2320
void* sub_00000001409F2320(Object_1409F2320* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0(pArg1, pArg2, (int)sub_0000000140343850((void*)0x1130, (void*)4), 4, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}

// 0x00000001409F2400
void* sub_00000001409F2400(Object_1409F2400* pArg1)
{
    pArg1->n138 = 0;
    pArg1->n13C = -1;
    __stosb((unsigned char*)(&pArg1->n140), 0, 4);
    __stosb((unsigned char*)(&pArg1->n144), 0, 4);
    pArg1->n148 = 0;
    __stosb((unsigned char*)(&pArg1->n14A), 0, 4);
    return pArg1;
}

// 0x00000001409F2690
void* sub_00000001409F2690(Object_1409F2690* pArg1, unsigned long long nArg2)
{
    (void)(nArg2 < pArg1->n08 || sub_00000001437A4E10((void*)"BC_ASSERT: offset < m_size"));
    return &pArg1->p00[nArg2];
}

// 0x00000001409F2840
bool sub_00000001409F2840(Object_1409F2840_1* pArg1, void* pArg2)
{
    pArg2 || (_wassert(L"hFoundUnit != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xCE6), 0);
    pArg1->p00->p00 = pArg2;
    return false;
}

// 0x00000001409F28A0
void sub_00000001409F28A0(Object_1409F28A0* pArg1, ...)
{
    int nLocal1 = UnitGetClassEx((UNIT*)(*pArg1->p08), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp"), 534);
    void* pLocal2 = pArg1->p00;
    void* pLocal3 = sub_0000000140547950(pLocal2, (void*)"Missile Firing too far : %d", nLocal1);
    ((void(*)(void*, void*))sub_0000000140546760)(g_0000000149999730, &pLocal3);
}

// 0x00000001409F2940
void sub_00000001409F2940(Object_1409F2940* pArg1, ...)
{
    int nLocal1 = UnitGetClassEx((UNIT*)(*pArg1->p08), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp"), 533);
    void* pLocal2 = pArg1->p00;
    void* pLocal3 = sub_0000000140547950(pLocal2, (void*)"Missile Firing too far : %d", nLocal1);
    ((void(*)(void*, void*))sub_0000000140546760)(g_00000001499996F0, &pLocal3);
}

// 0x00000001409F2AA0
static bool sub_00000001409F2AA0(Object_1409F2AA0* pArg1, Object_1409F2AA0_2* pArg2)
{
    unsigned short nLocal2 = sub_0000000140A35740((D2RoomStrc*)(((Object_1409F2AA0_1*)pArg1->p00)->p00), (int)pArg2->n00, (int)pArg2->n02, pArg1->p08->n00, pArg1->p10->n00);
    if (!nLocal2)
    {
        return false;
    }
    int nLocal3 = *(int*)((char*)pArg2 + 0);
    void* pLocal4 = pArg1->p18;
    ((Object_1409F2AA0_5*)sub_00000001409F2690((Object_1409F2690*)pLocal4, (unsigned long long)pArg1->p20->n00))->n00 = nLocal3;
    ++pArg1->p20->n00;
    if ((void*)(unsigned long long)pArg1->p20->n00 >= sub_00000001409F3780(pArg1->p18))
    {
        return true;
    }
    return (sub_00000001409F1FB0(nLocal2) & sub_00000001409F2040(pArg1->p28->n00)) != 0;
}

// 0x00000001409F2D60
bool sub_00000001409F2D60(void* pArg1, void* pArg2)
{
    Object_1409F2D60_1* pLocal1 = (Object_1409F2D60_1*)sub_00000001409F3480(pArg1);
    return ((bool (*)(void*, void*))pLocal1->p00->p08)(pLocal1, sub_0000000140638720(&pArg2));
}

// 0x00000001409F2FF0
int sub_00000001409F2FF0(void* pTarget, const char* pszFormat, ...)
{
    va_list args;
    __va_start(&args, pszFormat);
    return ((int(*)(void*, const char*, va_list))sub_00000001409F3040)(pTarget, pszFormat, args);
}

// 0x00000001409F3040
int sub_00000001409F3040(void* pArg1, char const* pArg2, char* pArg3)
{
    int nLocal1 = ((long long(*)(char*, unsigned long long, const char*, char*))SStrVPrintf)((char*)((long long)pArg1 + (long long)((Object_1409F3040*)pArg1)->n800), 0x800 - (long long)((Object_1409F3040*)pArg1)->n800, pArg2, pArg3);
    int nLocal2 = ((Object_1409F3040*)pArg1)->n800;
    ((Object_1409F3040*)pArg1)->n800 = nLocal2 + nLocal1;
    return ((Object_1409F3040*)pArg1)->n800;
}

// 0x00000001409F3520
float sub_00000001409F3520(float fArg1)
{
    float fLocal1 = sub_00000001409F3640(fArg1, -3.1415927f, 3.1415927f);
    return fLocal1;
}

// 0x00000001409F3640
float sub_00000001409F3640(float fArg1, float fArg2, float fArg3)
{
    float fLocal1 = fArg1;
    if (fArg2 > fArg1)
        fLocal1 = fArg3 - fmodf(fArg2 - fArg1, fArg3 - fArg2);
    else if (fArg1 > fArg3)
        fLocal1 = fArg2 + fmodf(fArg1 - fArg2, fArg3 - fArg2);
    if (fLocal1 == fArg3)
        fLocal1 = fArg2;
    return fLocal1;
}

// 0x00000001409F3770
int sub_00000001409F3770(void* pArg1)
{
    return 78;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x00000001409F24A0
