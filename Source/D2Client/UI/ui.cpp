// Source/D2Client/UI/ui.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 101 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <stdarg.h>
#include <intrin.h>
#include "D2UI/UISystem.h"
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "bc/assert.h"
#include "intrin.h"
#include "blz/string_view.h"
#include "D2Client/UIPrivate.h"


struct Array_14040E250;
struct Buffer;
struct Class_1403FEA90;
struct Entry32_4_4_4_4_8p;
struct Inner_141321170;
struct Object_140355A80;
struct Object_140356B90;
struct Object_14038C1A0;
struct Object_14038FF10;
struct Object_140401D00;
struct Object_140401D00_10;
struct Object_140401D00_11;
struct Object_140401D00_12;
struct Object_140401D00_13;
struct Object_140401D00_14;
struct Object_140401D00_15;
struct Object_140401D00_16;
struct Object_140401D00_17;
struct Object_140401D00_18;
struct Object_140401D00_19;
struct Object_140401D00_1;
struct Object_140401D00_20;
struct Object_140401D00_21;
struct Object_140401D00_22;
struct Object_140401D00_2;
struct Object_140401D00_3;
struct Object_140401D00_4;
struct Object_140401D00_5;
struct Object_140401D00_6;
struct Object_140401D00_7;
struct Object_140401D00_8;
struct Object_140401D00_9;
struct Object_140403220;
struct Object_1404032D0;
struct Object_140403640;
struct Object_140403640_1;
struct Object_140403860_1;
struct Object_140403F60;
struct Object_140404190;
struct Object_140404190_1;
struct Object_140405290;
struct Object_1404055B0_2;
struct Object_1404055B0_3;
struct Object_1404055B0_4;
struct Object_1404055B0_5;
struct Object_1404055B0_6;
struct Object_1404055B0_7;
struct Object_140405A10;
struct Object_140405A10_1;
struct Object_140405A10_2;
struct Object_140405F00;
struct Object_140405FE0;
struct Object_140405FE0_1;
struct Object_140405FE0_2;
struct Object_140405FE0_3;
struct Object_140405FE0_4;
struct Object_140405FE0_5;
struct Object_140405FE0_6;
struct Object_140406630_1;
struct Object_140406630_2;
struct Object_140406630_3;
struct Object_140406630_4;
struct Object_140406630_5;
struct Object_140406AD0_1;
struct Object_140406BB0;
struct Object_140406C30_1;
struct Object_140406D30_1;
struct Object_1404070A0;
struct Object_1404070A0_1;
struct Object_1404070A0_2;
struct Object_140407660;
struct Object_140407830;
struct Object_140407830_1;
struct Object_1404078F0;
struct Object_1404078F0_10;
struct Object_1404078F0_11;
struct Object_1404078F0_12;
struct Object_1404078F0_1;
struct Object_1404078F0_2;
struct Object_1404078F0_3;
struct Object_1404078F0_4;
struct Object_1404078F0_5;
struct Object_1404078F0_6;
struct Object_1404078F0_7;
struct Object_1404078F0_9;
struct Object_140408B00;
struct Object_140408CC0;
struct Object_140408FC0;
struct Object_140408FC0_1;
struct Object_140408FC0_2;
struct Object_1404091B0;
struct Object_1404091B0_1;
struct Object_1404094D0;
struct Object_1404094D0_1;
struct Object_140409880;
struct Object_140409880_1;
struct Object_140409880_2;
struct Object_140409880_3;
struct Object_140409880_4;
struct Object_140409880_6;
struct Object_140409D20;
struct Object_14040C970;
struct Object_14040C970_1;
struct Object_14040C970_2;
struct Object_14040CB00;
struct Object_14040CB30;
struct Object_14040CB80;
struct Object_14040D610;
struct Object_14040D670;
struct Object_14040D940;
struct Object_14040DA00;
struct Object_14040DAB0;
struct Object_14040DB30;
struct Object_14040DB70;
struct Object_14040DCE0;
struct Object_14040DD50;
struct Object_14040DFB0;
struct Object_14040DFB0_1;
struct Object_14040DFB0_2;
struct Object_14040E490;
struct Object_14040E490_1;
struct Object_14040E680;
struct Object_14040E730;
struct Object_14040F240;
struct Object_14040F390;
struct Object_14040F3B0;
struct Object_14040F410;
struct Object_14040F410_1;
struct Object_14040F730;
struct Object_14040F760;
struct Object_14040F7A0;
struct Object_14040FFA0;
struct Object_140410010;
struct Object_14048DE90;
struct Object_14048E050;
struct Object_140536CB0_Arg1;
struct Object_140656E00;
struct Object_1406BAD40;
struct Object_1406BAD40_2;
struct Object_1409F7770;
struct Object_1409F7770_1;
struct Object_140A8D820_1;
struct Object_140F887E0;
struct Object_140F887E0_1;
struct Object_14158E890_2;
struct Object_1415BAD80;
struct Object_1415CD220_2;
struct PropertyStore;
struct Room;
struct String_140BBDA90;
struct TerrorZoneLevelGroupTxt;
struct Unit;
struct sub_0000000140384160_Arg;
struct sub_000000014040D6D0_Value;
struct sub_000000014040D9D0;

enum class Byte : unsigned char {};

struct Array_14040E250
{
    ~Array_14040E250();   // 0x000000014040E250
    void* _unk0x00[1];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Class_1403FEA90
{
    void* operator+=(void*);   // 0x00000001403FEA90
    void* _unk0x00[1];
};
struct Entry32_4_4_4_4_8p
{
    int n00;                                // 0x00
    int n08;                                // 0x04
    int n0C;                                // 0x08
    int n10;                                // 0x0C
    void* p18;                              // 0x10
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_14038FF10
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};
struct Object_140401D00
{
    Object_140401D00() = default;
    Object_140401D00(int, int, int);
    long long _unk0x00[17];
};
struct Object_140401D00_1
{
    long long _unk0x00[36];
};
struct Object_140401D00_10
{
    long long _unk0x00[36];
};
struct Object_140401D00_11
{
    long long _unk0x00[36];
};
struct Object_140401D00_12
{
    long long _unk0x00[36];
};
struct Object_140401D00_13
{
    long long _unk0x00[36];
};
struct Object_140401D00_14
{
    long long _unk0x00[36];
};
struct Object_140401D00_15
{
    long long _unk0x00[36];
};
struct Object_140401D00_16
{
    long long _unk0x00[36];
};
struct Object_140401D00_17
{
    long long _unk0x00[36];
};
struct Object_140401D00_18
{
    long long _unk0x00[36];
};
struct Object_140401D00_19
{
    long long _unk0x00[36];
};
struct Object_140401D00_2
{
    long long _unk0x00[36];
};
struct Object_140401D00_20
{
    long long _unk0x00[36];
};
struct Object_140401D00_21
{
    long long _unk0x00[36];
};
struct Object_140401D00_22
{
    Object_140401D00_22(Object_140401D00, Object_140401D00);   // 0x0000000140355A80
    // iblis: differs a constructor
    void* _unk0x00[36];
};
struct Object_140401D00_3
{
    long long _unk0x00[36];
};
struct Object_140401D00_4
{
    long long _unk0x00[36];
};
struct Object_140401D00_5
{
    long long _unk0x00[36];
};
struct Object_140401D00_6
{
    long long _unk0x00[36];
};
struct Object_140401D00_7
{
    long long _unk0x00[36];
};
struct Object_140401D00_8
{
    long long _unk0x00[36];
};
struct Object_140401D00_9
{
    long long _unk0x00[36];
};
struct Object_140403220
{
    void* _unk0x00[2];
};
struct Object_1404032D0
{
    char _unk0x00;
};
struct Object_140403640
{
    char _unk0x00[0x70];
};
struct Object_140403640_1
{
    int n00;                                // 0x00
};
struct Object_140403860_1
{
    char _unk0x00[0xFD];
    unsigned char nFD;                  // 0xFD
};
struct Object_140403F60
{
    void* _unk0x00[2];
};
struct Object_140404190
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_140404190_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    char _unk0x07[0x1B];
};
#pragma pack(pop)
struct Object_140405290
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1404055B0_2
{
    char _unk0x00[0x18];
    Object_1404055B0_3* p18;            // 0x18
};
struct Object_1404055B0_3
{
    char _unk0x00[0x80];
    Object_1404055B0_4* p80;            // 0x80
    char _unk0x88[0x10];
    Object_1404055B0_6* p98;            // 0x98
};
struct Object_1404055B0_4
{
    Object_1404055B0_5* p00;            // 0x00
};
struct Object_1404055B0_5
{
    char _unk0x00[0x98];
    Object_1404055B0_7* p98;            // 0x98
};
struct Object_1404055B0_6
{
    int n00;                            // 0x00
    char _unk0x04[0x1DC];
    int n1E0;                           // 0x1E0
};
struct Object_1404055B0_7
{
    int n00;                            // 0x00
    char _unk0x04[0x1DC];
    int n1E0;                           // 0x1E0
};
struct Object_140405A10
{
    char _unk0x00[0x66];
    char ac66[1];                           // 0x66
};
struct Object_140405A10_1
{
    char _unk0x00[0x5E];
    char ac5E[1];                           // 0x5E
};
struct Object_140405A10_2
{
    char _unk0x00[0x9B];
};
struct Object_140405F00
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    char _unk0x14[0x9C];
};
struct Object_140405FE0
{
    long long _unk0x00[3];
};
struct Object_140405FE0_1
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
    char _unk0x14[0x9];
    unsigned char n1D;                  // 0x1D
    char _unk0x1E[0x12];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
};
struct Object_140405FE0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140405FE0_3
{
    long long _unk0x00[3];
};
struct Object_140405FE0_4
{
    void* _unk0x00[3];
};
struct Object_140405FE0_5
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x17];
};
struct Object_140405FE0_6
{
    long long _unk0x00[2];
};
struct Object_140406630_1
{
    void* _unk0x00[16];
};
struct Object_140406630_2
{
    void* _unk0x00[16];
};
struct Object_140406630_3
{
    char _unk0x00[0xFD];
    unsigned char nFD;                  // 0xFD
};
struct Object_140406630_4
{
    void* _unk0x00[16];
};
struct Object_140406630_5
{
    long long _unk0x00[32];
};
struct Object_140406AD0_1
{
    char _unk0x00[0x400];
};
struct Object_140406BB0
{
    char n00;                           // 0x00
};
struct Object_140406C30_1
{
    char _unk0x00[0x400];
};
struct Object_140406D30_1
{
    char _unk0x00[0x400];
};
struct Object_1404070A0
{
    char _unk0x00[0x18];
};
struct Object_1404070A0_1
{
    char _unk0x00[0x400];
};
struct Object_1404070A0_2
{
    char _unk0x00[0x400];
};
struct Object_140407660
{
    void* _unk0x00[2];
};
struct Object_140407830
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140407830_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1404078F0
{
    char _unk0x00[0x118];
    int n118;                           // 0x118
    char _unk0x11C[0x4];
};
struct Object_1404078F0_1
{
    char _unk0x00[0x38];
    unsigned short n38;                 // 0x38
};
struct Object_1404078F0_10
{
    void* _unk0x00[17];
};
struct Object_1404078F0_11
{
    long long _unk0x00[36];
};
struct Object_1404078F0_12 : Object_1404078F0_10
{
    char _more[8];
};
struct Object_1404078F0_2
{
    long long _unk0x00[7];
};
struct Object_1404078F0_3
{
    long long _unk0x00[36];
};
struct Object_1404078F0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    const char* p10;                    // 0x10
    int n18;                            // 0x18
};
struct Object_1404078F0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x30];
};
struct Object_1404078F0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1404078F0_7
{
    float r, g, b, a;
};
struct Object_1404078F0_9
{
    long long _unk0x00[8];
};
struct Object_140408B00
{
    char _unk0x00[0x80];
};
struct Object_140408CC0
{
    void* _unk0x00[2];
};
struct Object_140408FC0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x8];
};
struct Object_140408FC0_1
{
    long long _unk0x00[2];
};
struct Object_140408FC0_2
{
    long long _unk0x00[128];
};
struct Object_1404091B0
{
    Object_1404091B0() = default;
    Object_1404091B0(int, int, int);
    long long _unk0x00[17];
};
struct Object_1404091B0_1
{
    Object_1404091B0_1(Object_1404091B0, Object_1404091B0);   // 0x0000000140355A80
    // iblis: differs a constructor
    void* _unk0x00[36];
};
struct Object_1404094D0
{
    Object_1404094D0() = default;
    Object_1404094D0(int, int, int);
    long long _unk0x00[17];
};
struct Object_1404094D0_1
{
    long long _unk0x00[36];
};
struct Object_140409880
{
    void* _unk0x00[17];
};
struct Object_140409880_1
{
    void* _unk0x00[18];
};
struct Object_140409880_2
{
    void* _unk0x00[18];
};
struct Object_140409880_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[16];
};
struct Object_140409880_4
{
    void* _unk0x00[18];
};
struct Object_140409880_6
{
    long long _unk0x00[36];
};
struct Object_140409D20
{
    int _unk0x00;
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_14040C970
{
    void* _unk0x00[3];
};
struct Object_14040C970_1
{
    void* _unk0x00[3];
};
struct Object_14040C970_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14040CB00
{
    char _unk0x00[0x5E0];
    unsigned char n5E0;                     // 0x5E0
};
struct Object_14040CB30
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
};
struct Object_14040CB80
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};
struct Object_14040D610
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_14040D670
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14040D940
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_14040DA00
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_14040DAB0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
    unsigned char n0E;                      // 0x0E
    char _unk0x0F[0x1];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};
struct Object_14040DB30
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14040DB70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    int n50;                                // 0x50
    int n54;                                // 0x54
    unsigned char n58;                      // 0x58
    char _unk0x59[0x1F];
    unsigned char n78;                      // 0x78
};
struct Object_14040DCE0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
};
struct Object_14040DD50
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    unsigned char n1D;                      // 0x1D
    unsigned char n1E;                      // 0x1E
    char _unk0x1F[0x1];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    float f48;                              // 0x48
    float f4C;                              // 0x4C
    float f50;                              // 0x50
    float f54;                              // 0x54
    unsigned char n58;                      // 0x58
    char _unk0x59[0x3];
    float f5C;                              // 0x5C
    unsigned char n60;                      // 0x60
    char _unk0x61[0x17];
    float f78;                              // 0x78
    float f7C;                              // 0x7C
    float f80;                              // 0x80
    float f84;                              // 0x84
    float f88;                              // 0x88
    float f8C;                              // 0x8C
    float f90;                              // 0x90
    float f94;                              // 0x94
    float f98;                              // 0x98
    float f9C;                              // 0x9C
    float fA0;                              // 0xA0
};
struct Object_14040DFB0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x9F];
    int nA0;                            // 0xA0
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xF];
    unsigned char nD0;                  // 0xD0
    unsigned char nD1;                  // 0xD1
    char _unk0xD2[0x2];
    int nD4;                            // 0xD4
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0xF];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0xF];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0xF];
    unsigned char n108;                 // 0x108
    char _unk0x109[0xF];
    unsigned char n118;                 // 0x118
    char _unk0x119[0xF];
    unsigned char n128;                 // 0x128
    char _unk0x129[0xF];
    unsigned char n138;                 // 0x138
    char _unk0x139[0x3];
    unsigned char n13C;                 // 0x13C
    char _unk0x13D[0x7];
    unsigned char n144;                 // 0x144
};
struct Object_14040DFB0_1
{
    void* _unk0x00[20];
};
struct Object_14040DFB0_2
{
    void* _unk0x00[2];
};
struct Object_14040E490
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x117];
    int n118;                           // 0x118
};
struct Object_14040E490_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x117];
    int n118;                           // 0x118
};
struct Object_14040E680
{
    char _unk0x00[0x4];
    bool b04;                               // 0x04
};
struct Object_14040E730
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_14040F240
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x67];
    void* p70;                              // 0x70
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
};
struct Object_14040F390
{
    char _unk0x00[0x4B0];
    float f4B0;                             // 0x4B0
};
struct Object_14040F3B0
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
};
struct Object_14040F410
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14040F410_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14040F730
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
struct Object_14040F760
{
    char _unk0x00[0x1F60];
    unsigned char n1F60;                    // 0x1F60
};
struct Object_14040F7A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x67];
    void* p70;                              // 0x70
    char _unk0x78[0x8];
    unsigned char n80;                      // 0x80
};
struct Object_14040FFA0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_140410010
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_140536CB0_Arg1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct TerrorZoneLevelGroupTxt
{
    char _unk0x00[0x10];
    unsigned short wNameStr;                // 0x10
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct sub_000000014040D6D0_Value
{
    int nA;
    int nB;
    int nC;
    int nD;
};
struct sub_000000014040D9D0
{
    sub_000000014040D9D0();   // 0x000000014040D9D0
};
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};

extern char g_0000000149D3B130[32];   // 0x0000000149D3B130
// iblis: differs this file reads it as another type
extern char g_0000000145BE67F0[];   // 0x0000000145BE67F0
extern char g_0000000145BE4690[];   // 0x0000000145BE4690
extern int g_0000000149D2BB14;   // 0x0000000149D2BB14
extern int g_0000000149D3AD28;   // 0x0000000149D3AD28
extern char g_0000000145BE68F8[];   // 0x0000000145BE68F8
extern char g_0000000145BE6920[];   // 0x0000000145BE6920
extern int g_0000000149D2BAE4;   // 0x0000000149D2BAE4
extern unsigned char g_0000000149D3B150;   // 0x0000000149D3B150
extern char g_0000000145BDF7B6[];   // 0x0000000145BDF7B6
extern char g_0000000145BDF7B7[];   // 0x0000000145BDF7B7
extern char g_0000000145BDF7BB[];   // 0x0000000145BDF7BB
extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_00000001499557E4;   // 0x00000001499557E4
extern unsigned char g_0000000149D3AD2C;   // 0x0000000149D3AD2C
extern char g_0000000149D3AD30[];   // 0x0000000149D3AD30
extern char g_0000000149D3AEB0[];   // 0x0000000149D3AEB0
extern int g_0000000149D3AFC8;   // 0x0000000149D3AFC8
extern char g_0000000149D3B030[256];   // 0x0000000149D3B030
// iblis: differs this file reads it as another type
extern unsigned char g_0000000149E956E0;   // 0x0000000149E956E0
extern void* g_0000000149D2BAB0;   // 0x0000000149D2BAB0
extern char g_0000000149951010[];   // 0x0000000149951010
extern int gfGameRunning;   // 0x0000000149D2BB08
extern int g_0000000149D2BB10;   // 0x0000000149D2BB10
extern char g_000000014ABD0140[];   // 0x000000014ABD0140
// iblis: differs this file reads it as another type
extern char g_000000014ABD01F0[];   // 0x000000014ABD01F0
extern char g_000000014ABD0200[];   // 0x000000014ABD0200
extern unsigned char g_000000014ABD0210;   // 0x000000014ABD0210
extern unsigned char g_000000014ABD0211;   // 0x000000014ABD0211
extern int g_000000014ABD0214;   // 0x000000014ABD0214
extern char g_000000014ABD0218[];   // 0x000000014ABD0218
extern char g_000000014ABD0228[];   // 0x000000014ABD0228
extern char g_000000014ABD0238[];   // 0x000000014ABD0238
// iblis: differs this file reads it as another type
extern char g_000000014ABD0248[];   // 0x000000014ABD0248
// iblis: differs this file reads it as another type
extern char g_000000014ABD0258[];   // 0x000000014ABD0258
extern char g_000000014ABD0268[];   // 0x000000014ABD0268
extern char g_00000001499517B0[];   // 0x00000001499517B0

namespace By_01D00
{
Object_140401D00 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}
namespace By_078F0
{
Object_1404078F0_12 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}
namespace By_091B0
{
Object_1404091B0 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}
namespace By_094D0
{
Object_1404094D0 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}

int sub_000000014040CFF0(char (&szTo)[3], const char* szFormat, ...);   // 0x000000014040CFF0
// iblis: differs the caller's types
int sub_000000014040D060(char (&szTo)[10], const char* szFormat, ...);   // 0x000000014040D060
// iblis: differs the caller's types
int sub_000000014040D0D0(char (&szTo)[128], const char* szFormat, ...);   // 0x000000014040D0D0
// iblis: differs the caller's types
int sub_000000014040D140(char (&szTo)[2048], const char* szFormat, ...);   // 0x000000014040D140
// iblis: differs the caller's types

static void sub_00000001404072E0(unsigned char nArg1, unsigned char nArg2);
static void sub_00000001404073F0(unsigned char nArg1, unsigned char nArg2);
static void sub_00000001404075F0();
static unsigned char sub_0000000140407660(void* pArg1);
static int sub_0000000140407690(UNIT* pArg1, int nArg2, int nArg3);
void sub_00000001404078F0(void* pArg1, void* pArg2, unsigned char nArg3);
static void sub_0000000140408B00(UNIT* pArg1, int* pArg2, int* pArg3, void* pArg4);
void sub_0000000140408CC0(void* pArg1, void* pArg2, int* pArg3);
unsigned char sub_0000000140408D30(UNIT* pArg1, void* pArg2, int* pArg3, int* pArg4);
static void sub_0000000140408E40();
static void sub_0000000140408FC0(void* pArg1);
static void sub_00000001404091B0(int nArg1);
static void sub_00000001404093A0(int nArg1);
static bool sub_00000001404094D0(int nArg1, int nArg2, unsigned char nArg3);
static bool sub_0000000140409880(int nArg1, int nArg2, unsigned char nArg3);
static int sub_0000000140409D20();
static unsigned char sub_000000014040EE00(void* pArg1);

extern "C" unsigned long long strlen(const char*);

// 0x0000000140400960
void sub_0000000140400960()
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"PanelBordersPanel"));
    sub_0000000140356B90(&tLocal1);
    Object_140356B90 tLocal3;
    void* pLocal4 = sub_0000000140355A80(&tLocal3, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"TooltipsPanel"));
    sub_0000000140356B90(&tLocal3);
    sub_00000001404D5150();
    sub_0000000140411360();
    sub_0000000142A48330(sub_000000014042C950());
    Object_140356B90 tLocal5;
    void* pLocal6 = sub_0000000140355A80(&tLocal5, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal6, (void*)"HUDWarnings"));
    sub_0000000140356B90(&tLocal5);
    Object_140356B90 tLocal7;
    void* pLocal8 = sub_0000000140355A80(&tLocal7, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    void* pLocal9 = sub_00000001404032D0(0);
    UISystem::Broadcast(sub_0000000140390D80(pLocal8, pLocal9));
    sub_0000000140356B90(&tLocal7);
    Object_140356B90 tLocal10;
    void* pLocal11 = sub_0000000140355A80(&tLocal10, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal11, (void*)"HUDMonsterHealth"));
    sub_0000000140356B90(&tLocal10);
    Object_140356B90 tLocal12;
    void* pLocal13 = sub_0000000140355A80(&tLocal12, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal13, (void*)"HUDLevelNames"));
    sub_0000000140356B90(&tLocal12);
    Object_140356B90 tLocal14;
    void* pLocal15 = sub_0000000140355A80(&tLocal14, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal15, (void*)"InGameMoviePlayerPanel"));
    sub_0000000140356B90(&tLocal14);
    sub_00000001405F9E60();
    void* pLocal16 = sub_00000001415BA5F0();
    bool bLocal17 = GameIsSinglePlayer();
    sub_00000001415BADC0(pLocal16, bLocal17);
    Object_140356B90 tLocal18;
    void* pLocal19 = sub_0000000140355A80(&tLocal18, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal19, (void*)"HireablesPanel"));
    sub_0000000140356B90(&tLocal18);
    Object_140356B90 tLocal20;
    void* pLocal21 = sub_0000000140355A80(&tLocal20, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal21, (void*)"HUDMessagePanel"));
    sub_0000000140356B90(&tLocal20);
    sub_00000001404B7F60();
    sub_00000001406A1E30();
    sub_00000001406A4600();
    for (int nLocal22 = 0; (unsigned long long)(long long)nLocal22 < 32; ++nLocal22)
    {
        unsigned long long nLocal23 = nLocal22;
        if (nLocal23 < 32)
        {
        }
        else
            sub_0000000143A41F50();
        ((unsigned char*)g_0000000149D3B130)[nLocal23] = 0;
    }
    sub_00000001404035B0(0, 0);
    sub_00000001404075F0();
    sub_00000001404035B0(28, 0);
    sub_0000000140698910();
    Object_140356B90 tLocal24;
    void* pLocal25 = sub_0000000140355A80(&tLocal24, D2UINameStrc("PanelManager", 12), D2UINameStrc("LoadPanel", 9));
    void* pLocal26 = sub_00000001404032D0(14);
    UISystem::Broadcast(sub_0000000140390D80(pLocal25, pLocal26));
    sub_0000000140356B90(&tLocal24);
    Object_140356B90 tLocal27;
    void* pLocal28 = sub_0000000140355A80(&tLocal27, D2UINameStrc("PanelManager", 12), D2UINameStrc("LoadPanel", 9));
    void* pLocal29 = sub_00000001404032D0(24);
    UISystem::Broadcast(sub_0000000140390D80(pLocal28, pLocal29));
    sub_0000000140356B90(&tLocal27);
    Object_140356B90 tLocal30;
    void* pLocal31 = sub_0000000140355A80(&tLocal30, D2UINameStrc("PanelManager", 12), D2UINameStrc("LoadPanel", 9));
    void* pLocal32 = sub_00000001404032D0(2);
    UISystem::Broadcast(sub_0000000140390D80(pLocal31, pLocal32));
    sub_0000000140356B90(&tLocal30);
    Object_140356B90 tLocal33;
    void* pLocal34 = sub_0000000140355A80(&tLocal33, D2UINameStrc("PanelManager", 12), D2UINameStrc("LoadPanel", 9));
    void* pLocal35 = sub_00000001404032D0(25);
    UISystem::Broadcast(sub_0000000140390D80(pLocal34, pLocal35));
    sub_0000000140356B90(&tLocal33);
    Object_140356B90 tLocal36;
    void* pLocal37 = sub_0000000140355A80(&tLocal36, D2UINameStrc("PanelManager", 12), D2UINameStrc("LoadPanel", 9));
    void* pLocal38 = sub_00000001404032D0(11);
    UISystem::Broadcast(sub_0000000140390D80(pLocal37, pLocal38));
    sub_0000000140356B90(&tLocal36);
    Object_140356B90 tLocal39;
    void* pLocal40 = sub_0000000140355A80(&tLocal39, D2UINameStrc("PanelManager", 12), D2UINameStrc("LoadPanel", 9));
    void* pLocal41 = sub_00000001404032D0(1);
    UISystem::Broadcast(sub_0000000140390D80(pLocal40, pLocal41));
    sub_0000000140356B90(&tLocal39);
    Object_140356B90 tLocal42;
    void* pLocal43 = sub_0000000140355A80(&tLocal42, D2UINameStrc("PanelManager", 12), D2UINameStrc("LoadPanel", 9));
    void* pLocal44 = sub_00000001404032D0(9);
    UISystem::Broadcast(sub_0000000140390D80(pLocal43, pLocal44));
    sub_0000000140356B90(&tLocal42);
    Object_140356B90 tLocal45;
    void* pLocal46 = sub_0000000140355A80(&tLocal45, D2UINameStrc("PanelManager", 12), D2UINameStrc("LoadPanel", 9));
    void* pLocal47 = sub_00000001404032D0(12);
    UISystem::Broadcast(sub_0000000140390D80(pLocal46, pLocal47));
    sub_0000000140356B90(&tLocal45);
    if (sub_0000000140336790())
    {
        sub_00000001404035B0(12, 0);
        Object_140356B90 tLocal48;
        void* pLocal49 = sub_0000000140355A80(&tLocal48, D2UINameStrc("PanelManager", 12), D2UINameStrc("LoadPanel", 9));
        UISystem::Broadcast(sub_0000000140390D80(pLocal49, (void*)"UISwitcher"));
        sub_0000000140356B90(&tLocal48);
        Object_140356B90 tLocal50;
        void* pLocal51 = sub_0000000140355A80(&tLocal50, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
        UISystem::Broadcast(sub_0000000140390D80(pLocal51, (void*)"EmoteWheelPanel"));
        sub_0000000140356B90(&tLocal50);
    }
    if (sub_0000000140336690())
    {
        Object_140356B90 tLocal52;
        void* pLocal53 = sub_0000000140355A80(&tLocal52, D2UINameStrc("PanelManager", 12), D2UINameStrc("LoadPanel", 9));
        UISystem::Broadcast(sub_0000000140390D80(pLocal53, (void*)"SaveIndicatorPanel"));
        sub_0000000140356B90(&tLocal52);
    }
    sub_0000000140411630();
    sub_00000001406B4960();
}

// 0x0000000140401D00
void sub_0000000140401D00()
{
    UICloseLoadScreen();
    Object_140401D00_1 tLocal2;
    void* pLocal1 = ((void*(*)(Object_140355A80*, Object_140401D00, Object_140401D00))sub_0000000140355A80)((Object_140355A80*)(&tLocal2), By_01D00::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_01D00::sub_000000014035B680_Arg((void*)"HideGameInfo", (void*)12));
    int nLocal3 = 0;
    UISystem::Broadcast(sub_000000014040CB30((Object_14040CB30*)pLocal1, &nLocal3));
    sub_0000000140356B90((Object_140356B90*)(&tLocal2));
    if (sub_0000000140336690())
    {
        Object_140401D00_2 tLocal5;
        void* pLocal4 = ((void*(*)(Object_140355A80*, Object_140401D00, Object_140401D00))sub_0000000140355A80)((Object_140355A80*)(&tLocal5), By_01D00::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_01D00::sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
        UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"SaveIndicatorPanel"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal5));
    }
    if (sub_0000000140336790())
    {
        Object_140401D00_3 tLocal7;
        void* pLocal6 = ((void*(*)(Object_140355A80*, Object_140401D00, Object_140401D00))sub_0000000140355A80)((Object_140355A80*)(&tLocal7), By_01D00::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_01D00::sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
        UISystem::Broadcast(sub_0000000140390D80(pLocal6, (void*)"UISwitcher"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal7));
    }
    sub_00000001404035E0(0, 0);
    Object_140401D00_4 tLocal9;
    void* pLocal8 = ((void*(*)(Object_140355A80*, Object_140401D00, Object_140401D00))sub_0000000140355A80)((Object_140355A80*)(&tLocal9), By_01D00::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_01D00::sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal10 = sub_00000001404032D0(9);
    UISystem::Broadcast(sub_0000000140390D80(pLocal8, pLocal10));
    sub_0000000140356B90((Object_140356B90*)(&tLocal9));
    Object_140401D00_5 tLocal12;
    void* pLocal11 = ((void*(*)(Object_140355A80*, Object_140401D00, Object_140401D00))sub_0000000140355A80)((Object_140355A80*)(&tLocal12), By_01D00::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_01D00::sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal13 = sub_00000001404032D0(1);
    UISystem::Broadcast(sub_0000000140390D80(pLocal11, pLocal13));
    sub_0000000140356B90((Object_140356B90*)(&tLocal12));
    Object_140401D00_6 tLocal15;
    void* pLocal14 = ((void*(*)(Object_140355A80*, Object_140401D00, Object_140401D00))sub_0000000140355A80)((Object_140355A80*)(&tLocal15), By_01D00::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_01D00::sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal16 = sub_00000001404032D0(11);
    UISystem::Broadcast(sub_0000000140390D80(pLocal14, pLocal16));
    sub_0000000140356B90((Object_140356B90*)(&tLocal15));
    Object_140401D00_7 tLocal18;
    void* pLocal17 = ((void*(*)(Object_140355A80*, Object_140401D00, Object_140401D00))sub_0000000140355A80)((Object_140355A80*)(&tLocal18), By_01D00::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_01D00::sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal19 = sub_00000001404032D0(25);
    UISystem::Broadcast(sub_0000000140390D80(pLocal17, pLocal19));
    sub_0000000140356B90((Object_140356B90*)(&tLocal18));
    Object_140401D00_8 tLocal21;
    void* pLocal20 = ((void*(*)(Object_140355A80*, Object_140401D00, Object_140401D00))sub_0000000140355A80)((Object_140355A80*)(&tLocal21), By_01D00::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_01D00::sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal22 = sub_00000001404032D0(2);
    UISystem::Broadcast(sub_0000000140390D80(pLocal20, pLocal22));
    sub_0000000140356B90((Object_140356B90*)(&tLocal21));
    Object_140401D00_9 tLocal24;
    void* pLocal23 = ((void*(*)(Object_140355A80*, Object_140401D00, Object_140401D00))sub_0000000140355A80)((Object_140355A80*)(&tLocal24), By_01D00::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_01D00::sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal25 = sub_00000001404032D0(24);
    UISystem::Broadcast(sub_0000000140390D80(pLocal23, pLocal25));
    sub_0000000140356B90((Object_140356B90*)(&tLocal24));
    Object_140401D00_10 tLocal27;
    void* pLocal26 = ((void*(*)(Object_140355A80*, Object_140401D00, Object_140401D00))sub_0000000140355A80)((Object_140355A80*)(&tLocal27), By_01D00::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_01D00::sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal26, (void*)"HUDWarnings"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal27));
    Object_140401D00_11 tLocal29;
    void* pLocal28 = ((void*(*)(Object_140355A80*, Object_140401D00, Object_140401D00))sub_0000000140355A80)((Object_140355A80*)(&tLocal29), By_01D00::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_01D00::sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal30 = sub_00000001404032D0(0);
    UISystem::Broadcast(sub_0000000140390D80(pLocal28, pLocal30));
    sub_0000000140356B90((Object_140356B90*)(&tLocal29));
    Object_140401D00_12 tLocal32;
    void* pLocal31 = ((void*(*)(Object_140355A80*, Object_140401D00, Object_140401D00))sub_0000000140355A80)((Object_140355A80*)(&tLocal32), By_01D00::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_01D00::sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal31, (void*)"HUDMonsterHealth"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal32));
    Object_140401D00_13 tLocal34;
    void* pLocal33 = ((void*(*)(Object_140355A80*, Object_140401D00, Object_140401D00))sub_0000000140355A80)((Object_140355A80*)(&tLocal34), By_01D00::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_01D00::sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal33, (void*)"HUDLevelNames"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal34));
    Object_140401D00_14 tLocal36;
    void* pLocal35 = ((void*(*)(Object_140355A80*, Object_140401D00, Object_140401D00))sub_0000000140355A80)((Object_140355A80*)(&tLocal36), By_01D00::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_01D00::sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal35, (void*)"PanelBordersPanel"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal36));
    Object_140401D00_15 tLocal38;
    void* pLocal37 = ((void*(*)(Object_140355A80*, Object_140401D00, Object_140401D00))sub_0000000140355A80)((Object_140355A80*)(&tLocal38), By_01D00::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_01D00::sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal39 = sub_00000001404032D0(4);
    UISystem::Broadcast(sub_0000000140390D80(pLocal37, pLocal39));
    sub_0000000140356B90((Object_140356B90*)(&tLocal38));
    Object_140401D00_16 tLocal41;
    void* pLocal40 = ((void*(*)(Object_140355A80*, Object_140401D00, Object_140401D00))sub_0000000140355A80)((Object_140355A80*)(&tLocal41), By_01D00::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_01D00::sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal42 = sub_00000001404032D0(14);
    UISystem::Broadcast(sub_0000000140390D80(pLocal40, pLocal42));
    sub_0000000140356B90((Object_140356B90*)(&tLocal41));
    Object_140401D00_17 tLocal44;
    void* pLocal43 = ((void*(*)(Object_140355A80*, Object_140401D00, Object_140401D00))sub_0000000140355A80)((Object_140355A80*)(&tLocal44), By_01D00::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_01D00::sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal43, (void*)"TooltipsPanel"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal44));
    Object_140401D00_18 tLocal46;
    void* pLocal45 = ((void*(*)(Object_140355A80*, Object_140401D00, Object_140401D00))sub_0000000140355A80)((Object_140355A80*)(&tLocal46), By_01D00::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_01D00::sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal45, (void*)"InGameMoviePlayerPanel"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal46));
    Object_140401D00_19 tLocal48;
    void* pLocal47 = ((void*(*)(Object_140355A80*, Object_140401D00, Object_140401D00))sub_0000000140355A80)((Object_140355A80*)(&tLocal48), By_01D00::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_01D00::sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal49 = sub_00000001404032D0(12);
    UISystem::Broadcast(sub_0000000140390D80(pLocal47, pLocal49));
    sub_0000000140356B90((Object_140356B90*)(&tLocal48));
    sub_00000001405F9E90();
    sub_00000001415BAD80((Object_1415BAD80*)sub_00000001415BA5F0());
    sub_0000000143C63F50();
    Object_140401D00_20 tLocal51;
    void* pLocal50 = ((void*(*)(Object_140355A80*, Object_140401D00, Object_140401D00))sub_0000000140355A80)((Object_140355A80*)(&tLocal51), By_01D00::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_01D00::sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal50, (void*)"HUDMessagePanel"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal51));
    Object_140401D00_21 tLocal53;
    void* pLocal52 = ((void*(*)(Object_140355A80*, Object_140401D00, Object_140401D00))sub_0000000140355A80)((Object_140355A80*)(&tLocal53), By_01D00::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_01D00::sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal52, (void*)"HireablesPanel"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal53));
    sub_00000001404B8000();
    sub_0000000140411660();
    sub_00000001406A1EE0();
    sub_00000001406A4620();
    sub_0000000140698930();
    sub_000000014069F040();
    sub_00000001404D5390();
    Object_140401D00_22 tLocal54{By_01D00::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_01D00::sub_000000014035B680_Arg((void*)"UnloadAll", (void*)9)};
    UISystem::Broadcast(&tLocal54);
    sub_0000000140356B90((Object_140356B90*)(&tLocal54));
    if (!UISystem::GetRenderingToHD() || sub_000000014158F0F0())
    {
        sub_0000000140FFCC00();
    }
    UISystem::Update();
}

// 0x0000000140403220
void UIDraw(void* pArg1)
{
    Object_140403220 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145BE67F0, 1);
    if (sub_00000001404032B0(17))
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    sub_0000000140407630();
    if (sub_00000001404032B0(22))
        sub_00000001406A4C50();
    if (sub_00000001404032B0(8))
        sub_00000001404B7D40();
    sub_00000001405F9F40(pArg1);
    sub_0000000140408E40();
    sub_000000014033AAB0(&tLocal1);
}

// 0x00000001404032B0
unsigned char sub_00000001404032B0(int nIndex)
{
    return ((unsigned char*)g_0000000149D3B130)[nIndex];
}

// 0x00000001404032D0
void* sub_00000001404032D0(int nArg1)
{
    Object_1404032D0 tLocal1 = {};
    bool bLocal2 = ((bool(*)(void*))sub_000000014040EE00)(&tLocal1);
    switch (nArg1)
    {
    case 10:
        return (void*)"AutoMap";
    case 2:
        return (void*)"CharacterStatsPanel";
    case 5:
        return (void*)"ChatPanel";
    case 27:
        return (void*)"HelpPanel";
    case 28:
        return (void*)"HelpButtonPanel";
    case 30:
        return (void*)"HirelingInventoryPanel";
    case 25:
        return (void*)"HoradricCubeLayout";
    case 0:
        return (void*)"HUDPanel";
    case 13:
        return (void*)"ImbueItemsPanel";
    case 1:
        return !sub_000000014036B040() ? (void*)"PlayerInventoryExpansionLayout" : (void*)"PlayerInventoryOriginalLayout";
    case 12:
        return (void*)"ShowItemsPanel";
    case 31:
        return (void*)"LootFilterOptionsPanel";
    case 23:
        return sub_00000001416CC840() == 1 ? (void*)"MessageLogPanel_800x600" : (void*)"MessageLogPanel_640x480";
    case 20:
        return (void*)"MiniMenuPanel";
    case 21:
        return (void*)"PartyPanel";
    case 9:
        return IsFeatureAvailable(bLocal2, sub_000000014040EF90(8, 4)) ? (void*)"PauseLayoutGarden" : (void*)"PauseLayout";
    case 14:
        return !sub_000000014036B040() ? (void*)"QuestLogPanelExpansion" : (void*)"QuestLogPanelOriginal";
    case 15:
        return (void*)"ScrollOfInifuss";
    case 4:
        return (void*)"SkillsTreePanel";
    case 3:
        return (void*)"SkillSelect";
    case 24:
        return !sub_000000014036B040() ? (void*)"BankExpansionLayout" : (void*)"BankOriginalLayout";
    case 22:
        return (void*)"TradeLayout";
    case 11:
        return (void*)"VendorPanelLayout";
    case 19:
        return !sub_000000014036B040() ? (void*)"WaypointsPanelExpansion" : (void*)"WaypointsPanelOriginal";
    }
    return nullptr;
}

// 0x00000001404035B0
void sub_00000001404035B0(int nArg1, unsigned char nArg2)
{
    sub_0000000140409880(nArg1, 0, nArg2);
}

// 0x00000001404035E0
void sub_00000001404035E0(int nArg1, unsigned char nArg2)
{
    sub_0000000140409880(nArg1, 1, nArg2);
}

// 0x0000000140403610
void sub_0000000140403610(int nArg1, bool bArg2)
{
    sub_0000000140409880(nArg1, 2, bArg2);
}

// 0x0000000140403640
bool sub_0000000140403640(unsigned char nArg1, unsigned char nArg2)
{
    bool bLocal1 = false;
    Object_140403640 tLocal2;
    sub_000000014040D830(&tLocal2);
    Object_140403640_1* pLocal3 = (Object_140403640_1*)g_0000000145BE4690;
    Object_140403640_1* pLocal4 = pLocal3;
    for (Object_140403640_1* pLocal5 = pLocal3 + 21; pLocal4 != pLocal5; ++pLocal4)
    {
        Object_140403640_1* pLocal6 = pLocal4;
        if (pLocal6->n00 == 12)
        {
            sub_0000000140406550();
            continue;
        }
        if (sub_00000001404032B0(pLocal6->n00))
            sub_0000000140410BC0(&tLocal2, pLocal6);
    }
    Object_140403640* pLocal7 = &tLocal2;
    int* pLocal8 = (int*)sub_0000000140410570(pLocal7);
    for (int* pLocal9 = (int*)sub_0000000140410760(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        int* pLocal10 = pLocal8;
        sub_00000001404035E0(*pLocal10, nArg2);
        bLocal1 = true;
    }
    if (nArg1 && sub_00000001404032B0(10))
    {
        sub_00000001404035E0(10, nArg2);
        bLocal1 = true;
    }
    bool bLocal11 = bLocal1;
    sub_000000014040E270(&tLocal2);
    return bLocal11;
}

// 0x00000001404037D0
bool UICanShow(int nArg1)
{
    if (sub_000000014036B040() && (nArg1 == 29 || nArg1 == 30))
        return false;
    return sub_00000001404094D0(nArg1, 0, 0);
}

// 0x0000000140403810
const wchar_t* sub_0000000140403810(unsigned char nDataSet, int nLevelGroup)
{
    const TerrorZoneLevelGroupTxt* pRecord = sub_00000001409AF0D0_GetLevelGroupRecord(nDataSet, nLevelGroup);
    if (pRecord)
    {
        return ((const wchar_t*)StrGetStringById(pRecord->wNameStr));
    }

    return ((const wchar_t*)StrGetStringById(0x150D));
}

// 0x0000000140403860
void* sub_0000000140403860(unsigned char nArg1, int nArg2)
{
    Object_140403860_1* pLocal1 = (Object_140403860_1*)DATATBLS_GetLevelsTxtRecord(nArg1, nArg2);
    if (pLocal1)
    {
        return StrGetStringByKey(blz::string_view((const char*)((const char*)(&pLocal1->nFD))));
    }
    return StrGetStringById(0x150D);
}

// 0x00000001404038D0
void sub_00000001404038D0()
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("LoadPanel", 9));
    void* pLocal3 = sub_00000001404032D0(3);
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, pLocal3));
    sub_0000000140356B90(&tLocal1);
    Object_140356B90 tLocal4;
    void* pLocal5 = sub_0000000140355A80(&tLocal4, D2UINameStrc("PanelManager", 12), D2UINameStrc("LoadPanel", 9));
    void* pLocal6 = sub_00000001404032D0(4);
    UISystem::Broadcast(sub_0000000140390D80(pLocal5, pLocal6));
    sub_0000000140356B90(&tLocal4);
    sub_00000001404D2440();
    int nLocal7 = UnitGetControlIndex();
    sub_00000001404D1D80((unsigned int)nLocal7);
    sub_00000001406A4600();
    sub_0000000140579C40();
    sub_0000000140699B10();
    sub_0000000140412150(1);
    sub_000000014069EF30();
    CURSOR_SetCursorItemState((UNIT*)GetItemInCursor());
}

// 0x0000000140403B20
void sub_0000000140403B20()
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("UnloadPanel", 11));
    void* pLocal3 = sub_00000001404032D0(3);
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, pLocal3));
    sub_0000000140356B90(&tLocal1);
    Object_140356B90 tLocal4;
    void* pLocal5 = sub_0000000140355A80(&tLocal4, D2UINameStrc("PanelManager", 12), D2UINameStrc("UnloadPanel", 11));
    void* pLocal6 = sub_00000001404032D0(4);
    UISystem::Broadcast(sub_0000000140390D80(pLocal5, pLocal6));
    sub_0000000140356B90(&tLocal4);
    sub_0000000140578380();
    sub_00000001404B8F70();
    sub_00000001406A4620();
    int nLocal7 = UnitGetControlIndex();
    sub_00000001404D1C10((unsigned int)nLocal7);
    sub_000000014069EF70();
    CURSOR_SetCursorItemState(nullptr);
}

// 0x0000000140403D80
bool sub_0000000140403D80()
{
    return sub_00000001404032B0(9) || sub_00000001404032B0(31);
}

// 0x0000000140403DD0
void sub_0000000140403DD0()
{
    UICloseLoadScreen();
    LogWrite((void*)((char const*)"Warp"), 1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp"), 0xC83, (void*)((char const*)"Activating load screen!"));
    g_0000000149D3AD28 = 0;
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"LoadScreenPanel"));
    sub_0000000140356B90(&tLocal1);
    sub_0000000143E35C50();
    sub_0000000140482E00(0, 0);
    sub_0000000140365D20(g_0000000149D2BB14 != 0 ? true : false);
    sub_000000014158FAE0();
}

// 0x0000000140403F60
void UIDrawLoadScreen(unsigned char nArg1)
{
    Object_140403F60 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145BE68F8, 1);
    sub_0000000141003050();
    CursorDraw();
    sub_00000001403691A0();
    sub_00000001416D3F50();
    if (!PrismStartDraw(1, 0, 0, 0))
    {
        if (nArg1)
            ++g_0000000149D3AD28;
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    sub_0000000141003C90();
    if (!sub_0000000140404390())
        sub_0000000140403DD0();
    Object_14038FF10* pLocal2 = (Object_14038FF10*)sub_000000014040CA70((void*)"LoadScreenPanel");
    if (nArg1 && pLocal2)
    {
        int nLocal3 = g_0000000149D3AD28;
        ++g_0000000149D3AD28;
        sub_0000000140365D40(pLocal2, nLocal3);
    }
    if (pLocal2 && sub_000000014040F370(pLocal2))
        pLocal2->Slot2();
    sub_0000000141591F10();
    Object_14038FF10* pLocal4 = (Object_14038FF10*)sub_000000014040CAA0((void*)"SaveIndicatorPanel");
    Object_14038FF10* pLocal5 = (Object_14038FF10*)UISystem::GetPanel("InGameMoviePlayerPanel");
    if (pLocal4 && sub_000000014040F370(pLocal4))
        pLocal4->Slot2();
    if (pLocal5 && sub_000000014040F370(pLocal5))
        pLocal5->Slot2();
    if (pLocal2 && sub_000000014038FF10(pLocal2))
        pLocal2->Slot3();
    if (pLocal4 && sub_000000014038FF10(pLocal4))
        pLocal4->Slot3();
    if (pLocal5 && sub_000000014038FF10(pLocal5))
        pLocal5->Slot3();
    PrismEndDraw();
    sub_0000000143E32EA0();
    sub_000000014036ADF0();
    sub_000000014036AE60();
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000140404190
void UICloseLoadScreen()
{
    Object_140404190 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145BE6920, 1);
    if (sub_0000000140404390())
    {
        LogWrite((void*)((char const*)"Warp"), 1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp"), 0xD03, (void*)((char const*)"Deactivating load screen!"));
        Object_140356B90 tLocal2;
        void* pLocal3 = sub_0000000140355A80(&tLocal2, D2UINameStrc("PanelManager", 12), D2UINameStrc("UnloadPanel", 11));
        UISystem::Broadcast(sub_0000000140390D80(pLocal3, (void*)"LoadScreenPanel"));
        sub_0000000140356B90(&tLocal2);
        sub_00000001416D3AB0(g_0000000149D3B150);
        sub_0000000140403200();
        sub_00000001404913D0(g_0000000149D2BAE4);
        sub_000000014040F730((Object_14040F730*)sub_0000000140409D70());
        if (sub_000000014036B1D0())
        {
            sub_000000014036B220(0);
            if (sub_0000000140BE2540() > 1)
            {
                Object_140404190_1 tLocal4 = {};
                tLocal4.n00 = 90;
                tLocal4.n01 = 22;
                tLocal4.n02 = 0;
                tLocal4.n03 = 0;
                sub_00000001405F82F0((Object_1405F82F0_5*)(&tLocal4));
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}

// 0x00000001404043B0
int INV_GetScreenHeightMinusPanel()
{
    return sub_00000001403487C0() - 0x31;
}

struct Object_140384160_in043D0;
struct Object_1404043D0;
struct Object_1404043D0_1;
struct Object_1404043D0_2;
struct D2MonStatsTxt_in043D0;
struct Object_1404043D0_4;
struct Object_1404043D0_5;
struct Object_1404043D0_6;
struct Object_1404043D0_7;
struct Object_1404043D0_8;
struct Object_1404043D0_9;
struct Object_1404043D0_10;
struct Object_1404043D0_11;
struct Object_1404043D0_12;
struct Object_1404043D0_13;
struct Object_1404043D0_10;
struct Object_1404043D0_15;
struct Object_140384160_in043D0
{
    Object_140384160_in043D0(void*);   // 0x0000000140384160
    Object_140384160_in043D0(const Object_140384160_in043D0&);
    void* _unk0x00[2];
};
struct Object_1404043D0
{
    long long _unk0x00[128];
};
struct Object_1404043D0_1
{
    union
    {
        struct
        {
            int n00;                    // 0x00
            int n04;                    // 0x04
        };
        long long nBoth;                // 0x00
    };
};
struct Object_1404043D0_2
{
    long long _unk0x00[1];
};
struct D2MonStatsTxt_in043D0
{
    char _unk0x00[0x36];
    unsigned short n36;                 // 0x36
};
struct Object_1404043D0_4
{
    char _unk0x00[0xD];
    unsigned char n0D;                  // 0x0D
};
struct Object_1404043D0_5
{
    char _unk0x00[0x36];
    unsigned short n36;                 // 0x36
    char _unk0x38[0x4];
    unsigned char a3C[1];
};
struct Object_1404043D0_6
{
    char _unk0x00[0x125];
    unsigned char n125;                 // 0x125
};
struct Object_1404043D0_7
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    int n34;                            // 0x34
    unsigned int n38;                   // 0x38
    unsigned int n3C;                   // 0x3C
};
struct Object_1404043D0_8
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1404043D0_9
{
    int n00;                            // 0x00
    char _unk0x04[0x9C];
    int nA0;                            // 0xA0
    char _unk0xA4[0xC];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x23];
    int nD4;                            // 0xD4
    char _unk0xD8[0x10];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x5B];
    unsigned char n144;                 // 0x144
    char _unk0x145[0x11B];
};
struct Object_1404043D0_10
{
    void* _unk0x00[2];
};
struct Object_1404043D0_11
{
    int n00;                            // 0x00
};
struct Object_1404043D0_12
{
    void* _unk0x00[2];
};
struct Object_1404043D0_13
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1404043D0_15
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x98];
    int nA0;                            // 0xA0
    char _unk0xA4[0xC];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x43];
    float fF4;                          // 0xF4
    char _unk0xF8[0x4C];
    unsigned char n144;                 // 0x144
    char _unk0x145[0x11B];
};
extern char g_0000000145BDF7B5[];   // 0x0000000145BDF7B5
extern void* g_0000000145BDF850;   // 0x0000000145BDF850
extern int g_0000000149D2BAA8;   // 0x0000000149D2BAA8
extern int g_0000000149D3B2C0;   // 0x0000000149D3B2C0
extern int g_0000000149D3B2C4;   // 0x0000000149D3B2C4
extern int g_0000000149D3B2C8;   // 0x0000000149D3B2C8


unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void* sub_00000001404055B0(UNIT*);   // 0x00000001404055B0
void sub_0000000140406630(void*, void*);   // 0x0000000140406630
void sub_00000001404070A0(UNIT*, void*, int, int*);   // 0x00000001404070A0
void* sub_0000000140407830(void*, void*);   // 0x0000000140407830
void sub_00000001404078F0(void*, void*, unsigned char);   // 0x00000001404078F0
void sub_0000000140408B00(UNIT*, int*, int*, void*);   // 0x0000000140408B00
void sub_0000000140408CC0(void*, void*, int*);   // 0x0000000140408CC0
unsigned char sub_0000000140408D30(UNIT*, void*, int*, int*);   // 0x0000000140408D30
void* sub_000000014040D670(Object_14040D670*, void*, void*);   // 0x000000014040D670
void* sub_000000014040D940(Object_14040D940*);   // 0x000000014040D940
void* sub_000000014040DFB0(Object_14040DFB0*);   // 0x000000014040DFB0
bool sub_00000001404BA380(int*);   // 0x00000001404BA380
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
void* StrGetStringByKey(Object_140384160_in043D0);   // 0x0000000140F44630
// iblis: differs its types are the ones of the function below
extern "C" unsigned long long strlen(const char*);

// 0x00000001404043D0
void sub_00000001404043D0(void* pArg1)
{
    if (g_0000000149D2BAA8)
    {
        if (pArg1)
        {
            g_0000000149D3B2C0 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 889);
            g_0000000149D3B2C4 = UnitGetType((UNIT*)pArg1);
            g_0000000149D3B2C8 = UnitGetMode((UNIT const*)pArg1);
        }
        if (g_0000000149D3B2C4 == 1)
        {
            void* pLocal1 = UnitGetFromId(g_0000000149D3B2C0, g_0000000149D3B2C4);
            if (pLocal1)
            {
                void* pLocal2 = UnitGetPath((UNIT*)pLocal1);
                int nLocal3 = UnitGetMode((UNIT const*)pLocal1);
                int nLocal5;
                int nLocal4;
                UNITS_GetShiftedFrameMetrics((UNIT*)pLocal1, &nLocal4, &nLocal5);
                if (g_0000000149D3B2C8 != nLocal3)
                {
                    int nLocal6 = nLocal4;
                    int nLocal7 = PATH_GetDirection(pLocal2);
                    int nLocal8 = UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 908);
                    int nLocal9 = g_0000000149D3B2C0;
                    sub_000000014033CA50((void*)"ID: %u, MD: %i, MC: %i, DIR: %i, FR: %i, MODE CHANGE\n", nLocal9, nLocal3, nLocal8, nLocal7, nLocal6);
                    g_0000000149D3B2C8 = nLocal3;
                }
                if (nLocal3 == 15)
                {
                    int nLocal10 = nLocal4;
                    int nLocal11 = PATH_GetDirection(pLocal2);
                    int nLocal12 = UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 912);
                    int nLocal13 = g_0000000149D3B2C0;
                    sub_000000014033CA50((void*)"ID: %u, MD: %i, MC: %i, DIR: %i, FR: %i\n", nLocal13, nLocal3, nLocal12, nLocal11, nLocal10);
                }
            }
        }
    }
    Object_1404043D0 tLocal24 = {};
    int nLocal14 = 0;
    int nLocal15 = 0;
    Object_1404043D0_1 tLocal16;
    tLocal16.n00 = 0;
    tLocal16.n04 = 0;
    Object_1404043D0_2 tLocal17;
    sub_000000014040D940((Object_14040D940*)(&tLocal17));
    if (pArg1)
    {
        if (UnitGetType((UNIT*)pArg1) == 5 && sub_00000001409A26A0((UNIT*)pArg1, UnitGetControl(UnitGetControlIndex())) > 100)
        {
            sub_000000014040E2F0(&tLocal17);
            return;
        }
        if (sub_00000001416CC9D0())
        {
            int nLocal18 = UNITS_GetPrecisionX((UNIT*)pArg1);
            int nLocal19 = UNITS_GetPrecisionY((UNIT*)pArg1);
            if (!sub_0000000141135660(nLocal18, nLocal19))
            {
                sub_000000014040E2F0(&tLocal17);
                return;
            }
            int nLocal21;
            int nLocal20;
            sub_00000001411353A0(nLocal18, nLocal19, 0, &nLocal20, &nLocal21);
            switch (sub_00000001403F2ED0())
            {
            case 1:
                nLocal20 -= g_00000001499557E0 / 4;
                break;
            case 2:
                nLocal20 += g_00000001499557E0 / 4;
            }
            tLocal16.n00 = nLocal20;
            tLocal16.n04 = nLocal21 + 16;
        }
        else
        {
            int nLocal22 = UNITS_GetClientCoordX((UNIT const*)pArg1);
            tLocal16.n00 = nLocal22 - sub_00000001403F3050();
            int nLocal23 = UNITS_GetClientCoordY((UNIT const*)pArg1);
            tLocal16.n04 = nLocal23 - sub_00000001403F3070();
        }
        switch (UnitGetType((UNIT*)pArg1))
        {
        case 0:
            sub_0000000140408B00((UNIT*)pArg1, &nLocal15, &nLocal14, &tLocal24);
            tLocal16.n04 -= 72;
            break;
        case 4:
            if (sub_0000000140336790())
            {
                sub_000000014040E2F0(&tLocal17);
                return;
            }
            if (!sub_00000001404032B0(12))
            {
                sub_00000001404070A0((UNIT*)pArg1, &tLocal24, 128, &nLocal14);
                tLocal16.n04 -= 16;
            }
            break;
        case 1:
        {
            if (UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 988) == 417 || UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 988) == 418)
            {
                int nLocal25 = (short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 991);
                unsigned char nLocal26 = UnitGetGameVersion((UNIT const*)pArg1);
                D2MonStatsTxt_in043D0* pLocal27 = (D2MonStatsTxt_in043D0*)(void*)DATATBLS_GetMonStatsTxtRecord(nLocal26, nLocal25);
                if (pLocal27)
                {
                    sub_0000000140ADD870((UNIT*)pArg1, pLocal27->n36);
                    sub_0000000140408CC0(pArg1, &tLocal24, &nLocal15);
                    tLocal16.n04 -= 72;
                }
                sub_0000000140407630();
                g_0000000149D3B030[0] = 0;
                break;
            }
            if (UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 1004) == 356)
            {
                nLocal14 = 3;
                if (sub_0000000140408D30((UNIT*)pArg1, &tLocal24, &nLocal14, &nLocal15))
                {
                    if (nLocal14 != 3)
                    {
                        tLocal16.n04 -= 72;
                    }
                    break;
                }
            }
            if (sub_00000001409F5900(pArg1))
            {
                sub_0000000140408CC0(pArg1, &tLocal24, &nLocal15);
                nLocal14 = 0;
                tLocal16.n04 -= 72;
                sub_0000000140407630();
                g_0000000149D3B030[0] = 0;
                break;
            }
            short nLocal28 = (short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 0x40B);
            Object_1404043D0_5* pLocal29 = (Object_1404043D0_5*)(void*)DATATBLS_GetMonStatsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal28);
            Object_1404043D0_4* pLocal30 = (Object_1404043D0_4*)(void*)sub_00000001403A83B0(UnitGetGameVersion((UNIT const*)pArg1), nLocal28);
            if (pLocal30)
            {
                tLocal16.n04 -= pLocal30->n0D;
            }
            g_0000000149D3B030[0] = 0;
            if (!(pLocal29->a3C[1] & ((int*)gdwBitMasks)[1]) && pLocal29->a3C[1] & ((int*)gdwBitMasks)[7] && pLocal29->n36)
            {
                if (UISystem::GetRenderingToHD())
                {
                    void* pLocal31 = sub_0000000140407830(pArg1, g_0000000145BDF850);
                    tLocal16.nBoth = (long long)pLocal31;
                }
                sub_00000001404078F0(pArg1, (void*)tLocal16.nBoth, sub_0000000140336790());
            }
            else
            {
                    int nLocal32;
                if (!sub_00000001404BA380(&nLocal32) && !sub_00000001405F9E30())
                {
                    sub_000000014040D2A0(&tLocal24, sub_00000001404D02D0(CUNIT_GetUnitName((UNIT*)pArg1)));
                    nLocal14 = 0;
                }
            }
            break;
        }
        case 2:
            tLocal16.n04 += sub_00000001409FFBD0((Object_1409FFBD0*)pArg1);
            sub_0000000140406630(&tLocal24, pArg1);
            break;
        case 5:
        {
            void* pLocal33 = UnitGetRoom((UNIT*)pArg1);
            int nLocal34 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 0x435);
            int nLocal35 = sub_000000014090C6D0(UnitGetGameVersion((UNIT const*)pArg1), (Object_14090C6D0*)pLocal33, nLocal34);
            Object_1404043D0_6* pLocal36 = (Object_1404043D0_6*)DATATBLS_GetLevelsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal35);
            if (!pLocal36)
            {
                break;
            }
            Object_1404043D0_7* pLocal37 = (Object_1404043D0_7*)sub_000000014090B2D0((ROOM*)pLocal33, pArg1);
            if (!pLocal37)
            {
                break;
            }
            void* pLocal38 = StrGetStringByKey(Object_140384160_in043D0(&pLocal36->n125));
            sub_000000014040D2A0(&tLocal24, pLocal38);
            tLocal16.n00 += pLocal37->n30 + pLocal37->n38 / 2;
            tLocal16.n04 += pLocal37->n34 + pLocal37->n3C / 2;
        }
        }
        unsigned char nLocal39 = 1;
        if (UISystem::GetRenderingToHD())
        {
            void* pLocal40 = sub_0000000140407830(pArg1, g_0000000145BDF850);
            tLocal16.nBoth = (long long)pLocal40;
            if (tLocal16.n00 == -1)
            {
                nLocal39 = 0;
            }
        }
        else
        {
            void* pLocal41 = sub_0000000141003CE0((void*)(tLocal16.nBoth));
            tLocal16.nBoth = (long long)pLocal41;
        }
        if (nLocal39 && strlen((const char*)(&tLocal24)) > 0)
        {
            void* pLocal42 = 0;
            if (sub_0000000140336790() && UISystem::GetRenderingToHD())
            {
                pLocal42 = sub_00000001404055B0((UNIT*)pArg1);
            }
            if (pLocal42)
            {
                Object_1404043D0_8 tLocal43;
                tLocal43.f00 = 0.0f;
                tLocal43.f04 = -48.0f;
                void* pLocal44 = sub_0000000140407830(pArg1, (void*)(*(long long*)((char*)&tLocal43 + 0)));
                tLocal16.nBoth = (long long)pLocal44;
            }
            Object_1404043D0_9 tLocal45;
            sub_000000014040DFB0((Object_14040DFB0*)(&tLocal45));
            tLocal45.nD4 = nLocal15;
            tLocal45.nA0 = nLocal14;
            tLocal45.n144 = 0;
            *(Object_1404043D0_10*)(&tLocal45.nB0) = *(Object_1404043D0_10*)g_000000014ABD0200;
            *(Object_1404043D0_10*)(&tLocal45.nE8) = *(Object_1404043D0_10*)g_000000014ABD0238;
            if (sub_0000000140410B60(&tLocal17))
            {
                tLocal45.n00 = ((Object_1404043D0_11*)sub_0000000140411120(&tLocal17))->n00;
            }
            Object_1404043D0_12 tLocal47;
            void* pLocal46 = &tLocal47;
            Object_1404043D0_13 tLocal48;
            tLocal48.n00 = 0;
            tLocal48.n04 = 0;
            Object_1404043D0_10 tLocal49;
            tLocal49 = *(Object_1404043D0_10*)sub_000000014040D670((Object_14040D670*)pLocal46, (void*)(tLocal16.nBoth), (void*)(*(long long*)((char*)&tLocal48 + 0)));
            sub_000000014158FB40(&tLocal24, &tLocal49, &tLocal45, g_0000000145BDF7B5);
            if (pLocal42)
            {
                Object_1404043D0_15 tLocal50;
                sub_000000014040DFB0((Object_14040DFB0*)(&tLocal50));
                tLocal50.nA0 = 4;
                tLocal50.n04 = 28;
                tLocal50.n144 = 0;
                *(Object_1404043D0_10*)(&tLocal50.nB0) = *(Object_1404043D0_10*)g_000000014ABD0200;
                tLocal50.fF4 = 0.0f;
                sub_000000014158FC30(StrGetStringByKey(Object_140384160_in043D0(pLocal42)), &tLocal50, 0, 1);
            }
        }
    }
    sub_000000014040E2F0(&tLocal17);
}

// 0x00000001404050E0
void* sub_00000001404050E0(void* pArg1, UNIT* pArg2, int nArg3)
{
    if (nArg3 == -1)
    {
        unsigned char nLocal1;
        String_143E5C680(pArg1, (void const*)g_0000000145BDF7B6, (unsigned long long)Allocator_143E5C680(&nLocal1));
        return pArg1;
    }
    int nLocal2 = StatsGetCurrentStat(pArg2, nArg3, 0);
    int nLocal3 = STATLIST_GetUnitBaseStat(pArg2, nArg3, 0);
    if (nArg3 == 7)
    {
        nLocal2 >>= 8;
        nLocal3 >>= 8;
    }
    else if (nArg3 == 9)
    {
        nLocal2 >>= 8;
        nLocal3 >>= 8;
    }
    else if (nArg3 == 11)
    {
        nLocal2 >>= 8;
        nLocal3 >>= 8;
    }
    if (nLocal2 > nLocal3)
    {
        Buffer tLocal4;
        InlineString16(&tLocal4);
        sub_00000001404109E0(&tLocal4, StrGetStringByKey(blz::string_view("TooltipBaseValue")), nLocal3);
        sub_0000000140335390(pArg1, &tLocal4);
        FreeBuffer(tLocal4);
        return pArg1;
    }
    else
    {
        unsigned char nLocal5;
        String_143E5C680(pArg1, (void const*)g_0000000145BDF7B7, (unsigned long long)Allocator_143E5C680(&nLocal5));
        return pArg1;
    }
}

// 0x0000000140405290
void* sub_0000000140405290(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (nArg3 == -1 || nArg4 == -1)
    {
        unsigned char nLocal1;
        String_143E5C680(pArg1, (void const*)g_0000000145BDF7BB, (unsigned long long)Allocator_143E5C680(&nLocal1));
        return pArg1;
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
    Object_140405290* pLocal3 = (Object_140405290*)DATATBLS_GetDifficultyLevelsTxtRecord(nLocal2, sub_000000014036AEC0());
    int nLocal4 = StatsGetCurrentStat(pArg2, nArg3, 0);
    int nLocal5 = 0;
    int nLocal6 = StatsGetCurrentStat(pArg2, nArg4, 0);
    Buffer tLocal7;
    InlineString16(&tLocal7);
    if (nLocal6 > 0)
        sub_00000001404109E0(&tLocal7, StrGetStringByKey(blz::string_view("TooltipResistanceMaximum")), nLocal6);
    if (!sub_000000014036B040())
        nLocal5 = pLocal3->n00;
    else
        nLocal5 = pLocal3->n04;
    if (nLocal5 != 0)
    {
        Buffer tLocal8;
        InlineString16(&tLocal8);
        sub_00000001404109E0(&tLocal8, StrGetStringByKey(blz::string_view("TooltipResistanceDifficultyPenalty")), nLocal5);
        if (sub_0000000140363840(&tLocal7))
            sub_000000014033D8E0(&tLocal7, StrGetStringByKey(blz::string_view("newline")));
        sub_00000001403C2910(&tLocal7, &tLocal8);
        FreeBuffer(tLocal8);
    }
    if (nLocal4 > 0 && (nLocal5 != 0 || nLocal4 > nLocal6 + 75))
    {
        Buffer tLocal9;
        InlineString16(&tLocal9);
        sub_00000001404109E0(&tLocal9, StrGetStringByKey(blz::string_view("TooltipResistanceBonus")), nLocal4);
        if (sub_0000000140363840(&tLocal7))
            sub_000000014033D8E0(&tLocal7, StrGetStringByKey(blz::string_view("newline")));
        sub_00000001403C2910(&tLocal7, &tLocal9);
        FreeBuffer(tLocal9);
    }
    sub_0000000140335390(pArg1, &tLocal7);
    FreeBuffer(tLocal7);
    return pArg1;
}

// 0x00000001404055B0
void* sub_00000001404055B0(UNIT* pArg1)
{
    void* pLocal1 = 0;
    switch (UnitGetType(pArg1))
    {
    case 0:
    {
        if (UnitGetMode((UNIT const*)pArg1) == 17)
        {
            pLocal1 = (void*)"ControllerInteractButton";
        }
        break;
    }
    case 1:
    {
        if (!sub_00000001409F4750(pArg1) && sub_00000001409F46F0(pArg1))
        {
            pLocal1 = (void*)"ControllerInteractButton";
        }
        break;
    }
    case 4:
    {
        if (ITEMSGetType(pArg1) != 4)
        {
            pLocal1 = (void*)"ControllerInteractButton";
        }
        break;
    }
    case 2:
    {
        unsigned short nLocal2 = (unsigned short)UnitGetClassEx(pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 0x4AA);
        D2ObjectsTxt* pLocal3 = (D2ObjectsTxt*)sub_0000000140A82780(UnitGetGameVersion((UNIT const*)pArg1), (unsigned int)nLocal2);
        pLocal1 = (void*)"ControllerInteractButton";
        if (pLocal3->n163)
        {
            pLocal1 = (void*)"ControllerInteractButton";
        }
        else
        {
            if (pLocal3->nFA)
            {
                if (pArg1->dwAnimMode == 2 || !pArg1->dwAnimMode || pArg1->dwAnimMode == 6)
                {
                    pLocal1 = (void*)"ControllerInteractButton";
                }
                else
                {
                    pLocal1 = 0;
                }
            }
            else
            {
                if (pLocal3->nOperateFlags & 64)
                {
                    pLocal1 = (void*)"ControllerInteractButton";
                }
            }
        }
        break;
    }
    case 5:
    {
        void* pLocal4 = UnitGetRoom(pArg1);
        Object_1404055B0_2* pLocal5 = (Object_1404055B0_2*)pLocal4;
        if (pLocal5->p18 && pLocal5->p18->p98 && pLocal5->p18->p80 && pLocal5->p18->p80->p00 && pLocal5->p18->p80->p00->p98)
        {
            if (pLocal5->p18->p98->n1E0 == pLocal5->p18->p80->p00->p98->n1E0)
            {
                pLocal1 = (void*)"ControllerInteractButton";
                break;
            }
            if (pLocal5->p18->p80->p00->p98->n00 == 3 || pLocal5->p18->p98->n00 == 1)
            {
                pLocal1 = (void*)"ControllerInteractButton";
                break;
            }
            pLocal1 = (void*)"ControllerInteractButton";
        }
    }
    }
    return pLocal1;
}

// 0x0000000140405880
void sub_0000000140405880(int nArg1)
{
    sub_00000001405FAB80();
}

// 0x00000001404058A0
void sub_00000001404058A0(int* pArg1, int* pArg2)
{
    float fLocal1 = (float)sub_0000000140348780() / (float)g_00000001499557E0;
    float fLocal2 = (float)sub_00000001403487C0() / (float)g_00000001499557E4;
    float fLocal3 = (float)sub_0000000140348780();
    float fLocal4 = fLocal3 / (float)sub_00000001403487C0();
    if (fLocal4 > 1.0f)
    {
        int nLocal5 = (int)(fLocal2 * (float)g_00000001499557E0);
        int nLocal6 = (sub_0000000140348780() - nLocal5) / 2;
        *pArg1 = (int)((float)*pArg1 * fLocal2 + (float)nLocal6);
        *pArg2 = (int)((float)*pArg2 * fLocal2);
        return;
    }
    int nLocal7 = (int)(fLocal1 * (float)g_00000001499557E4);
    int nLocal8 = (sub_00000001403487C0() - nLocal7) / 2;
    *pArg1 = (int)((float)*pArg1 * fLocal1);
    *pArg2 = (int)((float)*pArg2 * fLocal1 + (float)nLocal8);
}

// 0x0000000140405A10
void* sub_0000000140405A10(void* pArg1, UNIT* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg2);
    D2ItemsTxt* pLocal2 = DataTables_GetItemsTxt(nLocal1, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 0xD4E));
    bool bLocal3 = false;
    bool bLocal4 = false;
    if (ITEMSDataTestFlagsDebug(pArg2, 16, 0xD54, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp") && ItemGetQuality(pArg2) == 5)
    {
        Object_140405A10* pLocal5 = (Object_140405A10*)sub_000000014040F000(nLocal1, ItemGetFileIndex(pArg2));
        bLocal3 = pLocal5 && pLocal5->ac66[0] || pLocal2 && pLocal2->ac60[0];
    }
    if (ITEMSDataTestFlagsDebug(pArg2, 16, 0xD5C, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp") && ItemGetQuality(pArg2) == 7)
    {
        int nLocal6 = ItemGetFileIndex(pArg2);
        Object_140405A10_1* pLocal7 = nLocal6 > 0 ? (Object_140405A10_1*)sub_000000014040F100(nLocal1, nLocal6) : nullptr;
        bLocal4 = pLocal7 && pLocal7->ac5E[0] || pLocal2 && pLocal2->ac40[0];
    }
    void* pLocal8 = sub_0000000140FFCD70();
    void* pLocal9 = (void*)((unsigned long long(*)(void*, UNIT*))sub_000000014102D6B0)(pLocal8, pArg2);
    Object_140405A10_2 tLocal10 = {};
    void* pLocal11 = sub_0000000140410590(&tLocal10);
    void* pLocal12 = sub_000000014040D3E0(&tLocal10);
    sub_000000014040CFB0(pLocal12, pLocal11, (void*)"items");
    void* pLocal13 = sub_000000014102D440(pLocal8, pArg2->dwClassId);
    void* pLocal14 = sub_0000000140410590(&tLocal10);
    void* pLocal15 = sub_000000014040D3E0(&tLocal10);
    sub_000000014040CFB0(pLocal15, pLocal14, pLocal13);
    bool bLocal16 = (bLocal3 || bLocal4) && pLocal9;
    void* pLocal17;
    if (bLocal16)
        pLocal17 = pLocal9;
    else
        pLocal17 = sub_000000014102D180(pLocal8, pArg2->dwUnitType, (unsigned int)(pArg2->dwClassId));
    void* pLocal18 = sub_0000000140410590(&tLocal10);
    void* pLocal19 = sub_000000014040D3E0(&tLocal10);
    sub_000000014040CFB0(pLocal19, pLocal18, pLocal17);
    int nLocal20 = ITEMS_GetVarInvGfxCount(pArg2);
    if (nLocal20 > 0 && !bLocal16)
    {
        int nLocal21 = ItemGetInvGfxIndex(pArg2) + 1;
        Buffer tLocal22;
        sub_000000014376F6D0(&tLocal22, (nLocal21 > 1 ? nLocal21 : 1) < nLocal20 ? nLocal21 > 1 ? nLocal21 : 1 : nLocal20);
        void* pLocal23 = c_str(&tLocal22);
        void* pLocal24 = sub_000000014040D3E0(&tLocal10);
        sub_000000014040D270(pLocal24, pLocal23);
        FreeBuffer(tLocal22);
    }
    unsigned char nLocal25;
    void* pLocal26 = Allocator_143E5C680(&nLocal25);
    void* pLocal27 = sub_0000000140410590(&tLocal10);
    sub_0000000140354F20(pArg1, pLocal27, pLocal26);
    return pArg1;
}

// 0x0000000140405F00
void sub_0000000140405F00(void* pArg1, void* pArg2, void* pArg3, float fArg4, Object_14040E680* pArg5)
{
    Object_140405F00 tLocal1;
    sub_000000014040DD50((Object_14040DD50*)(&tLocal1));
    sub_0000000140405FE0(pArg1, sub_00000001415B7100((void**)pArg2), (Object_140405FE0_1*)(&tLocal1));
    if (sub_000000014040E680(pArg5))
        tLocal1.f10 = *(float*)sub_000000014040E730((Object_14040E730*)pArg5);
    sub_00000001415B6B30(pArg2, &pArg3, &tLocal1, fArg4);
    sub_000000014040E2B0(pArg5);
}

// 0x0000000140405FE0
void sub_0000000140405FE0(void* pArg1, void* pArg2, Object_140405FE0_1* pArg3)
{
    Object_140405FE0 tLocal1;
    sub_0000000140A49AF0(&tLocal1, 0, pArg1);
    if (sub_0000000140410B40(&tLocal1))
    {
        pArg3->n1D = 1;
        int nLocal2 = ((Object_140405FE0_2*)sub_00000001404110B0(&tLocal1))->n00;
        void* pLocal3 = sub_000000014040F3B0((Object_14040F3B0*)sub_000000014158F810());
        Object_140405FE0_4 tLocal4;
        *(Object_140405FE0_3*)(&pArg3->n30) = *(Object_140405FE0_3*)sub_0000000140F887E0((Object_140F887E0_1*)pLocal3, (Object_140F887E0*)(&tLocal4), nLocal2, pArg2);
        int nLocal5 = ((Object_140405FE0_2*)sub_00000001404110B0(&tLocal1))->n04;
        void* pLocal6 = sub_000000014040F3B0((Object_14040F3B0*)sub_000000014158F810());
        Object_140405FE0_5 tLocal7;
        sub_0000000140F88990(pLocal6, &tLocal7, nLocal5, pArg2);
        *(Object_140405FE0_6*)(&pArg3->n48) = *(Object_140405FE0_6*)(&tLocal7.n28);
        *(Object_140405FE0_6*)pArg3 = *(Object_140405FE0_6*)(&tLocal7.n38);
        sub_000000014040E380(&tLocal7);
    }
    pArg3->f10 = ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x400000, 0xDA4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp") ? sub_000000014040F390((Object_14040F390*)sub_000000014158F810()) : 1.0f;
    sub_000000014040E2D0(&tLocal1);
}

struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_142A47E70;
struct Object_1404061A0;
struct Object_1404061A0;
struct alignas(8) Object_1404061A0
{
    void* _unk0x00[17];
};
struct Value_140355A80
{
    Value_140355A80(Object_1404061A0, Object_1404061A0);   // 0x0000000140355A80
    // iblis: differs a constructor
    ~Value_140355A80();   // 0x0000000140356B90
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[280];
};
struct Key_14035B680 : Object_1404061A0
{
    void* p88;                          // 0x88
};
Key_14035B680 Str_14035B680(void*, void*);   // 0x000000014035B680
// iblis: differs its types are the ones of the function below
void sub_00000001406BD7F0(unsigned char, unsigned char);   // 0x00000001406BD7F0
void sub_00000001406BD830(unsigned char);   // 0x00000001406BD830
namespace UISystem { 
// iblis: differs the classes the calls show
}
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70

// 0x00000001404061A0
void common_flush_all(E8 nArg1)
{
    E8 nLocal1 = (E8)(unsigned char)(nArg1 == E8() ? sub_0000000142A47E70((Object_142A47E70*)sub_0000000140452B80()) : sub_0000000142A47E70((Object_142A47E70*)sub_0000000140452C80()));
    if (nLocal1 == (E8)1)
    {
        sub_00000001406BD830((unsigned char)nArg1);
    }
    else
    {
        sub_00000001406BD7F0((unsigned char)nArg1, 1);
    }
    sub_0000000140406490();
    if (nLocal1 == (E8)2)
    {
        UISystem::Broadcast(&static_cast<const Value_140355A80&>(nArg1 == E8() ? Value_140355A80(static_cast<const Object_1404061A0&>(Str_14035B680((void*)"ShowItemsPanelMessage", (void*)21)), static_cast<const Object_1404061A0&>(Str_14035B680((void*)"ResetTimerFiltered", (void*)18)))
                                          : Value_140355A80(static_cast<const Object_1404061A0&>(Str_14035B680((void*)"ShowItemsPanelMessage", (void*)21)), static_cast<const Object_1404061A0&>(Str_14035B680((void*)"ResetTimerUnfiltered", (void*)20)))));
    }
}

// 0x0000000140406430
void sub_0000000140406430(E8 nArg1)
{
    int nLocal1;
    if (nArg1 == E8())
    {
        nLocal1 = sub_0000000142A47E70(sub_0000000140452B80());
    }
    else
    {
        nLocal1 = sub_0000000142A47E70(sub_0000000140452C80());
    }
    E8 nLocal2 = (E8)(*(unsigned char*)((char*)&nLocal1 + 0));
    if (nLocal2 == E8())
    {
        sub_00000001406BD7F0((unsigned char)nArg1, 0);
        sub_0000000140406490();
    }
}

// 0x0000000140406490
void sub_0000000140406490()
{
    if (sub_00000001406BD7A0())
    {
        if (sub_0000000140336790())
        {
            Object_14040F760* pLocal1 = (Object_14040F760*)sub_000000014051D4C0();
            bool bLocal2 = sub_00000001405130C0((char*)sub_0000000140512880());
            sub_000000014040F760(pLocal1, bLocal2);
        }
        else
            sub_00000001404035B0(12, 0);
        sub_0000000140368260(1);
        return;
    }
    if (sub_0000000140336790())
    {
        Object_14040F760* pLocal3 = (Object_14040F760*)sub_000000014051D4C0();
        sub_000000014040F760(pLocal3, 0);
    }
    else
    {
        sub_00000001404035E0(12, 0);
        int nLocal4 = UnitGetControlIndex();
        SELECT_ClearSelection(nLocal4);
    }
    sub_0000000140368260(0);
}

// 0x0000000140406550
void sub_0000000140406550()
{
    unsigned char nLocal1 = 0;
    if (sub_00000001406BD760(0) && Byte(sub_0000000142A47E70(sub_0000000140452B80())) == Byte(0))
    {
        sub_00000001406BD7F0(0, 0);
        nLocal1 = 1;
    }
    if (sub_00000001406BD760(1) && Byte(sub_0000000142A47E70(sub_0000000140452C80())) == Byte(0))
    {
        sub_00000001406BD7F0(1, 0);
        nLocal1 = 1;
    }
    if (nLocal1)
        sub_0000000140406490();
}

// 0x0000000140406630
void sub_0000000140406630(void* pArg1, void* pArg2)
{
    int nLocal1;
    if (sub_00000001404BA380(&nLocal1) || sub_00000001405F9E30() == 1)
    {
        return;
    }
    unsigned short nLocal2 = (unsigned short)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 0x4EC);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg2);
    D2ObjectsTxt* pLocal4 = (D2ObjectsTxt*)sub_0000000140A82780(UnitGetGameVersion((UNIT const*)pArg2), nLocal2);
    if (pLocal4->nOperateFlags & 4)
    {
        sub_000000014040D2A0(pArg1, sub_0000000140403860(nLocal3, sub_00000001409F4EF0((Unit*)pArg2)));
        if (!GameIsSinglePlayer())
        {
            void* pLocal5 = sub_000000014050DFD0(UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 0x4FA));
            Object_140406630_1 tLocal6;
            Object_140406630_2 tLocal7;
            if (pLocal5)
            {
                sub_0000000140366AB0(&tLocal6, pLocal5);
                sub_000000014040D0D0(*(char(*)[0x80])&tLocal7, " (%s)", &tLocal6);
                sub_000000014040D210(pArg1, &tLocal7);
            }
            else
            {
                if (strlen((const char*)sub_0000000140656E00((Object_140656E00*)pArg2)))
                {
                    void* pLocal8 = sub_0000000140656E00((Object_140656E00*)pArg2);
                    if (sub_0000000140336690())
                    {
                        pLocal8 = sub_000000014050B000(pLocal8);
                    }
                    if (pLocal8)
                    {
                        sub_0000000140366AB0(&tLocal6, pLocal8);
                        sub_000000014040D0D0(*(char(*)[0x80])&tLocal7, " (%s)", &tLocal6);
                        sub_000000014040D210(pArg1, &tLocal7);
                    }
                }
            }
        }
        return;
    }
    else
    {
        if (pLocal4->nOperateFlags & 128)
        {
            return;
        }
        else
        {
            if (pLocal4->nOperateFlags & 64)
            {
                void* pLocal9 = UnitGetRoom((UNIT*)pArg2);
                if (!pLocal9)
                {
                    return;
                }
                void* pLocal10 = CUNIT_GetUnitName((UNIT*)pArg2);
                int nLocal11 = RoomGetLevelID((ROOM*)pLocal9);
                Object_140406630_3* pLocal12 = (Object_140406630_3*)DATATBLS_GetLevelsTxtRecord(UnitGetGameVersion((UNIT const*)pArg2), nLocal11);
                sub_000000014040D2A0(pArg1, pLocal10);
                sub_000000014040D210(pArg1, StrGetStringByKey(blz::string_view("space")));
                sub_000000014040D210(pArg1, StrGetStringByKey(blz::string_view("newline")));
                sub_000000014040D210(pArg1, StrGetStringByKey(blz::string_view((const char*)(&pLocal12->nFD))));
                return;
            }
        }
    }
    void* pLocal13 = sub_00000001404D02D0(CUNIT_GetUnitName((UNIT*)pArg2));
    if (g_0000000149D3AD2C)
    {
        int nLocal14 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 0x532);
        int nLocal15 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 0x532);
        Object_140406630_4 tLocal16;
        bcSNPrintf(&tLocal16, (void*)128, (void*)" (Class: %d, Id: %u)", nLocal15, nLocal14);
        Object_140406630_5 tLocal17;
        sub_00000001403BE0C0(&tLocal17, pLocal13);
        sub_000000014040D1B0(&tLocal17, &tLocal16);
        sub_000000014040D2A0(pArg1, &tLocal17);
        return;
    }
    sub_000000014040D2A0(pArg1, pLocal13);
}

// 0x0000000140406AA0
void sub_0000000140406AA0()
{
    if (sub_0000000140369570())
    {
        ((void(*)(void (*)()))sub_000000014039C5C0)((void (*)())((void(*)())sub_0000000140408FC0));
    }
}

// 0x0000000140406AD0
void* sub_0000000140406AD0(void* pArg1)
{
    if (UISystem::GetRenderingToHD())
    {
        Object_140406AD0_1 tLocal3;
        sub_000000014040D2A0(&tLocal3, StrGetStringByKey(blz::string_view("TargetHealthBarTextSeparator")));
        sub_0000000140406C30((char*)(&tLocal3), 5);
        unsigned char nLocal4;
        sub_000000014040D760(pArg1, &tLocal3, Allocator_143E5C680(&nLocal4));
        return pArg1;
    }
    else
    {
        unsigned char nLocal5;
        sub_000000014040D760(pArg1, (void*)" ", Allocator_143E5C680(&nLocal5));
        return pArg1;
    }
}

// 0x0000000140406BB0
void sub_0000000140406BB0(void* pArg1)
{
    if (!pArg1)
    {
        return;
    }
    unsigned long long nLocal1 = strlen((const char*)pArg1);
    unsigned long long nLocal2 = 0;
    for (; nLocal2 < nLocal1; ++nLocal2)
    {
        ((Object_140406BB0*)((char*)pArg1 + nLocal2))->n00 = (char)((bool(*)(int))sub_0000000140410500)(((Object_140406BB0*)((char*)pArg1 + nLocal2))->n00);
    }
}

// 0x0000000140406C30
void* sub_0000000140406C30(char* pArg1, int nArg2)
{
    if (!pArg1[0])
        return pArg1;
    Object_140406C30_1 tLocal3;
    sub_000000014040D2A0(&tLocal3, StrGetStringByKey(blz::string_view("colorcode")));
    char cLocal4 = (char)(nArg2 + 48);
    int nLocal5;
    ((int(*)(void*, void*, ...))sub_000000014040CFF0)(&nLocal5, (void*)"%c", cLocal4);
    sub_000000014040D210(&tLocal3, &nLocal5);
    sub_000000014040D210(&tLocal3, pArg1);
    sub_000000014040D2A0(pArg1, &tLocal3);
    return pArg1;
}

// 0x0000000140406D30
void* sub_0000000140406D30(char* pArg1, int nArg2)
{
    if (!pArg1[0])
        return pArg1;
    Object_140406D30_1 tLocal3;
    sub_000000014040D2A0(&tLocal3, StrGetStringByKey(blz::string_view("colorcode")));
    char cLocal4 = (char)(nArg2 + 48);
    int nLocal5;
    ((int(*)(void*, void*, ...))sub_000000014040CFF0)(&nLocal5, (void*)"%c", cLocal4);
    sub_000000014040D210(&tLocal3, &nLocal5);
    sub_000000014040D210(&tLocal3, pArg1);
    ((void*(*)(void*, void*, void*))bcStrCopy)(pArg1, (void*)0x400, &tLocal3);
    return pArg1;
}

// 0x0000000140406E30
int sub_0000000140406E30(UNIT* hSelected)
{
#line 696 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp"
    BC_ASSERT(hSelected, "Attempting to get the UI color for an null UNIT pointer");
    int nLocal1 = 13;
    switch (ItemGetQuality(hSelected))
    {
    case 6:
        nLocal1 = 15;
        break;
    case 8:
        nLocal1 = 16;
        break;
    case 9:
        nLocal1 = 17;
        break;
    case 4:
        nLocal1 = 18;
        break;
    case 5:
        nLocal1 = 19;
        break;
    case 7:
        nLocal1 = 20;
        break;
    default:
        if (ITEMSGetType(hSelected) == 77)
        {
            nLocal1 = 21;
            break;
        }
        if (ITEMSGetType(hSelected) == 78)
        {
            nLocal1 = 22;
            break;
        }
        if (ITEMSGetType(hSelected) == 79)
        {
            nLocal1 = 23;
            break;
        }
        if (ITEMSGetType(hSelected) == 4)
        {
            nLocal1 = 24;
            break;
        }
        if (ITEMSDataTestFlagsDebug(hSelected, 0x800, 737, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp") && ITEMS_CheckIfSocketable(hSelected) && ITEMS_GetMaxSockets(hSelected) > 0)
        {
            nLocal1 = 27;
            break;
        }
        if (ITEMSDataTestFlagsDebug(hSelected, 0x400000, 741, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp"))
            nLocal1 = 25;
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hSelected);
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, UnitGetClassEx(hSelected, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 750));
    if (pLocal3->n13A && pLocal3->n80 != 0x2067656C)
        nLocal1 = 14;
    if (pLocal3->n156)
        nLocal1 = 28;
    else if (ITEMSIsA(hSelected, 75))
        nLocal1 = 26;
    return nLocal1;
}

// 0x00000001404070A0
void sub_00000001404070A0(UNIT* pArg1, void* str, int nArg3, int* pArg4)
{
#line 772 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp"
    BC_ASSERT(str != nullptr, "Missing tooltip output");
    if (!pArg1)
        return;
    *pArg4 = sub_0000000140406E30(pArg1);
    void* pLocal1 = CUNIT_GetUnitName(pArg1);
    if (ITEMSGetType(pArg1) == 4)
    {
        Object_1404070A0 tLocal2;
        ((int(*)(void*, void*, ...))sub_000000014040D060)(&tLocal2, (void*)"%i", StatsGetCurrentStat(pArg1, 14, 0));
        Object_1404070A0_1 tLocal3;
        sub_000000014040D2A0(&tLocal3, &tLocal2);
        sub_000000014040D210(&tLocal3, StrGetStringByKey(blz::string_view("space")));
        sub_000000014040D210(&tLocal3, pLocal1);
        sub_0000000140406C30((char*)(&tLocal3), *pArg4);
        (void)(strlen((const char*)(&tLocal3)) < (long long)nArg3 || (_wassert((wchar_t const*)L"bcStrLen(buf) < size_t(size)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 794), 0));
        ((void*(*)(void*, void*, void*))bcStrCopy)(str, (void*)(long long)nArg3, &tLocal3);
        return;
    }
    if (pArg1)
    {
        Object_1404070A0_2 tLocal4;
        sub_00000001404CE460(pArg1, &tLocal4);
        sub_0000000140406C30((char*)(&tLocal4), *pArg4);
        (void)(strlen((const char*)(&tLocal4)) < (long long)nArg3 || (_wassert((wchar_t const*)L"bcStrLen(itemName) < size_t(size)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 803), 0));
        ((void*(*)(void*, void*, void*))bcStrCopy)(str, (void*)(long long)nArg3, &tLocal4);
    }
}

// 0x00000001404072E0
static void sub_00000001404072E0(unsigned char nArg1, unsigned char nArg2)
{
    int nLocal1 = sub_0000000140536C90();
    int nLocal2 = sub_0000000140536CA0();
    if (sub_00000001404032B0(1) || sub_00000001404032B0(4))
    {
        if (nArg1)
            sub_00000001403F2EE0(3);
        else
            sub_00000001403F2EE0(1);
        return;
    }
    int nLocal3 = sub_0000000140409D20();
    if (nArg1)
    {
        sub_00000001403F2EE0(2);
        if (nArg2 && nLocal1 < sub_0000000140348780() - nLocal3)
            sub_0000000140536CB0({ nLocal1 + nLocal3, nLocal2 });
        return;
    }
    sub_00000001403F2EE0(0);
    if (nArg2 && nLocal1 > sub_0000000140348780() / 2)
        sub_0000000140536CB0({ nLocal1 - nLocal3, nLocal2 });
}

// 0x00000001404073F0
static void sub_00000001404073F0(unsigned char nArg1, unsigned char nArg2)
{
    int nLocal1 = sub_0000000140536C90();
    int nLocal2 = sub_0000000140536CA0();
    PropertyStore* pLocal3;
    bool bLocal4 = sub_00000001404032B0(22) && (pLocal3 = UISystem::GetPropertyStore(), sub_000000014040C970(pLocal3, (void*)0x58A6C9ACC4942E9C));
    if (sub_00000001404032B0(2) || sub_00000001404032B0(19) || sub_00000001404032B0(14) || sub_00000001404032B0(15) || sub_00000001404032B0(30) || sub_00000001404032B0(21) || bLocal4 || sub_00000001404032B0(11) || sub_00000001404032B0(25) || sub_00000001404032B0(24) || sub_00000001404032B0(13))
    {
        if (nArg1)
            sub_00000001403F2EE0(3);
        else
            sub_00000001403F2EE0(2);
        return;
    }
    int nLocal5 = sub_0000000140409D20();
    if (nArg1)
    {
        sub_00000001403F2EE0(1);
        if (nArg2 && nLocal1 > nLocal5)
            sub_0000000140536CB0({ nLocal1 - nLocal5, nLocal2 });
        return;
    }
    sub_00000001403F2EE0(0);
    if (nArg2 && nLocal1 < sub_0000000140348780() / 2)
        sub_0000000140536CB0({ nLocal1 + nLocal5, nLocal2 });
}

// 0x00000001404075F0
static void sub_00000001404075F0()
{
    int nLocal1;
    if (!sub_00000001419C66D0((char const*)"Mini Panel", &nLocal1) || nLocal1 == 0)
        sub_0000000140403610(20, false);
}

// 0x0000000140407660
static unsigned char sub_0000000140407660(void* pArg1)
{
    Object_140407660 tLocal1;
    if (sub_00000001404BA380((int*)(&tLocal1)))
        return 0;
    return 1;
}

// 0x0000000140407690
static int sub_0000000140407690(UNIT* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = 0;
    if (pArg1 && UnitGetType(pArg1) == 1 && !UnitIsDead(pArg1))
    {
        nLocal1 = nArg3;
        int nLocal2 = nArg2;
        UNIT* pLocal3 = UnitGetControl(UnitGetControlIndex());
        bool bLocal4 = sub_00000001409F4750(pArg1) && CUNIT_IsHostileTo(pLocal3, pArg1, -1) && !DungeonTestRoomTown((Room*)UnitGetRoom(pLocal3));
        int nLocal5 = sub_0000000140511370(UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 347));
        if (!bLocal4 && nLocal5 > 0)
            nLocal2 = nLocal5 * nArg2 / 100;
        else
            nLocal2 = sub_00000001403A00E0(pArg1) * nArg2 / 100;
        nLocal1 = (nLocal2 > nArg3 ? nLocal2 : nArg3) < nArg2 ? nLocal2 > nArg3 ? nLocal2 : nArg3 : nArg2;
    }
    return nLocal1;
}

// 0x0000000140407830
void* sub_0000000140407830(void* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
    if (pLocal1)
    {
        void* pLocal2;
        if (!sub_000000014113BD50(pLocal1, pArg1, &pLocal2, 1))
        {
            Object_140407830 tLocal3;
            tLocal3.n00 = -1;
            tLocal3.n04 = -1;
            return (void*)*(long long*)&tLocal3;
        }
        void* pLocal4 = sub_000000014040E7A0((Object_14040E7A0_1*)(&pArg2), GetScale_14019F160());
        void* pLocal5 = sub_000000014040E800((Object_14040E800_1*)(&pLocal2), (Object_14040E800_2*)(&pLocal4));
        void* pLocal6 = sub_000000014040F410((Object_14040F410_1*)(&pLocal5));
        return pLocal6;
    }
    else
    {
        Object_140407830_1 tLocal7;
        tLocal7.n00 = -1;
        tLocal7.n04 = -1;
        return (void*)*(long long*)&tLocal7;
    }
}

// 0x00000001404078F0
void sub_00000001404078F0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    int nLocal1 = sub_00000001416D0C20(1);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    short nLocal3 = (short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 403);
    Object_1404078F0_1* pLocal4 = (Object_1404078F0_1*)((void*(*)(unsigned char, int))DATATBLS_GetMonStatsTxtRecord)(nLocal2, nLocal3);
    void* pLocal5 = CUNIT_GetUnitName((UNIT*)pArg1);
    g_0000000149D3B030[0] = 0;
    void* pLocal6 = StrGetStringByKey(blz::string_view("space"));
    void* pLocal7 = StrGetStringByKey(blz::string_view("TargetHealthBarTextSeparator"));
    char aLocal8[2048];
    sub_000000014040D2D0(aLocal8, pLocal6);
    sub_000000014040D240(aLocal8, pLocal6);
    unsigned char nLocal9 = 0;
    if (UnitGetMode((UNIT const*)pArg1) == 12)
    {
        if (DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pArg1)))
        {
            return;
        }
        nLocal9 = 1;
        void* pLocal10 = sub_00000001404D02D0(pLocal5);
        void* pLocal11 = StrGetStringByKey(blz::string_view("MonsterCorpseNameFormat"));
        char aLocal12[2048];
        sub_000000014040D140(*(char(*)[0x800])aLocal12, (char const*)pLocal11, pLocal10);
        sub_000000014040D240(aLocal8, aLocal12);
    }
    else
    {
        if (sub_0000000140ADC090((UNIT*)pArg1))
        {
            sub_000000014040D240(aLocal8, pLocal6);
            sub_000000014040D240(aLocal8, StrGetStringByKey(blz::string_view("DesecratedIcon")));
            sub_000000014040D240(aLocal8, pLocal6);
            sub_000000014040D240(aLocal8, sub_00000001404D02D0(pLocal5));
            sub_000000014040D240(aLocal8, pLocal6);
            sub_000000014040D240(aLocal8, StrGetStringByKey(blz::string_view("DesecratedIcon")));
            sub_000000014040D240(aLocal8, pLocal6);
        }
        else
        {
            sub_000000014040D240(aLocal8, sub_00000001404D02D0(pLocal5));
        }
    }
    sub_000000014040D240(aLocal8, pLocal6);
    sub_000000014040D240(aLocal8, pLocal6);
    int nLocal13 = 0;
    if (MONSTER_IsUniqueMonster(pArg1))
    {
        nLocal13 = 4;
    }
    if (MONSTER_IsChampionMonster(pArg1))
    {
        nLocal13 = 3;
    }
    if (MonsterUniqueTestFlag((UNIT*)pArg1, 512))
    {
        nLocal13 = 29;
    }
    if (nLocal9)
    {
        nLocal13 = 1;
    }
    if (sub_0000000140ADBE10(0, pArg1))
    {
        nLocal13 = 4;
    }
    if (!nLocal9)
    {
        void* pLocal14 = 0;
        if (MONSTERS_IsDemon((UNIT*)pArg1))
        {
            pLocal14 = (void*)"DemonID";
        }
        else
        {
            if (MONSTERS_IsUndead((UNIT*)pArg1))
            {
                pLocal14 = (void*)"UndeadDescriptX";
            }
        }
        unsigned char nLocal15 = 1;
        if (sub_0000000140407660(pArg1))
        {
            unsigned char nLocal16 = 0;
            if (sub_0000000140A80E70(pArg1, 0))
            {
                if (sub_00000001406925F0((UNIT*)pArg1, (unsigned char*)g_0000000149D3B030, pLocal14))
                {
                    nLocal15 = 0;
                }
            }
            else
            {
                if (MonsterUniqueTestFlag((UNIT*)pArg1, 16) && sub_00000001406924B0(g_0000000149D3B030, pLocal14))
                {
                    nLocal15 = 0;
                }
            }
        }
        if (nLocal15)
        {
            Object_1404078F0 tLocal17;
            Static_1403FBB10(&tLocal17);
            __stosb((unsigned char*)(&tLocal17.n118), 0, 8);
            if (!bcIsStrNullOrEmpty((char*)pLocal14))
            {
                ((Class_1403FEA90*)(&tLocal17))->operator+=(sub_00000001404D02D0(StrGetStringByKey(blz::string_view((const char*)pLocal14))));
                ((Class_1403FEA90*)(&tLocal17))->operator+=(pLocal6);
            }
            if (pLocal4->n38 != 0x1506)
            {
                if (!sub_00000001403975D0(&tLocal17) && UISystem::GetRenderingToHD())
                {
                    Object_1404078F0_2 tLocal18;
                    sub_0000000140406AD0(&tLocal18);
                    void* pLocal19 = &tLocal18;
                    sub_000000014038C1A0(&tLocal17, (Object_14038C1A0*)pLocal19);
                    char aLocal20[1024];
                    sub_000000014040D2A0(aLocal20, StrGetStringById(pLocal4->n38));
                    sub_0000000140406C30((char*)aLocal20, 0);
                    ((Class_1403FEA90*)(&tLocal17))->operator+=(aLocal20);
                    ((Array_14040E250*)(&tLocal18))->Array_14040E250::~Array_14040E250();
                }
                else
                {
                    ((Class_1403FEA90*)(&tLocal17))->operator+=(StrGetStringById(pLocal4->n38));
                }
            }
            tLocal17.n118 = nLocal13;
            sub_000000014040E490((Object_14040E490*)g_0000000149D3AD30, (Object_14040E490_1*)(&tLocal17));
            if (sub_0000000140ADC090((UNIT*)pArg1) && !sub_0000000140A80E70(pArg1, 1) && !MONSTERS_IsBoss(0, (UNIT*)pArg1))
            {
                void* pLocal21 = ((void*(*)(void*))MONSTERUNIQUE_GetUMods)(pArg1);
                if (pLocal21)
                {
                    Object_1404078F0_3 tLocal22;
                    sub_000000014038C1A0(g_0000000149D3AD30, (Object_14038C1A0*)sub_00000001406921E0(&tLocal22, nLocal2, pLocal21, 9, 29, c_str(g_0000000149D3AD30)));
                    ((Inner_141321170*)(&tLocal22))->Inner_141321170::~Inner_141321170();
                }
            }
            sub_000000014040E350(&tLocal17);
        }
        if (nLocal3 < 704 || nLocal3 > 709)
        {
            Object_1404078F0_4 aLocal23[] =
            {
                {36, 192, 366, sub_0000000140336790() ? "PhysicalImmunityIcon" : "strScaryMonDesc5", 4},
                {37, 193, 358, sub_0000000140336790() ? "MagicImmunityIcon" : "strScaryMonDesc6", 8},
                {39, 189, 333, sub_0000000140336790() ? "FireImmunityIcon" : "strScaryMonDesc1", 1},
                {41, 190, 334, sub_0000000140336790() ? "LightningImmunityIcon" : "strScaryMonDesc3", 9},
                {43, 187, 335, sub_0000000140336790() ? "ColdImmunityIcon" : "strScaryMonDesc2", 3},
                {45, 191, 336, sub_0000000140336790() ? "PoisonImmunityIcon" : "strScaryMonDesc4", 2},
            };
            char aLocal31[512] = "";
            int nLocal25 = 0;
            for (; (unsigned long long)(long long)nLocal25 < 6; ++nLocal25)
            {
                int nLocal26 = StatsGetCurrentStat((UNIT*)pArg1, aLocal23[nLocal25].n00, 0);
                if (nLocal26 >= 100)
                {
                    if (sub_000000014036B3A0())
                    {
                        if (aLocal23[nLocal25].n08 != -1)
                        {
                            int nLocal27 = aLocal23[nLocal25].n08;
                            void* pLocal28 = UnitGetControl(UnitGetControlIndex());
                            nLocal26 -= StatsGetCurrentStat((UNIT*)pLocal28, nLocal27, 0);
                        }
                    }
                    else
                    {
                        int nLocal29 = aLocal23[nLocal25].n04;
                        void* pLocal30 = UnitGetControl(UnitGetControlIndex());
                        nLocal26 -= StatsGetCurrentStat((UNIT*)pLocal30, nLocal29, 0);
                    }
                }
                if (nLocal26 >= 100)
                {
                    if ((char)aLocal31[0])
                    {
                        if (UISystem::GetRenderingToHD())
                        {
                            char aLocal32[1024];
                            sub_000000014040D2A0(aLocal32, pLocal7);
                            sub_0000000140406C30((char*)aLocal32, 5);
                            sub_000000014040D1E0(aLocal31, aLocal32);
                        }
                        else
                        {
                            sub_000000014040D1E0(aLocal31, StrGetStringByKey(blz::string_view("KeyComma")));
                            sub_000000014040D1E0(aLocal31, pLocal6);
                        }
                    }
                    char aLocal33[1024];
                    sub_000000014040D2A0(aLocal33, StrGetStringByKey(blz::string_view((const char*)(aLocal23[nLocal25].p10))));
                    sub_0000000140406C30((char*)aLocal33, aLocal23[nLocal25].n18);
                    sub_000000014040D1E0(aLocal31, aLocal33);
                }
            }
            sub_000000014040E430(g_0000000149D3AEB0, aLocal31);
            g_0000000149D3AFC8 = 4;
        }
    }
    if (g_0000000149E956E0)
    {
        int nLocal34 = 500;
        int nLocal35 = sub_000000014036AEC0();
        void* pLocal36 = DEBUG_GetUnitFromTypeAndGUID(1, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 649));
        if (!pLocal36)
        {
            return;
        }
        int nLocal37 = StatsGetCurrentStat((UNIT*)pLocal36, 12, 0);
        Object_1404078F0_5 tLocal38 = {};
        ((int(*)(unsigned char, int, int, int, int, int, Object_140A8D820_1*, int))DATATBLS_CalculateMonsterStatsByLevel)(nLocal2, nLocal3, sub_000000014036B170(), nLocal35, nLocal37, 1, (Object_140A8D820_1*)(&tLocal38), 0);
        int nLocal39 = StatsGetCurrentStat((UNIT*)pLocal36, 19, 0);
        nLocal39 += StatsGetCurrentStat((UNIT*)pLocal36, 2, 0) * 5;
        nLocal39 += ((int(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal39, sub_0000000140912590((UNIT*)pLocal36, 119, 0), 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 661);
        sub_00000001416D4C10(nLocal34, 20, (void*)"ID: %u", nLocal3);
        sub_00000001416D4C10(nLocal34, 30, (void*)"Level: %d", nLocal37);
        int nLocal40 = StatsGetCurrentStat((UNIT*)pLocal36, 7, 0) >> 8;
        int nLocal41 = StatsGetCurrentStat((UNIT*)pLocal36, 6, 0) >> 8;
        sub_00000001416D4C10(nLocal34, 40, (void*)"Life (Current): %d / %d", nLocal41, nLocal40);
        sub_00000001416D4C10(nLocal34, 50, (void*)"Life Base (Min to Max): %d to %d", tLocal38.n00, tLocal38.n04);
        sub_00000001416D4C10(nLocal34, 60, (void*)"Attack Rating: %d", nLocal39);
        sub_00000001416D4C10(nLocal34, 70, (void*)"Defense: %d", UNITS_GetDefense(pLocal36));
        sub_00000001416D4C10(nLocal34, 80, (void*)"Fire Resist: %d%%", StatsGetCurrentStat((UNIT*)pLocal36, 39, 0));
        sub_00000001416D4C10(nLocal34, 90, (void*)"Cold Resist: %d%%", StatsGetCurrentStat((UNIT*)pLocal36, 43, 0));
        sub_00000001416D4C10(nLocal34, 100, (void*)"Lightning Resist: %d%%", StatsGetCurrentStat((UNIT*)pLocal36, 41, 0));
        sub_00000001416D4C10(nLocal34, 110, (void*)"Poison Resist: %d%%", StatsGetCurrentStat((UNIT*)pLocal36, 45, 0));
        sub_00000001416D4C10(nLocal34, 120, (void*)"Damage Resist: %d%%", StatsGetCurrentStat((UNIT*)pLocal36, 36, 0));
        sub_00000001416D4C10(nLocal34, 130, (void*)"Magic Resist: %d%%", StatsGetCurrentStat((UNIT*)pLocal36, 37, 0));
    }
    if (!nArg3)
    {
        Object_1404078F0_6 tLocal42;
        tLocal42.n00 = -1;
        tLocal42.n04 = -1;
        pArg2 = (void*)(*(long long*)((char*)&tLocal42 + 0));
    }
    unsigned char nLocal43 = MONSTER_IsUniqueMonster(pArg1) ? true : false;
    Object_1404078F0_7 tLocal44 = sub_00000001416D5F80(nLocal13, 5);
    void* pLocal45 = c_str(g_0000000149D3AEB0);
    void* pLocal46;
    if (g_0000000149D3B030[0])
    {
        pLocal46 = g_0000000149D3B030;
    }
    else
    {
        pLocal46 = c_str(g_0000000149D3AD30);
    }
    int nLocal47 = sub_0000000140407690((UNIT*)pArg1, 100, 1);
    Object_1404078F0_9 tLocal48;
    sub_00000001406BAD40((Object_1406BAD40*)(&tLocal48), aLocal8, tLocal44, nLocal47, pLocal46, pLocal45, (Object_1406BAD40_2*)(&pArg2), nLocal43);
    Object_1404078F0_11 tLocal50;
    void* pLocal49 = ((void*(*)(Object_140355A80*, Object_1404078F0_10, Object_1404078F0_10))sub_0000000140355A80)((Object_140355A80*)(&tLocal50), (const Object_1404078F0_10&)By_078F0::sub_000000014035B680_Arg((void*)"MonsterHealth", (void*)13), (const Object_1404078F0_10&)By_078F0::sub_000000014035B680_Arg((void*)"SetInfo", (void*)7));
    UISystem::Broadcast((Object_14158E890_2*)sub_000000014040CB80((Object_14040CB80*)pLocal49, &tLocal48));
    sub_0000000140356B90((Object_140356B90*)(&tLocal50));
    sub_00000001416D0C20(nLocal1);
}

// 0x0000000140408B00
static void sub_0000000140408B00(UNIT* pArg1, int* pArg2, int* pArg3, void* pArg4)
{
    void* pLocal1 = ROSTER_GetUnitName(pArg1);
    if (UnitGetMode((UNIT const*)pArg1) == 17)
    {
        *pArg2 = 0;
        *pArg3 = 1;
        Object_140408B00 tLocal2;
        sub_0000000140366AB0(&tLocal2, pLocal1);
        int nLocal3 = sub_0000000140F44B20();
        void* pLocal6 = StrGetStringByKey(blz::string_view("DeadPlayerCorpseName"));
        sub_0000000140F4D040(pArg4, &tLocal2, pLocal6, nLocal3, 0);
        return;
    }
    *pArg2 = ROSTER_GetOtherPartyLife(UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 823)) * 128 / 100;
    *pArg3 = 0;
    int nLocal7 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 825);
    int nLocal8 = UnitGetIdEx(UnitGetControl(UnitGetControlIndex()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 825);
    if (ROSTER_IsHostileRelation(nLocal8, nLocal7))
        *pArg3 = 1;
    sub_000000014040D2A0(pArg4, pLocal1);
}

// 0x0000000140408CC0
void sub_0000000140408CC0(void* pArg1, void* pArg2, int* pArg3)
{
    Object_140408CC0 tLocal1;
    if (sub_00000001404BA380((int*)(&tLocal1)))
        return;
    *pArg3 = sub_0000000140407690((UNIT*)pArg1, 128, 2);
    sub_000000014040D2A0(pArg2, sub_00000001404D02D0(CUNIT_GetUnitName((UNIT*)pArg1)));
}

// 0x0000000140408D30
unsigned char sub_0000000140408D30(UNIT* pArg1, void* pArg2, int* pArg3, int* pArg4)
{
    int nLocal1 = ROSTERPETS_FindRosterIndex(UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 847));
    if (nLocal1 == -1)
        return 0;
    switch ((int)UnitGetMode((UNIT const*)pArg1))
    {
    case 0:
    case 12:
        return 1;
    }
    void* pLocal2 = sub_000000014050BF00(nLocal1);
    if (!pLocal2)
        return 0;
    sub_000000014040D2A0(pArg2, pLocal2);
    *pArg4 = ROSTER_GetOtherPartyLife(nLocal1) * 128 / 100;
    *pArg3 = 0;
    if (ROSTER_IsHostileRelation(UnitGetIdEx(UnitGetControl(UnitGetControlIndex()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 872), nLocal1))
        *pArg3 = 1;
    return 1;
}

// 0x0000000140408E40
static void sub_0000000140408E40()
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal1)
        return;
    Object_14038FF10* pLocal2 = (Object_14038FF10*)sub_000000014040CAD0((void*)"YouDiedModal");
    if (UnitIsDead(pLocal1) && (!pLocal2 || !sub_000000014038FF10(pLocal2)))
    {
        Object_140356B90 tLocal3;
        void* pLocal4 = sub_0000000140355A80(&tLocal3, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
        UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"YouDiedModal"));
        sub_0000000140356B90(&tLocal3);
    }
}

// 0x0000000140408FC0
static void sub_0000000140408FC0(void* pArg1)
{
    int nLocal1 = sub_00000001403F2ED0();
    if (pArg1 == UnitGetControl(UnitGetControlIndex()))
    {
        return;
    }
    Object_140408FC0 tLocal2;
    sub_000000014048DE90((Object_14048DE90*)g_0000000149D2BAB0, (int*)(&tLocal2), &tLocal2.n04, &tLocal2.n08, &tLocal2.n0C);
    int nLocal4;
    int nLocal3;
    sub_000000014048E050((Object_14048E050*)g_0000000149D2BAB0, &nLocal3, &nLocal4);
    tLocal2.n10 = nLocal3;
    tLocal2.n14 = nLocal4;
    tLocal2.n18 = nLocal3 + tLocal2.n08 - tLocal2.n00;
    tLocal2.n1C = nLocal4 + tLocal2.n0C - tLocal2.n04;
    *(Object_140408FC0_1*)(&tLocal2.n20) = *(Object_140408FC0_1*)(&tLocal2.n10);
    int nLocal5;
    UNITS_GetClientCoords((Object_1409F7770*)pArg1, (Object_1409F7770_1*)(&nLocal5));
    int nLocal6;
    nLocal6 = nLocal6 + -tLocal2.n24 - 70;
    nLocal5 += -tLocal2.n20;
    switch (nLocal1)
    {
    case 1:
        nLocal5 -= g_00000001499557E0 / 4;
        if (nLocal5 > g_00000001499557E0 / 2)
        {
            return;
        }
        break;
    case 2:
        nLocal5 += g_00000001499557E0 / 4;
        if (nLocal5 < g_00000001499557E0 / 2)
        {
            return;
        }
    }
    if (nLocal6 > 0 && nLocal6 < g_00000001499557E0 && nLocal5 > -50 && nLocal5 < g_00000001499557E4 + 50)
    {
        int nLocal8;
        Object_140408FC0_2 tLocal9;
        int nLocal7;
        sub_0000000140408B00((UNIT*)pArg1, &nLocal7, &nLocal8, &tLocal9);
    }
}

// 0x00000001404091B0
static void sub_00000001404091B0(int nArg1)
{
    switch (nArg1)
    {
    case 5:
        sub_00000001404D6190(0, 1);
        return;
    case 9:
        SELECT_RefreshHoverUnit(UnitGetControlIndex(), 0);
        return;
    case 11:
    case 24:
    case 25:
        if (!sub_0000000140336790())
        {
            sub_00000001404D6190(2, 1);
        }
        break;
    case 21:
    {
        Object_1404091B0_1 tLocal1{ By_091B0::sub_000000014035B680_Arg((void*)"PartyPanelMessage", (void*)17), By_091B0::sub_000000014035B680_Arg((void*)"RebuildList", (void*)11) };
        UISystem::Broadcast((Object_14158E890_2*)(&tLocal1));
        sub_0000000140356B90((Object_140356B90*)(&tLocal1));
        break;
    }
    case 22:
        sub_00000001404D6190(0, 1);
        sub_00000001406A4640();
    }
}

// 0x00000001404093A0
static void sub_00000001404093A0(int nArg1)
{
    switch (nArg1)
    {
    case 5:
        sub_00000001404D6190(1, 1);
        break;
    case 8:
    case 13:
        sub_00000001404B8170();
        break;
    case 9:
        SELECT_ClearSelection(UnitGetControlIndex());
        break;
    case 11:
        sub_00000001404B8170();
        sub_00000001404D6190(1, 1);
        break;
    case 19:
        sub_00000001406A1F20();
        break;
    case 22:
        if (!TradeWaitingForServer())
        {
            sub_00000001403F2EE0(0);
            sub_00000001406A48A0(0);
            sub_00000001404D6190(1, 1);
        }
        break;
    case 24:
        sub_00000001403F2EE0(0);
        sub_00000001404D6190(1, 1);
        break;
    case 25:
        sub_00000001403F2EE0(0);
        sub_00000001404D6190(1, 1);
    }
}

// 0x00000001404094D0
static bool sub_00000001404094D0(int nArg1, int nArg2, unsigned char nArg3)
{
    if (!nArg2 || (nArg2 == 2 && !sub_00000001404032B0(nArg1)))
    {
        if ((nArg1 == 5 || nArg1 == 9) && sub_000000014069F010() && nArg1 == 5 && !sub_00000001404032B0(23))
        {
            return false;
        }
        if (nArg1 == 9)
        {
            void* pLocal1 = UnitGetControl(UnitGetControlIndex());
            if (!pLocal1)
            {
                return false;
            }
            if (!UnitGetType((UNIT*)pLocal1) && UnitGetMode((UNIT const*)pLocal1) == 17)
            {
                if (nArg3)
                {
#line 2713 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp"
                    BC_ASSERT(UISystem::GetPanel("YouDiedModal"), "You died, but the death screen isn't open");
                    Object_1404094D0_1 tLocal3;
                    void* pLocal2 = ((void*(*)(Object_140355A80*, Object_1404094D0, Object_1404094D0))sub_0000000140355A80)((Object_140355A80*)(&tLocal3), By_094D0::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_094D0::sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
                    UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal2, (void*)"YouDiedModal"));
                    sub_0000000140356B90((Object_140356B90*)(&tLocal3));
                    if (sub_0000000140348600())
                    {
                        sub_0000000140482E50();
                        gfGameRunning = 0;
                        g_0000000149D2BB10 = 0;
                        sub_0000000140348640();
                        sub_0000000140348680(0);
                        sub_0000000140368D20();
                    }
                    else
                    {
                        sub_000000014039EC20((UNIT*)pLocal1);
                        sub_0000000140481B60(63);
                    }
                }
                return false;
            }
        }
        if (sub_00000001405F9E30() && nArg1 != 10 && nArg1 != 18 && nArg1 != 16 && nArg1 != 6 && nArg1 != 7)
        {
            return false;
        }
        int nLocal4 = 0;
        for (; (unsigned long long)(long long)nLocal4 < 32; ++nLocal4)
        {
            if (((unsigned char*)((unsigned char*)g_0000000149D3B130))[nLocal4])
            {
                void* pLocal5 = (void*)((long long*)g_0000000149951010)[nLocal4];
                switch (((int*)pLocal5)[nArg1])
                {
                case 4:
                    int nLocal6;
                    if (nArg3 && sub_00000001404BA380(&nLocal6))
                    {
                        sub_00000001404BA3C0(nLocal6);
                    }
                    break;
                case 0:
                    break;
                case 1:
                    if (nArg3)
                    {
                        sub_00000001404035E0(nLocal4, 0);
                    }
                    break;
                case 2:
                    return false;
                case 3:
                default:
                    if (nArg3) {}
                    return false;
                }
            }
        }
    }
    return true;
}

// 0x0000000140409880
static bool sub_0000000140409880(int nArg1, int nArg2, unsigned char nArg3)
{
#line 2857 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp"
    BC_ASSERT_TEXT(nArg2 <= 2, "state <= UI_TOGGLE");
    unsigned char nLocal1 = sub_00000001404032B0(nArg1);
    if (sub_000000014036B040() && (nArg1 == 29 || nArg1 == 30))
    {
        return false;
    }
    if (!sub_00000001404094D0(nArg1, nArg2, 1))
    {
        return false;
    }
    void* pLocal2 = UnitGetControl(UnitGetControlIndex());
    bool nLocal3 = pLocal2 && !UnitGetType((UNIT*)pLocal2) && !UnitIsDead((UNIT*)pLocal2);
    switch (nArg2)
    {
    case 0:
        if (!pLocal2 || nLocal3)
        {
            g_0000000149D3B130[nArg1] = 1;
        }
        break;
    case 1:
        g_0000000149D3B130[nArg1] = 0;
        break;
    case 2:
        if (!pLocal2 || nLocal3 || nArg1 == 5)
        {
            g_0000000149D3B130[nArg1] = !nLocal1 ? 1 : 0;
        }
    }
    unsigned char nLocal4 = sub_00000001404032B0(nArg1);
    if (!nLocal1 && nLocal4)
    {
        sub_00000001404091B0(nArg1);
    }
    if (nLocal1 && !nLocal4)
    {
        sub_00000001404093A0(nArg1);
    }
    if (nLocal1 != nLocal4 && !sub_0000000140336790())
    {
        switch (nArg1)
        {
        case 11:
        case 13:
        case 22:
        case 24:
        case 25:
            sub_00000001403F2EE0(nLocal4 ? 3 : 0);
            break;
        case 1:
        case 4:
            sub_00000001404073F0(nLocal4, nArg3);
            break;
        case 2:
        case 14:
        case 15:
        case 19:
        case 21:
        case 30:
            sub_00000001404072E0(nLocal4, nArg3);
        }
    }
    void* pLocal5 = sub_00000001404032D0(nArg1);
    Object_140409880_3 tLocal8;
    if (pLocal5)
    {
        Object_140409880_2 tLocal7;
        Object_140409880_1 tLocal6;
        *(Object_140409880*)(&tLocal8.n08) = *(Object_140409880*)(nLocal4 ? ((void*(*)(void*, void*, void*))sub_000000014035B680_Arg)(&tLocal6, (void*)"OpenPanel", (void*)9) : ((void*(*)(void*, void*, void*))sub_000000014035B680_Arg)(&tLocal7, (void*)"ClosePanel", (void*)10));
        Object_140409880 tLocal10;
        Object_140409880_4 tLocal9;
        tLocal10 = *(Object_140409880*)((void*(*)(void*, void*, void*))sub_000000014035B680_Arg)(&tLocal9, (void*)"PanelManager", (void*)12);
        Object_140409880_6 tLocal12;
        void* pLocal11 = ((void*(*)(Object_140355A80*, Object_140409880, Object_140409880))sub_0000000140355A80)((Object_140355A80*)(&tLocal12), tLocal10, *(Object_140409880*)(&tLocal8.n08));
        UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal11, pLocal5));
        sub_0000000140356B90((Object_140356B90*)(&tLocal12));
    }
    if (nLocal1 != nLocal4)
    {
        tLocal8.p00 = sub_000000014158F8B0();
        sub_00000001415CD220((Object_1415CD220_2*)tLocal8.p00, 0);
    }
    return true;
}

// 0x0000000140409D20
static int sub_0000000140409D20()
{
    Object_140409D20 tLocal1;
    sub_00000001410006F0(&tLocal1, &tLocal1.n04);
    tLocal1.p08 = sub_0000000140348800();
    return g_00000001499557E0 / 4 * *(int*)((char*)&tLocal1 + 12) / tLocal1.n04;
}

// 0x000000014040C970
bool sub_000000014040C970(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    Object_14040C970 tLocal3;
    sub_0000000140410880(pLocal1, &tLocal3, &pLocal2);
    void* pLocal4 = pArg1;
    Object_14040C970_1 tLocal5;
    return sub_000000014040E4E0(&tLocal3, sub_00000001404106D0(pLocal4, &tLocal5)) ? *(bool*)sub_000000014040CA40(sub_000000014040E6D0(&((Object_14040C970_2*)sub_000000014040E6A0(&tLocal3))->n08)) : false;
}

// 0x000000014040CB00
void* sub_000000014040CB00(Object_14040CB00* pArg1)
{
    return sub_000000014040F240((Object_14040F240*)(&pArg1->n5E0));
}

// 0x000000014040CB30
void* sub_000000014040CB30(Object_14040CB30* pArg1, void* pArg2)
{
    pArg1->n118 = 0;
    sub_0000000141599C20(pArg1, pArg2, (void*)4);
    return pArg1;
}

// 0x000000014040CB80
void* sub_000000014040CB80(Object_14040CB80* pThis, void* pArg2)
{
    pThis->n118 = 0;
    ((void*(*)(void*, void*, int))sub_0000000141599C20)(pThis, pArg2, 64);
    return pThis;
}

// 0x000000014040CDC0
void* sub_000000014040CDC0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    return (void*)((long long)pArg2 - (long long)pArg1);
}

// 0x000000014040CDF0
void* sub_000000014040CDF0(long long nArg1, long long nArg2, long long nArg3, unsigned char nArg4)
{
    long long nLocal1 = nArg2 - nArg1;
    memcpy((void*)nArg3, (const void*)nArg1, nLocal1);
    return (void*)(nArg3 + nLocal1);
}

// 0x000000014040CFB0
void* sub_000000014040CFB0(void* pArg1, void* pArg2, void* pArg3)
{
    return PathJoin(pArg1, (void*)0x9B, pArg2, pArg3);
}

// 0x000000014040CFF0
int sub_000000014040CFF0(char (&szTo)[0x3], const char* szFormat, ...)
{
    va_list pArgs;
    va_start(pArgs, szFormat);
    int nLength = ((int(*)(char*, unsigned long long, const char*, va_list))bcVSNPrintf)(szTo, 0x3, szFormat, pArgs);
    va_end(pArgs);
    return nLength;
}

// 0x000000014040D060
int sub_000000014040D060(char (&szTo)[0xA], const char* szFormat, ...)
{
    va_list pArgs;
    va_start(pArgs, szFormat);
    int nLength = ((int(*)(char*, unsigned long long, const char*, va_list))bcVSNPrintf)(szTo, 0xA, szFormat, pArgs);
    va_end(pArgs);
    return nLength;
}

// 0x000000014040D0D0
int sub_000000014040D0D0(char (&szTo)[0x80], const char* szFormat, ...)
{
    va_list pArgs;
    va_start(pArgs, szFormat);
    int nLength = ((int(*)(char*, unsigned long long, const char*, va_list))bcVSNPrintf)(szTo, 0x80, szFormat, pArgs);
    va_end(pArgs);
    return nLength;
}

// 0x000000014040D140
int sub_000000014040D140(char (&szTo)[0x800], const char* szFormat, ...)
{
    va_list pArgs;
    va_start(pArgs, szFormat);
    int nLength = ((int(*)(char*, unsigned long long, const char*, va_list))bcVSPrintf)(szTo, 0x800, szFormat, pArgs);
    va_end(pArgs);
    return nLength;
}

// 0x000000014040D1B0
void* sub_000000014040D1B0(void* pArg1, void* pArg2)
{
    return bcStrCat(pArg1, (void*)256, pArg2);
}

// 0x000000014040D1E0
void* sub_000000014040D1E0(void* pArg1, void* pArg2)
{
    return bcStrCat(pArg1, (void*)512, pArg2);
}

// 0x000000014040D210
void* sub_000000014040D210(void* pArg1, void* pArg2)
{
    return bcStrCat(pArg1, (void*)0x400, pArg2);
}

// 0x000000014040D240
void* sub_000000014040D240(void* pArg1, void* pArg2)
{
    return bcStrCat(pArg1, (void*)0x800, pArg2);
}

// 0x000000014040D270
void* sub_000000014040D270(void* pArg1, void* pArg2)
{
    return bcStrCat(pArg1, (void*)155, pArg2);
}

// 0x000000014040D610
void* sub_000000014040D610(Object_14040D610* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->n08 = nArg4;
    pArg1->n0C = nArg5;
    return pArg1;
}

// 0x000000014040D670
void* sub_000000014040D670(Object_14040D670* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = *(int*)&pArg2;
    pArg1->n04 = *(int*)((char*)&pArg2 + 4);
    pArg1->n08 = *(int*)&pArg3;
    pArg1->n0C = *(int*)((char*)&pArg3 + 4);
    return pArg1;
}

// 0x000000014040D6D0
sub_000000014040D6D0_Value* sub_000000014040D6D0(sub_000000014040D6D0_Value* pValue)
{
    pValue->nA = 0;
    pValue->nB = 0;
    pValue->nC = 0;
    pValue->nD = 0;
    return pValue;
}

// 0x000000014040D940
void* sub_000000014040D940(Object_14040D940* pArg1)
{
    pArg1->n04 = 0;
    return pArg1;
}

// 0x000000014040DA00
void* sub_000000014040DA00(Object_14040DA00* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->n0C = 200;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 255;
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    return pArg1;
}

// 0x000000014040DAB0
void* sub_000000014040DAB0(Object_14040DAB0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = -1;
    pArg1->n0C = 0;
    pArg1->n0D = 1;
    pArg1->n0E = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    return pArg1;
}

// 0x000000014040DB30
void* sub_000000014040DB30(Object_14040DB30* pArg1)
{
    pArg1->f00 = 1.0f;
    pArg1->f04 = 1.0f;
    return pArg1;
}

// 0x000000014040DB70
void* sub_000000014040DB70(Object_14040DB70* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 12;
    pArg1->n08 = 255;
    pArg1->n0C = 255;
    pArg1->n10 = 255;
    pArg1->n14 = 255;
    pArg1->n18 = 255;
    pArg1->n1C = 255;
    pArg1->n20 = 255;
    pArg1->n24 = 255;
    ((sub_000000014040D9D0*)(&pArg1->n28))->sub_000000014040D9D0::sub_000000014040D9D0();
    sub_000000014040DB30((Object_14040DB30*)(&pArg1->n30));
    sub_000000014040DAB0((Object_14040DAB0*)(&pArg1->n38));
    __stosb((unsigned char*)(&pArg1->n58), 0, 32);
    pArg1->n50 = 0;
    pArg1->n54 = 0;
    sub_000000014040DA00((Object_14040DA00*)(&pArg1->n78));
    return pArg1;
}

// 0x000000014040DCE0
void* sub_000000014040DCE0(Object_14040DCE0* pArg1)
{
    pArg1->f00 = 0.0f;
    pArg1->f04 = 0.0f;
    pArg1->f08 = 0.0f;
    pArg1->f0C = 0.0f;
    pArg1->f10 = 0.0f;
    pArg1->f14 = 0.0f;
    return pArg1;
}

// 0x000000014040DD50
void* sub_000000014040DD50(Object_14040DD50* pArg1)
{
    pArg1->f00 = 1.0f;
    pArg1->f04 = 1.0f;
    pArg1->f08 = 1.0f;
    pArg1->f0C = 0.0f;
    pArg1->f10 = 1.0f;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->n1D = 0;
    pArg1->n1E = 0;
    void* pLocal1 = &pArg1->n20;
    sub_000000014040D610((Object_14040D610*)pLocal1, 0, 0, 0, 0);
    sub_000000014040DCE0((Object_14040DCE0*)(&pArg1->n30));
    pArg1->f48 = 0.0f;
    pArg1->f4C = 0.0f;
    pArg1->f50 = 0.0f;
    pArg1->f54 = 0.0f;
    pArg1->n58 = 0;
    pArg1->f5C = 0.0f;
    __stosb((unsigned char*)(&pArg1->n60), 0, 24);
    pArg1->f78 = 0.0f;
    pArg1->f7C = 0.0f;
    pArg1->f80 = 0.0f;
    pArg1->f84 = 0.0f;
    pArg1->f88 = 0.0f;
    pArg1->f8C = 0.0f;
    pArg1->f90 = 0.0f;
    pArg1->f94 = 0.0f;
    pArg1->f98 = 0.0f;
    pArg1->f9C = 0.0f;
    pArg1->fA0 = 0.0f;
    return pArg1;
}

// 0x000000014040DFB0
void* sub_000000014040DFB0(Object_14040DFB0* pArg1)
{
    sub_000000014040DB70((Object_14040DB70*)(&pArg1->n00));
    pArg1->nA0 = 0;
    pArg1->nA4 = 1;
    pArg1->nA8 = 2;
    pArg1->nAC = 8;
    sub_000000014040D6D0((sub_000000014040D6D0_Value*)(&pArg1->nB0));
    sub_000000014040D6D0((sub_000000014040D6D0_Value*)(&pArg1->nC0));
    pArg1->n138 = 1;
    __stosb((unsigned char*)(&pArg1->n13C), 0, 8);
    *(Object_14040DFB0_1*)pArg1 = *(Object_14040DFB0_1*)g_000000014ABD0140;
    *(Object_14040DFB0_2*)(&pArg1->nB0) = *(Object_14040DFB0_2*)g_000000014ABD01F0;
    *(Object_14040DFB0_2*)(&pArg1->nC0) = *(Object_14040DFB0_2*)g_000000014ABD0200;
    pArg1->nD0 = g_000000014ABD0210;
    pArg1->nD1 = g_000000014ABD0211;
    pArg1->nD4 = g_000000014ABD0214;
    *(Object_14040DFB0_2*)(&pArg1->nD8) = *(Object_14040DFB0_2*)g_000000014ABD0218;
    *(Object_14040DFB0_2*)(&pArg1->nE8) = *(Object_14040DFB0_2*)g_000000014ABD0228;
    *(Object_14040DFB0_2*)(&pArg1->nF8) = *(Object_14040DFB0_2*)g_000000014ABD0238;
    *(Object_14040DFB0_2*)(&pArg1->n108) = *(Object_14040DFB0_2*)g_000000014ABD0248;
    *(Object_14040DFB0_2*)(&pArg1->n118) = *(Object_14040DFB0_2*)g_000000014ABD0258;
    *(Object_14040DFB0_2*)(&pArg1->n128) = *(Object_14040DFB0_2*)g_000000014ABD0268;
    pArg1->n144 = (unsigned char)sub_0000000140336790();
    return pArg1;
}

// 0x000000014040E490
void* sub_000000014040E490(Object_14040E490* pArg1, Object_14040E490_1* pArg2)
{
    AssignFirst((String_140BBDA90*)(&pArg1->n00), (String_140BBDA90 const*)(&pArg2->n00));
    pArg1->n118 = pArg2->n118;
    return pArg1;
}

// 0x000000014040E680
bool sub_000000014040E680(Object_14040E680* pArg1)
{
    return pArg1->b04;
}

// 0x000000014040E730
void* sub_000000014040E730(Object_14040E730* pArg1)
{
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\optional.h"
    BC_ASSERT_TEXT(pArg1->n04, "m_init");
    void* pLocal1 = pArg1;
    return pLocal1;
}

// 0x000000014040E980
void sub_000000014040E980(void* pArg1, ...)
{
    void* pLocal1 = (void*)5;
    sub_000000014034D200(g_00000001499517B0, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}

// 0x000000014040EE00
static unsigned char sub_000000014040EE00(void* pArg1)
{
    if (sub_000000014036B090())
        return GameGetVersion();
    else if (sub_00000001403F6700())
        return 3;
    return 2;
}

// 0x000000014040EF10
void* sub_000000014040EF10(void* pArg1, void** pArg2)
{
    return sub_00000001403EE580(*pArg2);
}

// 0x000000014040F240
void* sub_000000014040F240(Object_14040F240* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n78);
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    BC_ASSERT_NAMED(!sub_0000000140410690(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"\0static_cast<size_t>(EventType)\0", "The message queue for telemetry event %d must be of size greater than 0", (unsigned __int64)5);
    if (sub_0000000140410690(&pArg1->n08))
        sub_000000014040F200(pArg1);
    void* pLocal2;
    if (pArg1->n80)
    {
        void* pLocal3 = &pArg1->n08;
        pLocal2 = sub_000000014040E530(pLocal3, pArg1->p70);
    }
    else
        pLocal2 = sub_000000014040F7A0((Object_14040F7A0*)pArg1);
    void* pLocal4 = pLocal2;
    void* pLocal5 = pLocal4;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal5;
}

// 0x000000014040F390
float sub_000000014040F390(Object_14040F390* pArg1)
{
    return pArg1->f4B0;
}

// 0x000000014040F3B0
void* sub_000000014040F3B0(Object_14040F3B0* pArg1)
{
    return pArg1->p168;
}

// 0x000000014040F3F0
long long sub_000000014040F3F0(char* pThis)
{
    return *(long long*)(pThis + 32);
}

// 0x000000014040F410
void* sub_000000014040F410(Object_14040F410_1* pArg1)
{
    Object_14040F410 tLocal1;
    tLocal1.n00 = (int)sub_0000000140411050(pArg1->f00);
    tLocal1.n04 = (int)sub_0000000140411050(pArg1->f04);
    return (void*)*(long long*)&tLocal1;
}

// 0x000000014040F730
float sub_000000014040F730(Object_14040F730* pArg1)
{
    pArg1->n40 = 2;
    return sub_0000000143E32E70((void*)5);
}

// 0x000000014040F760
void sub_000000014040F760(Object_14040F760* pArg1, unsigned char nArg2)
{
    pArg1->n1F60 = nArg2;
}

// 0x000000014040F7A0
void* sub_000000014040F7A0(Object_14040F7A0* pArg1)
{
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    BC_ASSERT_NAMED(!sub_0000000140410690(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"\0static_cast<size_t>(EventType)\0", "The message queue for telemetry event %d must be of size greater than 0", (unsigned __int64)5);
    if (sub_0000000140410690(&pArg1->n08))
        sub_000000014040F200(pArg1);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_000000014040E530(pLocal1, pArg1->p70);
    pArg1->n80 = 1;
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    BC_ASSERT_TEXT(!sub_000000014040F3D0(pLocal2), "messageWrapper.GetStatus() == MessageStatus::Empty", "Trying to acquire a message that is already owned");
    sub_000000014040F780(pLocal2, 1);
    return pLocal2;
}

// 0x000000014040FFA0
void sub_000000014040FFA0(Object_14040FFA0* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 21);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// 0x0000000140410010
void sub_0000000140410010(Object_140410010* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 2);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// 0x00000001404104C0
bool sub_00000001404104C0(unsigned int nArg1)
{
    return nArg1 >= 97 && nArg1 <= 122;
}

// 0x0000000140410500
int sub_0000000140410500(int nArg1)
{
    return sub_00000001404104C0(nArg1) ? nArg1 - 32 : nArg1;
}

// 0x0000000140410A40
void* sub_0000000140410A40(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    int nLocal2 = bcVSNPrintf(nullptr, nullptr, pArg2, pArg3);
    if (nLocal2 >= 0)
    {
        ((void(*)(void*, void*))sub_0000000140336510)(pArg1, (void*)(long long)nLocal2);
        bcVSNPrintf(sub_000000014033DF70(pArg1), (void*)(long long)(nLocal2 + 1), pArg2, pLocal1);
        sub_000000014033EF40(pArg1, (void*)(long long)nLocal2);
    }
    else
        sub_00000001403965F0(pArg1);
    pLocal1 = nullptr;
    return pArg1;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x000000014040D9D0, 0x000000014040E610
