// Source/D2Common/Path/PathMisc.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 45 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cmath>
#include <initializer_list>
#include <cstring>
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Assert.h"
#include "D2Common/PathPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AxesStrc;
struct D2AxisListStrc;
struct D2AxisVectorStrc;
struct D2Coord;
struct D2DynamicPathStrc;
struct D2DynamicPathStrc_inD2BE0;
struct D2DynamicPathStrc_inD2EB0;
struct D2DynamicPathStrc_inD6E80;
struct D2DynamicPathStrc_inD6FA0;
struct D2DynamicPathStrc_inD7040;
struct D2DynamicPathStrc_inD7240;
struct D2DynamicPathStrc_inD7370;
struct D2DynamicPathStrc_inD9960;
struct D2FixedCoord;
struct D2PathCoordStrc;
struct D2PathCoord_A;
struct D2PathInfoStrc;
struct D2PathStrc;
struct D2RoomStrc;
struct D2TileCoordStrc_140AD21D0;
struct D2Vector;
struct Extra2_140AD9430;
struct Group_140AD6BD0_1;
struct Group_140ADA410_3;
struct Object_140388AC0_1;
struct Object_140391BE0;
struct Object_14073C0F0;
struct Object_14073C0F0_2;
struct Object_14073C0F0_3;
struct Object_1409E8EF0;
struct Object_1409E96E0;
struct Object_1409EAED0_1;
struct Object_1409ED8B0;
struct Object_1409ED8B0_1;
struct Object_1409ED8B0_2;
struct Object_1409EDA90;
struct Object_140AD21D0;
struct Object_140AD21D0_1;
struct Object_140AD21D0_2;
struct Object_140AD21D0_3;
struct Object_140AD21D0_4;
struct Object_140AD2670;
struct Object_140AD2670_1;
struct Object_140AD26B0;
struct Object_140AD26B0_1;
struct Object_140AD2780;
struct Object_140AD2780_1;
struct Object_140AD2780_2;
struct Object_140AD28D0;
struct Object_140AD28D0_1;
struct Object_140AD2990;
struct Object_140AD2990_1;
struct Object_140AD2990_2;
struct Object_140AD2A00;
struct Object_140AD2A00_1;
struct Object_140AD2A00_2;
struct Object_140AD2BE0;
struct Object_140AD2BE0_2;
struct Object_140AD2EB0;
struct Object_140AD2EB0_2;
struct Object_140AD3010_1;
struct Object_140AD3060;
struct Object_140AD3060_1;
struct Object_140AD3060_2;
struct Object_140AD31A0;
struct Object_140AD3320;
struct Object_140AD3320_1;
struct Object_140AD3320_2;
struct Object_140AD3320_3;
struct Object_140AD3560;
struct Object_140AD3560_9;
struct Object_140AD4140_1;
struct Object_140AD4140_2;
struct Object_140AD4140_3;
struct Object_140AD4140_4;
struct Object_140AD4140_5;
struct Object_140AD4140_6;
struct Object_140AD42C0_1;
struct Object_140AD42C0_2;
struct Object_140AD42C0_3;
struct Object_140AD4390;
struct Object_140AD4390_2;
struct Object_140AD4420;
struct Object_140AD4420_1;
struct Object_140AD4470_value;
struct Object_140AD46A0;
struct Object_140AD46A0_1;
struct Object_140AD46A0_2;
struct Object_140AD4780;
struct Object_140AD4780_1;
struct Object_140AD4780_2;
struct Object_140AD4930;
struct Object_140AD4930_1;
struct Object_140AD4930_2;
struct Object_140AD4E60;
struct Object_140AD4E60_1;
struct Object_140AD4E60_2;
struct Object_140AD4E60_3;
struct Object_140AD52B0;
struct Object_140AD52B0_1;
struct Object_140AD52B0_2;
struct Object_140AD55F0;
struct Object_140AD55F0_1;
struct Object_140AD55F0_2;
struct Object_140AD55F0_3;
struct Object_140AD5DB0;
struct Object_140AD5DB0_4;
struct Object_140AD5DB0_6;
struct Object_140AD5DB0_7;
struct Object_140AD6AF0;
struct Object_140AD6BD0;
struct Object_140AD6C90;
struct Object_140AD6D10;
struct Object_140AD6D10_1;
struct Object_140AD6DB0;
struct Object_140AD6DB0_1;
struct Object_140AD6E80;
struct Object_140AD6E80_2;
struct Object_140AD6E80_3;
struct Object_140AD6FA0_1;
struct Object_140AD6FA0_2;
struct Object_140AD7040;
struct Object_140AD7040_2;
struct Object_140AD7040_3;
struct Object_140AD7040_4;
struct Object_140AD7040_5;
struct Object_140AD7240_1;
struct Object_140AD7240_2;
struct Object_140AD7240_3;
struct Object_140AD7240_4;
struct Object_140AD7370;
struct Object_140AD7370_1;
struct Object_140AD7370_2;
struct Object_140AD7370_4;
struct Object_140AD7370_5;
struct Object_140AD7370_6;
struct Object_140AD9110;
struct Object_140AD91D0;
struct Object_140AD95B0;
struct Object_140AD95B0_1;
struct Object_140AD9960;
struct Object_140AD9960_10;
struct Object_140AD9960_12;
struct Object_140AD9960_13;
struct Object_140AD9960_14;
struct Object_140AD9960_15;
struct Object_140AD9960_16;
struct Object_140AD9960_17;
struct Object_140AD9960_18;
struct Object_140AD9960_1;
struct Object_140AD9960_1_inD9960;
struct Object_140AD9960_20;
struct Object_140AD9960_2;
struct Object_140AD9960_3;
struct Object_140AD9960_4;
struct Object_140AD9960_5;
struct Object_140AD9960_6;
struct Object_140AD9960_7;
struct Object_140AD9960_8_inD9960;
struct Object_140AD9960_9;
struct Object_140ADA410;
struct Object_140ADA410_1;
struct Object_140ADA410_3;
struct Object_140ADA410_4;
struct Object_140ADA410_5;
struct Object_140ADA410_6;
struct Object_140ADAC10;
struct Object_140ADAC10_1;
struct Object_140ADAC10_2;
struct Object_140B08640_2;
struct Object_140B08A30;
struct Object_140B08A30_1;
struct Object_140B08BD0_1;
struct Object_140B08C20;
struct Object_140B08C20_1;
struct Object_140B79DD0;
struct PathBlock4;
struct PathBlock8;
struct PathCorrection;
struct PathPoints;
struct PathState;
struct PathTrail;
struct Room_140263330;
struct SnapshotCollection;
struct Vec2;


struct D2Vector
{
    float x;                                // 0x00
    float y;                                // 0x04
};
struct D2AxesStrc
{
    D2Vector tX;                            // 0x00
    D2Vector tMinusX;                       // 0x08
    D2Vector tY;                            // 0x10
    D2Vector tMinusY;                       // 0x18
};
struct D2AxisListStrc
{
    const D2Vector* pBegin;                 // 0x00
    const D2Vector* pEnd;                   // 0x08
};
struct D2AxisVectorStrc
{
    char ab00[0x38];                          // 0x00
};
struct D2Coord
{
    unsigned short wX;                      // 0x00
    unsigned short wY;                      // 0x02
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
struct D2DynamicPathStrc_inD2BE0
{
    unsigned int dwPrecisionX;          // 0x00
    unsigned int dwPrecisionY;          // 0x04
    char _unk0x08[0x8];
    int n10;                            // 0x10
    char _unk0x14[0x20];
    int n34;                            // 0x34
    char _unk0x38[0x85];
    unsigned char nBD;                  // 0xBD
    char _unk0xBE[0xA];
    int aC8[1];
};
struct Object_140AD2EB0_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct D2DynamicPathStrc_inD2EB0
{
    void* p00;                          // 0x00
    char _unk0x08[0x2C];
    int n34;                            // 0x34
    char _unk0x38[0x90];
    Object_140AD2EB0_2 aC8[1];
};
struct Object_140AD6E80_3
{
    char _unk0x00[0x4];
};
struct D2DynamicPathStrc_inD6E80
{
    char _unk0x00[0x10];
    Object_140AD6E80_3 t10;                 // 0x10
    char _unk0x14[0x34];
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    int n50;                                // 0x50
    char _unk0x54[0x1C];
    UNIT* p70;                              // 0x70
    char _unk0x78[0x28];
    int nA0;                                // 0xA0
    char _unk0xA4[0x4];
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
};
struct Object_140AD6FA0_1
{
    char _unk0x00[0x4];
};
struct D2DynamicPathStrc_inD6FA0
{
    char _unk0x00[0x10];
    Object_140AD6FA0_1 t10;                 // 0x10
    char _unk0x14[0x34];
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    int n50;                                // 0x50
    char _unk0x54[0x4C];
    int nA0;                                // 0xA0
    char _unk0xA4[0x4];
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
};
#pragma pack(push, 2)
struct Object_140AD7040_5
{
    int nX;                             // 0x00
    int nY;                             // 0x04
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2DynamicPathStrc_inD7040
{
    Object_140AD7040_5 p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int t18;                            // 0x18
    char _unk0x1C[0x14];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x10];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    char _unk0x54[0x14];
    unsigned short n68;                 // 0x68
    char _unk0x6A[0x6];
    void* p70;                          // 0x70
    char _unk0x78[0x16];
    void* p8E;                          // 0x8E
    char _unk0x96[0x32];
    unsigned char nC8;                  // 0xC8
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2DynamicPathStrc_inD7240
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int t18;                            // 0x18
    char _unk0x1C[0x14];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x10];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    char _unk0x54[0x14];
    unsigned short n68;                 // 0x68
    char _unk0x6A[0x24];
    void* p8E;                          // 0x8E
    char _unk0x96[0x32];
    unsigned char nC8;                  // 0xC8
};
#pragma pack(pop)
struct D2DynamicPathStrc_inD7370
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0xC];
    void* p20;                          // 0x20
    char _unk0x28[0x34];
    int n5C;                            // 0x5C
    char _unk0x60[0x4];
    int n64;                            // 0x64
    char _unk0x68[0x320];
    void* p388;                         // 0x388
};
struct D2FixedCoord
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2DynamicPathStrc_inD9960
{
    D2FixedCoord p00;                        // 0x00
    char _unk0x08[0x28];
    int n30;                            // 0x30
    char _unk0x34[0x94];
    unsigned char nC8;                  // 0xC8
};
struct D2PathCoordStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2PathCoord_A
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
struct D2TileCoordStrc_140AD21D0
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct Extra2_140AD9430
{
    Extra2_140AD9430();   // 0x0000000140AD9380
    // iblis: differs a constructor
};
struct Group_140AD6BD0_1
{
    int nLocal1;
    int nLocal2;
};
struct Group_140ADA410_3
{
    float fLocal3;
    float fLocal4;
};
#pragma pack(push, 1)
struct Object_140AD21D0
{
    Object_140AD21D0_2* p00;            // 0x00
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
    int n10;                            // 0x10
    int n14;                            // 0x14
    unsigned int n18;                   // 0x18
};
#pragma pack(pop)
struct Object_140AD21D0_1
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x14];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    int n20;                            // 0x20
    char _unk0x24[0x14];
    void* p38;                          // 0x38
};
struct Object_140AD21D0_2
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x8C];
    int nC4;                            // 0xC4
    int aC8[123];
    unsigned short n2B4;                // 0x2B4
    unsigned short n2B6;                // 0x2B6
    unsigned char n2B8;                 // 0x2B8
    char _unk0x2B9[0xC7];
    unsigned char n380;                 // 0x380
    unsigned char n381;                 // 0x381
};
struct Object_140AD21D0_3
{
    long long _unk0x00[2];
};
struct Object_140AD21D0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140AD2670
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Object_140AD2670_1
{
    char _unk0x00[0x38];
    Object_140AD2670* p38;                  // 0x38
};
struct Object_140AD26B0
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x8C];
    int nC4;                                // 0xC4
};
struct Object_140AD26B0_1
{
    char _unk0x00[0x38];
    Object_140AD26B0* p38;                  // 0x38
};
struct Object_140AD2780
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned int n04;                   // 0x04
    char _unk0x08[0x14];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x1B];
    void* p38;                          // 0x38
};
struct Object_140AD2780_1
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x90];
    int aC8[1];
};
struct Object_140AD2780_2
{
    unsigned int n00;                   // 0x00
};
struct Object_140AD28D0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
    char _unk0x08[0x30];
    void* p38;                          // 0x38
};
struct Object_140AD28D0_1
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x90];
    int aC8[1];
};
struct Object_140AD2990
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x30];
    void* p38;                          // 0x38
};
struct Object_140AD2990_1
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    char _unk0x34[0x94];
    int aC8[1];
};
struct Object_140AD2990_2
{
    int _unk0x00[1];
};
struct Object_140AD2A00
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    char _unk0x08[0x30];
    void* p38;                          // 0x38
};
struct Object_140AD2A00_1
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    char _unk0x38[0x38];
    void* p70;                          // 0x70
    char _unk0x78[0x44];
    unsigned char nBC;                  // 0xBC
    char _unk0xBD[0xB];
    int aC8[1];
};
struct Object_140AD2A00_2
{
    unsigned int n00;                   // 0x00
};
struct Object_140AD2BE0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* _unk0x18[1];
};
struct Object_140AD2BE0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140AD2EB0
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    void* p10;                          // 0x10
};
struct Object_140AD3010_1
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_140AD3060
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    int _unk0x0C;
    Object_140AD3060_2* p10;            // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int _unk0x24;
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* _unk0x38[1];
};
struct Object_140AD3060_1
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x34];
    void* p38;                          // 0x38
};
struct Object_140AD3060_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0xC];
    int n34;                            // 0x34
    char _unk0x38[0x24];
    int n5C;                            // 0x5C
    char _unk0x60[0x4];
    int n64;                            // 0x64
    char _unk0x68[0x60];
    unsigned char nC8;                  // 0xC8
};
struct Object_140AD31A0
{
    float f00;                          // 0x00
};
struct Object_140AD3320
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    char _unk0x38[0x90];
    int aC8[123];
    int n2B4;                           // 0x2B4
    char _unk0x2B8[0xC8];
    unsigned char n380;                 // 0x380
};
struct Object_140AD3320_1
{
    unsigned int n00;                   // 0x00
};
struct Object_140AD3320_2
{
    unsigned int n00;                   // 0x00
};
struct Object_140AD3320_3
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
};
struct PathTrail
{
    D2Coord tStart;                         // 0x00
    D2Coord a04[50];                        // 0x04
    unsigned char nCC;                      // 0xCC
    unsigned char nCD;                      // 0xCD
};
#pragma pack(push, 1)
struct Object_140AD3560
{
    char _unk0x00[0x10];
    D2Coord tTarget;                    // 0x10
    char _unk0x14[0x1C];
    int n30;                            // 0x30
    int nPathLength;                    // 0x34
    char _unk0x38[0x38];
    void* p70;                          // 0x70
    char _unk0x78[0x16];
    int n8E;                            // 0x8E
    int n92;                            // 0x92
    char _unk0x96[0x32];
    D2Coord aC8[50];                    // 0xC8
    char _unk0x190[0x124];
    PathTrail t2B4;                     // 0x2B4
    char _unk0x382[0x6];
    SnapshotCollection* snapshotCollection;   // 0x388
};
#pragma pack(pop)
struct Object_140AD3560_9
{
    int _unk0x00[89];
};
struct Object_140AD4140_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140AD4140_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140AD4140_3
{
    char _unk0x00[0x4];
    int a04[50];
    unsigned char nCC;                  // 0xCC
};
struct Object_140AD4140_4
{
    unsigned int n00;                   // 0x00
};
struct Object_140AD4140_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140AD4140_6
{
    int _unk0x00[1];
};
struct Object_140AD42C0_1
{
    char _unk0x00[0x160];
    int n160;                           // 0x160
    unsigned char n164;                 // 0x164
};
struct Object_140AD42C0_2
{
    int _unk0x00[11];
};
struct Object_140AD42C0_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_140AD4390_2
{
    int n00;                                // 0x00
    char _unk0x04[0x28];
};
struct Object_140AD4390
{
    char _unk0x00[0xC];
    Object_140AD4390_2 at0C[1];             // 0x0C
    char _unk0x38[0x128];
    int n160;                               // 0x160
    unsigned char n164;                     // 0x164
};
struct Object_140AD4420
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x20];
};
struct Object_140AD4420_1
{
    char _unk0x00[0x160];
    int n160;                           // 0x160
};
struct Object_140AD4470_value
{
    void* p00;                              // 0x00
};
struct Object_140AD46A0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140AD46A0_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140AD46A0_1
{
    Object_140AD46A0_2 a00[1];
};
struct Object_140AD4780
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140AD4780_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140AD4780_2
{
    void* p00;                          // 0x00
};
struct Object_140AD4930
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140AD4930_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
#pragma pack(push, 1)
struct Object_140AD4930_2
{
    char _unk0x00[0xFBA];
    long long nFBA;                         // 0xFBA
    long long nFC2;                         // 0xFC2
};
#pragma pack(pop)
struct Object_140AD4E60
{
    char _unk0x00[0x8];
    Room_140263330* p08;                    // 0x08
    char _unk0x10[0x20];
    int n30;                                // 0x30
    int n34;                                // 0x34
    Object_140AD4E60_1* ptPath;             // 0x38
};
struct Object_140AD4E60_1
{
    char _unk0x00[0x40];
    UNIT* hUnit;                            // 0x40
    char _unk0x48[0x26C];
    int n2B4;                               // 0x2B4
    unsigned char n2B8;                     // 0x2B8
    char _unk0x2B9[0xC7];
    unsigned char n380;                     // 0x380
    unsigned char n381;                     // 0x381
};
struct Object_140AD4E60_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140AD4E60_3
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_140AD52B0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x34];
    int n5C;                            // 0x5C
    char _unk0x60[0x4];
    int n64;                            // 0x64
};
struct Object_140AD52B0_1
{
    int n00;                            // 0x00
};
struct Object_140AD52B0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140AD55F0
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned int n10;                   // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    Object_140AD55F0_2* p20;            // 0x20
    int n28;                            // 0x28
    unsigned int n2C;                   // 0x2C
};
struct Object_140AD55F0_1
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    char _unk0x08[0x18];
    int n20;                            // 0x20
    char _unk0x24[0x14];
    void* p38;                          // 0x38
};
struct Object_140AD55F0_2
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    char _unk0x38[0x8C];
    int nC4;                            // 0xC4
    int aC8[1];
};
struct Object_140AD55F0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
#pragma pack(push, 1)
struct Object_140AD5DB0
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    char _unk0x08[0x28];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x90];
    D2PathCoordStrc aC8[89];
    D2Vector t22C;                      // 0x22C
    char _unk0x234[0xC];
    D2Vector t240;                      // 0x240
    D2Vector t248;                      // 0x248
    unsigned short n250;                // 0x250
};
#pragma pack(pop)
struct Object_140AD5DB0_4
{
    void* _unk0x00[4];
};
struct Object_140AD5DB0_6
{
    long long _unk0x00[12];
};
struct Object_140AD5DB0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140AD6AF0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140AD6BD0
{
    char _unk0x00[0xA0];
    int nA0;                            // 0xA0
};
struct Object_140AD6C90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13B];
    int n13C;                               // 0x13C
    int n140;                               // 0x140
    int n144;                               // 0x144
};
#pragma pack(push, 1)
struct Object_140AD6D10_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1];
    int n0A;                            // 0x0A
    char _unk0x0E[0x140];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140AD6D10
{
    char _unk0x00[0x3DE];
    Object_140AD6D10_1 a3DE[7];
    char _unk0xD00[0xE];
    int nD0E;                           // 0xD0E
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140AD6DB0_1
{
    char _unk0x00[0x140];
    int n140;                               // 0x140
    char _unk0x144[0xA];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140AD6DB0
{
    char _unk0x00[0x29E];
    Object_140AD6DB0_1 at29E[1];            // 0x29E
    char _unk0x3EC[0x922];
    int nD0E;                               // 0xD0E
};
#pragma pack(pop)
struct Object_140AD6E80
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_140AD6E80_2
{
    int n00;                                // 0x00
    Object_140AD6E80_3 t04;                 // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_140AD6FA0_2
{
    char _unk0x00[0x4];
    Object_140AD6FA0_1 t04;                 // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
#pragma pack(push, 1)
struct Object_140AD7040
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x137];
    int n148;                           // 0x148
    unsigned short n14C;                // 0x14C
    int n14E;                           // 0x14E
    int n152;                           // 0x152
    char _unk0x156[0x2];
    int n158;                           // 0x158
    int n15C;                           // 0x15C
    int n160;                           // 0x160
};
#pragma pack(pop)
struct Object_140AD7040_2
{
    void* _unk0x00[1];
};
struct Object_140AD7040_3
{
    int _unk0x00[1];
};
struct Object_140AD7040_4
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    int a04[50];
    unsigned char nCC;                  // 0xCC
};
#pragma pack(push, 1)
struct Object_140AD7240_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x137];
    int n148;                           // 0x148
    unsigned short n14C;                // 0x14C
    int n14E;                           // 0x14E
    int n152;                           // 0x152
    char _unk0x156[0x2];
    int n158;                           // 0x158
    int n15C;                           // 0x15C
    int n160;                           // 0x160
};
#pragma pack(pop)
struct Object_140AD7240_2
{
    int _unk0x00[1];
};
struct Object_140AD7240_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140AD7240_4
{
    long long _unk0x00[1];
};
struct Object_140AD7370
{
    unsigned char n00;                  // 0x00
};
struct Object_140AD7370_1
{
    Object_140AD7370_1() = default; Object_140AD7370_1(int);
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned int n08;                   // 0x08
};
struct Object_140AD7370_2
{
    int n00;                            // 0x00
};
struct Object_140AD7370_4
{
    char _unk0x00[0x160];
    int n160;                           // 0x160
    unsigned char n164;                 // 0x164
};
struct Object_140AD7370_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    char _unk0x10[0x18];
    int n28;                            // 0x28
};
struct Object_140AD7370_6
{
    void* _unk0x00[14];
};
struct Object_140AD9110
{
    char _unk0x00[0x8];
};
struct Object_140AD91D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
};
struct Object_140AD95B0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140AD95B0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140AD9960
{
    int n00;                            // 0x00
};
struct Object_140AD9960_10
{
    int n00;                            // 0x00
};
struct Object_140AD9960_12
{
    int n00;                            // 0x00
};
struct Object_140AD9960_2
{
    D2Coord tStart;                     // 0x00
    D2Coord tTarget;                    // 0x04
    unsigned int nTick;                 // 0x08
    char _unk0x0C[0x1C];
    int n28;                            // 0x28
};
struct Object_140AD9960_13
{
    Object_140AD9960_2 a00[8];
    char _unk0x160[0x6];
    unsigned char n166;                 // 0x166
    char _unk0x167[0x14F];
    unsigned char n2B6;                 // 0x2B6
};
struct Object_140AD9960_14
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140AD9960_15
{
    unsigned char n00;                  // 0x00
};
struct Object_140AD9960_16
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140AD9960_17
{
    int n00;                            // 0x00
};
struct Object_140AD9960_18
{
    unsigned int n00;                   // 0x00
};
struct Object_140AD9960_1_inD9960
{
    Object_140AD9960* p00;              // 0x00
    Object_140AD9960_3* p08;            // 0x08
    Object_140AD9960_4* p10;            // 0x10
    D2Coord* p18;            // 0x18
    D2Coord* p20;            // 0x20
    Object_140AD9960_8_inD9960* p28;            // 0x28
    Object_140AD9960_9* p30;            // 0x30
    Object_140AD9960_10* p38;           // 0x38
    Object_140AD9960_12* p40;           // 0x40
    Object_140AD9960_15* p48;           // 0x48
    D2Coord* p50;           // 0x50
    Object_140AD9960_17* p58;           // 0x58
    D2Coord* p60;           // 0x60
    Object_140AD9960_20* p68;           // 0x68
};
struct Object_140AD9960_20
{
    void* p00;                          // 0x00
};
struct Object_140AD9960_3
{
    Object_140AD9960_13* p00;           // 0x00
};
struct Object_140AD9960_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140AD9960_5
{
    int n00;                            // 0x00
};
struct Object_140AD9960_6
{
    unsigned int n00;                   // 0x00
};
struct Object_140AD9960_7
{
    int _unk0x00[1];
};
struct Object_140AD9960_8_inD9960
{
    D2DynamicPathStrc_inD9960* p00;             // 0x00
};
struct Object_140AD9960_9
{
    int n00;                            // 0x00
};
struct Object_140ADA410
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140ADA410_1
{
    Object_140ADA410* p00;              // 0x00
    Object_140ADA410_4* p08;            // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140ADA410_3
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    char _unk0x38[0x90];
    int aC8[1];
};
struct Object_140ADA410_4
{
    Object_140ADA410_3* p00;            // 0x00
};
struct Object_140ADA410_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140ADA410_6
{
    int _unk0x00[1];
};
struct Object_140ADAC10
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140ADAC10_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};
struct Object_140ADAC10_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};
struct PathBlock4 { unsigned short _values[2]; };
struct PathBlock8 { char _bytes[8]; };
struct PathPoints { char _bytes[0x138]; };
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
#pragma pack(push, 2)
struct PathCorrection
{
    unsigned char n00 = 0;              // 0x00
    PathState t02 = {};                 // 0x02
    PathState t150 = {};                // 0x150
    PathState a29E[8] = {};             // 0x29E
    int nD0E = 0;                       // 0xD0E
    unsigned char nD12 = 0;             // 0xD12
    PathState tD14 = {};                // 0xD14
    unsigned char nE62 = 0;             // 0xE62
    D2Coord tE64 = {};                  // 0xE64
    D2Coord tE68 = {};                  // 0xE68
    PathState tE6C = {};                // 0xE6C
    PathBlock8 tFBA = {};               // 0xFBA
    PathBlock8 tFC2 = {};               // 0xFC2
};
#pragma pack(pop)
struct SnapshotCollection
{
    char _unk0x00[0x166];
    PathCorrection t166;                    // 0x166
};

extern Object_140AD4E60_2 g_0000000145CEB260[];   // 0x0000000145CEB260
extern const D2Vector g_tAxisX;   // 0x0000000145CEB510
extern const D2Vector g_tAxisY;   // 0x0000000145CEB518
extern const D2Vector g_0000000145CEB4A8;   // 0x0000000145CEB4A8


int sub_00000001409E9060(D2DynamicPathStrc* pArg1);   // 0x00000001409E9060
int sub_00000001409E9090(D2DynamicPathStrc* pArg1);   // 0x00000001409E9090
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
int sub_0000000140AD2BE0(D2DynamicPathStrc* pArg1, void* pArg2);   // 0x0000000140AD2BE0
int PATH_ComputePathBlessedHammer(D2DynamicPathStrc* pArg1, void* pArg2);   // 0x0000000140AD2EB0
bool sub_0000000140AD4140(D2DynamicPathStrc* pArg1);   // 0x0000000140AD4140
void sub_0000000140AD42C0(D2DynamicPathStrc* pArg1);   // 0x0000000140AD42C0
void sub_0000000140AD4390(D2DynamicPathStrc* pArg1);   // 0x0000000140AD4390
int sub_0000000140AD4420(D2DynamicPathStrc* pArg1);   // 0x0000000140AD4420
void sub_0000000140AD9390(D2AxisVectorStrc*, std::initializer_list<D2Vector>, void*);   // 0x0000000140AD9390
void sub_0000000140AD9430(void*, std::initializer_list<float>, const Extra2_140AD9430&);   // 0x0000000140AD9430

static int sub_0000000140AD46A0(void* pArg1, int nArg2, Object_140AD46A0_1* pArg3, int nArg4, int nArg5, float fArg6);
static bool sub_0000000140AD4780(Object_140AD4780_1 tArg1, Object_140AD4780 tArg2, void* pArg3, void* pArg4, Object_140AD4780_2* pArg5);
static int sub_0000000140AD4930(void* pArg1, int nArg2, int nArg3, int nArg4, float fArg5, Object_140AD4930_2* pArg6);
static void sub_0000000140AD4B50(D2Vector tIdeal, D2PathCoordStrc tFrom, D2PathCoordStrc tBefore, const D2PathCoordStrc* atPoints, int nPoints, int nFirst, D2RoomStrc* hRoom, D2PathCoordStrc* ptPoint, int* pnIndex);
static int sub_0000000140AD4E60(Object_140AD4E60* ptPathInfo, unsigned int nArg2, int* pArg3, int* pArg4);
static int sub_0000000140AD52B0(Object_140AD52B0* pArg1, int nArg2, Object_140AD52B0_1* pArg3, Object_140AD52B0_2* pArg4);
static int PATH_TraceSegment(Object_140AD6BD0* pArg1, int nArg2, int nArg3);
static void sub_0000000140AD6C90(void* pArg1, int nArg2, int nArg3, int nArg4, Object_140AD6C90* pArg5);
static void sub_0000000140AD6D10(Object_140AD6D10* pArg1, int nArg2, int nArg3);
static void sub_0000000140AD6DB0(Object_140AD6DB0* pArg1, void* pArg2, int nArg3, int nArg4);
static void sub_0000000140AD6E80(D2DynamicPathStrc* pArg1, Object_140AD6E80_2* pArg2);
static void sub_0000000140AD6FA0(void* pArg1, D2DynamicPathStrc* pArg2, Object_140AD6FA0_2* pArg3);
static void* sub_0000000140AD7040(void* pArg1, D2DynamicPathStrc* pArg2, Object_140AD7040_4* pArg3, Object_140AD7040* pArg4);
static void sub_0000000140AD7240(void* pArg1, D2DynamicPathStrc* pArg2, Object_140AD7240_1* pArg3);
static unsigned char sub_0000000140AD7370(void* pArg1, D2DynamicPathStrc* pArg2, unsigned int nArg3, Object_140AD7370* pArg4, Object_140AD7370_2* pArg5);
static void* sub_0000000140AD91D0(Object_140AD91D0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11, void* pArg12, void* pArg13, void* pArg14, void* pArg15);
static bool sub_0000000140AD9960(Object_140AD9960_1* pArg1, unsigned int nArg2);
static void sub_0000000140ADA410(Object_140ADA410_1* pArg1, Object_140ADA410_5* pArg2, D2PathCoordStrc* pArg3);

extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" float cosf(float);
extern "C" float roundf(float);
extern "C" float sinf(float);
extern "C" float atan2f(float, float);

// 0x0000000140AD21D0
int sub_0000000140AD21D0(Object_140AD21D0_1* pArg1)
{
    Object_140AD21D0_2* ptPath = (Object_140AD21D0_2*)pArg1->p38;
    ptPath->n30 = 0;
    ptPath->n34 = 0;
    if (ptPath->nC4)
    {
        return sub_0000000140AD55F0((Object_140AD55F0_1*)pArg1);
    }
    D2TileCoordStrc_140AD21D0 tTarget;
    *(int*)&tTarget = pArg1->n04;
    D2TileCoordStrc_140AD21D0 tHere;
    *(unsigned int*)&tHere = pArg1->n00;
    D2TileCoordStrc_140AD21D0 tLast;
    D2TileCoordStrc_140AD21D0 tFound;
    *(unsigned int*)&tLast = *(unsigned int*)&tHere;
    ptPath->aC8[0] = *(int*)&tTarget;
    if (ptPath->n381 && ptPath->n380 > 0 && (tHere.nX != ptPath->n2B4 || tHere.nY != ptPath->n2B6) && sub_0000000140B08640(*(unsigned int*)&tHere, *(int*)((char*)ptPath + 692), &ptPath->n2B8, ptPath->n380, (Object_140B08640_2*)&tFound) && (sub_0000000140B08BD0((Object_140B08BD0_1*)ptPath, (D2PathCoordStrc*)(&tFound)) || tHere.nX != tFound.nX || tHere.nY != tFound.nY))
    {
        *(unsigned int*)&tHere = *(int*)&tFound;
        ptPath->aC8[ptPath->n34] = *(int*)&tFound;
        ++ptPath->n34;
        if (tFound.nX == tTarget.nX && tFound.nY == tTarget.nY)
        {
            return ptPath->n34;
        }
    }
    if (sub_0000000140B08A30((Object_140B08A30*)ptPath, *(unsigned int*)&tHere, (Object_140B08A30_1*)&tTarget))
    {
        ptPath->aC8[ptPath->n34] = *(int*)&tTarget;
        ++ptPath->n34;
        return ptPath->n34;
    }
    if (sub_0000000140B08510(*(int*)&tTarget, pArg1->n04) <= pArg1->n1C)
    {
        ptPath->aC8[ptPath->n34] = *(int*)&tTarget;
        ++ptPath->n34;
        return ptPath->n34;
    }
    if (tHere.nX != tTarget.nX || tHere.nY != tTarget.nY)
    {
        ptPath->aC8[ptPath->n34] = *(int*)&tTarget;
        ++ptPath->n34;
        *(unsigned int*)&tHere = *(int*)&tTarget;
    }
    int nLocal4 = 255;
    int nSteps = ptPath->n34;
    int nDirection;
    int nLocal5 = pArg1->n20;
    int nLocal6 = 0;
    *(int*)&tTarget = pArg1->n04;
    int nLocal7 = 0;
    for (; nLocal7 < nLocal5; ++nLocal7)
    {
        if (tHere.nX == tTarget.nX && tHere.nY == tTarget.nY)
        {
            break;
        }
        nLocal6 = 0;
        Object_140AD21D0_3 tLocal8;
        sub_0000000140B07D00(*(unsigned int*)&tHere, *(int*)&tTarget, (int*)(&tLocal8));
        if (!sub_0000000140AD4E60((Object_140AD4E60*)pArg1, *(unsigned int*)&tHere, (int*)(&tLocal8), &nDirection))
        {
            break;
        }
        if ((nDirection + 4 & 7) == nLocal4)
        {
            break;
        }
        *(unsigned int*)&tLast = *(unsigned int*)&tHere;
        tHere.nX = (unsigned short)(tHere.nX + ((Object_140AD21D0_4*)g_0000000145CEB260)[nDirection].n00);
        tHere.nY = (unsigned short)(tHere.nY + ((Object_140AD21D0_4*)g_0000000145CEB260)[nDirection].n04);
        if (nDirection != nLocal4)
        {
            if (tLast.nX != *(unsigned short*)((char*)pArg1 + 0) || tLast.nY != *(unsigned short*)((char*)pArg1 + 2))
            {
                ptPath->aC8[nSteps] = *(unsigned int*)&tLast;
                ++nSteps;
            }
            nLocal6 = 1;
        }
        nLocal4 = nDirection;
    }
    if (!nLocal6 && nLocal7)
    {
        ptPath->aC8[nSteps] = *(unsigned int*)&tHere;
        ++nSteps;
    }
    ptPath->n34 = nSteps;
    return ptPath->n34;
}

// 0x0000000140AD2670
int sub_0000000140AD2670(Object_140AD2670_1* pArg1)
{
    Object_140AD2670* pLocal1 = pArg1->p38;
    pLocal1->n30 = 0;
    return sub_0000000140AD21D0((Object_140AD21D0_1*)pArg1);
}

// 0x0000000140AD26B0
int sub_0000000140AD26B0(Object_140AD26B0_1* pArg1)
{
    Object_140AD26B0* pLocal1 = pArg1->p38;
    pLocal1->n30 = 0;
    pLocal1->nC4 = -4;
    int nLocal2 = sub_0000000140AD55F0((Object_140AD55F0_1*)pArg1);
    if (nLocal2 == 0)
        return 0;
    pLocal1->n34 = nLocal2;
    pLocal1->nC4 = -2;
    int nLocal3 = sub_0000000140AD55F0((Object_140AD55F0_1*)pArg1) - nLocal2;
    if (nLocal3 == 0)
    {
        pLocal1->nC4 = 2;
        nLocal3 = sub_0000000140AD55F0((Object_140AD55F0_1*)pArg1) - nLocal2;
    }
    pLocal1->nC4 = -4;
    return nLocal3 + nLocal2;
}

// 0x0000000140AD2780
int sub_0000000140AD2780(Object_140AD2780* pArg1)
{
    Object_140AD2780_1* pLocal3 = (Object_140AD2780_1*)pArg1->p38;
    pLocal3->n30 = 0;
    pLocal3->n34 = 0;
    int nLocal1 = sub_0000000140AD21D0((Object_140AD21D0_1*)pArg1);
    if (nLocal1)
    {
        Object_140AD2780_2 tLocal4;
        tLocal4.n00 = pLocal3->aC8[nLocal1 - 1];
        if (sub_0000000140B08510(tLocal4.n00, pArg1->n04) <= pArg1->n1C && (*(unsigned short*)((char*)&tLocal4 + 0) != pArg1->n00 || *(unsigned short*)((char*)&tLocal4 + 2) != pArg1->n02))
        {
            return nLocal1;
        }
    }
    int nLocal5 = sub_000000014041DF40(pArg1->n00 - *(unsigned short*)((char*)pArg1 + 4));
    int nLocal6 = sub_000000014041DF40(pArg1->n02 - *(unsigned short*)((char*)pArg1 + 6));
    if (nLocal5 * nLocal5 + nLocal6 * nLocal6 > 324)
    {
        return nLocal1;
    }
    int nLocal2 = sub_0000000140B79DD0((Object_140B79DD0*)pArg1);
    if (nLocal2)
    {
        return nLocal2;
    }
    if (nLocal1)
    {
        nLocal1 = sub_0000000140AD21D0((Object_140AD21D0_1*)pArg1);
    }
    return nLocal1;
}

// 0x0000000140AD28D0
int sub_0000000140AD28D0(Object_140AD28D0* pArg1)
{
    Object_140AD28D0_1* pLocal1 = (Object_140AD28D0_1*)pArg1->p38;
    pLocal1->n30 = 0;
    int nLocal2 = pArg1->n04;
    pLocal1->aC8[0] = nLocal2;
    sub_0000000140B08BD0((Object_140B08BD0_1*)pLocal1, (D2PathCoordStrc*)(&nLocal2));
    if (pArg1->n00 == *(unsigned short*)((char*)&nLocal2 + 0) && pArg1->n02 == *(unsigned short*)((char*)&nLocal2 + 2))
    {
        return 0;
    }
    pLocal1->aC8[0] = nLocal2;
    pLocal1->n34 = 1;
    return 1;
}

// 0x0000000140AD2990
int sub_0000000140AD2990(Object_140AD2990* pArg1)
{
    Object_140AD2990_1* pLocal1 = (Object_140AD2990_1*)pArg1->p38;
    pLocal1->n30 = 0;
    *(Object_140AD2990_2*)&pLocal1->aC8[0] = *(Object_140AD2990_2*)&pArg1->n04;
    sub_0000000140B08BD0((Object_140B08BD0_1*)pLocal1, (D2PathCoordStrc*)(pLocal1->aC8));
    return 1;
}

// 0x0000000140AD2A00
int PATH_Knockback_Server(Object_140AD2A00* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    Object_140AD2A00_1* pLocal3 = (Object_140AD2A00_1*)pArg1->p38;
    int nLocal4 = (pLocal3->nBC >> 1) + 1;
    Object_140AD2A00_2 tLocal5;
    if (pLocal3->p70)
    {
        tLocal5.n00 = pArg1->n00;
        int nLocal6 = UnitGetGameX((UNIT*)pLocal3->p70);
        int nLocal7 = UnitGetGameY((UNIT*)pLocal3->p70);
        nLocal1 = *(unsigned short*)((char*)pArg1 + 0) - nLocal6;
        nLocal2 = *(unsigned short*)((char*)pArg1 + 2) - nLocal7;
        int nLocal8 = sub_000000014041DF40(nLocal1) > sub_000000014041DF40(nLocal2) ? sub_000000014041DF40(nLocal1) : sub_000000014041DF40(nLocal2);
        if (nLocal8)
        {
            nLocal1 = nLocal1 * nLocal4 / nLocal8;
            nLocal2 = nLocal2 * nLocal4 / nLocal8;
        }
        *(unsigned short*)((char*)&tLocal5 + 0) = (unsigned short)(*(unsigned short*)((char*)&tLocal5 + 0) + nLocal1);
        *(unsigned short*)((char*)&tLocal5 + 2) = (unsigned short)(*(unsigned short*)((char*)&tLocal5 + 2) + nLocal2);
    }
    else
    {
        tLocal5.n00 = pArg1->n04;
    }
    pLocal3->aC8[0] = tLocal5.n00;
    sub_0000000140B08C20((Object_140B08C20*)pLocal3, pArg1->n00, (Object_140B08C20_1*)(&tLocal5));
    PATH_SetTargetPos((Object_1409E8EF0*)pLocal3, *(unsigned short*)((char*)&tLocal5 + 0), *(unsigned short*)((char*)&tLocal5 + 2));
    if (*(unsigned short*)((char*)&tLocal5 + 0) == *(unsigned short*)((char*)pArg1 + 0) && *(unsigned short*)((char*)&tLocal5 + 2) == *(unsigned short*)((char*)pArg1 + 2))
    {
        return 0;
    }
    pLocal3->aC8[0] = tLocal5.n00;
    pLocal3->n34 = 1;
    return 1;
}

// 0x0000000140AD2BE0
int sub_0000000140AD2BE0(D2DynamicPathStrc* pArg1, void* pArg2)
{
    int aLocal3[] = { -1, 0, 1, -1, 0, 1, -1, 0, 1, -1, 0, 1, -1, 0, 1, -1, 0, 1, -1, 0, 1, -1, 0, 1, -1, 0, 1, -1, 0, 1, -1, 1 };
    Object_140AD2BE0 tLocal1;
    tLocal1.n10 = ((D2DynamicPathStrc_inD2BE0*)pArg1)->nBD / 2;
    tLocal1.n04 = 0;
    tLocal1.n00 = (unsigned short)(((D2DynamicPathStrc_inD2BE0*)pArg1)->dwPrecisionX >> 16);
    tLocal1.n02 = (unsigned short)(((D2DynamicPathStrc_inD2BE0*)pArg1)->dwPrecisionY >> 16);
    int aLocal2[4];
    sub_0000000140B07D00(*(int*)((char*)&tLocal1 + 0), ((D2DynamicPathStrc_inD2BE0*)pArg1)->n10, (int*)aLocal2);
    tLocal1.n08 = 0;
    for (; tLocal1.n08 < tLocal1.n10; ++tLocal1.n08)
    {
        tLocal1.n14 = aLocal3[(unsigned int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)pArg2, 32, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"), 0x4F2))];
        tLocal1.n0C = aLocal2[0] + tLocal1.n14 & 7;
        ((D2DynamicPathStrc_inD2BE0*)pArg1)->aC8[tLocal1.n04] = *(int*)((char*)&tLocal1 + 0);
        ++tLocal1.n04;
        tLocal1.n00 = (unsigned short)(tLocal1.n00 + ((Object_140AD2BE0_2*)g_0000000145CEB260)[tLocal1.n0C].n00 * 2);
        tLocal1.n02 = (unsigned short)(tLocal1.n02 + ((Object_140AD2BE0_2*)g_0000000145CEB260)[tLocal1.n0C].n04 * 2);
    }
    ((D2DynamicPathStrc_inD2BE0*)pArg1)->aC8[tLocal1.n04] = *(int*)((char*)&tLocal1 + 0);
    ++tLocal1.n04;
    ((D2DynamicPathStrc_inD2BE0*)pArg1)->n34 = tLocal1.n04;
    return tLocal1.n04;
}

// 0x0000000140AD2EB0
int PATH_ComputePathBlessedHammer(D2DynamicPathStrc* pArg1, void* pArg2)
{
    Object_140AD2EB0 tLocal2;
    tLocal2.p10 = ((D2DynamicPathStrc_inD2EB0*)pArg1)->p00;
    tLocal2.p00 = tLocal2.p10;
    int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal1 = 0;
    do
    {
        nLocal4 += 0x2580;
        nLocal3 += 16;
        float fLocal5 = (float)nLocal4;
        tLocal2.n08 = *(int*)((char*)&tLocal2 + 16) + (int)(fLocal5 * sub_0000000141973960(nLocal3));
        float fLocal6 = (float)nLocal4;
        tLocal2.n0C = *(int*)((char*)&tLocal2 + 20) + (int)(fLocal6 * sub_00000001419739A0(nLocal3));
        if ((unsigned short)(tLocal2.n08 >> 16) == (unsigned short)((unsigned int)(*(int*)((char*)&tLocal2 + 0)) >> 16) && (unsigned short)(tLocal2.n0C >> 16) == (unsigned short)((unsigned int)(*(int*)((char*)&tLocal2 + 4)) >> 16))
        {
            continue;
        }
        *(int*)((char*)&tLocal2 + 0) = tLocal2.n08;
        *(int*)((char*)&tLocal2 + 4) = tLocal2.n0C;
        ((D2DynamicPathStrc_inD2EB0*)pArg1)->aC8[nLocal1].n00 = (unsigned short)((unsigned int)(*(int*)((char*)&tLocal2 + 0)) >> 16);
        ((D2DynamicPathStrc_inD2EB0*)pArg1)->aC8[nLocal1].n02 = (unsigned short)((unsigned int)(*(int*)((char*)&tLocal2 + 4)) >> 16);
        ++nLocal1;
    } while (nLocal1 < 77);
    ((D2DynamicPathStrc_inD2EB0*)pArg1)->n34 = nLocal1;
    return nLocal1;
}

// 0x0000000140AD3010
void sub_0000000140AD3010(D2PathInfoStrc* pArg1)
{
    Object_140AD3010_1* pLocal1 = (Object_140AD3010_1*)(*(void**)&pArg1->ptPath);
    pLocal1->n30 = 0;
    pLocal1->n34 = 0;
    sub_0000000140AD5DB0(pArg1);
}

// 0x0000000140AD3060
int sub_0000000140AD3060(Object_140AD3060_1* pArg1)
{
    Object_140AD3060 tLocal1;
    tLocal1.p10 = (Object_140AD3060_2*)pArg1->p38;
    tLocal1.p28 = &tLocal1.p10->nC8;
    tLocal1.n08 = pArg1->n00;
    tLocal1.n18 = tLocal1.p10->n34;
    tLocal1.p30 = tLocal1.p10->p20;
    tLocal1.n20 = tLocal1.p10->n5C;
    tLocal1.n1C = tLocal1.p10->n64;
    tLocal1.n04 = 0;
    for (; tLocal1.n04 < tLocal1.n18; ++tLocal1.n04)
    {
        tLocal1.n00 = ((int*)tLocal1.p28)[tLocal1.n04];
        if (sub_000000014041DF40(*(unsigned short*)((char*)&tLocal1 + 0) - *(unsigned short*)((char*)&tLocal1 + 8)) <= 1 && sub_000000014041DF40(*(unsigned short*)((char*)&tLocal1 + 2) - *(unsigned short*)((char*)&tLocal1 + 10)) <= 1)
        {
            if (sub_0000000140A35850((D2RoomStrc*)(tLocal1.p30), *(unsigned short*)((char*)&tLocal1 + 0), *(unsigned short*)((char*)&tLocal1 + 2), tLocal1.n20, tLocal1.n1C))
            {
                return 0;
            }
        }
        else
        {
            if (!PATH_TraceSegment((Object_140AD6BD0*)tLocal1.p10, tLocal1.n08, tLocal1.n00))
            {
                return 0;
            }
        }
        tLocal1.n08 = tLocal1.n00;
    }
    return 1;
}

// 0x0000000140AD31A0
int sub_0000000140AD31A0(unsigned int nArg1, int nArg2, void* pArg3, int nArg4, Object_140AD31A0* pArg5)
{
    if (nArg4 < 1)
    {
        if (pArg5)
        {
            pArg5->f00 = 3.402823466e+38f;
        }
        return nArg2;
    }
    int nLocal1 = nArg2;
    float fLocal2 = 3.402823466e+38f;
    void* pLocal3 = sub_0000000140B085C0(nArg1);
    void* pLocal4 = sub_0000000140B085C0(nArg2);
    int nLocal5 = 0;
    for (; nLocal5 < nArg4; ++nLocal5)
    {
        void* pLocal6 = sub_0000000140B085C0(((int*)pArg3)[nLocal5]);
        void* pLocal7 = pLocal6;
        void* pLocal8 = sub_0000000140ADA700(pLocal3, pLocal4, pLocal7);
        void* pLocal9 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal8), (Object_140388C40_2*)(&pLocal3));
        float fLocal10 = sub_0000000140508E30((Object_140508E30*)(&pLocal9));
        if (fLocal2 > fLocal10)
        {
            int nLocal11 = sub_0000000140B08610(pLocal8);
            nLocal1 = nLocal11;
            fLocal2 = fLocal10;
        }
        pLocal4 = pLocal7;
    }
    if (pArg5)
    {
        pArg5->f00 = fLocal2;
    }
    return nLocal1;
}

// 0x0000000140AD3320
bool sub_0000000140AD3320(Object_140AD3320* pArg1)
{
    if (!pArg1)
    {
        return false;
    }
    int nLocal1 = pArg1->n380;
    if (nLocal1 <= 0)
    {
        return false;
    }
    unsigned char nLocal2 = 0;
    void* pLocal4;
    if (pArg1->n34 > 0)
    {
        int nLocal3 = pArg1->aC8[pArg1->n34 - 1];
        pLocal4 = &nLocal3;
    }
    else
    {
        int nLocal5 = sub_00000001409E8CC0(pArg1);
        pLocal4 = &nLocal5;
    }
    Object_140AD3320_2* pLocal6 = (Object_140AD3320_2*)pLocal4;
    Object_140AD3320_1 tLocal7;
    tLocal7.n00 = pLocal6->n00;
    if (*(unsigned short*)((char*)&tLocal7 + 0) != *(unsigned short*)((char*)pArg1 + (long long)(nLocal1 - 1) * 4 + 696) || *(unsigned short*)((char*)&tLocal7 + 2) != *(unsigned short*)((char*)pArg1 + (long long)(nLocal1 - 1) * 4 + 698))
    {
        nLocal2 = 1;
    }
    else
    {
        int nLocal8 = pArg1->n2B4;
        float fLocal9 = 0.0f;
        int nLocal10 = 0;
        for (; nLocal10 < pArg1->n34; ++nLocal10)
        {
            if (!sub_0000000140B08950(pArg1->aC8[nLocal10], nLocal8, (int*)((char*)pArg1 + 696), nLocal1))
            {
                float fLocal11 = 0.0f;
                int nLocal12 = sub_0000000140AD31A0(pArg1->aC8[nLocal10], nLocal8, (char*)pArg1 + 696, nLocal1, (Object_140AD31A0*)(&fLocal11));
                fLocal9 += fLocal11;
                float fLocal13 = sub_00000001403961C0(2.0f);
                float fLocal14 = 3.0f;
                if (fLocal11 > fLocal13 || fLocal9 > 3.0f)
                {
                    nLocal2 = 1;
                    break;
                }
            }
        }
    }
    return *(bool*)&nLocal2;
}

// 0x0000000140AD3560
void sub_0000000140AD3560(void* pArg1, Object_140AD3560* pArg2, PathTrail* pArg3, int nArg4, unsigned char nArg5)
{
#line 1898 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    D2_ASSERT_TEXT(pArg2->snapshotCollection, "hPath->snapshotCollection");
    if (PATH_GetType((Object_1409E96E0*)pArg2) == 17)
    {
        return;
    }
    SnapshotCollection* pCollection = pArg2->snapshotCollection;
    pCollection->t166 = PathCorrection{};
    pCollection->t166.n00 = 1;
    LogWrite("\"PathCorrections\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp", 0x782, "[%u] Path correction received for tick %u, going from (%lu, %lu) to (%lu, %lu)", sub_0000000140367DA0(), nArg4, pArg3->tStart.wX, pArg3->tStart.wY, pArg3->a04[pArg3->nCC - 1].wX, pArg3->a04[pArg3->nCC - 1].wY);
    D2Coord tCurrent;
    tCurrent.wX = (unsigned short)sub_00000001409E8C20(pArg2);
    tCurrent.wY = (unsigned short)sub_00000001409E8C70(pArg2);
    D2Vector tDirection;
    tDirection.x = (float)pArg2->n8E;
    tDirection.y = (float)pArg2->n92;
    tDirection = ((D2Vector(*)(const D2Vector&))sub_0000000140534B80)(tDirection);
    pCollection->t166.tE68 = tCurrent;
    ((void(*)(void*, int, D2Coord, D2Coord, PathState*))sub_0000000140AD6C90)(pArg2->aC8, pArg2->nPathLength - 1, tCurrent, pArg2->tTarget, &pCollection->t166.t02);
    pCollection->t166.t02.nCount = pArg2->n30;
    Object_140AD3560_9 tLocal7 = {};
    ((void(*)(void*, void*, void*, void*))sub_0000000140AD7040)(pArg1, pArg2, pArg3, &tLocal7);
    D2Coord tFirst = {};
    unsigned char nLocal8 = 0;
    unsigned char nLocal9 = ((unsigned char(*)(void*, void*, unsigned int, unsigned char*, D2Coord*))sub_0000000140AD7370)(pArg1, pArg2, nArg4, &nLocal8, &tFirst);
    unsigned char nLocal10 = 0;
    if (!nLocal9 && nArg5)
    {
        if (nLocal8)
        {
#line 1963 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
            D2_ASSERT_TEXT(pArg2->nPathLength <= 50, "hPath->nPathLength <= PATH_MAX_BUFFER_NODES");
            pArg3->tStart = tFirst;
            pArg3->nCC = (unsigned char)((const int&(*)(const int&, const int&))sub_0000000140618580)(pArg2->nPathLength, 50);
            memcpy(pArg3->a04, pArg2->aC8, (long long)pArg2->nPathLength << 2);
            pCollection->t166.nD12 = 1;
            ((void(*)(void*, int, D2Coord, D2Coord, PathState*))sub_0000000140AD6C90)(pArg3->a04, pArg3->nCC - 1, pArg3->tStart, pArg3->a04[pArg3->nCC - 1], &pCollection->t166.tD14);
        }
        int nLocal11 = pArg2->n30;
        D2Coord tFrom = nLocal11 > 0 ? pArg3->a04[nLocal11 - 1] : pArg3->tStart;
        if (nLocal11 < pArg3->nCC && (tFrom.wX != pArg3->a04[pArg3->nCC - 1].wX || tFrom.wY != pArg3->a04[pArg3->nCC - 1].wY))
        {
            PathCorrection* pCorrection = nullptr;
            pCorrection = &pCollection->t166;
            ((void(*)(D2Vector, D2Coord, D2Coord, D2Coord*, int, int, PathCorrection*, D2Coord*, int*))sub_0000000140AD4B50)(tDirection, tCurrent, tFrom, pArg3->a04, pArg3->nCC, nLocal11, pCorrection, &tFrom, &nLocal11);
        }
        if (nLocal11 < pArg3->nCC)
        {
            pArg3->tStart = tFrom;
            pArg3->nCC = (unsigned char)(pArg3->nCC - nLocal11);
            pArg2->t2B4 = *pArg3;
            memcpy(pArg2->t2B4.a04, &pArg3->a04[nLocal11], (long long)pArg3->nCC << 2);
            nLocal10 = 1;
            pCollection->t166.tE64 = tFrom;
        }
    }
    ((void(*)(void*, void*, void*))sub_0000000140AD7240)(pArg1, pArg2, &tLocal7);
    if (nLocal10)
    {
        if (!nLocal8)
        {
            D2Coord tLast = pArg2->t2B4.a04[pArg2->t2B4.nCC - 1];
            if (!pArg2->p70 && (tLast.wX != pArg2->tTarget.wX || tLast.wY != pArg2->tTarget.wY))
            {
                D2Vector tWay;
                tWay.x = (float)(tLast.wX - tCurrent.wX);
                tWay.y = (float)(tLast.wY - tCurrent.wY);
                bool nLocal12 = 0.0f > ((float(*)(const D2Vector&, const D2Vector&))sub_0000000140508DE0)(tWay, tDirection);
                if (!nLocal12)
                {
                    pArg2->tTarget = tLast;
                }
            }
        }
        LogWrite("\"PathCorrections\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp", 0x80E, "[%u] Repathing from (%d, %d) to (%d, %d) using correction from tick %u", sub_0000000140367DA0(), sub_00000001409E8C20(pArg2), sub_00000001409E8C70(pArg2), sub_00000001409E9060((D2DynamicPathStrc*)pArg2), sub_00000001409E9090((D2DynamicPathStrc*)pArg2), nArg4);
        PATH_CalculatePath(pArg2, pArg1, 0, 1);
        pCollection->t166.nE62 = 1;
        ((void(*)(void*, int, D2Coord, D2Coord, PathState*))sub_0000000140AD6C90)(pArg2->aC8, pArg2->nPathLength - 1, tCurrent, pArg2->tTarget, &pCollection->t166.tE6C);
        return;
    }
    LogWrite("\"PathCorrections\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp", 0x823, "[%u] Correction from tick %u ultimately disregarded", sub_0000000140367DA0(), nArg4);
}

// 0x0000000140AD4140
bool sub_0000000140AD4140(D2DynamicPathStrc* pArg1)
{
    Object_140AD4140_3* pLocal1 = (Object_140AD4140_3*)(&pArg1->n2B4);
    Object_140AD4140_1 tLocal2;
    tLocal2.f00 = (float)pArg1->n8E;
    tLocal2.f04 = (float)pArg1->n92;
    Object_140AD4140_2 tLocal3;
    tLocal3.n00 = (unsigned short)sub_00000001409E8C20(pArg1);
    tLocal3.n02 = (unsigned short)sub_00000001409E8C70(pArg1);
    int nLocal4 = 0;
    nLocal4 = 0;
    for (; nLocal4 < pLocal1->nCC; ++nLocal4)
    {
        Object_140AD4140_4 tLocal5;
        tLocal5.n00 = pLocal1->a04[nLocal4];
        Object_140AD4140_5 tLocal6;
        tLocal6.f00 = (float)(*(unsigned short*)((char*)&tLocal5 + 0) - tLocal3.n00);
        tLocal6.f04 = (float)(*(unsigned short*)((char*)&tLocal5 + 2) - tLocal3.n02);
        if (sub_0000000140508DE0((Object_140508DE0*)(&tLocal6), (Object_140508DE0_1*)(&tLocal2)) >= 0.0f || pArg1->n30 < nLocal4)
        {
            break;
        }
    }
    if (nLocal4 > 0)
    {
        pLocal1->nCC = (unsigned char)(pLocal1->nCC - nLocal4);
        memcpy(pLocal1->a04, &((Object_140AD4140_6*)pLocal1)[nLocal4] + 1, (unsigned long long)(unsigned int)pLocal1->nCC << 2);
    }
    return nLocal4 ? true : false;
}

// 0x0000000140AD42C0
void sub_0000000140AD42C0(D2DynamicPathStrc* pArg1)
{
    Object_140AD42C0_1* pLocal1 = (Object_140AD42C0_1*)(*(void**)&pArg1->p388);
    if (!pLocal1 || !pLocal1->n164)
    {
        return;
    }
    Object_140AD42C0_3* pLocal2 = (Object_140AD42C0_3*)(&((Object_140AD42C0_2*)pLocal1)[pLocal1->n160]);
    if (pLocal2->n08 && pLocal2->n08 != sub_0000000140367DA0())
    {
        pLocal1->n160 = (pLocal1->n160 + 1) % 8;
    }
    sub_0000000140AD6E80(pArg1, (Object_140AD6E80_2*)(&((Object_140AD42C0_2*)pLocal1)[pLocal1->n160]));
}

// 0x0000000140AD4390
void sub_0000000140AD4390(D2DynamicPathStrc* pArg1)
{
    Object_140AD4390* pLocal1 = pArg1->p388;
    if (!pLocal1 || !pLocal1->n164)
        return;
    if (pLocal1->at0C[pLocal1->n160].n00 == 0)
    {
        int nLocal2 = sub_0000000140367DA0();
        pLocal1->at0C[pLocal1->n160].n00 = nLocal2;
    }
}

// 0x0000000140AD4420
int sub_0000000140AD4420(D2DynamicPathStrc* pArg1)
{
    Object_140AD4420_1* pLocal1 = (Object_140AD4420_1*)(*(void**)&pArg1->p388);
    if (!pLocal1)
    {
        return 0;
    }
    return ((Object_140AD4420*)pLocal1)[pLocal1->n160].n08;
}

// 0x0000000140AD4470
bool sub_0000000140AD4470(UNIT* player, unsigned int nArg2, Object_140AD4470_value* pArg3, Object_140AD4470_value* pArg4, void** pArg5)
{
#line 2194 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    D2_ASSERT(UnitGetType(player) == UNIT_PLAYER);
    void* pLocal1;
    sub_0000000140391BE0(player, (D2ScreenPosStrc*)((Object_140391BE0*)(&pLocal1)));
    void* pLocal2 = sub_000000014040E7A0((Object_14040E7A0_1*)pArg3, 2.0f);
    void* pLocal3 = sub_000000014040E800((Object_14040E800_1*)(&pLocal1), (Object_14040E800_2*)(&pLocal2));
    *pArg5 = pLocal3;
    *pArg4 = *pArg3;
    bool bLocal4 = true;
    if ((unsigned int)sub_00000001409A27E0(player, (unsigned short)nArg2, (unsigned short)*(short*)((char*)&nArg2 + 2)) >= 2)
    {
        unsigned int nLocal5 = nArg2;
        D2DynamicPathStrc* pLocal6 = UnitGetPath(player);
        int nLocal7 = sub_00000001409E8CC0(pLocal6);
        if (!sub_0000000140B08C20((Object_140B08C20*)pLocal6, nLocal7, (Object_140B08C20_1*)(&nLocal5)))
            bLocal4 = false;
        void* pLocal8 = sub_0000000140B085C0(nArg2);
        void* pLocal9 = sub_000000014040E7A0((Object_14040E7A0_1*)pArg3, 2.0f);
        void* pLocal10 = sub_000000014040E800((Object_14040E800_1*)(&pLocal8), (Object_14040E800_2*)(&pLocal9));
        *pArg5 = pLocal10;
        void* pLocal11 = sub_0000000140388C40((Object_140388C40_1*)pArg5, (Object_140388C40_2*)(&pLocal1));
        pArg4->p00 = pLocal11;
        float fLocal12 = sub_0000000140396180((Object_140396180*)pArg4);
        if (fLocal12 > sub_0000000140739980(0.5f))
        {
            void* pLocal13 = sub_0000000140534B10((Object_140534B10*)pArg4);
            pArg4->p00 = pLocal13;
        }
        else
        {
            bLocal4 = false;
            *pArg4 = *pArg3;
        }
    }
    return bLocal4;
}

// 0x0000000140AD46A0
static int sub_0000000140AD46A0(void* pArg1, int nArg2, Object_140AD46A0_1* pArg3, int nArg4, int nArg5, float fArg6)
{
    int nLocal1 = -1;
    float fLocal2 = cosf(fArg6);
    int nLocal3 = nArg5;
    for (; nLocal3 < nArg4; ++nLocal3)
    {
        Object_140AD46A0 tLocal4;
        tLocal4.f00 = (float)(pArg3->a00[nLocal3].n00 - *(unsigned short*)&nArg2);
        tLocal4.f04 = (float)(pArg3->a00[nLocal3].n02 - *(unsigned short*)((char*)&nArg2 + 2));
        void* pLocal5 = sub_0000000140534B10((Object_140534B10*)(&tLocal4));
        *(long long*)((char*)&tLocal4 + 0) = (long long)pLocal5;
        if (sub_0000000140508DE0((Object_140508DE0*)(&tLocal4), (Object_140508DE0_1*)(&pArg1)) >= fLocal2)
        {
            nLocal1 = nLocal3;
            break;
        }
    }
    return nLocal1;
}

// 0x0000000140AD4780
static bool sub_0000000140AD4780(Object_140AD4780_1 tArg1, Object_140AD4780 tArg2, void* pArg3, void* pArg4, Object_140AD4780_2* pArg5)
{
    unsigned char nLocal1 = 0;
    float fLocal2 = tArg2.f00 * (*(float*)((char*)&pArg3 + 4) - tArg1.f04) + tArg2.f04 * (tArg1.f00 - *(float*)&*(int*)&pArg3);
    float fLocal3 = tArg2.f04 * (*(float*)&*(int*)&pArg4 - *(float*)&*(int*)&pArg3) - tArg2.f00 * (*(float*)((char*)&pArg4 + 4) - *(float*)((char*)&pArg3 + 4));
    if (fLocal3 != 0.0f)
    {
        float fLocal4 = fLocal2 / fLocal3;
        if (fLocal4 >= 0.0f && 1.0f >= fLocal4)
        {
            void* pLocal5 = sub_0000000140388C40((Object_140388C40_1*)(&pArg4), (Object_140388C40_2*)(&pArg3));
            void* pLocal6 = sub_0000000140388AC0(fLocal4, (Object_140388AC0_1*)(&pLocal5));
            double fLocal7;
            *(void**)&fLocal7 = sub_000000014040E800((Object_14040E800_1*)(&pArg3), (Object_14040E800_2*)(&pLocal6));
            float fLocal8 = -1.0f;
            if (tArg2.f00 != 0.0f)
            {
                fLocal8 = (*(float*)((char*)&fLocal7 + 0) - tArg1.f00) / tArg2.f00;
            }
            else
            {
                fLocal8 = (*(float*)((char*)&fLocal7 + 4) - tArg1.f04) / tArg2.f04;
            }
            if (fLocal8 >= 0.0f)
            {
                pArg5->p00 = *(void**)&fLocal7;
                nLocal1 = 1;
            }
        }
    }
    return *(bool*)&nLocal1;
}

// 0x0000000140AD4930
static int sub_0000000140AD4930(void* pArg1, int nArg2, int nArg3, int nArg4, float fArg5, Object_140AD4930_2* pArg6)
{
    void* pLocal1 = sub_0000000140B085C0(nArg2);
    void* pLocal2 = sub_0000000140B085C0(nArg3);
    void* pLocal3 = sub_0000000140B085C0(nArg4);
    void* pLocal4 = pLocal3;
    float fLocal5 = cosf(fArg5);
    float fLocal6 = sinf(fArg5);
    Object_140AD4930 tLocal7;
    tLocal7.f00 = *(float*)&pArg1 * fLocal5 - *(float*)((char*)&pArg1 + 4) * fLocal6;
    tLocal7.f04 = *(float*)&pArg1 * fLocal6 + *(float*)((char*)&pArg1 + 4) * fLocal5;
    float fLocal8 = cosf(-fArg5);
    float fLocal9 = sinf(-fArg5);
    Object_140AD4930_1 tLocal10;
    tLocal10.f00 = *(float*)&pArg1 * fLocal8 - *(float*)((char*)&pArg1 + 4) * fLocal9;
    tLocal10.f04 = *(float*)&pArg1 * fLocal9 + *(float*)((char*)&pArg1 + 4) * fLocal8;
    if (pArg6)
    {
        pArg6->nFBA = *(long long*)&tLocal7;
        pArg6->nFC2 = *(long long*)&tLocal10;
    }
    if (sub_0000000140B08880(pLocal1, pLocal2, pLocal3))
        return nArg2;
    if (!((bool(*)(void*, void*, void*, void*, void*))sub_0000000140AD4780)(pLocal1, (void*)*(long long*)&tLocal7, pLocal2, pLocal3, &pLocal4))
        ((bool(*)(void*, void*, void*, void*, void*))sub_0000000140AD4780)(pLocal1, (void*)*(long long*)&tLocal10, pLocal2, pLocal3, &pLocal4);
    int nLocal11 = sub_0000000140B08610(pLocal4);
    return nLocal11;
}

// 0x0000000140AD4B50
static void sub_0000000140AD4B50(D2Vector tIdeal, D2PathCoordStrc tFrom, D2PathCoordStrc tBefore, const D2PathCoordStrc* atPoints, int nPoints, int nFirst, D2RoomStrc* hRoom, D2PathCoordStrc* ptPoint, int* pnIndex)
{
    const float fAngle = 0.785398185f;
    D2Vector tDirection = tIdeal;
    int nextIndex = ((int(*)(D2Vector, D2PathCoordStrc, const D2PathCoordStrc*, int, int, float))sub_0000000140AD46A0)(tDirection, tFrom, atPoints, nPoints, nFirst, fAngle);
    if (nextIndex < 0)
    {
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
        LogWrite("\"PathCorrections\"", 2, __FILE__, __LINE__, "Unable to find a valid starting coordinate in ideal direction (%f, %f) from point (%lu, %lu)", tDirection.x, tDirection.y, tFrom.nX, tFrom.nY);
        D2Vector tTarget = ((D2Vector(*)(D2PathCoordStrc))sub_0000000140B085C0)(atPoints[nPoints - 1]);
        D2Vector tTest = ((D2Vector(*)(D2PathCoordStrc))sub_0000000140B085C0)(tFrom);
        if (((bool(*)(const D2Vector&, const D2Vector&))sub_0000000140AD95B0)(tTarget, tTest))
        {
            nextIndex = nPoints - 1;
#line 163 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
            LogWrite("\"PathCorrections\"", 2, __FILE__, __LINE__, "Target and test point are both (%lu, %lu). Setting next index to %d at the end", tFrom.nX, tFrom.nY, nextIndex);
        }
        else
        {
            tDirection = ((D2Vector(*)(const D2Vector&))sub_0000000140534B80)(((D2Vector(*)(const D2Vector&, const D2Vector&))sub_0000000140388C40)(tTarget, tTest));
            nextIndex = ((int(*)(D2Vector, D2PathCoordStrc, const D2PathCoordStrc*, int, int, float))sub_0000000140AD46A0)(tDirection, tFrom, atPoints, nPoints, nFirst, fAngle);
        }
    }
#line 172 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    D2_ASSERT(nextIndex >= 0);
#line 177 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    LogWrite("\"PathCorrections\"", 2, __FILE__, __LINE__, "First valid clip index is %d", nextIndex);
    D2PathCoordStrc tPrevious = nextIndex > 0 ? atPoints[nextIndex - 1] : tBefore;
    D2PathCoordStrc tClipped = ((D2PathCoordStrc(*)(D2Vector, D2PathCoordStrc, D2PathCoordStrc, D2PathCoordStrc, float, D2RoomStrc*))sub_0000000140AD4930)(tDirection, tFrom, tPrevious, atPoints[nextIndex], fAngle, hRoom);
    *ptPoint = tClipped;
    *pnIndex = nextIndex;
}

// 0x0000000140AD4E60
static int sub_0000000140AD4E60(Object_140AD4E60* ptPathInfo, unsigned int nArg2, int* pArg3, int* pArg4)
{
#line 196 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    D2_ASSERT((UnitGetType(ptPathInfo->ptPath->hUnit) == UNIT_PLAYER) || (UnitGetType(ptPathInfo->ptPath->hUnit) == UNIT_MONSTER));
    Object_140AD4E60_1* pLocal1 = ptPathInfo->ptPath;
    Room_140263330* pLocal2 = ptPathInfo->p08;
    int nLocal3 = ptPathInfo->n30;
    int nLocal4 = ptPathInfo->n34;
    int nLocal5 = (unsigned short)((unsigned short)nArg2 + g_0000000145CEB260[pArg3[0]].n00);
    int nLocal6 = (unsigned short)((unsigned short)*(short*)((char*)&nArg2 + 2) + g_0000000145CEB260[pArg3[0]].n04);
    if (!sub_0000000140A35850((D2RoomStrc*)pLocal2, nLocal5, nLocal6, nLocal3, nLocal4))
    {
        *pArg4 = pArg3[0];
        return 1;
    }
    unsigned char nLocal7 = 0;
    if (pArg3[2] != 255 && pLocal1->n381 && pLocal1->n380 > 0)
    {
        unsigned short nLocal8 = (unsigned short)((unsigned short)nArg2 + g_0000000145CEB260[pArg3[2]].n00);
        unsigned short nLocal9 = (unsigned short)((unsigned short)*(short*)((char*)&nArg2 + 2) + g_0000000145CEB260[pArg3[2]].n04);
        Object_140AD4E60_3 tLocal10;
        tLocal10.n00 = nLocal8;
        tLocal10.n02 = nLocal9;
        if (sub_0000000140B08950(*(int*)&tLocal10, pLocal1->n2B4, (int*)(&pLocal1->n2B8), pLocal1->n380))
        {
            if (!sub_0000000140A35850((D2RoomStrc*)pLocal2, nLocal8, nLocal9, nLocal3, nLocal4))
            {
                *pArg4 = pArg3[2];
                return 1;
            }
            nLocal7 = 1;
        }
    }
    int nLocal11 = (unsigned short)((unsigned short)nArg2 + g_0000000145CEB260[pArg3[1]].n00);
    int nLocal12 = (unsigned short)((unsigned short)*(short*)((char*)&nArg2 + 2) + g_0000000145CEB260[pArg3[1]].n04);
    if (!sub_0000000140A35850((D2RoomStrc*)pLocal2, nLocal11, nLocal12, nLocal3, nLocal4))
    {
        *pArg4 = pArg3[1];
        return 1;
    }
    if (!nLocal7)
    {
#line 242 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
        D2_ASSERT_TEXT(pArg3[2] != 255, "pnTestDir[2] != PATH_DIR_NULL");
        int nLocal13 = (unsigned short)((unsigned short)nArg2 + g_0000000145CEB260[pArg3[2]].n00);
        int nLocal14 = (unsigned short)((unsigned short)*(short*)((char*)&nArg2 + 2) + g_0000000145CEB260[pArg3[2]].n04);
        if (!sub_0000000140A35850((D2RoomStrc*)pLocal2, nLocal13, nLocal14, nLocal3, nLocal4))
        {
            *pArg4 = pArg3[2];
            return 1;
        }
    }
    return 0;
}

// 0x0000000140AD52B0
static int sub_0000000140AD52B0(Object_140AD52B0* pArg1, int nArg2, Object_140AD52B0_1* pArg3, Object_140AD52B0_2* pArg4)
{
    void* pLocal1 = pArg1->p20;
    int nLocal2 = pArg1->n5C;
    int nLocal3 = pArg1->n64;
    int nLocal4 = pArg3->n00;
    int nLocal5 = nArg2;
    int nLocal6 = (*(unsigned short*)&nArg2 << 16) + 0x8000;
    int nLocal7 = (*(unsigned short*)((char*)&nArg2 + 2) << 16) + 0x8000;
    int nLocal8 = *(unsigned short*)((char*)&nLocal4 + 0) - (unsigned short)(nLocal6 >> 16);
    int nLocal9 = *(unsigned short*)((char*)&nLocal4 + 2) - (unsigned short)(nLocal7 >> 16);
    int nLocal10 = pArg4->n00;
    int nLocal11 = pArg4->n04;
#line 277 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    D2_ASSERT_TEXT((sub_000000014041DF40(nLocal10) > 0 || sub_000000014041DF40(nLocal11) > 0), "ABS(nSmallXVel) > 0 || ABS(nSmallYVel) > 0");
    sub_0000000140B07EC0(&nLocal10, &nLocal11);
    int nLocal14;
    if (sub_000000014041DF40(nLocal8) > sub_000000014041DF40(nLocal9))
    {
        while (*(unsigned short*)((char*)&nLocal5 + 0) != *(unsigned short*)((char*)&nLocal4 + 0))
        {
            int nLocal12 = nLocal6 + nLocal10;
            int nLocal13 = nLocal7 + nLocal11;
            *(unsigned short*)((char*)&nLocal14 + 0) = (unsigned short)(nLocal12 >> 16);
            *(unsigned short*)((char*)&nLocal14 + 2) = (unsigned short)(nLocal13 >> 16);
            if ((*(unsigned short*)((char*)&nLocal5 + 0) != *(unsigned short*)((char*)&nLocal14 + 0) || *(unsigned short*)((char*)&nLocal5 + 2) != *(unsigned short*)((char*)&nLocal14 + 2)) && sub_0000000140A35850((D2RoomStrc*)pLocal1, *(unsigned short*)((char*)&nLocal14 + 0), *(unsigned short*)((char*)&nLocal14 + 2), nLocal2, nLocal3))
            {
                pArg3->n00 = nLocal5;
                return 0;
            }
            nLocal6 = nLocal12;
            nLocal7 = nLocal13;
            nLocal5 = nLocal14;
        }
    }
    else
    {
        while (*(unsigned short*)((char*)&nLocal5 + 2) != *(unsigned short*)((char*)&nLocal4 + 2))
        {
            int nLocal15 = nLocal6 + nLocal10;
            int nLocal16 = nLocal7 + nLocal11;
            *(unsigned short*)((char*)&nLocal14 + 0) = (unsigned short)(nLocal15 >> 16);
            *(unsigned short*)((char*)&nLocal14 + 2) = (unsigned short)(nLocal16 >> 16);
            if ((*(unsigned short*)((char*)&nLocal5 + 0) != *(unsigned short*)((char*)&nLocal14 + 0) || *(unsigned short*)((char*)&nLocal5 + 2) != *(unsigned short*)((char*)&nLocal14 + 2)) && sub_0000000140A35850((D2RoomStrc*)pLocal1, *(unsigned short*)((char*)&nLocal14 + 0), *(unsigned short*)((char*)&nLocal14 + 2), nLocal2, nLocal3))
            {
                pArg3->n00 = nLocal5;
                return 0;
            }
            nLocal6 = nLocal15;
            nLocal7 = nLocal16;
            nLocal5 = nLocal14;
        }
    }
#line 338 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    D2_ASSERT_TEXT(*(unsigned short*)((char*)&nLocal4 + 0), "tEnd.wX != 0");
#line 339 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    D2_ASSERT_TEXT(*(unsigned short*)((char*)&nLocal4 + 2), "tEnd.wY != 0");
    return 1;
}

// 0x0000000140AD55F0
int sub_0000000140AD55F0(Object_140AD55F0_1* pArg1)
{
    Object_140AD55F0 tLocal1;
    tLocal1.p20 = (Object_140AD55F0_2*)pArg1->p38;
    tLocal1.n18 = 255;
    tLocal1.n14 = tLocal1.p20->nC4;
    tLocal1.n04 = tLocal1.p20->n34;
    tLocal1.n28 = pArg1->n20;
    tLocal1.n1C = 0;
    tLocal1.n10 = pArg1->n04;
    tLocal1.n00 = pArg1->n00;
    tLocal1.n0C = 0;
    for (; tLocal1.n0C < tLocal1.n28; ++tLocal1.n0C)
    {
        if (*(unsigned short*)((char*)&tLocal1 + 0) == *(unsigned short*)((char*)&tLocal1 + 16) && *(unsigned short*)((char*)&tLocal1 + 2) == *(unsigned short*)((char*)&tLocal1 + 18))
        {
            break;
        }
        tLocal1.n1C = 0;
        int aLocal2[4];
        sub_0000000140B07D00(tLocal1.n00, tLocal1.n10, (int*)aLocal2);
        aLocal2[0] = aLocal2[0] + tLocal1.n14 & 7;
        aLocal2[1] = aLocal2[1] + tLocal1.n14 & 7;
        aLocal2[2] = aLocal2[2] + tLocal1.n14 & 7;
        if (!sub_0000000140AD4E60((Object_140AD4E60*)pArg1, tLocal1.n00, (int*)aLocal2, &tLocal1.n08))
        {
            break;
        }
        if ((tLocal1.n08 + 4 & 7) == tLocal1.n18)
        {
            break;
        }
        tLocal1.n2C = tLocal1.n00;
        *(unsigned short*)((char*)&tLocal1 + 0) = (unsigned short)(*(unsigned short*)((char*)&tLocal1 + 0) + ((Object_140AD55F0_3*)g_0000000145CEB260)[tLocal1.n08].n00);
        *(unsigned short*)((char*)&tLocal1 + 2) = (unsigned short)(*(unsigned short*)((char*)&tLocal1 + 2) + ((Object_140AD55F0_3*)g_0000000145CEB260)[tLocal1.n08].n04);
        if (tLocal1.n08 != tLocal1.n18)
        {
            tLocal1.p20->aC8[tLocal1.n04] = tLocal1.n2C;
            ++tLocal1.n04;
            tLocal1.n1C = 1;
        }
        tLocal1.n18 = tLocal1.n08;
    }
    if (!tLocal1.n1C && tLocal1.n0C)
    {
        tLocal1.p20->aC8[tLocal1.n04] = tLocal1.n00;
        ++tLocal1.n04;
    }
    tLocal1.p20->n34 = tLocal1.n04;
    return tLocal1.p20->n34;
}

// 0x0000000140AD5840
void sub_0000000140AD5840(D2PathInfoStrc* ptInfo, const D2Vector& tFrom, const D2Vector& tDirection, int nMaxDistance, D2PathCoordStrc* ptBest, float* pfDistance, float* pfDot, unsigned short* pnBlocked)
{
    D2PathCoordStrc tFirst = ((D2PathCoordStrc(*)(D2Vector))sub_0000000140B08610)(tFrom);
    *ptBest = tFirst;
    *pfDistance = 0.0f;
    *pfDot = -1.0f;
    *pnBlocked = 0;
    float fDistance = 0.0f;
    D2Vector tPosition = tFrom;
    while ((float)nMaxDistance > fDistance)
    {
        D2PathCoordStrc tHere = ((D2PathCoordStrc(*)(D2Vector))sub_0000000140B08610)(tPosition);
        D2Vector tTile = ((D2Vector(*)(D2PathCoordStrc))sub_0000000140B085C0)(tHere);
        unsigned short nBlocked = 0;
        if (tFirst.nX != tHere.nX || tFirst.nY != tHere.nY)
            nBlocked = sub_0000000140A35740(ptInfo->pStartRoom, tHere.nX, tHere.nY, ptInfo->nCollisionPattern, ptInfo->nCollisionMask);
        if (!nBlocked)
        {
            fDistance = ((float(*)(const D2Vector&))sub_0000000140508E30)(((D2Vector(*)(const D2Vector&, const D2Vector&))sub_0000000140388C40)(tTile, tFrom));
            D2Vector tToTile = ((D2Vector(*)(const D2Vector&, const D2Vector&))sub_0000000140388C40)(tTile, tFrom);
            if (((bool(*)(const D2Vector&))sub_00000001405349A0)(tToTile))
            {
                float fDot = ((float(*)(const D2Vector&, const D2Vector&))sub_0000000140508DE0)(tDirection, ((D2Vector(*)(const D2Vector&))sub_0000000140534B10)(tToTile));
                const float fSmall = 9.99999975e-05f;
                if (fDot > *pfDot || sub_00000001409F19C0(fDot, *pfDot, fSmall))
                {
                    *ptBest = tHere;
                    *pfDistance = fDistance;
                    *pfDot = fDot;
                }
            }
        }
        else
        {
            *pnBlocked = nBlocked;
            break;
        }
        unsigned char nAllocator;
        D2AxisVectorStrc tVector;
        sub_0000000140AD9390(&tVector, { g_tAxisX, ((D2Vector(*)(const D2Vector&))sub_000000014073B180)(g_tAxisX), g_tAxisY, ((D2Vector(*)(const D2Vector&))sub_000000014073B180)(g_tAxisY) }, sub_0000000140AD9380(&nAllocator));
        bool advancedTile = false;
        D2AxisVectorStrc* pAxes = &tVector;
        const D2Vector* pAxis = sub_0000000140ADAD10(pAxes);
        const D2Vector* pAxisEnd = sub_0000000140ADADA0(pAxes);
        for (; pAxis != pAxisEnd; ++pAxis)
        {
            const D2Vector& tAxis = *pAxis;
            D2Vector tEdge = ((D2Vector(*)(const D2Vector&, const D2Vector&))sub_0000000140388C40)(tTile, ((D2Vector(*)(const D2Vector&, float))sub_000000014040E7A0)(tAxis, 0.5f));
            float fSlope = ((float(*)(const D2Vector&, const D2Vector&))sub_0000000140508DE0)(tAxis, tDirection);
            if (sub_0000000140732870(fSlope))
            {
                float fSteps = ((float(*)(const D2Vector&, const D2Vector&))sub_0000000140508DE0)(((D2Vector(*)(const D2Vector&, const D2Vector&))sub_0000000140388C40)(tEdge, tPosition), tAxis) / fSlope;
                if (fSteps >= 0.0f)
                {
                    D2Vector tCrossing = ((D2Vector(*)(const D2Vector&, const D2Vector&))sub_000000014040E800)(tPosition, ((D2Vector(*)(const D2Vector&, float))sub_000000014040E7A0)(tDirection, fSteps));
                    if (((float(*)(const D2Vector&))sub_0000000140396180)(((D2Vector(*)(const D2Vector&, const D2Vector&))sub_0000000140388C40)(tCrossing, tEdge)) <= sub_0000000140739980(0.5f))
                    {
                        tPosition = ((D2Vector(*)(const D2Vector&, const D2Vector&))sub_000000014040E800)(tCrossing, ((D2Vector(*)(const D2Vector&, float))sub_000000014040E7A0)(tDirection, 0.00999999978f));
                        advancedTile = true;
                        break;
                    }
                }
            }
        }
#line 666 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
        D2_ASSERT(advancedTile);
        sub_0000000140AD9550(&tVector);
    }
}

// 0x0000000140AD5DB0
int sub_0000000140AD5DB0(D2PathInfoStrc* pArg1)
{
    Object_140AD5DB0* pPath = (Object_140AD5DB0*)(*(void**)&pArg1->ptPath);
    pPath->n30 = 0;
    pPath->n34 = 0;
    if (((bool(*)(const D2Vector&, const D2Vector&))sub_0000000140AD95B0)(pPath->t22C, g_0000000145CEB4A8))
    {
        return 0;
    }
    D2Vector tPosition;
    tPosition.x = (float)pPath->n00 / 65536.0f;
    tPosition.y = (float)pPath->n04 / 65536.0f;
    D2PathCoordStrc tStart;
    tStart.nX = (unsigned short)(pPath->n00 >> 16);
    tStart.nY = (unsigned short)(pPath->n04 >> 16);
    D2Vector tTilePosition = ((D2Vector(*)(D2PathCoordStrc))sub_0000000140B085C0)(tStart);
    D2Vector tDirection = pPath->t22C;
    float fLocal2 = sub_00000001409F3520(atan2f(tDirection.y, tDirection.x));
    float fLocal3 = 0.785398185f;
    float fLocal4 = roundf(fLocal2 / 0.785398185f) * 0.785398185f;
    D2Vector tSnapped;
    tSnapped.x = cosf(fLocal4);
    tSnapped.y = sinf(fLocal4);
    float fLocal6 = 0.980000019f;
    bool bMoved = ((bool(*)(const D2Vector&, const D2Vector&))sub_000000014073B010)(pPath->t240, g_0000000145CEB4A8) && ((float(*)(const D2Vector&, const D2Vector&))sub_0000000140508DE0)(tDirection, pPath->t248) >= 0.980000019f;
    float fLocal7 = ((bool(*)(const D2Vector&, const D2Vector&))sub_000000014073B010)(pPath->t240, g_0000000145CEB4A8) ? 1.5f : 0.5f;
    int nLocal8 = 10;
    float fDistance = 0.0f;
    float fAlignment = -1.0f;
    unsigned short nBlocked = 0;
    D2PathCoordStrc tEnd;
    sub_0000000140AD5840(pArg1, tPosition, tDirection, 10, &tEnd, &fDistance, &fAlignment, &nBlocked);
    if (tStart.nX == tEnd.nX && tStart.nY == tEnd.nY)
    {
        sub_0000000140AD5840(pArg1, tPosition, tSnapped, 10, &tEnd, &fDistance, &fAlignment, &nBlocked);
    }
    if (tStart.nX == tEnd.nX && tStart.nY == tEnd.nY)
    {
        sub_0000000140AD5840(pArg1, tTilePosition, tSnapped, 10, &tEnd, &fDistance, &fAlignment, &nBlocked);
        if (fDistance >= fLocal7 && (tStart.nX != tEnd.nX || tStart.nY != tEnd.nY))
        {
            pPath->aC8[0] = tStart;
            pPath->aC8[1] = tEnd;
            pPath->n34 = 2;
            pPath->t240 = g_0000000145CEB4A8;
            pPath->t248 = g_0000000145CEB4A8;
        }
    }
    if (!pPath->n34 && fDistance >= fLocal7 && (tStart.nX != tEnd.nX || tStart.nY != tEnd.nY))
    {
        pPath->aC8[0] = tEnd;
        pPath->n34 = 1;
        pPath->t240 = g_0000000145CEB4A8;
        pPath->t248 = g_0000000145CEB4A8;
    }
    else
    {
        if (!pPath->n34)
        {
            Object_140AD5DB0_4 tLocal9;
            sub_0000000140AD92F0(&tLocal9, &tStart, &pPath, &tPosition, &tTilePosition);
            if (bMoved)
            {
                D2Vector tOldWay = ((D2Vector(*)(const D2Vector&))sub_0000000140534B10)(pPath->t240);
                float fOldDistance = 0.0f;
                float fLocal10 = -1.0f;
                unsigned short nOldBlocked = 0;
                float fLocal11 = 1.5f;
                D2PathCoordStrc tOldEnd;
                if (((float(*)(const D2Vector&, const D2Vector&))sub_0000000140508DE0)(tOldWay, tDirection) < cosf(0.785398185f) - 1.1920929e-07f)
                {
                    float fLocal12 = atan2f(tOldWay.y, tOldWay.x);
                    float fLocal13 = atan2f(tDirection.y, tDirection.x);
                    float fLocal14 = sub_00000001409F3520(fLocal13 - fLocal12);
                    float fLocal15 = fLocal12 + 0.785398185f * (float)sub_000000014073A940(&fLocal14);
                    D2Vector tTurned;
                    tTurned.x = cosf(fLocal15);
                    tTurned.y = sinf(fLocal15);
                    sub_0000000140AD5840(pArg1, tTilePosition, tTurned, 10, &tOldEnd, &fOldDistance, &fLocal10, &nOldBlocked);
                    if (fOldDistance > 1.5f)
                    {
                        tOldWay = tTurned;
                        pPath->t240 = tOldWay;
                        pPath->t248 = tDirection;
                    }
                }
                if (1.5f >= fOldDistance)
                {
                    sub_0000000140AD5840(pArg1, tTilePosition, tOldWay, 10, &tOldEnd, &fOldDistance, &fLocal10, &nOldBlocked);
                }
                if (fOldDistance > 0.0f)
                {
                    ((void(*)(void*, const D2Vector&, const D2PathCoordStrc&))sub_0000000140ADA410)(&tLocal9, tOldWay, tOldEnd);
                }
            }
            if (!pPath->n34)
            {
                Object_140AD5DB0_6 tLocal18;
                sub_0000000140AD9430(&tLocal18, std::initializer_list<float>{ 1.0f, 0.0f, -1.0f, 0.0f, 0.0f, 1.0f, 0.0f, -1.0f, 1.0f, 1.0f, -1.0f, 1.0f, 1.0f, -1.0f, -1.0f, -1.0f }, Extra2_140AD9430());
                float fBestAlignment = -1.0f;
                float fBestDistance = 0.0f;
                int nLocal19 = -1;
                void* pLocal20 = &tLocal18;
                Object_140AD5DB0_7* pLocal21 = (Object_140AD5DB0_7*)sub_0000000140ADAD10((D2AxisVectorStrc*)pLocal20);
                void* pLocal22 = (void*)sub_0000000140ADADA0((D2AxisVectorStrc*)pLocal20);
                for (; pLocal21 != pLocal22; pLocal21 = (Object_140AD5DB0_7*)(&pLocal21->n08))
                {
                    D2Vector* pLocal23 = (D2Vector*)pLocal21;
                    ++nLocal19;
                    D2Vector tLocal24 = ((D2Vector(*)(const D2Vector&))sub_0000000140534B10)(*pLocal23);
                    float fWayDistance = 0.0f;
                    float fLocal25 = -1.0f;
                    unsigned short nWayBlocked = 0;
                    D2PathCoordStrc tWayEnd;
                    sub_0000000140AD5840(pArg1, tTilePosition, tLocal24, 10, &tWayEnd, &fWayDistance, &fLocal25, &nWayBlocked);
                    if (tStart.nX == tWayEnd.nX && tStart.nY == tWayEnd.nY && fBestDistance > fWayDistance)
                    {
                        continue;
                    }
                    float fLocal26 = 1.0f;
                    if (1.0f > fWayDistance && fBestDistance >= 1.0f)
                    {
                        continue;
                    }
                    D2Vector tLocal27 = ((D2Vector(*)(D2PathCoordStrc))sub_0000000140B085C0)(tWayEnd);
                    float fWayAlignment = 0.0f;
                    float fLocal28 = 0.0f;
                    if (tStart.nX != tWayEnd.nX || tStart.nY != tWayEnd.nY)
                    {
#line 925 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
                        D2_ASSERT_TEXT(((bool(*)(const D2Vector&))sub_00000001405349A0)(((D2Vector(*)(const D2Vector&, const D2Vector&))sub_0000000140388C40)(tLocal27, tPosition)), "bcIsZeroSafe(tilePos - startPos)");
                        fWayAlignment = ((float(*)(const D2Vector&, const D2Vector&))sub_0000000140508DE0)(tDirection, ((D2Vector(*)(const D2Vector&))sub_0000000140534B10)(((D2Vector(*)(const D2Vector&, const D2Vector&))sub_0000000140388C40)(tLocal27, tPosition)));
                        fLocal28 = ((float(*)(const D2Vector&, const D2Vector&))sub_0000000140508DE0)(tSnapped, ((D2Vector(*)(const D2Vector&))sub_0000000140534B10)(((D2Vector(*)(const D2Vector&, const D2Vector&))sub_0000000140388C40)(tLocal27, tTilePosition)));
                    }
                    if (-1.1920929e-07f > fLocal28)
                    {
                        continue;
                    }
                    float fLocal34 = 0.100000001f;
                    if (sub_00000001409F19C0(fWayAlignment, fBestAlignment, 0.100000001f) && fBestDistance > fWayDistance)
                    {
                        continue;
                    }
                    if (fBestAlignment > fWayAlignment)
                    {
                        continue;
                    }
                    if (bMoved && -1.1920929e-07f > ((float(*)(const D2Vector&, const D2Vector&))sub_0000000140508DE0)(*pLocal23, pPath->t240))
                    {
                        continue;
                    }
                    ((void(*)(void*, const D2Vector&, const D2PathCoordStrc&))sub_0000000140ADA410)(&tLocal9, tLocal24, tWayEnd);
                    pPath->t240 = *pLocal23;
                    pPath->t248 = tDirection;
                    pPath->n250 = nBlocked;
                    fBestAlignment = fWayAlignment;
                    fBestDistance = fWayDistance;
                }
                sub_0000000140AD9570(&tLocal18);
            }
        }
    }
    return pPath->n34;
}

// 0x0000000140AD6AF0
void PATH_GetScaledDirectionVector(int nArg1, int nArg2, int nArg3, Object_140AD6AF0* pArg4)
{
    int nLocal1;
    sub_0000000140A66420(nArg2, nArg3, pArg4, &nLocal1);
    pArg4->n00 = pArg4->n00 * nArg1 >> 8;
    pArg4->n04 = pArg4->n04 * nArg1 >> 8;
#line 1293 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    D2_ASSERT_TEXT((sub_000000014041DF40(pArg4->n00) > sub_000000014041DF40(pArg4->n04) ? sub_000000014041DF40(pArg4->n00) : sub_000000014041DF40(pArg4->n04)) < 0x200000, "(((ABS(ptStep->nXV)) > (ABS(ptStep->nYV))) ? (ABS(ptStep->nXV)) : (ABS(ptStep->nYV))) < (32 << GAME_FIXED_SHIFT)");
}

// 0x0000000140AD6BD0
static int PATH_TraceSegment(Object_140AD6BD0* pArg1, int nArg2, int nArg3)
{
    if (!pArg1->nA0)
    {
        return 0;
    }
    Group_140AD6BD0_1 tGroup1;

    PATH_GetScaledDirectionVector(pArg1->nA0, nArg2, nArg3, (Object_140AD6AF0*)(&tGroup1.nLocal1));
#line 1309 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    D2_ASSERT_TEXT((sub_000000014041DF40(tGroup1.nLocal1) > 0 || sub_000000014041DF40(tGroup1.nLocal2) > 0), "ABS(tVelocity.nXV) > 0 || ABS(tVelocity.nYV) > 0");
    sub_0000000140B07EC0(&tGroup1.nLocal1, &tGroup1.nLocal2);
    return sub_0000000140AD52B0((Object_140AD52B0*)pArg1, nArg2, (Object_140AD52B0_1*)(&nArg3), (Object_140AD52B0_2*)(&tGroup1.nLocal1));
}

// 0x0000000140AD6C90
static void sub_0000000140AD6C90(void* pArg1, int nArg2, int nArg3, int nArg4, Object_140AD6C90* pArg5)
{
    if (nArg2 >= 0)
        memcpy(&pArg5->n00, pArg1, (long long)(nArg2 + 1) << 2);
    pArg5->n13C = nArg2;
    pArg5->n140 = nArg3;
    pArg5->n144 = nArg4;
}

// 0x0000000140AD6D10
static void sub_0000000140AD6D10(Object_140AD6D10* pArg1, int nArg2, int nArg3)
{
    pArg1->a3DE[pArg1->nD0E].n00 = nArg2;
    pArg1->a3DE[pArg1->nD0E].n0A = nArg3;
    if (*(unsigned short*)&nArg2 != *(unsigned short*)&nArg3 || *(unsigned short*)((char*)&nArg2 + 2) != *(unsigned short*)((char*)&nArg3 + 2))
    {
        pArg1->a3DE[pArg1->nD0E].n08 = 1;
    }
}

// 0x0000000140AD6DB0
static void sub_0000000140AD6DB0(Object_140AD6DB0* pArg1, void* pArg2, int nArg3, int nArg4)
{
#line 1562 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    D2_ASSERT_TEXT(pArg1->nD0E < 8, "debugCorrectionInfo.numReappliedSnapshots < MaxPathSnapshots");
    sub_0000000140AD6C90(pArg2, nArg3, pArg1->at29E[pArg1->nD0E].n140, nArg4, (Object_140AD6C90*)(&pArg1->at29E[pArg1->nD0E]));
    ++pArg1->nD0E;
}

// 0x0000000140AD6E80
static void sub_0000000140AD6E80(D2DynamicPathStrc* pArg1, Object_140AD6E80_2* pArg2)
{
    Object_140AD6E80 tLocal1;
    tLocal1.n00 = sub_00000001409E8C20(((D2DynamicPathStrc_inD6E80*)pArg1));
    tLocal1.n02 = sub_00000001409E8C70(((D2DynamicPathStrc_inD6E80*)pArg1));
    pArg2->n00 = *(int*)&tLocal1;
    pArg2->t04 = ((D2DynamicPathStrc_inD6E80*)pArg1)->t10;
    pArg2->n08 = sub_0000000140367DA0();
    pArg2->n0C = 0;
    pArg2->n10 = ((D2DynamicPathStrc_inD6E80*)pArg1)->nA0;
    pArg2->n14 = ((D2DynamicPathStrc_inD6E80*)pArg1)->nA8;
    pArg2->n18 = ((D2DynamicPathStrc_inD6E80*)pArg1)->nAC;
    pArg2->n1C = ((D2DynamicPathStrc_inD6E80*)pArg1)->nB0;
    pArg2->n20 = ((D2DynamicPathStrc_inD6E80*)pArg1)->n50;
    pArg2->n24 = ((D2DynamicPathStrc_inD6E80*)pArg1)->n48;
    pArg2->n28 = ((D2DynamicPathStrc_inD6E80*)pArg1)->p70 ? UnitGetIdEx(((D2DynamicPathStrc_inD6E80*)pArg1)->p70, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp", 0x631) : -1;
}

// 0x0000000140AD6FA0
static void sub_0000000140AD6FA0(void* pArg1, D2DynamicPathStrc* pArg2, Object_140AD6FA0_2* pArg3)
{
    ((D2DynamicPathStrc_inD6FA0*)pArg2)->t10 = pArg3->t04;
    ((D2DynamicPathStrc_inD6FA0*)pArg2)->nA0 = pArg3->n10;
    ((D2DynamicPathStrc_inD6FA0*)pArg2)->nA8 = pArg3->n14;
    ((D2DynamicPathStrc_inD6FA0*)pArg2)->nAC = pArg3->n18;
    ((D2DynamicPathStrc_inD6FA0*)pArg2)->nB0 = pArg3->n1C;
    ((D2DynamicPathStrc_inD6FA0*)pArg2)->n50 = pArg3->n20;
    ((D2DynamicPathStrc_inD6FA0*)pArg2)->n48 = pArg3->n24;
}

// 0x0000000140AD7040
static void* sub_0000000140AD7040(void* pArg1, D2DynamicPathStrc* pArg2, Object_140AD7040_4* pArg3, Object_140AD7040* pArg4)
{
    sub_00000001409ED760((UNIT*)pArg1);
    pArg4->n00 = ((D2DynamicPathStrc_inD7040*)pArg2)->n30;
    pArg4->n04 = ((D2DynamicPathStrc_inD7040*)pArg2)->n34;
    *(Object_140AD7040_2*)&pArg4->p08 = *(Object_140AD7040_2*)&((D2DynamicPathStrc_inD7040*)pArg2)->p8E;
    memcpy(&pArg4->n10, &((D2DynamicPathStrc_inD7040*)pArg2)->nC8, (long long)((D2DynamicPathStrc_inD7040*)pArg2)->n34 << 2);
    *(Object_140AD7040_3*)&pArg4->n148 = *(Object_140AD7040_3*)&((D2DynamicPathStrc_inD7040*)pArg2)->t18;
    pArg4->n14C = ((D2DynamicPathStrc_inD7040*)pArg2)->n68;
    *(Object_140AD7040_3*)&pArg4->n14E = *(Object_140AD7040_3*)&((D2DynamicPathStrc_inD7040*)pArg2)->n10;
    *(Object_140AD7040_3*)&pArg4->n152 = *(Object_140AD7040_3*)&((D2DynamicPathStrc_inD7040*)pArg2)->n14;
    pArg4->n158 = ((D2DynamicPathStrc_inD7040*)pArg2)->n4C;
    pArg4->n15C = ((D2DynamicPathStrc_inD7040*)pArg2)->n48;
    pArg4->n160 = ((D2DynamicPathStrc_inD7040*)pArg2)->n50;
    const bool bKeep = false;
    PATH_RemoveCollisionFootprintForUnit((UNIT*)pArg1, bKeep);
    ((D2DynamicPathStrc_inD7040*)pArg2)->p70 = 0;
    ((D2DynamicPathStrc_inD7040*)pArg2)->n30 = 0;
    ((D2DynamicPathStrc_inD7040*)pArg2)->n34 = pArg3->nCC;
    ((D2DynamicPathStrc_inD7040*)pArg2)->p00 = Object_140AD7040_5{ (pArg3->n00 << 16) + 0x8000, (pArg3->n02 << 16) + 0x8000 };
    *(Object_140AD7040_3*)&((D2DynamicPathStrc_inD7040*)pArg2)->n10 = *(Object_140AD7040_3*)&pArg3->a04[pArg3->nCC - 1];
    return memcpy(&((D2DynamicPathStrc_inD7040*)pArg2)->nC8, pArg3->a04, (unsigned long long)(unsigned int)pArg3->nCC << 2);
}

// 0x0000000140AD7240
static void sub_0000000140AD7240(void* pArg1, D2DynamicPathStrc* pArg2, Object_140AD7240_1* pArg3)
{
    *(Object_140AD7240_2*)&((D2DynamicPathStrc_inD7240*)pArg2)->t18 = *(Object_140AD7240_2*)&pArg3->n148;
    ((D2DynamicPathStrc_inD7240*)pArg2)->n68 = pArg3->n14C;
    *(Object_140AD7240_2*)&((D2DynamicPathStrc_inD7240*)pArg2)->n10 = *(Object_140AD7240_2*)&pArg3->n14E;
    *(Object_140AD7240_2*)&((D2DynamicPathStrc_inD7240*)pArg2)->n14 = *(Object_140AD7240_2*)&pArg3->n152;
    ((D2DynamicPathStrc_inD7240*)pArg2)->n4C = pArg3->n158;
    ((D2DynamicPathStrc_inD7240*)pArg2)->n48 = pArg3->n15C;
    ((D2DynamicPathStrc_inD7240*)pArg2)->n50 = pArg3->n160;
    memcpy(&((Object_140AD7240_3*)(&((D2DynamicPathStrc_inD7240*)pArg2)->nC8))->n00, &pArg3->n10, (long long)pArg3->n04 << 2);
    *(Object_140AD7240_4*)&((D2DynamicPathStrc_inD7240*)pArg2)->p8E = *(Object_140AD7240_4*)&pArg3->p08;
    ((D2DynamicPathStrc_inD7240*)pArg2)->n30 = pArg3->n00;
    ((D2DynamicPathStrc_inD7240*)pArg2)->n34 = pArg3->n04;
    sub_00000001409ED8B0((UNIT*)pArg1);
    PATH_AddCollisionFootprintForUnit(pArg1);
}

// 0x0000000140AD7370
static unsigned char sub_0000000140AD7370(void* pArg1, D2DynamicPathStrc* pArg2, unsigned int nArg3, Object_140AD7370* pArg4, Object_140AD7370_2* pArg5)
{
    unsigned char nLocal1 = 0;
    pArg4->n00 = 0;
    D2PathCoord_A tStart;
    tStart.nX = (unsigned short)sub_00000001409E8C20(((D2DynamicPathStrc_inD7370*)pArg2));
    tStart.nY = (unsigned short)sub_00000001409E8C70(((D2DynamicPathStrc_inD7370*)pArg2));
    int nLocal3 = *(int*)&tStart;
    pArg5->n00 = *(int*)&tStart;
    Object_140AD7370_4* snapshotCollection = (Object_140AD7370_4*)((D2DynamicPathStrc_inD7370*)pArg2)->p388;
#line 1681 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    D2_ASSERT_TEXT(snapshotCollection, "snapshotCollection");
    int nLocal5 = (snapshotCollection->n160 + 1) % 8;
    for (; nLocal5 != snapshotCollection->n160; nLocal5 = (nLocal5 + 1) % 8)
    {
        if (((Object_140AD7370_5*)snapshotCollection)[nLocal5].n08 >= nArg3)
        {
            break;
        }
    }
    if (((Object_140AD7370_5*)snapshotCollection)[nLocal5].n08 != nArg3)
    {
        return 1;
    }
    int nLocal6 = ((Object_140AD7370_5*)snapshotCollection)[nLocal5].n28;
    int nLocal7 = ((Object_140AD7370_5*)snapshotCollection)[nLocal5].n04;
    int nLocal8 = ((D2DynamicPathStrc_inD7370*)pArg2)->n10;
    ((Object_140AD7370_5*)snapshotCollection)[nLocal5].n04 = nLocal8;
    unsigned char nLocal9 = 1;
    sub_0000000140AD6FA0(pArg1, (D2DynamicPathStrc*)((D2DynamicPathStrc_inD7370*)((D2DynamicPathStrc_inD7370*)pArg2)), (Object_140AD6FA0_2*)(&((Object_140AD7370_5*)snapshotCollection)[nLocal5].n00));
    snapshotCollection->n164 = 0;
    unsigned int currentTick = sub_0000000140367DA0();
#line 1713 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    D2_ASSERT_TEXT(!((currentTick - nArg3) % 40), "(currentTick - startingTick) % SIMULATION_TICKS_PER_FRAME == 0");
    Object_140AD7370_6 tLocal10;
    sub_0000000140AD91D0((Object_140AD91D0*)(&tLocal10), &nLocal5, &snapshotCollection, pArg4, pArg5, &nLocal3, &((D2DynamicPathStrc_inD7370*)pArg2), &currentTick, &nArg3, &tStart, &nLocal9, &nLocal7, &nLocal6, &nLocal8, &pArg1);
    unsigned int nLocal11 = nArg3 + 40;
    for (; nLocal11 <= currentTick; nLocal11 += 40)
    {
        if (!pArg4->n00)
        {
            D2PathCoord_A tHere;
            tHere.nX = (unsigned short)sub_00000001409E8C20(((D2DynamicPathStrc_inD7370*)pArg2));
            tHere.nY = (unsigned short)sub_00000001409E8C70(((D2DynamicPathStrc_inD7370*)pArg2));
            if (!sub_0000000140A35850((D2RoomStrc*)(((D2DynamicPathStrc_inD7370*)pArg2)->p20), tHere.nX, tHere.nY, ((D2DynamicPathStrc_inD7370*)pArg2)->n5C, ((D2DynamicPathStrc_inD7370*)pArg2)->n64))
            {
                nLocal3 = *(int*)&tHere;
            }
        }
        if (sub_0000000140AD9960((Object_140AD9960_1*)(&tLocal10), (unsigned int)nLocal11))
        {
            nLocal1 = 1;
            break;
        }
        if (!((Object_140AD7370_5*)snapshotCollection)[nLocal5].n0C || nLocal11 <= ((Object_140AD7370_5*)snapshotCollection)[nLocal5].n0C)
        {
            float fLocal12 = 1.0f;
            unsigned char nLocal13 = 0;
            unsigned char nLocal14 = 1;
            PathStepVisual((UNIT*)pArg1, 1.0f, 0, 1);
        }
        else
        {
            if (nLocal11 - 40 <= ((Object_140AD7370_5*)snapshotCollection)[nLocal5].n0C)
            {
                int nLocal15 = sub_00000001409E8C70(((D2DynamicPathStrc_inD7370*)pArg2));
                int nLocal16 = sub_00000001409E8C20(((D2DynamicPathStrc_inD7370*)pArg2));
                int nLocal17 = ((Object_140AD7370_5*)snapshotCollection)[nLocal5].n0C;
                int nLocal18 = ((Object_140AD7370_5*)snapshotCollection)[nLocal5].n08;
                int nLocal19 = currentTick;
                LogWrite("\"PathCorrections\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp", 0x759, "[%u] Repathing started on tick %u stopping on tick %u at (%d, %d)", nLocal19, nLocal18, nLocal17, nLocal16, nLocal15);
            }
        }
    }
    snapshotCollection->n164 = 1;
    return (unsigned char)nLocal1;
}

// 0x0000000140AD9110
void* sub_0000000140AD9110(Object_140AD9110* pArg1, Object_140AD9110* pArg2, void** pArg3, unsigned char nArg4)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 << 3);
    return &pArg3[nLocal1];
}

// 0x0000000140AD91D0
static void* sub_0000000140AD91D0(Object_140AD91D0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11, void* pArg12, void* pArg13, void* pArg14, void* pArg15)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->p18 = pArg5;
    pArg1->p20 = pArg6;
    pArg1->p28 = pArg7;
    pArg1->p30 = pArg8;
    pArg1->p38 = pArg9;
    pArg1->p40 = pArg10;
    pArg1->p48 = pArg11;
    pArg1->p50 = pArg12;
    pArg1->p58 = pArg13;
    pArg1->p60 = pArg14;
    pArg1->p68 = pArg15;
    return pArg1;
}

// 0x0000000140AD95B0
bool sub_0000000140AD95B0(Object_140AD95B0* pArg1, Object_140AD95B0_1* pArg2)
{
    return pArg1->f00 == pArg2->f00 && pArg1->f04 == pArg2->f04;
}

// 0x0000000140AD9960
static bool sub_0000000140AD9960(Object_140AD9960_1* pArg1, unsigned int nArg2)
{
    int nLocal1 = (((Object_140AD9960_1_inD9960*)pArg1)->p00->n00 + 1) % 8;
    if (((Object_140AD9960_1_inD9960*)pArg1)->p08->p00->a00[nLocal1].nTick > ((Object_140AD9960_1_inD9960*)pArg1)->p08->p00->a00[((Object_140AD9960_1_inD9960*)pArg1)->p00->n00].nTick && nArg2 >= ((Object_140AD9960_1_inD9960*)pArg1)->p08->p00->a00[nLocal1].nTick)
    {
        ((Object_140AD9960_1_inD9960*)pArg1)->p00->n00 = nLocal1;
        if (!((Object_140AD9960_1_inD9960*)pArg1)->p10->n00)
        {
            *((Object_140AD9960_1_inD9960*)pArg1)->p18 = *((Object_140AD9960_1_inD9960*)pArg1)->p20;
            D2Coord tCurrent;
            tCurrent.wX = (unsigned short)sub_00000001409E8C20(((Object_140AD9960_1_inD9960*)pArg1)->p28->p00);
            tCurrent.wY = (unsigned short)sub_00000001409E8C70(((Object_140AD9960_1_inD9960*)pArg1)->p28->p00);
            if (tCurrent.wX != ((Object_140AD9960_1_inD9960*)pArg1)->p20->wX || tCurrent.wY != ((Object_140AD9960_1_inD9960*)pArg1)->p20->wY)
            {
                LogWrite("\"PathCorrections\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp", 0x6C9, "[%u] Path correction for tick %u tried to branch from (%lu, %lu), but collision forced the branch to occur at (%lu, %lu)", ((Object_140AD9960_1_inD9960*)pArg1)->p30->n00, ((Object_140AD9960_1_inD9960*)pArg1)->p38->n00, (unsigned short)tCurrent.wX, (unsigned short)tCurrent.wY, (unsigned short)(((Object_140AD9960_1_inD9960*)pArg1)->p20->wX), ((Object_140AD9960_1_inD9960*)pArg1)->p20->wY);
                D2FixedCoord tPosition;
                tPosition.nX = (((Object_140AD9960_1_inD9960*)pArg1)->p20->wX << 16) + 0x8000;
                tPosition.nY = (((Object_140AD9960_1_inD9960*)pArg1)->p20->wY << 16) + 0x8000;
                ((Object_140AD9960_1_inD9960*)pArg1)->p28->p00->p00 = tPosition;
            }
            ((void(*)(void*, int, int, D2Coord, Object_140AD6C90*))sub_0000000140AD6C90)(&((Object_140AD9960_1_inD9960*)pArg1)->p28->p00->nC8, ((Object_140AD9960_1_inD9960*)pArg1)->p28->p00->n30 - 1, ((Object_140AD9960_1_inD9960*)pArg1)->p40->n00, *((Object_140AD9960_1_inD9960*)pArg1)->p18, (Object_140AD6C90*)(&((Object_140AD9960_1_inD9960*)pArg1)->p08->p00->n2B6));
        }
        else
        {
            D2Coord tLocal6;
            tLocal6.wX = (unsigned short)sub_00000001409E8C20(((Object_140AD9960_1_inD9960*)pArg1)->p28->p00);
            tLocal6.wY = (unsigned short)sub_00000001409E8C70(((Object_140AD9960_1_inD9960*)pArg1)->p28->p00);
            *((Object_140AD9960_1_inD9960*)pArg1)->p18 = tLocal6;
            ((void(*)(Object_140AD6DB0*, void*, int, D2Coord))sub_0000000140AD6DB0)((Object_140AD6DB0*)(&((Object_140AD9960_1_inD9960*)pArg1)->p08->p00->n166), &((Object_140AD9960_1_inD9960*)pArg1)->p28->p00->nC8, ((Object_140AD9960_1_inD9960*)pArg1)->p28->p00->n30 - 1, *((Object_140AD9960_1_inD9960*)pArg1)->p18);
        }
        if (((Object_140AD9960_1_inD9960*)pArg1)->p48->n00)
        {
            if (((Object_140AD9960_1_inD9960*)pArg1)->p08->p00->a00[((Object_140AD9960_1_inD9960*)pArg1)->p00->n00].tTarget.wX == ((Object_140AD9960_1_inD9960*)pArg1)->p50->wX && ((Object_140AD9960_1_inD9960*)pArg1)->p08->p00->a00[((Object_140AD9960_1_inD9960*)pArg1)->p00->n00].tTarget.wY == ((Object_140AD9960_1_inD9960*)pArg1)->p50->wY && ((Object_140AD9960_1_inD9960*)pArg1)->p08->p00->a00[((Object_140AD9960_1_inD9960*)pArg1)->p00->n00].n28 == ((Object_140AD9960_1_inD9960*)pArg1)->p58->n00)
            {
                ((Object_140AD9960_1_inD9960*)pArg1)->p08->p00->a00[((Object_140AD9960_1_inD9960*)pArg1)->p00->n00].tTarget = *((Object_140AD9960_1_inD9960*)pArg1)->p60;
            }
            ((Object_140AD9960_1_inD9960*)pArg1)->p48->n00 = ((Object_140AD9960_1_inD9960*)pArg1)->p08->p00->a00[((Object_140AD9960_1_inD9960*)pArg1)->p00->n00].tTarget.wX == ((Object_140AD9960_1_inD9960*)pArg1)->p60->wX && ((Object_140AD9960_1_inD9960*)pArg1)->p08->p00->a00[((Object_140AD9960_1_inD9960*)pArg1)->p00->n00].tTarget.wY == ((Object_140AD9960_1_inD9960*)pArg1)->p60->wY ? 1 : 0;
        }
        if (((Object_140AD9960_1_inD9960*)pArg1)->p18->wX == ((Object_140AD9960_1_inD9960*)pArg1)->p08->p00->a00[((Object_140AD9960_1_inD9960*)pArg1)->p00->n00].tStart.wX && ((Object_140AD9960_1_inD9960*)pArg1)->p18->wY == ((Object_140AD9960_1_inD9960*)pArg1)->p08->p00->a00[((Object_140AD9960_1_inD9960*)pArg1)->p00->n00].tStart.wY && !((Object_140AD9960_1_inD9960*)pArg1)->p48->n00)
        {
            LogWrite("\"PathCorrections\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp", 0x701, "[%u] Path correction for tick %u converges at (%lu, %lu)", ((Object_140AD9960_1_inD9960*)pArg1)->p30->n00, ((Object_140AD9960_1_inD9960*)pArg1)->p38->n00, (unsigned short)(((Object_140AD9960_1_inD9960*)pArg1)->p18->wX), ((Object_140AD9960_1_inD9960*)pArg1)->p18->wY);
            return true;
        }
        LogWrite("\"PathCorrections\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp", 0x70F, "[%u] Reapplying path from tick %u targeting (%lu, %lu). Start changed from (%lu, %lu) to (%lu, %lu)", ((Object_140AD9960_1_inD9960*)pArg1)->p30->n00, ((Object_140AD9960_1_inD9960*)pArg1)->p08->p00->a00[((Object_140AD9960_1_inD9960*)pArg1)->p00->n00].nTick, ((Object_140AD9960_1_inD9960*)pArg1)->p08->p00->a00[((Object_140AD9960_1_inD9960*)pArg1)->p00->n00].tTarget.wX, (unsigned short)((Object_140AD9960_1_inD9960*)pArg1)->p08->p00->a00[((Object_140AD9960_1_inD9960*)pArg1)->p00->n00].tTarget.wY, (unsigned short)((Object_140AD9960_1_inD9960*)pArg1)->p08->p00->a00[((Object_140AD9960_1_inD9960*)pArg1)->p00->n00].tStart.wX, (unsigned short)((Object_140AD9960_1_inD9960*)pArg1)->p08->p00->a00[((Object_140AD9960_1_inD9960*)pArg1)->p00->n00].tStart.wY, (unsigned short)(((Object_140AD9960_1_inD9960*)pArg1)->p18->wX), ((Object_140AD9960_1_inD9960*)pArg1)->p18->wY);
        ((void(*)(Object_140AD6D10*, D2Coord, D2Coord))sub_0000000140AD6D10)((Object_140AD6D10*)(&((Object_140AD9960_1_inD9960*)pArg1)->p08->p00->n166), *((Object_140AD9960_1_inD9960*)pArg1)->p18, ((Object_140AD9960_1_inD9960*)pArg1)->p08->p00->a00[((Object_140AD9960_1_inD9960*)pArg1)->p00->n00].tStart);
        ((Object_140AD9960_1_inD9960*)pArg1)->p08->p00->a00[((Object_140AD9960_1_inD9960*)pArg1)->p00->n00].tStart = *((Object_140AD9960_1_inD9960*)pArg1)->p18;
        ((void(*)(void*, D2DynamicPathStrc_inD9960*, Object_140AD6FA0_2*))sub_0000000140AD6FA0)(((Object_140AD9960_1_inD9960*)pArg1)->p68->p00, (D2DynamicPathStrc_inD9960*)(*(long long*)((char*)(&((Object_140AD9960_1_inD9960*)pArg1)->p28->p00) + 0)), (Object_140AD6FA0_2*)(&((Object_140AD9960_1_inD9960*)pArg1)->p08->p00->a00[((Object_140AD9960_1_inD9960*)pArg1)->p00->n00]));
        if (!((Object_140AD9960_1_inD9960*)pArg1)->p48->n00)
        {
            unsigned char nLocal7 = 0;
            unsigned char nLocal8 = 0;
            PATH_CalculatePath(((Object_140AD9960_1_inD9960*)pArg1)->p28->p00, ((Object_140AD9960_1_inD9960*)pArg1)->p68->p00, 0, 0);
            ((Object_140AD9960_1_inD9960*)pArg1)->p10->n00 = 1;
        }
    }
    return false;
}

// 0x0000000140ADA410
static void sub_0000000140ADA410(Object_140ADA410_1* pArg1, Object_140ADA410_5* pArg2, D2PathCoordStrc* pArg3)
{
    if (pArg1->p00->n00 == pArg3->nX && pArg1->p00->n02 == pArg3->nY)
    {
        pArg1->p08->p00->n34 = 0;
        return;
    }
    bool nLocal1 = bcAbs(pArg2->f00) > 0.0f && bcAbs(pArg2->f04) > 0.0f;
    void* pLocal2 = sub_0000000140388C40((Object_140388C40_1*)pArg1->p10, (Object_140388C40_2*)pArg1->p18);
    Group_140ADA410_3 tGroup3;
    tGroup3.fLocal3 = pArg2->f04;
    tGroup3.fLocal4 = -pArg2->f00;
    float fLocal5 = sub_0000000140508DE0((Object_140508DE0*)(&pLocal2), (Object_140508DE0_1*)(&tGroup3.fLocal3));
    if (!nLocal1 || sub_00000001409F19C0(fLocal5, 0.0f, 0.00100000005f))
    {
        *(Object_140ADA410_6*)&pArg1->p08->p00->aC8[0] = *(Object_140ADA410_6*)&*(int*)((char*)pArg3 + 0);
        pArg1->p08->p00->n34 = 1;
        return;
    }
    *(Object_140ADA410_6*)&pArg1->p08->p00->aC8[0] = *(Object_140ADA410_6*)&*(int*)((char*)pArg1->p00 + 0);
    *(Object_140ADA410_6*)&pArg1->p08->p00->aC8[1] = *(Object_140ADA410_6*)&*(int*)((char*)pArg3 + 0);
    pArg1->p08->p00->n34 = 2;
}

// 0x0000000140ADA700
void* sub_0000000140ADA700(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140388C40((Object_140388C40_1*)(&pArg3), (Object_140388C40_2*)(&pArg2));
    void* pLocal2 = sub_0000000140534B80((void**)(&pLocal1));
    void* pLocal3 = sub_000000014073BC30(pArg1, pLocal2, pArg2);
    void* pLocal4 = sub_0000000140ADAC80(&pArg2, &pArg3);
    void* pLocal5 = sub_0000000140ADAC10((Object_140ADAC10_1*)(&pArg2), (Object_140ADAC10_2*)(&pArg3));
    void* pLocal6 = sub_000000014073C0F0((Object_14073C0F0*)(&pLocal3), (Object_14073C0F0_2*)(&pLocal4), (Object_14073C0F0_3*)(&pLocal5));
    return pLocal6;
}

// 0x0000000140ADAC10
void* sub_0000000140ADAC10(Object_140ADAC10_1* pArg1, Object_140ADAC10_2* pArg2)
{
    Object_140ADAC10 tLocal1;
    tLocal1.f00 = *(float*)sub_0000000140547790(&pArg1->n00, &pArg2->n00);
    tLocal1.f04 = *(float*)sub_0000000140547790(&pArg1->n04, &pArg2->n04);
    return (void*)*(long long*)&tLocal1;
}

