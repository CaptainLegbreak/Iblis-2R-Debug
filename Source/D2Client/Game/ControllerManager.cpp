// Source/D2Client/Game/ControllerManager.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 203 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
void* operator new(size_t nSize, void* pWhere) noexcept;   // 0x0000000140335550
// iblis: differs the placement form of <new>, by its own signature
#include <intrin.h>
#include <cmath>
#include <xmmintrin.h>
#include "bc/assert.h"
#include "intrin.h"
#include "D2Common/CmnAccess.h"
#include "D2R/GlobalInitParams.h"
#include "D2R/Records.h"
#include "D2UI/UISystem.h"
#include "D2Client/GamePrivate.h"


struct Array_1405319C0;
struct Array_140531AA0;
struct Array_140531B00;
struct Buffer;
struct Class_14051D4C0;
struct Class_1405227E0_14044D900;
struct Class_1405336B0;
struct D2Array_140531B60;
struct D2CoordFStrc;
struct D2DynamicPathStrc;
struct Element_1405319C0;
struct Element_140531AA0;
struct Element_140531B00;
struct Element_140531BC0;
struct FJSONUtils;
struct Float2_140520120;
struct Fn_14052E110;
struct Frame_14051E630_1;
struct Frame_140534D20_1;
struct Obj_1400BDC50;
struct Object_1401B5340;
struct Object_140354060;
struct Object_1403558F0;
struct Object_140355A80;
struct Object_140355D20;
struct Object_140356B90;
struct Object_14035DCE0;
struct Object_14035E5A0;
struct Object_14038FF10;
struct Object_140391BE0;
struct Object_1403DC950;
struct Object_1403FF7F0;
struct Object_140512E70_1;
struct Object_14051D540;
struct Object_14051D540_1;
struct Object_14051D540_2;
struct Object_14051D540_3;
struct Object_14051D540_4;
struct Object_14051D540_5;
struct Object_14051D540_6;
struct Object_14051D8E0;
struct Object_14051D8E0_10;
struct Object_14051D8E0_11;
struct Object_14051D8E0_12;
struct Object_14051D8E0_13;
struct Object_14051D8E0_1;
struct Object_14051D8E0_2;
struct Object_14051D8E0_3;
struct Object_14051D8E0_4;
struct Object_14051D8E0_5;
struct Object_14051D8E0_6;
struct Object_14051D8E0_7;
struct Object_14051D8E0_8;
struct Object_14051D8E0_9;
struct Object_14051DE20;
struct Object_14051DE20_1;
struct Object_14051DE20_2;
struct Object_14051DE20_3;
struct Object_14051DE20_4;
struct Object_14051DE20_5;
struct Object_14051E180;
struct Object_14051E180_1;
struct Object_14051E180_2;
struct Object_14051E310;
struct Object_14051E310_1;
struct Object_14051E4A0;
struct Object_14051E4A0_1;
struct Object_14051E700;
struct Object_14051E700_1;
struct Object_14051E700_3;
struct Object_14051E700_4;
struct Object_14051E700_5;
struct Object_14051E700_6;
struct Object_14051E700_7;
struct Object_14051E890;
struct Object_14051E890_1;
struct Object_14051E960;
struct Object_14051E960_1;
struct Object_14051EDB0;
struct Object_14051EF20;
struct Object_14051EF20_1;
struct Object_14051EFF0;
struct Object_14051EFF0_1;
struct Object_14051EFF0_2;
struct Object_14051F0A0;
struct Object_14051F0A0_1;
struct Object_14051F0F0;
struct Object_14051F0F0_1;
struct Object_14051F160;
struct Object_14051F280;
struct Object_14051F280_1;
struct Object_14051F280_2;
struct Object_14051F280_3;
struct Object_14051F670;
struct Object_14051F6B0;
struct Object_14051F6E0;
struct Object_14051F6E0_1;
struct Object_14051F7E0;
struct Object_14051F820;
struct Object_14051F820_1;
struct Object_14051F820_2;
struct Object_14051F970;
struct Object_14051F970_1;
struct Object_14051F970_2;
struct Object_14051F970_3;
struct Object_14051FA70;
struct Object_14051FA70_1;
struct Object_14051FA70_2;
struct Object_14051FA70_3;
struct Object_14051FA70_4;
struct Object_14051FA70_5;
struct Object_14051FA70_6;
struct Object_14051FA70_7;
struct Object_14051FD20;
struct Object_14051FD20_1;
struct Object_14051FD20_2;
struct Object_14051FD20_3;
struct Object_14051FF10;
struct Object_14051FF90;
struct Object_14051FF90_1;
struct Object_14051FFE0;
struct Object_14051FFE0_1;
struct Object_140520030;
struct Object_140520030_1;
struct Object_140520080;
struct Object_140520080_1;
struct Object_1405200D0;
struct Object_1405200D0_1;
struct Object_140520120;
struct Object_1405201E0;
struct Object_1405201E0_1;
struct Object_140520240;
struct Object_140520240_1;
struct Object_140520450;
struct Object_140520450_1;
struct Object_140520580;
struct Object_1405205F0;
struct Object_140520710;
struct Object_1405207A0;
struct Object_1405207A0_in20690;
struct Object_140520830;
struct Object_140520880;
struct Object_1405209A0;
struct Object_140520A60;
struct Object_140520B80;
struct Object_140520B80_1;
struct Object_140520C30;
struct Object_140520C30_1;
struct Object_140520C30_2;
struct Object_140520C30_3;
struct Object_140520C30_4;
struct Object_140520C30_5;
struct Object_140520C30_6;
struct Object_1405211E0;
struct Object_1405211E0_1;
struct Object_140521260;
struct Object_140521330;
struct Object_140521380;
struct Object_140521380_1;
struct Object_140521380_2;
struct Object_140521380_3;
struct Object_140521380_4;
struct Object_140521920;
struct Object_140521920_1;
struct Object_140521920_2;
struct Object_140521920_3;
struct Object_1405227E0;
struct Object_1405227E0_1;
struct Object_1405227E0_2;
struct Object_1405227E0_3;
struct Object_1405227E0_4;
struct Object_1405227E0_5;
struct Object_1405227E0_6;
struct Object_140522B00;
struct Object_140522B00_1;
struct Object_140522B00_2;
struct Object_140522B00_3;
struct Object_140522C80;
struct Object_140522C80_1;
struct Object_140522C80_2;
struct Object_140523090;
struct Object_140523090_1;
struct Object_140523090_in1EE10;
struct Object_1405235F0;
struct Object_1405235F0_1;
struct Object_1405235F0_2;
struct Object_1405235F0_3;
struct Object_1405235F0_4;
struct Object_140523CE0;
struct Object_140523CE0_1;
struct Object_140523E10;
struct Object_140523E10_1;
struct Object_140523E10_2;
struct Object_140524040;
struct Object_140524040_1;
struct Object_1405240E0;
struct Object_1405240E0_1;
struct Object_1405240E0_in20C30;
struct Object_140524190;
struct Object_140524190_1;
struct Object_140524200;
struct Object_140524200_1;
struct Object_140524260;
struct Object_140524260_1;
struct Object_140524260_2;
struct Object_140524260_3;
struct Object_140524260_5;
struct Object_140524C80;
struct Object_140524C80_1;
struct Object_140524D30;
struct Object_140524D30_1;
struct Object_140524D30_2;
struct Object_140524D30_3;
struct Object_140524F40;
struct Object_140524F40_1;
struct Object_140524F40_2;
struct Object_140524F40_3;
struct Object_140524F40_4;
struct Object_140524F40_5;
struct Object_140524F40_6;
struct Object_140524F40_7;
struct Object_1405256A0_1;
struct Object_1405259C0;
struct Object_1405259C0_1;
struct Object_140525A10;
struct Object_140525A80;
struct Object_140525A80_1;
struct Object_140525A80_2;
struct Object_140525A80_3;
struct Object_140525D30;
struct Object_140525DD0;
struct Object_140525DD0_1;
struct Object_140525E20;
struct Object_140525E20_1;
struct Object_140525E20_2;
struct Object_140525E20_3;
struct Object_140525EB0;
struct Object_140525EB0_1;
struct Object_140525EB0_2;
struct Object_140525EB0_3;
struct Object_140525F40;
struct Object_140525F40_1;
struct Object_140525F40_2;
struct Object_140525F40_3;
struct Object_140525FD0;
struct Object_140526090;
struct Object_140526090_1;
struct Object_140526240;
struct Object_140526240_1;
struct Object_140526240_2;
struct Object_140526240_3;
struct Object_140526240_4;
struct Object_140526240_5;
struct Object_140528B80;
struct Object_140528B80_1;
struct Object_140528EC0;
struct Object_140528FD0;
struct Object_14052A8D0;
struct Object_14052B6D0;
struct Object_14052B6D0_1;
struct Object_14052B750;
struct Object_14052B750_1;
struct Object_14052B750_2;
struct Object_14052B750_3;
struct Object_14052B750_4;
struct Object_14052BD50;
struct Object_14052BD50_1;
struct Object_14052BD50_2;
struct Object_14052C2F0;
struct Object_14052C360;
struct Object_14052C360_1;
struct Object_14052C360_2;
struct Object_14052C360_3;
struct Object_14052C470;
struct Object_14052C470_1;
struct Object_14052C470_2;
struct Object_14052C470_3;
struct Object_14052C7D0;
struct Object_14052C7D0_1;
struct Object_14052C7D0_2;
struct Object_14052C7D0_3;
struct Object_14052C8F0;
struct Object_14052C8F0_1;
struct Object_14052C8F0_2;
struct Object_14052C8F0_3;
struct Object_14052C8F0_4;
struct Object_14052C8F0_6;
struct Object_14052C8F0_7;
struct Object_14052CBF0;
struct Object_14052CBF0_1;
struct Object_14052CBF0_2;
struct Object_14052CEF0;
struct Object_14052CEF0_1;
struct Object_14052CEF0_2;
struct Object_14052D0E0;
struct Object_14052D2B0;
struct Object_14052D480;
struct Object_14052D480_1;
struct Object_14052DD90;
struct Object_14052DD90_1;
struct Object_14052DE00;
struct Object_14052DF40;
struct Object_14052DFB0;
struct Object_14052EA20;
struct Object_14052EAB0;
struct Object_14052EB50;
struct Object_14052EB50_1;
struct Object_14052EB50_2;
struct Object_14052EB50_3;
struct Object_14052EBC0;
struct Object_14052EBC0_1;
struct Object_14052EBC0_2;
struct Object_14052EC90;
struct Object_14052ECD0;
struct Object_14052ED10;
struct Object_14052ED50;
struct Object_14052ED90;
struct Object_14052F1B0;
struct Object_14052F1B0_1;
struct Object_14052F240;
struct Object_14052F240_1;
struct Object_14052F3B0;
struct Object_14052F540;
struct Object_14052F5E0;
struct Object_14052F6D0;
struct Object_14052F6D0_1;
struct Object_14052F930;
struct Object_14052F9F0;
struct Object_14052FC10;
struct Object_14052FC10_1;
struct Object_14052FC10_2;
struct Object_140530090;
struct Object_140530200;
struct Object_140530230;
struct Object_1405302B0;
struct Object_140530480;
struct Object_140530480_1;
struct Object_140530530;
struct Object_1405305F0;
struct Object_1405305F0_1;
struct Object_1405306B0;
struct Object_1405307C0;
struct Object_1405308E0;
struct Object_1405309A0;
struct Object_140530C70;
struct Object_140530D50;
struct Object_140530DF0;
struct Object_140530E30;
struct Object_140530EF0;
struct Object_1405311B0;
struct Object_140531290;
struct Object_140531290_1;
struct Object_140531290_2;
struct Object_140531290_3;
struct Object_140531290_4;
struct Object_140531290_5;
struct Object_140531290_6;
struct Object_140531290_7;
struct Object_140531290_8;
struct Object_1405318A0;
struct Object_140531D80;
struct Object_140531D80_1;
struct Object_140531D80_1_in235F0;
struct Object_140531D80_2;
struct Object_140531E20;
struct Object_140531E20_1;
struct Object_140531E20_2;
struct Object_140531E20_3;
struct Object_140531FA0;
struct Object_140532130;
struct Object_140532130_1;
struct Object_1405322E0;
struct Object_140532380;
struct Object_140532530;
struct Object_1405325D0;
struct Object_1405325D0_1;
struct Object_140532970;
struct Object_1405329C0_1;
struct Object_1405329C0_2;
struct Object_140532D40;
struct Object_140532D40_1;
struct Object_1405334B0;
struct Object_140533650;
struct Object_140533680;
struct Object_140533680_1;
struct Object_1405336B0;
struct Object_140533780;
struct Object_1405337A0;
struct Object_1405338A0;
struct Object_140533B70;
struct Object_140533D30;
struct Object_140533F30;
struct Object_140533F30_1;
struct Object_1405341F0;
struct Object_1405342D0;
struct Object_140534650;
struct Object_140534650_1;
struct Object_140534750;
struct Object_140534750_1;
struct Object_1405347B0;
struct Object_1405347B0_1;
struct Object_1405347B0_2;
struct Object_140534880;
struct Object_140534880_1;
struct Object_140534880_1_in34DF0;
struct Object_140534880_2;
struct Object_140534880_in34DF0;
struct Object_140534BF0;
struct Object_140534BF0_1;
struct Object_140534BF0_2;
struct Object_140534D20;
struct Object_140534D20_1;
struct Object_140534D20_2;
struct Object_140534D20_3;
struct Object_140534DF0;
struct Object_140534DF0_1;
struct Object_140534DF0_2;
struct Object_140534DF0_3;
struct Object_140534DF0_4;
struct Object_140534DF0_5;
struct Object_140534DF0_6;
struct Object_140535190;
struct Object_140535470;
struct Object_140535470_1;
struct Object_1405354A0;
struct Object_140535520;
struct Object_140535770;
struct Object_140535770_1;
struct Object_1405E5BD0_3;
struct Object_1405E5BD0_4;
struct Object_1405E6090_3;
struct Object_1405EF310;
struct Object_1405EF340;
struct Object_1405EF740_1;
struct Object_1407406B0;
struct Object_1409D5AE0;
struct Object_141321170_1404270D0;
struct Object_1419C9270;
struct Object_1419FC840;
struct Object_1419FC8B0_1;
struct Object_14370BD50_1;
struct Owner_1407DE680;
struct Result_140366EE0;
struct Room;
struct Streamer;
struct TargetingController;
struct Temp_140335510;
struct Vector_140531BC0;
struct sub_00000001403FF9C0_Value;

enum
{
    SKILL_BUTTON_NONE = -1,
    SKILL_BUTTON_COUNT = 16,
};

struct Array_1405319C0
{
    Element_1405319C0& operator[](unsigned long long);   // 0x00000001405319C0
    void* _unk0x00[1];
};
struct Array_140531AA0
{
    Element_140531AA0& operator[](unsigned long long);   // 0x0000000140531AA0
    void* _unk0x00[1];
};
struct Array_140531B00
{
    Element_140531B00& operator[](unsigned long long);   // 0x0000000140531B00
    void* _unk0x00[1];
};
struct Buffer
{
    char _unk0x00[0xC0];
};
struct Class_14051D4C0
{
    unsigned char sub_00000001405235F0(int, int, unsigned char);   // 0x00000001405235F0
};
struct Class_1405227E0_14044D900
{
    void* sub_000000014044D900(void*);   // 0x000000014044D900
};
struct Class_1405336B0
{
    Result_140366EE0 sub_00000001405336B0();   // 0x00000001405336B0
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
struct D2Array_140531B60
{
    int& operator[](unsigned long long);   // 0x0000000140531B60
    void* _unk0x00[1];
};
struct D2CoordFStrc
{
    float fX;                               // 0x00
    float fY;                               // 0x04
};
struct D2DynamicPathStrc
{
    char _unk0x00[0x254];
    float f254;                             // 0x254
};
struct Float2_140520120
{
    float fX;
    float fY;
};
struct Frame_14051E630_1
{
    unsigned short nLocal4;
    unsigned short nLocal5;
    unsigned short nLocal6;
    int nLocal2;
    int nLocal7;
    int nLocal8;
    void* pLocal3;
    void* pLocal1;
};
struct Object_140534D20_3
{
    void* _unk0x00[1];
};
struct Object_140534D20
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    float f10;                          // 0x10
    float f14;                          // 0x14
    char _unk0x18[0x8];
};
struct Frame_140534D20_1
{
    double fLocal1;
    Object_140534D20_3 tLocal3;
    char _unk2[8];
    Object_140534D20 tLocal2;
};
struct Obj_1400BDC50 { int nSize; int nA; int nB; };
struct Object_1403558F0
{
    Object_1403558F0(void*);   // 0x00000001403558F0
    Object_1403558F0(const Object_1403558F0&);
    void* _unk0x00[39];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_1403DC950
{
    unsigned int n00;                       // 0x00
};
struct Object_14051D540
{
    char _unk0x00[0x1918];
    unsigned char n1918;                // 0x1918
    char _unk0x1919[0x2F];
    unsigned char n1948;                // 0x1948
    char _unk0x1949[0x7];
    unsigned char n1950;                // 0x1950
    char _unk0x1951[0x382BF];
    void* p39C10;                       // 0x39C10
};
struct Object_14051D540_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xF];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x7];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x7];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    unsigned char n54;                  // 0x54
    char _unk0x55[0xB];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x7];
    int n68;                            // 0x68
    unsigned char n6C;                  // 0x6C
    unsigned char n6D;                  // 0x6D
    char _unk0x6E[0x2];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x7];
    int n88;                            // 0x88
    unsigned char n8C;                  // 0x8C
    char _unk0x8D[0x33];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x2F];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x107];
    unsigned char n1F8;                 // 0x1F8
    char _unk0x1F9[0x27];
    unsigned char n220;                 // 0x220
    char _unk0x221[0x107];
    unsigned char n328;                 // 0x328
    char _unk0x329[0x27];
};
struct Object_14051D540_2
{
};
struct Object_14051D540_3
{
    void* _unk0x00[2];
};
struct Object_14051D540_4
{
};
struct Object_14051D540_5
{
    void* _unk0x00[2];
};
struct Object_14051D540_6
{
    void* _unk0x00[4];
};
struct Object_14051D8E0
{
    char _unk0x00[0x1940];
    unsigned char n1940;                // 0x1940
    char _unk0x1941[0x3];
    unsigned char n1944;                // 0x1944
    char _unk0x1945[0x3];
    unsigned char n1948;                // 0x1948
    char _unk0x1949[0x717];
    unsigned char n2060;                // 0x2060
    char _unk0x2061[0xDF];
    unsigned char n2140;                // 0x2140
    char _unk0x2141[0xDF];
    unsigned char n2220;                // 0x2220
    char _unk0x2221[0xDF];
    unsigned char n2300;                // 0x2300
    char _unk0x2301[0xDF];
    unsigned char n23E0;                // 0x23E0
    char _unk0x23E1[0xDF];
    unsigned char n24C0;                // 0x24C0
    char _unk0x24C1[0x227];
    unsigned char n26E8;                // 0x26E8
    char _unk0x26E9[0x37527];
    void* p39C10;                       // 0x39C10
};
struct Object_14051D8E0_1
{
    Object_14051D8E0_1() = default; Object_14051D8E0_1(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int _unk0x08;
};
struct Object_14051D8E0_10
{
    char _unk0x00[0x210];
};
struct Object_14051D8E0_11
{
    void* _unk0x00[2];
};
struct Object_14051D8E0_12
{
    char _unk0x00[0xF8];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0xDF];
    unsigned char n1D8;                 // 0x1D8
};
struct Object_14051D8E0_13
{
    void* _unk0x00[2];
};
struct Object_14051D8E0_2
{
    long long _unk0x00[4];
};
struct Object_14051D8E0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14051D8E0_4
{
    void* _unk0x00[2];
};
struct Object_14051D8E0_5
{
    void* _unk0x00[2];
};
struct Object_14051D8E0_6
{
    void* _unk0x00[2];
};
struct Object_14051D8E0_7
{
    void* _unk0x00[2];
};
struct Object_14051D8E0_8
{
    void* _unk0x00[2];
};
struct Object_14051D8E0_9
{
    void* _unk0x00[2];
};
struct Object_14051DE20
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
    char _unk0x1951[0xD97];
    unsigned char n26E8;                // 0x26E8
    char _unk0x26E9[0x374E7];
    unsigned char n39BD0;               // 0x39BD0
};
struct Object_14051DE20_1
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    char _unk0x20[0x4];
    int n24;                            // 0x24
    char _unk0x28[0x20];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_14051DE20_2
{
    int n00;                            // 0x00
};
struct Object_14051DE20_3
{
    void* p00;                          // 0x00
};
struct Object_14051DE20_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14051DE20_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
#pragma pack(push, 1)
struct Object_14051E180
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
    char _unk0x1951[0x38283];
    void* p39BD4;                       // 0x39BD4
};
#pragma pack(pop)
struct Object_14051E180_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14051E180_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14051E310
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xF];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x7];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x7];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    unsigned char n54;                  // 0x54
    char _unk0x55[0xB];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x7];
    int n68;                            // 0x68
    unsigned char n6C;                  // 0x6C
    unsigned char n6D;                  // 0x6D
    char _unk0x6E[0x2];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x7];
    int n88;                            // 0x88
    unsigned char n8C;                  // 0x8C
    char _unk0x8D[0x33];
};
struct Object_14051E310_1
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
};
struct Object_14051E4A0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xF];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x7];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x7];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    unsigned char n54;                  // 0x54
    char _unk0x55[0xB];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x7];
    int n68;                            // 0x68
    unsigned char n6C;                  // 0x6C
    unsigned char n6D;                  // 0x6D
    char _unk0x6E[0x2];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x7];
    int n88;                            // 0x88
    unsigned char n8C;                  // 0x8C
    char _unk0x8D[0x33];
};
struct Object_14051E4A0_1
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
};
struct Object_14051E700
{
    char _unk0x00[0x24E8];
    unsigned char n24E8;                // 0x24E8
};
struct Object_14051E700_1
{
    long long _unk0x00[8];
};
struct Object_14051E700_3
{
    int n00;                            // 0x00
};
struct Object_14051E700_4
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};
struct Object_14051E700_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xF];
};
struct Object_14051E700_6
{
    int _unk0x00[7];
};
struct Object_14051E700_7
{
    int _unk0x00[7];
};
struct Object_14051E890
{
    char _unk0x00[0x1F14];
    unsigned char n1F14;                    // 0x1F14
};
struct Object_14051E890_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
};
struct Object_14051E960
{
    char _unk0x00[0x1F14];
    unsigned char n1F14;                    // 0x1F14
};
struct Object_14051E960_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_14051EDB0
{
    char _unk0x00[0x1948];
    unsigned char n1948;                // 0x1948
};
struct Object_14051EF20
{
    char _unk0x00[0x26E8];
    unsigned char n26E8;                    // 0x26E8
};
struct Object_14051EF20_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_14051EFF0
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};
struct Object_14051EFF0_1
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_14051EFF0_2
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
    char _unk0x1951[0xD97];
    unsigned char n26E8;                // 0x26E8
};
struct Object_14051F0A0
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
};
struct Object_14051F0A0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_14051F0F0
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
};
struct Object_14051F0F0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};
struct Object_14051F160
{
    char _unk0x00[0x1FA4];
    unsigned char n1FA4;                    // 0x1FA4
};
struct Object_14051F280
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
    char _unk0x1951[0x657];
    unsigned char n1FA8;                // 0x1FA8
    char _unk0x1FA9[0xDF];
    unsigned char n2088;                // 0x2088
    char _unk0x2089[0xDF];
    unsigned char n2168;                // 0x2168
    char _unk0x2169[0xDF];
    unsigned char n2248;                // 0x2248
    char _unk0x2249[0xDF];
    unsigned char n2328;                // 0x2328
    char _unk0x2329[0xDF];
    unsigned char n2408;                // 0x2408
    char _unk0x2409[0x2DF];
    unsigned char n26E8;                // 0x26E8
    char _unk0x26E9[0x374F7];
    unsigned char n39BE0;               // 0x39BE0
};
struct Object_14051F280_1
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    char _unk0x28[0x40];
    int n68;                            // 0x68
};
struct Object_14051F280_2
{
    char _unk0x00[0x38];
    unsigned int n38;                   // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xDF];
    unsigned char n120;                 // 0x120
};
struct Object_14051F280_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14051F670
{
    char _unk0x00[0x39BE0];
    unsigned char n39BE0;                   // 0x39BE0
};
struct Object_14051F6B0
{
    char _unk0x00[0x39BE0];
    unsigned char n39BE0;                   // 0x39BE0
};
struct Object_14051F6E0
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
};
struct Object_14051F6E0_1
{
    char _unk0x00[0x8C];
    unsigned char n8C;                      // 0x8C
};
struct Object_14051F7E0
{
    char _unk0x00[0x39BE0];
    unsigned char n39BE0;                     // 0x39BE0
};
struct Object_14051F820
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
};
struct Object_14051F820_1
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
    float f08;                          // 0x08
    unsigned char n0C;                  // 0x0C
};
struct Object_14051F820_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14051F970
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
    char _unk0x1951[0xD97];
    unsigned char n26E8;                    // 0x26E8
};
struct Object_14051F970_1
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    char _unk0x28[0x20];
    int n48;                                // 0x48
};
struct Object_14051F970_2
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};
struct Object_14051F970_3
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};
struct Object_14051FA70
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
    char _unk0x1951[0xD97];
    unsigned char n26E8;                    // 0x26E8
};
struct Object_14051FA70_1
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_14051FA70_2
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
};
struct Object_14051FA70_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14051FA70_4
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct Object_14051FA70_5
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct Object_14051FA70_6
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct Object_14051FA70_7
{
    void* _unk0x00[2];
};
struct Object_14051FD20
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
    char _unk0x1951[0xD97];
    unsigned char n26E8;                    // 0x26E8
};
struct Object_14051FD20_1
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_14051FD20_2
{
    char _unk0x00[0x28];
    float f28;                              // 0x28
};
struct Object_14051FD20_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_14051FF10
{
    char _unk0x00[0x26E8];
    unsigned char n26E8;                // 0x26E8
};
struct Object_14051FF90
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
};
struct Object_14051FF90_1
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_14051FFE0
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
};
struct Object_14051FFE0_1
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};
struct Object_140520030
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
};
struct Object_140520030_1
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_140520080
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_140520080_1
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
};
struct Object_1405200D0
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
};
struct Object_1405200D0_1
{
    char _unk0x00[0x4C];
    int n4C;                            // 0x4C
};
struct Object_140520120
{
    int n00;
    int n04;
};
struct Object_1405201E0
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
};
struct Object_1405201E0_1
{
    char _unk0x00[0x4C];
    int n4C;                            // 0x4C
};
struct Object_140520240
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
};
struct Object_140520240_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0xC];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x7];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x7];
    unsigned char n3C;                      // 0x3C
    char _unk0x3D[0x3];
    unsigned char n40;                      // 0x40
};
struct Object_140520450
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
};
struct Object_140520450_1
{
    char _unk0x00[0x2C];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x7];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x7];
    unsigned char n3C;                      // 0x3C
    char _unk0x3D[0x3];
    unsigned char n40;                      // 0x40
};
struct Object_140520580
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x2];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_1405205F0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
};
struct Object_140520710
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x2];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_1405207A0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1405207A0_in20690
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x1];
    unsigned char n09;                      // 0x09
};
struct Object_140520830
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
};
struct Object_140520880
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    int n10;                            // 0x10
};
#pragma pack(push, 1)
struct Object_1405209A0
{
    void* _unk0x00[2];
    int _unk0x10;
};
#pragma pack(pop)
struct Object_140520A60
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_140520B80
{
    unsigned char n00;                      // 0x00
};
struct Object_140520B80_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140520C30
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140520C30_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140520C30_2
{
    char _unk0x00[0x9];
    unsigned char n09;                      // 0x09
};
struct Object_140520C30_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140520C30_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140520C30_5
{
    char _unk0x00[0x9];
    unsigned char n09;                      // 0x09
};
struct Object_140520C30_6
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1405211E0
{
    unsigned char n00;                      // 0x00
};
struct Object_1405211E0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140521260
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140521330
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    char _unk0x20[0x4];
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x1C];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_140521380
{
    char _unk0x00[0x1F61];
    unsigned char n1F61;                // 0x1F61
    char _unk0x1F62[0x2];
    unsigned char n1F64;                // 0x1F64
    char _unk0x1F65[0x3];
    unsigned char n1F68;                // 0x1F68
    char _unk0x1F69[0x3];
    unsigned char n1F6C;                // 0x1F6C
    char _unk0x1F6D[0x3];
    unsigned char n1F70;                // 0x1F70
    char _unk0x1F71[0x3];
    unsigned char n1F74;                // 0x1F74
    char _unk0x1F75[0x3];
    unsigned char n1F78;                // 0x1F78
    char _unk0x1F79[0x3];
    unsigned char n1F7C;                // 0x1F7C
    char _unk0x1F7D[0x3];
    unsigned char n1F80;                // 0x1F80
    char _unk0x1F81[0x3];
    unsigned char n1F84;                // 0x1F84
    char _unk0x1F85[0x3];
    unsigned char n1F88;                // 0x1F88
    char _unk0x1F89[0x3];
    unsigned char n1F8C;                // 0x1F8C
    char _unk0x1F8D[0x3];
    unsigned char n1F90;                // 0x1F90
    char _unk0x1F91[0x3];
    unsigned char n1F94;                // 0x1F94
    char _unk0x1F95[0x3];
    unsigned char n1F98;                // 0x1F98
    char _unk0x1F99[0x3];
    unsigned char n1F9C;                // 0x1F9C
    char _unk0x1F9D[0x3];
    unsigned char n1FA0;                // 0x1FA0
    char _unk0x1FA1[0x3];
    unsigned char n1FA4;                // 0x1FA4
    char _unk0x1FA5[0x3];
    unsigned char n1FA8;                // 0x1FA8
    char _unk0x1FA9[0xDF];
    unsigned char n2088;                // 0x2088
    char _unk0x2089[0xDF];
    unsigned char n2168;                // 0x2168
    char _unk0x2169[0xDF];
    unsigned char n2248;                // 0x2248
    char _unk0x2249[0xDF];
    unsigned char n2328;                // 0x2328
    char _unk0x2329[0xDF];
    unsigned char n2408;                // 0x2408
    char _unk0x2409[0xDF];
    unsigned char n24E8;                // 0x24E8
};
struct Object_140521380_1
{
    long long _unk0x00[12];
};
struct Object_140521380_2
{
    void* _unk0x00[38];
};
struct Object_140521380_3
{
    void* p00;                          // 0x00
};
struct Object_140521380_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140521920
{
    long long _unk0x00[12];
};
struct Object_140521920_1
{
    void* p00;                          // 0x00
};
struct Object_140521920_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140521920_3
{
    char _unk0x00[0x1918];
    unsigned char n1918;                // 0x1918
};
struct Object_1405227E0
{
    void* p00;                          // 0x00
};
struct Object_1405227E0_1
{
    void* _unk0x00[1];
};
struct Object_1405227E0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1405227E0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1405227E0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1405227E0_5
{
    char _unk0x00[0x24E8];
    unsigned char n24E8;                // 0x24E8
};
struct Object_1405227E0_6
{
    int n00;                            // 0x00
};
struct Object_140522B00
{
    Object_140522B00() = default; Object_140522B00(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    double f08;                         // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_140522B00_1
{
    int n00;                            // 0x00
};
struct Object_140522B00_2
{
    int n00;                            // 0x00
};
struct Object_140522B00_3
{
    double f00;                         // 0x00
};
struct Object_140522C80
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
};
struct Object_140522C80_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x7];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x7];
    unsigned char n3C;                      // 0x3C
    char _unk0x3D[0x3];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x3];
    unsigned char n44;                      // 0x44
};
struct Object_140522C80_2
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};
struct Object_140523090
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
};
struct Object_140523090_1
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    int n18;                                // 0x18
    char _unk0x1C[0x70];
    unsigned char n8C;                      // 0x8C
};
struct Object_140523090_in1EE10
{
    char _unk0x00[0x1948];
    unsigned char n1948;                    // 0x1948
};
struct Object_1405235F0
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
    char _unk0x1951[0xD97];
    unsigned char n26E8;                // 0x26E8
};
struct Object_1405235F0_1
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
    char _unk0x28[0x20];
    int n48;                            // 0x48
};
struct Object_1405235F0_2
{
    Object_1405235F0_2() = default;
    Object_1405235F0_2(int, int, int);
    long long _unk0x00[17];
};
struct Object_1405235F0_3
{
    long long _unk0x00[36];
};
struct Object_1405235F0_4
{
    int n00;                            // 0x00
};
struct Object_140523CE0
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
};
struct Object_140523CE0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140523E10
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
    char _unk0x1951[0xD97];
    unsigned char n26E8;                // 0x26E8
};
struct Object_140523E10_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_140523E10_2
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
};
struct Object_140524040
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
};
struct Object_140524040_1
{
    char _unk0x00[0x44];
    unsigned char n44;                      // 0x44
};
struct Object_1405240E0
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
};
struct Object_1405240E0_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};
struct Object_1405240E0_in20C30
{
    char _unk0x00[0x1FA0];
    unsigned int n1FA0;                     // 0x1FA0
};
struct Object_140524190
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
};
struct Object_140524190_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};
struct Object_140524200
{
    char _unk0x00[0x26E8];
    unsigned char n26E8;                // 0x26E8
};
struct Object_140524200_1
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
};
struct Object_140524260
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
    char _unk0x1951[0x62B];
    float f1F7C;                        // 0x1F7C
    float f1F80;                        // 0x1F80
    float f1F84;                        // 0x1F84
    float f1F88;                        // 0x1F88
    float f1F8C;                        // 0x1F8C
    char _unk0x1F90[0x4];
    float f1F94;                        // 0x1F94
    char _unk0x1F98[0x37C3C];
    float f39BD4;                       // 0x39BD4
    float f39BD8;                       // 0x39BD8
};
struct Object_140524260_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0x9];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x5F];
    unsigned char n6C;                  // 0x6C
    unsigned char n6D;                  // 0x6D
    char _unk0x6E[0x2];
    void* p70;                          // 0x70
    unsigned char n78;                  // 0x78
    char _unk0x79[0x7];
    void* p80;                          // 0x80
};
struct Object_140524260_2
{
    void* p00;                          // 0x00
};
struct Object_140524260_3
{
    long long _unk0x00[1];
};
struct Object_140524260_5
{
    unsigned short n00;                 // 0x00
};
struct Object_140524C80
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    char _unk0x28[0x24];
    int n4C;                                // 0x4C
};
struct Object_140524C80_1
{
    char _unk0x00[0x26E8];
    unsigned char n26E8;                    // 0x26E8
};
struct Object_140524D30
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x47];
    unsigned char n54;                  // 0x54
    char _unk0x55[0xB];
    unsigned char n60;                  // 0x60
};
struct Object_140524D30_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140524D30_2
{
    char _unk0x00[0x1F94];
    float f1F94;                        // 0x1F94
};
struct Object_140524D30_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140524F40
{
    char _unk0x00[0x1918];
    unsigned char n1918;                // 0x1918
    char _unk0x1919[0x37];
    unsigned char n1950;                // 0x1950
    char _unk0x1951[0x5BF];
    unsigned int n1F10;                 // 0x1F10
    char _unk0x1F14[0x80];
    float f1F94;                        // 0x1F94
    char _unk0x1F98[0x37C3C];
    float f39BD4;                       // 0x39BD4
    float f39BD8;                       // 0x39BD8
    char _unk0x39BDC[0x4];
    unsigned char n39BE0;               // 0x39BE0
};
struct Object_140524F40_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    int _unk0x1C;
    void* p20;                          // 0x20
};
#pragma pack(push, 1)
struct Object_140524F40_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    double f04;                         // 0x04
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    char _unk0x14[0x8];
    int n1C;                            // 0x1C
    char _unk0x20[0x4];
    int n24;                            // 0x24
    char _unk0x28[0x24];
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    char _unk0x54[0x18];
    unsigned char n6C;                  // 0x6C
    unsigned char n6D;                  // 0x6D
    char _unk0x6E[0xA];
    unsigned char n78;                  // 0x78
    char _unk0x79[0xF];
    unsigned int n88;                   // 0x88
    unsigned char n8C;                  // 0x8C
};
#pragma pack(pop)
struct Object_140524F40_3
{
    void* p00;                          // 0x00
};
struct Object_140524F40_4
{
    long long _unk0x00[1];
};
struct Object_140524F40_5
{
    long long _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_140524F40_6
{
    char _unk0x00[0xC];
    void* p0C;                          // 0x0C
    char _unk0x14[0x40];
    void* p54;                          // 0x54
    char _unk0x5C[0x4];
    void* p60;                          // 0x60
};
#pragma pack(pop)
struct Object_140524F40_7
{
    void* p00;                          // 0x00
};
struct Object_1405259C0
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
};
struct Object_1405259C0_1
{
    char _unk0x00[0x4C];
    int n4C;                            // 0x4C
};
struct Object_140525A10
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    float f14;                          // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_140525A80
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
    char _unk0x1951[0xD97];
    unsigned char n26E8;                    // 0x26E8
};
struct Object_140525A80_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
};
struct Object_140525A80_2
{
    char _unk0x00[0x1A];
    unsigned char n1A;                      // 0x1A
};
struct Object_140525A80_3
{
    char _unk0x00[0x4E];
    short n4E;                              // 0x4E
};
struct Object_140525D30
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_140525DD0
{
    char _unk0x00[0x39BD0];
    bool b39BD0;                            // 0x39BD0
};
struct Object_140525DD0_1
{
    char _unk0x00[0x39BD0];
    unsigned char n39BD0;                   // 0x39BD0
};
struct Object_140525E20
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140525E20_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140525E20_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140525E20_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140525EB0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140525EB0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140525EB0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140525EB0_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140525F40
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140525F40_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140525F40_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140525F40_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140525FD0
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_140526090
{
    long long _unk0x00[1];
};
struct Object_140526090_1
{
    long long _unk0x00[1];
};
struct Object_140526240
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0xF];
    float fC8;                          // 0xC8
    float fCC;                          // 0xCC
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x3];
    float fD4;                          // 0xD4
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x3];
    float fDC;                          // 0xDC
};
struct Object_140526240_1
{
    int _unk0x00[11];
};
struct Object_140526240_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x2B];
};
struct Object_140526240_3
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_140526240_4
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
};
struct Object_140526240_5
{
    void* _unk0x00[6];
};
struct Object_140528B80
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140528B80_1
{
    void* p00;                          // 0x00
};
struct Object_140528EC0
{
    void* p00;                          // 0x00
};
struct Object_140528FD0
{
    char _unk0x00[8];
};
struct Object_14052A8D0
{
    void* _unk0x00[2];
};
struct Object_14052B6D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_14052B6D0_1
{
    long long _unk0x00[3];
};
struct Object_14052B750
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[2];
};
struct Object_14052B750_1
{
    void* p00;                          // 0x00
};
struct Object_14052B750_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14052B750_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x3];
    unsigned char nCC;                  // 0xCC
    char _unk0xCD[0x3];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x3];
    unsigned char nD4;                  // 0xD4
    char _unk0xD5[0x3];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x3];
    unsigned char nDC;                  // 0xDC
};
struct Object_14052B750_4
{
    long long _unk0x00[38];
};
struct Object_14052BD50
{
    void* _unk0x00[2];
};
struct Object_14052BD50_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14052BD50_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
};
struct Object_14052C2F0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14052C360
{
    void* p00;                          // 0x00
};
struct Object_14052C360_1
{
    void* _unk0x00[2];
};
struct Object_14052C360_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14052C360_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14052C470
{
    void* p00;                          // 0x00
};
struct Object_14052C470_1
{
    void* _unk0x00[2];
};
struct Object_14052C470_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14052C470_3
{
    int n00;                            // 0x00
};
struct Object_14052C7D0
{
    void* p00;                          // 0x00
};
struct Object_14052C7D0_1
{
    void* _unk0x00[2];
};
struct Object_14052C7D0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14052C7D0_3
{
    float f00;                          // 0x00
};
struct Object_14052C8F0
{
    void* p00;                          // 0x00
};
struct Object_14052C8F0_1
{
    void* _unk0x00[2];
};
struct Object_14052C8F0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14052C8F0_3
{
    long long _unk0x00[2];
};
struct Object_14052C8F0_4
{
    long long _unk0x00[2];
};
struct Object_14052C8F0_6
{
    long long _unk0x00[5];
};
struct Object_14052C8F0_7
{
    long long _unk0x00[2];
};
struct Object_14052CBF0
{
    void* _unk0x00[2];
};
struct Object_14052CBF0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14052CBF0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14052CEF0
{
    void* _unk0x00[2];
};
struct Object_14052CEF0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14052CEF0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14052D0E0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_14052D2B0
{
    char _unk0x00[0x210];
};
struct Object_14052D480
{
    char _unk0x00[0x210];
};
struct Object_14052D480_1
{
    char _unk0x00[0x210];
};
struct Object_14052DD90
{
    char _unk0x00[0xC];
};
struct Object_14052DD90_1
{
    int _unk0x00[3];
};
struct Object_14052DE00
{
    char _unk0x00[0xB8];
};
struct Object_14052DF40
{
    char _unk0x00[0x14];
};
struct Object_14052DFB0
{
    char _unk0x00[0x14];
};
struct Object_14052EA20
{
    Object_14052EA20(void*);   // 0x000000014052EA20
    Object_14052EA20(const Object_14052EA20&);
    void* _unk0x00[1];
};
struct Object_14052EAB0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_14052EB50
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14052EB50_1
{
    void* p00;                          // 0x00
};
struct Object_14052EB50_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_14052EB50_3
{
    void* _unk0x00[2];
};
struct Object_14052EBC0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14052EBC0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14052EBC0_2
{
    int _unk0x00[4];
};
struct Object_14052EC90
{
    unsigned char n00;                      // 0x00
};
struct Object_14052ECD0
{
    unsigned char n00;                      // 0x00
};
struct Object_14052ED10
{
    unsigned char n00;                      // 0x00
};
struct Object_14052ED50
{
    unsigned char n00;                      // 0x00
};
struct Object_14052ED90
{
    unsigned char n00;                      // 0x00
};
struct Object_14052F1B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};
struct Object_14052F1B0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_14052F240
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};
struct Object_14052F240_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_14052F3B0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14052F540
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_14052F5E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1917];
    unsigned char n1918;                    // 0x1918
    char _unk0x1919[0x2F];
    unsigned char n1948;                    // 0x1948
    char _unk0x1949[0x7];
    unsigned char n1950;                    // 0x1950
    char _unk0x1951[0x5BF];
    int n1F10;                              // 0x1F10
    unsigned char n1F14;                    // 0x1F14
    char _unk0x1F15[0x4B];
    unsigned char n1F60;                    // 0x1F60
    char _unk0x1F61[0x787];
    unsigned char n26E8;                    // 0x26E8
    char _unk0x26E9[0x374E7];
    unsigned char n39BD0;                   // 0x39BD0
    char _unk0x39BD1[0xF];
    unsigned char n39BE0;                   // 0x39BE0
};
struct Object_14052F6D0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    float fC8;                              // 0xC8
    float fCC;                              // 0xCC
    int nD0;                                // 0xD0
    float fD4;                              // 0xD4
    int nD8;                                // 0xD8
    float fDC;                              // 0xDC
};
struct Object_14052F6D0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    float fC8;                              // 0xC8
    float fCC;                              // 0xCC
    int nD0;                                // 0xD0
    float fD4;                              // 0xD4
    int nD8;                                // 0xD8
    float fDC;                              // 0xDC
};
struct Object_14052F930
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0xF];
    float fC8;                          // 0xC8
    float fCC;                          // 0xCC
    int nD0;                            // 0xD0
    float fD4;                          // 0xD4
    int nD8;                            // 0xD8
    float fDC;                          // 0xDC
};
struct Object_14052F9F0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
    float f28;                              // 0x28
    float f2C;                              // 0x2C
    int n30;                                // 0x30
    float f34;                              // 0x34
    float f38;                              // 0x38
    float f3C;                              // 0x3C
    int n40;                                // 0x40
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xDF];
    unsigned char n128;                     // 0x128
    char _unk0x129[0xDF];
    unsigned char n208;                     // 0x208
    char _unk0x209[0xDF];
    unsigned char n2E8;                     // 0x2E8
    char _unk0x2E9[0xDF];
    unsigned char n3C8;                     // 0x3C8
    char _unk0x3C9[0xDF];
    unsigned char n4A8;                     // 0x4A8
};
struct Object_14052FC10_2
{
    char _unk0x00[0xC];
};
struct Object_14052FC10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    unsigned char n19;                      // 0x19
    unsigned char n1A;                      // 0x1A
    char _unk0x1B[0x1];
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    int n24;                                // 0x24
    float f28;                              // 0x28
    float f2C;                              // 0x2C
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
    unsigned char n32;                      // 0x32
    char _unk0x33[0x1];
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xDF];
    unsigned char n120;                     // 0x120
    char _unk0x121[0xDF];
    Object_14052FC10_2 t200;                // 0x200
};
struct Object_14052FC10_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    unsigned char n19;                      // 0x19
    unsigned char n1A;                      // 0x1A
    char _unk0x1B[0x1];
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    int n24;                                // 0x24
    float f28;                              // 0x28
    float f2C;                              // 0x2C
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
    unsigned char n32;                      // 0x32
    char _unk0x33[0x1];
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xDF];
    unsigned char n120;                     // 0x120
    char _unk0x121[0xDF];
    Object_14052FC10_2 t200;                // 0x200
};
struct Object_140530090
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    unsigned char n19;                      // 0x19
    unsigned char n1A;                      // 0x1A
    char _unk0x1B[0x1];
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    int n24;                                // 0x24
    float f28;                              // 0x28
    float f2C;                              // 0x2C
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
    unsigned char n32;                      // 0x32
    char _unk0x33[0x1];
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xDF];
    unsigned char n120;                     // 0x120
    char _unk0x121[0xDF];
    unsigned char n200;                     // 0x200
};
struct Object_140530200
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    float f08;                              // 0x08
};
struct Object_140530230
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    short n06;                              // 0x06
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
};
struct Object_1405302B0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x11];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    int n24;                                // 0x24
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x7];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x7];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    unsigned char n54;                      // 0x54
    char _unk0x55[0xB];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    int n68;                                // 0x68
    unsigned char n6C;                      // 0x6C
    unsigned char n6D;                      // 0x6D
    char _unk0x6E[0x2];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x7];
    int n88;                                // 0x88
    unsigned char n8C;                      // 0x8C
};
struct Object_140530480
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x1];
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    unsigned char n14;                  // 0x14
};
struct Object_140530480_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x1];
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    unsigned char n14;                  // 0x14
};
struct Object_140530530
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    char _unk0x0B[0x1];
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    unsigned char n14;                      // 0x14
};
struct Object_1405305F0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
    float f28;                              // 0x28
};
struct Object_1405305F0_1
{
    char _unk0x00[0x18];
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
    float f28;                              // 0x28
};
struct Object_1405306B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
    float f28;                              // 0x28
};
struct Object_1405307C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0xC00];
    int nC0C;                               // 0xC0C
    char _unk0xC10[0x8];
    int nC18;                               // 0xC18
    int nC1C;                               // 0xC1C
    unsigned char nC20;                     // 0xC20
    char _unk0xC21[0x8F];
    unsigned char nCB0;                     // 0xCB0
    char _unk0xCB1[0xAAF];
    unsigned char n1760;                    // 0x1760
    char _unk0x1761[0x37];
    unsigned char n1798;                    // 0x1798
    char _unk0x1799[0xBB];
    float f1854;                            // 0x1854
    unsigned char n1858;                    // 0x1858
    char _unk0x1859[0xB7];
    int n1910;                              // 0x1910
};
struct Object_1405308E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1405309A0
{
    unsigned char n00;                      // 0x00
};
struct Object_140530C70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1917];
    unsigned char n1918;                    // 0x1918
    char _unk0x1919[0x37];
    unsigned char n1950;                    // 0x1950
    char _unk0x1951[0x60F];
    unsigned char n1F60;                    // 0x1F60
    char _unk0x1F61[0x787];
    unsigned char n26E8;                    // 0x26E8
    char _unk0x26E9[0x374F7];
    unsigned char n39BE0;                   // 0x39BE0
};
struct Object_140530D50
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xDF];
    unsigned char n128;                     // 0x128
    char _unk0x129[0xDF];
    unsigned char n208;                     // 0x208
    char _unk0x209[0xDF];
    unsigned char n2E8;                     // 0x2E8
    char _unk0x2E9[0xDF];
    unsigned char n3C8;                     // 0x3C8
    char _unk0x3C9[0xDF];
    unsigned char n4A8;                     // 0x4A8
};
struct Object_140530DF0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xDF];
    unsigned char n120;                     // 0x120
};
struct Object_140530E30
{
    char _unk0x00[0x2C];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x7];
    unsigned char n34;                      // 0x34
};
struct Object_140530EF0
{
    char _unk0x00[0x1760];
    unsigned char n1760;                    // 0x1760
    char _unk0x1761[0xF7];
    unsigned char n1858;                    // 0x1858
};
struct Object_1405311B0
{
    char _unk0x00[8];
};
struct Object_140531290_2
{
    char _unk0x00[0x8];
};
struct Object_140531290_3
{
    char _unk0x00[0x8];
};
struct Object_140531290_4
{
    char _unk0x00[0x8];
};
struct Object_140531290_5
{
    char _unk0x00[0x8];
};
struct Object_140531290_6
{
    char _unk0x00[0x8];
};
struct Object_140531290_7
{
    char _unk0x00[0x8];
};
struct Object_140531290_8
{
    char _unk0x00[0x28];
};
#pragma pack(push, 1)
struct Object_140531290
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    Object_140531290_2 t04;                 // 0x04
    Object_140531290_3 t0C;                 // 0x0C
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    int n24;                                // 0x24
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x7];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x7];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    Object_140531290_4 t54;                 // 0x54
    char _unk0x5C[0x4];
    Object_140531290_5 t60;                 // 0x60
    int n68;                                // 0x68
    unsigned char n6C;                      // 0x6C
    unsigned char n6D;                      // 0x6D
    char _unk0x6E[0x2];
    Object_140531290_6 t70;                 // 0x70
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    Object_140531290_7 t80;                 // 0x80
    int n88;                                // 0x88
    Object_140531290_8 t8C;                 // 0x8C
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140531290_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    Object_140531290_2 t04;                 // 0x04
    Object_140531290_3 t0C;                 // 0x0C
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    int n24;                                // 0x24
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x7];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x7];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    Object_140531290_4 t54;                 // 0x54
    char _unk0x5C[0x4];
    Object_140531290_5 t60;                 // 0x60
    int n68;                                // 0x68
    unsigned char n6C;                      // 0x6C
    unsigned char n6D;                      // 0x6D
    char _unk0x6E[0x2];
    Object_140531290_6 t70;                 // 0x70
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    Object_140531290_7 t80;                 // 0x80
    int n88;                                // 0x88
    Object_140531290_8 t8C;                 // 0x8C
};
#pragma pack(pop)
struct Object_1405318A0
{
    char _unk0x00[0x10];
};
struct Object_140531D80
{
    char _unk0x00[0x26E8];
    unsigned char n26E8;                    // 0x26E8
};
struct Object_140531D80_1
{
    Object_140531D80_2* p00;                // 0x00
    Object_140531D80* p08;                  // 0x08
};
struct Object_140531D80_1_in235F0
{
    char _unk0x00[0x26E8];
    unsigned char n26E8;                // 0x26E8
};
struct Object_140531D80_2
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};
struct Object_140531E20
{
    Object_140531E20_3* p00;            // 0x00
    Object_140531E20_1* p08;            // 0x08
};
struct Object_140531E20_1
{
    char _unk0x00[0x26E8];
    unsigned char n26E8;                // 0x26E8
};
struct Object_140531E20_2
{
    int _unk0x00;
    unsigned char n04;                      // 0x04
};
struct Object_140531E20_3
{
    int n00;                                // 0x00
};
struct Object_140531FA0
{
    void* p00;                          // 0x00
};
struct Object_140532130
{
    int n00;                            // 0x00
};
struct Object_140532130_1
{
    int n00;                            // 0x00
};
struct Object_1405322E0
{
    void* p00;                          // 0x00
};
struct Object_140532530
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1405325D0
{
    Object_1405325D0_1* p00;            // 0x00
};
struct Object_1405325D0_1
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
};
struct Object_140532970
{
    void* p00;                          // 0x00
};
struct Object_1405329C0_1
{
    char _unk0x00[0x26E8];
    unsigned char n26E8;                // 0x26E8
};
struct Object_1405329C0_2
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_140532D40
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140532D40_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1405334B0
{
    double f00;                         // 0x00
    char _unk0x08[0x6];
    unsigned short n0E;                 // 0x0E
};
struct Object_140533650
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};
struct Object_140533680
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_140533680_1
{
    char _unk0x00[0x184C];
    Object_140533680 t184C;                 // 0x184C
};
#pragma pack(pop)
struct Object_1405336B0
{
    char _unk0x00[0x1858];
    unsigned char n1858;                    // 0x1858
};
struct Object_140533780
{
    char _unk0x00[0xC08];
    int nC08;                               // 0xC08
};
struct Object_1405337A0
{
    int n00;                            // 0x00
    char _unk0x04[0xA];
    unsigned short n0E;                 // 0x0E
};
struct Object_1405338A0
{
    char _unk0x00[0xE];
    unsigned short n0E;                     // 0x0E
};
struct Object_140533B70
{
    char _unk0x00[0x184C];
    float f184C;                            // 0x184C
    float f1850;                            // 0x1850
};
struct Object_140533D30
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_140533F30
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140533F30_1
{
    void* _unk0x00[0x42];
};
struct Object_1405341F0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_1405342D0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_140534650
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140534650_1
{
    void* _unk0x00[66];
};
struct Object_140534750
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140534750_1
{
    Object_140534750* p00;              // 0x00
};
struct Object_1405347B0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_1405347B0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_1405347B0_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_140534880
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_140534880_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_140534880_1_in34DF0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    int _unk0x0C;
};
struct Object_140534880_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_140534880_in34DF0
{
    void* _unk0x00[2];
};
struct Object_140534BF0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_140534BF0_1
{
    void* _unk0x00[2];
};
struct Object_140534BF0_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_140534D20_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140534D20_2
{
    int _unk0x00[3];
};
struct Object_140534DF0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_140534DF0_1
{
    char _unk0x00[0xC];
};
struct Object_140534DF0_2
{
    void* _unk0x00[2];
};
struct Object_140534DF0_3
{
    void* _unk0x00[2];
};
struct Object_140534DF0_4
{
    char _unk0x00[0xC];
};
struct Object_140534DF0_5
{
    void* _unk0x00[2];
};
struct Object_140534DF0_6
{
    void* _unk0x00[2];
};
struct Object_140535190
{
    void* p00;                              // 0x00
    Object_140535190* p08;                  // 0x08
    void* p10;                              // 0x10
};
struct Object_140535470
{
    char _unk0x00[0x210];
};
struct Object_140535470_1
{
    Object_140535470* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1405354A0
{
    unsigned char n00;                      // 0x00
};
struct Object_140535520
{
    unsigned char n00;                      // 0x00
};
struct Object_140535770
{
    char _unk0x00[0x210];
};
struct Object_140535770_1
{
    Object_140535770* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
struct Owner_1407DE680
{
    void Clear();   // 0x0000000140530D10
};
struct Result_140366EE0
{
    ~Result_140366EE0();   // 0x0000000140366EE0
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[184];
};
struct TargetingController
{
    char _unk0x000[0xC20];
    unsigned char nC20;                     // 0xC20
    char _unk0xC21[0x8F];
    unsigned char nCB0;                     // 0xCB0
    char _unk0xCB1[0xAAF];
    unsigned char n1760;                    // 0x1760
    char _unk0x1761[0x37];
    unsigned char n1798;                    // 0x1798

    void* GetSelectedTargetForSkill(int);   // 0x00000001405E5080
    void* GetInteractionTarget(int);        // 0x00000001405E5630
    bool SkillCanTarget(int);               // 0x00000001405E5950
    int GetUnitTargetType(void*, void*);    // 0x00000001405E9E40
    static void LookupSkillTarget(void*, void*, unsigned char, Object_1405E5BD0_3*, Object_1405E5BD0_4*);   // 0x00000001405E5BD0
    static bool UnitTestSelect(Object_1405E6090_3*, void*, UNIT*);   // 0x00000001405E6090
};
struct Temp_140335510
{
    Temp_140335510(void*, void*, void*);   // 0x000000014376CC50
    // iblis: differs a constructor
    ~Temp_140335510();   // 0x0000000140335510
    void* aData[5];
};
struct Vector_140531BC0
{
    Element_140531BC0& operator[](unsigned long long);   // 0x0000000140531BC0
    void* _unk0x00[1];
};
struct sub_00000001403FF9C0_Value
{
    ~sub_00000001403FF9C0_Value();   // 0x00000001403FC450
    void* _unk0x00[1];
};

extern char g_0000000145C2158F[];   // 0x0000000145C2158F
extern char g_0000000149965138[];   // 0x0000000149965138
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_0000000145C215BB[];   // 0x0000000145C215BB
extern char g_0000000145C215BF[];   // 0x0000000145C215BF
extern unsigned char g_0000000149965120;   // 0x0000000149965120
extern void* g_0000000149965128;   // 0x0000000149965128
extern unsigned char g_0000000149965150;   // 0x0000000149965150
extern int gfGameRunning;   // 0x0000000149D2BB08
extern char g_0000000145C22698[];   // 0x0000000145C22698
extern char g_0000000145C226B8[];   // 0x0000000145C226B8
extern char g_0000000149965518[];   // 0x0000000149965518
extern char g_0000000149965358[];   // 0x0000000149965358
extern char g_00000001499657D8[];   // 0x00000001499657D8
extern char g_0000000149965798[];   // 0x0000000149965798
extern char g_0000000149965318[];   // 0x0000000149965318
extern char g_00000001499655D8[];   // 0x00000001499655D8
extern char g_00000001499658D8[];   // 0x00000001499658D8

namespace By_235F0
{
Object_1405235F0_2 sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}
namespace By_24F40
{
Object_140524F40_5 sub_0000000140534BF0(void*, float);   // 0x0000000140534BF0
// iblis: differs it returns the record by value
}
namespace By_26090
{
Temp_140335510 sub_00000001403353E0(void*, void*);   // 0x00000001403353E0
// iblis: differs it returns the record by value
}
namespace Owner_14083F040 { 
void* sub_00000001403FFE80(void*, void*);   // 0x00000001403FFE80
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
namespace RumbleManager { 
void Update(Object_1419FC8B0_1*);   // 0x00000001419FC8B0
}
namespace Owner_14083F040 { 
void* sub_00000001403FFE80(void*, void*);   // 0x00000001403FFE80
// iblis: differs the object is seen here through a placeholder type of this unit
}

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void sub_000000014052E110(Fn_14052E110 pArg1, void* pArg2, void* pArg3);   // 0x000000014052E110
// iblis: differs the caller's types

static unsigned char GuessGameVersion();
static void* sub_0000000140526090(void* pArg1, int nArg2, unsigned char nArg3);
static void* sub_000000014052DF40(Object_14052DF40* pArg1, void* pArg2, int nArg3);
static void* sub_000000014052DFB0(void* pArg1, Object_14052DFB0* pArg2, void* pArg3, unsigned char nArg4);
void sub_0000000140531D80(Object_140531D80_1* pArg1, ...);
void sub_0000000140531E20(Object_140531E20* pArg1, ...);
static bool sub_0000000140532130(Object_140532130_1* pArg1, Object_140532130* pArg2);
void sub_00000001405322C0(void* pArg1, void* pArg2);
void sub_0000000140532530(Object_140532530* pArg1, ...);
static bool sub_00000001405325D0(Object_1405325D0* pArg1, ...);

extern "C" float roundf(float);
extern "C" float cosf(float);

// 0x000000014051D540
void sub_000000014051D540(Object_14051D540* pArg1)
{
#line 55 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
    BC_ASSERT_TEXT(!pArg1->n1948, "!m_initialized", "Controller manager is being initialized more than once.");
    Object_14051D540_1 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n01 = 0;
    tLocal1.n02 = 0;
    __stosb((unsigned char*)(&tLocal1.n04), 0, 16);
    tLocal1.n14 = 0;
    tLocal1.n18 = -1;
    tLocal1.n1C = -1;
    tLocal1.n20 = 0;
    tLocal1.n24 = -1;
    tLocal1.n28 = -1;
    sub_000000014052F320(&tLocal1.n2C);
    sub_000000014052F320(&tLocal1.n34);
    tLocal1.n3C = -1;
    tLocal1.n40 = -1;
    tLocal1.n44 = 0;
    tLocal1.n48 = 0;
    tLocal1.n4C = 0;
    tLocal1.n50 = 0;
    __stosb((unsigned char*)(&tLocal1.n54), 0, 12);
    sub_0000000140535610(&tLocal1.n60);
    tLocal1.n68 = 0;
    tLocal1.n6C = 0;
    tLocal1.n6D = 0;
    sub_0000000140535610(&tLocal1.n70);
    tLocal1.n78 = 0;
    sub_0000000140535610(&tLocal1.n80);
    tLocal1.n88 = 0;
    sub_0000000140520A30(&tLocal1.n8C);
    void* pLocal2 = &pArg1->n1950;
    sub_00000001405354E0(pLocal2, &tLocal1);
    sub_0000000140530E30((Object_140530E30*)(&tLocal1));
    sub_0000000140521380((Object_140521380*)pArg1);
    sub_0000000140521AB0((Object_140521AB0_1*)pArg1);
    sub_00000001403558F0((Object_1403558F0*)(&tLocal1.nF0), (void*)"data/hd/global/excel/controllersettings.json");
    Object_14051D540_2 tLocal3 = {};
    sub_0000000140529060(&tLocal1.n1F8, &tLocal3);
    void* pLocal4 = sub_00000001419855E0();
    Object_14051D540_3 tLocal5;
    sub_0000000141985900((Streamer*)pLocal4, &tLocal5, &tLocal1.nF0, 1);
    ReleaseBuffer(*(Buffer*)(&tLocal5));
    ((Object_141321170_1404270D0*)(&tLocal1.nF0))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    sub_00000001403558F0((Object_1403558F0*)(&tLocal1.n220), (void*)"data/hd/global/excel/controllerskillsettings.json");
    Object_14051D540_4 tLocal6 = {};
    sub_00000001405290B0(&tLocal1.n328, &tLocal6);
    void* pLocal7 = sub_00000001419855E0();
    Object_14051D540_5 tLocal8;
    sub_0000000141985900((Streamer*)pLocal7, &tLocal8, &tLocal1.n220, 1);
    ReleaseBuffer(*(Buffer*)(&tLocal8));
    ((Object_141321170_1404270D0*)(&tLocal1.n220))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    sub_00000001405EF310((Object_1405EF310*)(&pArg1->n1918));
    void* pLocal9 = sub_0000000140507350(sub_0000000140A2E750());
    Object_14051D540_6 tLocal11;
    void* pLocal10 = &tLocal11;
    void* pLocal12 = pArg1;
    void* pLocal13 = (void*)sub_0000000140525A10;
    sub_0000000140528E40(&tLocal1.nC0, sub_000000014052DB20(pLocal10, &pLocal13, &pLocal12, g_0000000145C2158F));
    pArg1->p39C10 = sub_0000000140533BC0(pLocal9, &tLocal1.nC0);
    sub_0000000140505160(&tLocal1.nC0);
    pArg1->n1948 = 1;
}

// 0x000000014051D8E0
void sub_000000014051D8E0(Object_14051D8E0* pArg1)
{
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
    BC_ASSERT_TEXT(pArg1->n1948, "m_initialized", "Controller manager is not initialized.");
    if (pArg1->p39C10)
    {
        void* pLocal1 = sub_0000000140507350(sub_0000000140A2E750());
        void* pLocal2 = pArg1->p39C10;
        sub_0000000140533D70(pLocal1, pLocal2);
    }
    sub_00000001419F5290((int*)(&pArg1->n1940));
    sub_00000001419F5290((int*)(&pArg1->n1944));
    Object_14051D8E0_1 tLocal3;
    sub_00000001405308E0((Object_1405308E0*)(&tLocal3));
    tLocal3.n00 = 0;
    tLocal3.n04 = 3;
    Object_14051D8E0_2 tLocal4;
    sub_000000014052F050(&tLocal4);
    void* pLocal5 = sub_00000001437095E0();
    sub_0000000143709420(pLocal5, &tLocal4);
    void* pLocal6 = &tLocal4;
    unsigned long long nLocal7 = (unsigned long long)sub_000000014051AD20(pLocal6);
    void* pLocal8 = sub_000000014051B590(pLocal6);
    for (; (void*)nLocal7 != pLocal8; ++nLocal7)
    {
        unsigned char nLocal9 = ((Object_14051D8E0_3*)nLocal7)->n00;
        sub_000000014370BD50(nLocal9, (Object_14370BD50_1*)(&tLocal3));
    }
    Object_14051D8E0_4 tLocal10;
    sub_000000014052F3B0((Object_14052F3B0*)(&tLocal10), 0);
    sub_0000000140531230(&pArg1->n2060, &tLocal10);
    ReleaseBuffer(*(Buffer*)(&tLocal10));
    Object_14051D8E0_5 tLocal11;
    sub_000000014052F3B0((Object_14052F3B0*)(&tLocal11), 0);
    sub_0000000140531230(&pArg1->n2140, &tLocal11);
    ReleaseBuffer(*(Buffer*)(&tLocal11));
    Object_14051D8E0_6 tLocal12;
    sub_000000014052F3B0((Object_14052F3B0*)(&tLocal12), 0);
    sub_0000000140531230(&pArg1->n2220, &tLocal12);
    ReleaseBuffer(*(Buffer*)(&tLocal12));
    Object_14051D8E0_7 tLocal13;
    sub_000000014052F3B0((Object_14052F3B0*)(&tLocal13), 0);
    sub_0000000140531230(&pArg1->n2300, &tLocal13);
    ReleaseBuffer(*(Buffer*)(&tLocal13));
    Object_14051D8E0_8 tLocal14;
    sub_000000014052F3B0((Object_14052F3B0*)(&tLocal14), 0);
    sub_0000000140531230(&pArg1->n23E0, &tLocal14);
    ReleaseBuffer(*(Buffer*)(&tLocal14));
    Object_14051D8E0_9 tLocal15;
    sub_000000014052F3B0((Object_14052F3B0*)(&tLocal15), 0);
    sub_0000000140531230(&pArg1->n24C0, &tLocal15);
    ReleaseBuffer(*(Buffer*)(&tLocal15));
    void* pLocal16 = &pArg1->n26E8;
    Object_14051D8E0_10* pLocal17 = (Object_14051D8E0_10*)sub_0000000140535170(pLocal16);
    void* pLocal18 = sub_0000000140535470((Object_140535470_1*)pLocal16);
    for (; pLocal17 != pLocal18; pLocal17 = pLocal17 + 1)
    {
        Object_14051D8E0_12* pLocal19 = (Object_14051D8E0_12*)pLocal17;
        Object_14051D8E0_11 tLocal20;
        sub_000000014052F3B0((Object_14052F3B0*)(&tLocal20), 0);
        sub_0000000140531230(&pLocal19->nF8, &tLocal20);
        ReleaseBuffer(*(Buffer*)(&tLocal20));
        Object_14051D8E0_13 tLocal21;
        sub_000000014052F3B0((Object_14052F3B0*)(&tLocal21), 0);
        sub_0000000140531230(&pLocal19->n1D8, &tLocal21);
        ReleaseBuffer(*(Buffer*)(&tLocal21));
    }
    pArg1->n1948 = 0;
    sub_0000000140530AA0(&tLocal4);
}

// 0x000000014051DE20
void sub_000000014051DE20(Object_14051DE20* pArg1, unsigned int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n1950;
    Object_14051DE20_1* pLocal2 = (Object_14051DE20_1*)&((Array_1405319C0*)pLocal1)->operator[]((unsigned long long)nArg2);
    void* pLocal3 = pArg1;
    bool nLocal4 = ((bool(*)(const Result_140366EE0&))sub_00000001403975D0)(((Class_1405336B0*)pLocal3)->sub_00000001405336B0()) && pLocal2->n1C != -1 && pLocal2->n48;
    if (nLocal4)
    {
        void* pLocal5 = UnitGetControl(nArg2);
        if (pLocal5)
        {
            int nLocal6 = sub_000000014051F970((Object_14051F970*)pArg1, nArg2);
            if (!nLocal6)
            {
                return;
            }
            Object_14051DE20_5 tLocal16 = {};
            float fLocal7 = 0.0f;
            float fLocal8 = 0.0f;
            void* pLocal9 = pArg1;
            TargetingController::LookupSkillTarget(pLocal9, pLocal5, 0, (Object_1405E5BD0_3*)(&fLocal7), (Object_1405E5BD0_4*)(&fLocal8));
            void* pLocal10 = pArg1;
            unsigned char nLocal11 = (unsigned char)sub_00000001405E8020(pLocal10, nArg2, fLocal7, fLocal8);
            void* pLocal12 = &pArg1->n26E8;
            switch (((Object_14051DE20_2*)&((Vector_140531BC0*)pLocal12)->operator[]((long long)pLocal2->n24))->n00)
            {
            case 2:
            {
                if (!pLocal2->n4C)
                {
                    return;
                }
                void* pLocal13 = pArg1;
                    void* pLocal14;
                    Object_14051DE20_4 tLocal15;
                ((void(*)(void*, void*, void*, unsigned char))sub_0000000140520120)(pArg1, ((Object_14051DE20_3*)sub_0000000140533680((Object_140533680_1*)pLocal13, (Object_140533680*)(&pLocal14)))->p00, &tLocal15, 1);
                tLocal16.n00 = tLocal15.n00 - 16;
                tLocal16.n08 = tLocal15.n00 + 16;
                tLocal16.n04 = tLocal15.n04 - 8;
                tLocal16.n0C = tLocal15.n04 + 8;
            }
            }
            if (nLocal11)
            {
                sub_0000000141002B60(tLocal16.n00, tLocal16.n04, tLocal16.n08, tLocal16.n0C, sub_00000001416D3C10(0, 255, 0), 1, 1);
            }
            else
            {
                sub_0000000141002B60(tLocal16.n00, tLocal16.n04, tLocal16.n08, tLocal16.n0C, sub_00000001416D3C10(255, 0, 0), 1, 1);
            }
        }
    }
    if (pArg1->n39BD0)
    {
        sub_000000014051E180((Object_14051E180*)pArg1, nArg2);
    }
}

// 0x000000014051E180
void sub_000000014051E180(Object_14051E180* pArg1, unsigned int nArg2)
{
    void* pLocal1 = &pArg1->n1950;
    Object_14051E180_1* pLocal2 = (Object_14051E180_1*)&((Array_1405319C0*)pLocal1)->operator[]((unsigned long long)nArg2);
    if (pLocal2->n00)
    {
        int nLocal3;
        ((void(*)(void*, void*, void*, unsigned char))sub_0000000140520120)(pArg1, pArg1->p39BD4, &nLocal3, 1);
        Object_14051E180_2 tLocal4;
        tLocal4.n00 = nLocal3 - 16;
        tLocal4.n08 = nLocal3 + 16;
        int nLocal5;
        tLocal4.n04 = nLocal5 - 8;
        tLocal4.n0C = nLocal5 + 8;
        sub_0000000141002B60(tLocal4.n00, tLocal4.n04, tLocal4.n08, tLocal4.n0C, 255, 0, 1);
    }
    void* pLocal6 = pArg1;
    sub_00000001405E81A0((Object_1405E81A0_1*)pLocal6, UnitGetControl(nArg2));
}

// 0x000000014051E2A0
void sub_000000014051E2A0(void* pArg1)
{
    sub_00000001403E7CD0(g_0000000149965138, sub_000000014052D660(g_0000000149965138), 0);
}

// 0x000000014051E310
void sub_000000014051E310(Object_14051E310_1* pArg1, unsigned int nArg2)
{
    Object_14051E310 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n01 = 0;
    tLocal1.n02 = 0;
    __stosb((unsigned char*)(&tLocal1.n04), 0, 16);
    tLocal1.n14 = 0;
    tLocal1.n18 = -1;
    tLocal1.n1C = -1;
    tLocal1.n20 = 0;
    tLocal1.n24 = -1;
    tLocal1.n28 = -1;
    sub_000000014052F320(&tLocal1.n2C);
    sub_000000014052F320(&tLocal1.n34);
    tLocal1.n3C = -1;
    tLocal1.n40 = -1;
    tLocal1.n44 = 0;
    tLocal1.n48 = 0;
    tLocal1.n4C = 0;
    tLocal1.n50 = 0;
    __stosb((unsigned char*)(&tLocal1.n54), 0, 12);
    sub_0000000140535610(&tLocal1.n60);
    tLocal1.n68 = 0;
    tLocal1.n6C = 0;
    tLocal1.n6D = 0;
    sub_0000000140535610(&tLocal1.n70);
    tLocal1.n78 = 0;
    sub_0000000140535610(&tLocal1.n80);
    tLocal1.n88 = 0;
    sub_0000000140520A30(&tLocal1.n8C);
    void* pLocal2 = &pArg1->n1950;
    sub_0000000140531290((Object_140531290*)&((Array_1405319C0*)pLocal2)->operator[]((unsigned long long)nArg2), (Object_140531290_1*)(&tLocal1));
    sub_0000000140530E30((Object_140530E30*)(&tLocal1));
    sub_0000000140521920((Object_140521920_3*)pArg1);
}

// 0x000000014051E4A0
void sub_000000014051E4A0(Object_14051E4A0_1* pArg1, unsigned int nArg2)
{
    Object_14051E4A0 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n01 = 0;
    tLocal1.n02 = 0;
    __stosb((unsigned char*)(&tLocal1.n04), 0, 16);
    tLocal1.n14 = 0;
    tLocal1.n18 = -1;
    tLocal1.n1C = -1;
    tLocal1.n20 = 0;
    tLocal1.n24 = -1;
    tLocal1.n28 = -1;
    sub_000000014052F320(&tLocal1.n2C);
    sub_000000014052F320(&tLocal1.n34);
    tLocal1.n3C = -1;
    tLocal1.n40 = -1;
    tLocal1.n44 = 0;
    tLocal1.n48 = 0;
    tLocal1.n4C = 0;
    tLocal1.n50 = 0;
    __stosb((unsigned char*)(&tLocal1.n54), 0, 12);
    sub_0000000140535610(&tLocal1.n60);
    tLocal1.n68 = 0;
    tLocal1.n6C = 0;
    tLocal1.n6D = 0;
    sub_0000000140535610(&tLocal1.n70);
    tLocal1.n78 = 0;
    sub_0000000140535610(&tLocal1.n80);
    tLocal1.n88 = 0;
    sub_0000000140520A30(&tLocal1.n8C);
    void* pLocal2 = &pArg1->n1950;
    sub_0000000140531290((Object_140531290*)&((Array_1405319C0*)pLocal2)->operator[]((unsigned long long)nArg2), (Object_140531290_1*)(&tLocal1));
    sub_0000000140530E30((Object_140530E30*)(&tLocal1));
}

// 0x000000014051E630
void sub_000000014051E630(void* pArg1)
{
    Frame_14051E630_1 tFrame1;
    tFrame1.pLocal1 = sub_0000000140512880();
    tFrame1.nLocal2 = 0;
    for (; tFrame1.nLocal2 < 8; ++tFrame1.nLocal2)
    {
        if (!sub_0000000140519870(tFrame1.pLocal1, tFrame1.nLocal2))
        {
            tFrame1.pLocal3 = UnitGetControl(tFrame1.nLocal2);
            if (tFrame1.pLocal3)
            {
                tFrame1.nLocal4 = sub_00000001403682C0();
                tFrame1.nLocal5 = tFrame1.nLocal4;
                tFrame1.nLocal6 = tFrame1.nLocal5;
                tFrame1.nLocal7 = UnitGetGameY((UNIT*)tFrame1.pLocal3);
                tFrame1.nLocal8 = UnitGetGameX((UNIT*)tFrame1.pLocal3);
                ((void(*)(void*, int, int, int, unsigned short))sub_000000014049F820)(tFrame1.pLocal3, 6, tFrame1.nLocal8, tFrame1.nLocal7, tFrame1.nLocal6);
            }
        }
    }
}

// 0x000000014051E700
void sub_000000014051E700(Object_14051E700* pArg1, unsigned char nArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = &pArg1->n24E8;
    Object_14051E700_1 tLocal2;
    tLocal2 = *(Object_14051E700_1*)sub_0000000140531AA0(pLocal1, (void*)(long long)nArg4);
    int nLocal3 = 0;
    for (; nLocal3 < 16; ++nLocal3)
    {
        int nLocal4 = ((Object_14051E700_3*)&((D2Array_140531B60*)(&tLocal2))->operator[]((long long)nLocal3))->n00;
        if (nLocal4 != -1)
        {
            unsigned char nLocal5 = 1;
            Object_14051E700_4* pLocal6 = (Object_14051E700_4*)SKILLS_GetSkillsTxtRecord(nArg2, nLocal4);
            if (pLocal6)
            {
                nLocal5 = pLocal6->a24[3] & ((int*)gdwBitMasks)[6] ? true : false;
            }
            Object_14051E700_5 tLocal7;
            tLocal7.n00 = ((Object_14051E700_3*)&((D2Array_140531B60*)(&tLocal2))->operator[]((long long)nLocal3))->n00;
            tLocal7.n04 = -1;
            tLocal7.n08 = nLocal5;
            sub_0000000140A6A010(&tLocal7.n0C);
            *(Object_14051E700_6*)((Object_14051E700_7*)pArg3 + nLocal3) = *(Object_14051E700_6*)(&tLocal7);
        }
    }
}

// 0x000000014051E890
int sub_000000014051E890(int nArg1, unsigned char nArg2)
{
    int nLocal1 = -1;
    void* pLocal2 = &((Object_14051E890*)sub_000000014051D4C0())->n1F14;
    Object_14051E890_1* pLocal3 = (Object_14051E890_1*)sub_0000000140535130(pLocal2);
    for (Object_14051E890_1* pLocal4 = (Object_14051E890_1*)sub_0000000140535410(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_14051E890_1* pLocal5 = pLocal3;
        if (pLocal5->n00 == nArg1)
            nLocal1 = pLocal5->n04;
    }
    if (nLocal1 == -1)
        return -1;
    return nLocal1 + (nArg2 ? 6 : 0);
}

// 0x000000014051E960
unsigned char sub_000000014051E960(int nArg1, int* pArg2, bool* pArg3)
{
    void* pLocal1 = &((Object_14051E960*)sub_000000014051D4C0())->n1F14;
    Object_14051E960_1* pLocal2 = (Object_14051E960_1*)sub_0000000140535130(pLocal1);
    for (Object_14051E960_1* pLocal3 = (Object_14051E960_1*)sub_0000000140535410(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_14051E960_1* pLocal4 = pLocal2;
        if (pLocal4->n04 == nArg1 || pLocal4->n08 == nArg1)
        {
            *pArg2 = pLocal4->n00;
            *pArg3 = pLocal4->n08 == nArg1;
            return 1;
        }
    }
    return 0;
}

// 0x000000014051EA30
void* sub_000000014051EA30(void* pArg1, int hotkeyIndex, unsigned char nArg3)
{
    int nLocal1;
    unsigned char nLocal2;
    if (sub_000000014051E960(hotkeyIndex, &nLocal1, (bool*)(&nLocal2)))
    {
        switch (nLocal1)
        {
        case 4096:
            sub_0000000140526090(pArg1, (int)0xE00F, nLocal2 && nArg3 ? true : false);
            return pArg1;
        case 32768:
            sub_0000000140526090(pArg1, (int)0xE012, nLocal2 && nArg3 ? true : false);
            return pArg1;
        case 16384:
            sub_0000000140526090(pArg1, (int)0xE011, nLocal2 && nArg3 ? true : false);
            return pArg1;
        case 8192:
            sub_0000000140526090(pArg1, (int)0xE010, nLocal2 && nArg3 ? true : false);
            return pArg1;
        case 512:
            sub_0000000140526090(pArg1, (int)0xE00C, nLocal2 && nArg3 ? true : false);
            return pArg1;
        case 2048:
            sub_0000000140526090(pArg1, (int)0xE00E, nLocal2 && nArg3 ? true : false);
            return pArg1;
        }
    }
#line 913 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
    BC_ASSERT_TEXT(0, "false", "Unknown SKILL_BUTTON/hotkeyIndex", hotkeyIndex);
    unsigned char nLocal3;
    sub_00000001403353E0(pArg1, (void const*)g_0000000145C215BB, (unsigned long long)sub_0000000140335370(&nLocal3));
    return pArg1;
}

// 0x000000014051EC90
void* sub_000000014051EC90(void* pArg1, int nArg2)
{
    bool bLocal1 = sub_000000014051ED70() && sub_00000001405130C0((char*)sub_0000000140512880());
    int nLocal2 = sub_000000014051E890(nArg2, bLocal1);
    if (nLocal2 == -1)
    {
#line 925 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
        BC_ASSERT_WITH(0, "false", "\"The given controller key is not a valid SKILL_BUTTON/hotkeyIndex\"", sub_0000000140529780, "The given controller key is not a valid SKILL_BUTTON/hotkeyIndex", nArg2);
        unsigned char nLocal3;
        sub_00000001403353E0(pArg1, (void const*)g_0000000145C215BF, (unsigned long long)sub_0000000140335370(&nLocal3));
        return pArg1;
    }
    sub_000000014051EA30(pArg1, nLocal2, bLocal1);
    return pArg1;
}

// 0x000000014051ED70
bool sub_000000014051ED70()
{
    void* pLocal1 = sub_0000000140512880();
    int nLocal2 = UnitGetControlIndex();
    return sub_00000001405197A0(pLocal1, nLocal2, 0x400);
}

// 0x000000014051EDB0
void sub_000000014051EDB0(Object_14051EDB0* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    if (pArg1->n1948 && nArg3 != -1)
    {
        sub_0000000140523090((Object_140523090*)pArg1, nArg2, nArg3, nArg4);
    }
}

// 0x000000014051EE10
unsigned char sub_000000014051EE10(Object_140523090* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    if (((Object_140523090_in1EE10*)pArg1)->n1948)
    {
        int nLocal1 = sub_000000014051E890(nArg3, 0);
        if (nLocal1 != -1)
            return sub_0000000140523090((Object_140523090*)((Object_140523090_in1EE10*)pArg1), nArg2, nLocal1, nArg4);
    }
    return 0;
}

// 0x000000014051EE80
bool sub_000000014051EE80(void* pArg1, int nArg2)
{
    return nArg2 != 357 && nArg2 != 358 && nArg2 != 370 ? 0 : 1;
}

// 0x000000014051EED0
bool sub_000000014051EED0(void* pUnused, int nId)
{
    return nId != -1 && !sub_00000001409DC850(nId);
}

// 0x000000014051EF20
bool sub_000000014051EF20(Object_14051EF20* pArg1, int nArg2)
{
    void* pLocal1;
    return sub_000000014051EED0(pArg1, nArg2) && ((Object_14051EF20_1*)(pLocal1 = &pArg1->n26E8, sub_0000000140531C30(pLocal1, (void*)(long long)nArg2)))->n20;
}

// 0x000000014051EF90
bool sub_000000014051EF90(void* pUnused, unsigned char nType, int nId)
{
    return nId != -1 && sub_00000001404D2370(nType, nId, -1) != -1;
}

// 0x000000014051EFF0
int sub_000000014051EFF0(Object_14051EFF0_2* pArg1, void* pArg2)
{
    if (!UnitGetType((UNIT*)pArg2))
    {
        unsigned int nLocal3 = sub_000000014039CF70((UNIT*)pArg2);
        if (nLocal3 == -1)
        {
            nLocal3 = 0;
        }
        void* pLocal4 = &pArg1->n1950;
        Object_14051EFF0_1* pLocal2 = (Object_14051EFF0_1*)sub_00000001405319C0(pLocal4, (void*)(unsigned long long)nLocal3);
        if (pLocal2->n24 != -1)
        {
            void* pLocal1 = &pArg1->n26E8;
            return ((Object_14051EFF0*)sub_0000000140531BC0(pLocal1, (void*)(long long)pLocal2->n24))->n1C;
        }
    }
    return 0;
}

// 0x000000014051F0A0
void sub_000000014051F0A0(Object_14051F0A0* pArg1, unsigned int nArg2, unsigned char nArg3)
{
    void* pLocal1 = &pArg1->n1950;
    Object_14051F0A0_1* pLocal2 = (Object_14051F0A0_1*)sub_00000001405319C0(pLocal1, (void*)(unsigned long long)nArg2);
    pLocal2->n01 = nArg3;
}

// 0x000000014051F0F0
bool sub_000000014051F0F0(Object_14051F0F0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n1950;
    Object_14051F0F0_1* pLocal2 = (Object_14051F0F0_1*)sub_00000001405319C0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
    return pLocal2->n01 && !pLocal2->n02;
}

// 0x000000014051F160
void sub_000000014051F160(Object_14051F160* pArg1, UNIT* pArg2, UNIT* pArg3, float fArg4, int nArg5, int nArg6)
{
    if (!pArg2 || !pArg3)
        return;
    unsigned int nLocal1 = sub_000000014039CF70(pArg2);
    if (nLocal1 == -1)
    {
        nLocal1 = sub_000000014039CF70(pArg3);
        if (nLocal1 == -1)
            return;
    }
    UNIT* pLocal2 = UnitGetControl(nLocal1);
    int nLocal3 = 0;
    if (pArg2 == pLocal2 && (pArg1->n1FA4 || nArg5 != 13 && nArg5 != 0 && nArg5 != 10 && nArg5 != 11))
    {
        if (nArg6 != 80)
            nLocal3 = 1;
    }
    else if (pArg3 == pLocal2)
    {
        if (fArg4 >= 0.25f)
            nLocal3 = 2;
        else if (sub_00000001403A00E0(pArg3) <= 50)
            nLocal3 = 3;
    }
    sub_000000014051F280((Object_14051F280*)pArg1, nLocal1, nLocal3, -1);
}

// 0x000000014051F280
void sub_000000014051F280(Object_14051F280* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (!sub_0000000140336790())
    {
        return;
    }
    Object_14051F280_1* pLocal1 = (Object_14051F280_1*)&((Array_1405319C0*)(&pArg1->n1950))->operator[]((unsigned long long)(unsigned int)nArg2);
    switch (nArg3)
    {
    case 0:
        break;
    case 1:
        ((bool(*)(void*, int, void*))sub_0000000140526240)(&pArg1->n1FA8, nArg2, &pArg1->n39BE0);
        return;
    case 2:
        ((bool(*)(void*, int, void*))sub_0000000140526240)(&pArg1->n2088, nArg2, &pArg1->n39BE0);
        return;
    case 3:
        ((bool(*)(void*, int, void*))sub_0000000140526240)(&pArg1->n2168, nArg2, &pArg1->n39BE0);
        return;
    case 4:
    {
        bool nLocal2 = !pLocal1->n68;
        if (nArg4 == -1)
        {
            nArg4 = pLocal1->n24;
            nLocal2 = 1;
        }
        else
        {
            if (!nLocal2 && ((Object_14051F280_2*)&((Vector_140531BC0*)(&pArg1->n26E8))->operator[]((long long)nArg4))->n38 > 0)
            {
                nLocal2 = (unsigned int)(sub_0000000140369110() - pLocal1->n68) > ((Object_14051F280_2*)&((Vector_140531BC0*)(&pArg1->n26E8))->operator[]((long long)nArg4))->n38;
            }
        }
        if (nLocal2)
        {
            pLocal1->n68 = sub_0000000140369110();
            unsigned char nLocal3 = 0;
            if (nArg4 != -1)
            {
                nLocal3 = (unsigned char)((bool(*)(void*, int, void*))sub_0000000140526240)(&((Object_14051F280_2*)&((Vector_140531BC0*)(&pArg1->n26E8))->operator[]((long long)nArg4))->n40, nArg2, &((Object_14051F280_3*)(&pArg1->n39BE0))->n00);
            }
            if (!nLocal3)
            {
                ((bool(*)(void*, int, void*))sub_0000000140526240)(&pArg1->n2248, nArg2, &pArg1->n39BE0);
            }
        }
        break;
    }
    case 5:
        if (nArg4 != -1)
        {
            ((bool(*)(void*, int, void*))sub_0000000140526240)(&((Object_14051F280_2*)&((Vector_140531BC0*)(&pArg1->n26E8))->operator[]((long long)nArg4))->n120, nArg2, &((Object_14051F280_3*)(&pArg1->n39BE0))->n00);
        }
        break;
    case 6:
        ((bool(*)(void*, int, void*))sub_0000000140526240)(&pArg1->n2328, nArg2, &pArg1->n39BE0);
        return;
    case 7:
        ((bool(*)(void*, int, void*))sub_0000000140526240)(&pArg1->n2408, nArg2, &pArg1->n39BE0);
        return;
    default:
        LogWrite("\"Rumble\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp", 0x4B5, "Invalid rumble type %d", nArg3);
    }
}

// 0x000000014051F670
void sub_000000014051F670(Object_14051F670* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n39BE0;
    sub_00000001419FCBE0(pLocal1, nArg2);
}

// 0x000000014051F6B0
void sub_000000014051F6B0(Object_14051F6B0* pArg1)
{
    sub_00000001419FCC40(&pArg1->n39BE0);
}

// 0x000000014051F6E0
void sub_000000014051F6E0(void* pArg1)
{
    for (int nLocal1 = 0; (unsigned long long)(long long)nLocal1 < (unsigned long long)sub_0000000140535AB0(&((Object_14051F6E0*)pArg1)->n1950); ++nLocal1)
    {
        void* pLocal2 = &((Object_14051F6E0*)pArg1)->n1950;
        Object_14051F6E0_1* pLocal3 = (Object_14051F6E0_1*)sub_00000001405319C0(pLocal2, (void*)(long long)nLocal1);
        void* pLocal4 = &pLocal3->n8C;
        int nLocal5 = sub_0000000140521260(pLocal4, 0);
        if (nLocal5 != -1)
            sub_000000014051EDB0((Object_14051EDB0*)pArg1, nLocal1, nLocal5, 0);
        void* pLocal6 = &pLocal3->n8C;
        nLocal5 = sub_0000000140521260(pLocal6, 1);
        if (nLocal5 != -1)
            sub_000000014051EDB0((Object_14051EDB0*)pArg1, nLocal1, nLocal5, 0);
    }
}

// 0x000000014051F7E0
void sub_000000014051F7E0(Object_14051F7E0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &pArg1->n39BE0;
    sub_00000001419FCD10(pLocal1, nArg2);
}

// 0x000000014051F820
void sub_000000014051F820(Object_14051F820* pArg1, void* pArg2, D2CoordFStrc* pArg3, Object_14051F820_2* pArg4)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    unsigned int nLocal3 = sub_000000014039CF70((UNIT*)pArg2);
    void* pLocal4 = &pArg1->n1950;
    Object_14051F820_1* pLocal5 = (Object_14051F820_1*)&((Array_1405319C0*)pLocal4)->operator[]((unsigned long long)nLocal3);
    sub_0000000140391BE0((UNIT*)pArg2, (D2ScreenPosStrc*)((Object_140391BE0*)pArg3));
    if (pLocal5->f04 != 0.0f && pLocal5->f08 != 0.0f)
    {
        sub_0000000140522B00(pArg1, pArg2, &pLocal5->n0C, (Object_140522B00_1*)(&nLocal1), (Object_140522B00_2*)(&nLocal2));
        pArg4->f00 = (float)nLocal1 - pArg3->fX;
        pArg4->f04 = (float)nLocal2 - pArg3->fY;
        void* pLocal6 = sub_0000000140534B10((Object_140534B10*)pArg4);
        *(long long*)((char*)pArg4 + 0) = (long long)pLocal6;
        return;
    }
    sub_00000001409FC010(pArg2, pArg4);
}

// 0x000000014051F970
int sub_000000014051F970(Object_14051F970* pArg1, int nArg2)
{
    int nLocal1 = 0;
    void* pLocal2 = &pArg1->n1950;
    Object_14051F970_1* pLocal3 = (Object_14051F970_1*)sub_00000001405319C0(pLocal2, (void*)(unsigned long long)(unsigned int)nArg2);
    if (pLocal3->n48 != 0)
    {
        int nLocal4 = sub_0000000140369110();
        nLocal1 = nLocal4 - pLocal3->n48;
        void* pLocal5 = &pArg1->n26E8;
        if (((Object_14051F970_2*)sub_0000000140531BC0(pLocal5, (void*)(long long)pLocal3->n24))->n24 > 0)
        {
            int nLocal6 = 0;
            void* pLocal7 = &pArg1->n26E8;
            int nLocal8 = nLocal1 - ((Object_14051F970_3*)sub_0000000140531BC0(pLocal7, (void*)(long long)pLocal3->n24))->n24;
            nLocal1 = *(int*)bcMax((int*)(&nLocal8), (int*)(&nLocal6));
        }
    }
    return nLocal1;
}

// 0x000000014051FA70
float sub_000000014051FA70(Object_14051FA70* pArg1, UNIT* pArg2, unsigned char nArg3)
{
    unsigned int nLocal1 = sub_000000014039CF70(pArg2);
    void* pLocal2 = &pArg1->n1950;
    Object_14051FA70_1* pLocal3 = (Object_14051FA70_1*)sub_00000001405319C0(pLocal2, (void*)(unsigned long long)nLocal1);
    void* pLocal4 = &pArg1->n26E8;
    float fLocal5 = ((Object_14051FA70_2*)sub_0000000140531BC0(pLocal4, (void*)(long long)pLocal3->n24))->f08;
    void* pLocal6 = &pArg1->n26E8;
    if (((Object_14051FA70_3*)sub_0000000140531BC0(pLocal6, (void*)(long long)pLocal3->n24))->n10)
    {
        int nLocal7 = pLocal3->n24;
        unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)pArg2);
        D2SkillsTxt* pLocal9 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal8, nLocal7);
        if (pLocal9)
        {
            Object_1409D5AE0* pLocal10 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, pLocal3->n24, pLocal3->n28);
            int nLocal11 = SkillsGetLevel(pArg2, pLocal10, 1, 0);
            void* pLocal12;
            void* pLocal13;
            if (!nArg3 && ((Object_14051FA70_4*)(pLocal13 = &pArg1->n26E8, sub_0000000140531BC0(pLocal13, (void*)(long long)pLocal3->n24)))->n14 >= 0 && nLocal11 > ((Object_14051FA70_5*)(pLocal12 = &pArg1->n26E8, sub_0000000140531BC0(pLocal12, (void*)(long long)pLocal3->n24)))->n14)
            {
                void* pLocal14 = &pArg1->n26E8;
                nLocal11 = ((Object_14051FA70_6*)sub_0000000140531BC0(pLocal14, (void*)(long long)pLocal3->n24))->n14;
            }
            Object_14051FA70_7 tLocal15;
            int nLocal16;
            int nLocal17;
            unsigned char nLocal18;
            switch (pLocal3->n24)
            {
            case 132:
                nLocal17 = pLocal3->n24;
                nLocal16 = pLocal9->dwAuraRangeCalc;
                nLocal18 = UnitGetGameVersion((UNIT const*)pArg2);
                fLocal5 = (float)sub_0000000140AE7590(nLocal18, (Object_1401B5340*)pArg2, (unsigned int)nLocal16, nLocal17, nLocal11);
                break;
            default:
                (void)(0 || !sub_0000000140532670(sub_000000014052E7A0(&tLocal15, pLocal3)) || (__debugbreak(), 0));
            }
        }
    }
    return fLocal5;
}

// 0x000000014051FD20
float sub_000000014051FD20(Object_14051FD20* pArg1, UNIT* pArg2)
{
    unsigned int nLocal1 = sub_000000014039CF70(pArg2);
    void* pLocal2 = &pArg1->n1950;
    Object_14051FD20_1* pLocal3 = (Object_14051FD20_1*)sub_00000001405319C0(pLocal2, (void*)(unsigned long long)nLocal1);
    void* pLocal4 = &pArg1->n26E8;
    float fLocal5 = ((Object_14051FD20_2*)sub_0000000140531BC0(pLocal4, (void*)(long long)pLocal3->n24))->f28;
    void* pLocal6 = &pArg1->n26E8;
    if (((Object_14051FD20_3*)sub_0000000140531BC0(pLocal6, (void*)(long long)pLocal3->n24))->n30)
    {
        int nLocal7 = pLocal3->n24;
        unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)pArg2);
        D2SkillsTxt* pLocal9 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal8, nLocal7);
        if (pLocal9)
        {
            Object_1409D5AE0* pLocal10 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, pLocal3->n24, pLocal3->n28);
            int nLocal11 = SkillsGetLevel(pArg2, pLocal10, 1, 0);
            void* pLocal12;
            int nLocal13;
            int nLocal14;
            unsigned char nLocal15;
            switch (pLocal3->n24)
            {
            case 132:
                nLocal14 = pLocal3->n24;
                nLocal13 = pLocal9->dwAuraRangeCalc;
                nLocal15 = UnitGetGameVersion((UNIT const*)pArg2);
                fLocal5 = (float)sub_0000000140AE7590(nLocal15, (Object_1401B5340*)pArg2, (unsigned int)nLocal13, nLocal14, nLocal11);
                break;
            default:
                (void)(0 || !sub_00000001405325D0((Object_1405325D0*)(sub_000000014052E740(&pLocal12, pLocal3))) || (__debugbreak(), 0));
            }
        }
    }
    return fLocal5;
}

// 0x000000014051FF10
void* sub_000000014051FF10(Object_14051FF10* pArg1, int skillType)
{
#line 1246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
    if (BC_VERIFY_TEXT(skillType >= 0 && skillType < DataTablesGetNumSkills(GuessGameVersion()), "(skillType >= 0 && skillType < DataTablesGetNumSkills(GuessGameVersion()))", "Attempting to access skill data outside of the range of valid skilltypes %i", skillType))
    {
        void* pLocal1 = &pArg1->n26E8;
        return &((Vector_140531BC0*)pLocal1)->operator[]((long long)skillType);
    }
    return 0;
}

// 0x000000014051FF90
void* sub_000000014051FF90(Object_14051FF90* pArg1, unsigned int nArg2)
{
    void* pLocal1 = &pArg1->n1950;
    Object_14051FF90_1* pLocal2 = (Object_14051FF90_1*)&((Array_1405319C0*)pLocal1)->operator[]((unsigned long long)nArg2);
    return sub_000000014051FF10((Object_14051FF10*)pArg1, pLocal2->n24);
}

// 0x000000014051FFE0
int sub_000000014051FFE0(Object_14051FFE0* pArg1, unsigned int nArg2)
{
    void* pLocal1 = &pArg1->n1950;
    Object_14051FFE0_1* pLocal2 = (Object_14051FFE0_1*)&((Array_1405319C0*)pLocal1)->operator[]((unsigned long long)nArg2);
    return pLocal2->n1C;
}

// 0x0000000140520030
int sub_0000000140520030(Object_140520030* pArg1, unsigned int nArg2)
{
    void* pLocal1 = &pArg1->n1950;
    Object_140520030_1* pLocal2 = (Object_140520030_1*)sub_00000001405319C0(pLocal1, (void*)(unsigned long long)nArg2);
    return pLocal2->n24;
}

// 0x0000000140520080
int sub_0000000140520080(Object_140520080_1* pArg1, unsigned int nArg2)
{
    void* pLocal2 = &pArg1->n1950;
    Object_140520080* pLocal1 = (Object_140520080*)&((Array_1405319C0*)pLocal2)->operator[]((unsigned long long)nArg2);
    return pLocal1->n28;
}

// 0x00000001405200D0
int sub_00000001405200D0(Object_1405200D0* pArg1, unsigned int nArg2)
{
    void* pLocal1 = &pArg1->n1950;
    Object_1405200D0_1* pLocal2 = (Object_1405200D0_1*)&((Array_1405319C0*)pLocal1)->operator[]((unsigned long long)nArg2);
    return pLocal2->n4C;
}

// 0x0000000140520120
void sub_0000000140520120(void* pUnused, Float2_140520120 tPoint, Object_140520120* pObject, bool bFlag)
{
    sub_00000001409D1560(&tPoint.fX, &tPoint.fY);
    pObject->n00 = (int)tPoint.fX;
    pObject->n04 = (int)tPoint.fY;
    int nLocal1 = sub_00000001403F3050();
    int nLocal2 = pObject->n00;
    pObject->n00 = nLocal2 - nLocal1;
    int nLocal3 = sub_00000001403F3070();
    int nLocal4 = pObject->n04;
    pObject->n04 = nLocal4 - nLocal3;
    if (bFlag)
    {
        sub_00000001404058A0(&pObject->n00, &pObject->n04);
    }
}

// 0x00000001405201E0
bool sub_00000001405201E0(Object_1405201E0* pArg1, unsigned int nArg2)
{
    void* pLocal1 = &pArg1->n1950;
    Object_1405201E0_1* pLocal2 = (Object_1405201E0_1*)&((Array_1405319C0*)pLocal1)->operator[]((unsigned long long)nArg2);
    return pLocal2->n4C == 1 ? true : false;
}

// 0x0000000140520240
bool sub_0000000140520240(Object_140520240* pArg1, int nArg2)
{
    UNIT* pLocal1 = UnitGetControl(nArg2);
    void* pLocal2 = &pArg1->n1950;
    Object_140520240_1* pLocal3 = (Object_140520240_1*)sub_00000001405319C0(pLocal2, (void*)(unsigned long long)(unsigned int)nArg2);
    bool bLocal4 = pLocal3->n1C != -1;
    unsigned char nLocal5 = sub_000000014049F5A0(pLocal1) ? true : false;
    unsigned char nLocal6 = 0;
    switch (UnitGetMode((UNIT const*)pLocal1))
    {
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
        nLocal6 = 1;
    }
    bool bLocal7 = !bLocal4 && !nLocal5 && !nLocal6;
    bool bLocal8 = bLocal7;
    bool bLocal9 = bLocal7;
    if (bLocal4)
    {
        bool bLocal10 = sub_00000001404D1630(pLocal3->n1C);
        bLocal8 = bLocal10 ? bLocal7 : true;
        bLocal9 = bLocal10 ? true : bLocal7;
    }
    if (bLocal8)
        sub_00000001405204E0(pArg1, &pLocal3->n2C, (int*)(&pLocal3->n3C), 1);
    if (bLocal9)
        sub_00000001405204E0(pArg1, &pLocal3->n34, (int*)(&pLocal3->n40), 0);
    return bLocal7;
}

// 0x0000000140520450
void sub_0000000140520450(Object_140520450* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n1950;
    Object_140520450_1* pLocal2 = (Object_140520450_1*)sub_00000001405319C0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
    sub_00000001405204E0(pArg1, &pLocal2->n2C, (int*)(&pLocal2->n3C), 1);
    sub_00000001405204E0(pArg1, &pLocal2->n34, (int*)(&pLocal2->n40), 0);
}

// 0x00000001405204E0
void sub_00000001405204E0(void* pArg1, void* pArg2, int* pArg3, unsigned char nArg4)
{
    if (sub_00000001405355B0(pArg2))
    {
        int nLocal1 = *(int*)sub_0000000140535D60(pArg2);
        int nLocal2 = sub_00000001404D2370(nArg4, nLocal1, *pArg3);
        if (nLocal2 != -1)
            ((bool(*)(int, unsigned char))sub_00000001404D1770)(nLocal2, 0);
        else
            SPELLSEL_SelectHotkey(nLocal1, nArg4, *pArg3);
        sub_0000000140535A70(pArg2);
        *pArg3 = -1;
    }
}

// 0x0000000140520580
void* sub_0000000140520580(Object_140520580* pArg1)
{
    pArg1->n00 = -1;
    pArg1->n04 = -1;
    pArg1->n08 = 0;
    pArg1->n09 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    sub_0000000140520710((Object_140520710*)pArg1);
    return pArg1;
}

// 0x00000001405205F0
unsigned char sub_00000001405205F0(Object_1405205F0* pArg1, int nArg2)
{
    if (!sub_0000000140520760((int*)pArg1))
    {
        pArg1->n08 = pArg1->n08 | ((Class_14051D4C0*)sub_000000014051D4C0())->sub_00000001405235F0(nArg2, pArg1->n00, 0);
        if (pArg1->n08)
            pArg1->n0C = sub_0000000140369110();
        return pArg1->n08;
    }
    return 0;
}

// 0x0000000140520690
unsigned char sub_0000000140520690(Object_1405207A0* pArg1, int nArg2)
{
    if (!sub_00000001405207A0((Object_1405207A0*)((Object_1405207A0_in20690*)pArg1)))
    {
        ((Object_1405207A0_in20690*)pArg1)->n09 = ((Object_1405207A0_in20690*)pArg1)->n09 | ((Class_14051D4C0*)sub_000000014051D4C0())->sub_00000001405235F0(nArg2, ((Object_1405207A0_in20690*)pArg1)->n04, 1);
        return ((Object_1405207A0_in20690*)pArg1)->n09;
    }
    return 0;
}

// 0x0000000140520710
void sub_0000000140520710(Object_140520710* pArg1)
{
    pArg1->n00 = -1;
    pArg1->n04 = -1;
    pArg1->n08 = 0;
    pArg1->n09 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
}

// 0x0000000140520760
bool sub_0000000140520760(int* pArg1)
{
    return *pArg1 == -1;
}

// 0x00000001405207A0
bool sub_00000001405207A0(Object_1405207A0* pArg1)
{
    return pArg1->n04 == -1;
}

// 0x00000001405207E0
bool sub_00000001405207E0(void* pArg1)
{
    return sub_0000000140520760((int*)pArg1) && sub_00000001405207A0((Object_1405207A0*)pArg1);
}

// 0x0000000140520830
bool sub_0000000140520830(Object_140520830* pArg1)
{
    return pArg1->n08 && pArg1->n09;
}

// 0x0000000140520880
void sub_0000000140520880(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    void* pLocal1 = pArg1;
    ((Object_140520880*)sub_0000000140531B00(pLocal1, (void*)(long long)nArg4))->n00 = nArg3;
    int nLocal2 = sub_0000000140369110();
    void* pLocal3 = pArg1;
    ((Object_140520880*)sub_0000000140531B00(pLocal3, (void*)(long long)nArg4))->n10 = nLocal2;
    sub_0000000140520C30(pArg1, nArg2);
}

// 0x0000000140520900
unsigned char sub_0000000140520900(void* pArg1, int nArg2)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = &((Array_140531B00*)pLocal1)->operator[](0);
    return sub_00000001405205F0((Object_1405205F0*)pLocal2, nArg2);
}

// 0x00000001405209A0
void sub_00000001405209A0(void* pArg1)
{
    void* pLocal1 = pArg1;
    Object_1405209A0 tLocal2;
    tLocal2 = *(Object_1405209A0*)sub_0000000140531B00(pLocal1, (void*)1);
    void* pLocal3 = pArg1;
    *(Object_1405209A0*)sub_0000000140531B00(pLocal3, nullptr) = tLocal2;
    void* pLocal4 = pArg1;
    sub_0000000140520710((Object_140520710*)(sub_0000000140531B00(pLocal4, (void*)1)));
}

// 0x0000000140520A60
bool sub_0000000140520A60(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = pArg1;
    if (sub_00000001405207E0(sub_0000000140531B00(pLocal1, nullptr)))
    {
        sub_0000000140520880(pArg1, nArg2, nArg3, 0);
        return true;
    }
    void* pLocal2 = pArg1;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    unsigned int nLocal6;
    int nLocal7;
    if (sub_00000001405207E0(sub_0000000140531B00(pLocal2, (void*)1)) && (nLocal6 = (nLocal7 = sub_00000001404D1570(*(int*)(pLocal5 = pArg1, sub_0000000140531B00(pLocal5, nullptr))), (pLocal4 = sub_000000014051D4C0(), sub_0000000140524200((Object_140524200*)pLocal4, nLocal7))), sub_0000000140369110() - ((Object_140520A60*)(pLocal3 = pArg1, sub_0000000140531B00(pLocal3, nullptr)))->n0C > nLocal6))
    {
        sub_0000000140520880(pArg1, nArg2, nArg3, 1);
        return true;
    }
    return false;
}

// 0x0000000140520B80
unsigned char sub_0000000140520B80(Object_140520B80* pArg1, int nArg2, int nArg3)
{
    int nLocal1;
    int nLocal2 = *(int*)sub_000000014052E560(&nLocal1, &nArg3);
    int nLocal3 = nLocal2;
    void* pLocal4 = sub_0000000140535430(&pArg1->n00);
    void* pLocal5 = sub_0000000140535140(&pArg1->n00);
    Object_140520B80_1* pLocal6 = (Object_140520B80_1*)sub_000000014052DF40((Object_14052DF40*)pLocal5, pLocal4, nLocal3);
    if ((void*)pLocal6 != (void*)sub_0000000140535430(&pArg1->n00))
    {
        pLocal6->n04 = nArg3;
        sub_0000000140520C30(pArg1, nArg2);
        return 1;
    }
    return 0;
}

// 0x0000000140520C30
void sub_0000000140520C30(void* pArg1, int nArg2)
{
    Object_1405240E0_in20C30* pLocal1 = (Object_1405240E0_in20C30*)sub_000000014051D4C0();
    UNIT* pLocal2 = UnitGetControl(nArg2);
    void* pLocal3;
    if (pLocal2 && !sub_00000001405240E0((Object_1405240E0*)pLocal1, nArg2) && !sub_00000001405207E0((pLocal3 = pArg1, sub_0000000140531B00(pLocal3, nullptr))))
    {
        void* pLocal4 = pArg1;
        int nLocal5 = sub_00000001404D1570(*(int*)sub_0000000140531B00(pLocal4, nullptr));
        void* pLocal6 = pArg1;
        int nLocal7 = sub_00000001404D1610(*(int*)sub_0000000140531B00(pLocal6, nullptr));
        if (sub_000000014051EED0(pLocal1, nLocal5))
        {
            void* pLocal8 = sub_00000001409D4A50(pLocal2, nLocal5, nLocal7);
            if (!pLocal8)
            {
                void* pLocal9;
                if (!sub_0000000140523010(pLocal1, nArg2, *(int*)(pLocal9 = pArg1, sub_0000000140531B00(pLocal9, nullptr))))
                {
                    sub_00000001405209A0(pArg1);
                    return;
                }
            }
            else
            {
                int nLocal10 = sub_000000014070C7A0(pLocal2, pLocal8);
                void* pLocal11;
                if (nLocal10 != 0 && nLocal10 != 6 && nLocal10 != 9 && nLocal10 != 1 && nLocal10 != 2 && nLocal10 != 8 && !sub_0000000140523010(pLocal1, nArg2, *(int*)(pLocal11 = pArg1, sub_0000000140531B00(pLocal11, nullptr))))
                {
                    sub_00000001405209A0(pArg1);
                    return;
                }
            }
        }
    }
    void* pLocal12;
    void* pLocal13;
    if (!sub_00000001405240E0((Object_1405240E0*)pLocal1, nArg2) && !sub_0000000140520760((int*)(pLocal13 = pArg1, sub_0000000140531B00(pLocal13, nullptr))) && !((Object_140520C30*)(pLocal12 = pArg1, sub_0000000140531B00(pLocal12, nullptr)))->n08)
        ((bool(*)(void*, int))sub_0000000140520900)(pArg1, nArg2);
    else
    {
        void* pLocal14;
        void* pLocal15;
        void* pLocal16;
        if (sub_00000001405240E0((Object_1405240E0*)pLocal1, nArg2) && ((Object_140520C30_1*)(pLocal16 = pArg1, sub_0000000140531B00(pLocal16, nullptr)))->n08 && !sub_00000001405207A0((Object_1405207A0*)(pLocal15 = pArg1, sub_0000000140531B00(pLocal15, nullptr))) && !((Object_140520C30_2*)(pLocal14 = pArg1, sub_0000000140531B00(pLocal14, nullptr)))->n09)
            sub_0000000140520950(pArg1, nArg2);
        else
        {
            void* pLocal17;
            if (sub_00000001405240E0((Object_1405240E0*)pLocal1, nArg2) && sub_0000000140524190((Object_140524190*)pLocal1, nArg2, *(int*)(pLocal17 = pArg1, sub_0000000140531B00(pLocal17, nullptr))) && !sub_00000001405130C0((char*)sub_0000000140512880()) && !sub_00000001404032B0(3))
            {
                void* pLocal18 = pArg1;
                int nLocal19 = *(int*)sub_0000000140531B00(pLocal18, nullptr);
                void* pLocal20 = pArg1;
                ((Object_140520C30_3*)sub_0000000140531B00(pLocal20, nullptr))->n04 = nLocal19;
                sub_0000000140520950(pArg1, nArg2);
            }
            else
            {
                void* pLocal21;
                void* pLocal22;
                void* pLocal23;
                if (!sub_00000001405240E0((Object_1405240E0*)pLocal1, nArg2) && ((Object_140520C30_4*)(pLocal23 = pArg1, sub_0000000140531B00(pLocal23, nullptr)))->n08 && !sub_00000001405207A0((Object_1405207A0*)(pLocal22 = pArg1, sub_0000000140531B00(pLocal22, nullptr))) && !((Object_140520C30_5*)(pLocal21 = pArg1, sub_0000000140531B00(pLocal21, nullptr)))->n09 && sub_0000000140404390())
                {
                    void* pLocal24 = pArg1;
                    sub_0000000140520710((Object_140520710*)(sub_0000000140531B00(pLocal24, nullptr)));
                }
            }
        }
    }
    void* pLocal25;
    if (!sub_00000001405240E0((Object_1405240E0*)pLocal1, nArg2) && sub_0000000140520830((Object_140520830*)((pLocal25 = pArg1, sub_0000000140531B00(pLocal25, nullptr)))))
        sub_00000001405209A0(pArg1);
    void* pLocal26 = pArg1;
    void* pLocal27;
    if (!sub_00000001405207E0(sub_0000000140531B00(pLocal26, (void*)1)) && sub_0000000140369110() - ((Object_140520C30_6*)(pLocal27 = pArg1, sub_0000000140531B00(pLocal27, (void*)1)))->n10 > pLocal1->n1FA0)
    {
        void* pLocal28 = pArg1;
        sub_0000000140520710((Object_140520710*)(sub_0000000140531B00(pLocal28, (void*)1)));
    }
}

// 0x00000001405211E0
void* sub_00000001405211E0(Object_1405211E0_1* pArg1)
{
    Object_1405211E0 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_0000000140535430(&pArg1->n00);
    void* pLocal5 = sub_0000000140535140(&pArg1->n00);
    unsigned char nLocal6;
    return sub_000000014052DFB0(&nLocal6, (Object_14052DFB0*)pLocal5, pLocal4, nLocal3);
}

// 0x0000000140521260
int sub_0000000140521260(void* pArg1, int index)
{
#line 2643 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
    BC_ASSERT(index == 0 || index == 1, "The button queue only has two indices and a value outside of that range was passed in.");
    int nLocal1 = -1;
    void* pLocal2 = pArg1;
    void* pLocal3;
    if (((Object_140521260*)sub_0000000140531B00(pLocal2, (void*)(long long)index))->n08 && !sub_0000000140520760((int*)(pLocal3 = pArg1, sub_0000000140531B00(pLocal3, (void*)(long long)index))))
    {
        void* pLocal4 = pArg1;
        nLocal1 = *(int*)sub_0000000140531B00(pLocal4, (void*)(long long)index);
    }
    return nLocal1;
}

// 0x0000000140521330
void sub_0000000140521330(Object_140521330* pArg1)
{
    pArg1->n48 = 0;
    pArg1->n1C = -1;
    pArg1->n24 = -1;
    pArg1->n28 = -1;
    pArg1->n4C = 0;
}

// 0x0000000140521380
void sub_0000000140521380(Object_140521380* pArg1)
{
    g_0000000149965120 = 0;
    int nLocal1 = 0;
    for (; nLocal1 < 8; ++nLocal1)
    {
        void* pLocal2 = &pArg1->n24E8;
        void* pLocal3 = &((Array_140531AA0*)pLocal2)->operator[]((long long)nLocal1);
        int nLocal4 = -1;
        sub_0000000140535520((Object_140535520*)pLocal3, &nLocal4);
    }
    Object_140521380_1 tLocal5;
    sub_0000000140354060((Object_140354060*)(&tLocal5), 0, (void*)1024, 0);
    Object_140521380_2 tLocal7;
    void* pLocal6 = &tLocal7;
    if (sub_00000001419C9270((FJSONUtils*)(&tLocal5), (Object_1419C9270*)sub_00000001403558F0((Object_1403558F0*)pLocal6, g_0000000149965128)))
    {
        void* pLocal8;
        sub_000000014035CE50(&tLocal5, &pLocal8, (void*)"config");
        void* pLocal10;
        void* pLocal9 = &pLocal10;
        void* pLocal11;
        if (sub_0000000140357070(&pLocal8, ((Object_140521380_3*)sub_00000001403541B0((void**)pLocal9, (void**)View((Object_14035E5A0*)(&tLocal5), &pLocal11)))->p00))
        {
            void* pLocal12 = &((Object_140521380_4*)sub_00000001403574D0(&pLocal8))->n10;
            void* pLocal13;
            sub_00000001403FF9C0(pLocal12, &pLocal13);
            sub_000000014052CAE0(&pLocal13, (void*)"allowInteractOnDefaultAttack", &g_0000000149965150, 1);
            sub_000000014052CAE0(&pLocal13, (void*)"cameraSmoothingEnabled", &pArg1->n1F61, 1);
            sub_000000014052C7D0(&pLocal13, (void*)"cameraSpringMaxDistance", (Object_14052C7D0_3*)(&pArg1->n1F64), 1);
            sub_000000014052C7D0(&pLocal13, (void*)"cameraSpringConstant", (Object_14052C7D0_3*)(&pArg1->n1F68), 1);
            sub_000000014052C7D0(&pLocal13, (void*)"cameraSpringDamping", (Object_14052C7D0_3*)(&pArg1->n1F6C), 1);
            sub_000000014052C7D0(&pLocal13, (void*)"cameraMass", (Object_14052C7D0_3*)(&pArg1->n1F70), 1);
            sub_000000014052C7D0(&pLocal13, (void*)"cameraZoomSetting", (Object_14052C7D0_3*)(&pArg1->n1F74), 1);
            sub_000000014052C7D0(&pLocal13, (void*)"cameraJumpDistance", (Object_14052C7D0_3*)(&pArg1->n1F78), 1);
            sub_000000014052C470(&pLocal13, (void*)"showItemNamesTimeMS", (Object_14052C470_3*)(&pArg1->n1F90), 1);
            sub_000000014052C7D0(&pLocal13, (void*)"freeTargetMovementPerMS", (Object_14052C7D0_3*)(&pArg1->n1F98), 1);
            sub_000000014052C7D0(&pLocal13, (void*)"freeTargetStickyPullFactor", (Object_14052C7D0_3*)(&pArg1->n1F9C), 1);
            sub_000000014052C7D0(&pLocal13, (void*)"stickRunToggleThreshold", (Object_14052C7D0_3*)(&pArg1->n1F94), 1);
            sub_000000014052C7D0(&pLocal13, (void*)"stickRunStartTime", (Object_14052C7D0_3*)(&pArg1->n1F7C), 1);
            sub_000000014052C7D0(&pLocal13, (void*)"stickRunStopTime", (Object_14052C7D0_3*)(&pArg1->n1F80), 1);
            sub_000000014052C7D0(&pLocal13, (void*)"forceWalkStartTime", (Object_14052C7D0_3*)(&pArg1->n1F84), 1);
            sub_000000014052C7D0(&pLocal13, (void*)"forceWalkStopTime", (Object_14052C7D0_3*)(&pArg1->n1F88), 1);
            sub_000000014052C7D0(&pLocal13, (void*)"forceWalkSpeedThreshold", (Object_14052C7D0_3*)(&pArg1->n1F8C), 1);
            sub_000000014052C6B0(&pLocal13, (void*)"defaultSkillQueueTimeout", &pArg1->n1FA0, 1);
            sub_000000014052CAE0(&pLocal13, (void*)"rumbleOnMissileDamage", &pArg1->n1FA4, 1);
            sub_000000014052B750(&pLocal13, (void*)"OnHitRumble", (Object_14052B750_3*)(&pArg1->n1FA8));
            sub_000000014052B750(&pLocal13, (void*)"OnHitPlayerRumble", (Object_14052B750_3*)(&pArg1->n2088));
            sub_000000014052B750(&pLocal13, (void*)"OnHitPlayerLightRumble", (Object_14052B750_3*)(&pArg1->n2168));
            sub_000000014052B750(&pLocal13, (void*)"DefaultSkillUseRumble", (Object_14052B750_3*)(&pArg1->n2248));
            sub_000000014052B750(&pLocal13, (void*)"CursorHoverRumble", (Object_14052B750_3*)(&pArg1->n2328));
            sub_000000014052B750(&pLocal13, (void*)"CursorItemChangedRumble", (Object_14052B750_3*)(&pArg1->n2408));
            void* pLocal15;
            void* pLocal14 = &pLocal15;
            sub_00000001405224A0((Object_1405224A0_1*)pArg1, sub_000000014052EA20(pLocal14, &pLocal13));
            void* pLocal17;
            void* pLocal16 = &pLocal17;
            sub_00000001405227E0((Object_1405227E0_5*)pArg1, sub_000000014052EA20(pLocal16, &pLocal13));
            sub_00000001403FC450(&pLocal13);
        }
    }
    sub_0000000140355D20((Object_140355D20*)(&tLocal5));
}

// 0x0000000140521920
void sub_0000000140521920(Object_140521920_3* pArg1)
{
    Object_140521920 tLocal1;
    sub_0000000140354060((Object_140354060*)(&tLocal1), 0, (void*)1024, 0);
    if (((bool(*)(FJSONUtils*, Object_1403558F0))sub_00000001419C9270)((FJSONUtils*)(&tLocal1), Object_1403558F0(g_0000000149965128)))
    {
        void* pLocal2;
        sub_000000014035CE50(&tLocal1, &pLocal2, (void*)"config");
        void* pLocal4;
        void* pLocal3 = &pLocal4;
        void* pLocal5;
        if (sub_0000000140357070(&pLocal2, ((Object_140521920_1*)sub_00000001403541B0((void**)pLocal3, (void**)View((Object_14035E5A0*)(&tLocal1), &pLocal5)))->p00))
        {
            void* pLocal6 = &((Object_140521920_2*)sub_00000001403574D0(&pLocal2))->n10;
            void* pLocal7;
            sub_00000001403FF9C0(pLocal6, &pLocal7);
            void* pLocal8 = pArg1;
            ((void(*)(void*, Object_14052EA20))sub_00000001405E48C0)(pLocal8, Object_14052EA20(&pLocal7));
            void* pLocal9 = &pArg1->n1918;
            sub_00000001405EF340((Object_1405EF340*)pLocal9, Object_14052EA20(&pLocal7));
            sub_00000001403FC450(&pLocal7);
        }
    }
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
}

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
struct Object_1403558F0_in21AB0;
struct Object_140521AB0;
struct Object_140521AB0_2;
struct Object_140521AB0_3;
struct Object_140521AB0_4;
struct Object_140521AB0_5;
struct Object_140521AB0_6;
struct Object_1403558F0_in21AB0
{
    Object_1403558F0_in21AB0(void*);   // 0x00000001403558F0
    Object_1403558F0_in21AB0(const Object_1403558F0_in21AB0&);
    void* _unk0x00[38];
};
struct Object_140521AB0
{
    long long _unk0x00[66];
};
struct Object_140521AB0_1
{
    char _unk0x00[0x26E8];
    unsigned char n26E8;                // 0x26E8
};
struct Object_140521AB0_2
{
    long long _unk0x00[12];
};
struct Object_140521AB0_3
{
    void* p00;                          // 0x00
};
struct Object_140521AB0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140521AB0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140521AB0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    unsigned char n1A;                  // 0x1A
    char _unk0x1B[0x1];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x3];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3];
    float f2C;                          // 0x2C
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    unsigned char n32;                  // 0x32
    char _unk0x33[0x1];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xDF];
    unsigned char n120;                 // 0x120
    char _unk0x121[0xDF];
    unsigned char n200;                 // 0x200
};
struct sub_0000000140535250_Vector
{
    void sub_0000000140535250();   // 0x0000000140535250
    void* _unk0x00[1];
};
struct Vector_140531BC0_in21AB0
{
    Element_140531BC0& operator[](unsigned long long);   // 0x0000000140531BC0
    void* _unk0x00[1];
};
extern unsigned char g_0000000149965121;   // 0x0000000149965121
extern void* g_0000000149965130;   // 0x0000000149965130
void* View(Object_14035E5A0*, void*);   // 0x000000014035E6F0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
unsigned char GuessGameVersion();   // 0x0000000140525FD0
bool sub_0000000140529FB0(bcErrorRecord*, const char*, const void*, const void*);   // 0x0000000140529FB0
// iblis: differs its types are the ones of the function below
void sub_000000014052BD50(void*, void*, Object_14052BD50_2*);   // 0x000000014052BD50
bool sub_000000014052CBF0(void*, void*, void*, int);   // 0x000000014052CBF0
unsigned char sub_000000014052CEF0(void*, void*, float*, int);   // 0x000000014052CEF0
void* sub_0000000140530090(Object_140530090*);   // 0x0000000140530090
void sub_0000000140530DF0(void*);   // 0x0000000140530DF0
float sub_0000000140535100(float);   // 0x0000000140535100
void sub_0000000140535770(Object_140535770_1*, void*);   // 0x0000000140535770
bool sub_00000001419C9270(FJSONUtils*, Object_1403558F0_in21AB0);   // 0x00000001419C9270
// iblis: differs its types are the ones of the function below
struct Object_140531E20_1_in21AB0;
struct Object_140531E20_2_in21AB0;
struct Object_140531E20_3_in21AB0;
struct Object_140531E20_1_in21AB0
{
    char _unk0x00[0x26E8];
    unsigned char n26E8;                // 0x26E8
};
struct Object_140531E20_2_in21AB0
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140531E20_3_in21AB0
{
    int n00;                            // 0x00
};

// 0x0000000140521AB0
void sub_0000000140521AB0(Object_140521AB0_1* pArg1)
{
    g_0000000149965121 = 0;
    unsigned char nLocal1 = GuessGameVersion();
    Object_140521AB0 tLocal2;
    sub_0000000140530090((Object_140530090*)(&tLocal2));
    ((sub_0000000140535250_Vector*)(&pArg1->n26E8))->sub_0000000140535250();
    int nLocal3 = sub_0000000140535AC0(&pArg1->n26E8);
    for (; nLocal3 < DataTablesGetNumSkills(nLocal1); ++nLocal3)
    {
        void* pLocal4 = &pArg1->n26E8;
        sub_0000000140535770((Object_140535770_1*)pLocal4, &tLocal2);
    }
    Object_140521AB0_2 tLocal5;
    sub_0000000140354060((Object_140354060*)(&tLocal5), 0, (void*)1024, 0);
    if (sub_00000001419C9270((FJSONUtils*)(&tLocal5), Object_1403558F0_in21AB0(g_0000000149965130)))
    {
        void* pLocal6;
        sub_000000014035CE50(&tLocal5, &pLocal6, (void*)"controllerskilldata");
        void* pLocal8;
        void* pLocal7 = &pLocal8;
        void* pLocal9;
        if (sub_0000000140357070(&pLocal6, ((Object_140521AB0_3*)sub_00000001403541B0((void**)pLocal7, (void**)View((Object_14035E5A0*)(&tLocal5), &pLocal9)))->p00))
        {
            void* pLocal10 = &((Object_140521AB0_4*)sub_00000001403574D0(&pLocal6))->n10;
            void* pLocal11;
            sub_000000014044D900(pLocal10, &pLocal11);
            Object_140521AB0_5* pLocal12 = (Object_140521AB0_5*)sub_0000000140450A00(&pLocal11);
            for (; pLocal12 != sub_0000000140450BA0(&pLocal11); pLocal12 = (Object_140521AB0_5*)(&pLocal12->n10))
            {
                int nLocal13;
                sub_000000014052CBF0(pLocal12, (void*)"id", &nLocal13, 0);
#line 407 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
                if (BC_VERIFY_WITH(nLocal13 >= 0 && nLocal13 < DataTablesGetNumSkills(nLocal1), "(index >= 0 && index < DataTablesGetNumSkills(ver))", "\"The skill index %i is invalid. Skipping loading this skill data\"\0index\0", sub_0000000140529620, "The skill index %i is invalid. Skipping loading this skill data", &nLocal13))
                {
                    int nLocal14 = 0;
                    sub_000000014052CBF0(pLocal12, (void*)"usageType", &nLocal14, 1);
#line 411 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
                    if (BC_VERIFY_WITH(nLocal14 < 6, "(usageType < SKILL_USAGE_TYPE_MAX)", "\"The skill %i is set to an invalid usageType value %i. Defaulting to the default usage type.\"\0index\0usageType\0", sub_0000000140529FB0, "The skill %i is set to an invalid usageType value %i. Defaulting to the default usage type.", &nLocal13, &nLocal14))
                    {
                        int nLocal15 = nLocal14;
                        void* pLocal16 = &pArg1->n26E8;
                        ((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal16)->operator[]((long long)nLocal13))->n00 = nLocal15;
                    }
                    void* pLocal17 = &pArg1->n26E8;
                    sub_000000014052CBF0(pLocal12, (void*)"targetGroup", &((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal17)->operator[]((long long)nLocal13))->n04, 1);
                    void* pLocal18 = &pArg1->n26E8;
#line 417 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
                    if (!BC_VERIFY_SAY(((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal18)->operator[]((long long)nLocal13))->n04 < 9, (&c0 = *(Object_140531E20_3_in21AB0*)(&nLocal13), &c1 = *(Object_140531E20_1_in21AB0*)pArg1), "(m_customSkillData[index].targetGroupIndex < TargetingController::TARGET_GROUP_TYPE_COUNT)", "\"The skill %i is set to an invalid targetGroupIndex value %i. Defaulting to no target group type.\"\0index\0m_customSkillData[index].targetGroupIndex\0", void* pLocal1 = &(&c1)->n26E8; void* pLocal2 = &((Object_140531E20_2_in21AB0*)&((Vector_140531BC0_in21AB0*)pLocal1)->operator[]((long long)(&c0)->n00))->n04; void* pLocal3 = (&c0); return sub_000000014052A2D0(&record, (void*)"The skill %i is set to an invalid targetGroupIndex value %i. Defaulting to no target group type.", pLocal3, pLocal2);))
                    {
                        void* pLocal19 = &pArg1->n26E8;
                        ((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal19)->operator[]((long long)nLocal13))->n04 = -1;
                    }
                    void* pLocal20 = &pArg1->n26E8;
                    sub_000000014052CEF0(pLocal12, (void*)"defaultTargetDistance", (float*)(&((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal20)->operator[]((long long)nLocal13))->n08), 1);
                    void* pLocal21 = &pArg1->n26E8;
                    sub_000000014052CEF0(pLocal12, (void*)"acceptableDistanceOffset", (float*)(&((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal21)->operator[]((long long)nLocal13))->n0C), 1);
                    void* pLocal22 = &pArg1->n26E8;
                    sub_000000014052CFF0(pLocal12, (void*)"useSkillScaledValueAsDefaultDist", &((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal22)->operator[]((long long)nLocal13))->n10, 1);
                    void* pLocal23 = &pArg1->n26E8;
                    sub_000000014052CBF0(pLocal12, (void*)"skillLevelLimitsScaledValueAsDefault", &((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal23)->operator[]((long long)nLocal13))->n14, 1);
                    void* pLocal24 = &pArg1->n26E8;
                    sub_000000014052CFF0(pLocal12, (void*)"alwaysIgnoreTarget", &((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal24)->operator[]((long long)nLocal13))->n18, 1);
                    void* pLocal25 = &pArg1->n26E8;
                    sub_000000014052CFF0(pLocal12, (void*)"ignoreTargetOnHold", &((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal25)->operator[]((long long)nLocal13))->n19, 1);
                    void* pLocal26 = &pArg1->n26E8;
                    sub_000000014052CFF0(pLocal12, (void*)"skillUsesDocking", &((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal26)->operator[]((long long)nLocal13))->n1A, 1);
                    void* pLocal27 = &pArg1->n26E8;
                    sub_000000014052CBF0(pLocal12, (void*)"meleeRangeAdjustor", &((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal27)->operator[]((long long)nLocal13))->n1C, 1);
                    void* pLocal28 = &pArg1->n26E8;
                    sub_000000014052CFF0(pLocal12, (void*)"toggleSlotState", &((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal28)->operator[]((long long)nLocal13))->n20, 1);
                    void* pLocal29 = &pArg1->n26E8;
                    sub_000000014052CBF0(pLocal12, (void*)"tapWindowMS", &((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal29)->operator[]((long long)nLocal13))->n24, 1);
                    void* pLocal30 = &pArg1->n26E8;
                    sub_000000014052CEF0(pLocal12, (void*)"maxTargetDistance", (float*)(&((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal30)->operator[]((long long)nLocal13))->n28), 1);
                    void* pLocal31 = &pArg1->n26E8;
                    sub_000000014052CEF0(pLocal12, (void*)"maxTargetAngleOffset", &((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal31)->operator[]((long long)nLocal13))->f2C, 1);
                    void* pLocal32 = &pArg1->n26E8;
                    float fLocal33 = sub_0000000140535100(((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal32)->operator[]((long long)nLocal13))->f2C);
                    void* pLocal34 = &pArg1->n26E8;
                    ((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal34)->operator[]((long long)nLocal13))->f2C = fLocal33;
                    void* pLocal35 = &pArg1->n26E8;
                    sub_000000014052CFF0(pLocal12, (void*)"useSkillScaledValueAsMaxDist", &((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal35)->operator[]((long long)nLocal13))->n30, 1);
                    void* pLocal36 = &pArg1->n26E8;
                    sub_000000014052CFF0(pLocal12, (void*)"useStickyFreeTarget", &((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal36)->operator[]((long long)nLocal13))->n31, 1);
                    void* pLocal37 = &pArg1->n26E8;
                    sub_000000014052CDF0(pLocal12, (void*)"holdRumbleDelayMS", &((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal37)->operator[]((long long)nLocal13))->n38, 1);
                    void* pLocal38 = &pArg1->n26E8;
                    sub_000000014052CBF0(pLocal12, (void*)"skillQueueDeadzoneMS", &((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal38)->operator[]((long long)nLocal13))->n34, 1);
                    int nLocal39 = 0;
                    sub_000000014052CCF0(pLocal12, (void*)"validationFlags", &nLocal39, 1);
                    void* pLocal40 = &pArg1->n26E8;
                    ((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal40)->operator[]((long long)nLocal13))->n32 = *(unsigned char*)((char*)&nLocal39 + 0);
                    void* pLocal41 = &pArg1->n26E8;
                    sub_000000014052BA50(pLocal12, (void*)"SkillUseRumble", &((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal41)->operator[]((long long)nLocal13))->n40);
                    void* pLocal42 = &pArg1->n26E8;
                    sub_000000014052BA50(pLocal12, (void*)"SkillSpecial1Rumble", &((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal42)->operator[]((long long)nLocal13))->n120);
                    void* pLocal43 = &pArg1->n26E8;
                    sub_000000014052BD50(pLocal12, (void*)"TriggerParams", (Object_14052BD50_2*)(&((Object_140521AB0_6*)&((Vector_140531BC0_in21AB0*)pLocal43)->operator[]((long long)nLocal13))->n200));
                }
            }
            sub_0000000140444B00(&pLocal11);
        }
    }
    sub_0000000140355D20((Object_140355D20*)(&tLocal5));
    sub_0000000140530DF0(&tLocal2);
}

struct Element_140531960;
struct Object_1405224A0;
struct Object_1405224A0_2;
struct Object_1405224A0_3;
struct Element_140531960;
struct Object_1405224A0_5;
struct Object_1405224A0
{
    void* p00;                          // 0x00
};
struct Object_1405224A0_1
{
    char _unk0x00[0x1F14];
    unsigned char n1F14;                // 0x1F14
};
struct Object_1405224A0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1405224A0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Element_140531960
{
    int n00 = 0x1000;                   // 0x00
    int n04 = -1;                       // 0x04
    int n08 = -1;                       // 0x08
};
struct Object_1405224A0_5
{
    int _unk0x00[3];
};
struct Array_140531960
{
    Element_140531960& operator[](unsigned long long);   // 0x0000000140531960
    void* _unk0x00[1];
};
namespace Owner_14083F040 { 
void* sub_00000001403FFE80(void*, void*);   // 0x00000001403FFE80
// iblis: differs the records it takes are written out in this unit
}

// 0x00000001405224A0
void sub_00000001405224A0(Object_1405224A0_1* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg2, &pLocal1, (void*)"controllerSkillButtonMapping");
    void* pLocal3;
    void* pLocal2 = &pLocal3;
    void* pLocal4;
    if (sub_0000000140357070(&pLocal1, ((Object_1405224A0*)sub_00000001403541B0((void**)pLocal2, (void**)Owner_14083F040::sub_00000001403FFE80(pArg2, &pLocal4)))->p00))
    {
        void* pLocal5 = &pArg1->n1F14;
        Element_140531960 tLocal6 = {};
        sub_00000001405354A0((Object_1405354A0*)pLocal5, &tLocal6);
        void* pLocal7 = &((Object_1405224A0_2*)sub_00000001403574D0(&pLocal1))->n10;
        void* pLocal9;
        void* pLocal8 = sub_000000014044D900(pLocal7, &pLocal9);
        void* pLocal10 = sub_0000000140531860((void**)pLocal8, sub_000000014370A5D0() == 0x1000 ? 0 : 1);
        sub_0000000140444B00(&pLocal9);
        void* pLocal11;
        sub_000000014044D900(pLocal10, &pLocal11);
        void* pLocal12 = &pLocal11;
        Object_1405224A0_3* pLocal13 = (Object_1405224A0_3*)sub_0000000140450A00(pLocal12);
        void* pLocal14 = sub_0000000140450BA0(pLocal12);
        for (; pLocal13 != pLocal14; pLocal13 = (Object_1405224A0_3*)(&pLocal13->n10))
        {
            void* pLocal15 = pLocal13;
            Element_140531960 tLocal16 = {};
            int nLocal17 = -1;
            sub_000000014052CBF0(pLocal15, (void*)"controllerButton", &nLocal17, 1);
            switch (nLocal17)
            {
            case 0:
                tLocal16.n00 = 0x1000;
                break;
            case 1:
                tLocal16.n00 = 0x2000;
                break;
            case 2:
                tLocal16.n00 = 0x4000;
                break;
            case 3:
                tLocal16.n00 = 0x8000;
                break;
            case 4:
                tLocal16.n00 = 512;
                break;
            case 5:
                tLocal16.n00 = 0x800;
                break;
            default:
#line 287 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
                BC_ASSERT_TEXT(false, "false", "Controller keys for skill button bindings must be either A, B, X, Y, R1, or R2, please check data");
            }
            int nLocal18 = -1;
            sub_000000014052CBF0(pLocal15, (void*)"skillButton", &nLocal18, 1);
            tLocal16.n04 = nLocal18;
            int nLocal19 = -1;
            sub_000000014052CBF0(pLocal15, (void*)"altSkillButton", &nLocal19, 1);
            tLocal16.n08 = nLocal19;
            void* pLocal20 = &pArg1->n1F14;
            ((Array_140531960*)pLocal20)->operator[]((long long)nLocal17) = tLocal16;
        }
        sub_0000000140444B00(&pLocal11);
    }
    ((sub_00000001403FF9C0_Value*)pArg2)->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
}

// 0x00000001405227E0
void sub_00000001405227E0(Object_1405227E0_5* pArg1, void* pArg2)
{
    unsigned char nLocal1 = GuessGameVersion();
    void* pLocal2;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg2, &pLocal2, (void*)"defaultClassButtonMapping");
    void* pLocal4;
    void* pLocal3 = &pLocal4;
    Object_1405227E0_1 tLocal5;
    if (sub_0000000140357070(&pLocal2, ((Object_1405227E0*)sub_00000001403541B0((void**)pLocal3, (void**)Owner_14083F040::sub_00000001403FFE80(pArg2, &tLocal5)))->p00))
    {
        int classIndex = 0;
        void* pLocal8;
        ((Class_1405227E0_14044D900*)((&((Object_1405227E0_2*)sub_00000001403574D0(&pLocal2))->n10)))->sub_000000014044D900(&pLocal8);
        void* pLocal9 = &pLocal8;
        Object_1405227E0_3* pLocal10 = (Object_1405227E0_3*)sub_0000000140450A00(pLocal9);
        void* pLocal11 = sub_0000000140450BA0(pLocal9);
        for (; pLocal10 != pLocal11; pLocal10 = (Object_1405227E0_3*)(&pLocal10->n10))
        {
            void* pLocalX = pLocal10;
#line 323 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
            if (BC_VERIFY_TEXT(classIndex < 8, "(classIndex < NUM_PLAYERCLASS)", "The player class index %i is invalid. Ignoring the data during load.", classIndex))
            {
                void* pLocal13;
                ((Class_1405227E0_14044D900*)(pLocalX))->sub_000000014044D900(&pLocal13);
                void* pLocal14 = &pLocal13;
                Object_1405227E0_4* pLocal15 = (Object_1405227E0_4*)sub_0000000140450A00(pLocal14);
                void* pLocal16 = sub_0000000140450BA0(pLocal14);
                for (; pLocal15 != pLocal16; pLocal15 = (Object_1405227E0_4*)(&pLocal15->n10))
                {
                    void* pLocal17 = pLocal15;
                    int buttonIndex = -1;
                    sub_000000014052CBF0(pLocal17, (void*)"button", &buttonIndex, 1);
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
                    if (BC_VERIFY_TEXT(buttonIndex > -1 && buttonIndex < 16, "(buttonIndex > SKILL_BUTTON_NONE && buttonIndex < SKILL_BUTTON_COUNT)", "Default button index %i is invalid. Ignoring the data during load.", buttonIndex))
                    {
                        int skillType = -1;
                        sub_000000014052CBF0(pLocal17, (void*)"skill", &skillType, 1);
#line 333 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
                        if (BC_VERIFY_TEXT(skillType >= 0 && skillType < DataTablesGetNumSkills(nLocal1), "(skillType >= 0 && skillType < DataTablesGetNumSkills(ver))", "The button default skill index %i is invalid. Ignoring the data during load.", skillType))
                        {
                            int nLocal20 = skillType;
                            void* pLocal21 = &pArg1->n24E8;
                            void* pLocal22 = &((Array_140531AA0*)pLocal21)->operator[]((long long)classIndex);
                            unsigned long long nLocal23 = (long long)buttonIndex;
                            ((Object_1405227E0_6*)&((D2Array_140531B60*)pLocal22)->operator[](nLocal23))->n00 = nLocal20;
                        }
                    }
                }
                sub_0000000140444B00(&pLocal13);
            }
            ++classIndex;
        }
        sub_0000000140444B00(&pLocal8);
    }
    ((sub_00000001403FF9C0_Value*)pArg2)->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
}

// 0x0000000140522B00
void sub_0000000140522B00(void* pArg1, void* pArg2, void* pArg3, Object_140522B00_1* pArg4, Object_140522B00_2* pArg5)
{
    Object_140522B00 tLocal1;
    if (pArg2)
    {
        sub_0000000140391BE0((UNIT*)pArg2, (D2ScreenPosStrc*)((Object_140391BE0*)(&tLocal1)));
    }
    else
    {
        tLocal1.f00 = (float)pArg4->n00;
        tLocal1.f04 = (float)pArg5->n00;
    }
    tLocal1.n10 = 11;
    tLocal1.n14 = 13;
    float fLocal2 = -1.0f;
    int nLocal3 = 11;
    for (; nLocal3 <= 13; ++nLocal3)
    {
        void* pLocal4 = sub_000000014040E7A0((Object_14040E7A0_1*)pArg3, (float)nLocal3);
        Object_140522B00_3 tLocal5;
        *(void**)&tLocal5.f00 = sub_000000014040E800((Object_14040E800_1*)(&tLocal1), (Object_14040E800_2*)(&pLocal4));
        *(float*)&*(int*)((char*)&tLocal5 + 0) = roundf(*(float*)&*(int*)((char*)&tLocal5 + 0));
        *(float*)&*(int*)((char*)&tLocal5 + 4) = roundf(*(float*)&*(int*)((char*)&tLocal5 + 4));
        void* pLocal6 = sub_0000000140388C40((Object_140388C40_1*)(&tLocal5), (Object_140388C40_2*)(&tLocal1));
        void* pLocal7 = sub_0000000140534B10((Object_140534B10*)(&pLocal6));
        float fLocal8 = sub_0000000140508DE0((Object_140508DE0*)(&pLocal7), (Object_140508DE0_1*)pArg3);
        if (fLocal8 > fLocal2)
        {
            *(void**)&tLocal1.f08 = *(void**)&tLocal5.f00;
            fLocal2 = fLocal8;
        }
    }
    pArg4->n00 = (int)(*(float*)&*(int*)((char*)&tLocal1 + 8));
    pArg5->n00 = (int)(*(float*)&*(int*)((char*)&tLocal1 + 12));
}

// 0x0000000140522C80
bool sub_0000000140522C80(Object_140522C80* pArg1, int nArg2, int nArg3)
{
    if (sub_0000000140368D00() || CUNIT_IsPlayerDeadOrMissing(UnitGetControlIndex()))
        return false;
    void* pLocal1 = &pArg1->n1950;
    Object_140522C80_1* pLocal2 = (Object_140522C80_1*)sub_00000001405319C0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
#line 1356 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
    if (!BC_VERIFY_TEXT(pLocal2->n1C == -1, "controllerUser.controllerActiveSkillButton == SKILL_BUTTON_NONE", "Something went wrong since we are attempting to trigger a different skill before another has finished."))
        return true;
    UNIT* pLocal3 = UnitGetControl(nArg2);
    Object_140522C80_2* pLocal4 = nullptr;
    bool bLocal5 = sub_00000001404D1630(nArg3);
    if (bLocal5)
        pLocal4 = (Object_140522C80_2*)UNITS_GetLeftSkill(pLocal3);
    else
        pLocal4 = (Object_140522C80_2*)UNITS_GetRightSkill(pLocal3);
    int nLocal6 = sub_00000001409D54B0(pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp", 0x55D);
    int nLocal7 = sub_00000001404D1570(nArg3);
    int nLocal8 = sub_00000001404D1610(nArg3);
    bool bLocal9 = nLocal7 != -1 && (!pLocal4 || nLocal7 != nLocal6 || nLocal8 != SkillsGetItemId(pLocal4));
    if (sub_0000000140523010(pArg1, nArg2, nArg3) && !pLocal2->n44)
    {
        nLocal7 = 357;
        bLocal9 = false;
    }
    pLocal2->n1C = nArg3;
    pLocal2->n24 = nLocal7;
    pLocal2->n28 = nLocal8;
    bool bLocal10 = true;
    unsigned char nLocal11 = 0;
    if (sub_000000014051EF20((Object_14051EF20*)pArg1, nLocal7) && nLocal7 == nLocal6)
    {
        bLocal10 = false;
        if (sub_0000000140336790())
        {
            nLocal11 = 1;
            bLocal9 = true;
        }
    }
    if (bLocal9)
    {
        if (sub_00000001404D1770(nArg3, nLocal11))
        {
            void* pLocal12 = bLocal5 ? &pLocal2->n2C : &pLocal2->n34;
            void* pLocal13 = pLocal12;
            int* pLocal14 = (int*)(bLocal5 ? &pLocal2->n3C : &pLocal2->n40);
            int* pLocal15 = pLocal14;
            if (sub_000000014051EF20((Object_14051EF20*)pArg1, nLocal7))
            {
                sub_0000000140535A70(pLocal13);
                *pLocal15 = -1;
            }
            else if (!sub_00000001405355B0(pLocal13) && (sub_000000014051EF20((Object_14051EF20*)pArg1, nLocal6) || !sub_0000000140336790()))
            {
                sub_0000000140528FD0(pLocal13, &nLocal6);
                *pLocal15 = pLocal4->n4C;
            }
            if (!sub_0000000140336790())
                sub_0000000140488AE0();
        }
        else if (sub_000000014051EED0(pArg1, nLocal7))
            bLocal10 = false;
    }
    return bLocal10;
}

// 0x0000000140523010
bool sub_0000000140523010(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1;
    int nLocal2;
    if (sub_0000000140336790() && g_0000000149965150 && nArg3 == sub_0000000140533390() && (pLocal1 = pArg1, sub_00000001405E5B30((TargetingController*)pLocal1, nArg2)))
    {
        nLocal2 = 1;
    }
    else
    {
        nLocal2 = 0;
    }
    return *(bool*)&*(unsigned char*)((char*)&nLocal2 + 0);
}

// 0x0000000140523090
unsigned char sub_0000000140523090(Object_140523090* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    void* pLocal1 = &pArg1->n1950;
    Object_140523090_1* pLocal2 = (Object_140523090_1*)sub_00000001405319C0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
    if (pLocal2->n18 != -1 && nArg4 || pLocal2->n18 == -1 && !nArg4)
        return 0;
    int hotkeyIndex = nArg3;
    if (nArg4 && sub_000000014051ED70())
    {
        hotkeyIndex += 6;
        pLocal2->n14 = 1;
    }
    else if (!nArg4 && pLocal2->n14)
        hotkeyIndex += 6;
#line 2222 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
    BC_ASSERT(hotkeyIndex > SKILL_BUTTON_NONE && hotkeyIndex < SKILL_BUTTON_COUNT);
    if (nArg4)
        pLocal2->n18 = hotkeyIndex;
    else
    {
        if (pLocal2->n18 != hotkeyIndex)
            return 0;
        pLocal2->n18 = -1;
        pLocal2->n14 = 0;
    }
    bool bLocal3 = !sub_00000001405130C0((char*)sub_0000000140512880());
    if (sub_00000001404032B0(4))
    {
        Object_14038FF10* pLocal4 = (Object_14038FF10*)UISystem::GetPanel("ButtonBindingModal");
        Object_140533780* pLocal5 = (Object_140533780*)sub_000000014052AF90(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
        if (nArg4 && pLocal5 && pLocal4 && sub_000000014038FF10(pLocal4))
        {
            int nLocal6 = -1;
            if (sub_00000001404D1630(hotkeyIndex))
                nLocal6 = sub_00000001409D54B0(UNITS_GetLeftSkill(UnitGetControl(nArg2)), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp", 0x8CE);
            else
                nLocal6 = sub_00000001409D54B0(UNITS_GetRightSkill(UnitGetControl(nArg2)), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp", 0x8D2);
            int nLocal7 = sub_00000001404D1570(hotkeyIndex);
            bool bLocal8 = sub_000000014051EF20((Object_14051EF20*)pArg1, nLocal6) && nLocal6 == nLocal7;
            bool bLocal9 = sub_0000000140533780(pLocal5) != nLocal7;
            if (bLocal8 && bLocal9)
                sub_0000000140524040((Object_140524040*)pArg1, nArg2, nLocal6);
            if (sub_00000001407406B0((Object_1407406B0*)pLocal5, hotkeyIndex))
            {
                SOUNDINST_PlaySound(2, nullptr, 0, 0, 0);
                sub_00000001404D1C10((unsigned int)(UnitGetControlIndex()));
            }
            else
            {
                sub_00000001406014D0((void*)"cursor_fail", nullptr, 0, 0);
                if (bLocal8 && bLocal9)
                    sub_0000000140524040((Object_140524040*)pArg1, nArg2, nLocal6);
            }
            Object_140356B90 tLocal10;
            void* pLocal11 = sub_0000000140355A80(&tLocal10, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
            UISystem::Broadcast(sub_0000000140390D80(pLocal11, (void*)"ButtonBindingModal"));
            sub_0000000140356B90(&tLocal10);
            return 1;
        }
    }
    if (sub_0000000140336820())
        return sub_00000001405235F0((Object_1405235F0*)pArg1, (unsigned int)nArg2, hotkeyIndex, !nArg4 ? true : false);
    else if (nArg4)
    {
        if (bLocal3)
            return 0;
        void* pLocal12 = &pLocal2->n8C;
        return sub_0000000140520A60(pLocal12, nArg2, hotkeyIndex);
    }
    else
    {
        Object_140520B80* pLocal13 = (Object_140520B80*)(&pLocal2->n8C);
        return sub_0000000140520B80(pLocal13, nArg2, hotkeyIndex);
    }
}

// 0x00000001405235F0
bool sub_00000001405235F0(Object_1405235F0* pArg1, unsigned int nArg2, int nArg3, unsigned char nArg4)
{
    if (!nArg4 && !sub_0000000140522C80((Object_140522C80*)pArg1, nArg2, nArg3))
    {
        return true;
    }
    void* pLocal1 = &pArg1->n1950;
    Object_1405235F0_1* pLocal2 = (Object_1405235F0_1*)&((Array_1405319C0*)pLocal1)->operator[]((unsigned long long)nArg2);
#line 1469 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
    if (!BC_VERIFY_WITH(pLocal2->n1C != -1, "(controllerUser.controllerActiveSkillButton != SKILL_BUTTON_NONE)", "\"An invalid skill button is trying to be used %i\"", sub_00000001405294C0, "An invalid skill button is trying to be used %i", &nArg3))
    {
        return true;
    }
#line 1474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
    if (!BC_VERIFY_WITH(pLocal2->n1C == nArg3, "(controllerUser.controllerActiveSkillButton == eSkillButton)", "\"An invalid skill button is trying to be used %i\"", sub_00000001405294C0, "An invalid skill button is trying to be used %i", &nArg3))
    {
        return false;
    }
    sub_0000000140489010(nArg2);
    if (!gfGameRunning)
    {
        return false;
    }
    unsigned char nLocal3 = 0;
    switch (pLocal2->n24)
    {
    case -1:
    {
        if (nArg4)
        {
            sub_0000000140523CE0((Object_140523CE0*)pArg1, nArg2);
        }
        nLocal3 = 1;
        break;
    }
    case 360:
    {
        if (nArg4)
        {
            sub_0000000140523CE0((Object_140523CE0*)pArg1, nArg2);
                Object_1405235F0_3 tLocal4;
            UISystem::Broadcast(((void*(*)(Object_140355A80*, Object_1405235F0_2, Object_1405235F0_2))sub_0000000140355A80)((Object_140355A80*)(&tLocal4), By_235F0::sub_000000014035B680((void*)"EmoteWheelPanelMessage", (void*)22), By_235F0::sub_000000014035B680((void*)"Activate", (void*)8)));
            sub_0000000140356B90((Object_140356B90*)(&tLocal4));
        }
        nLocal3 = 1;
        break;
    }
    case 361:
    {
        if (nArg4)
        {
            sub_0000000140523CE0((Object_140523CE0*)pArg1, nArg2);
            void* pLocal5 = UISystem::GetPropertyStore();
            sub_00000001404CFFE0((unsigned char)sub_000000014040C970(pLocal5, (void*)0xF2D7CF8E9CC08212ULL));
        }
        nLocal3 = 1;
        break;
    }
    case 362:
    {
        if (nArg4)
        {
            sub_0000000140523CE0((Object_140523CE0*)pArg1, nArg2);
            sub_0000000140403610(10, 0);
            if (!sub_00000001404032B0(10))
            {
                sub_0000000140412150(0);
            }
        }
        nLocal3 = 1;
        break;
    }
    case 363:
    {
        if (nArg4)
        {
            sub_0000000140523CE0((Object_140523CE0*)pArg1, nArg2);
            sub_0000000140406430((E8)sub_00000001406BD750());
        }
        else
        {
            common_flush_all(sub_00000001406BD750());
        }
        nLocal3 = 1;
        break;
    }
    case 364:
    {
        if (nArg4)
        {
            sub_0000000140523CE0((Object_140523CE0*)pArg1, nArg2);
            sub_00000001403681C0(!sub_00000001403681E0());
        }
        nLocal3 = 1;
    }
    }
    if (nLocal3)
    {
        return true;
    }
    void* pLocal6 = UnitGetControl(nArg2);
    if (!UnitGetType((UNIT*)pLocal6))
    {
        unsigned short nLocal7 = sub_00000001403682C0();
        void* pLocal8 = pArg1;
        void* pLocal9 = sub_00000001405E4FF0((TargetingController*)pLocal8, nArg2);
        sub_0000000140525A80((Object_140525A80*)pArg1, nArg2, (unsigned char*)(&nLocal7));
        void* pLocal10 = &pArg1->n26E8;
        bool nLocal11 = ((Object_1405235F0_4*)&((Vector_140531BC0*)pLocal10)->operator[]((long long)pLocal2->n24))->n00 != 4 || pLocal9;
        int nLocal12 = 0;
        if (sub_0000000140336790())
        {
            void* pLocal13 = &pArg1->n26E8;
            nLocal12 = ((Object_1405235F0_4*)&((Vector_140531BC0*)pLocal13)->operator[]((long long)pLocal2->n24))->n00;
        }
        if (!nArg4)
        {
            if (!sub_0000000140336790() && pLocal9)
            {
                SELECT_RefreshHoverUnit(nArg2, pLocal9);
            }
            switch (nLocal12)
            {
            default:
#line 1594 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
                BC_VERIFY_SAY(false, (&c0 = *(Object_140531D80_2*)pLocal2, &c1 = *(Object_140531D80_1_in235F0*)pArg1), "false", "\"The skill %i is set to an invalid usageType value %i. Defaulting to the default usage type.\"", void* pLocal1 = &(&c1)->n26E8; void* pLocal2 = &((Vector_140531BC0*)pLocal1)->operator[]((long long)(&c0)->n24); void* pLocal3 = &(&c0)->n24; return sub_000000014052A140(&record, (void*)"The skill %i is set to an invalid usageType value %i. Defaulting to the default usage type.", pLocal3, pLocal2););
            case 0:
            case 3:
            case 4:
                if (nLocal11)
                {
                    sub_0000000140523E10((Object_140523E10*)pArg1, nArg2, pLocal6, nLocal7, nArg4);
                }
                pLocal2->n48 = sub_0000000140369110();
                break;
            case 1:
            case 2:
            case 5:
                pLocal2->n20 = (unsigned char)sub_00000001404D1630(pLocal2->n1C);
                pLocal2->n48 = sub_0000000140369110();
            }
        }
        else
        {
            switch (nLocal12)
            {
            case 1:
            case 2:
            case 5:
                sub_0000000140523E10((Object_140523E10*)pArg1, nArg2, pLocal6, nLocal7, nArg4);
                break;
            default:
#line 1623 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
                BC_VERIFY_SAY(false, (&c0 = *(Object_1405329C0_2*)pLocal2, &c1 = *(Object_1405329C0_1*)pArg1), "false", "\"The skill %i is set to an invalid usageType value %i. Defaulting to the default usage type.\"", void* pLocal1 = &(&c1)->n26E8; void* pLocal2 = &((Vector_140531BC0*)pLocal1)->operator[]((long long)(&c0)->n24); void* pLocal3 = &(&c0)->n24; return sub_000000014052A140(&record, (void*)"The skill %i is set to an invalid usageType value %i. Defaulting to the default usage type.", pLocal3, pLocal2););
            case 0:
            case 3:
            case 4:
                sub_0000000140523CE0((Object_140523CE0*)pArg1, nArg2);
            }
        }
    }
    return true;
}

// 0x0000000140523CE0
void sub_0000000140523CE0(Object_140523CE0* pArg1, unsigned int nArg2)
{
    sub_0000000140489010(nArg2);
    if (!gfGameRunning)
    {
        return;
    }
    void* pLocal1 = &pArg1->n1950;
    Object_140523CE0_1* pLocal2 = (Object_140523CE0_1*)&((Array_1405319C0*)pLocal1)->operator[]((unsigned long long)nArg2);
    void* pLocal3 = UnitGetControl(nArg2);
    if (!UnitGetType((UNIT*)pLocal3))
    {
        int nLocal4;
        int nLocal5;
        if (sub_0000000140336790())
        {
            sub_0000000140704960((UNIT*)pLocal3, &nLocal4, &nLocal5);
        }
        else
        {
            nLocal4 = sub_0000000140536C90();
            nLocal5 = sub_0000000140536CA0();
            sub_0000000140368350((Object_140368350_1*)(&nLocal4), (Object_140368350_2*)(&nLocal5));
        }
        unsigned short nLocal6 = sub_00000001403682C0();
        int nLocal7 = pLocal2->n20 ? 2 : 5;
        ((int(*)(void*, int, int, int, unsigned short))sub_000000014049F820)(pLocal3, nLocal7, nLocal4, nLocal5, nLocal6);
    }
    sub_0000000140521330((Object_140521330*)pLocal2);
    sub_0000000140520240((Object_140520240*)pArg1, nArg2);
}

// 0x0000000140523E10
void sub_0000000140523E10(Object_140523E10* pArg1, unsigned int nArg2, void* pArg3, unsigned short nArg4, unsigned char nArg5)
{
    float fLocal1 = 0.0f;
    float fLocal2 = 0.0f;
    void* pLocal3 = pArg1;
    TargetingController::LookupSkillTarget(pLocal3, pArg3, 1, (Object_1405E5BD0_3*)&fLocal1, (Object_1405E5BD0_4*)&fLocal2);
    void* pLocal4 = &pArg1->n1950;
    Object_140523E10_2* pLocal5 = (Object_140523E10_2*)&((Array_1405319C0*)pLocal4)->operator[]((unsigned long long)nArg2);
    if (sub_0000000140336790())
    {
        void* pLocal6 = &pArg1->n26E8;
        if (((Object_140523E10_1*)&((Vector_140531BC0*)pLocal6)->operator[]((long long)pLocal5->n24))->n18)
        {
            SELECT_ClearSelection(nArg2);
        }
    }
    if (sub_000000014051EE80(pArg1, pLocal5->n24))
    {
        if (!*(unsigned char*)&nArg4)
        {
            ((int(*)(void*, int, int, int, unsigned short))sub_000000014049F820)(pArg3, 7, (int)fLocal1, (int)fLocal2, nArg4);
        }
    }
    else
    {
        if (sub_00000001404D1630(pLocal5->n1C))
        {
            pLocal5->n20 = 1;
            int nLocal7 = sub_0000000140336790() ? 7 : 14;
            ((int(*)(void*, int, int, int, unsigned short))sub_000000014049F820)(pArg3, nLocal7, (int)fLocal1, (int)fLocal2, nArg4);
        }
        else
        {
            pLocal5->n20 = 0;
            int nLocal8 = sub_0000000140336790() ? 9 : 16;
            ((int(*)(void*, int, int, int, unsigned short))sub_000000014049F820)(pArg3, nLocal8, (int)fLocal1, (int)fLocal2, nArg4);
        }
    }
    if (nArg5)
    {
        sub_0000000140523CE0((Object_140523CE0*)pArg1, (unsigned int)nArg2);
    }
}

// 0x0000000140524040
void sub_0000000140524040(Object_140524040* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = sub_00000001404D2370(0, nArg3, -1);
    if (nLocal1 != -1)
    {
        void* pLocal2 = &pArg1->n1950;
        Object_140524040_1* pLocal3 = (Object_140524040_1*)sub_00000001405319C0(pLocal2, (void*)(unsigned long long)(unsigned int)nArg2);
        pLocal3->n44 = 1;
        sub_00000001405235F0((Object_1405235F0*)pArg1, (unsigned int)nArg2, nLocal1, 0);
        sub_00000001405235F0((Object_1405235F0*)pArg1, (unsigned int)nArg2, nLocal1, 1);
        pLocal3->n44 = 0;
    }
}

// 0x00000001405240E0
bool sub_00000001405240E0(Object_1405240E0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n1950;
    Object_1405240E0_1* pLocal2 = (Object_1405240E0_1*)sub_00000001405319C0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
    UNIT* pLocal3 = UnitGetControl(nArg2);
    if (pLocal3)
    {
        switch ((int)UnitGetMode((UNIT const*)pLocal3))
        {
        case 7:
        case 8:
        case 10:
        case 18:
            return true;
        }
    }
    return pLocal2->n1C != -1;
}

// 0x0000000140524190
bool sub_0000000140524190(Object_140524190* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = &pArg1->n1950;
    Object_140524190_1* pLocal2 = (Object_140524190_1*)sub_0000000140531A30(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
    return pLocal2->n1C == nArg3;
}

// 0x0000000140524200
int sub_0000000140524200(Object_140524200* pArg1, int nArg2)
{
    int nLocal2;
    if (nArg2 != -1)
    {
        void* pLocal1 = &pArg1->n26E8;
        nLocal2 = ((Object_140524200_1*)&((Vector_140531BC0*)pLocal1)->operator[]((long long)nArg2))->n34;
    }
    else
    {
        nLocal2 = 0;
    }
    return nLocal2;
}

// 0x0000000140524260
void sub_0000000140524260(Object_140524260* pArg1, unsigned int nArg2, unsigned char nArg3)
{
    void* pLocal1 = &pArg1->n1950;
    Object_140524260_1* pLocal2 = (Object_140524260_1*)&((Array_1405319C0*)pLocal1)->operator[]((unsigned long long)nArg2);
    void* pLocal3 = UnitGetControl(nArg2);
    if (UnitGetMode((UNIT const*)pLocal3) == 1 || UnitGetMode((UNIT const*)pLocal3) == 2 || UnitGetMode((UNIT const*)pLocal3) == 3 || UnitGetMode((UNIT const*)pLocal3) == 5 || UnitGetMode((UNIT const*)pLocal3) == 6)
    {
        if (pLocal2->n01 && !StatsGetCurrentStat((UNIT*)pLocal3, 10, 0))
        {
            pLocal2->n01 = 0;
        }
        int nLocal4 = 0;
        int nLocal5 = 0;
        sub_0000000140522B00(pArg1, pLocal3, &pLocal2->n0C, (Object_140522B00_1*)(&nLocal4), (Object_140522B00_2*)(&nLocal5));
        pArg1->f39BD4 = (float)nLocal4;
        pArg1->f39BD8 = (float)nLocal5;
        unsigned char nLocal6 = pLocal2->n6D;
        float fLocal7 = sub_0000000140508E30((Object_140508E30*)(&pLocal2->n0C));
        bool nLocal8 = fLocal7 > pArg1->f1F94;
        if (nArg3)
        {
            nLocal6 = (unsigned char)nLocal8;
            pLocal2->n6C = (unsigned char)nLocal8;
            pLocal2->n6D = (unsigned char)nLocal8;
        }
        else
        {
            if (nLocal8 != pLocal2->n6C)
            {
                void* pLocal9;
                *(Object_140524260_3*)&pLocal2->p70 = *(Object_140524260_3*)&((Object_140524260_2*)sub_00000001419EA9C0(&pLocal9))->p00;
                pLocal2->n6C = (unsigned char)nLocal8;
            }
            void* pLocal12;
            void* pLocal11;
            int nLocal10;
            sub_000000014052DBB0(&nLocal10, sub_00000001404ED0E0(&pLocal11, sub_00000001419EA9C0(&pLocal12), &pLocal2->p70));
            float fLocal13 = nLocal8 ? pArg1->f1F7C : pArg1->f1F80;
            if (sub_00000001405352B0(&nLocal10) >= fLocal13)
            {
                nLocal6 = (unsigned char)nLocal8;
            }
        }
        pLocal2->n6D = nLocal6;
        if (nLocal6)
        {
            D2DynamicPathStrc* path = (D2DynamicPathStrc*)UnitGetPath((UNIT*)pLocal3);
#line 1900 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
            BC_ASSERT(path);
            bool nLocal15 = pArg1->f1F8C > path->f254;
            if (nLocal15 != pLocal2->n78)
            {
                void* pLocal16;
                *(Object_140524260_3*)&pLocal2->p80 = *(Object_140524260_3*)&((Object_140524260_2*)sub_00000001419EA9C0(&pLocal16))->p00;
                pLocal2->n78 = (unsigned char)nLocal15;
            }
            if (nLocal15 != pLocal2->n02)
            {
                float fLocal17 = nLocal15 ? pArg1->f1F84 : pArg1->f1F88;
                void* pLocal20;
                void* pLocal19;
                int nLocal18;
                sub_000000014052DBB0(&nLocal18, sub_00000001404ED0E0(&pLocal19, sub_00000001419EA9C0(&pLocal20), &pLocal2->p80));
                if (sub_00000001405352B0(&nLocal18) >= fLocal17)
                {
                    pLocal2->n02 = (unsigned char)nLocal15;
                }
            }
        }
        else
        {
            pLocal2->n02 = 1;
        }
        float fLocal21 = fLocal7;
        Object_140524260_5 tLocal22;
        tLocal22.n00 = sub_00000001403682C0();
        if (*(unsigned char*)((char*)&tLocal22 + 1) && pLocal2->n01 && pArg1->f1F94 >= fLocal7)
        {
            fLocal21 = fLocal21 / pArg1->f1F94;
        }
        void* pLocal23 = sub_0000000140531CE0(&pLocal2->n0C, fLocal7);
        bool nLocal24 = *(unsigned char*)((char*)&tLocal22 + 1) && !pLocal2->n02 && pLocal2->n01;
        sub_00000001404A0260(pLocal3, &pLocal23, fLocal21, (unsigned char)nLocal24);
    }
}

// 0x0000000140524C80
bool sub_0000000140524C80(Object_140524C80_1* pArg1, Object_140524C80* pArg2, UNIT* pArg3)
{
    void* pLocal1;
    return pArg2->n4C == 3 || pArg2->n4C == 0 && (pArg2->n24 == -1 || sub_000000014051EE80(pArg1, pArg2->n24) || *(int*)(pLocal1 = &pArg1->n26E8, sub_0000000140531C30(pLocal1, (void*)(long long)pArg2->n24)) != 0 || !UNITS_GetUsedSkill(pArg3));
}

// 0x0000000140524D30
unsigned char sub_0000000140524D30(Object_140524D30_2* pArg1, Object_140524D30* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 0;
    int nLocal3;
    void* pLocal4;
    void* pLocal5;
    sub_000000014052DBB0(&nLocal3, sub_00000001404ED0E0(&pLocal4, sub_00000001419EA9C0(&pLocal5), &((Object_140524D30_1*)(&pArg2->n60))->n00));
    void* pLocal7;
    void* pLocal6;
    float fLocal8;
    if (sub_00000001405352B0(&nLocal3) >= 0.25f && sub_0000000140508E30((Object_140508E30*)(&pArg2->n0C)) > pArg1->f1F94 && ((pLocal6 = sub_0000000140534B80((void**)(&pArg2->n0C)), pLocal7 = sub_0000000140534B80((void**)(&pArg2->n54)), fLocal8 = cosf(sub_0000000140535100(20.0f)), !sub_00000001405349A0(&pArg2->n54)) || fLocal8 >= sub_0000000140508DE0((Object_140508DE0*)(&pLocal6), (Object_140508DE0_1*)(&pLocal7))))
    {
        void* pLocal9 = UnitGetPath((UNIT*)pArg3);
        Object_140524D30_3 tLocal10;
        tLocal10.n00 = (unsigned short)sub_00000001409E90C0(pLocal9);
        tLocal10.n02 = (unsigned short)sub_00000001409E9110(pLocal9);
        void* pLocal11 = sub_0000000140B085C0(*(int*)((char*)&tLocal10 + 0));
        unsigned int nLocal12 = sub_00000001409E8CC0(pLocal9);
        void* pLocal13 = sub_0000000140B085C0(nLocal12);
        void* pLocal14 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal11), (Object_140388C40_2*)(&pLocal13));
        float fLocal15 = cosf(sub_0000000140535100(100.0f));
        void* pLocal16;
        int nLocal17;
        if (sub_00000001405349A0(&pLocal14) && (pLocal16 = sub_0000000140534B80(&pLocal14), !(fLocal15 >= sub_0000000140508DE0((Object_140508DE0*)(&pLocal16), (Object_140508DE0_1*)(&pLocal6)))))
        {
            nLocal17 = 0;
        }
        else
        {
            nLocal17 = 1;
        }
        nLocal1 = *(unsigned char*)((char*)&nLocal17 + 0);
    }
    return (unsigned char)nLocal1;
}

// 0x0000000140524F40
void sub_0000000140524F40(Object_140524F40* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    void* pLocal1 = &pArg1->n1950;
    Object_140524F40_2* pLocal2 = (Object_140524F40_2*)&((Array_1405319C0*)pLocal1)->operator[]((unsigned long long)nArg2);
    void* pLocal3 = UnitGetControl(nArg2);
    unsigned short nLocal4 = sub_00000001403682C0();
    if (pLocal3)
    {
        int nLocal5 = UnitGetMode((UNIT const*)pLocal3);
        void* pLocal6 = &pArg1->n1918;
        UpdateAutoGold((Object_1405EF740_1*)pLocal6, pLocal3, pArg1->n1F10);
        Object_140524F40_1 tLocal8;
        if (sub_0000000140336790())
        {
            if (sub_00000001405130C0((char*)sub_0000000140512880()))
            {
                void* pLocal7 = sub_0000000140512880();
                void* pLocal9;
                tLocal8.p20 = sub_0000000140512E70(pLocal7, (Object_140512E70_1*)(&pLocal9), nArg2);
            }
            else
            {
                tLocal8.f14 = 0.0f;
                tLocal8.f18 = 0.0f;
                tLocal8.p20 = &tLocal8.f14;
            }
            Object_140524F40_3* pLocal10 = (Object_140524F40_3*)tLocal8.p20;
            *(Object_140524F40_4*)&pLocal2->f04 = *(Object_140524F40_4*)&pLocal10->p00;
        }
        else
        {
            void* pLocal11 = sub_0000000140369B00();
            *(void**)&pLocal2->f04 = pLocal11;
        }
        if (sub_0000000140508E30((Object_140508E30*)(&pLocal2->f04)) > 1.0f)
        {
            void* pLocal12 = sub_0000000140534B10((Object_140534B10*)(&pLocal2->f04));
            *(void**)&pLocal2->f04 = pLocal12;
        }
        pLocal2->f0C = *(float*)((char*)pLocal2 + 4);
        pLocal2->f10 = -*(float*)((char*)pLocal2 + 8);
        void* pLocal13 = sub_0000000140534D20((void*)&(const Object_140524F40_5&)By_24F40::sub_0000000140534BF0((void*)"", -0.785398185f), (Object_140534D20_1*)(&pLocal2->f0C));
        *(long long*)((char*)pLocal2 + 12) = (long long)pLocal13;
        bool nLocal14 = sub_0000000140508E30((Object_140508E30*)(&pLocal2->f04)) > pArg1->f1F94;
        bool nLocal15 = 0;
        if (pLocal2->n4C == 2 && nLocal5 != 2 && nLocal5 != 3)
        {
            sub_00000001405259C0((Object_1405259C0*)pArg1, nArg2, 0);
        }
        int nLocal16 = sub_000000014049F2D0((UNIT*)pLocal3);
        if (nLocal16 != pLocal2->n50)
        {
            pLocal2->n50 = nLocal16;
            void* pLocal17 = &pArg1->n1950;
            void* pLocal18 = ((Object_140524F40_6*)&((Array_1405319C0*)pLocal17)->operator[]((unsigned long long)nArg2))->p0C;
            void* pLocal19 = &pArg1->n1950;
            ((Object_140524F40_6*)&((Array_1405319C0*)pLocal19)->operator[]((unsigned long long)nArg2))->p54 = pLocal18;
            void* pLocal21;
            void* pLocal20 = ((Object_140524F40_7*)sub_00000001419EA9C0(&pLocal21))->p00;
            void* pLocal22 = &pArg1->n1950;
            ((Object_140524F40_6*)&((Array_1405319C0*)pLocal22)->operator[]((unsigned long long)nArg2))->p60 = pLocal20;
        }
        if (sub_00000001404A04A0(nLocal16) && sub_0000000140524D30((Object_140524D30_2*)pArg1, (Object_140524D30*)pLocal2, pLocal3))
        {
            sub_000000014049F190((UNIT*)pLocal3);
        }
        if ((!pLocal2->n4C || pLocal2->n4C == 3) && (nLocal5 == 1 || nLocal5 == 2 || nLocal5 == 3 || nLocal5 == 5 || nLocal5 == 6))
        {
            int nLocal23;
            sub_0000000140522B00(pArg1, pLocal3, &pLocal2->f0C, (Object_140522B00_1*)(&nLocal23), (Object_140522B00_2*)(&tLocal8));
            if (!nLocal14 && StatsGetCurrentStat((UNIT*)pLocal3, 10, 0))
            {
                pLocal2->n01 = 1;
            }
            pArg1->f39BD4 = (float)nLocal23;
            pArg1->f39BD8 = (float)tLocal8.n00;
            bool nLocal24 = *(float*)((char*)pLocal2 + 4) != 0.0f || *(float*)((char*)pLocal2 + 8) != 0.0f;
            nLocal15 = nLocal24 && !pLocal2->n00;
            if (pLocal2->n00 && !nLocal24)
            {
                tLocal8.n04 = UnitGetGameY((UNIT*)pLocal3);
                tLocal8.n08 = UnitGetGameX((UNIT*)pLocal3);
                ((int(*)(void*, int, int, int, unsigned short))sub_000000014049F820)(pLocal3, 6, tLocal8.n08, tLocal8.n04, nLocal4);
            }
            pLocal2->n00 = (unsigned char)nLocal24;
        }
        if (pLocal2->n00 && pLocal2->n4C != 2)
        {
            if (sub_0000000140524C80((Object_140524C80_1*)pArg1, (Object_140524C80*)pLocal2, (UNIT*)pLocal3))
            {
                unsigned int nLocal25 = sub_0000000140367DA0();
                if (nLocal25 > pLocal2->n88)
                {
                    sub_0000000140524260((Object_140524260*)pArg1, nArg2, (unsigned char)nLocal15);
                    pLocal2->n88 = nLocal25;
                }
            }
            else
            {
                if (pLocal2->n24 == -1)
                {
                    tLocal8.n0C = UnitGetGameY((UNIT*)pLocal3);
                    tLocal8.n10 = UnitGetGameX((UNIT*)pLocal3);
                    ((int(*)(void*, int, int, int, unsigned short))sub_000000014049F820)(pLocal3, 6, tLocal8.n10, tLocal8.n0C, nLocal4);
                    pLocal2->n78 = 0;
                    pLocal2->n6C = 0;
                    pLocal2->n6D = 0;
                    pLocal2->n00 = 0;
                }
            }
        }
    }
    if (!sub_0000000140336820())
    {
        void* pLocal26 = &pLocal2->n8C;
        sub_0000000140520C30(pLocal26, nArg2);
    }
    unsigned int nLocal27 = 0;
    if (pLocal3)
    {
        nLocal27 = sub_000000014051F970((Object_14051F970*)pArg1, nArg2);
    }
    if (pLocal2->n1C != -1 && nLocal27 > 0 && nArg3 > 0)
    {
        UpdateSkillHold((Object_1405256A0_1*)pArg1, nArg2, nArg3);
    }
    sub_0000000140520240((Object_140520240*)pArg1, nArg2);
    RumbleManager::Update((Object_1419FC8B0_1*)(&pArg1->n39BE0));
}

// 0x00000001405259C0
void sub_00000001405259C0(Object_1405259C0* pArg1, unsigned int nArg2, int nArg3)
{
    void* pLocal1 = &pArg1->n1950;
    ((Object_1405259C0_1*)sub_00000001405319C0(pLocal1, (void*)(unsigned long long)nArg2))->n4C = nArg3;
}

// 0x0000000140525A10
void sub_0000000140525A10(void* pArg1, Object_140525A10* pArg2)
{
    if (pArg2->n10)
    {
        sub_000000014051F160((Object_14051F160*)pArg1, (UNIT*)pArg2->p00, (UNIT*)pArg2->p08, pArg2->f14, pArg2->n18, pArg2->n1C);
    }
}

// 0x0000000140525A80
void sub_0000000140525A80(Object_140525A80* pArg1, int nArg2, unsigned char* pArg3)
{
    void* pLocal1 = &pArg1->n1950;
    Object_140525A80_1* pLocal2 = (Object_140525A80_1*)sub_00000001405319C0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
    UNIT* pLocal3 = UnitGetControl(nArg2);
    if (sub_0000000140336790())
    {
        if (sub_000000014051EE80(pArg1, pLocal2->n24))
            *pArg3 = 0;
        else
            *pArg3 = 1;
        Object_140525A80* pLocal4 = pArg1;
        void* pLocal5 = sub_00000001405E4FF0((TargetingController*)pLocal4, nArg2);
        Object_140525A80* pLocal6;
        void* pLocal7;
        if (pLocal5 && ((Object_140525A80_2*)(pLocal7 = &pArg1->n26E8, sub_0000000140531BC0(pLocal7, (void*)(long long)pLocal2->n24)))->n1A && (pLocal6 = pArg1, ((bool(*)(void*, void*, void*))sub_00000001405E8120)(pLocal6, pLocal3, pLocal5)))
        {
            *pArg3 = 0;
            sub_00000001405259C0((Object_1405259C0*)pArg1, (unsigned int)nArg2, 2);
        }
        return;
    }
    void* pLocal8 = sub_00000001404D1630(pLocal2->n1C) ? UNITS_GetLeftSkill(pLocal3) : UNITS_GetRightSkill(pLocal3);
    Object_140525A80_3* pLocal9 = (Object_140525A80_3*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal8);
    if (pLocal9 && pLocal9->n4E == 19)
    {
        Object_140525A80* pLocal10 = pArg1;
        void* pLocal11 = sub_00000001405E4FF0((TargetingController*)pLocal10, nArg2);
        unsigned char nLocal12 = (unsigned char)(pLocal11 ? sub_00000001409F4750(pLocal11) && CUNIT_IsHostileTo(pLocal3, (UNIT*)pLocal11, -1) && !DungeonTestRoomTown((Room*)UnitGetRoom(pLocal3)) ? 1 : 0 : 0);
        if (!nLocal12)
            *pArg3 = 1;
        return;
    }
    int nLocal13 = SKILLS_GetSkillRange(pLocal3, pLocal8);
    if (nLocal13 != 1)
        *pArg3 = 1;
}

// 0x0000000140525D30
unsigned char sub_0000000140525D30(Object_140525D30* pArg1)
{
    unsigned char nLocal1 = 0;
    if (sub_0000000140336790())
    {
        switch (pArg1->n10)
        {
        case 96:
        {
            nLocal1 = (unsigned char)((bool(*)(void*))sub_0000000140525DD0)(pArg1);
            break;
        }
        case 97:
        {
            nLocal1 = (unsigned char)((bool(*)(void*))sub_0000000140525E20)(pArg1);
            break;
        }
        case 98:
        {
            nLocal1 = (unsigned char)((bool(*)(void*))sub_0000000140525EB0)(pArg1);
            break;
        }
        case 99:
        {
            nLocal1 = (unsigned char)((bool(*)(void*))sub_0000000140525F40)(pArg1);
        }
        }
    }
    return (unsigned char)nLocal1;
}

// 0x0000000140525DD0
unsigned char sub_0000000140525DD0(void* pArg1)
{
    ((Object_140525DD0*)sub_000000014051D4C0())->b39BD0 = !((Object_140525DD0_1*)sub_000000014051D4C0())->n39BD0;
    return 1;
}

// 0x0000000140525E20
unsigned char sub_0000000140525E20(void* pArg1)
{
    if (*(unsigned char*)sub_00000001403A8AB0(sub_000000014051D4C0()))
        *(unsigned char*)sub_00000001403A8AB0(sub_000000014051D4C0()) = 0;
    else
    {
        int nLocal1 = ((Object_140525E20*)sub_00000001403A8AB0(sub_000000014051D4C0()))->n08 + 1;
        ((Object_140525E20_1*)sub_00000001403A8AB0(sub_000000014051D4C0()))->n08 = nLocal1;
        if (((Object_140525E20_2*)sub_00000001403A8AB0(sub_000000014051D4C0()))->n08 >= 12)
            ((Object_140525E20_3*)sub_00000001403A8AB0(sub_000000014051D4C0()))->n08 = 0;
    }
    return 1;
}

// 0x0000000140525EB0
unsigned char sub_0000000140525EB0(void* pArg1)
{
    if (!*(unsigned char*)sub_00000001403A8AB0(sub_000000014051D4C0()))
        *(unsigned char*)sub_00000001403A8AB0(sub_000000014051D4C0()) = 1;
    else
    {
        int nLocal1 = ((Object_140525EB0*)sub_00000001403A8AB0(sub_000000014051D4C0()))->n08 + 1;
        ((Object_140525EB0_1*)sub_00000001403A8AB0(sub_000000014051D4C0()))->n08 = nLocal1;
        if (((Object_140525EB0_2*)sub_00000001403A8AB0(sub_000000014051D4C0()))->n08 >= 12)
            ((Object_140525EB0_3*)sub_00000001403A8AB0(sub_000000014051D4C0()))->n08 = 0;
    }
    return 1;
}

// 0x0000000140525F40
unsigned char sub_0000000140525F40(void* pArg1)
{
    int nLocal1 = ((Object_140525F40*)sub_00000001403A8AB0(sub_000000014051D4C0()))->n04 + 1;
    ((Object_140525F40_1*)sub_00000001403A8AB0(sub_000000014051D4C0()))->n04 = nLocal1;
    if (((Object_140525F40_2*)sub_00000001403A8AB0(sub_000000014051D4C0()))->n04 >= 6)
        ((Object_140525F40_3*)sub_00000001403A8AB0(sub_000000014051D4C0()))->n04 = 0;
    return 1;
}

// 0x0000000140525FD0
static unsigned char GuessGameVersion()
{
    E8 nLocal1 = (E8)(UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams().gameVersion);
    if (nLocal1 == E8())
    {
        nLocal1 = (E8)3;
    }
    return (unsigned char)nLocal1;
}

// 0x0000000140526040
unsigned char sub_0000000140526040(void* pArg1, void* pArg2, int nArg3)
{
    unsigned char nLocal1 = 0;
    sub_000000014052CAE0(pArg1, pArg2, &nLocal1, 1);
    if (nLocal1)
    {
        return (unsigned char)(*(unsigned char*)&nArg3);
    }
    return 0;
}

// 0x0000000140526090
static void* sub_0000000140526090(void* pArg1, int nArg2, unsigned char nArg3)
{
    unsigned short nLocal1 = 0xE00D;
    Object_140526090 tLocal2 = {};
    sub_00000001404E1570(&nLocal1, (void*)1, (long long)(&tLocal2), 8, 0, 8);
    unsigned short nLocal3 = *(unsigned short*)&nArg2;
    Object_140526090_1 tLocal4 = {};
    sub_00000001404E1570(&nLocal3, (void*)1, (long long)(&tLocal4), 8, 0, 8);
    unsigned char nLocal5;
    sub_0000000140335390(pArg1, (void*)&(const Temp_140335510&)(nArg3 ? Temp_140335510((void*)"%s+%s", &tLocal2, &tLocal4) : By_26090::sub_00000001403353E0(&tLocal4, sub_0000000140335370(&nLocal5))));
    return pArg1;
}

// 0x0000000140526240
unsigned char sub_0000000140526240(Object_140526240* pArg1, int nArg2, void* pArg3)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_000000014197A970(nArg2);
    void* pLocal3 = sub_00000001437095E0();
    unsigned char nLocal4 = (unsigned char)sub_00000001437092B0(pLocal3, pLocal2);
    if (sub_0000000143709680(nLocal4) && sub_0000000140531CA0(&pArg1->nB8) && sub_00000001405338E0((Object_1405338E0*)(sub_000000014049A420(&pArg1->nB8))))
    {
        Object_140526240_3* pLocal5 = (Object_140526240_3*)sub_000000014049AB90(sub_000000014049A420(&pArg1->nB8));
        Object_140526240_2 tLocal6;
        *(Object_140526240_1*)(&tLocal6.n0C) = *(Object_140526240_1*)pLocal5;
        tLocal6.n08 = pLocal5->n28;
        tLocal6.p00 = &((Object_140526240_4*)sub_000000014049AB90(sub_000000014049A420(&pArg1->nB8)))->n2C;
        sub_000000014370C0E0(nLocal4, &tLocal6);
        nLocal1 = 1;
    }
    else
    {
        if (pArg1->fC8 > 0.0f)
        {
            void* pLocal7;
            void* pLocal8;
            Object_140526240_5 tLocal9;
            sub_0000000140528EC0((Object_140528EC0*)(&pLocal7), sub_000000014052E180(&pLocal8, sub_00000001405306B0((Object_1405306B0*)(&tLocal9), pArg1->fD4, pArg1->fDC, pArg1->fC8, pArg1->fCC, pArg1->nD0, pArg1->nD8, 0)));
            sub_00000001419FC840((Object_1419FC840*)pArg3, &pLocal7);
            sub_0000000140530B40(&pLocal7);
            sub_0000000140530BA0(&pLocal8);
            sub_0000000140530EC0(&tLocal9);
            nLocal1 = 1;
        }
    }
    return (unsigned char)nLocal1;
}

// 0x0000000140528B50
void* sub_0000000140528B50(float* pArg1, float* pArg2, void* pArg3)
{
    *pArg1 = *pArg2;
    return pArg1;
}

// 0x0000000140528B80
void* sub_0000000140528B80(Object_140528B80* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014052F4F0(pArg1, sub_000000014052E040(pArg3));
    pArg1->p08 = ((Object_140528B80_1*)sub_000000014052E060(pArg2))->p00;
    return pArg1;
}

// 0x0000000140528BE0
void* sub_0000000140528BE0(void* pArg1, void* pArg2)
{
    sub_0000000140528EA0(pArg1, sub_000000014052E230(sub_0000000140534000(pArg2)), nullptr);
    return pArg1;
}

// 0x0000000140528EA0
void* sub_0000000140528EA0(void* pArg1, void* pArg2, void* pArg3)
{
    return pArg1;
}

// 0x0000000140528EC0
void* sub_0000000140528EC0(Object_140528EC0* pArg1, void* pArg2)
{
    sub_0000000140528BE0(pArg1, sub_000000014052E2B0(pArg2));
    pArg1->p00 = sub_00000001405358B0(pArg2);
    return pArg1;
}

// 0x0000000140528FD0
void* sub_0000000140528FD0(void* pArg1, void* pArg2)
{
    Object_140528FD0 tLocal2;
    void* pLocal1 = sub_000000014052F2C0(&tLocal2, sub_000000014052E030(pArg2));
    sub_0000000140535AE0(pLocal1, pArg1);
    sub_0000000140530B20(&tLocal2);
    return pArg1;
}

// 0x000000014052A8D0
void sub_000000014052A8D0(void* pArg1, void* pArg2)
{
    Object_14052A8D0 tLocal2;
    void* pLocal1 = sub_000000014052E080(&tLocal2, pArg2);
    unsigned char nLocal4;
    unsigned char nLocal3 = nLocal4;
    sub_000000014052D0E0((Object_14052D0E0*)pArg1, nLocal3, pLocal1);
}

// 0x000000014052B390
void sub_000000014052B390(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(32, pArg1);
    void* pLocal2 = sub_000000014052D700(pArg2);
    sub_0000000140528D90(pLocal1, pLocal2);
}

// 0x000000014052B6D0
void* sub_000000014052B6D0(void* pArg1)
{
    Object_14052B6D0 tLocal1;
    tLocal1.p00 = (void*)32;
    tLocal1.p08 = (void*)8;
    tLocal1.n10 = 1;
    *(Object_14052B6D0_1*)pArg1 = *(Object_14052B6D0_1*)(&tLocal1);
    return pArg1;
}

// 0x000000014052B750
void sub_000000014052B750(void* pArg1, void* pArg2, Object_14052B750_3* pArg3)
{
    void* pLocal1;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg1, &pLocal1, pArg2);
    Object_14052B750 tLocal3;
    void* pLocal2 = &tLocal3;
    if (sub_0000000140357070(&pLocal1, ((Object_14052B750_1*)sub_00000001403541B0((void**)pLocal2, (void**)Owner_14083F040::sub_00000001403FFE80(pArg1, &tLocal3.n08)))->p00))
    {
        void* pLocal4 = &((Object_14052B750_2*)sub_00000001403574D0(&pLocal1))->n10;
        void* pLocal5;
        sub_00000001403FF9C0(pLocal4, &pLocal5);
        if (sub_000000014052C8F0(&pLocal5, (void*)"hdVibrationFile", &pArg3->n00, 1) && !sub_00000001403975D0(&pArg3->n00))
        {
            Object_14052B750_4 tLocal6;
            sub_00000001403558F0((Object_1403558F0*)(&tLocal6), c_str(&pArg3->n00));
            void* pLocal7 = sub_00000001419855E0();
            sub_0000000140531230(&pArg3->nB8, sub_0000000141985900((Streamer*)pLocal7, &tLocal3.n10, &tLocal6, 1));
            ReleaseBuffer(*(Buffer*)(&tLocal3.n10));
            ((Object_141321170_1404270D0*)(&tLocal6))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
        }
        sub_000000014052C7D0(&pLocal5, (void*)"length", (Object_14052C7D0_3*)(&pArg3->nC8), 1);
        sub_000000014052C7D0(&pLocal5, (void*)"decayLength", (Object_14052C7D0_3*)(&pArg3->nCC), 1);
        sub_000000014052C470(&pLocal5, (void*)"lowFrequencyPriority", (Object_14052C470_3*)(&pArg3->nD0), 1);
        sub_000000014052C7D0(&pLocal5, (void*)"lowFrequencyIntensity", (Object_14052C7D0_3*)(&pArg3->nD4), 1);
        sub_000000014052C470(&pLocal5, (void*)"highFrequencyPriority", (Object_14052C470_3*)(&pArg3->nD8), 1);
        sub_000000014052C7D0(&pLocal5, (void*)"highFrequencyIntensity", (Object_14052C7D0_3*)(&pArg3->nDC), 1);
        ((sub_00000001403FF9C0_Value*)(&pLocal5))->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
    }
}

// 0x000000014052BD50
void sub_000000014052BD50(void* pArg1, void* pArg2, Object_14052BD50_2* pArg3)
{
    void* pLocal1;
    sub_000000014035CE50(pArg1, &pLocal1, pArg2);
    void* pLocal2;
    void* pLocal3 = &pLocal2;
    Object_14052BD50 tLocal4;
    if (sub_0000000140357070(&pLocal1, *(void**)sub_00000001403541B0((void**)pLocal3, (void**)View(pArg1, &tLocal4))))
    {
        void* pLocal5 = &((Object_14052BD50_1*)sub_00000001403574D0(&pLocal1))->n10;
        void* pLocal6;
        sub_00000001403FF9C0(pLocal5, &pLocal6);
        int nLocal7 = 0;
        sub_000000014052C590(&pLocal6, (void*)"mode", &nLocal7, 1);
        pArg3->n00 = nLocal7;
        if (pArg3->n00 == 2)
        {
            sub_000000014052C360(&pLocal6, (void*)"wpnStartPosition", (Object_14052C360_3*)(&pArg3->n08), 1);
            sub_000000014052C360(&pLocal6, (void*)"wpnEndPosition", (Object_14052C360_3*)(&pArg3->n09), 1);
            sub_000000014052C360(&pLocal6, (void*)"wpnStrength", (Object_14052C360_3*)(&pArg3->n0A), 1);
        }
        else if (pArg3->n00 == 3)
        {
            sub_000000014052C360(&pLocal6, (void*)"vbrStartPosition", (Object_14052C360_3*)(&pArg3->n08), 1);
            sub_000000014052C360(&pLocal6, (void*)"vbrFrequency", (Object_14052C360_3*)(&pArg3->n0A), 1);
            sub_000000014052C360(&pLocal6, (void*)"vbrStrength", (Object_14052C360_3*)(&pArg3->n09), 1);
        }
        else if (pArg3->n00 == 1)
        {
            sub_000000014052C360(&pLocal6, (void*)"fbkStartPosition", (Object_14052C360_3*)(&pArg3->n08), 1);
            sub_000000014052C360(&pLocal6, (void*)"fbkStrength", (Object_14052C360_3*)(&pArg3->n09), 1);
        }
        sub_00000001403FC450(&pLocal6);
    }
}

// 0x000000014052C2F0
void sub_000000014052C2F0(Object_14052C2F0* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(32, pArg2);
    void* pLocal2 = sub_000000014052D830(sub_0000000140533420(&pArg1->n08));
    sub_0000000140528D90(pLocal1, pLocal2);
}

// 0x000000014052C360
bool sub_000000014052C360(void* pArg1, void* pArg2, Object_14052C360_3* pArg3, int nArg4)
{
    void* pLocal1;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg1, &pLocal1, pArg2);
    void* pLocal3;
    void* pLocal2 = &pLocal3;
    Object_14052C360_1 tLocal4;
    if (sub_0000000140357070(&pLocal1, ((Object_14052C360*)sub_00000001403541B0((void**)pLocal2, (void**)Owner_14083F040::sub_00000001403FFE80(pArg1, &tLocal4)))->p00))
    {
        unsigned char nLocal5;
        if (!sub_0000000140533800(&nLocal5, &((Object_14052C360_2*)sub_00000001403574D0(&pLocal1))->n10))
        {
            if (!nArg4)
            {
                pArg3->n00 = 0;
            }
            return false;
        }
        char nLocal6;
        pArg3->n00 = (unsigned char)sub_00000001405339C0(&nLocal6, &((Object_14052C360_2*)sub_00000001403574D0(&pLocal1))->n10);
        return true;
    }
    if (!nArg4)
    {
        pArg3->n00 = 0;
    }
    return false;
}

// 0x000000014052C470
bool sub_000000014052C470(void* pArg1, void* pArg2, Object_14052C470_3* pArg3, int nArg4)
{
    void* pLocal1;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg1, &pLocal1, pArg2);
    void* pLocal3;
    void* pLocal2 = &pLocal3;
    Object_14052C470_1 tLocal4;
    if (sub_0000000140357070(&pLocal1, ((Object_14052C470*)sub_00000001403541B0((void**)pLocal2, (void**)Owner_14083F040::sub_00000001403FFE80(pArg1, &tLocal4)))->p00))
    {
        unsigned char nLocal5;
        if (!sub_0000000140533830(&nLocal5, &((Object_14052C470_2*)sub_00000001403574D0(&pLocal1))->n10))
        {
            if (!nArg4)
            {
                pArg3->n00 = 0;
            }
            return false;
        }
        char nLocal6;
        pArg3->n00 = sub_00000001405339F0(&nLocal6, &((Object_14052C470_2*)sub_00000001403574D0(&pLocal1))->n10);
        return true;
    }
    if (!nArg4)
    {
        pArg3->n00 = 0;
    }
    return false;
}

// 0x000000014052C7D0
bool sub_000000014052C7D0(void* pArg1, void* pArg2, Object_14052C7D0_3* pArg3, int nArg4)
{
    void* pLocal1;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg1, &pLocal1, pArg2);
    void* pLocal3;
    void* pLocal2 = &pLocal3;
    Object_14052C7D0_1 tLocal4;
    if (sub_0000000140357070(&pLocal1, ((Object_14052C7D0*)sub_00000001403541B0((void**)pLocal2, (void**)Owner_14083F040::sub_00000001403FFE80(pArg1, &tLocal4)))->p00))
    {
        unsigned char nLocal5;
        if (!sub_0000000140533860(&nLocal5, &((Object_14052C7D0_2*)sub_00000001403574D0(&pLocal1))->n10))
        {
            if (!nArg4)
            {
                pArg3->f00 = 0.0f;
            }
            return false;
        }
        bool nLocal6;
        pArg3->f00 = sub_0000000140533A80(&nLocal6, &((Object_14052C7D0_2*)sub_00000001403574D0(&pLocal1))->n10);
        return true;
    }
    if (!nArg4)
    {
        pArg3->f00 = 0.0f;
    }
    return false;
}

// 0x000000014052C8F0
bool sub_000000014052C8F0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1;
    sub_00000001403FF7F0((Object_1403FF7F0*)pArg1, &pLocal1, pArg2);
    void* pLocal3;
    void* pLocal2 = &pLocal3;
    Object_14052C8F0_1 tLocal4;
    if (sub_0000000140357070(&pLocal1, ((Object_14052C8F0*)sub_00000001403541B0((void**)pLocal2, (void**)Owner_14083F040::sub_00000001403FFE80(pArg1, &tLocal4)))->p00))
    {
        unsigned char nLocal5;
        if (!sub_0000000140533870(&nLocal5, &((Object_14052C8F0_2*)sub_00000001403574D0(&pLocal1))->n10))
        {
            if (!nArg4)
            {
                Object_14052C8F0_3 tLocal7;
                Object_14052C8F0_4 tLocal6;
                tLocal7 = *(Object_14052C8F0_3*)sub_00000001403D40A0(&tLocal6);
                sub_0000000140530FD0(pArg3, &tLocal7);
            }
            return false;
        }
        Object_14052C8F0_6 tLocal9;
        bool nLocal8;
        sub_0000000140530F90(pArg3, sub_0000000140533AB0(&nLocal8, &tLocal9, &((Object_14052C8F0_2*)sub_00000001403574D0(&pLocal1))->n10));
        FreeBuffer(*(Buffer*)(&tLocal9));
        return true;
    }
    if (!nArg4)
    {
        Object_14052C8F0_7 tLocal10;
        Object_14052C8F0_3 tLocal11;
        tLocal11 = *(Object_14052C8F0_3*)sub_00000001403D40A0(&tLocal10);
        sub_0000000140530FD0(pArg3, &tLocal11);
    }
    return false;
}

// 0x000000014052CBF0
bool sub_000000014052CBF0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1;
    FindMember(pArg1, &pLocal1, pArg2);
    Object_14052CBF0 tLocal2;
    if (sub_0000000140357020(&pLocal1, *(void**)MemberEnd(pArg1, &tLocal2)))
    {
        unsigned char nLocal3;
        if (!sub_0000000140533830(&nLocal3, &((Object_14052CBF0_1*)sub_00000001403574B0(&pLocal1))->n10))
        {
            if (nArg4 == 0)
                *(int*)pArg3 = 0;
            return false;
        }
        unsigned char nLocal4;
        *(int*)pArg3 = sub_00000001405339F0(&nLocal4, &((Object_14052CBF0_2*)sub_00000001403574B0(&pLocal1))->n10);
        return true;
    }
    if (nArg4 == 0)
        *(int*)pArg3 = 0;
    return false;
}

// 0x000000014052CEF0
unsigned char sub_000000014052CEF0(void* pArg1, void* pArg2, float* pArg3, int nArg4)
{
    void* pLocal1;
    FindMember(pArg1, &pLocal1, pArg2);
    Object_14052CEF0 tLocal2;
    if (sub_0000000140357020(&pLocal1, *(void**)MemberEnd(pArg1, &tLocal2)))
    {
        unsigned char nLocal3;
        if (!sub_0000000140533860(&nLocal3, &((Object_14052CEF0_1*)sub_00000001403574B0(&pLocal1))->n10))
        {
            if (nArg4 == 0)
                *pArg3 = 0.0f;
            return 0;
        }
        unsigned char nLocal4;
        *pArg3 = sub_0000000140533A80(&nLocal4, &((Object_14052CEF0_2*)sub_00000001403574B0(&pLocal1))->n10);
        return 1;
    }
    if (nArg4 == 0)
        *pArg3 = 0.0f;
    return 0;
}

// 0x000000014052D0E0
void sub_000000014052D0E0(Object_14052D0E0* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014052D3A0(sub_000000014052E0C0(&pArg1->n08), pArg3);
    void* pLocal2 = sub_000000014052D370(sub_000000014052E0F0(&pArg1->n08), pArg3);
    void* pLocal3 = pArg1->p00;
    ((void(*)(void*, void*, void*))sub_000000014052E110)(pLocal3, pLocal2, pLocal1);
}

// 0x000000014052D1D0
void sub_000000014052D1D0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = operator new(0x210, pArg1);
    sub_000000014052FE50(pLocal1, pArg2);
}

// 0x000000014052D2B0
void sub_000000014052D2B0(Object_14052D2B0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_0000000140532FE0(pArg1, 0);
    }
}

// 0x000000014052D480
void* sub_000000014052D480(Object_14052D480_1* pArg1, Object_14052D480_1* pArg2, Object_14052D480* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = operator new(528, sub_000000014052D560(pArg3));
        void* pLocal2 = sub_000000014052E240(pArg1);
        sub_000000014052FC10((Object_14052FC10*)pLocal1, (Object_14052FC10_1*)pLocal2);
    }
    return pArg3;
}

// 0x000000014052D630
int sub_000000014052D630(int* pArg1, int nArg2)
{
    int nLocal1 = *pArg1;
    int nLocal2 = nLocal1;
    return nLocal2;
}

// 0x000000014052DB20
void* sub_000000014052DB20(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014052E040(pArg4);
    void* pLocal2 = sub_000000014052E060(pArg3);
    void* pLocal3 = sub_000000014052E050(pArg2);
    sub_000000014052EAB0((Object_14052EAB0*)pArg1, pLocal3, pLocal2, pLocal1);
    return pArg1;
}

// 0x000000014052DBB0
void* sub_000000014052DBB0(void* pArg1, void* pArg2)
{
    void* pLocal2;
    if (false)
    {
        float fLocal1 = (float)(long long)sub_0000000140347B20(pArg2);
        float fLocal3;
        pLocal2 = sub_0000000140528B50(&fLocal3, &fLocal1, 0);
    }
    else
    {
        void* pLocal5;
        if (false)
        {
            float fLocal4 = (float)(long long)sub_0000000140347B20(pArg2) * 1.0f;
            float fLocal6;
            pLocal5 = sub_0000000140528B50(&fLocal6, &fLocal4, 0);
        }
        else
        {
            void* pLocal8;
            if (true)
            {
                float fLocal7 = (float)(long long)sub_0000000140347B20(pArg2) / 1e+09f;
                float fLocal9;
                pLocal8 = sub_0000000140528B50(&fLocal9, &fLocal7, 0);
            }
            else
            {
                float fLocal10 = (float)(long long)sub_0000000140347B20(pArg2) * 1.0f / 1e+09f;
                float fLocal11;
                pLocal8 = sub_0000000140528B50(&fLocal11, &fLocal10, 0);
            }
            void* pLocal12 = pLocal8;
            float fLocal13;
            pLocal5 = sub_000000014052F020(&fLocal13, (float*)pLocal12);
        }
        void* pLocal14 = pLocal5;
        float fLocal15;
        pLocal2 = sub_000000014052F020(&fLocal15, (float*)pLocal14);
    }
    void* pLocal16 = pLocal2;
    sub_000000014052F020((float*)pArg1, (float*)pLocal16);
    return pArg1;
}

// 0x000000014052DD90
void* sub_000000014052DD90(Object_14052DD90* pArg1, unsigned long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = pArg1 + 1)
    {
        *(Object_14052DD90_1*)pArg1 = *(Object_14052DD90_1*)pArg3;
    }
    return pArg1;
}

// 0x000000014052DE00
void* sub_000000014052DE00(Object_14052DE00* pArg1, unsigned long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = pArg1 + 1)
    {
        sub_0000000140531550(pArg1, pArg3);
    }
    return pArg1;
}

// 0x000000014052DF40
static void* sub_000000014052DF40(Object_14052DF40* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_0000000140532130((Object_140532130_1*)(&nArg3), (Object_140532130*)((int*)pArg1)))
        {
            break;
        }
    }
    return pArg1;
}

// 0x000000014052DFB0
static void* sub_000000014052DFB0(void* pArg1, Object_14052DFB0* pArg2, void* pArg3, unsigned char nArg4)
{
    for (; pArg2 != pArg3; pArg2 = pArg2 + 1)
    {
        sub_0000000140532380(&nArg4, (Object_140532380*)pArg2);
    }
    return pArg1;
}

typedef void (*Fn_14052E110_in2E110)(void*, void*);

// 0x000000014052E110
void sub_000000014052E110(Fn_14052E110_in2E110 pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = *(void**)sub_000000014052E020(pArg2);
    void* pLocal2;
    pArg1(pLocal1, (pLocal2 = sub_00000001405038F0(pArg3), pLocal2));
}

// 0x000000014052E180
void* sub_000000014052E180(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001437D54F0(48);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_000000014052E070(pArg2);
        pLocal2 = sub_00000001405305F0((Object_1405305F0*)pLocal1, (Object_1405305F0_1*)pLocal3);
    }
    else
        pLocal2 = nullptr;
    sub_0000000140528920(pArg1, pLocal2);
    return pArg1;
}

// 0x000000014052EAB0
void* sub_000000014052EAB0(Object_14052EAB0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = *(void**)sub_000000014052E050(pArg2);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_000000014052E040(pArg4);
    void* pLocal3 = sub_000000014052E060(pArg3);
    sub_0000000140528B80((Object_140528B80*)pLocal1, pLocal3, pLocal2);
    return pArg1;
}

// 0x000000014052EB50
void* sub_000000014052EB50(Object_14052EB50* pArg1, Object_14052EB50_2* pArg2)
{
    pArg1->p00 = ((Object_14052EB50_1*)sub_000000014052E210(&pArg2->n00))->p00;
    *(Object_14052EB50_3*)(&pArg1->n08) = *(Object_14052EB50_3*)sub_000000014052E2A0(&pArg2->n08);
    return pArg1;
}

// 0x000000014052EBC0
void* sub_000000014052EBC0(Object_14052EBC0* pArg1, Object_14052EBC0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    *(Object_14052EBC0_2*)(&pArg1->n08) = *(Object_14052EBC0_2*)(&pArg2->n08);
    return pArg1;
}

// 0x000000014052EC90
void* sub_000000014052EC90(Object_14052EC90* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n00, 12, 6, (void(*)(void*))sub_000000014052F5A0);
    return pArg1;
}

// 0x000000014052ECD0
void* sub_000000014052ECD0(Object_14052ECD0* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n00, 12, 12, (void(*)(void*))sub_0000000140530200);
    return pArg1;
}

// 0x000000014052ED10
void* sub_000000014052ED10(Object_14052ED10* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n00, 20, 9, (void(*)(void*))sub_0000000140530230);
    return pArg1;
}

// 0x000000014052ED50
void* sub_000000014052ED50(Object_14052ED50* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n00, 184, 8, (void(*)(void*))sub_00000001405302B0);
    return pArg1;
}

// 0x000000014052ED90
void* sub_000000014052ED90(Object_14052ED90* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n00, 20, 2, (void(*)(void*))sub_0000000140520580);
    return pArg1;
}

// 0x000000014052F020
void* sub_000000014052F020(float* pArg1, float* pArg2)
{
    *pArg1 = *pArg2;
    return pArg1;
}

// 0x000000014052F1B0
void* sub_000000014052F1B0(Object_14052F1B0* pArg1, Object_14052F1B0_1* pArg2)
{
    pArg1->n04 = pArg2->n04;
    if (pArg1->n04)
    {
        Object_14052F1B0_1* pLocal1 = pArg2;
        int* pLocal2 = (int*)operator new(4, &pArg1->n00);
        *pLocal2 = *(int*)sub_000000014052E2C0(pLocal1);
    }
    return pArg1;
}

// 0x000000014052F240
void* sub_000000014052F240(Object_14052F240* pArg1, Object_14052F240_1* pArg2)
{
    pArg1->n04 = pArg2->n04;
    if (pArg1->n04)
    {
        Object_14052F240_1* pLocal1 = pArg2;
        int* pLocal2 = (int*)operator new(4, &pArg1->n00);
        *pLocal2 = pLocal1->n00;
    }
    return pArg1;
}

// 0x000000014052F3B0
void* sub_000000014052F3B0(Object_14052F3B0* pArg1, void* pArg2)
{
    sub_000000014052EC40(pArg1, nullptr);
    pArg1->p08 = nullptr;
    return pArg1;
}

// 0x000000014052F540
void* sub_000000014052F540(Object_14052F540* pArg1)
{
    sub_000000014052F180(&pArg1->n00);
    pArg1->p18 = nullptr;
    pArg1->n20 = 1000;
    pArg1->n24 = 120;
    return pArg1;
}

// 0x000000014052F5A0
Obj_1400BDC50* sub_000000014052F5A0(Obj_1400BDC50* pThis)
{
    pThis->nSize = 0x1000;
    pThis->nA = -1;
    pThis->nB = -1;
    return pThis;
}

// 0x000000014052F5E0
void* sub_000000014052F5E0(Object_14052F5E0* pArg1)
{
    sub_00000001405307C0((Object_1405307C0*)(&pArg1->n00));
    sub_000000014052F540((Object_14052F540*)(&pArg1->n1918));
    pArg1->n1948 = 0;
    sub_000000014052ED50((Object_14052ED50*)(&pArg1->n1950));
    pArg1->n1F10 = 0;
    sub_000000014052EC90((Object_14052EC90*)(&pArg1->n1F14));
    sub_000000014052F9F0((Object_14052F9F0*)(&pArg1->n1F60));
    sub_000000014052F0B0(&pArg1->n26E8);
    pArg1->n39BD0 = 0;
    sub_00000001419FC790(&pArg1->n39BE0);
    return pArg1;
}

// 0x000000014052F6D0
void* sub_000000014052F6D0(Object_14052F6D0* pArg1, Object_14052F6D0_1* pArg2)
{
    Object_14052F6D0* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->nB8;
    sub_000000014052F340(pLocal2, &pArg2->nB8);
    pArg1->fC8 = pArg2->fC8;
    pArg1->fCC = pArg2->fCC;
    pArg1->nD0 = pArg2->nD0;
    pArg1->fD4 = pArg2->fD4;
    pArg1->nD8 = pArg2->nD8;
    pArg1->fDC = pArg2->fDC;
    return pArg1;
}

// 0x000000014052F930
void* sub_000000014052F930(Object_14052F930* pArg1)
{
    sub_000000014052EE80(&pArg1->n00);
    sub_000000014052F480(&pArg1->nB8);
    pArg1->fC8 = 0.0f;
    pArg1->fCC = 0.0f;
    pArg1->nD0 = 0;
    pArg1->fD4 = 0.0f;
    pArg1->nD8 = 0;
    pArg1->fDC = 0.0f;
    return pArg1;
}

// 0x000000014052F9F0
void* sub_000000014052F9F0(Object_14052F9F0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n01 = 1;
    pArg1->f04 = 6.0f;
    pArg1->f08 = 1e+03f;
    pArg1->f0C = 4e+02f;
    pArg1->f10 = 3e+01f;
    pArg1->f14 = 1.2f;
    pArg1->f18 = 25.0f;
    pArg1->f1C = 0.0f;
    pArg1->f20 = 0.2f;
    pArg1->f24 = 0.1f;
    pArg1->f28 = 0.5f;
    pArg1->f2C = 1.0f;
    pArg1->n30 = 0xFA0;
    pArg1->f34 = 0.8f;
    pArg1->f38 = 0.00225f;
    pArg1->f3C = 0.00625f;
    pArg1->n40 = 400;
    pArg1->n44 = 1;
    sub_000000014052F930((Object_14052F930*)(&pArg1->n48));
    sub_000000014052F930((Object_14052F930*)(&pArg1->n128));
    sub_000000014052F930((Object_14052F930*)(&pArg1->n208));
    sub_000000014052F930((Object_14052F930*)(&pArg1->n2E8));
    sub_000000014052F930((Object_14052F930*)(&pArg1->n3C8));
    sub_000000014052F930((Object_14052F930*)(&pArg1->n4A8));
    return pArg1;
}

// 0x000000014052FC10
void* sub_000000014052FC10(Object_14052FC10* pArg1, Object_14052FC10_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->f08 = pArg2->f08;
    pArg1->f0C = pArg2->f0C;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    pArg1->n18 = pArg2->n18;
    pArg1->n19 = pArg2->n19;
    pArg1->n1A = pArg2->n1A;
    pArg1->n1C = pArg2->n1C;
    pArg1->n20 = pArg2->n20;
    pArg1->n24 = pArg2->n24;
    pArg1->f28 = pArg2->f28;
    pArg1->f2C = pArg2->f2C;
    pArg1->n30 = pArg2->n30;
    pArg1->n31 = pArg2->n31;
    pArg1->n32 = pArg2->n32;
    pArg1->n34 = pArg2->n34;
    pArg1->n38 = pArg2->n38;
    Object_14052F6D0* pLocal1 = (Object_14052F6D0*)(&pArg1->n40);
    sub_000000014052F6D0(pLocal1, (Object_14052F6D0_1*)(&pArg2->n40));
    Object_14052F6D0* pLocal2 = (Object_14052F6D0*)(&pArg1->n120);
    sub_000000014052F6D0(pLocal2, (Object_14052F6D0_1*)(&pArg2->n120));
    pArg1->t200 = pArg2->t200;
    return pArg1;
}

// 0x0000000140530090
void* sub_0000000140530090(Object_140530090* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = -1;
    pArg1->f08 = 2.0f;
    pArg1->f0C = 6.0f;
    pArg1->n10 = 0;
    pArg1->n14 = -1;
    pArg1->n18 = 0;
    pArg1->n19 = 0;
    pArg1->n1A = 0;
    pArg1->n1C = 0;
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    pArg1->f28 = 0.0f;
    pArg1->f2C = 0.0f;
    pArg1->n30 = 0;
    pArg1->n31 = 0;
    pArg1->n32 = 0;
    pArg1->n34 = 160;
    pArg1->n38 = 0;
    sub_000000014052F930((Object_14052F930*)(&pArg1->n40));
    sub_000000014052F930((Object_14052F930*)(&pArg1->n120));
    sub_00000001405308E0((Object_1405308E0*)(&pArg1->n200));
    return pArg1;
}

// 0x0000000140530200
void* sub_0000000140530200(Object_140530200* pArg1)
{
    pArg1->n00 = -1;
    pArg1->f08 = 0.0f;
    return pArg1;
}

// 0x0000000140530230
void* sub_0000000140530230(Object_140530230* pArg1)
{
    pArg1->n00 = -1;
    pArg1->n04 = 0;
    pArg1->n06 = 0;
    pArg1->f08 = 1.0f;
    pArg1->f0C = 1.0f;
    pArg1->f10 = 1.0f;
    return pArg1;
}

// 0x00000001405302B0
void* sub_00000001405302B0(Object_1405302B0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n01 = 0;
    pArg1->n02 = 0;
    pArg1->n14 = 0;
    pArg1->n18 = -1;
    pArg1->n1C = -1;
    pArg1->n20 = 0;
    pArg1->n24 = -1;
    pArg1->n28 = -1;
    sub_000000014052F320(&pArg1->n2C);
    sub_000000014052F320(&pArg1->n34);
    pArg1->n3C = -1;
    pArg1->n40 = -1;
    pArg1->n44 = 0;
    pArg1->n48 = 0;
    pArg1->n4C = 0;
    pArg1->n50 = 0;
    __stosb((unsigned char*)(&pArg1->n54), 0, 8);
    sub_0000000140535610(&pArg1->n60);
    pArg1->n68 = 0;
    pArg1->n6C = 0;
    pArg1->n6D = 0;
    sub_0000000140535610(&pArg1->n70);
    pArg1->n78 = 0;
    sub_0000000140535610(&pArg1->n80);
    pArg1->n88 = 0;
    sub_0000000140520A30(&pArg1->n8C);
    return pArg1;
}

// 0x0000000140530480
void* sub_0000000140530480(Object_140530480* pArg1, Object_140530480_1* pArg2)
{
    pArg1->p00 = g_0000000145C22698;
    pArg1->n08 = pArg2->n08;
    pArg1->n09 = pArg2->n09;
    pArg1->n0A = pArg2->n0A;
    pArg1->f0C = pArg2->f0C;
    pArg1->f10 = pArg2->f10;
    pArg1->n14 = pArg2->n14;
    return pArg1;
}

// 0x0000000140530530
void* sub_0000000140530530(Object_140530530* pArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4)
{
    pArg1->p00 = g_0000000145C22698;
    pArg1->n08 = nArg2;
    pArg1->n09 = nArg3;
    pArg1->n0A = nArg4;
    pArg1->f0C = 0.0f;
    pArg1->f10 = 0.0f;
    pArg1->n14 = 0;
    pArg1->f0C = 0.0f;
    pArg1->f10 = 0.0f;
    pArg1->n14 = 0;
    return pArg1;
}

// 0x00000001405305F0
void* sub_00000001405305F0(Object_1405305F0* pArg1, Object_1405305F0_1* pArg2)
{
    sub_0000000140530480((Object_140530480*)pArg1, (Object_140530480_1*)pArg2);
    pArg1->p00 = g_0000000145C226B8;
    pArg1->f18 = pArg2->f18;
    pArg1->f1C = pArg2->f1C;
    pArg1->f20 = pArg2->f20;
    pArg1->f24 = pArg2->f24;
    pArg1->f28 = pArg2->f28;
    return pArg1;
}

// 0x00000001405306B0
void* sub_00000001405306B0(Object_1405306B0* pArg1, float fArg2, float fArg3, float fArg4, float fArg5, unsigned char nArg6, unsigned char nArg7, unsigned char nArg8)
{
    sub_0000000140530530((Object_140530530*)pArg1, nArg6, nArg7, nArg8);
    pArg1->p00 = g_0000000145C226B8;
    pArg1->f18 = 0.0f;
    pArg1->f1C = 0.0f;
    pArg1->f20 = 0.0f;
    pArg1->f24 = 0.0f;
    pArg1->f28 = 0.0f;
    pArg1->f18 = fArg2;
    pArg1->f1C = fArg3;
    pArg1->f20 = fArg4;
    pArg1->f28 = fArg5;
    return pArg1;
}

// 0x00000001405307C0
void* sub_00000001405307C0(Object_1405307C0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 1;
    pArg1->nC0C = 0;
    pArg1->nC18 = -1;
    pArg1->nC1C = -1;
    sub_000000014052ECD0((Object_14052ECD0*)(&pArg1->nC20));
    sub_000000014052ECD0((Object_14052ECD0*)(&pArg1->nCB0));
    sub_000000014052F080(&pArg1->n1760);
    sub_000000014052ED10((Object_14052ED10*)(&pArg1->n1798));
    pArg1->f1854 = 4.0f;
    sub_000000014052EE80(&pArg1->n1858);
    pArg1->n1910 = 3;
    return pArg1;
}

// 0x00000001405308E0
void* sub_00000001405308E0(Object_1405308E0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 3;
    return pArg1;
}

// 0x00000001405309A0
void sub_00000001405309A0(Object_1405309A0* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n00, 184, 8, (void(*)(void*))sub_0000000140530E30);
}

// 0x0000000140530C70
void sub_0000000140530C70(Object_140530C70* pArg1)
{
    sub_0000000140530E90(&pArg1->n39BE0);
    sub_0000000140530AE0(&pArg1->n26E8);
    ((float(*)(void*))sub_0000000140530D50)(&pArg1->n1F60);
    sub_00000001405309A0((Object_1405309A0*)(&pArg1->n1950));
    sub_0000000140530C40(&pArg1->n1918);
    sub_0000000140530EF0((Object_140530EF0*)(&pArg1->n00));
}

// 0x0000000140530D50
void sub_0000000140530D50(Object_140530D50* pArg1)
{
    ((Owner_1407DE680*)(&pArg1->n4A8))->Clear();
    ((Owner_1407DE680*)(&pArg1->n3C8))->Clear();
    ((Owner_1407DE680*)(&pArg1->n2E8))->Clear();
    ((Owner_1407DE680*)(&pArg1->n208))->Clear();
    ((Owner_1407DE680*)(&pArg1->n128))->Clear();
    ((Owner_1407DE680*)(&pArg1->n48))->Clear();
}

// 0x0000000140530DF0
void sub_0000000140530DF0(void* pArg1)
{
    ((Owner_1407DE680*)(&((Object_140530DF0*)pArg1)->n120))->Clear();
    ((Owner_1407DE680*)(&((Object_140530DF0*)pArg1)->n40))->Clear();
}

// 0x0000000140530E30
void sub_0000000140530E30(Object_140530E30* pArg1)
{
    sub_0000000140530B20(&pArg1->n34);
    sub_0000000140530B20(&pArg1->n2C);
}

// 0x0000000140530E70
void sub_0000000140530E70(void** pArg1)
{
    *pArg1 = g_0000000145C22698;
}

// 0x0000000140530EF0
void sub_0000000140530EF0(Object_140530EF0* pArg1)
{
    FreeBuffer_140366EE0(*(Buffer*)(&pArg1->n1858));
    sub_0000000140530AC0(&pArg1->n1760);
}

// 0x00000001405311B0
void* sub_00000001405311B0(void* pArg1, void* pArg2)
{
    Object_1405311B0 tLocal2;
    void* pLocal1 = sub_000000014052F240((Object_14052F240*)(&tLocal2), (Object_14052F240_1*)pArg2);
    sub_0000000140535AE0(pLocal1, pArg1);
    sub_0000000140530B20(&tLocal2);
    return pArg1;
}

// 0x0000000140531290
void* sub_0000000140531290(Object_140531290* pArg1, Object_140531290_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n01 = pArg2->n01;
    pArg1->n02 = pArg2->n02;
    pArg1->t04 = pArg2->t04;
    pArg1->t0C = pArg2->t0C;
    pArg1->n14 = pArg2->n14;
    pArg1->n18 = pArg2->n18;
    pArg1->n1C = pArg2->n1C;
    pArg1->n20 = pArg2->n20;
    pArg1->n24 = pArg2->n24;
    pArg1->n28 = pArg2->n28;
    sub_0000000140531120(&pArg1->n2C, &pArg2->n2C);
    sub_0000000140531120(&pArg1->n34, &pArg2->n34);
    pArg1->n3C = pArg2->n3C;
    pArg1->n40 = pArg2->n40;
    pArg1->n44 = pArg2->n44;
    pArg1->n48 = pArg2->n48;
    pArg1->n4C = pArg2->n4C;
    pArg1->n50 = pArg2->n50;
    pArg1->t54 = pArg2->t54;
    pArg1->t60 = pArg2->t60;
    pArg1->n68 = pArg2->n68;
    pArg1->n6C = pArg2->n6C;
    pArg1->n6D = pArg2->n6D;
    pArg1->t70 = pArg2->t70;
    pArg1->n78 = pArg2->n78;
    pArg1->t80 = pArg2->t80;
    pArg1->n88 = pArg2->n88;
    pArg1->t8C = pArg2->t8C;
    return pArg1;
}

// 0x0000000140531860
void* sub_0000000140531860(void** pArg1, int nArg2)
{
    void* pLocal1 = *pArg1;
    return sub_00000001405318A0(pLocal1, nArg2);
}

// 0x00000001405318A0
void* sub_00000001405318A0(void* pArg1, unsigned int nArg2)
{
#line 1589 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    BC_ASSERT_TEXT(sub_00000001403DC950((Object_1403DC950*)pArg1), "IsArray()");
#line 1590 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    BC_ASSERT_TEXT(nArg2 < ((Object_1403DC950*)pArg1)->n00, "index < data_.a.size");
    return &((Object_1405318A0*)sub_000000014035DCE0((Object_14035DCE0*)pArg1))[(unsigned long long)nArg2];
}

// 0x0000000140531CE0
void* sub_0000000140531CE0(void* pArg1, float fArg2)
{
    void* pLocal1 = sub_000000014040E7A0((Object_14040E7A0_1*)pArg1, 1.0f / fArg2);
    return pLocal1;
}

// 0x0000000140531D80
void sub_0000000140531D80(Object_140531D80_1* pArg1, ...)
{
    void* pLocal1 = &pArg1->p08->n26E8;
    void* pLocal2 = sub_0000000140531BC0(pLocal1, (void*)(long long)pArg1->p00->n24);
    void* pLocal3 = &pArg1->p00->n24;
    sub_000000014052A140(g_0000000149965518, (void*)"The skill %i is set to an invalid usageType value %i. Defaulting to the default usage type.", pLocal3, pLocal2);
}

// 0x0000000140531E20
void sub_0000000140531E20(Object_140531E20* pArg1, ...)
{
    void* pLocal1 = &pArg1->p08->n26E8;
    void* pLocal2 = &((Object_140531E20_2*)sub_0000000140531BC0(pLocal1, (void*)(long long)pArg1->p00->n00))->n04;
    void* pLocal3 = pArg1->p00;
    sub_000000014052A2D0(g_0000000149965358, (void*)"The skill %i is set to an invalid targetGroupIndex value %i. Defaulting to no target group type.", pLocal3, pLocal2);
}

// 0x0000000140531FA0
bool sub_0000000140531FA0(Object_140531FA0* pArg1, ...)
{
    void* pLocal1 = (void*)6;
    return sub_0000000140334FE0((bcErrorRecord*)g_00000001499657D8, (const unsigned long long&)(*(void*const*)pArg1->p00), (const unsigned long long&)(*(void*const*)(&pLocal1)));
}

// 0x0000000140532130
static bool sub_0000000140532130(Object_140532130_1* pArg1, Object_140532130* pArg2)
{
    return pArg2->n00 == pArg1->n00 && sub_00000001405207A0((Object_1405207A0*)pArg2);
}

// 0x00000001405322C0
void sub_00000001405322C0(void* pArg1, void* pArg2)
{
    g_0000000149965120 = 1;
}

// 0x00000001405322E0
bool sub_00000001405322E0(Object_1405322E0* pArg1, ...)
{
    void* pLocal1 = (void*)16;
    return sub_0000000140334FE0((bcErrorRecord*)g_0000000149965798, (const unsigned long long&)(*(void*const*)pArg1->p00), (const unsigned long long&)(*(void*const*)(&pLocal1)));
}

// 0x0000000140532530
void sub_0000000140532530(Object_140532530* pArg1, ...)
{
    sub_0000000140529FB0(g_0000000149965318, (void*)"The skill %i is set to an invalid usageType value %i. Defaulting to the default usage type.", pArg1->p00, pArg1->p08);
}

// 0x00000001405325D0
static bool sub_00000001405325D0(Object_1405325D0* pArg1, ...)
{
    return sub_000000014052A6A0(g_00000001499655D8, (void*)"The skill %i is not configured to use useSkillScaledValueAsMaxDist. Speak with an engineer to look into setting this skill up.", &pArg1->p00->n24);
}

// 0x0000000140532970
bool sub_0000000140532970(Object_140532970* pArg1, ...)
{
    void* pLocal1 = (void*)2;
    return sub_0000000140334FE0((bcErrorRecord*)g_00000001499658D8, (const unsigned long long&)(*(void*const*)pArg1->p00), (const unsigned long long&)(*(void*const*)(&pLocal1)));
}

// 0x0000000140532D40
void* sub_0000000140532D40(Object_140532D40* pArg1, Object_140532D40_1* pArg2)
{
    double fLocal1;
    *(float*)((char*)&fLocal1 + 0) = pArg1->f00 - pArg2->f00;
    *(float*)((char*)&fLocal1 + 4) = pArg1->f04 - pArg2->f04;
    *(long long*)((char*)pArg1 + 0) = (long long)(*(void**)&fLocal1);
    return pArg1;
}

// 0x0000000140532FE0
void* sub_0000000140532FE0(void* pObject, unsigned int nFlags)
{
    sub_0000000140530DF0(pObject);
    if (nFlags & 1)
    {
        sub_00000001437D55F0(pObject, 0x210);
    }

    return pObject;
}

// 0x00000001405334B0
double sub_00000001405334B0(Object_1405334B0* pArg1)
{
#line 1746 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    BC_ASSERT_TEXT(sub_00000001405338A0((Object_1405338A0*)pArg1), "IsNumber()");
    if (pArg1->n0E & 512)
    {
        return pArg1->f00;
    }
    if (pArg1->n0E & 32)
    {
        return (double)(*(int*)((char*)pArg1 + 0));
    }
    if (pArg1->n0E & 64)
    {
        return (double)(unsigned int)(*(int*)((char*)pArg1 + 0));
    }
    if (pArg1->n0E & 128)
    {
        return (double)(long long)(*(void**)&pArg1->f00);
    }
#line 1751 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    BC_ASSERT_TEXT(pArg1->n0E & 256, "(data_.f.flags & kUint64Flag) != 0");
    return (double)(unsigned long long)(*(void**)&pArg1->f00);
}

// 0x0000000140533620
float sub_0000000140533620(void* pObject)
{
    return static_cast<float>(sub_00000001405334B0((Object_1405334B0*)pObject));
}

// 0x0000000140533650
void* sub_0000000140533650(Object_140533650* pArg1)
{
    return sub_000000014048D000(&pArg1->n180);
}

// 0x0000000140533680
void* sub_0000000140533680(Object_140533680_1* pArg1, Object_140533680* pArg2)
{
    *pArg2 = pArg1->t184C;
    return pArg2;
}

// 0x00000001405336B0
void* sub_00000001405336B0(Object_1405336B0* pArg1, void* pArg2)
{
    sub_000000014052EE20(pArg2, &pArg1->n1858);
    return pArg2;
}

// 0x0000000140533780
int sub_0000000140533780(Object_140533780* pArg1)
{
    return pArg1->nC08;
}

// 0x00000001405337A0
int sub_00000001405337A0(Object_1405337A0* pArg1)
{
#line 1738 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    BC_ASSERT_TEXT(pArg1->n0E & 64, "data_.f.flags & kUintFlag");
    return pArg1->n00;
}

// 0x00000001405338A0
bool sub_00000001405338A0(Object_1405338A0* pArg1)
{
    return (pArg1->n0E & 0x10) != 0;
}

// 0x00000001405339C0
bool sub_00000001405339C0(void* pArg1, void* pArg2)
{
    return sub_00000001403EBA40(sub_00000001405337A0((Object_1405337A0*)pArg2));
}

// 0x0000000140533AB0
void* sub_0000000140533AB0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = sub_000000014035E1B0(pArg3);
    Buffer tLocal4;
    sub_0000000140335390(pArg2, sub_0000000140354F20(&tLocal4, pLocal3, pLocal2));
    FreeBuffer_140366EE0(tLocal4);
    return pArg2;
}

// 0x0000000140533B70
void sub_0000000140533B70(Object_140533B70* pArg1, float fArg2, float fArg3)
{
    pArg1->f184C = fArg2;
    pArg1->f1850 = fArg3;
}

// 0x0000000140533D30
void* sub_0000000140533D30(void* pArg1, Object_140533D30* pArg2)
{
    pArg2->p00 = (void*)32;
    pArg2->p08 = (void*)8;
    pArg2->n10 = 1;
    return pArg2;
}

// 0x0000000140533F30
void sub_0000000140533F30(Object_140533F30* pArg1)
{
    unsigned char nLocal1;
    sub_000000014052D2B0((Object_14052D2B0*)(pArg1->p00), (Object_140533F30_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140533E70(pArg1);
}

// 0x00000001405341F0
void sub_00000001405341F0(Object_1405341F0* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 8);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// 0x00000001405342D0
void sub_00000001405342D0(Object_1405342D0* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 0x1AD);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// 0x0000000140534650
void sub_0000000140534650(Object_140534650* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014052D480((Object_14052D480_1*)(pArg1->p00), (Object_14052D480_1*)((Object_140534650_1*)pArg1->p00 + (pArg1->n08)), (Object_14052D480*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014052D2B0((Object_14052D2B0*)(pArg1->p00), (Object_140534650_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000140533E70(pArg1);
}

// 0x0000000140534750
void sub_0000000140534750(void* pArg1, void* pArg2)
{
    Object_140534750_1* pLocal1 = (Object_140534750_1*)sub_00000001436E8960();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0x210), 16);
}

// 0x00000001405347B0
void* sub_00000001405347B0(Object_1405347B0* pArg1, Object_1405347B0_1* pArg2, Object_1405347B0_2* pArg3)
{
    Object_1405347B0 tLocal1;
    tLocal1.f00 = pArg2->f00 + pArg3->f00;
    tLocal1.f04 = pArg2->f04 + pArg3->f04;
    tLocal1.f08 = pArg2->f08 + pArg3->f08;
    *pArg1 = tLocal1;
    return pArg1;
}

// 0x0000000140534880
void* sub_0000000140534880(Object_140534880* pArg1, Object_140534880_1* pArg2, Object_140534880_2* pArg3)
{
    Object_140534880 tLocal1;
    tLocal1.f00 = pArg2->f04 * pArg3->f08 - pArg2->f08 * pArg3->f04;
    tLocal1.f04 = pArg2->f08 * pArg3->f00 - pArg2->f00 * pArg3->f08;
    tLocal1.f08 = pArg2->f00 * pArg3->f04 - pArg2->f04 * pArg3->f00;
    *pArg1 = tLocal1;
    return pArg1;
}

// 0x0000000140534BF0
void* sub_0000000140534BF0(Object_140534BF0_2* pArg1, void* pArg2, float fArg3)
{
    float fLocal1 = 0.5f * fArg3;
    float fLocal2 = sinf(fLocal1);
    float fLocal3 = cosf(fLocal1);
    Object_140534BF0 tLocal4;
    Object_140534BF0_1 tLocal5;
    tLocal4 = *(Object_140534BF0*)sub_0000000140534A50(&tLocal5, fLocal2, pArg2);
    Object_140534BF0_2 tLocal6;
    tLocal6.f00 = tLocal4.f00;
    tLocal6.f04 = tLocal4.f04;
    tLocal6.f08 = tLocal4.f08;
    tLocal6.f0C = fLocal3;
    *pArg1 = tLocal6;
    return pArg1;
}

// 0x0000000140534D20
void* sub_0000000140534D20(void* pArg1, Object_140534D20_1* pArg2)
{
    Frame_140534D20_1 tFrame1;
    tFrame1.tLocal2.f00 = pArg2->f00;
    tFrame1.tLocal2.f04 = pArg2->f04;
    tFrame1.tLocal2.f08 = 0.0f;
    *(Object_140534D20_2*)(&tFrame1.tLocal2.f10) = *(Object_140534D20_2*)sub_0000000140534DF0((Object_140534880_2*)(&tFrame1.tLocal3), (Object_140534DF0*)pArg1, (Object_140534880_2*)(&tFrame1.tLocal2));
    *(float*)((char*)&tFrame1.fLocal1 + 0) = tFrame1.tLocal2.f10;
    (*(float*)((char*)&tFrame1.fLocal1 + 4)) = tFrame1.tLocal2.f14;
    return *(void**)&tFrame1.fLocal1;
}

// 0x0000000140534DF0
void* sub_0000000140534DF0(Object_140534880_2* pArg1, Object_140534DF0* pArg2, Object_140534880_2* pArg3)
{
    Object_140534880_1_in34DF0 tLocal1;
    tLocal1.f00 = pArg2->f00;
    tLocal1.f04 = pArg2->f04;
    tLocal1.f08 = pArg2->f08;
    Object_140534880_2 tLocal2;
    Object_140534880_in34DF0 tLocal3;
    tLocal2 = *(Object_140534880_2*)sub_0000000140534880((Object_140534880*)(&tLocal3), (Object_140534880_1*)(&tLocal1), pArg3);
    Object_140534DF0_1 tLocal4;
    Object_140534DF0_2 tLocal5;
    tLocal4 = *(Object_140534DF0_1*)sub_0000000140534A50(&tLocal5, pArg2->f0C, pArg3);
    Object_140534880_2 tLocal6;
    Object_140534DF0_3 tLocal7;
    tLocal6 = *(Object_140534880_2*)sub_00000001405347B0((Object_1405347B0*)(&tLocal7), (Object_1405347B0_1*)(&tLocal2), (Object_1405347B0_2*)(&tLocal4));
    tLocal2 = tLocal6;
    Object_140534880_2 tLocal8;
    Object_140534880_in34DF0 tLocal9;
    tLocal8 = *(Object_140534880_2*)sub_0000000140534880((Object_140534880*)(&tLocal9), (Object_140534880_1*)(&tLocal1), &tLocal2);
    tLocal2 = tLocal8;
    Object_140534DF0_4 tLocal10;
    Object_140534DF0_5 tLocal11;
    tLocal10 = *(Object_140534DF0_4*)sub_00000001405347B0((Object_1405347B0*)(&tLocal11), (Object_1405347B0_1*)(&tLocal2), (Object_1405347B0_2*)(&tLocal2));
    Object_140534880_2 tLocal12;
    Object_140534DF0_6 tLocal13;
    tLocal12 = *(Object_140534880_2*)sub_00000001405347B0((Object_1405347B0*)(&tLocal13), (Object_1405347B0_1*)pArg3, (Object_1405347B0_2*)(&tLocal10));
    tLocal2 = tLocal12;
    *pArg1 = tLocal2;
    return pArg1;
}

// 0x00000001405350A0
float sub_00000001405350A0(float fValue)
{
    float fRoot;
    _mm_store_ss(&fRoot, _mm_sqrt_ss(_mm_set_ss(fValue)));
    return 1.0f / fRoot;
}

// 0x0000000140535100
float sub_0000000140535100(float fArg1)
{
    return fArg1 * 3.1415927f / 1.8e+02f;
}

// 0x0000000140535190
void sub_0000000140535190(Object_140535190* pArg1)
{
    int nLocal1;
    sub_0000000140528C30(&nLocal1, pArg1);
    Object_140535190* pLocal2 = pArg1->p08;
    pArg1->p08 = (Object_140535190*)(&pArg1->p00);
    pArg1->p00 = &pArg1->p00;
    pArg1->p10 = nullptr;
    while (pLocal2 != pArg1)
    {
        Object_140535190* pLocal3 = pLocal2->p08;
        Object_140535190* pLocal4 = pLocal2;
        sub_0000000140535320(&nLocal1, pLocal4);
        pLocal2 = pLocal3;
    }
}

// 0x0000000140535470
void* sub_0000000140535470(Object_140535470_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x00000001405354A0
void* sub_00000001405354A0(Object_1405354A0* pArg1, void* pArg2)
{
    return ((void*(*)(void*, void*, void*))sub_000000014052DD90)(&pArg1->n00, (void*)6, pArg2);
}

// 0x0000000140535520
void* sub_0000000140535520(Object_140535520* pArg1, void* pArg2)
{
    return sub_000000014052DE70(&pArg1->n00, (void*)16, pArg2);
}

// 0x00000001405355F0
void* sub_00000001405355F0(void* pArg1)
{
    return (void*)0x3E0F83E0F83E0F;
}

// 0x0000000140535770
void sub_0000000140535770(Object_140535770_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_140535770*)sub_000000014052D540(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001405359B0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140535770* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        ((void*(*)(void*, void*, unsigned char))sub_000000014052D1D0)(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        ((void*(*)(void*, void*, unsigned char))sub_000000014052D1D0)(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x000000014051DCC0, 0x00000001405247A0, 0x00000001405256A0, 0x0000000140530D10, 0x0000000140531960, 0x00000001405319C0, 0x0000000140531AA0, 0x0000000140531B00, 0x0000000140531B60, 0x0000000140531BC0, 0x0000000140535250
