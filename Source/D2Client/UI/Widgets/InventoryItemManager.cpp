// Source/D2Client/UI/Widgets/InventoryItemManager.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 147 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>
#include <new>
void* operator new(size_t nSize, void* pWhere) noexcept;   // 0x0000000140335550
// iblis: differs the placement form of <new>, by its own signature
#include "D2Common/CmnAccess.h"
#include "D2UI/UISystem.h"
#include "D2UI/Widgets.h"
#include "bc/assert.h"
#include "intrin.h"
#include "D2R/Records.h"
#include "blz/string_view.h"
#include "D2Client/WidgetsPrivate.h"


struct Buffer;
struct D2Array_14055DCB0;
struct D2Array_14055DD10;
struct D2InventoryStrc;
struct D2ItemSpotStrc;
struct D2UnitStrc;
struct Interface_14055F450;
struct Node_14055F310;
struct Object_140345250;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_14040E680;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14054C700;
struct Object_14054C740;
struct Object_14054C740_1;
struct Object_14054C740_2;
struct Object_14054C740_3;
struct Object_14054C890;
struct Object_14054C890_1;
struct Object_14054C890_2;
struct Object_14054C890_3;
struct Object_14054C890_4;
struct Object_14054D320_10;
struct Object_14054D320_11;
struct Object_14054D320_12;
struct Object_14054D320_13;
struct Object_14054D320_14;
struct Object_14054D320_15;
struct Object_14054D320_16;
struct Object_14054D320_17;
struct Object_14054D320_18;
struct Object_14054D320_19;
struct Object_14054D320_1;
struct Object_14054D320_20;
struct Object_14054D320_2;
struct Object_14054D320_3;
struct Object_14054D320_4;
struct Object_14054D320_5;
struct Object_14054D320_6;
struct Object_14054D320_7;
struct Object_14054D320_8;
struct Object_14054D320_9;
struct Object_14054F4C0;
struct Object_14054F4C0_1;
struct Object_14054F4C0_2;
struct Object_14054FDB0;
struct Object_140550380;
struct Object_140550480;
struct Object_140550480_1;
struct Object_140550480_2;
struct Object_140550480_3;
struct Object_140550480_4;
struct Object_140550480_6;
struct Object_140550480_7;
struct Object_140550B90;
struct Object_140550C10;
struct Object_140550D90;
struct Object_140550D90_1;
struct Object_140550E50;
struct Object_140550E50_1;
struct Object_140550E50_2;
struct Object_140550E50_3;
struct Object_140550E50_4;
struct Object_140550E50_6;
struct Object_140551010;
struct Object_140551310;
struct Object_140551310_1;
struct Object_140551310_2;
struct Object_140551310_3;
struct Object_140551310_4;
struct Object_140551310_5;
struct Object_140551310_6;
struct Object_140551310_7;
struct Object_140551BD0;
struct Object_140551BD0_1;
struct Object_140551BD0_2;
struct Object_140551BD0_3;
struct Object_140551CD0;
struct Object_140551CD0_1;
struct Object_140551CD0_2;
struct Object_140551CD0_3;
struct Object_140552100;
struct Object_140552100_10;
struct Object_140552100_1;
struct Object_140552100_2;
struct Object_140552100_3;
struct Object_140552100_6;
struct Object_140552100_7;
struct Object_140552100_8;
struct Object_140552100_9;
struct Object_140552AD0;
struct Object_140552AD0_in4FAA0;
struct Object_140552C60;
struct Object_140552C60_1;
struct Object_140552C60_2;
struct Object_140552D90;
struct Object_140552D90_1;
struct Object_140552D90_2;
struct Object_140553070;
struct Object_140553070_1;
struct Object_1405531B0;
struct Object_1405531B0_1;
struct Object_1405531B0_2;
struct Object_1405531B0_3;
struct Object_1405534D0;
struct Object_1405534D0_1;
struct Object_1405537A0;
struct Object_1405537A0_1;
struct Object_1405537A0_2;
struct Object_1405537A0_3;
struct Object_1405537A0_4;
struct Object_140553980;
struct Object_140553980_1;
struct Object_140553980_2;
struct Object_140553A20;
struct Object_140553A20_1;
struct Object_140553A20_2;
struct Object_140553AC0;
struct Object_140553AC0_1;
struct Object_140553AC0_2;
struct Object_140553BE0;
struct Object_140553BE0_1;
struct Object_140554100;
struct Object_140554100_1;
struct Object_140554100_2;
struct Object_140554100_3;
struct Object_140554100_4;
struct Object_140554100_5;
struct Object_140554550;
struct Object_1405546A0;
struct Object_1405546A0_1;
struct Object_1405546A0_2;
struct Object_1405546A0_3;
struct Object_1405546A0_4;
struct Object_1405546A0_5;
struct Object_1405546A0_7;
struct Object_140556F70;
struct Object_140556F70_1;
struct Object_140557030;
struct Object_140557030_1;
struct Object_140557030_2;
struct Object_140557090;
struct Object_140557140;
struct Object_140557140_1;
struct Object_140557140_2;
struct Object_140557200;
struct Object_140557280;
struct Object_1405575A0;
struct Object_140557810;
struct Object_140557A80;
struct Object_140557B60;
struct Object_140558850;
struct Object_140558850_1;
struct Object_140558850_2;
struct Object_140558AB0;
struct Object_1405591E0;
struct Object_1405591E0_1;
struct Object_1405594E0;
struct Object_140559760;
struct Object_14055A9B0;
struct Object_14055ABC0;
struct Object_14055ABC0_1;
struct Object_14055ACD0;
struct Object_14055AD70_1;
struct Object_14055AF10_1;
struct Object_14055B8A0;
struct Object_14055B8A0_in54100;
struct Object_14055B990;
struct Object_14055B990_1;
struct Object_14055BE30_Arg2;
struct Object_14055BE30_Arg3;
struct Object_14055C0E0;
struct Object_14055C0E0_1;
struct Object_14055C0E0_2;
struct Object_14055C0E0_3;
struct Object_14055C1B0;
struct Object_14055C1B0_1;
struct Object_14055C1B0_2;
struct Object_14055C1B0_3;
struct Object_14055C500;
struct Object_14055C500_1;
struct Object_14055C500_2;
struct Object_14055C620;
struct Object_14055C620_1;
struct Object_14055CE00;
struct Object_14055CF30;
struct Object_14055CF30_1;
struct Object_14055CFC0;
struct Object_14055CFC0_1;
struct Object_14055D0A0;
struct Object_14055D0A0_1;
struct Object_14055D360;
struct Object_14055D3A0;
struct Object_14055D7A0;
struct Object_14055D7A0_1;
struct Object_14055D800;
struct Object_14055D8E0;
struct Object_14055D8E0_1;
struct Object_14055D8E0_2;
struct Object_14055D8E0_3;
struct Object_14055DA90;
struct Object_14055DA90_1;
struct Object_14055DAE0;
struct Object_14055DB10;
struct Object_14055DB10_1;
struct Object_14055DB10_2;
struct Object_14055DB60;
struct Object_14055DB60_1;
struct Object_14055DDD0;
struct Object_14055DDD0_1;
struct Object_14055DF90;
struct Object_14055E0A0;
struct Object_14055E3F0;
struct Object_14055ECF0;
struct Object_14055F450;
struct Object_14055F4C0;
struct Object_14055F4C0_1;
struct Object_14055F4C0_2;
struct Object_14055F7C0;
struct Object_14055F850;
struct Object_14055F850_1;
struct Object_14055F8F0;
struct Object_14055F8F0_1;
struct Object_140560560;
struct Object_140560E70;
struct Object_140560E70_1;
struct Object_140560E70_2;
struct Object_140561180;
struct Object_140561440_Arg3;
struct Object_140562320;
struct Object_1405624E0;
struct Object_1405626A0;
struct Object_1405626A0_1;
struct Object_1405626A0_2;
struct Object_1405626A0_3;
struct Object_1406A5900_Arg4;
struct Object_140A43490;
struct Object_140A6A060;
struct Object_140A6A120_in54100;
struct Object_140A6A180_in54100;
struct Object_140A71E90;
struct Object_140A71E90_3;
struct Object_140A72100_1;
struct Object_140A74310;
struct Object_140B10880;
struct Object_14158E890_2;
struct Object_1415B66B0;
struct Point_1405546A0;
struct Pool_140559550;
struct PropertyStore;
struct Room;
struct S;
struct Value_14055B140;
struct sub_0000000140A6A0C0_Record;


typedef void (*Fn_14055F8F0)(void*, void*);
struct D2Array_14055DCB0
{
    int& operator[](unsigned long long);   // 0x000000014055DCB0
    void* _unk0x00[1];
};
struct D2Array_14055DD10
{
    void*& operator[](unsigned long long);   // 0x000000014055DD10
    void* _unk0x00[1];
};
struct Interface_14055F450
{
    virtual void vf0(int);
};
struct Object_14054C700
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14054C740
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14054C740_1
{
    void* _unk0x00[2];
};
struct Object_14054C740_2
{
    void* _unk0x00[8];
};
struct Object_14054C740_3
{
    char _unk0x00[0x28];
};
struct Object_14054C890
{
    long long _unk0x00[24];
};
struct Object_14054C890_1
{
};
struct Object_14054C890_2
{
    void* _unk0x00[2];
};
struct Object_14054C890_3
{
    void* _unk0x00[3];
};
struct Object_14054C890_4
{
    long long _unk0x00[4];
};
struct Object_14054D320_1
{
    Object_14054D320_1() = default;
    Object_14054D320_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_14054D320_10
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
};
struct Object_14054D320_11
{
    Object_14054D320_11(Object_14054D320_1, Object_14054D320_1);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_14054D320_12
{
    long long _unk0x00[36];
};
struct Object_14054D320_13
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_14054D320_14
{
    void* _unk0x00[2];
};
struct Object_14054D320_15
{
    long long _unk0x00[3];
};
struct Object_14054D320_16
{
    int n00;                            // 0x00
};
struct Object_14054D320_17
{
    void* _unk0x00[1];
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    int _unk0x0C;
};
struct Object_14054D320_18
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_14054D320_19
{
    Object_14054D320_19() = default; Object_14054D320_19(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_14054D320_2
{
    Object_14054D320_2(Object_14054D320_1, Object_14054D320_1);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_14054D320_20
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_14054D320_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_14054D320_4
{
    Object_14054D320_4(Object_14054D320_1, Object_14054D320_1);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_14054D320_5
{
    __m128 _unk0x00;
    __m128 _unk0x10;
    __m128 _unk0x20;
    __m128 _unk0x30;
    __m128 _unk0x40;
    __m128 _unk0x50;
    __m128 _unk0x60;
    __m128 _unk0x70;
    __m128 _unk0x80;
    __m128 _unk0x90;
    __m128 _unk0xA0;
    __m128 _unk0xB0;
    __m128 _unk0xC0;
    __m128 _unk0xD0;
    __m128 _unk0xE0;
    __m128 _unk0xF0;
    __m128 _unk0x100;
    __m128 _unk0x110;
};
struct Object_14054D320_6
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_14054D320_7
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
};
struct Object_14054D320_8
{
    long long _unk0x00[2];
};
struct Object_14054D320_9
{
    Object_14054D320_9(Object_14054D320_1, Object_14054D320_1);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_14054F4C0
{
};
struct Object_14054F4C0_1
{
    int n00;                            // 0x00
};
struct Object_14054F4C0_2
{
    unsigned int n00;                   // 0x00
};
struct Object_14054FDB0
{
    int n00;                            // 0x00
};
struct Object_140550380
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140550480
{
    void* _unk0x00[2];
};
struct Object_140550480_1
{
    void* _unk0x00[2];
};
struct Object_140550480_2
{
    void* _unk0x00[2];
};
struct Object_140550480_3
{
    void* _unk0x00[2];
};
struct Object_140550480_4
{
    void* _unk0x00[6];
};
struct Object_140550480_6
{
    long long _unk0x00[5];
};
struct Object_140550480_7
{
    int n00;                            // 0x00
};
struct Object_140550B90
{
    void* _unk0x00[2];
};
struct Object_140550C10
{
    char _unk0x00[8];
};
struct Object_140550D90
{
    char _unk0x00[8];
};
struct Object_140550D90_1
{
    int n00;                            // 0x00
};
struct Object_140550E50
{
    void* _unk0x00[2];
};
struct Object_140550E50_1
{
    void* _unk0x00[2];
};
struct Object_140550E50_2
{
    void* _unk0x00[2];
};
struct Object_140550E50_3
{
    void* _unk0x00[2];
};
struct Object_140550E50_4
{
    void* _unk0x00[6];
};
struct Object_140550E50_6
{
    long long _unk0x00[5];
};
struct Object_140551010
{
    void* _unk0x00[2];
};
struct Object_140551310
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};
struct Object_140551310_1
{
    long long _unk0x00[28];
};
struct Object_140551310_2
{
    long long _unk0x00[1];
};
struct Object_140551310_3
{
    long long _unk0x00[1];
};
struct Object_140551310_4
{
    int n00;                            // 0x00
};
struct Object_140551310_5
{
    long long _unk0x00[1];
};
struct Object_140551310_6
{
    long long _unk0x00[2];
};
struct Object_140551310_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140551BD0
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};
struct Object_140551BD0_1
{
    Object_140551BD0* p00;              // 0x00
};
struct Object_140551BD0_2
{
    void* _unk0x00[5];
};
struct Object_140551BD0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140551CD0
{
    char _unk0x00[8];
};
struct Object_140551CD0_1
{
    char _unk0x00[8];
};
struct Object_140551CD0_2
{
    int n00;                            // 0x00
};
struct Object_140551CD0_3
{
    int n00;                            // 0x00
};
struct Object_140552100
{
    long long _unk0x00[128];
};
struct Object_140552100_1
{
    long long _unk0x00[128];
};
struct Object_140552100_10
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140552100_2
{
    long long _unk0x00[128];
};
struct Object_140552100_3
{
    Object_140552100_3() = default;
    Object_140552100_3(int, int, int);
    void* _unk0x00[2];
};
struct Object_140552100_6
{
    int n00;                            // 0x00
};
struct Object_140552100_7
{
    void* p00;                          // 0x00
};
struct Object_140552100_8
{
    void* _unk0x00[256];
};
struct Object_140552100_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140552AD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};
struct Object_140552AD0_in4FAA0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140552C60
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140552C60_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    unsigned short n04;                 // 0x04
};
struct Object_140552C60_2
{
    Object_140552C60_2() = default;
    Object_140552C60_2(int, int, int);
    void* _unk0x00[2];
};
struct Object_140552D90
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140552D90_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    unsigned short n04;                 // 0x04
};
struct Object_140552D90_2
{
    Object_140552D90_2() = default;
    Object_140552D90_2(int, int, int);
    void* _unk0x00[2];
};
struct Object_140553070
{
    long long _unk0x00[2];
};
struct Object_140553070_1
{
    void* _unk0x00[2];
};
struct Object_1405531B0
{
    void* _unk0x00[2];
};
struct Object_1405531B0_1
{
    void* _unk0x00[2];
};
struct Object_1405531B0_2
{
    void* _unk0x00[2];
};
struct Object_1405531B0_3
{
    void* _unk0x00[2];
};
struct Object_1405534D0
{
    long long _unk0x00[2];
};
struct Object_1405534D0_1
{
    void* _unk0x00[2];
};
struct Object_1405537A0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int _unk0x04;
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[16];
    unsigned char nB0;                  // 0xB0
    unsigned char _unk0xB1;
    unsigned short _unk0xB2;
    int _unk0xB4;
    void* _unk0xB8[17];
    unsigned char n140;                 // 0x140
    unsigned char _unk0x141;
    unsigned short _unk0x142;
    int _unk0x144;
    void* _unk0x148[17];
    unsigned char n1D0;                 // 0x1D0
    unsigned char _unk0x1D1;
    unsigned short _unk0x1D2;
    int _unk0x1D4;
    void* _unk0x1D8[17];
};
struct Object_1405537A0_1
{
    long long _unk0x00[17];
};
struct Object_1405537A0_2
{
    void* _unk0x00[18];
};
struct Object_1405537A0_3
{
    void* _unk0x00[18];
};
struct Object_1405537A0_4
{
    long long _unk0x00[36];
};
struct Object_140553980
{
    void* _unk0x00[3];
};
struct Object_140553980_1
{
    void* _unk0x00[4];
};
struct Object_140553980_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140553A20
{
    void* _unk0x00[3];
};
struct Object_140553A20_1
{
    void* _unk0x00[3];
};
struct Object_140553A20_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140553AC0
{
    void* _unk0x00[3];
};
struct Object_140553AC0_1
{
    void* _unk0x00[4];
};
struct Object_140553AC0_2
{
    bool b00;                               // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct alignas(8) Object_140553BE0
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
    unsigned short n04;                 // 0x04
    unsigned short _unk0x06;
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[1];
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[1];
    unsigned char n58;                  // 0x58
    unsigned char _unk0x59;
    unsigned short _unk0x5A;
    int _unk0x5C;
    void* _unk0x60[1];
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int _unk0x6C;
    void* _unk0x70[3];
    unsigned char n88;                  // 0x88
    unsigned char _unk0x89;
    unsigned short _unk0x8A;
    int _unk0x8C;
    void* _unk0x90[3];
    unsigned char nA8;                  // 0xA8
    unsigned char _unk0xA9;
    unsigned short _unk0xAA;
    int _unk0xAC;
    void* _unk0xB0[3];
    unsigned char nC8;                  // 0xC8
    unsigned char _unk0xC9;
    unsigned short _unk0xCA;
    unsigned char nCC;                  // 0xCC
    unsigned char _unk0xCD;
    unsigned short _unk0xCE;
    void* _unk0xD0[35];
    unsigned char n1E8;                 // 0x1E8
    unsigned char _unk0x1E9;
    unsigned short _unk0x1EA;
    unsigned char n1EC;                 // 0x1EC
    unsigned char _unk0x1ED;
    unsigned short _unk0x1EE;
    void* _unk0x1F0[35];
};
struct Object_140553BE0_1
{
    long long _unk0x00[32];
};
struct Object_140554100
{
    char _unk0x00[0x100];
};
struct Object_140554100_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140554100_2
{
    int n00;                                // 0x00
};
struct Object_140554100_3
{
    void* _unk0x00[4];
};
struct Object_140554100_4
{
    int _unk0x00;
};
struct Object_140554100_5
{
    void* _unk0x00[4];
};
struct Object_140554550
{
    unsigned char n00;                      // 0x00
};
struct Object_1405546A0
{
    void* _unk0x00[32];
};
struct Object_1405546A0_1
{
    void* _unk0x00[4];
};
struct Object_1405546A0_2
{
    int n00;                            // 0x00
};
struct Object_1405546A0_3
{
    Object_1405546A0_3() = default;
    Object_1405546A0_3(int, int);   // 0x0000000140A6A120
    // iblis: differs a constructor
    void* _unk0x00[1];
    unsigned int n08;                   // 0x08
    int _unk0x0C;
};
struct Object_1405546A0_4
{
    int n00;                            // 0x00
};
struct Object_1405546A0_5
{
    unsigned int n00;                   // 0x00
};
struct Object_1405546A0_7
{
    unsigned short a00[16][16];         // 0x00
};
struct Object_140556F70
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_140556F70_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_140557030_2
{
    char _unk0x00[0x4];
};
struct Object_140557030
{
    char _unk0x00[0x4];
    Object_140557030_2 t04;                 // 0x04
};
struct Object_140557030_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140557090
{
    char _unk0x00[0x4];
};
struct Object_140557140
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140557140_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140557140_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140557200
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_140557280
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1405575A0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140557810
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140557A80
{
    unsigned char n00;                      // 0x00
};
struct Object_140557B60
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140558850
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140558850_1
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_140558850_2
{
    char _unk0x00[0x2];
    unsigned short n02;                     // 0x02
};
struct Object_140558AB0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1405591E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_1405591E0_1
{
    long long _unk0x00[3];
};
struct Object_1405594E0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140559760
{
    char _unk0x00[0x4];
};
struct Object_14055A9B0
{
    long long n00;                      // 0x00
};
struct Object_14055ABC0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14055ABC0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14055ACD0
{
    char _unk0x00[0x4];
};
struct Object_14055AD70_1
{
    int n00;                            // 0x00
};
struct Object_14055AF10_1
{
    long long n00;                      // 0x00
};
struct Object_14055B8A0
{
    void** p00;                             // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_14055B8A0_in54100
{
    char _unk0x00[0x80];
};
struct Object_14055B990
{
    Object_14055B990_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_14055B990_1
{
    char _unk0x00[0x10];
};
struct Object_14055BE30_Arg2
{
    char _unk0x00[0x18];
};
struct Object_14055BE30_Arg3
{
    char _unk0x00[0x18];
};
struct Object_14055C0E0
{
    unsigned short n00;                 // 0x00
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_14055C0E0_1
{
    unsigned short n00;                 // 0x00
};
struct Object_14055C0E0_2
{
    unsigned short n00;                 // 0x00
};
struct Object_14055C0E0_3
{
    unsigned short n00;                 // 0x00
};
struct Object_14055C1B0
{
    int n00;                            // 0x00
};
struct Object_14055C1B0_1
{
    int n00;                            // 0x00
};
struct Object_14055C1B0_2
{
    int _unk0x00[1];
};
struct Object_14055C1B0_3
{
    int n00;                            // 0x00
};
struct Object_14055C500_2
{
    char _unk0x00[0x8];
};
struct Object_14055C500
{
    char _unk0x00[0x28];
    Object_14055C500_2 t28;                 // 0x28
    unsigned char n30;                      // 0x30
};
struct Object_14055C500_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    Object_14055C500_2 t28;                 // 0x28
    unsigned char n30;                      // 0x30
};
struct Object_14055C620_1
{
    char _unk0x00[0x8];
};
struct Object_14055C620
{
    char _unk0x00[0x28];
    Object_14055C620_1 t28;                 // 0x28
    unsigned char n30;                      // 0x30
};
struct Object_14055CE00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};
struct Object_14055CF30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};
struct Object_14055CF30_1
{
    float f00;                              // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_14055CFC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_14055CFC0_1
{
    char _unk0x00[0x8];
};
struct Object_14055D0A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_14055D0A0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14055D360
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_14055D3A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
};
struct Object_14055D7A0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14055D7A0_1
{
    void* p00;                          // 0x00
};
struct Object_14055D800
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14055D8E0
{
    void* _unk0x00[3];
};
struct Object_14055D8E0_1
{
    void* _unk0x00[3];
};
struct Object_14055D8E0_2
{
    void* _unk0x00[3];
};
struct Object_14055D8E0_3
{
    void* _unk0x00[3];
};
struct Object_14055DA90
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_14055DA90_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_14055DAE0
{
    int n00;                                // 0x00
};
struct Object_14055DB10
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_14055DB10_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_14055DB10_2
{
    int _unk0x00[1];
};
struct Object_14055DB60
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14055DB60_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14055DDD0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_14055DDD0_1
{
    char _unk0x00[0x10];
    unsigned char nC0;                      // 0x10
};
struct Object_14055DF90
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14055E0A0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14055E3F0
{
    void* p00;                          // 0x00
};
struct Object_14055ECF0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
};
struct Object_14055F450
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14055F4C0
{
    void* _unk0x00[3];
};
struct Object_14055F4C0_1
{
    void* _unk0x00[3];
};
struct Object_14055F4C0_2
{
    void* _unk0x00[3];
};
struct Object_14055F7C0
{
    char _unk0x00[0xC3AC0];
    unsigned char nC3AC0;                   // 0xC3AC0
};
struct Object_14055F850
{
    void* _unk0x00[3];
};
struct Object_14055F850_1
{
    void* _unk0x00[4];
};
struct Object_14055F8F0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14055F8F0_1
{
    char _unk0x00[0x8];
    Fn_14055F8F0 p08;                       // 0x08
};
struct Object_140560560
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_140560E70
{
    void* p00;                              // 0x00
    void** p08;                             // 0x08
};
struct Object_140560E70_1
{
    Object_140560E70_2* p00;                // 0x00
};
struct Object_140560E70_2
{
    Object_140560E70_2* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_140561180
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140561440_Arg3
{
    char _unk0x00[0x18];
};
struct Object_140562320
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1405624E0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1405626A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1405626A0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1405626A0_2
{
    char _unk0x00[0x8];
};
struct Object_1405626A0_3
{
    char _unk0x00[0x8];
};
struct Object_1406A5900_Arg4
{
    char _unk0x00[0x10];
};
struct Object_140A6A060
{
    void* _unk0x00[2];
};
struct Object_140A6A120_in54100
{
    void* _unk0x00[1];
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
};
struct Object_140A6A180_in54100
{
    void* _unk0x00[2];
};
struct Object_140A71E90
{
    char _unk0x00[0x18];
};
struct Point_1405546A0
{
    unsigned short nX;                  // 0x00
    unsigned short nY;                  // 0x02
};
struct S
{
    char base;                              // 0x00
    char _unk0x01[0xF];
    char f2;                                // 0x10
    void* qword18;                          // 0x18
    char f1;                                // 0x20
    char _unk0x21[0x7];
    char f3;                                // 0x28
    char _unk0x29[0x27];
    char n50;                               // 0x50
    char _unk0x51[0x2F];
    char n80;                               // 0x80
    char _unk0x81[0x7];
    char n88;                               // 0x88
    char _unk0x89[0xF7];
    char n180;                              // 0x180
    char _unk0x181[0x27];
    char n1A8;                              // 0x1A8
    char _unk0x1A9[0x57];
    char n200;                              // 0x200
    char _unk0x201[0x62F];
    char n830;                              // 0x830
    char _unk0x831[0x27];
    char n858;                              // 0x858
    char _unk0x859[0x32F];
    char nB88;                              // 0xB88
    char _unk0xB89[0x27];
    char nBB0;                              // 0xBB0
};
struct sub_0000000140A6A0C0_Record
{
    sub_0000000140A6A0C0_Record(short);   // 0x0000000140A6A0C0
    void* _unk0x00[1];
};

extern void* g_0000000145C2F560;   // 0x0000000145C2F560
extern char g_0000000149DCA2F0[];   // 0x0000000149DCA2F0
extern int g_0000000149DCA458;   // 0x0000000149DCA458
extern char g_0000000149DCA460[];   // 0x0000000149DCA460
extern char g_0000000149DCC3A0[];   // 0x0000000149DCC3A0
extern unsigned char g_0000000145C2BC0E;   // 0x0000000145C2BC0E
extern char g_0000000149DCA408[];   // 0x0000000149DCA408
extern char g_0000000145C2FF18[];   // 0x0000000145C2FF18
extern char g_0000000145C2BB4E[];   // 0x0000000145C2BB4E
extern char g_0000000149966910[];   // 0x0000000149966910

namespace By_4D320
{
Object_14054D320_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}
namespace By_52C60
{
Object_140552C60_2 sub_0000000140A6A120(int, Object_140552C60);   // 0x0000000140A6A120
// iblis: differs it returns the record by value
}
namespace By_52D90
{
Object_140552D90_2 sub_0000000140A6A120(int, Object_140552D90);   // 0x0000000140A6A120
// iblis: differs it returns the record by value
}


static bool sub_0000000140554BF0(void* pArg1);
void sub_0000000140556F10(void* pArg1);
static void* sub_0000000140557A80(Object_140557A80* pArg1, void* pArg2);
static unsigned char sub_0000000140558620(void* pArg1, int* pArg2, int* pArg3);
static unsigned char sub_0000000140558750(void* pArg1, UNIT** pArg2, UNIT** pArg3);
static bool sub_0000000140558850(Object_140558850* pArg1, Object_140558850_1* pArg2);
void sub_0000000140558D70(void* pArg1, void* pArg2);
void* sub_00000001405591E0(void* pArg1);
void sub_00000001405594E0(Object_1405594E0* pArg1, void* pArg2);
static void sub_0000000140559760(Object_140559760* pArg1, Object_140559760* pArg2, long long nArg3, unsigned char nArg4);
static void sub_000000014055A0C0(int* pArg1, int* pArg2, unsigned char nArg3);
void sub_000000014055A1D0(void** pArg1, void** pArg2, unsigned char nArg3);
static void* sub_000000014055A510(void* pArg1, void* pArg2, unsigned char nArg3);
static void sub_000000014055A8D0(int* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);
static void sub_000000014055A9B0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);
static bool sub_000000014055ACD0(Object_14055ACD0* pArg1, void* pArg2, void* pArg3);
static void sub_000000014055AD70(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);
static void sub_000000014055AF10(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);
void sub_000000014055B210(int* pArg1, int* pArg2, unsigned char nArg3);
void sub_000000014055B550(int* pArg1, int* pArg2, unsigned char nArg3);
void sub_000000014055B620(void** pArg1, void** pArg2, unsigned char nArg3);
void sub_000000014055B6F0(void* pArg1, void* pArg2, unsigned char nArg3);
void* sub_000000014055C500(Object_14055C500* pArg1, Object_14055C500_1* pArg2);
static void* sub_000000014055C620(Object_14055C620* pArg1, void* pArg2, Object_14055C620_1* pArg3, void* pArg4);
static void sub_000000014055D3A0(Object_14055D3A0* pArg1);
bool sub_000000014055E810(void* pArg1);
bool sub_000000014055ECF0(Object_14055ECF0* pArg1);
void sub_000000014055EF10(void* pArg1);

extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014054C6E0
void sub_000000014054C6E0(unsigned char* pArg1)
{
    *pArg1 = 0;
}

// 0x000000014054C700
bool sub_000000014054C700()
{
    return !sub_0000000140561270(&((Object_14054C700*)sub_000000014054C390())->n08);
}

// 0x000000014054C740
void sub_000000014054C740(void* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_0000000149DCA2F0);
    Object_14054C740* pLocal2 = (Object_14054C740*)sub_000000014054C390();
    void* pLocal3 = (void*)TIME_GetNanoseconds();
    void* pLocal4 = sub_000000014037A860(pLocal3, g_0000000145C2F560);
    Object_14054C740_1 tLocal5;
    sub_000000014055BEA0(&tLocal5);
    void* pLocal6 = &pLocal2->n08;
    Object_14054C740_2 tLocal7;
    Object_14054C740_2* pLocal8 = &tLocal7;
    Object_14054C740_3 tLocal9;
    sub_0000000140557A80((Object_140557A80*)(&tLocal9), sub_000000014055C620((Object_14055C620*)pLocal8, pArg1, (Object_14055C620_1*)(&pLocal4), &tLocal5));
    sub_0000000140561CF0(pLocal6, &tLocal9);
    sub_00000001404461E0(&tLocal9);
    sub_000000014055D760(&tLocal5);
    ((void*(*)(sub_000000014033A950_Object*))sub_000000014033A950)((sub_000000014033A950_Object*)(&pLocal1));
    sub_00000001404461E0(pArg1);
}

// 0x000000014054C850
int sub_000000014054C850(UNIT* pArg1)
{
    int nLocal1 = UnitGetGameY(pArg1);
    int nLocal2 = UnitGetGameX(pArg1);
    return sub_000000014049F170(nLocal2, nLocal1);
}

// 0x000000014054C890
void sub_000000014054C890(void* pArg1, void* pArg2, float fArg3, void* pArg4)
{
    if (pArg1)
    {
        if (UISystem::GetRenderingToHD())
        {
            Object_14054C890 tLocal1;
            sub_0000000140405A10(&tLocal1, (UNIT*)pArg1);
            Object_14054C890_1 tLocal3 = {};
            void* pLocal2 = sub_000000014055DF30(&tLocal3);
            Object_14054C890_2 tLocal4;
            sub_00000001415B66B0((Object_1415B66B0*)(&tLocal4), c_str(&tLocal1));
            Object_14054C890_3 tLocal6;
            void* pLocal5 = sub_0000000140557280((Object_140557280*)(&tLocal6), sub_0000000140559550((Pool_140559550*)g_0000000149DCC3A0, *(Value_14055B140 const*)(&tLocal4)), &pLocal2);
            sub_0000000140557F80((Object_14054C890_4*)g_0000000149DCA460 + g_0000000149DCA458, pLocal5);
            sub_000000014055D7A0((Object_14055D7A0*)(&tLocal6));
            sub_00000001415B67F0(&tLocal4);
            void* pLocal8;
            void* pLocal7 = &pLocal8;
            void* pLocal9 = sub_000000014055CF30((Object_14055CF30*)pLocal7, (Object_14055CF30_1*)pArg4);
            void* pLocal10 = sub_000000014055E0A0((Object_14055E0A0*)((Object_14054C890_4*)g_0000000149DCA460 + g_0000000149DCA458));
            sub_0000000140405F00(pArg1, pLocal10, pArg2, fArg3, (Object_14040E680*)pLocal9);
            ++g_0000000149DCA458;
            g_0000000149DCA458 = g_0000000149DCA458 % 250;
            FreeBuffer_140366EE0(*(Buffer*)(&tLocal1));
        }
        else
        {
            sub_000000014053AE40(pArg1, *(int*)&pArg2, *(int*)((char*)&pArg2 + 4), 0);
        }
    }
    sub_000000014040E2B0(pArg4);
}

// 0x000000014054CAE0
void* sub_000000014054CAE0()
{
    return sub_000000014054CB00(GetItemInCursor(), 0);
}

struct Object_1409F4B40;
struct Object_14054CB00;
struct Object_14054CB00_1;
struct Object_14054CB00_2;
struct Object_14054CB00_3;
struct Object_14054CB00_4;
struct Object_14054CB00_5;
struct Object_14054CB00
{
    long long _unk0x00[28];
};
struct Object_14054CB00_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_14054CB00_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x4];
};
struct Object_14054CB00_3
{
    long long _unk0x00[1];
};
struct Object_14054CB00_4
{
    int n00;                            // 0x00
};
struct Object_14054CB00_5
{
    long long _unk0x00[36];
};

// 0x000000014054CB00
void* sub_000000014054CB00(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = 0;
    if (pArg1 && !sub_00000001406509C0(pArg1))
    {
        Object_14054CB00 tLocal2;
        sub_000000014055CD30(&tLocal2);
        sub_0000000140554100((Object_14055B990*)(&tLocal2), (UNIT*)pArg1, nArg2);
        if (nArg2)
        {
            if (!sub_00000001405612A0(&tLocal2))
            {
                void* pLocal3 = (Object_14054CB00_1*)sub_0000000140560FD0(&tLocal2) + (long long)sub_0000000140562560(&tLocal2);
                void* pLocal4 = sub_0000000140560FD0(&tLocal2);
                int nLocal5 = sub_000000014054C850((UNIT*)pArg1);
                unsigned char nLocal6 = ItemGetInvPage((UNIT*)pArg1);
                int nLocal7 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 215);
                int nLocal8 = sub_000000014049F170(0, 0);
                sub_00000001404825A0(0, -1, -1, 255, nLocal8, nLocal7, nLocal6, nLocal5, pLocal4, pLocal3);
            }
            else
            {
                if (UnitGetMode((UNIT const*)pArg1) == 2)
                {
                    Object_14054CB00_2 tLocal9;
                    sub_000000014064A870((Object_140656C00*)(&tLocal9), UnitGetInventoryEx((UNIT *)((Object_1409F4B40*)UnitGetControl(UnitGetControlIndex())), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 219), (UNIT*)pArg1);
                    void* pLocal10 = sub_0000000140560FA0(&tLocal9.n18);
                    void* pLocal11 = sub_0000000140560FA0(&tLocal9.n0C);
                    void* pLocal12 = sub_0000000140560FA0(&tLocal9);
                    sub_0000000140482920(94, tLocal9.n28, tLocal9.n24, -1, 0, 255, pLocal12, (Object_140482920_1*)pLocal11, (Object_140482920_3*)pLocal10);
                }
                else
                {
                    unsigned char nLocal13 = 0;
                    Object_14054CB00_3 tLocal14;
                    sub_0000000140550C10(&tLocal14);
                    if (sub_0000000140561840(&tLocal14))
                    {
                        void* pLocal15 = UnitGetFromId(((Object_14054CB00_4*)sub_0000000140562960(&tLocal14))->n00, 0);
                        if (pLocal15)
                        {
                            void* pLocal16 = UnitGetInventoryEx((UNIT *)((Object_1409F4B40*)pLocal15), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 232);
                            if (pLocal16)
                            {
                                nLocal13 = INVENTORYHasItemTest(pLocal16, pArg1) ? true : false;
                            }
                        }
                    }
                    int nLocal17 = 0;
                    unsigned char nLocal18 = (unsigned char)sub_0000000140554BF0(pArg1);
                    if (nLocal18)
                    {
                        nLocal17 = ItemGetBodyLoc((UNIT*)pArg1);
                    }
                    else
                    {
                        nLocal17 = sub_000000014054C850((UNIT*)pArg1);
                    }
                    Object_14054CB00_5 tLocal19;
                    sub_000000014055CD00(&tLocal19);
                    if (nLocal18 && nLocal17 == 8)
                    {
                        sub_0000000140553BE0(&tLocal19, pArg1, 0, 0);
                    }
                    if (!sub_00000001405612A0(&tLocal19))
                    {
                        void* pLocal20 = (Object_14054CB00_1*)sub_0000000140560FD0(&tLocal19) + (long long)sub_0000000140562560(&tLocal19);
                        void* pLocal21 = sub_0000000140560FD0(&tLocal19);
                        int nLocal22 = sub_000000014049F170(0, 0);
                        int nLocal23 = sub_000000014049F170(0, 0);
                        int nLocal24 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 258);
                        sub_00000001404825A0(3, -1, nLocal24, 255, nLocal23, -1, 255, nLocal22, pLocal21, pLocal20);
                    }
                    else
                    {
                        int nLocal25 = nLocal13 ? ((Object_14054CB00_4*)sub_0000000140562960(&tLocal14))->n00 : -1;
                        int nLocal26 = ItemGetInvPage((UNIT*)pArg1);
                        int nLocal27 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 263);
                        sub_0000000140481FD0(92, nLocal27, nLocal25, nLocal26, nLocal17);
                    }
                    sub_000000014055D660(&tLocal19);
                    sub_000000014055D6A0(&tLocal14);
                }
            }
            sub_0000000140553760();
        }
        else
        {
            if (!sub_00000001405612A0(&tLocal2))
            {
                void* pLocal28 = (Object_14054CB00_1*)sub_0000000140560FD0(&tLocal2) + (long long)sub_0000000140562560(&tLocal2);
                void* pLocal29 = sub_0000000140560FD0(&tLocal2);
                int nLocal30 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 270);
                sub_00000001404824B0(-1, nLocal30, pLocal29, pLocal28);
            }
            else
            {
                sub_0000000140481EC0(23, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 274));
            }
        }
        pLocal1 = pArg1;
        sub_000000014055D680(&tLocal2);
    }
    return pLocal1;
}

// 0x000000014054D150
int sub_000000014054D150(void* pArg1)
{
    int nLocal1 = 0;
    if (pArg1)
    {
        void* pLocal2 = UnitGetInventoryEx((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 288);
        void* pLocal3 = sub_0000000140A6C8B0(pLocal2, 8);
        unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
        nLocal1 = ((int(*)(unsigned char, int))sub_0000000140B108F0)(nLocal4, 2);
        if (pLocal3 && ITEMSGetType(pLocal3) == 19)
        {
            int nLocal5 = sub_00000001409F8A90((UNIT*)pLocal3);
#line 297 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
            if (BC_VERIFY_WITH(nLocal5 >= 0 && nLocal5 < 7, "beltType >= 0 && beltType < NUM_PANELBELTS", "\"Unknown belt type %s\"", sub_0000000140558090, "Unknown belt type %s", &nLocal5))
            {
                nLocal1 = ((int(*)(unsigned char, int))sub_0000000140B108F0)(nLocal4, nLocal5);
            }
        }
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
        BC_ASSERT_TEXT(nLocal1 <= 16, "numSlots <= MAX_INV_BELT_SLOTS");
    }
    return nLocal1;
}

// 0x000000014054D270
bool sub_000000014054D270(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    int nLocal2;
    if (sub_0000000140A43490(pLocal1, pArg1, &nLocal2, 1, 0))
    {
        unsigned char nLocal3 = 1;
        int nLocal4 = sub_0000000140A70FE0(pLocal1, nLocal2, pArg1, 1, 0);
        return nLocal4 != 0 && !sub_00000001404032B0(22);
    }
    return false;
}

// 0x000000014054D320
void* sub_000000014054D320(void* pArg1, int nArg2, unsigned char nArg3, int nArg4, unsigned char nArg5)
{
    void* pLocal1 = 0;
    UNIT* pLocal2 = (UNIT*)UnitGetControl(UnitGetControlIndex());
    void* pLocal3 = ((void*(*)(UNIT*, void*, int))UnitGetInventoryEx)(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 325);
    void* pLocal4 = sub_0000000140A6C8B0(pLocal3, nArg2);
    void* pLocal5 = sub_0000000140A6C8B0(pLocal3, sub_000000014054FFA0(nArg2));
    void* targetUnit = pLocal2;
    void* targetInventory = pLocal3;
    if (nArg4 != -1)
    {
        targetUnit = UnitGetFromId(nArg4, 0);
#line 334 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
        BC_ASSERT(targetUnit);
        targetInventory = ((void*(*)(UNIT*, void*, int))UnitGetInventoryEx)((UNIT*)targetUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 335);
#line 336 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
        BC_ASSERT(targetInventory);
    }
    switch (sub_0000000140A70FE0(pLocal2, nArg2, pArg1, nArg3, 0))
    {
    case 0:
    {
        if (pArg1)
        {
            if (sub_0000000140A70FE0(pLocal2, nArg2, pArg1, nArg3, 1))
            {
                int nLocal8 = ITEMS_GetClassOfClassSpecificItem((UNIT*)pArg1);
                if (nLocal8 != 8 && nLocal8 != pLocal2->dwClassId)
                {
                    UNITSND_PlayPlayerSpeech(pLocal2, 20);
                }
                else
                {
                    if (sub_0000000140A482B0(pLocal2, pArg1, nArg2))
                    {
                        UNITSND_PlayPlayerSpeech(pLocal2, 20);
                    }
                    else
                    {
                        UNITSND_PlayPlayerSpeech(pLocal2, 21);
                    }
                }
            }
            else
            {
                UNITSND_PlayPlayerSpeech(pLocal2, 20);
            }
        }
        break;
    }
    case 1:
    {
        if (!sub_00000001406509C0(pArg1) && sub_00000001404D0430())
        {
            if (sub_00000001404032B0(22))
            {
                sub_0000000140552F90((UNIT*)pArg1, nArg2);
            }
            else
            {
                if (nArg3)
                {
                    int nLocal9 = sub_000000014054C850((UNIT*)pArg1);
                    int nLocal10 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 382);
                    sub_0000000140482050(86, nLocal10, nArg4, nArg5, nLocal9, nArg2);
                    sub_0000000140553760();
                }
                else
                {
                    MSG_SendTwoDwords(26, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 387), nArg2);
                }
                sub_0000000140650900((D2UnitStrc*)pArg1);
            }
            ((void*(*)(int, UNIT*, int, int, unsigned char))SOUNDINST_PlaySound)(sub_000000014064FEF0(pArg1), 0, 0, 0, 0);
                Object_14054D320_2 tLocal11{ By_4D320::sub_000000014035B680_Arg((void*)"VendorPanelMessage", (void*)18), By_4D320::sub_000000014035B680_Arg((void*)"ResetToIdle", (void*)11) };
            UISystem::Broadcast((Object_14158E890_2*)(&tLocal11));
            ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal11));
        }
        break;
    }
    case 2:
    {
        if (!sub_00000001406509C0(pArg1) && !sub_00000001406509C0(pLocal5) && sub_00000001404D0430())
        {
            if (sub_00000001404032B0(22))
            {
                sub_0000000140552F90((UNIT*)pArg1, nArg2);
                sub_0000000140552EF0((UNIT*)pLocal5);
            }
            else
            {
                if (nArg3)
                {
                    Object_14054D320_3 tLocal12 = {};
                    if (!sub_0000000140A6E520(targetUnit, pArg1, pLocal5, 0, (D2ItemCellStrc*)(&tLocal12), 0))
                    {
                        ((void*(*)(int, UNIT*, int, int, unsigned char))SOUNDINST_PlaySound)(3, 0, 0, 0, 0);
                        break;
                    }
                    int nLocal13 = sub_000000014049F170(tLocal12.n00, tLocal12.n02);
                    int nLocal14 = sub_000000014054C850((UNIT*)pArg1);
                    int nLocal15 = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 418);
                    int nLocal16 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 418);
                    sub_0000000140482160(87, nLocal16, nLocal15, nArg4, nArg5, nLocal14, nArg2, nLocal13);
                    sub_0000000140553760();
                }
                else
                {
                    int nLocal17 = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 423);
                    int nLocal18 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 423);
                    MSG_SendDwords3(27, nLocal18, nArg2, nLocal17);
                }
                sub_0000000140650900((D2UnitStrc*)pLocal5);
                sub_0000000140650900((D2UnitStrc*)pArg1);
            }
            ((void*(*)(int, UNIT*, int, int, unsigned char))SOUNDINST_PlaySound)(sub_000000014064FEF0(pArg1), 0, 0, 0, 0);
                Object_14054D320_4 tLocal19{ By_4D320::sub_000000014035B680_Arg((void*)"VendorPanelMessage", (void*)18), By_4D320::sub_000000014035B680_Arg((void*)"ResetToIdle", (void*)11) };
            UISystem::Broadcast((Object_14158E890_2*)(&tLocal19));
            ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal19));
            pLocal1 = pLocal5;
        }
        break;
    }
    case 3:
    {
        void* pLocal20 = UISystem::GetPropertyStore();
        int nLocal21 = sub_00000001404C5AB0(pLocal20, (void*)0x838E27F92C679132ULL);
        bool nLocal22 = !sub_00000001404032B0(11) || !nLocal21 || nLocal21 == 1;
        if (nLocal22)
        {
            if (!sub_00000001406509C0(pLocal4) && sub_00000001404D0430())
            {
                Object_14054D320_7 tLocal25 = {};
                    Object_14054D320_5 tLocal23;
                sub_000000014055CD00(&tLocal23);
                if (nArg2 == 8)
                {
                    Object_14054D320_6 tLocal24 = {};
                    if (!sub_0000000140553BE0(&tLocal23, pLocal4, 0, nArg3 && !nArg5 ? (D2ItemCellStrc*)(&tLocal24) : 0))
                    {
                        ((void*(*)(int, UNIT*, int, int, unsigned char))SOUNDINST_PlaySound)(3, 0, 0, 0, 0);
                        sub_000000014055D660(&tLocal23);
                        break;
                    }
                    if (nArg3 && !sub_00000001405612A0(&tLocal23))
                    {
                        if (nArg5)
                        {
                            if (!sub_0000000140552AD0((UNIT*)targetUnit, pLocal4, nArg5, (Object_140552AD0*)(&tLocal25)))
                            {
                                ((void*(*)(int, UNIT*, int, int, unsigned char))SOUNDINST_PlaySound)(3, 0, 0, 0, 0);
                                sub_000000014055D660(&tLocal23);
                                break;
                            }
                        }
                        else
                        {
                            tLocal25.n00 = tLocal24.n00;
                            tLocal25.n04 = tLocal24.n02;
                        }
                    }
                }
                if (sub_00000001404032B0(22))
                {
                    if (sub_00000001405612A0(&tLocal23))
                    {
                        sub_0000000140552EF0((UNIT*)pLocal4);
                    }
                    else
                    {
                        UNITSND_PlayPlayerSpeech(pLocal2, 20);
                    }
                }
                else
                {
                    if (nArg3)
                    {
                        if (!sub_00000001405612A0(&tLocal23))
                        {
                            void* pLocal26 = (Object_14054D320_8*)sub_0000000140560FD0(&tLocal23) + ((long long)sub_0000000140562560(&tLocal23));
                            void* pLocal27 = sub_0000000140560FD0(&tLocal23);
                            int nLocal28 = sub_000000014049F170(0, 0);
                            int nLocal29 = sub_000000014049F170(tLocal25.n00, tLocal25.n04);
                            int nLocal30 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 492);
                            sub_00000001404825A0(2, nArg4, nLocal30, nArg5, nLocal29, -1, 255, nLocal28, pLocal27, pLocal26);
                        }
                        else
                        {
                            if (!sub_0000000140552AD0((UNIT*)targetUnit, pLocal4, nArg5, (Object_140552AD0*)(&tLocal25)))
                            {
                                ((void*(*)(int, UNIT*, int, int, unsigned char))SOUNDINST_PlaySound)(3, 0, 0, 0, 0);
                                sub_000000014055D660(&tLocal23);
                                break;
                            }
                            if (!nArg5 || sub_0000000140550CC0(pLocal4))
                            {
                                int nLocal31 = sub_000000014049F170(tLocal25.n00, tLocal25.n04);
                                int nLocal32 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 504);
                                sub_0000000140482050(88, nLocal32, nArg4, nArg2, nArg5, nLocal31);
                            }
                            else
                            {
                                UNITSND_PlayPlayerSpeech(pLocal2, 20);
                                sub_000000014055D660(&tLocal23);
                                break;
                            }
                        }
                        ((void*(*)(int, UNIT*, int, int, unsigned char))SOUNDINST_PlaySound)(sub_000000014064FEF0(pLocal4), 0, 0, 0, 0);
                        sub_0000000140553760();
                    }
                    else
                    {
                        if (!sub_00000001405612A0(&tLocal23))
                        {
                            void* pLocal33 = (Object_14054D320_8*)sub_0000000140560FD0(&tLocal23) + ((long long)sub_0000000140562560(&tLocal23));
                            void* pLocal34 = sub_0000000140560FD0(&tLocal23);
                            int nLocal35 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 518);
                            sub_00000001404824B0(nLocal35, -1, pLocal34, pLocal33);
                        }
                        else
                        {
                            MSG_SendTwoDwords(28, UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 522), nArg2);
                        }
                    }
                    sub_0000000140650900((D2UnitStrc*)pLocal4);
                }
                    Object_14054D320_9 tLocal36{ By_4D320::sub_000000014035B680_Arg((void*)"VendorPanelMessage", (void*)18), By_4D320::sub_000000014035B680_Arg((void*)"ResetToIdle", (void*)11) };
                UISystem::Broadcast((Object_14158E890_2*)(&tLocal36));
                ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal36));
                pLocal1 = pLocal4;
                sub_000000014055D660(&tLocal23);
            }
        }
        else
        {
            if (sub_00000001404032B0(11) && (nLocal21 == 2 || nLocal21 == 3))
            {
                void* pLocal37 = sub_0000000140559130(11);
                if (pLocal37)
                {
                    sub_000000014074DE30(pLocal37, pLocal2, pLocal4, 1, 0, 0);
                }
            }
        }
        break;
    }
    case 4:
    {
        void* pLocal38 = sub_0000000140559130(11);
        void* pLocal39 = UISystem::GetPropertyStore();
        if (sub_00000001404C5AB0(pLocal39, (void*)0x838E27F92C679132ULL) == 3)
        {
            sub_000000014074DE30(pLocal38, pLocal2, pLocal5, 1, 0, 0);
        }
        else
        {
            if (!sub_00000001406509C0(pLocal5) && sub_00000001404D0430())
            {
                if (sub_00000001404032B0(22))
                {
                    sub_0000000140552EF0((UNIT*)pLocal5);
                    ((void*(*)(int, UNIT*, int, int, unsigned char))SOUNDINST_PlaySound)(235, 0, 0, 0, 0);
                }
                else
                {
                    if (nArg3)
                    {
                        Object_14054D320_10 tLocal40 = {};
                        if (!sub_0000000140552AD0((UNIT*)targetUnit, pLocal5, nArg5, (Object_140552AD0*)(&tLocal40)))
                        {
                            ((void*(*)(int, UNIT*, int, int, unsigned char))SOUNDINST_PlaySound)(3, 0, 0, 0, 0);
                            break;
                        }
                        if (!nArg5 || sub_0000000140550CC0(pLocal4))
                        {
                            int nLocal41 = sub_000000014049F170(tLocal40.n00, tLocal40.n04);
                            int nLocal42 = sub_000000014054FFA0(nArg2);
                            int nLocal43 = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 569);
                            sub_0000000140482050(88, nLocal43, nArg4, nArg5, nLocal42, nLocal41);
                        }
                        else
                        {
                            UNITSND_PlayPlayerSpeech(pLocal2, 20);
                            break;
                        }
                        ((void*(*)(int, UNIT*, int, int, unsigned char))SOUNDINST_PlaySound)(sub_000000014064FEF0(pLocal5), 0, 0, 0, 0);
                        sub_0000000140553760();
                    }
                    else
                    {
                        int nLocal44 = sub_000000014054FFA0(nArg2);
                        int nLocal45 = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 581);
                        MSG_SendTwoDwords(28, nLocal45, nLocal44);
                    }
                    sub_0000000140650900((D2UnitStrc*)pLocal5);
                }
                    Object_14054D320_11 tLocal46{ By_4D320::sub_000000014035B680_Arg((void*)"VendorPanelMessage", (void*)18), By_4D320::sub_000000014035B680_Arg((void*)"ResetToIdle", (void*)11) };
                UISystem::Broadcast((Object_14158E890_2*)(&tLocal46));
                ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal46));
                pLocal1 = pLocal5;
            }
        }
        break;
    }
    case 5:
    {
        if (!sub_00000001406509C0(pArg1) && !sub_00000001406509C0(pLocal4) && sub_00000001404D0430())
        {
            Object_14054D320_13 tLocal48 = {};
                Object_14054D320_12 tLocal47;
            sub_000000014055CD00(&tLocal47);
            if (nArg2 == 8)
            {
                if (!sub_0000000140553BE0(&tLocal47, pLocal4, pArg1, nArg3 && !nArg5 ? (D2ItemCellStrc*)(&tLocal48) : 0))
                {
                    ((void*(*)(int, UNIT*, int, int, unsigned char))SOUNDINST_PlaySound)(3, 0, 0, 0, 0);
                    sub_000000014055D660(&tLocal47);
                    break;
                }
                if (nArg3 & !sub_00000001405612A0(&tLocal47) && nArg5 && !sub_0000000140A6E520(targetUnit, pArg1, pLocal4, 0, (D2ItemCellStrc*)(&tLocal48), 0))
                {
                    ((void*(*)(int, UNIT*, int, int, unsigned char))SOUNDINST_PlaySound)(3, 0, 0, 0, 0);
                    sub_000000014055D660(&tLocal47);
                    break;
                }
            }
            if (sub_00000001404032B0(22))
            {
                if (sub_00000001405612A0(&tLocal47))
                {
                    sub_0000000140553070(pArg1, pLocal4, nArg2);
                }
                else
                {
                    UNITSND_PlayPlayerSpeech(pLocal2, 20);
                }
            }
            else
            {
                if (nArg3)
                {
                    if (!sub_00000001405612A0(&tLocal47))
                    {
                        void* pLocal49 = (Object_14054D320_8*)sub_0000000140560FD0(&tLocal47) + ((long long)sub_0000000140562560(&tLocal47));
                        void* pLocal50 = sub_0000000140560FD0(&tLocal47);
                        int nLocal51 = sub_000000014054C850((UNIT*)pArg1);
                        unsigned char nLocal52 = ItemGetInvPage((UNIT*)pArg1);
                        int nLocal53 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 636);
                        int nLocal54 = sub_000000014049F170(tLocal48.n00, tLocal48.n02);
                        int nLocal55 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 636);
                        sub_00000001404825A0(1, nArg4, nLocal55, nArg5, nLocal54, nLocal53, nLocal52, nLocal51, pLocal50, pLocal49);
                    }
                    else
                    {
                        if (!sub_0000000140A6E520(targetUnit, pArg1, pLocal4, 0, (D2ItemCellStrc*)(&tLocal48), 0))
                        {
                            ((void*(*)(int, UNIT*, int, int, unsigned char))SOUNDINST_PlaySound)(3, 0, 0, 0, 0);
                            sub_000000014055D660(&tLocal47);
                            break;
                        }
                        int nLocal56 = sub_000000014049F170(tLocal48.n00, tLocal48.n02);
                        int nLocal57 = sub_000000014054C850((UNIT*)pArg1);
                        int nLocal58 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 647);
                        int nLocal59 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 647);
                        sub_0000000140482160(89, nLocal59, nLocal58, nArg4, nArg5, nLocal57, nArg2, nLocal56);
                    }
                    sub_0000000140553760();
                }
                else
                {
                    if (!sub_00000001405612A0(&tLocal47))
                    {
                        void* pLocal60 = (Object_14054D320_8*)sub_0000000140560FD0(&tLocal47) + ((long long)sub_0000000140562560(&tLocal47));
                        void* pLocal61 = sub_0000000140560FD0(&tLocal47);
                        int nLocal62 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 653);
                        int nLocal63 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 653);
                        sub_00000001404824B0(nLocal63, nLocal62, pLocal61, pLocal60);
                    }
                    else
                    {
                        int nLocal64 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 657);
                        int nLocal65 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 657);
                        MSG_SendDwords3(29, nLocal65, nLocal64, nArg2);
                    }
                }
                sub_0000000140650900((D2UnitStrc*)pArg1);
            }
            ((void*(*)(int, UNIT*, int, int, unsigned char))SOUNDINST_PlaySound)(sub_000000014064FEF0(pArg1), 0, 0, 0, 0);
            sub_000000014055D660(&tLocal47);
        }
        break;
    }
    case 7:
    {
        if (!sub_00000001406509C0(pArg1) && !sub_00000001406509C0(pLocal4) && !sub_00000001406509C0(pLocal5) && sub_00000001404D0430())
        {
            unsigned char nLocal66 = UnitGetGameVersion((UNIT const*)pArg1);
            Object_14054D320_18 tLocal76 = {};
            unsigned char nLocal67 = 0;
            if (!nArg3)
            {
                    char aLocal68[256];
                __stosb((unsigned char*)aLocal68, 0, 256);
                void* pLocal69 = INVENTORY_GetFirstItem((D2InventoryStrc const*)targetInventory);
                for (; pLocal69; pLocal69 = ItemGetNextItem((UNIT*)pLocal69))
                {
                    if (!UnitGetMode((UNIT const*)pLocal69) && ItemGetInvPage((UNIT*)pLocal69) == nArg5)
                    {
                        int nLocal70 = sub_00000001409F7610(pLocal69);
                            Object_14054D320_14 tLocal71;
                        ((void(*)(void*, Object_140A72100_1*, void*))sub_0000000140A72100)(pLocal69, (Object_140A72100_1*)sub_0000000140A6A120((Object_140A6A120*)(&tLocal71), nArg5, nLocal70), aLocal68);
                    }
                }
                int nLocal72 = sub_00000001409F8DC0((UNIT*)targetUnit, nArg5, !sub_000000014036B040());
                    Object_14054D320_15 tLocal73;
                sub_0000000140B0CE20(nLocal66, nLocal72, 0, &tLocal73);
                Object_14054D320_16 tLocal74 = {};
                    Object_14054D320_17 tLocal75;
                sub_0000000140A6A120((Object_140A6A120*)(&tLocal75), nArg5, tLocal74.n00);
                if (sub_0000000140A71E90(pLocal5, (Object_140A71E90_3*)(&tLocal75), (Object_140A71E90*)(&tLocal73), aLocal68))
                {
                    nLocal67 = 1;
                    tLocal76.n00 = tLocal75.n08;
                    tLocal76.n02 = tLocal75.n0A;
                }
            }
            if (sub_00000001404032B0(22))
            {
                if (nLocal67)
                {
                    sub_0000000140553070(pArg1, pLocal4, nArg2);
                    unsigned char nLocal77 = 0;
                        Object_14054D320_19 tLocal79;
                    void* pLocal78 = &tLocal79;
                    void* pLocal80 = sub_000000014055D020(pLocal78, g_0000000145C2BC0E);
                    unsigned char nLocal81 = ItemGetInvPage((UNIT*)pLocal5);
                    void* pLocal82 = UnitGetControl(UnitGetControlIndex());
                    sub_0000000140551310(pLocal5, pLocal82, 0, nLocal81, 0, pLocal80);
                }
                else
                {
                    UNITSND_PlayPlayerSpeech(pLocal2, 20);
                }
            }
            else
            {
                if (nArg3)
                {
                    Object_14054D320_20 tLocal83 = {};
                    if (!sub_0000000140A6E520(targetUnit, pArg1, pLocal4, pLocal5, (D2ItemCellStrc*)(&tLocal83), (D2ItemCellStrc*)(&tLocal76)))
                    {
                        ((void*(*)(int, UNIT*, int, int, unsigned char))SOUNDINST_PlaySound)(3, 0, 0, 0, 0);
                        break;
                    }
                    int nLocal84 = sub_000000014049F170(tLocal76.n00, tLocal76.n02);
                    int nLocal85 = sub_000000014049F170(tLocal83.n00, tLocal83.n02);
                    int nLocal86 = sub_000000014054C850((UNIT*)pArg1);
                    int nLocal87 = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 726);
                    int nLocal88 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 726);
                    int nLocal89 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 726);
                    sub_0000000140482200(90, nLocal89, nLocal88, nLocal87, nArg4, nArg5, nLocal86, nArg2, nLocal85, nLocal84);
                    sub_0000000140553760();
                }
                else
                {
                    if (nLocal67)
                    {
                        int nLocal90 = sub_000000014049F170(tLocal76.n00, tLocal76.n02);
                        int nLocal91 = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 733);
                        int nLocal92 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 733);
                        int nLocal93 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 733);
                        sub_0000000140482050(30, nLocal93, nLocal92, nLocal91, nArg2, nLocal90);
                    }
                }
                sub_0000000140650900((D2UnitStrc*)pArg1);
                sub_0000000140650900((D2UnitStrc*)pLocal4);
                sub_0000000140650900((D2UnitStrc*)pLocal5);
            }
            ((void*(*)(int, UNIT*, int, int, unsigned char))SOUNDINST_PlaySound)(sub_000000014064FEF0(pArg1), 0, 0, 0, 0);
        }
        break;
    }
    case 6:
    {
        if (!sub_00000001406509C0(pArg1) && sub_00000001404D0430() && !sub_00000001404032B0(22))
        {
            int nLocal94 = StatsGetCurrentStat((UNIT*)pArg1, 70, 0);
            int nLocal95 = nLocal94 + StatsGetCurrentStat((UNIT*)pLocal4, 70, 0);
            int nLocal96 = ItemGetBodyLoc((UNIT*)pLocal4);
                int nLocal97;
            if (nLocal95 <= ITEMSGetMaxStack((UNIT*)pLocal4))
            {
                nLocal97 = 1;
            }
            else
            {
                nLocal97 = 0;
            }
            int nLocal98 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 749);
            int nLocal99 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 749);
            sub_0000000140482050(33, nLocal99, nLocal98, nLocal97, 255, nLocal96);
            sub_0000000140650900((D2UnitStrc*)pArg1);
            ((void*(*)(int, UNIT*, int, int, unsigned char))SOUNDINST_PlaySound)(sub_000000014064FEF0(pArg1), 0, 0, 0, 0);
        }
    }
    }
    return pLocal1;
}

// 0x000000014054F1D0
bool sub_000000014054F1D0(void* pArg1, unsigned char nArg2)
{
    bool bLocal1 = false;
    if (nArg2 || sub_00000001404032B0(30))
    {
        int nLocal2 = ROSTERPETS_FindPetIdByOwner((UNIT*)(UnitGetControl(UnitGetControlIndex())), 7, 0);
        void* pLocal3 = UnitGetFromId(nLocal2, 1);
        bLocal1 = pLocal3 && pArg1 && sub_0000000140A42910((UNIT*)pArg1, (UNIT*)pLocal3, 0, nullptr, nullptr, nullptr, 0) && sub_000000014054F2C0((UNIT*)pLocal3, (UNIT*)pArg1);
    }
    return bLocal1;
}

// 0x000000014054F2C0
bool sub_000000014054F2C0(UNIT* pArg1, UNIT* pArg2)
{
    if (sub_000000014036B040() || !pArg1 || !pArg2 || !sub_00000001409F5900(pArg1) || !ITEMSDataTestFlagsDebug(pArg2, 16, 776, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp") || ITEMSDataTestFlagsDebug(pArg2, 256, 776, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"))
        return false;
    bool bLocal1 = !sub_0000000140A41570(pArg2) || ITEMS_GetClassOfClassSpecificItem(pArg2) == sub_00000001409FF7D0(pArg1);
    if (ITEMSIsA(pArg2, 3) || ITEMSIsA(pArg2, 37))
        return bLocal1;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    unsigned char nLocal3 = ITEMS_CheckWeaponIfTwoHanded(pArg2) ? true : false;
    bool bLocal4 = !nLocal3 || !MonsterClassTestFlag(nLocal2, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 791), 29);
    int nLocal5;
    int nLocal6;
    sub_0000000140ADD070(pArg1, &nLocal6, &nLocal5);
    return bLocal1 && bLocal4 && (nLocal6 != -1 && ITEMSIsA(pArg2, nLocal6) || nLocal5 != -1 && ITEMSIsA(pArg2, nLocal5));
}

// 0x000000014054F4C0
void sub_000000014054F4C0(void* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_14054F4C0 tLocal2 = {};
    unsigned short nLocal1;
    sub_000000014055B450(&nLocal1, &tLocal2);
    if (sub_000000014036B040())
    {
        sub_000000014055D590(&nLocal1);
        sub_000000014055D6E0(pArg3);
        return;
    }
    int nLocal3 = ROSTERPETS_FindPetIdByOwner(UnitGetControl(UnitGetControlIndex()), 7, 0);
    if (nLocal3 == -1)
    {
        sub_000000014055D590(&nLocal1);
        sub_000000014055D6E0(pArg3);
        return;
    }
    void* pLocal4 = UnitGetFromId(nLocal3, 1);
    if (!pLocal4)
    {
        sub_000000014055D590(&nLocal1);
        sub_000000014055D6E0(pArg3);
        return;
    }
    if (pArg1)
    {
        unsigned char nLocal6;
        unsigned char nLocal5;
        sub_0000000140A42160((UNIT*)pArg1, &nLocal5, &nLocal6);
        int nLocal7;
        int nLocal8;
        sub_0000000140ADD070((UNIT*)pLocal4, &nLocal7, &nLocal8);
        bool nLocal9 = nLocal5 == 4 || nLocal5 == 5 || nLocal6 == 4 || nLocal6 == 5;
        bool nLocal10 = nLocal9 && nLocal7 != -1 && ITEMSIsA((UNIT*)pArg1, nLocal7);
        bool nLocal11 = nLocal9 && nLocal8 != -1 && ITEMSIsA((UNIT*)pArg1, nLocal8);
        int nLocal12;
        if (!sub_0000000140561880(pArg3) && sub_0000000140A43490(pLocal4, pArg1, (Object_140A43490*)(&nLocal12), 1, 0))
        {
            sub_0000000140557D80(pArg3, &nLocal12);
        }
        if (sub_0000000140561880(pArg3))
        {
            int nLocal13 = ((Object_14054F4C0_1*)sub_0000000140562A40(pArg3))->n00;
            bool nLocal14 = nLocal13 == 4;
            bool nLocal15 = nLocal13 == 5;
            if (nLocal14 && !nLocal10 && nLocal11)
            {
                nLocal13 = 5;
                nLocal14 = 0;
                nLocal15 = 1;
            }
            else
            {
                if (nLocal15 && ((!nLocal11 && nLocal10) || ITEMS_CheckWeaponIfTwoHanded(pArg1)))
                {
                    nLocal13 = 4;
                    nLocal15 = 0;
                    nLocal14 = 1;
                }
            }
            if ((!nLocal14 && !nLocal15) || (nLocal14 && nLocal10) || (nLocal15 && nLocal11))
            {
                void* pLocal16 = sub_0000000140A6C8B0(UnitGetInventoryEx((UNIT*)pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 864), nLocal13);
                int nLocal17 = pLocal16 ? UnitGetIdEx((UNIT*)pLocal16, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 865) : -1;
                int nLocal18 = sub_0000000140A70FE0(pLocal4, nLocal13, pArg1, 0, 0);
                if (nLocal18 != 1 && nLocal18 != 5)
                {
                    sub_000000014055D590(&nLocal1);
                    sub_000000014055D6E0(pArg3);
                    return;
                }
                if (nArg2)
                {
                    Object_14054F4C0_2 tLocal19 = {};
                    if (pLocal16)
                    {
                        if (!sub_0000000140A6E520(UnitGetControl(UnitGetControlIndex()), pArg1, pLocal16, 0, (D2ItemCellStrc*)(&tLocal19), 0))
                        {
                            sub_000000014055D590(&nLocal1);
                            sub_000000014055D6E0(pArg3);
                            return;
                        }
                    }
                    else
                    {
                        unsigned int nLocal20 = sub_00000001409F7610(pArg1);
                        tLocal19.n00 = nLocal20;
                    }
                    int nLocal21 = sub_000000014049F170((unsigned int)((unsigned short)(*(unsigned short*)((char*)&tLocal19 + 0))), *(unsigned short*)((char*)&tLocal19 + 2));
                    int nLocal22 = sub_000000014054C850((UNIT*)pArg1);
                    int nLocal23 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 890);
                    sub_00000001404820D0(91, nLocal23, nLocal3, nLocal17, nLocal13, nLocal22, nLocal21);
                    sub_0000000140553760();
                }
                else
                {
                    sub_0000000140481FD0(81, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 895), nLocal3, nLocal17, nLocal13);
                }
                sub_000000014055F710(&nLocal1);
                sub_0000000140650900((D2UnitStrc*)pArg1);
                SOUNDINST_PlaySound(sub_000000014064FEF0(pArg1), 0, 0, 0, 0);
            }
        }
    }
    sub_000000014055D590(&nLocal1);
    sub_000000014055D6E0(pArg3);
}

// 0x000000014054FAA0
void sub_000000014054FAA0(UNIT* pArg1, int nArg2, unsigned char nArg3)
{
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"), 908);
    UNIT* pLocal2 = (UNIT*)sub_0000000140A6C8B0(pLocal1, nArg2);
    if (pLocal2)
    {
        if (nArg3)
        {
            Object_140552AD0_in4FAA0 tLocal3 = {};
            if (!sub_0000000140552AD0(UnitGetControl(UnitGetControlIndex()), pLocal2, 0, (Object_140552AD0*)(&tLocal3)))
            {
                SOUNDINST_PlaySound(3, nullptr, 0, 0, 0);
                return;
            }
            int nLocal4 = sub_000000014049F170(tLocal3.n00, tLocal3.n04);
            int nLocal5 = sub_000000014049F170(0, 0);
            int nLocal6 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 924);
            int nLocal7 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 924);
            sub_00000001404820D0(91, -1, nLocal7, nLocal6, nArg2, nLocal5, nLocal4);
            SOUNDINST_PlaySound(sub_000000014064FEF0(pLocal2), nullptr, 0, 0, 0);
            sub_0000000140553760();
        }
        else
        {
            UNIT* pLocal8 = INVENTORYGetHandItem((D2InventoryStrc*)(UnitGetInventoryEx(UnitGetControl(UnitGetControlIndex()), (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"), 930)));
            int nLocal9 = pLocal8 ? UnitGetIdEx(pLocal8, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 931) : -1;
            int nLocal10 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 932);
            int nLocal11 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 932);
            sub_0000000140481FD0(81, nLocal9, nLocal11, nLocal10, nArg2);
        }
        sub_0000000140650900((D2UnitStrc*)pLocal2);
    }
}

// 0x000000014054FCF0
bool sub_000000014054FCF0(UNIT* pArg1)
{
    bool bLocal1 = ITEMSIsA(pArg1, 77) || ITEMSIsA(pArg1, 81) || ITEMSIsA(pArg1, 82);
    if (sub_0000000140336790())
    {
        int nLocal2 = ROSTERPETS_FindPetIdByOwner((UNIT*)(UnitGetControl(UnitGetControlIndex())), 7, 0);
        if (nLocal2 == -1 || !UnitGetFromId(nLocal2, 1))
            bLocal1 = false;
    }
    return bLocal1;
}

// 0x000000014054FDB0
void sub_000000014054FDB0(void* pArg1)
{
    int nLocal1 = ROSTERPETS_FindPetIdByOwner(UnitGetControl(UnitGetControlIndex()), 7, 0);
    UNITSND_PlayEventSound(nLocal1, 1, 91);
    Object_14054FDB0 tLocal4 = {};
    int nLocal2 = sub_00000001409F7610(pArg1);
    int nLocal3 = tLocal4.n00;
    int nLocal5 = nLocal3;
    int nLocal6 = nLocal5;
    int nLocal7 = nLocal6;
    int nLocal8 = nLocal2;
    int nLocal9 = nLocal8;
    int nLocal10 = nLocal9;
    int nLocal11 = nLocal10;
    int nLocal12 = ItemGetInvPage((UNIT*)pArg1);
    int nLocal13 = UnitGetMode((UNIT const*)pArg1);
    int nLocal14 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 960);
    unsigned char nLocal15 = (unsigned char)sub_0000000140923CC0(pArg1);
    ((void(*)(unsigned char, int, int, int, int, int, int, int, int, void*, void*, void*))sub_0000000140482AE0)(nLocal15, nLocal14, nLocal13, nLocal12, nLocal11, nLocal1, 1, 255, nLocal7, 0, 0, 0);
}

// 0x000000014054FF40
bool sub_000000014054FF40()
{
    bool bLocal1 = false;
    if (!((unsigned char(*)())sub_000000014036B040)())
    {
        if (sub_0000000140336790())
            bLocal1 = sub_000000014051ED70();
        else
            bLocal1 = OsInputIsKeyDown(16) ? true : false;
    }
    return bLocal1;
}

// 0x000000014054FFA0
int sub_000000014054FFA0(int nArg1)
{
    switch (nArg1)
    {
    case 5:
        return 4;
    case 4:
        return 5;
    }
    return 0;
}

// 0x000000014054FFE0
bool sub_000000014054FFE0(UNIT* pArg1, UNIT* pArg2)
{
    return ITEMSIsA(pArg1, 22) && ITEMSIsA(pArg2, 18) && ItemGetMagicSuffix(pArg1, 0) == ItemGetMagicSuffix(pArg2, 0);
}

// 0x0000000140550060
void* sub_0000000140550060(UNIT* pArg1, UNIT* pArg2)
{
    if (sub_000000014054FFE0(pArg1, pArg2))
    {
        sub_00000001404D25F0();
        int nLocal1 = UnitGetGameY(pArg2);
        int nLocal2 = UnitGetGameX(pArg2);
        int nLocal3 = ItemGetInvPage(pArg2);
        int nLocal4 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 1006);
        int nLocal5 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 1006);
        sub_0000000140482050(41, nLocal5, nLocal4, nLocal3, nLocal2, nLocal1);
        sub_0000000140650900((D2UnitStrc*)pArg1);
        return SOUNDINST_PlaySound(sub_000000014064FEF0(pArg2), nullptr, 0, 0, 0);
    }
}

// 0x0000000140550150
bool sub_0000000140550150(void* pArg1, void* pArg2, unsigned char nArg3)
{
    if (!pArg1 || !pArg2)
    {
        return false;
    }
    if (sub_00000001404032B0(22))
    {
        return false;
    }
    if (!sub_0000000140A47F70((UNIT*)pArg1))
    {
        return false;
    }
    if (!ITEMSDataTestFlagsDebug((UNIT*)pArg2, 0x800, 0x406, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp") || !ITEMSDataTestFlagsDebug((UNIT*)pArg2, 16, 0x407, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp") || ITEMSDataTestFlagsDebug((UNIT*)pArg2, 256, 0x408, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"))
    {
        return false;
    }
    if (!ITEMS_CheckIfSocketable((UNIT*)pArg2) || !UnitGetInventoryEx((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x40D))
    {
        return false;
    }
    if (ITEMS_GetMaxSockets((UNIT*)pArg2) <= 0)
    {
        return false;
    }
    if ((unsigned int)INVENTORY_GetItemCount((D2InventoryStrc*)UnitGetInventoryEx((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x417)) >= (unsigned int)((bool(*)(UNIT*))ITEMS_GetSockets)((UNIT*)pArg2))
    {
        return false;
    }
    if (sub_0000000140A47FA0((UNIT*)pArg1))
    {
        unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
        D2ItemsTxt* pLocal2 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x421));
        if (pLocal2)
        {
            int nLocal3 = pLocal2->nGemOffset;
            void* pLocal4 = UnitGetControl(UnitGetControlIndex());
            if (sub_0000000140554BF0(pArg2) ? sub_0000000140A481F0((UNIT*)pLocal4, nLocal3, 0) : (unsigned char)sub_0000000140A48100((UNIT*)pArg2, nLocal3))
            {
                if (!nArg3)
                {
                    UNITSND_PlayPlayerSpeech(pLocal4, 20);
                }
                return false;
            }
        }
    }
    return true;
}

// 0x0000000140550380
bool sub_0000000140550380(UNIT* pArg1, int nArg2)
{
    bool bLocal1 = false;
    if (pArg1)
    {
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140550380* pLocal3 = (Object_140550380*)sub_0000000140923BE0(nLocal2, pArg1);
        if (ITEMS_CheckIfUseable(pArg1) && pLocal3 && !sub_00000001406509C0(pArg1))
        {
            int nLocal4 = pLocal3->n08 ? 2 : 1;
            if (nArg2 & nLocal4)
                bLocal1 = ITEMSGetType(pArg1) != 18 || StatsGetCurrentStat(pArg1, 70, 0) > 0;
        }
    }
    return bLocal1;
}

// 0x0000000140550480
void sub_0000000140550480(void* pArg1, int nArg2)
{
    if (sub_0000000140550380((UNIT*)pArg1, nArg2))
    {
        unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
        void* pLocal2 = sub_0000000140923BE0(nLocal1, (UNIT*)pArg1);
        if (ITEMS_CheckIfUseable((UNIT*)pArg1) && pLocal2 && sub_00000001404D0430())
        {
            if (sub_0000000140650470((UNIT*)pArg1))
            {
                sub_0000000140650900((D2UnitStrc*)pArg1);
                SOUNDINST_PlaySound(sub_000000014064FF10(pArg1), 0, 0, 0, 0);
            }
            if ((UnitGetItemCode((UNIT*)pArg1) == 0x20646B62 || UnitGetItemCode((UNIT*)pArg1) == 0x20736B62) && nArg2 & 2)
            {
                if (sub_0000000140336790())
                {
                    if (!sub_00000001404032B0(15))
                    {
                        unsigned char nLocal3 = sub_00000001404032B0(24);
                        void* pLocal4;
                        int nLocal5;
                        if (!nLocal3 && (pLocal4 = UISystem::GetPropertyStore(), !sub_000000014040C970(pLocal4, (void*)0x5C084B9ABBD8DF60ULL)))
                        {
                            nLocal5 = 0;
                        }
                        else
                        {
                            nLocal5 = 1;
                        }
                        nLocal3 = *(unsigned char*)((char*)&nLocal5 + 0);
                        void* pLocal6 = UISystem::GetPropertyStore();
                        unsigned char nLocal7 = 0;
                        sub_00000001404A9F60(pLocal6, (void*)0x5C084B9ABBD8DF60ULL, &nLocal7);
                        sub_00000001404035E0(25, 0);
                        sub_00000001405537A0();
                        if (nLocal3)
                        {
                            void* pLocal8 = UISystem::GetPropertyStore();
                            unsigned char nLocal9 = 1;
                            sub_00000001404A9F60(pLocal8, (void*)0x5C084B9ABBD8DF60ULL, &nLocal9);
                        }
                        sub_0000000140751CD0(pArg1);
                    }
                }
                else
                {
                    sub_0000000140751CD0(pArg1);
                }
            }
            else
            {
                if (UnitGetItemCode((UNIT*)pArg1) == 0x20786F62 && nArg2 & 2)
                {
                    unsigned char nLocal10 = sub_00000001404032B0(24);
                    if (sub_0000000140336790())
                    {
                        void* pLocal11;
                        int nLocal12;
                        if (!nLocal10 && (pLocal11 = UISystem::GetPropertyStore(), !sub_000000014040C970(pLocal11, (void*)0x5C084B9ABBD8DF60ULL)))
                        {
                            nLocal12 = 0;
                        }
                        else
                        {
                            nLocal12 = 1;
                        }
                        nLocal10 = *(unsigned char*)((char*)&nLocal12 + 0);
                        void* pLocal13 = UISystem::GetPropertyStore();
                        unsigned char nLocal14 = 0;
                        sub_00000001404A9F60(pLocal13, (void*)0x5C084B9ABBD8DF60ULL, &nLocal14);
                        sub_00000001404035E0(15, 0);
                    }
                    if (nLocal10)
                    {
                        void* pLocal15 = UISystem::GetPropertyStore();
                        unsigned char nLocal16 = 1;
                        sub_00000001404A9F60(pLocal15, (void*)0x5C084B9ABBD8DF60ULL, &nLocal16);
                    }
                }
                if (sub_00000001404032B0(24) && ItemGetInvPage((UNIT*)pArg1) == 4 && sub_0000000140746480())
                {
                    void* pLocal17 = sub_00000001415BA5F0();
                    Object_140550480 tLocal19;
                    void* pLocal18 = &tLocal19;
                    void* pLocal20 = sub_00000001404AAC00((Object_1404AAC00*)pLocal18);
                    Object_140550480_1 tLocal22;
                    void* pLocal21 = &tLocal22;
                    void* pLocal23 = sub_00000001404AAC00((Object_1404AAC00*)pLocal21);
                    Object_140550480_2 tLocal25;
                    void* pLocal24 = &tLocal25;
                    void* pLocal26 = sub_00000001404AAC00((Object_1404AAC00*)pLocal24);
                    Object_140550480_3 tLocal28;
                    void* pLocal27 = &tLocal28;
                    void* pLocal29 = sub_00000001404AAC00((Object_1404AAC00*)pLocal27);
                    Object_140550480_4 tLocal31;
                    void* pLocal30 = &tLocal31;
                    void* pLocal32 = sub_00000001404AAC70((Object_1404AAC70*)pLocal30, (Object_1404AAC70_1*)sub_000000014055F7C0((Object_14055F7C0*)pLocal17));
                    unsigned char nLocal34;
                    void* pLocal33 = sub_0000000140335370(&nLocal34);
                    void* pLocal37 = StrGetStringByKey(blz::string_view("SharedStashCantUseItem"));
                    Object_140550480_6 tLocal38;
                    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal38, pLocal37, (unsigned long long)pLocal33);
                    sub_00000001415BA7C0((Object_14055F7C0*)pLocal17, &tLocal38, 1, 0, (int*)pLocal32, pLocal29, pLocal26, pLocal23, pLocal20, 0);
                    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal38));
                    SOUNDINST_PlaySound(3, 0, 0, 0, 0);
                }
                else
                {
                    Object_140550480_7 tLocal41 = {};
                    int nLocal39 = sub_00000001409F7610(pArg1);
                    int nLocal40 = tLocal41.n00;
                    int nLocal42 = nLocal40;
                    int nLocal43 = nLocal42;
                    int nLocal44 = nLocal43;
                    int nLocal45 = UnitGetIdEx(UnitGetControl(UnitGetControlIndex()), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x49E);
                    int nLocal46 = nLocal39;
                    int nLocal47 = nLocal46;
                    int nLocal48 = nLocal47;
                    int nLocal49 = nLocal48;
                    int nLocal50 = ItemGetInvPage((UNIT*)pArg1);
                    int nLocal51 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x49D);
                    unsigned char nLocal52 = (unsigned char)sub_0000000140923CC0(pArg1);
                    ((void(*)(unsigned char, int, int, int, int, int, int, int, int, void*, void*, void*))sub_0000000140482AE0)(nLocal52, nLocal51, 0, nLocal50, nLocal49, nLocal45, 0, 255, nLocal44, 0, 0, 0);
                    sub_0000000140650900((D2UnitStrc*)pArg1);
                    SOUNDINST_PlaySound(sub_000000014064FF10(pArg1), 0, 0, 0, 0);
                }
            }
        }
        return;
    }
    SOUNDINST_PlaySound(3, 0, 0, 0, 0);
}

// 0x0000000140550B90
bool sub_0000000140550B90(void* pArg1)
{
    Object_140550B90 tLocal1;
    Object_140550B90* pLocal2;
    return sub_00000001404032B0(1) && sub_0000000140551150(0, (UNIT*)pArg1, (pLocal2 = &tLocal1, sub_000000014055CEF0(pLocal2, g_0000000145C2BC0E))) && !sub_00000001404032B0(22);
}

// 0x0000000140550C10
void* sub_0000000140550C10(void* pArg1)
{
    Object_140550C10 tLocal1;
    sub_000000014055CF10(&tLocal1);
    void* pLocal2 = UISystem::GetPropertyStore();
    if (sub_000000014055F850(pLocal2, (void*)0x8D4D18A675312BD4ULL))
    {
        void* pLocal3 = UISystem::GetPropertyStore();
        int nLocal4 = sub_0000000140558F30(pLocal3, (void*)0x8D4D18A675312BD4ULL);
        sub_0000000140557E10(&tLocal1, &nLocal4);
    }
    sub_000000014055CE60(pArg1, &tLocal1);
    sub_000000014055D6A0(&tLocal1);
    return pArg1;
}

// 0x0000000140550CC0
bool sub_0000000140550CC0(void* pArg1)
{
    if (!pArg1)
        return false;
    UNIT* pLocal1 = (UNIT*)sub_0000000140550D90(1);
    if (!pLocal1)
        return false;
    unsigned char nLocal2 = StatsGetState(pLocal1, 209) ? true : false;
    if (nLocal2)
        return sub_00000001405510D0(pArg1);
    void* pLocal3;
    void* pLocal4;
    return sub_00000001404032B0(24) && sub_0000000140551150(4, (UNIT*)pArg1, (pLocal4 = &pLocal3, sub_0000000140550C10(pLocal4)));
}

// 0x0000000140550D90
void* sub_0000000140550D90(unsigned char nArg1)
{
    void* pLocal1 = 0;
    Object_140550D90 tLocal2;
    sub_0000000140550C10(&tLocal2);
    if (sub_0000000140561840(&tLocal2))
    {
        if (!nArg1 || !sub_0000000140552540(((Object_140550D90_1*)sub_0000000140562960(&tLocal2))->n00))
        {
            pLocal1 = UnitGetFromId(((Object_140550D90_1*)sub_0000000140562960(&tLocal2))->n00, 0);
        }
    }
    else
    {
        pLocal1 = UnitGetControl(UnitGetControlIndex());
    }
    void* pLocal3 = pLocal1;
    sub_000000014055D6A0(&tLocal2);
    return pLocal3;
}

// 0x0000000140550E50
void sub_0000000140550E50()
{
    void* pLocal1 = sub_00000001415BA5F0();
    Object_140550E50 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = sub_00000001404AAC00((Object_1404AAC00*)pLocal2);
    Object_140550E50_1 tLocal6;
    void* pLocal5 = &tLocal6;
    void* pLocal7 = sub_00000001404AAC00((Object_1404AAC00*)pLocal5);
    Object_140550E50_2 tLocal9;
    void* pLocal8 = &tLocal9;
    void* pLocal10 = sub_00000001404AAC00((Object_1404AAC00*)pLocal8);
    Object_140550E50_3 tLocal12;
    void* pLocal11 = &tLocal12;
    void* pLocal13 = sub_00000001404AAC00((Object_1404AAC00*)pLocal11);
    Object_140550E50_4 tLocal15;
    void* pLocal14 = &tLocal15;
    void* pLocal16 = sub_00000001404AAC70((Object_1404AAC70*)pLocal14, (Object_1404AAC70_1*)sub_000000014055F7C0((Object_14055F7C0*)pLocal1));
    unsigned short nLocal18;
    void* pLocal17 = sub_0000000140335370(&nLocal18);
    void* pLocal21 = StrGetStringByKey(blz::string_view("SharedStashCantInsertItem"));
    Object_140550E50_6 tLocal22;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal22, pLocal21, (unsigned long long)pLocal17);
    sub_00000001415BA7C0((Object_14055F7C0*)pLocal1, &tLocal22, 1, 0, (int*)pLocal16, pLocal13, pLocal10, pLocal7, pLocal4, 0);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal22));
}

// 0x0000000140551010
bool sub_0000000140551010(UNIT* pArg1)
{
    unsigned char nLocal1 = !sub_00000001404032B0(25) && (!sub_00000001404032B0(24) || !sub_0000000140746560()) ? false : true;
    Object_140551010 tLocal2;
    Object_140551010* pLocal3;
    return nLocal1 && sub_0000000140551150(3, pArg1, (pLocal3 = &tLocal2, sub_000000014055CEF0(pLocal3, g_0000000145C2BC0E))) && UnitGetItemCode(pArg1) != 0x20786F62;
}

// 0x00000001405510D0
bool sub_00000001405510D0(void* pArg1)
{
    return sub_00000001404032B0(24) && IsFeatureAvailable(GameGetVersion(), 2) && sub_0000000140553980(UnitGetClassEx((UNIT*)pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"), 0x4F8));
}

// 0x0000000140551150
bool sub_0000000140551150(unsigned char nArg1, UNIT* pArg2, void* pArg3)
{
    bool bLocal1 = false;
    bool bLocal2 = !sub_0000000140561840(pArg3) || sub_0000000140BE1470(UnitGetControl(UnitGetControlIndex()), pArg2);
    if (pArg2 && !sub_00000001406509C0(pArg2) && ItemGetInvPage(pArg2) != nArg1 && bLocal2)
    {
        UNIT* pLocal3 = sub_0000000140561840(pArg3) ? (UNIT*)UnitGetFromId(*(int*)sub_0000000140562960(pArg3), 0) : UnitGetControl(UnitGetControlIndex());
        int nLocal4 = 0;
        int nLocal5 = sub_00000001409F8DC0(pLocal3, nArg1, !sub_000000014036B040() ? 1 : 0);
        bLocal1 = INVENTORY_GetFreePosition(UnitGetInventoryEx(pLocal3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"), 0x505), pArg2, nLocal5, &nLocal4, &nLocal4, nArg1) ? true : false;
    }
    bool bLocal6 = bLocal1;
    sub_000000014055D6A0(pArg3);
    return bLocal6;
}

// 0x0000000140551310
bool sub_0000000140551310(void* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4, unsigned char nArg5, void* pArg6)
{
    if (!sub_0000000140561860(pArg6))
    {
        Object_140551310 tLocal2 = {};
        int nLocal1 = sub_00000001409F8DC0((UNIT*)pArg2, nArg3, !sub_000000014036B040());
        if (INVENTORY_GetFreePosition((Object_140A74310*)UnitGetInventoryEx((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x511), (UNIT*)pArg1, nLocal1, &tLocal2, &tLocal2.n04, nArg3))
        {
            sub_0000000140557CF0(pArg6, &tLocal2);
        }
    }
    unsigned char nLocal3 = 1;
    if (sub_0000000140561860(pArg6))
    {
        if (sub_00000001404032B0(22))
        {
            if (!nArg3 || nArg3 == 2)
            {
                Object_140551310_1 tLocal4;
                sub_000000014055CD30(&tLocal4);
                sub_0000000140554100((Object_14055B990*)(&tLocal4), (UNIT*)pArg1, 0);
                if (sub_00000001405612A0(&tLocal4) || !nArg3)
                {
                    sub_0000000140552C60(pArg1, nArg3, (Object_140552C60_1*)sub_00000001405629D0(pArg6));
                    SOUNDINST_PlaySound(sub_000000014064FEF0(pArg1), 0, 0, 0, 0);
                }
                else
                {
                    nLocal3 = 0;
                }
                sub_000000014055D680(&tLocal4);
            }
            else
            {
                nLocal3 = 0;
            }
        }
        else
        {
            if (nArg5 && sub_0000000140552770(pArg2))
            {
                if (sub_0000000140553980(UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x535)))
                {
                    Object_140551310_2 tLocal5;
                    sub_000000014055CF10(&tLocal5);
                    if (sub_00000001405526A0((UNIT*)pArg2))
                    {
                        Object_140551310_3 tLocal6;
                        sub_000000014055DA00(&tLocal5, sub_0000000140550C10(&tLocal6));
                        sub_000000014055D6A0(&tLocal6);
                    }
                    if (nArg4 == 4 && sub_000000014055DF40(&tLocal5))
                    {
                        int nLocal7 = sub_000000014054C850((UNIT*)pArg1);
                        sub_0000000140552880((UNIT*)pArg1, (UNIT*)pArg2, ((Object_140551310_4*)sub_0000000140562960(&tLocal5))->n00, nLocal7);
                    }
                    else
                    {
                        sub_00000001405527E0((UNIT*)pArg1, (UNIT*)pArg2);
                    }
                    sub_000000014055D6A0(&tLocal5);
                }
                else
                {
                    nLocal3 = 0;
                }
            }
            else
            {
                Object_140551310_5 tLocal8;
                sub_000000014055CF10(&tLocal8);
                if (sub_00000001405526A0((UNIT*)pArg2) || nArg4 == 4)
                {
                    Object_140551310_6 tLocal9;
                    sub_000000014055DA00(&tLocal8, sub_0000000140550C10(&tLocal9));
                    sub_000000014055D6A0(&tLocal9);
                }
                if (sub_0000000140561840(&tLocal8))
                {
                    bool nLocal10 = nArg4 == 4;
                    if (!nLocal10 && sub_0000000140552540(((Object_140551310_4*)sub_0000000140562960(&tLocal8))->n00))
                    {
                        sub_0000000140550E50();
                        nLocal3 = 0;
                    }
                    else
                    {
                        if (!nLocal10 && !sub_0000000140BE1470(UnitGetControl(UnitGetControlIndex()), pArg1))
                        {
                            nLocal3 = 0;
                        }
                        else
                        {
                            if (nArg5)
                            {
                                if (sub_0000000140552770(pArg2))
                                {
                                    if (sub_0000000140553980(UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x564)))
                                    {
                                        sub_00000001405527E0((UNIT*)pArg1, (UNIT*)pArg2);
                                    }
                                    else
                                    {
                                        nLocal3 = 0;
                                    }
                                }
                                else
                                {
                                    int nLocal11 = sub_000000014054C850((UNIT*)pArg1);
                                    unsigned int nLocal12 = ((Object_140551310_7*)sub_000000014055DF90((Object_14055DF90*)pArg6))->n04;
                                    unsigned int nLocal13 = ((Object_140551310_7*)sub_000000014055DF90((Object_14055DF90*)pArg6))->n00;
                                    int nLocal14 = sub_000000014049F170(nLocal13, nLocal12);
                                    int nLocal15 = ((Object_140551310_4*)sub_0000000140562960(&tLocal8))->n00;
                                    int nLocal16 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x571);
                                    sub_0000000140482160(85, nLocal16, nLocal15, (unsigned char)nArg4, nLocal11, nArg3, nLocal14, nLocal10);
                                }
                                sub_0000000140553760();
                            }
                            else
                            {
                                if (nArg3 == 4)
                                {
                                    if (sub_0000000140552770(pArg2))
                                    {
                                        void* pLocal17 = UISystem::GetPropertyStore();
                                        unsigned char nLocal18 = (unsigned char)sub_0000000140559000(pLocal17, (void*)0xD3CE2DA43E331062ULL);
                                        if (!sub_0000000140553A20(nLocal18, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x57A)))
                                        {
                                            nLocal3 = 0;
                                        }
                                        else
                                        {
                                            sub_00000001405527E0((UNIT*)pArg1, (UNIT*)pArg2);
                                        }
                                    }
                                    else
                                    {
                                        unsigned int nLocal19 = ((Object_140551310_7*)sub_000000014055DF90((Object_14055DF90*)pArg6))->n04;
                                        unsigned int nLocal20 = ((Object_140551310_7*)sub_000000014055DF90((Object_14055DF90*)pArg6))->n00;
                                        int nLocal21 = sub_000000014049F170(nLocal20, nLocal19);
                                        int nLocal22 = ((Object_140551310_4*)sub_0000000140562960(&tLocal8))->n00;
                                        int nLocal23 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x585);
                                        MSG_SendDwords3(69, nLocal23, nLocal22, nLocal21);
                                    }
                                }
                                else
                                {
                                    nLocal3 = 0;
                                }
                            }
                        }
                    }
                }
                else
                {
                    if (nArg5)
                    {
                        int nLocal24 = sub_000000014054C850((UNIT*)pArg1);
                        unsigned int nLocal25 = ((Object_140551310_7*)sub_000000014055DF90((Object_14055DF90*)pArg6))->n04;
                        unsigned int nLocal26 = ((Object_140551310_7*)sub_000000014055DF90((Object_14055DF90*)pArg6))->n00;
                        int nLocal27 = sub_000000014049F170(nLocal26, nLocal25);
                        sub_0000000140482050(84, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x593), (unsigned char)nArg4, nLocal24, nArg3, nLocal27);
                        sub_0000000140553760();
                    }
                    else
                    {
                        int nLocal29 = ((Object_140551310_7*)sub_000000014055DF90((Object_14055DF90*)pArg6))->n04;
                        int nLocal30 = ((Object_140551310_7*)sub_000000014055DF90((Object_14055DF90*)pArg6))->n00;
                        int nLocal31 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x598);
                        sub_0000000140481FD0(24, nLocal31, nLocal30, nLocal29, nArg3);
                    }
                }
                sub_000000014055D6A0(&tLocal8);
            }
        }
    }
    else
    {
        nLocal3 = 0;
    }
    if (nLocal3)
    {
        sub_0000000140650900((D2UnitStrc*)pArg1);
        SOUNDINST_PlaySound(sub_000000014064FEF0(pArg1), 0, 0, 0, 0);
    }
    else
    {
        SOUNDINST_PlaySound(3, 0, 0, 0, 0);
    }
    unsigned char nLocal32 = nLocal3;
    sub_000000014055D6C0(pArg6);
    return *(bool*)&nLocal32;
}

// 0x0000000140551B80
bool sub_0000000140551B80(void* pArg1)
{
    return sub_00000001406983C0((UNIT*)pArg1) && !sub_0000000140698380();
}

// 0x0000000140551BD0
void sub_0000000140551BD0(InventoryItemWidget* pThis, void* pArg2)
{
    if (pThis)
    {
        ((void (*)(void*, void*))((Object_140551BD0*)pThis->pVTable)->pD0)((Object_140551BD0_1*)pThis, pArg2);
    }
    Object_140551BD0_2 tLocal3;
    void* pLocal2 = &tLocal3;
    Object_140551BD0_3 tLocal4 = {};
    sub_000000014054C740(sub_0000000140557970(pLocal2, tLocal4.n00));
}

// 0x0000000140551C50
bool sub_0000000140551C50(UNIT* pArg1)
{
    unsigned char nLocal1 = 1;
    void* pLocal2;
    return ITEMSIsBeltable(pArg1) && sub_0000000140A6DDF0((Object_140A74310*)UnitGetInventoryEx((UNIT*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x5C9), pArg1, (int*)(&pLocal2), 1);
}

// 0x0000000140551CD0
void sub_0000000140551CD0(void* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4, void* pArg5)
{
    if (!sub_0000000140561820(pArg5))
    {
        int nLocal1 = 0;
        if (sub_0000000140A6DDF0((Object_140A74310*)UnitGetInventoryEx((UNIT*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x5D1), (UNIT*)pArg1, &nLocal1, nArg4))
        {
            sub_0000000140557C60(pArg5, &nLocal1);
        }
    }
    if (sub_0000000140561820(pArg5))
    {
        if (nArg4)
        {
            Object_140551CD0 tLocal2;
            sub_000000014055CF10(&tLocal2);
            if (sub_00000001405526A0((UNIT*)pArg2) || nArg3 == 4)
            {
                Object_140551CD0_1 tLocal3;
                sub_000000014055DA00(&tLocal2, sub_0000000140550C10(&tLocal3));
                sub_000000014055D6A0(&tLocal3);
            }
            int nLocal4 = sub_0000000140561840(&tLocal2) ? ((Object_140551CD0_2*)sub_0000000140562960(&tLocal2))->n00 : -1;
            int nLocal5 = ((Object_140551CD0_3*)sub_00000001405628F0(pArg5))->n00;
            int nLocal6 = sub_000000014054C850((UNIT*)pArg1);
            int nLocal7 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x5E2);
            sub_0000000140482050(83, nLocal7, nLocal4, nArg3, nLocal6, nLocal5);
            sub_0000000140553760();
            sub_000000014055D6A0(&tLocal2);
        }
        else
        {
            int nLocal8 = ((Object_140551CD0_3*)sub_00000001405628F0(pArg5))->n00;
            void* pLocal9 = UnitGetInventoryEx((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x5E7);
            void* pLocal10 = sub_0000000140A6E210(pLocal9, nLocal8);
            if (pLocal10)
            {
                int nLocal11 = ((Object_140551CD0_3*)sub_00000001405628F0(pArg5))->n00;
                int nLocal12 = UnitGetIdEx((UNIT*)pLocal10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x5EA);
                int nLocal13 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x5EA);
                MSG_SendDwords3(37, nLocal13, nLocal12, nLocal11);
            }
            else
            {
                int nLocal14 = ((Object_140551CD0_3*)sub_00000001405628F0(pArg5))->n00;
                int nLocal15 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x5EF);
                MSG_SendTwoDwords(35, nLocal15, nLocal14);
            }
        }
        sub_0000000140650900((D2UnitStrc*)pArg1);
        SOUNDINST_PlaySound(sub_000000014064FEF0(pArg1), 0, 0, 0, 0);
    }
    sub_0000000140446210(pArg5);
}

// 0x0000000140551FE0
bool sub_0000000140551FE0(UNIT* pArg1, unsigned char nArg2)
{
    bool bLocal1 = !GetItemInCursor() && sub_0000000140536D40() != 5;
    PropertyStore* pLocal2 = UISystem::GetPropertyStore();
    bool bLocal3 = sub_000000014040C970(pLocal2, (void*)0x182055E62062653);
    bool bLocal4 = pArg1 == UnitGetControl(UnitGetControlIndex()) && nArg2 != 1 && nArg2 != 255;
    bool bLocal5 = sub_00000001405526A0(pArg1) && nArg2 == 4;
    return bLocal1 && !bLocal3 && (bLocal4 || bLocal5);
}

// 0x0000000140552100
void sub_0000000140552100(int nArg1, unsigned char nArg2)
{
    void* pLocal1 = UnitGetFromId(nArg1, 0);
    if (pLocal1)
    {
        void* pLocal2 = UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x648);
        Object_140552100 tLocal3;
        long long nLocal4;
        sub_0000000140554550(&tLocal3, &nLocal4, (D2InventoryStrc*)pLocal2, nArg2);
        Object_140552100_1 tLocal5;
        Object_140552100_3 tLocal7;
        void* pLocal9;
        void* pLocal11;
        Object_140552100_2 tLocal6;
        Object_140552100_3 tLocal8;
        void* pLocal12;
        void* pLocal10;
        int nLocal13;
        if (((bool(*)(void*, void*, void*, void*, void*, unsigned char))sub_00000001405546A0)(&tLocal5, &tLocal6, &tLocal3, (void*)nLocal4, pLocal1, nArg2) && (tLocal7 = sub_000000014055C3B0(&tLocal6, &tLocal5), tLocal8 = tLocal7, pLocal9 = (void*)nLocal4, pLocal10 = sub_0000000140560FC0(&tLocal5), pLocal11 = sub_000000014055C030(pLocal10, pLocal9), pLocal12 = sub_0000000140560FC0(&tLocal5), ((bool(*)(Object_14055ACD0*, void*, Object_140552100_3))sub_000000014055ACD0)((Object_14055ACD0*)pLocal12, pLocal11, tLocal8)))
        {
            nLocal13 = 1;
        }
        else
        {
            nLocal13 = 0;
        }
        unsigned char nLocal14 = *(unsigned char*)((char*)&nLocal13 + 0);
        if (nLocal14)
        {
            if (sub_00000001404032B0(22))
            {
                int nLocal15 = 0;
                Object_140552100_8 tLocal17;
                for (; (unsigned long long)(long long)nLocal15 < (unsigned long long)nLocal4; ++nLocal15)
                {
                    void* pLocal16 = UnitGetFromId(((Object_140552100_6*)&((D2Array_14055DCB0*)(&tLocal3))->operator[]((long long)nLocal15))->n00, 4);
                    ((Object_140552100_7*)&((D2Array_14055DD10*)(&tLocal17))->operator[]((long long)nLocal15))->p00 = pLocal16;
                    sub_0000000140A6B520(pLocal2, (UNIT*)((Object_140552100_7*)&((D2Array_14055DD10*)(&tLocal17))->operator[]((long long)nLocal15))->p00);
                }
                int nLocal18 = 0;
                for (; (unsigned long long)(long long)nLocal18 < (unsigned long long)nLocal4; ++nLocal18)
                {
                    Object_140552100_9 tLocal19;
                    tLocal19.n00 = ((Object_140552100_10*)sub_000000014055DD70(&tLocal6, (void*)(long long)nLocal18))->n00;
                    tLocal19.n04 = ((Object_140552100_10*)sub_000000014055DD70(&tLocal6, (void*)(long long)nLocal18))->n02;
                    sub_0000000140552C60(((Object_140552100_7*)&((D2Array_14055DD10*)(&tLocal17))->operator[]((long long)nLocal18))->p00, nArg2, (Object_140552C60_1*)(&tLocal19));
                }
                return;
            }
            void* pLocal20 = (void*)nLocal4;
            void* pLocal21 = sub_0000000140560FC0(&tLocal6);
            void* pLocal22 = sub_0000000140560FC0(&tLocal5);
            void* pLocal23 = sub_0000000140560FB0(&tLocal3);
            sub_0000000140482EE0(nArg1, nArg2, pLocal23, pLocal22, pLocal21, pLocal20);
        }
    }
}

// 0x00000001405524A0
bool sub_00000001405524A0()
{
    bool bLocal1 = false;
    PropertyStore* pLocal2 = UISystem::GetPropertyStore();
    if (sub_000000014040C970(pLocal2, (void*)0x5C084B9ABBD8DF60))
    {
        ROOM* pLocal3 = UnitGetRoom(UnitGetControl(UnitGetControlIndex()));
        if (pLocal3 && DungeonTestRoomTown((Room*)pLocal3))
            sub_00000001404035B0(24, 0);
        else
        {
            PropertyStore* pLocal4 = UISystem::GetPropertyStore();
            sub_000000014055F4C0(pLocal4, (void*)0x5C084B9ABBD8DF60);
        }
        bLocal1 = true;
    }
    return bLocal1;
}

// 0x0000000140552540
bool sub_0000000140552540(int nArg1)
{
    void* pLocal1 = UnitGetFromId(nArg1, 0);
    void* pLocal2 = sub_000000014039C810(pLocal1);
    return pLocal1 && pLocal2 && !sub_0000000140A6AC30(pLocal2) ? 0 : 1;
}

// 0x00000001405525B0
int sub_00000001405525B0(void* pArg1)
{
    int nLocal1 = 0;
    void* pLocal2 = pArg1;
    void** pLocal3 = (void**)sub_0000000140560D50(pLocal2);
    for (void** pLocal4 = (void**)sub_0000000140561410(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        void* pLocal5 = *pLocal3;
        void* pLocal6 = UnitGetFromId(SharedInventoryGetProxyUnitId((int*)pLocal5), 0);
        void* pLocal7 = sub_000000014039C810(pLocal6);
        unsigned char nLocal8 = pLocal7 ? true : false;
        if (nLocal8)
        {
            int nLocal9 = StatsGetCurrentStat((UNIT*)pLocal6, 15, 0);
            nLocal1 += nLocal9;
        }
    }
    return nLocal1;
}

// 0x00000001405526A0
bool sub_00000001405526A0(UNIT* pArg1)
{
    bool bLocal1 = false;
    if (pArg1 && pArg1 != UnitGetControl(UnitGetControlIndex()))
    {
        D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"), 0x6DA);
        bLocal1 = StatsGetState(pArg1, 186) && INVENTORYGetLinkUnitId(pLocal2) == UnitGetIdEx(UnitGetControl(UnitGetControlIndex()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x6DB);
    }
    return bLocal1;
}

// 0x0000000140552770
unsigned char sub_0000000140552770(void* pArg1)
{
    unsigned char nLocal1 = 0;
    if (pArg1 && pArg1 != UnitGetControl(UnitGetControlIndex()))
    {
        nLocal1 = StatsGetState((UNIT*)pArg1, 209) ? true : false;
    }
    return (unsigned char)nLocal1;
}

// 0x00000001405527E0
void sub_00000001405527E0(UNIT* pArg1, UNIT* pArg2)
{
    sub_00000001407466C0(sub_0000000140553AC0(UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"), 0x6EC)));
    int nLocal1 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x6ED);
    int nLocal2 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x6ED);
    sub_00000001404820D0(99, 0, nLocal2, nLocal1, 0, 0, 0);
}

// 0x0000000140552880
void sub_0000000140552880(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    sub_00000001407466C0(sub_0000000140553AC0(UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x6F2)));
    int nLocal1 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x6F3);
    int nLocal2 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x6F3);
    sub_00000001404820D0(99, 0, nLocal2, nLocal1, nArg3, nArg4, 1);
}

// 0x0000000140552930
void sub_0000000140552930(UNIT* pArg1, UNIT* pArg2, unsigned char nArg3)
{
    int nLocal1 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x6F8);
    int nLocal2 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x6F8);
    sub_00000001404820D0(99, 1, nLocal2, nLocal1, nArg3, 0, 0);
}

// 0x00000001405529C0
void sub_00000001405529C0(UNIT* pArg1, UNIT* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    int nLocal1 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x6FD);
    int nLocal2 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x6FD);
    sub_00000001404820D0(99, 2, nLocal2, nLocal1, nArg3, nArg4, 0);
}

// 0x0000000140552A50
void sub_0000000140552A50(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x702);
    int nLocal2 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x702);
    sub_00000001404820D0(99, 3, nLocal2, nLocal1, 0, 0, 0);
}

// 0x0000000140552AD0
bool sub_0000000140552AD0(UNIT* pArg1, void* pArg2, unsigned char nArg3, Object_140552AD0* pArg4)
{
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"), 0x707);
    int nLocal2 = sub_00000001409F8DC0(pArg1, nArg3, !sub_000000014036B040() ? 1 : 0);
    return INVENTORY_GetFreePosition(pLocal1, (UNIT*)pArg2, nLocal2, &pArg4->n00, &pArg4->n04, nArg3) ? true : false;
}

// 0x0000000140552B90
void sub_0000000140552B90(UNIT* item, unsigned char nArg2)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
    {
#line 1808 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
        if (BC_VERIFY(item, "An item must be given to pick up from a grid"))
        {
            if (!nArg2 || nArg2 == 2)
            {
                D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pLocal1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"), 0x712);
                sub_0000000140A6B520(pLocal2, item);
                sub_00000001405536D0(pLocal2, item);
                if (nArg2 == 2)
                    sub_00000001406A5BA0();
            }
        }
    }
}

// 0x0000000140552C60
void sub_0000000140552C60(void* pArg1, unsigned char nArg2, Object_140552C60_1* pArg3)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 1826 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
    if (pLocal1 && BC_VERIFY_TEXT(pArg1, "item", "An item must be given to insert into a grid"))
    {
        void* pLocal2 = ((void*(*)(UNIT*, void*, int))UnitGetInventoryEx)((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x724);
        ((bool(*)(UNIT*, D2InventoryStrc*, UNIT*, Object_140552C60_2))ClientTradeInsertItem)((UNIT*)pLocal1, (D2InventoryStrc*)pLocal2, (UNIT*)pArg1, By_52C60::sub_0000000140A6A120(nArg2, Object_140552C60{ (unsigned short)pArg3->n00, (unsigned short)pArg3->n04 }));
        sub_0000000140553B70((UNIT*)pArg1, pLocal2, 0);
        if (nArg2 == 2)
        {
            sub_00000001406A5BA0();
        }
    }
}

// 0x0000000140552D90
void sub_0000000140552D90(unsigned char nArg1, void* pArg2, void* pArg3, Object_140552D90_1* pArg4)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
    {
        void* pLocal2 = ((void*(*)(UNIT*, void*, int))UnitGetInventoryEx)((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x734);
#line 1846 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
        if (BC_VERIFY_TEXT(pArg3, "targetItem", "A target item must be given to swap a grid item"))
        {
            sub_0000000140A6B520(pLocal2, (UNIT*)pArg3);
        }
#line 1850 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
        if (BC_VERIFY_TEXT(pArg2, "sourceItem", "A source item must be given to swap a grid item"))
        {
            ((bool(*)(UNIT*, D2InventoryStrc*, UNIT*, Object_140552D90_2))ClientTradeInsertItem)((UNIT*)pLocal1, (D2InventoryStrc*)pLocal2, (UNIT*)pArg2, By_52D90::sub_0000000140A6A120(nArg1, Object_140552D90{ (unsigned short)pArg4->n00, (unsigned short)pArg4->n04 }));
        }
        if (pArg3)
        {
            sub_00000001405536D0(pLocal2, pArg3);
        }
    }
}

// 0x0000000140552EF0
void sub_0000000140552EF0(UNIT* item)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
    {
#line 1866 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
        if (BC_VERIFY(item, "An item must be given to pick up from a slot"))
        {
            void* pLocal2 = UnitGetInventoryEx(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x74C);
            sub_0000000140A6B520(pLocal2, item);
            sub_00000001405536D0(pLocal2, item);
        }
    }
}

// 0x0000000140552F90
void sub_0000000140552F90(UNIT* item, int nArg2)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
    {
#line 1879 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
        if (BC_VERIFY(item, "An item must be given to insert into a slot"))
        {
            D2InventoryStrc* pLocal2 = (D2InventoryStrc*)UnitGetInventoryEx(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x759);
            Object_140A6A060 tLocal3;
            ClientTradeInsertItem(pLocal1, pLocal2, item, *(Object_1406A5900_Arg4*)sub_0000000140A6A060(&tLocal3, nArg2));
            sub_0000000140553B70(item, pLocal2, 1);
        }
    }
}

// 0x0000000140553070
void sub_0000000140553070(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
    {
        void* pLocal2 = ((void*(*)(UNIT*, void*, int))UnitGetInventoryEx)((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x764);
#line 1894 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
        if (BC_VERIFY_TEXT(pArg2, "targetItem", "A target item must be given to swap a slot item"))
        {
            sub_0000000140A6B520(pLocal2, (UNIT*)pArg2);
        }
#line 1898 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
        if (BC_VERIFY_TEXT(pArg1, "sourceItem", "A source item must be given to swap a slot item"))
        {
            Object_140553070_1 tLocal3;
            ((bool(*)(UNIT*, D2InventoryStrc*, UNIT*, Object_140553070))ClientTradeInsertItem)((UNIT*)pLocal1, (D2InventoryStrc*)pLocal2, (UNIT*)pArg1, *(Object_140553070*)((void*(*)(Object_140A6A060*, int))sub_0000000140A6A060)((Object_140A6A060*)(&tLocal3), nArg3));
        }
        if (pArg2)
        {
            sub_00000001405536D0(pLocal2, pArg2);
        }
    }
}

// 0x00000001405531B0
void sub_00000001405531B0(UNIT* pArg1, UNIT* pArg2, UNIT* pArg3, UNIT* pArg4)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal1)
        return;
    D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pLocal1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"), 0x841);
    if (!pLocal2)
        return;
    if (pArg1)
        sub_0000000140A6B520(pLocal2, pArg1);
    if (pArg2)
        sub_0000000140A6B520(pLocal2, pArg2);
    if (pArg3)
        sub_0000000140A6B520(pLocal2, pArg3);
    if (pArg4)
        sub_0000000140A6B520(pLocal2, pArg4);
    if (pArg1)
    {
        Object_1405531B0 tLocal3;
        ClientTradeInsertItem(pLocal1, pLocal2, pArg1, *(Object_1406A5900_Arg4*)sub_0000000140A6A060(&tLocal3, (int)12));
    }
    if (pArg2)
    {
        Object_1405531B0_1 tLocal4;
        ClientTradeInsertItem(pLocal1, pLocal2, pArg2, *(Object_1406A5900_Arg4*)sub_0000000140A6A060(&tLocal4, (int)5));
    }
    if (pArg3)
    {
        Object_1405531B0_2 tLocal5;
        ClientTradeInsertItem(pLocal1, pLocal2, pArg3, *(Object_1406A5900_Arg4*)sub_0000000140A6A060(&tLocal5, (int)11));
    }
    if (pArg4)
    {
        Object_1405531B0_3 tLocal6;
        ClientTradeInsertItem(pLocal1, pLocal2, pArg4, *(Object_1406A5900_Arg4*)sub_0000000140A6A060(&tLocal6, (int)4));
    }
    PropertyStore* pLocal7 = UISystem::GetPropertyStore();
    bool bLocal8 = sub_000000014040C970(pLocal7, (void*)-948060985116032494LL);
    PropertyStore* pLocal9 = UISystem::GetPropertyStore();
    unsigned char nLocal10 = !bLocal8 ? true : false;
    sub_00000001404A9F60(pLocal9, (void*)-948060985116032494LL, &nLocal10);
}

// 0x0000000140553430
void sub_0000000140553430(UNIT* item)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
    {
#line 1914 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
        if (BC_VERIFY(item, "An item must be given to pick up from the belt"))
        {
            void* pLocal2 = UnitGetInventoryEx(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x77C);
            sub_0000000140A6B520(pLocal2, item);
            sub_00000001405536D0(pLocal2, item);
        }
    }
}

// 0x00000001405534D0
void sub_00000001405534D0(void* pArg1, int nArg2)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 1927 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
    if (pLocal1 && BC_VERIFY_TEXT(pArg1, "item", "An item must be given to insert into the belt"))
    {
        void* pLocal2 = ((void*(*)(UNIT*, void*, int))UnitGetInventoryEx)((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x789);
        Object_1405534D0_1 tLocal3;
        ((bool(*)(UNIT*, D2InventoryStrc*, UNIT*, Object_1405534D0))ClientTradeInsertItem)((UNIT*)pLocal1, (D2InventoryStrc*)pLocal2, (UNIT*)pArg1, *(Object_1405534D0*)&((sub_0000000140A6A0C0_Record*)(&tLocal3))->sub_0000000140A6A0C0_Record::sub_0000000140A6A0C0_Record((short)(*(unsigned short*)&nArg2)));
        sub_0000000140553B70((UNIT*)pArg1, pLocal2, 2);
    }
}

// 0x00000001405535C0
void sub_00000001405535C0(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
    {
        void* pLocal2 = UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x794);
#line 1942 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
        if (BC_VERIFY_TEXT(pArg2, "targetItem", "A target item must be given to swap a belt item"))
        {
            sub_0000000140A6B520(pLocal2, (UNIT*)pArg2);
        }
#line 1946 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
        if (BC_VERIFY_TEXT(pArg1, "sourceItem", "A source item must be given to swap a belt item"))
        {
            INVENTORY_PlaceItemInBeltSlot(pLocal2, (UNIT*)pArg1, nArg3);
            UNITS_ChangeAnimMode((UNIT*)pArg1, 2);
        }
        if (pArg2)
        {
            sub_00000001405536D0(pLocal2, pArg2);
        }
    }
}

// 0x00000001405536D0
void sub_00000001405536D0(void* pArg1, void* pArg2)
{
#line 1961 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
    if (BC_VERIFY_TEXT(pArg2, "item", "An item must be given to move to the hand"))
    {
        Inventory_SetContainer((D2InventoryStrc*)pArg1, (UNIT*)pArg2);
        CURSOR_SetCursorItemState((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pArg1));
        UNITS_ChangeAnimMode((UNIT*)pArg2, 4);
    }
    ITEM_RefreshUnitEquipment(UnitGetControl(UnitGetControlIndex()));
}

// 0x0000000140553760
void sub_0000000140553760()
{
    void* pLocal1 = sub_000000014051D4C0();
    int nLocal2 = UnitGetControlIndex();
    sub_000000014051F280(pLocal1, nLocal2, 7, -1);
}

// 0x00000001405537A0
void sub_00000001405537A0()
{
    Object_1405537A0 tLocal1;
    tLocal1.p08 = UISystem::GetPanel("UISwitcher");
    if (tLocal1.p08 && sub_000000014038FF10((Object_14038FF10*)tLocal1.p08))
    {
        tLocal1.p10 = UISystem::GetPropertyStore();
        tLocal1.n00 = 1;
        sub_00000001404A9F60(tLocal1.p10, (void*)0x56E7D51BC75D3895ULL, &tLocal1);
        tLocal1.p18 = UISystem::GetPropertyStore();
        tLocal1.n01 = sub_00000001404032B0(30);
        sub_00000001404A9F60(tLocal1.p18, (void*)0xB7A0980A1670EAA1ULL, &tLocal1.n01);
    }
    Object_1405537A0_2 tLocal2;
    *(Object_1405537A0_1*)(&tLocal1.n28) = *(Object_1405537A0_1*)sub_000000014035B680_Arg(&tLocal2, (void*)"ClosePanel", (void*)10);
    Object_1405537A0_3 tLocal3;
    *(Object_1405537A0_1*)(&tLocal1.nB0) = *(Object_1405537A0_1*)sub_000000014035B680_Arg(&tLocal3, (void*)"PanelManager", (void*)12);
    *(Object_1405537A0_1*)(&tLocal1.n140) = *(Object_1405537A0_1*)(&tLocal1.n28);
    *(Object_1405537A0_1*)(&tLocal1.n1D0) = *(Object_1405537A0_1*)(&tLocal1.nB0);
    Object_1405537A0_4 tLocal4;
    tLocal1.p20 = ((void*(*)(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*))sub_0000000140355A80)((Object_140355A80*)(&tLocal4), (Object_140355A80_3*)(&tLocal1.n1D0), (Object_140355A80_4*)(&tLocal1.n140));
    UISystem::Broadcast(sub_0000000140390D80(tLocal1.p20, (void*)"UISwitcher"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal4));
}

// 0x0000000140553940
void* sub_0000000140553940(unsigned char nArg1, void* pArg2)
{
    return sub_000000014055DBE0(sub_000000014055DDD0((Object_14055DDD0*)g_0000000149DCA408, &nArg1), pArg2);
}

// 0x0000000140553980
bool sub_0000000140553980(int nArg1)
{
    void* pLocal1 = g_0000000149DCA408;
    Object_140553980 tLocal2;
    sub_0000000140560B10(pLocal1, &tLocal2);
    Object_140553980_1 tLocal3;
    sub_00000001405612E0(pLocal1, &tLocal3);
    for (; sub_000000014055DC10(&tLocal2, &tLocal3); sub_000000014055E100(&tLocal2))
    {
        Object_140553980_2* pLocal4 = (Object_140553980_2*)sub_000000014055E040(&tLocal2);
        void* pLocal5 = &pLocal4->n08;
        if (sub_0000000140560E70((Object_140560E70*)pLocal5, &nArg1) > (void*)0)
        {
            return true;
        }
    }
    return false;
}

// 0x0000000140553A20
bool sub_0000000140553A20(unsigned char nArg1, int nArg2)
{
    Object_140553A20 tLocal1;
    sub_0000000140561650(g_0000000149DCA408, &tLocal1, &nArg1);
    Object_140553A20_1 tLocal2;
    if (sub_000000014055DC10(&tLocal1, sub_00000001405612E0(g_0000000149DCA408, &tLocal2)))
    {
        Object_140560E70* pLocal3;
        return (pLocal3 = (Object_140560E70*)(&((Object_140553A20_2*)sub_000000014055DF60(&tLocal1))->n08), sub_0000000140560E70(pLocal3, &nArg2)) > nullptr;
    }
    return false;
}

// 0x0000000140553AC0
bool sub_0000000140553AC0(int nArg1)
{
    void* pLocal1 = g_0000000149DCA408;
    Object_140553AC0 tLocal2;
    sub_0000000140560B10(pLocal1, &tLocal2);
    Object_140553AC0_1 tLocal3;
    sub_00000001405612E0(pLocal1, &tLocal3);
    for (; sub_000000014055DC10(&tLocal2, &tLocal3); sub_000000014055E100(&tLocal2))
    {
        Object_140553AC0_2* pLocal4 = (Object_140553AC0_2*)sub_000000014055E040(&tLocal2);
        Object_140560E70* pLocal5 = (Object_140560E70*)(&pLocal4->n08);
        if (sub_0000000140560E70(pLocal5, &nArg1) > nullptr)
            return pLocal4->b00;
    }
    return false;
}

// 0x0000000140553B70
void sub_0000000140553B70(UNIT* pArg1, void* pArg2, int nArg3)
{
    if (UnitGetMode((UNIT const*)pArg1) == 4)
        Inventory_SetContainer((D2InventoryStrc*)pArg2, nullptr);
    CURSOR_SetCursorItemState((UNIT*)(INVENTORYGetHandItem((D2InventoryStrc*)pArg2)));
    UNITS_ChangeAnimMode(pArg1, nArg3);
    ITEM_RefreshUnitEquipment(UnitGetControl(UnitGetControlIndex()));
}

// 0x0000000140553BE0
bool sub_0000000140553BE0(void* toRemove, void* pArg2, void* pArg3, D2ItemCellStrc* pArg4)
{
#line 1985 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
    BC_ASSERT(toRemove);
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    Object_140553BE0 tLocal2;
    tLocal2.p20 = UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x7C3);
    Object_140553BE0_1 tLocal5 = {};
    void* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)tLocal2.p20);
    for (; pLocal3; pLocal3 = ItemGetNextItem((UNIT*)pLocal3))
    {
        if (!UnitGetMode((UNIT const*)pLocal3) && !ItemGetInvPage((UNIT*)pLocal3))
        {
            int nLocal4 = sub_00000001409F7610(pLocal3);
            sub_0000000140A72100(pLocal3, (Object_140A72100_1*)sub_0000000140A6A120((Object_140A6A120*)(&tLocal2.n48), 0, nLocal4), &tLocal5);
        }
    }
    if (pArg2 && pArg4)
    {
        if (pArg3)
        {
            if (!sub_0000000140A6E520(pLocal1, pArg3, pArg2, 0, pArg4, 0))
            {
                return false;
            }
            int nLocal6 = sub_00000001409F7610(pArg3);
            sub_0000000140A6A120((Object_140A6A120*)(&tLocal2.n38), 0, nLocal6);
            sub_0000000140A721C0(pArg3, (D2ItemSpotStrc*)(&tLocal2.n38), &tLocal5);
        }
        else
        {
            if (!INVENTORY_GetFreePosition((Object_140A74310*)tLocal2.p20, (UNIT*)pArg2, sub_00000001409F8DC0((UNIT*)pLocal1, 0, !sub_000000014036B040()), &tLocal2, &tLocal2.n04, 0))
            {
                return false;
            }
            pArg4->nX = tLocal2.n00;
            pArg4->nY = tLocal2.n04;
        }
        sub_0000000140A72100(pArg2, (Object_140A72100_1*)sub_0000000140A6A120((Object_140A6A120*)(&tLocal2.n58), 0, *(int*)((char*)pArg4 + 0)), &tLocal5);
    }
    unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg2);
    sub_0000000140B10880(nLocal7, sub_00000001409F8A90((UNIT*)pArg2), 0, (Object_140B10880*)(&tLocal2.n1E8));
    sub_0000000140B10880(nLocal7, pArg3 ? sub_00000001409F8A90((UNIT*)pArg3) : 2, 0, (Object_140B10880*)(&tLocal2.nC8));
    sub_0000000140B0CE20(nLocal7, sub_00000001409F8DC0((UNIT*)pLocal1, 0, !sub_000000014036B040()), 0, &tLocal2.nA8);
    __stosb((unsigned char*)(&tLocal2.n08), 0, 4);
    sub_0000000140A6A120((Object_140A6A120*)(&tLocal2.n28), 0, tLocal2.n08);
    unsigned int nLocal8 = tLocal2.nCC;
    for (; nLocal8 < (unsigned int)tLocal2.n1EC; ++nLocal8)
    {
        void* pLocal9 = sub_0000000140A6E210(tLocal2.p20, nLocal8);
        if (pLocal9)
        {
            if (sub_0000000140A71E90(pLocal9, (Object_140A71E90_3*)(&tLocal2.n28), (Object_140A71E90*)(&tLocal2.nA8), &tLocal5))
            {
                tLocal2.n0C = sub_00000001409F7610(pLocal9);
                unsigned char nLocal10 = 1;
                tLocal2.n10 = UnitGetIdEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x7FC);
                sub_000000014055BA80(toRemove, sub_000000014055BCC0(&tLocal2.n68, &tLocal2.n10, &nLocal10, &tLocal2.n0C, &tLocal2.n30));
                sub_0000000140A72100(pLocal9, (Object_140A72100_1*)(&tLocal2.n28), &tLocal5);
            }
            else
            {
                __stosb((unsigned char*)(&tLocal2.n14), 0, 4);
                tLocal2.n18 = sub_00000001409F7610(pLocal9);
                unsigned char nLocal11 = 0;
                tLocal2.n1C = UnitGetIdEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x801);
                sub_000000014055B990((Object_14055B990*)toRemove, sub_000000014055BD70(&tLocal2.n88, &tLocal2.n1C, &nLocal11, &tLocal2.n18, &tLocal2.n14));
            }
        }
    }
    return true;
}

// 0x0000000140554100
void sub_0000000140554100(Object_14055B990* pArg1, UNIT* pArg2, unsigned char nArg3)
{
    if (UnitGetItemCode(pArg2) == 0x20786F62)
    {
        sub_00000001404035E0(25, 0);
        Object_140554100 tLocal1 = {};
        for (UNIT* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UnitGetInventoryEx((UNIT*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x812)); pLocal2; pLocal2 = (UNIT*)ItemGetNextItem(pLocal2))
        {
            if (!UnitGetMode((UNIT const*)pLocal2) && !ItemGetInvPage(pLocal2) && (!nArg3 || pArg2 != pLocal2))
            {
                Object_140A6A180_in54100 tLocal3;
                sub_0000000140A72100(pLocal2, sub_0000000140A6A180((Object_140A6A180*)(&tLocal3), pLocal2), &tLocal1);
            }
        }
        unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex()));
        Object_140A71E90 tLocal5;
        sub_0000000140B0CE20(nLocal4, sub_00000001409F8DC0(UnitGetControl(UnitGetControlIndex()), 0, !sub_000000014036B040() ? 1 : 0), 0, &tLocal5);
        Object_14055B8A0_in54100 tLocal6;
        sub_000000014055CCD0(&tLocal6);
        for (UNIT* pLocal7 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UnitGetInventoryEx((UNIT*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x822)); pLocal7; pLocal7 = (UNIT*)ItemGetNextItem(pLocal7))
        {
            if (!UnitGetMode((UNIT const*)pLocal7) && ItemGetInvPage(pLocal7) == 3)
                sub_000000014055B8A0((Object_14055B8A0*)(&tLocal6), &pLocal7);
        }
        Object_140554100_1 tLocal8 = {};
        unsigned char nLocal9 = tLocal8.n00;
        unsigned char nLocal10 = nLocal9;
        void* pLocal11 = sub_000000014055BB70(&tLocal6);
        void* pLocal12 = sub_000000014055B880(&tLocal6);
        sub_000000014055C0A0(pLocal12, pLocal11, nLocal10);
        Object_140554100_2 tLocal13 = {};
        Object_140A6A120_in54100 tLocal14;
        sub_0000000140A6A120((Object_140A6A120*)(&tLocal14), 0, tLocal13.n00);
        Object_14055B8A0_in54100* pLocal15 = &tLocal6;
        UNIT** pLocal16 = (UNIT**)sub_000000014048D3C0(pLocal15);
        for (UNIT** pLocal17 = (UNIT**)sub_000000014048D490(pLocal15); pLocal16 != pLocal17; ++pLocal16)
        {
            UNIT** pLocal18 = pLocal16;
            if (sub_0000000140A71E90(*pLocal18, (Object_140A71E90_3*)(&tLocal14), &tLocal5, &tLocal1))
            {
                int nLocal19 = sub_00000001409F7610(*pLocal18);
                unsigned char nLocal20 = 1;
                int nLocal21 = UnitGetIdEx(*pLocal18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x82F);
                Object_140554100_3 tLocal22;
                sub_000000014055BA80(pArg1, sub_000000014055BCC0(&tLocal22, &nLocal21, &nLocal20, &nLocal19, &tLocal14.n08));
                sub_0000000140A72100(*pLocal18, &tLocal14, &tLocal1);
            }
            else
            {
                Object_140554100_4 tLocal23 = {};
                int nLocal24 = sub_00000001409F7610(*pLocal18);
                unsigned char nLocal25 = 0;
                int nLocal26 = UnitGetIdEx(*pLocal18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x834);
                Object_140554100_5 tLocal27;
                sub_000000014055B990(pArg1, sub_000000014055BD70(&tLocal27, &nLocal26, &nLocal25, &nLocal24, &tLocal23));
            }
        }
        sub_000000014055D640(&tLocal6);
    }
}

// 0x0000000140554550
void sub_0000000140554550(void* pArg1, long long* pArg2, D2InventoryStrc* pArg3, unsigned char nArg4)
{
    *pArg2 = 0;
    for (UNIT* pLocal1 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg3); pLocal1; pLocal1 = (UNIT*)ItemGetNextItem(pLocal1))
    {
        if (!UnitGetMode((UNIT const*)pLocal1) && ItemGetInvPage(pLocal1) == nArg4)
        {
            int nLocal2 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x609);
            long long nLocal3 = *pArg2;
            ++*pArg2;
            *(int*)sub_000000014055DCB0(pArg1, (void*)nLocal3) = nLocal2;
        }
    }
    Object_140554550 tLocal4 = {};
    unsigned char nLocal5 = tLocal4.n00;
    unsigned char nLocal6 = nLocal5;
    long long nLocal7 = *pArg2;
    void* pLocal8 = sub_000000014055B860(pArg1);
    void* pLocal9 = sub_000000014055C000(pLocal8, (void*)nLocal7);
    void* pLocal10 = sub_000000014055B860(pArg1);
    sub_000000014055C060(pLocal10, pLocal9, nLocal6);
}

// 0x00000001405546A0
bool sub_00000001405546A0(void* pArg1, void* pArg2, void* pArg3, unsigned long long nArg4, void* pArg5, unsigned char nArg6)
{
    Object_1405546A0 tLocal8 = {};
    Object_1405546A0_7 tLocal1;
    memset(&tLocal1, 255, 512);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg5);
    Object_1405546A0_1 tLocal3;
    sub_0000000140B0CE20(nLocal2, sub_00000001409F8DC0((UNIT*)pArg5, nArg6, !sub_000000014036B040()), 0, &tLocal3);
    Object_1405546A0_2 tLocal4 = {};
    Object_1405546A0_3 tLocal7 = { nArg6, tLocal4.n00 };
    unsigned long long nLocal5 = 0;
    for (; nLocal5 < nArg4; ++nLocal5)
    {
        void* pLocal6 = UnitGetFromId(((Object_1405546A0_4*)&((D2Array_14055DCB0*)pArg3)->operator[](nLocal5))->n00, 4);
        if (!sub_0000000140A71E90(pLocal6, (Object_140A71E90_3*)(&tLocal7), (Object_140A71E90*)(&tLocal3), &tLocal8))
        {
            return false;
        }
        else
        {
            sub_0000000140A72100(pLocal6, (Object_140A72100_1*)(&tLocal7), &tLocal8);
            int nLocal9 = sub_00000001409F7610(pLocal6);
            unsigned int nLocal10 = nLocal9;
            ((Object_1405546A0_5*)sub_000000014055DD70(pArg1, (void*)nLocal5))->n00 = nLocal10;
            ((Object_1405546A0_5*)sub_000000014055DD70(pArg2, (void*)nLocal5))->n00 = tLocal7.n08;
            tLocal1.a00[(unsigned int)UnitGetGameX((UNIT*)pLocal6)][(unsigned int)UnitGetGameY((UNIT*)pLocal6)] = (unsigned short)nLocal5;
        }
    }
    unsigned long long nLocal12 = 0;
    for (; nLocal12 < nArg4; ++nLocal12)
    {
        unsigned short nLocal14 = tLocal1.a00[((Point_1405546A0*)sub_000000014055DD70(pArg2, (void*)nLocal12))->nX][((Point_1405546A0*)sub_000000014055DD70(pArg2, (void*)nLocal12))->nY];
        if ((unsigned long long)(unsigned int)nLocal14 < nArg4)
        {
            void* pLocal15 = UnitGetFromId(((Object_1405546A0_4*)&((D2Array_14055DCB0*)pArg3)->operator[](nLocal12))->n00, 4);
            void* pLocal16 = UnitGetFromId(((Object_1405546A0_4*)&((D2Array_14055DCB0*)pArg3)->operator[]((unsigned long long)(unsigned int)nLocal14))->n00, 4);
            unsigned char nLocal18;
            unsigned char nLocal17;
            ITEMS_GetDimensions(pLocal15, &nLocal17, &nLocal18, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h"), 0x7AC);
            unsigned char nLocal20;
            unsigned char nLocal19;
            ITEMS_GetDimensions(pLocal16, &nLocal19, &nLocal20, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h"), 0x7AC);
            if (nLocal17 == nLocal19 && nLocal18 == nLocal20)
            {
                sub_000000014055C0E0((Object_14055C0E0_2*)&tLocal1.a00[((Point_1405546A0*)sub_000000014055DD70(pArg1, (void*)nLocal12))->nX][((Point_1405546A0*)sub_000000014055DD70(pArg1, (void*)nLocal12))->nY], (Object_14055C0E0_3*)&tLocal1.a00[((Point_1405546A0*)sub_000000014055DD70(pArg1, (void*)(unsigned long long)(unsigned int)nLocal14))->nX][((Point_1405546A0*)sub_000000014055DD70(pArg1, (void*)(unsigned long long)(unsigned int)nLocal14))->nY]);
                void* pLocal25 = sub_000000014055DD70(pArg1, (void*)(unsigned long long)(unsigned int)nLocal14);
                void* pLocal26 = sub_000000014055DD70(pArg1, (void*)nLocal12);
                sub_000000014055C1B0((Object_14055C1B0_1*)pLocal26, (Object_14055C1B0_3*)pLocal25);
                void* pLocal27 = &((D2Array_14055DCB0*)pArg3)->operator[]((unsigned long long)(unsigned int)nLocal14);
                void* pLocal28 = &((D2Array_14055DCB0*)pArg3)->operator[](nLocal12);
                sub_000000014055C150(pLocal28, pLocal27);
            }
        }
    }
    return true;
}

// 0x0000000140554BF0
static bool sub_0000000140554BF0(void* pArg1)
{
    return UnitGetMode((UNIT const*)pArg1) == 1 && ItemGetInvPage((UNIT*)pArg1) == 255;
}

// 0x0000000140556F10
void sub_0000000140556F10(void* pArg1)
{
    sub_000000014055EE60(nullptr, pArg1);
}

// 0x0000000140556F70
void* sub_0000000140556F70(Object_140556F70* pArg1, Object_140556F70_1* pArg2)
{
    sub_0000000140557140((Object_140557140*)pArg1, (Object_140557140_2*)(sub_000000014055BC90(pArg2)));
    pArg1->n0C = *(int*)sub_000000014055BB90(pArg2->p18);
    return pArg1;
}

// 0x0000000140557030
void* sub_0000000140557030(Object_140557030* pArg1, Object_140557030_1* pArg2)
{
    sub_0000000140557090((Object_140557090*)pArg1, (void**)(sub_000000014055BC70(pArg2)));
    pArg1->t04 = *(Object_140557030_2*)sub_000000014055BBA0(pArg2->p08);
    return pArg1;
}

// 0x0000000140557090
void* sub_0000000140557090(Object_140557090* pArg1, void** pArg2)
{
    sub_00000001403EB6D0(pArg2);
    *pArg1 = *(Object_140557090*)sub_000000014055BBA0(*pArg2);
    return pArg1;
}

// 0x0000000140557140
void* sub_0000000140557140(Object_140557140* pArg1, Object_140557140_2* pArg2)
{
    sub_0000000140557030((Object_140557030*)pArg1, (Object_140557030_1*)(sub_000000014055BC60(pArg2)));
    pArg1->n08 = ((Object_140557140_1*)sub_000000014055BBB0(pArg2->p10))->n00;
    return pArg1;
}

// 0x0000000140557200
void* sub_0000000140557200(Object_140557200* pArg1)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_0000000145C2FF18;
    void* pLocal1 = (void*)4;
    void* pLocal2 = operator new((unsigned long long)(pLocal1), &pArg1->n10);
    __stosb((unsigned char*)pLocal2, 0, (unsigned long long)pLocal1);
    return pArg1;
}

// 0x0000000140557280
void* sub_0000000140557280(Object_140557280* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014055C7A0(pArg1, sub_000000014055BF80(pArg3));
    pArg1->p08 = pArg2;
    return pArg1;
}

// 0x00000001405572E0
void* sub_00000001405572E0(S* p)
{
    sub_000000014055C7E0(p);
    p->qword18 = 0;
    return p;
}

// 0x00000001405575A0
void* sub_00000001405575A0(Object_1405575A0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_000000014055BBD0(pArg5);
    void* pLocal2 = sub_0000000140485580(pArg4);
    void* pLocal3 = sub_0000000140352CE0(pArg3);
    sub_0000000140557B60((Object_140557B60*)pArg1, pLocal3, pLocal2, pLocal1);
    pArg1->p18 = sub_0000000140485570(pArg2);
    return pArg1;
}

// 0x0000000140557810
void* sub_0000000140557810(Object_140557810* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014055D260(pArg1, sub_000000014055BBD0(pArg3));
    pArg1->p08 = sub_0000000140485580(pArg2);
    return pArg1;
}

// 0x0000000140557A80
static void* sub_0000000140557A80(Object_140557A80* pArg1, void* pArg2)
{
    sub_00000001404430A0(&pArg1->n00);
    if (!sub_0000000140554CA0(pArg2))
        sub_0000000140557F30(&pArg1->n00, sub_000000014055BFB0(pArg2));
    sub_000000014055D3A0((Object_14055D3A0*)pArg2);
    return pArg1;
}

// 0x0000000140557B60
void* sub_0000000140557B60(Object_140557B60* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014055BBD0(pArg4);
    void* pLocal2 = sub_0000000140485580(pArg3);
    sub_0000000140557810((Object_140557810*)pArg1, pLocal2, pLocal1);
    pArg1->p10 = sub_0000000140352CE0(pArg2);
    return pArg1;
}

// 0x0000000140557F80
void* sub_0000000140557F80(void* pArg1, void* pArg2)
{
    sub_00000001405624E0((Object_1405624E0*)pArg1, sub_0000000140562320((Object_140562320*)pArg2));
    void* pLocal1 = sub_000000014055BC20(sub_00000001405600C0(pArg2));
    sub_0000000140557EA0(sub_00000001405600D0(pArg1), pLocal1);
    return pArg1;
}

// 0x0000000140558620
static unsigned char sub_0000000140558620(void* pArg1, int* pArg2, int* pArg3)
{
    void* pLocal1 = UnitGetFromId(*pArg2, 4);
    void* pLocal2 = UnitGetFromId(*pArg3, 4);
    unsigned char nLocal3;
    unsigned char nLocal4;
    ITEMS_GetDimensions(pLocal1, &nLocal3, &nLocal4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h"), 0x7AC);
    unsigned char nLocal5;
    unsigned char nLocal6;
    ITEMS_GetDimensions(pLocal2, &nLocal5, &nLocal6, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h"), 0x7AC);
    return (unsigned char)(nLocal4 != nLocal6 ? nLocal4 > nLocal6 ? 1 : 0 : nLocal3 > nLocal5 ? 1 : 0);
}

// 0x0000000140558750
static unsigned char sub_0000000140558750(void* pArg1, UNIT** pArg2, UNIT** pArg3)
{
    return (unsigned char)(UnitGetGameY(*pArg2) != UnitGetGameY(*pArg3) ? (unsigned int)UnitGetGameY(*pArg2) < UnitGetGameY(*pArg3) ? 1 : 0 : (unsigned int)UnitGetGameX(*pArg2) < UnitGetGameX(*pArg3) ? 1 : 0);
}

// 0x0000000140558850
static bool sub_0000000140558850(Object_140558850* pArg1, Object_140558850_1* pArg2)
{
    void* pLocal1 = pArg1->p00;
    long long nLocal2 = pArg2 - (Object_140558850_1*)sub_0000000140560FC0(pArg1->p08);
    void* pLocal3;
    long long nLocal4;
    return *(unsigned short*)sub_000000014055DD70(pLocal1, (void*)nLocal2) != pArg2->n00 || ((Object_140558850_2*)(pLocal3 = pArg1->p00, (nLocal4 = pArg2 - (Object_140558850_1*)sub_0000000140560FC0(pArg1->p08), sub_000000014055DD70(pLocal3, (void*)nLocal4))))->n02 != pArg2->n02;
}

// 0x0000000140558AB0
void sub_0000000140558AB0(Object_140558AB0* pArg1, void* pArg2)
{
    sub_000000014055F450((Object_14055F450*)pArg1);
    void* pLocal1 = sub_000000014055F840(pArg1);
    void* pLocal2 = operator new(16, pLocal1);
    void* pLocal3 = sub_000000014055B0D0(pArg2);
    sub_00000001405576E0(pLocal2, pLocal3);
    pArg1->n10 = 1;
}

// 0x0000000140558D70
void sub_0000000140558D70(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(0x48, pArg1);
    void* pLocal2 = sub_000000014055B120(pArg2);
    sub_00000001405579D0(pLocal1, pLocal2);
}

// 0x0000000140559130
void* sub_0000000140559130(int nArg1)
{
    return sub_0000000140558B30(sub_000000014158F7B0(nArg1));
}

// 0x00000001405591E0
void* sub_00000001405591E0(void* pArg1)
{
    Object_1405591E0 tLocal1;
    tLocal1.p00 = (void*)0x48;
    tLocal1.p08 = (void*)8;
    tLocal1.n10 = 1;
    *(Object_1405591E0_1*)pArg1 = *(Object_1405591E0_1*)(&tLocal1);
    return pArg1;
}

// 0x00000001405594E0
void sub_00000001405594E0(Object_1405594E0* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(0x48, pArg2);
    void* pLocal2 = sub_000000014055B510(sub_000000014055F7B0(&pArg1->n08));
    sub_00000001405579D0(pLocal1, pLocal2);
}

// 0x0000000140559550
void* sub_0000000140559550(Pool_140559550* pPool, const Value_14055B140& tValue)
{
    Node_14055F310* pNode = sub_000000014055F310(pPool);
    return sub_000000014055A850(pNode, sub_000000014055B140(tValue));
}

// 0x0000000140559760
static void sub_0000000140559760(Object_140559760* pArg1, Object_140559760* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_140559760* pLocal2 = pArg1;
        Object_140559760* pLocal3 = (Object_140559760*)((char*)pArg2 - 4);
        Object_140559760* pLocal4 = pLocal2;
        Object_140559760* pLocal5 = pLocal3;
        Object_140559760* pLocal6 = pLocal2;
        Object_140559760* pLocal7 = pLocal3;
        void* pLocal8 = sub_000000014055A510(pArg1, pArg2, nArg4);
        sub_000000014055C150(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_0000000140559640(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_0000000140559640(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_000000014055C150(pLocal4, pLocal5);
            if (!sub_0000000140559640(nArg4, pLocal4, pLocal3) && !sub_0000000140559640(nArg4, pLocal3, pLocal4))
            {
                Object_140559760* pLocal9 = pLocal6;
                ++pLocal6;
                sub_000000014055C150(pLocal9, pLocal4);
            }
            if (!sub_0000000140559640(nArg4, pLocal3, pLocal5) && !sub_0000000140559640(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_000000014055C150(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_000000014055C150(pLocal4, pLocal3);
        pLocal5 = (Object_140559760*)((char*)pLocal4 - 4);
        ++pLocal4;
        for (Object_140559760* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_000000014055C150(pLocal10, pLocal5);
        }
        for (Object_140559760* pLocal11 = (Object_140559760*)((char*)pLocal3 - 4); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_000000014055C150(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_0000000140559760(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_000000014055B150(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_000000014055A0C0((int*)pArg1, (int*)pArg2, nArg4);
}

// 0x000000014055A0C0
static void sub_000000014055A0C0(int* pArg1, int* pArg2, unsigned char nArg3)
{
    int* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        int* pLocal2 = pLocal1;
        int nLocal3 = *(int*)sub_000000014055B4A0(pLocal1);
        while (pLocal2 != pArg1 && sub_0000000140559640(nArg3, &nLocal3, (char*)pLocal2 - 4))
        {
            *pLocal2 = *(int*)sub_000000014055B4A0((char*)pLocal2 - 4);
            --pLocal2;
        }
        *pLocal2 = *(int*)sub_000000014055B4A0(&nLocal3);
    }
}

// 0x000000014055A1D0
void sub_000000014055A1D0(void** pArg1, void** pArg2, unsigned char nArg3)
{
    void** pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        void** pLocal2 = pLocal1;
        void* pLocal3 = *(void**)sub_000000014048C770(pLocal1);
        while (pLocal2 != pArg1 && sub_00000001405595A0(nArg3, &pLocal3, (char*)pLocal2 - 8))
        {
            *pLocal2 = *(void**)sub_000000014048C770((char*)pLocal2 - 8);
            --pLocal2;
        }
        *pLocal2 = *(void**)sub_000000014048C770(&pLocal3);
    }
}

// 0x000000014055A510
static void* sub_000000014055A510(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = (int*)pArg1 + (((long long)((char*)pArg2 - (char*)pArg1) >> 2) / 2);
    pArg2 = (char*)pArg2 - 4;
    unsigned long long nLocal2 = (((long long)((char*)pArg2 - (char*)pArg1) >> 2) + 1) / 8;
    void* pLocal3 = sub_000000014055A2F0(pArg1, (int*)pArg1 + (nLocal2), (int*)pArg1 + (nLocal2 * 2), nArg3);
    void* pLocal4 = sub_000000014055A2F0((char*)pLocal1 - (nLocal2 << 2), pLocal1, (int*)pLocal1 + (nLocal2), nArg3);
    void* pLocal5 = sub_000000014055A2F0((char*)pArg2 - (nLocal2 << 1 << 2), (char*)pArg2 - (nLocal2 << 2), pArg2, nArg3);
    return sub_000000014055A2F0(pLocal3, pLocal4, pLocal5, nArg3);
}

// 0x000000014055A8D0
static void sub_000000014055A8D0(int* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!((bool(*)(void*, void*, void*))sub_0000000140558620)(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        pArg1[nArg3] = *(int*)sub_000000014055B4A0(&pArg1[nLocal1]);
        nArg3 = nLocal1;
    }
    pArg1[nArg3] = *(int*)sub_000000014055B4A0(pArg4);
}

// 0x000000014055A9B0
static void sub_000000014055A9B0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000140558750(&pArg5, (UNIT**)((void**)pArg1 + (nLocal1)), (UNIT**)pArg4))
        {
            break;
        }
        ((long long*)pArg1)[nArg3] = ((Object_14055A9B0*)sub_000000014048C770((void**)pArg1 + (nLocal1)))->n00;
        nArg3 = nLocal1;
    }
    ((long long*)pArg1)[nArg3] = ((Object_14055A9B0*)sub_000000014048C770(pArg4))->n00;
}

// 0x000000014055ABC0
void* sub_000000014055ABC0(Object_14055ABC0_1* pArg1, void* pArg2, Object_14055ABC0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_14055ABC0*)(&pArg3->n10), pArg1 = (Object_14055ABC0_1*)(&pArg1->n10))
    {
        sub_000000014055DA90((Object_14055DA90*)pArg3, (Object_14055DA90_1*)pArg1);
    }
    return pArg3;
}

// 0x000000014055ACD0
static bool sub_000000014055ACD0(Object_14055ACD0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_0000000140558850((Object_140558850*)pArg3, (Object_140558850_1*)pArg1))
        {
            return true;
        }
    }
    return false;
}

// 0x000000014055AD70
static void sub_000000014055AD70(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000140558620(&pArg5, (int*)pArg1 + (nLocal2), (int*)((char*)pArg1 + -4 + nLocal2 * 4)))
        {
            --nLocal2;
        }
        ((int*)pArg1)[nArg2] = ((Object_14055AD70_1*)sub_000000014055B4A0((int*)pArg1 + (nLocal2)))->n00;
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        ((int*)pArg1)[nArg2] = ((Object_14055AD70_1*)sub_000000014055B4A0((char*)pArg1 + -4 + nLocal2 * 4))->n00;
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_000000014055B4A0(pArg4);
    ((void(*)(int*, long long, long long, void*, unsigned char))sub_000000014055A8D0)((int*)pArg1, (long long)pLocal1, nArg2, pLocal4, nLocal3);
}

// 0x000000014055AF10
static void sub_000000014055AF10(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000140558750(&pArg5, (UNIT**)((void**)pArg1 + (nLocal2)), (UNIT**)((char*)pArg1 + -8 + nLocal2 * 8)))
        {
            --nLocal2;
        }
        ((long long*)pArg1)[nArg2] = ((Object_14055AF10_1*)sub_000000014048C770((void**)pArg1 + (nLocal2)))->n00;
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        ((long long*)pArg1)[nArg2] = ((Object_14055AF10_1*)sub_000000014048C770((char*)pArg1 + -8 + nLocal2 * 8))->n00;
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_000000014048C770(pArg4);
    ((void(*)(void*, long long, long long, void*, unsigned char))sub_000000014055A9B0)(pArg1, (long long)pLocal1, nArg2, pLocal4, nLocal3);
}

// 0x000000014055B210
void sub_000000014055B210(int* pArg1, int* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        int nLocal3 = *(int*)sub_000000014055B4A0(&pArg1[nLocal2]);
        ((void(*)(void*, void*, void*, void*, unsigned char))sub_000000014055AD70)(pArg1, (void*)nLocal2, (void*)nLocal1, sub_000000014055B4A0(&nLocal3), nArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}

// 0x000000014055B550
void sub_000000014055B550(int* pArg1, int* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        int nLocal1 = *(int*)sub_000000014055B4A0(pArg2);
        *pArg2 = *(int*)sub_000000014055B4A0(pArg1);
        ((void(*)(void*, void*, void*, void*, unsigned char))sub_000000014055AD70)(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_000000014055B4A0(&nLocal1), nArg3);
    }
}

// 0x000000014055B620
void sub_000000014055B620(void** pArg1, void** pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        void* pLocal1 = *(void**)sub_000000014048C770(pArg2);
        *pArg2 = *(void**)sub_000000014048C770(pArg1);
        ((void(*)(void*, void*, void*, void*, unsigned char))sub_000000014055AF10)(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_000000014048C770(&pLocal1), nArg3);
    }
}

// 0x000000014055B6F0
void sub_000000014055B6F0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_0000000140559760((Object_140559760*)pArg1, (Object_140559760*)pArg2, (long long)((char*)pArg2 - (char*)pArg1) >> 2, nArg3);
}

// 0x000000014055B8A0
void* sub_000000014055B8A0(Object_14055B8A0* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014048D700(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    void* pLocal1 = &pArg1->p00[pArg1->n08];
    void** pLocal2 = (void**)operator new(8, pLocal1);
    *pLocal2 = *(void**)sub_000000014055BBC0(pArg2);
    ++pArg1->n08;
    return pLocal1;
}

// 0x000000014055B990
void* sub_000000014055B990(Object_14055B990* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140562360(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_14055B990_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = operator new(16, pLocal1);
    void* pLocal3 = sub_000000014055BC40(pArg2);
    sub_0000000140556F70((Object_140556F70*)pLocal2, (Object_140556F70_1*)pLocal3);
    ++pArg1->n08;
    return pLocal1;
}

// 0x000000014055BCC0
void* sub_000000014055BCC0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_000000014055BBD0(pArg5);
    void* pLocal2 = sub_0000000140485580(pArg4);
    void* pLocal3 = sub_0000000140352CE0(pArg3);
    void* pLocal4 = sub_0000000140485570(pArg2);
    sub_00000001405575A0((Object_1405575A0*)pArg1, pLocal4, pLocal3, pLocal2, pLocal1);
    return pArg1;
}

// 0x000000014055C0E0
void sub_000000014055C0E0(Object_14055C0E0_2* pArg1, Object_14055C0E0_3* pArg2)
{
    Object_14055C0E0 tLocal1;
    tLocal1.n00 = ((Object_14055C0E0_1*)sub_000000014055B490(pArg1))->n00;
    pArg1->n00 = ((Object_14055C0E0_1*)sub_000000014055B490(pArg2))->n00;
    pArg2->n00 = ((Object_14055C0E0_1*)sub_000000014055B490(&tLocal1))->n00;
}

// 0x000000014055C1B0
void sub_000000014055C1B0(Object_14055C1B0_1* pArg1, Object_14055C1B0_3* pArg2)
{
    int nLocal1 = ((Object_14055C1B0*)sub_000000014055B4C0(pArg1))->n00;
    *(Object_14055C1B0_2*)&pArg1->n00 = *(Object_14055C1B0_2*)&((Object_14055C1B0*)sub_000000014055B4C0(pArg2))->n00;
    *(Object_14055C1B0_2*)&pArg2->n00 = *(Object_14055C1B0_2*)&((Object_14055C1B0*)sub_000000014055B4C0(&nLocal1))->n00;
}

// 0x000000014055C500
void* sub_000000014055C500(Object_14055C500* pArg1, Object_14055C500_1* pArg2)
{
    Object_14055C500* pLocal1 = pArg1;
    sub_000000014055CD60(pLocal1, &pArg2->n00);
    pArg1->t28 = pArg2->t28;
    void* pLocal2 = &pArg1->n30;
    sub_000000014055D120(pLocal2, &pArg2->n30);
    return pArg1;
}

// 0x000000014055C620
static void* sub_000000014055C620(Object_14055C620* pArg1, void* pArg2, Object_14055C620_1* pArg3, void* pArg4)
{
    Object_14055C620* pLocal1 = pArg1;
    sub_000000014055CDB0(pLocal1, pArg2);
    pArg1->t28 = *pArg3;
    void* pLocal2 = &pArg1->n30;
    sub_000000014055D190(pLocal2, pArg4);
    return pArg1;
}

// 0x000000014055C8E0
void* sub_000000014055C8E0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0(pArg1, pArg2, (int)sub_0000000140343850((void*)16, (void*)8), 8, nArg3, nArg4);
    return pArg1;
}

// 0x000000014055CE00
void* sub_000000014055CE00(Object_14055CE00* pArg1, void* pArg2)
{
    pArg1->n04 = 1;
    int* pLocal1 = (int*)operator new(4, &pArg1->n00);
    *pLocal1 = *(int*)sub_000000014055BF70(pArg2);
    return pArg1;
}

// 0x000000014055CF30
void* sub_000000014055CF30(Object_14055CF30* pArg1, Object_14055CF30_1* pArg2)
{
    pArg1->n04 = pArg2->n04;
    if (pArg1->n04)
    {
        Object_14055CF30_1* pLocal1 = pArg2;
        float* pLocal2 = (float*)operator new(4, &pArg1->n00);
        *pLocal2 = pLocal1->f00;
    }
    return pArg1;
}

// 0x000000014055CFC0
void* sub_000000014055CFC0(Object_14055CFC0* pArg1, Object_14055CFC0_1* pArg2)
{
    pArg1->n08 = 1;
    Object_14055CFC0_1* pLocal1 = (Object_14055CFC0_1*)operator new(8, &pArg1->n00);
    *pLocal1 = *pArg2;
    return pArg1;
}

// 0x000000014055D0A0
void* sub_000000014055D0A0(Object_14055D0A0* pArg1, unsigned char nArg2, Object_14055D0A0_1* pArg3)
{
    pArg1->n00 = pArg3->n00;
    sub_000000014055D2E0(&pArg1->n08);
    return pArg1;
}

// 0x000000014055D360
void* sub_000000014055D360(Object_14055D360* pArg1)
{
    pArg1->n00 = 0;
    sub_000000014055D0F0(&pArg1->n08);
    return pArg1;
}

// 0x000000014055D3A0
static void sub_000000014055D3A0(Object_14055D3A0* pArg1)
{
    sub_000000014055D760(&pArg1->n30);
    sub_00000001404461E0(&pArg1->n00);
}

// 0x000000014055D7A0
void sub_000000014055D7A0(Object_14055D7A0* pArg1)
{
    if (pArg1->p08)
    {
        ((void (*)(void*))((Object_14055D7A0_1*)sub_00000001405600C0(pArg1))->p00)(pArg1->p08);
    }
}

// 0x000000014055D800
void sub_000000014055D800(Object_14055D800* pArg1)
{
    if (pArg1->p18)
    {
        void* pLocal1 = sub_00000001405600D0(pArg1);
        void* pLocal2 = pArg1->p18;
        sub_000000014055EF80(pLocal1, pLocal2);
    }
    sub_000000014055D4B0(pArg1);
}

// 0x000000014055D8E0
void* sub_000000014055D8E0(void* pArg1, void* pArg2)
{
    if (pArg1 != pArg2)
    {
        sub_0000000140560D70(pArg1);
        Object_14055D8E0 tLocal1;
        Object_14055D8E0_1 tLocal2;
        tLocal2 = *(Object_14055D8E0_1*)sub_0000000140561350(pArg2, &tLocal1);
        Object_14055D8E0_2 tLocal3;
        Object_14055D8E0_3 tLocal4;
        tLocal4 = *(Object_14055D8E0_3*)sub_0000000140560C10(pArg2, &tLocal3);
        sub_000000014055BE30(pArg1, *(Object_14055BE30_Arg2*)(&tLocal4), *(Object_14055BE30_Arg3*)(&tLocal2));
    }
    return pArg1;
}

// 0x000000014055DA90
void* sub_000000014055DA90(Object_14055DA90* pArg1, Object_14055DA90_1* pArg2)
{
    pArg1->n0C = pArg2->n0C;
    sub_000000014055DB60((Object_14055DB60*)pArg1, (Object_14055DB60_1*)pArg2);
    return pArg1;
}

// 0x000000014055DAE0
void* sub_000000014055DAE0(Object_14055DAE0* pArg1, Object_14055DAE0* pArg2)
{
    *pArg1 = *pArg2;
    return pArg1;
}

// 0x000000014055DB10
void* sub_000000014055DB10(Object_14055DB10* pArg1, Object_14055DB10_1* pArg2)
{
    *(Object_14055DB10_2*)&pArg1->n04 = *(Object_14055DB10_2*)&pArg2->n04;
    sub_000000014055DAE0((Object_14055DAE0*)pArg1, (Object_14055DAE0*)pArg2);
    return pArg1;
}

// 0x000000014055DB60
void* sub_000000014055DB60(Object_14055DB60* pArg1, Object_14055DB60_1* pArg2)
{
    pArg1->n08 = pArg2->n08;
    sub_000000014055DB10((Object_14055DB10*)pArg1, (Object_14055DB10_1*)((Object_14055DB10_2*)pArg2));
    return pArg1;
}

// 0x000000014055DDD0
void* sub_000000014055DDD0(Object_14055DDD0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001405604F0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001405577B0(&nLocal3, sub_000000014055FB00(pArg1, &nLocal2));
    sub_0000000140560730(pArg1);
    Object_14055DDD0_1** pLocal4 = (Object_14055DDD0_1**)sub_0000000140560030(pArg1, sub_000000014055EFC0(&nLocal1, pArg2));
    Object_14055DDD0_1** pLocal5 = (Object_14055DDD0_1**)sub_000000014055FF70(pArg1, pLocal4, pArg2);
    Object_14055DDD0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_14055DDD0_1*)sub_00000001405609E0(&nLocal3, (void*)1);
        void* pLocal7 = operator new(48, pLocal6);
        sub_0000000140557510(pLocal7, *pLocal4, g_0000000145C2BB4E, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_000000014055FB30(pArg1);
    }
    return &pLocal6->nC0;
}

// 0x000000014055DF90
void* sub_000000014055DF90(Object_14055DF90* pArg1)
{
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\optional.h"
    BC_ASSERT_TEXT(pArg1->n08, "m_init");
    void* pLocal1 = pArg1;
    return pLocal1;
}

// 0x000000014055E0A0
void* sub_000000014055E0A0(Object_14055E0A0* pArg1)
{
#line 219 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\mem_unique_ptr.h"
    BC_ASSERT_TEXT(pArg1->p18, "m_pointer");
    return pArg1->p18;
}

// 0x000000014055E3F0
bool sub_000000014055E3F0(Object_14055E3F0* pArg1, ...)
{
    void* pLocal1 = (void*)256;
    return sub_0000000140334FE0((bcErrorRecord*)g_0000000149966910, (const unsigned long long&)(*(void*const*)pArg1->p00), (const unsigned long long&)(*(void*const*)(&pLocal1)));
}

// 0x000000014055E810
bool sub_000000014055E810(void* pArg1)
{
    void* pLocal1 = GetItemInCursor();
    if (pLocal1)
        sub_00000001406984E0(pLocal1);
    return pLocal1 != nullptr;
}

// 0x000000014055ECF0
bool sub_000000014055ECF0(Object_14055ECF0* pArg1)
{
    int nLocal1 = 50;
    bool bLocal2 = false;
    void* pLocal3 = (void*)TIME_GetNanoseconds();
    if (sub_000000014037A8E0(pLocal3, pArg1->p28))
    {
        if (sub_000000014055F040(&pArg1->n00) || *(int*)sub_000000014055E000(&pArg1->n30) >= 50)
            bLocal2 = true;
        else
        {
            int* pLocal4 = (int*)sub_000000014055E000(&pArg1->n30);
            ++*pLocal4;
            void* pLocal5 = sub_000000014037A860(pLocal3, g_0000000145C2F560);
            pArg1->p28 = pLocal5;
        }
    }
    return bLocal2;
}

// 0x000000014055EF10
void sub_000000014055EF10(void* pArg1)
{
    ((void(*)(int, void*, void*, void*, bool))SOUNDINST_PlaySound)(3, nullptr, nullptr, nullptr, false);
}

// 0x000000014055EF80
void sub_000000014055EF80(void* pArg1, void* pArg2)
{
    sub_000000014055F8F0(pArg1, *(void**)sub_000000014055B0E0(&pArg2));
}

// 0x000000014055F450
void sub_000000014055F450(Object_14055F450* pArg1)
{
    if (pArg1->n10)
    {
        void* pLocal1 = sub_000000014055F840(pArg1);
        ((Interface_14055F450*)pLocal1)->vf0(0);
    }
    pArg1->n10 = 0;
}

// 0x000000014055F4C0
void* sub_000000014055F4C0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    Object_14055F4C0 tLocal3;
    sub_00000001404ACB40(pLocal1, &tLocal3, &pLocal2);
    void* pLocal4 = pArg1;
    Object_14055F4C0_1 tLocal5;
    if (sub_000000014040E4E0(&tLocal3, sub_00000001404AC9E0(pLocal4, &tLocal5)))
    {
        void* pLocal6 = pArg1;
        Object_14055F4C0 tLocal7;
        tLocal7 = tLocal3;
        Object_14055F4C0_2 tLocal8;
        return sub_0000000140561440(pLocal6, &tLocal8, *(Object_140561440_Arg3*)(&tLocal7));
    }
}

// 0x000000014055F7C0
void* sub_000000014055F7C0(Object_14055F7C0* pArg1)
{
    return &pArg1->nC3AC0;
}

// 0x000000014055F850
bool sub_000000014055F850(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    Object_14055F850 tLocal4;
    void* pLocal3 = sub_0000000140410880(pLocal1, &tLocal4, &pLocal2);
    void* pLocal5 = pArg1;
    Object_14055F850_1 tLocal7;
    void* pLocal6 = sub_00000001404106D0(pLocal5, &tLocal7);
    return sub_000000014040E4E0(pLocal3, pLocal6);
}

// 0x000000014055F8F0
void sub_000000014055F8F0(void* pArg1, void* pArg2)
{
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NoAllocFunction.h"
    BC_ASSERT_TEXT(((Object_14055F8F0*)pArg1)->n10, "m_set");
    Object_14055F8F0_1** pLocal1 = (Object_14055F8F0_1**)sub_000000014055F840(pArg1);
    ((*pLocal1)->p08)(pLocal1, sub_000000014055B0E0(&pArg2));
}

// 0x0000000140560560
void sub_0000000140560560(Object_140560560* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 12);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// 0x0000000140560E70
void* sub_0000000140560E70(Object_140560E70* pArg1, void* pArg2)
{
    long long nLocal1 = 0;
    if (pArg1->p08)
    {
        unsigned char nLocal2;
        sub_000000014047CB10(pArg1, &nLocal2);
        unsigned char nLocal3;
        sub_00000001403EDCA0(pArg1, &nLocal3);
        long long nLocal4 = (long long)sub_00000001403ED120(&nLocal2, pArg2) & (long long)((char*)pArg1->p00 - 1);
        Object_140560E70_1* pLocal5 = (Object_140560E70_1*)(&pArg1->p08[nLocal4]);
        for (Object_140560E70_2* pLocal6 = pLocal5->p00; pLocal6; pLocal6 = pLocal6->p00)
        {
            if (sub_00000001403ED1E0(&nLocal3, pArg2, sub_000000014047EE60(&pLocal6->n08)))
            {
                ++nLocal1;
                if (0 != 1)
                    break;
            }
        }
    }
    return (void*)nLocal1;
}

// 0x0000000140561180
void sub_0000000140561180(Object_140561180* pArg1)
{
    void* pLocal1 = &pArg1->n10;
    if (0 != 0)
        sub_000000014055AA90(&pLocal1);
}

// 0x0000000140562320
void* sub_0000000140562320(Object_140562320* pArg1)
{
    void* pLocal1 = pArg1->p08;
    pArg1->p08 = nullptr;
    return pLocal1;
}

// 0x00000001405624E0
void sub_00000001405624E0(Object_1405624E0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p18;
    pArg1->p18 = pArg2;
    if (pLocal1)
    {
        void* pLocal2 = sub_00000001405600D0(pArg1);
        sub_000000014055EF80(pLocal2, pLocal1);
    }
}

// 0x00000001405626A0
void sub_00000001405626A0(Object_1405626A0* pArg1, Object_1405626A0_1* pArg2)
{
    Object_1405626A0* pLocal1 = pArg1;
    Object_1405626A0_1* pLocal2 = pArg2;
    if (pArg1->n08 && pArg2->n08)
    {
        sub_000000014055C210(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n08)
    {
        Object_1405626A0_2* pLocal3 = (Object_1405626A0_2*)operator new(8, pLocal2);
        *pLocal3 = *(Object_1405626A0_2*)sub_000000014055BF90(pLocal1);
        pArg2->n08 = 1;
        sub_0000000140562460(pArg1);
        return;
    }
    if (pArg2->n08)
    {
        Object_1405626A0_3* pLocal4 = (Object_1405626A0_3*)operator new(8, pLocal1);
        *pLocal4 = *(Object_1405626A0_3*)sub_000000014055BF90(pLocal2);
        pArg1->n08 = 1;
        sub_0000000140562460(pArg2);
    }
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x000000014054C4A0, 0x000000014054CA80, 0x000000014055DCB0, 0x000000014055DD10
