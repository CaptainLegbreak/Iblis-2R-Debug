// Source/D2Client/UI/LootFilterPersistence.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 113 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
void* operator new(size_t nSize, void* pWhere) noexcept;   // 0x0000000140335550
// iblis: differs the placement form of <new>, by its own signature
#include <cstring>
#include "bc/assert.h"
#include "D2Client/UIPrivate.h"


struct Array_14047B460;
struct Array_14047B640;
struct Buffer;
struct Buffer_in6DA10;
struct D2Record1403C3FE0Strc;
struct D2Record140D1D1F0Strc;
struct D2Record140D1D1F0Strc_in77B00;
struct Element_140473FA0;
struct Element_14047B460;
struct Element_14047B640;
struct FJSONUtils;
struct Map_1412953E0;
struct Map_1413144C0;
struct Object_14033E540;
struct Object_1403477F0;
struct Object_140354060;
struct Object_140354240;
struct Object_140354240_1;
struct Object_140354340;
struct Object_1403558F0;
struct Object_140355B40;
struct Object_140355D20;
struct Object_140357610;
struct Object_14035E1B0;
struct Object_14035E5A0;
struct Object_14035E5E0;
struct Object_1403D51B0;
struct Object_1403D51B0_1;
struct Object_1403DBAB0;
struct Object_1403DC950;
struct Object_1403DCAF0;
struct Object_1403DEC20;
struct Object_14046D5E0;
struct Object_14046D5E0_1;
struct Object_14046D650;
struct Object_14046D6B0;
struct Object_14046D6B0_1;
struct Object_14046D6B0_2;
struct Object_14046D6B0_3;
struct Object_14046D6B0_4;
struct Object_14046D8F0;
struct Object_14046D8F0_1;
struct Object_14046D8F0_2;
struct Object_14046D8F0_3;
struct Object_14046D9B0;
struct Object_14046DA10;
struct Object_14046DA10_1;
struct Object_14046DA10_2;
struct Object_14046DC70;
struct Object_14046DC70_1;
struct Object_14046DC70_2;
struct Object_14046DC70_3;
struct Object_14046DC70_4;
struct Object_14046DDC0;
struct Object_14046DDC0_1;
struct Object_14046DDC0_2;
struct Object_14046DDC0_3;
struct Object_14046E160;
struct Object_14046E2E0;
struct Object_14046E2E0_1;
struct Object_14046E2E0_2;
struct Object_14046E6A0;
struct Object_14046E760;
struct Object_14046E760_1;
struct Object_14046E840;
struct Object_14046E840_1;
struct Object_14046E840_2;
struct Object_14046E840_3;
struct Object_14046EA20;
struct Object_14046EA20_1;
struct Object_14046EA20_2;
struct Object_14046EA20_3;
struct Object_14046EA20_4;
struct Object_14046EA20_5;
struct Object_14046EA20_6;
struct Object_14046EA20_7;
struct Object_14046EC50;
struct Object_14046EC50_1;
struct Object_14046EC50_2;
struct Object_14046EC50_3;
struct Object_14046EC50_4;
struct Object_14046EC50_5;
struct Object_14046EE40;
struct Object_14046EE40_1;
struct Object_14046EF00;
struct Object_14046EF00_10;
struct Object_14046EF00_11;
struct Object_14046EF00_12;
struct Object_14046EF00_13;
struct Object_14046EF00_14;
struct Object_14046EF00_15;
struct Object_14046EF00_16;
struct Object_14046EF00_1;
struct Object_14046EF00_2;
struct Object_14046EF00_3;
struct Object_14046EF00_4;
struct Object_14046EF00_5;
struct Object_14046EF00_6;
struct Object_14046EF00_7;
struct Object_14046EF00_8;
struct Object_14046EF00_9;
struct Object_140470180;
struct Object_140470180_1;
struct Object_1404701D0;
struct Object_1404701D0_1;
struct Object_1404702E0;
struct Object_140470450;
struct Object_140470520;
struct Object_140470A40;
struct Object_140470AE0;
struct Object_140470B80;
struct Object_140470FD0;
struct Object_140470FD0_1;
struct Object_1404710D0_Arg2;
struct Object_1404711D0_Arg2;
struct Object_1404712D0;
struct Object_140471370;
struct Object_140471430;
struct Object_1404714D0;
struct Object_140471590;
struct Object_140471740;
struct Object_140471D70;
struct Object_140471E00;
struct Object_140471E40_Arg1;
struct Object_140471E40_Arg2;
struct Object_140471F70;
struct Object_140471F70_1;
struct Object_140471FE0;
struct Object_140471FE0_1;
struct Object_140472080;
struct Object_140472140;
struct Object_1404727A0;
struct Object_1404727A0_1;
struct Object_1404727A0_2;
struct Object_1404727A0_3;
struct Object_1404727A0_4;
struct Object_140472C10;
struct Object_140472C10_1;
struct Object_140472C10_2;
struct Object_140472EE0;
struct Object_140472EE0_1;
struct Object_140472EE0_2;
struct Object_140473D70;
struct Object_140473D70_1;
struct Object_140473F20;
struct Object_140474540;
struct Object_140474540_1;
struct Object_140474650;
struct Object_140474650_in6E2E0;
struct Object_140474650_in74540;
struct Object_140474690;
struct Object_140474690_1;
struct Object_140474F70;
struct Object_140474F70_1;
struct Object_140474F70_2;
struct Object_140475F00;
struct Object_140475F00_1;
struct Object_140475FA0;
struct Object_140476010;
struct Object_140476030;
struct Object_140476050;
struct Object_1404760B0;
struct Object_1404760D0;
struct Object_140476140;
struct Object_140476160;
struct Object_140476160_1;
struct Object_140476200;
struct Object_140476260;
struct Object_140476280;
struct Object_140476310;
struct Object_1404763E0;
struct Object_1404763E0_1;
struct Object_1404765A0;
struct Object_140476830;
struct Object_1404769D0;
struct Object_1404769D0_1;
struct Object_140476A80;
struct Object_140476A80_1;
struct Object_140476B40;
struct Object_140476B40_1;
struct Object_140476C20;
struct Object_140476C20_in6DDC0;
struct Object_140476C60;
struct Object_140476C60_1;
struct Object_1404774B0;
struct Object_140477560;
struct Object_140477560_1;
struct Object_140477660;
struct Object_1404776C0;
struct Object_1404776C0_1;
struct Object_1404778F0;
struct Object_1404778F0_1;
struct Object_140477AC0;
struct Object_140477AC0_in6D6B0;
struct Object_140477B50;
struct Object_140478590;
struct Object_1404785C0;
struct Object_1404789A0;
struct Object_140478FC0;
struct Object_1404790B0;
struct Object_140479290;
struct Object_140479290_1;
struct Object_140479290_2;
struct Object_140479290_3;
struct Object_1404795C0;
struct Object_1404795C0_1;
struct Object_140479B50;
struct Object_140479BF0;
struct Object_140479C60;
struct Object_14047A010;
struct Object_14047A010_1;
struct Object_14047A0B0;
struct Object_14047A0B0_1;
struct Object_14047A0B0_2;
struct Object_14047A180;
struct Object_14047A180_1;
struct Object_14047A2E0;
struct Object_14047A2E0_1;
struct Object_14047C130;
struct Object_14047C130_1;
struct Object_14047C180;
struct Object_14047C180_1;
struct Object_14047E4F0_1;
struct Object_14047E740_Arg3;
struct Object_14047EDF0;
struct Object_140480FE0;
struct Object_140480FE0_1;
struct Object_140481260;
struct Object_140481260_1;
struct Object_140641980_1;
struct Object_141999910;
struct Object_1419D0840;
struct SaveSystem;
struct sub_0000000140350EC0_Arg;
struct sub_00000001403C03E0_Pair;
struct sub_00000001403FF9C0_Value;

enum class Byte : unsigned char {};

struct Array_14047B460
{
    Element_14047B460* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct Array_14047B640
{
    Element_14047B640* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct Buffer
{
    char _unk0x00[0x30];
};
struct Buffer_in6DA10
{
    char _unk0x00[0x28];
};
struct D2Record1403C3FE0Strc
{
    unsigned char pad0x00[0x18];        // 0x00
    void* nField;                       // 0x18
};
struct D2Record140D1D1F0Strc
{
    char _unk0x00[0x50];
};
struct D2Record140D1D1F0Strc_in77B00
{
    unsigned char pad0x00[0x40];        // 0x00
    unsigned char nField;               // 0x40
};
struct Element_140473FA0
{
    ~Element_140473FA0();   // 0x0000000140477470
    void* _unk0x00[1];
};
struct Element_14047B460
{
    char aData[0x40];
};
struct Element_14047B640
{
    char aData[0x108];
};
struct Map_1412953E0
{
    ~Map_1412953E0();   // 0x0000000140477370
    void* _unk0x00[1];
};
struct Map_1413144C0
{
    void* _unk0x00[5];
};
struct Object_140354060
{
    char _unk0x00[0x60];
};
struct Object_140354240
{
    void* _unk0x00[2];
};
struct Object_1403558F0
{
    Object_1403558F0(void*);   // 0x00000001403558F0
    Object_1403558F0(const Object_1403558F0&);
    void* _unk0x00[38];
};
struct Object_140355B40
{
    void* _unk0x00[3];
};
struct Object_140355D20
{
    char _unk0x00[0x60];
};
struct Object_1403DEC20
{
    char _unk0x00[0x10];
};
struct Object_14046D5E0
{
    unsigned char n00;                      // 0x00
};
struct Object_14046D5E0_1
{
    void* _unk0x00[4];
};
struct Object_14046D650
{
    unsigned char n00;                      // 0x00
};
struct Object_14046D6B0
{
    unsigned char n00;                      // 0x00
};
struct Object_14046D6B0_1
{
    void* _unk0x00[6];
};
struct Object_14046D6B0_2
{
    void* _unk0x00[10];
};
struct Object_14046D6B0_3
{
    void* _unk0x00[2];
};
struct Object_14046D6B0_4
{
    void* _unk0x00[2];
};
struct Object_14046D8F0
{
    void* _unk0x00[4];
};
struct Object_14046D8F0_1
{
    void* _unk0x00[3];
};
struct Object_14046D8F0_2
{
    void* _unk0x00[3];
};
struct Object_14046D8F0_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14046D9B0
{
    char _unk0x00[0x20];
};
struct Object_14046DA10
{
    char _unk0x00[0x20];
};
struct Object_14046DA10_1
{
    void* _unk0x00[2];
};
struct Object_14046DA10_2
{
    void* _unk0x00[2];
};
struct Object_14046DC70
{
    long long _unk0x00[4];
};
struct Object_14046DC70_1
{
    long long _unk0x00[10];
};
struct Object_14046DC70_2
{
    long long _unk0x00[2];
};
struct Object_14046DC70_3
{
    void* _unk0x00[2];
};
struct Object_14046DC70_4
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_14046DDC0
{
    void* _unk0x00[3];
};
struct Object_14046DDC0_1
{
    char _unk0x00[0x20];
};
struct Object_14046DDC0_2
{
    void* _unk0x00[3];
};
struct Object_14046DDC0_3
{
    void* _unk0x00[1];
};
struct Object_14046E160
{
    char _unk0x00[0x40];
};
struct Object_14046E2E0
{
    char _unk0x00[0x20];
};
struct Object_14046E2E0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14046E2E0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14046E6A0
{
    char _unk0x00[0x70];
};
struct Object_14046E760
{
    void* _unk0x00[4];
};
struct Object_14046E760_1
{
    void* _unk0x00[2];
};
struct Object_14046E840
{
    void* _unk0x00[4];
};
struct Object_14046E840_1
{
    void* p00;                          // 0x00
};
struct Object_14046E840_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14046E840_3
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
    void* _unk0x18[4];
};
struct Object_14046EA20
{
    char _unk0x00[0x10];
};
struct Object_14046EA20_1
{
    void* _unk0x00[3];
};
struct Object_14046EA20_2
{
    void* _unk0x00[3];
};
struct Object_14046EA20_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_14046EA20_4
{
    char _unk0x00[0x10];
};
struct Object_14046EA20_5
{
    char _unk0x00[0x10];
};
struct Object_14046EA20_6
{
    void* _unk0x00[2];
};
struct Object_14046EA20_7
{
    void* _unk0x00[2];
};
struct Object_14046EC50
{
    void* _unk0x00[4];
};
struct Object_14046EC50_1
{
    void* _unk0x00[3];
};
struct Object_14046EC50_2
{
    void* _unk0x00[3];
};
struct Object_14046EC50_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14046EC50_4
{
    void* _unk0x00[3];
};
struct Object_14046EC50_5
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14046EE40
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14046EE40_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14046EF00
{
    long long _unk0x00[12];
};
struct Object_14046EF00_1
{
    void* p00;                          // 0x00
};
struct Object_14046EF00_10
{
    long long _unk0x00[8];
};
struct Object_14046EF00_11
{
    void* _unk0x00[2];
};
struct Object_14046EF00_12
{
    long long _unk0x00[5];
};
struct Object_14046EF00_13
{
    void* _unk0x00[2];
};
struct Object_14046EF00_14
{
    long long _unk0x00[5];
};
struct Object_14046EF00_15
{
    char _unk0x00[0x29];
};
struct Object_14046EF00_16
{
    void* _unk0x00[2];
};
struct Object_14046EF00_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14046EF00_3
{
    long long _unk0x00[5];
};
struct Object_14046EF00_4
{
    long long _unk0x00[4];
};
struct Object_14046EF00_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14046EF00_6
{
    long long _unk0x00[5];
};
struct Object_14046EF00_7
{
    char n00;                           // 0x00
};
struct Object_14046EF00_8
{
    long long _unk0x00[5];
};
struct Object_14046EF00_9
{
    long long _unk0x00[12];
};
struct Object_140470180
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_140470180_1
{
    int n00;                            // 0x00
};
struct Object_1404701D0
{
    void* _unk0x00[3];
};
struct Object_1404701D0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_1404702E0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_140470450
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_140470520
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140470A40
{
    long long _unk0x00[10];
};
struct Object_140470AE0
{
    long long _unk0x00[14];
};
struct Object_140470B80
{
    char _unk0x00[0x20];
};
struct Object_140470FD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};
struct Object_140470FD0_1
{
    void* _unk0x00[3];
};
struct Object_1404710D0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1404711D0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1404712D0
{
    long long _unk0x00[2];
};
struct Object_140471370
{
    char _unk0x00[0x10];
};
struct Object_140471430
{
    char _unk0x00[0x10];
};
struct Object_1404714D0
{
    char _unk0x00[0x10];
};
struct Object_140471590
{
    void* _unk0x00[2];
};
struct Object_140471740
{
    void* _unk0x00[2];
};
struct Object_140471D70
{
    char _unk0x00[0x108];
};
struct Object_140471E00
{
    char _unk0x00[0x108];
};
struct Object_140471E40_Arg1
{
    char _unk0x00[0x18];
};
struct Object_140471E40_Arg2
{
    char _unk0x00[0x18];
};
struct Object_140471F70
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140471F70_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140471FE0
{
    char _unk0x00[0x108];
};
struct Object_140471FE0_1
{
    char _unk0x00[0x108];
};
struct Object_140472080
{
    char _unk0x00[0x40];
};
struct Object_140472140
{
    char _unk0x00[0x108];
};
struct Object_1404727A0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};
struct Object_1404727A0_1
{
    Object_1404727A0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1404727A0_2
{
    Object_1404727A0_1* p00;                // 0x00
};
struct Object_1404727A0_3
{
    void* _unk0x00[3];
};
struct Object_1404727A0_4
{
    void* _unk0x00[3];
};
struct Object_140472C10
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};
struct Object_140472C10_1
{
    void* _unk0x00[3];
};
struct Object_140472C10_2
{
    void* _unk0x00[3];
};
struct Object_140472EE0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};
struct Object_140472EE0_1
{
    void* _unk0x00[3];
};
struct Object_140472EE0_2
{
    void* _unk0x00[3];
};
struct Object_140473D70
{
    unsigned char n00;                  // 0x00
};
struct Object_140473D70_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140473F20
{
    void* _unk0x00[4];
};
struct Object_140474540_1
{
    char _unk0x00[0x10];
};
struct Object_140474540
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    Object_140474540_1 t50;                 // 0x50
};
struct Object_140474650
{
    char _unk0x00[0xE];
    short n0E;                              // 0x0E
};
struct Object_140474650_in6E2E0
{
    char _unk0x00[0x60];
};
struct Object_140474650_in74540
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    Object_140474540_1 t50;                 // 0x50
};
struct Object_140474690
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_140474690_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_140474F70
{
    unsigned long long n00;                 // 0x00
    Object_140474F70_2** p08;               // 0x08
    void* p10;                              // 0x10
    float f18;                              // 0x18
};
struct Object_140474F70_1
{
    unsigned long long n00;                 // 0x00
    void** p08;                             // 0x08
    void* p10;                              // 0x10
    float f18;                              // 0x18
};
struct Object_140474F70_2
{
    Object_140474F70_2* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_140475F00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5F];
    unsigned char n60;                      // 0x60
};
struct Object_140475F00_1
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_140475FA0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x5F];
    unsigned char n60;                  // 0x60
};
struct Object_140476010
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_140476030
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_140476050
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_1404760B0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1404760D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_140476140
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_140476160
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                      // 0x40
};
struct Object_140476160_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_140476200
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                  // 0x40
};
struct Object_140476260
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_140476280
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_140476310
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1404763E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1404763E0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1404765A0
{
    void* _unk0x00[2];
};
struct Object_140476830
{
    void** p00;                             // 0x00
    long long n08;                          // 0x08
};
struct Object_1404769D0
{
    Object_1404769D0_1* p00;                // 0x00
    void* p08;                              // 0x08
};
struct Object_1404769D0_1
{
    char _unk0x00[0x108];
};
struct Object_140476A80
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
};
struct Object_140476A80_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140476B40
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};
struct Object_140476B40_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_140476C20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_140476C20_in6DDC0
{
    char _unk0x00[0x40];
};
struct Object_140476C60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x1F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x1F];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x1F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x1F];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x1F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x3];
    int n104;                               // 0x104
};
struct Object_140476C60_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x1F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x1F];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x1F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x1F];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x1F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x3];
    int n104;                               // 0x104
};
struct Object_1404774B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x1F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x1F];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x27];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x1F];
    unsigned char nE0;                      // 0xE0
};
struct Object_140477560
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_140477560_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_140477660
{
    void* _unk0x00[3];
};
struct Object_1404776C0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
};
struct Object_1404776C0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
};
struct Object_1404778F0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_1404778F0_1
{
    char _unk0x00[0x30];
    unsigned char nC0;                      // 0x30
};
struct Object_140477AC0
{
    char _unk0x00[0x60];
    bool b60;                               // 0x60
};
struct Object_140477AC0_in6D6B0
{
    char _unk0x00[0x70];
};
struct Object_140477B50
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_140478590
{
    char _unk0x00[0x40];
};
struct Object_1404785C0
{
    char _unk0x00[0x108];
};
struct Object_1404789A0
{
    void* _unk0x00[3];
};
struct Object_140478FC0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1404790B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140479290
{
    void* _unk0x00[6];
};
struct Object_140479290_1
{
    void* _unk0x00[10];
};
struct Object_140479290_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140479290_3
{
    void* _unk0x00[3];
};
struct Object_1404795C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1404795C0_1
{
    void* _unk0x00[3];
};
struct Object_140479B50
{
    unsigned char n00;                  // 0x00
};
struct Object_140479BF0
{
    void* p00;                          // 0x00
};
struct Object_140479C60
{
    char _unk0x00[0xE];
    unsigned short n0E;                     // 0x0E
};
struct Object_14047A010
{
    void* _unk0x00[2];
};
struct Object_14047A010_1
{
    char _unk0x00[0x10];
};
struct Object_14047A0B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};
struct Object_14047A0B0_1
{
    void* _unk0x00[2];
};
struct Object_14047A0B0_2
{
    void* _unk0x00[4];
};
struct Object_14047A180
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                      // 0x50
};
struct Object_14047A180_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                      // 0x50
};
struct Object_14047A2E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
};
struct Object_14047A2E0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
};
struct Object_14047C130
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_14047C130_1
{
    void* _unk0x00[8];
};
struct Object_14047C180
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_14047C180_1
{
    void* _unk0x00[33];
};
struct Object_14047E4F0_1
{
    void* _unk0x00[3];
};
struct Object_14047E740_Arg3
{
    char _unk0x00[0x18];
};
struct Object_14047EDF0
{
    void* sub_000000014047EDF0();   // 0x000000014047EDF0
    void* _unk0x00[1];
};
class SaveSystem
{
public:
    static void* Get();   // 0x00000001419D0F70
};
struct sub_0000000140350EC0_Arg
{
    sub_0000000140350EC0_Arg(void*);   // 0x0000000140350EC0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140350EC0_Arg(const sub_0000000140350EC0_Arg&);
    char _unk0x00[0x10];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct sub_00000001403FF9C0_Value
{
    ~sub_00000001403FF9C0_Value();   // 0x00000001403FC450
    void* _unk0x00[1];
};

extern void* g_0000000149955148;   // 0x0000000149955148
extern unsigned char g_0000000145BEFDF9;   // 0x0000000145BEFDF9
extern char g_0000000145BEFDFA[];   // 0x0000000145BEFDFA
extern void* g_0000000145BEFE18;   // 0x0000000145BEFE18
extern char g_0000000149D565E0[];   // 0x0000000149D565E0
extern unsigned char g_0000000149D56648;   // 0x0000000149D56648
extern void* g_0000000145BEFDE8;   // 0x0000000145BEFDE8
extern void* g_0000000145BF0508;   // 0x0000000145BF0508
extern void* g_0000000145BEFE00;   // 0x0000000145BEFE00
extern void* g_0000000145BEFE28;   // 0x0000000145BEFE28
extern void* g_0000000145BEFE48;   // 0x0000000145BEFE48
extern void* g_0000000145BEFE80;   // 0x0000000145BEFE80
extern char g_0000000145BEFDFB[];   // 0x0000000145BEFDFB
extern void* g_0000000145BEFDD0;   // 0x0000000145BEFDD0

namespace Owner_14083F040 { 
void* sub_00000001403FFE80(void*, void*);   // 0x00000001403FFE80
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}


static void* sub_000000014046E210(Object_140474650* pArg1);
static void* sub_000000014046E2E0(Object_140476010* pArg1);
static void sub_000000014046E6A0();
static void sub_000000014046E760(void* pArg1);
static void* sub_000000014046E840(void* pArg1);
static void sub_000000014046EA20(void* pArg1);
static void sub_000000014046EC50(void* pArg1, void* pArg2);
static void* sub_000000014046EDA0(void* pArg1, void* pArg2);
static bool sub_000000014046EE40();
static unsigned char sub_000000014046EF00();
static void sub_0000000140470FD0(Object_140470FD0* pArg1, void* pArg2);
static void sub_0000000140478780(void** pArg1, void* pArg2);
void sub_00000001404789A0(void** pArg1, void* pArg2);
int sub_0000000140478FC0(Object_140478FC0* pArg1, void* pArg2);
void sub_00000001404790B0(Object_1404790B0* pArg1, void* pArg2);
void sub_0000000140479290(Object_140479290_2* pArg1, void* pArg2);
void sub_00000001404795C0(Object_1404795C0* pArg1, void* pArg2);

extern "C" unsigned long long strlen(const char*);

// 0x000000014046D5E0
void* sub_000000014046D5E0(Object_14046D5E0* pArg1)
{
    sub_0000000140476140((Object_140476140*)(&pArg1->n00));
    void* pLocal1 = SaveSystem::Get();
    void* pLocal2 = g_0000000149955148;
    Object_14046D5E0_1 tLocal3;
    sub_0000000140470B80(&pArg1->n00, sub_00000001419D0A00(pLocal1, &tLocal3, 0, pLocal2));
    sub_000000014041C7D0(&tLocal3);
    return pArg1;
}

// 0x000000014046D650
void sub_000000014046D650(Object_14046D650* pArg1)
{
    if (sub_0000000140477AE0(&pArg1->n00))
    {
        void* pLocal1 = sub_0000000140477BC0(&pArg1->n00);
        sub_000000014047A0B0((Object_14047A0B0*)pLocal1, 1);
    }
    sub_00000001404772F0(&pArg1->n00);
}

// 0x000000014046D6B0
bool sub_000000014046D6B0(Object_14046D6B0* pArg1, D2Record1403C3FE0Strc* pArg2)
{
    if (!sub_0000000140477AE0(&pArg1->n00))
        return false;
    Object_140477AC0_in6D6B0 tLocal1;
    sub_00000001406F2C60((Object_140476010*)(&tLocal1), pArg2);
    if (!sub_0000000140477AC0((Object_140477AC0*)(&tLocal1)))
    {
        bool bLocal2 = false;
        sub_00000001404772D0(&tLocal1);
        return bLocal2;
    }
    Object_14046D6B0_1 tLocal3;
    sub_00000001403D3010(&tLocal3, nullptr, (void*)256);
    Object_14046D6B0_2 tLocal4;
    sub_00000001403D3740(&tLocal4, &tLocal3, nullptr, (void*)32);
    void* pLocal5 = sub_0000000140477B50((Object_140477B50*)(&tLocal1));
    sub_00000001403C6A90(pLocal5, &tLocal4);
    Buffer tLocal6;
    sub_000000014046EDA0(&tLocal6, sub_0000000140479AF0(pArg2));
    void* pLocal7 = sub_0000000140477BC0(&pArg1->n00);
    Object_14046D6B0_3 tLocal8;
    Object_14046D6B0_4 tLocal9;
    tLocal9 = *(Object_14046D6B0_4*)sub_0000000140474340(&tLocal8, &tLocal3, &tLocal6);
    sub_00000001404710D0(pLocal7, *(Object_1404710D0_Arg2*)(&tLocal9));
    bool bLocal10 = true;
    FreeBuffer(tLocal6);
    sub_00000001403D4C90(&tLocal4);
    sub_00000001403D4C60(&tLocal3);
    sub_00000001404772D0(&tLocal1);
    return bLocal10;
}

// 0x000000014046D870
bool sub_000000014046D870(void* pArg1, void* pArg2)
{
    Map_1413144C0 tLocal1;
    sub_000000014046E840(&tLocal1);
    if (sub_00000001403975D0(pArg2))
        sub_000000014047E950(&tLocal1, pArg1);
    else
        Erase(sub_00000001404778F0((Object_1404778F0*)(&tLocal1), pArg1), pArg2);
    sub_000000014046EA20(&tLocal1);
    bool bLocal2 = true;
    sub_0000000140477370(&tLocal1);
    return bLocal2;
}

// 0x000000014046D8F0
void* sub_000000014046D8F0(Object_1404760B0* pArg1, void* pArg2)
{
    Object_14046D8F0 tLocal1;
    sub_000000014046E840(&tLocal1);
    Object_14046D8F0_1 tLocal2;
    sub_000000014047EC10(&tLocal1, &tLocal2, pArg2);
    Object_14046D8F0_2 tLocal3;
    if (sub_00000001404777B0(&tLocal2, sub_000000014047E220(&tLocal1, &tLocal3)))
    {
        sub_0000000140476050((Object_140476050*)pArg1, &((Object_14046D8F0_3*)sub_0000000140477B20(&tLocal2))->n28);
        sub_0000000140477370(&tLocal1);
        return pArg1;
    }
    sub_00000001404760B0(pArg1, g_0000000145BEFDF9);
    sub_0000000140477370(&tLocal1);
    return pArg1;
}

// 0x000000014046D9B0
bool sub_000000014046D9B0(void* pArg1)
{
    Object_14046D9B0 tLocal1;
    sub_000000014046D5E0((Object_14046D5E0*)(&tLocal1));
    bool bLocal2 = sub_000000014046D6B0((Object_14046D6B0*)(&tLocal1), (D2Record1403C3FE0Strc*)pArg1);
    sub_000000014046D650((Object_14046D650*)(&tLocal1));
    return bLocal2;
}

// 0x000000014046DA10
bool sub_000000014046DA10(void* pArg1)
{
    void* pLocal1 = Get();
    void* pLocal2 = g_0000000149955148;
    Object_14046DA10 tLocal3;
    sub_00000001419D0840(pLocal1, &tLocal3, 0, pLocal2);
    if (!sub_0000000140477AE0(&tLocal3))
    {
        bool bLocal4 = false;
        sub_00000001404772F0(&tLocal3);
        return bLocal4;
    }
    void* pLocal5 = sub_0000000140477BC0(&tLocal3);
    Object_14046DA10_1 tLocal6;
    Object_14046DA10_2 tLocal7;
    tLocal7 = *(Object_14046DA10_2*)sub_0000000140474500(&tLocal6, &tLocal3, pArg1);
    Object_14046DA10_2 tLocal8;
    tLocal8 = tLocal7;
    sub_0000000140471250(pLocal5, &tLocal8);
    Buffer_in6DA10 tLocal9;
    unsigned char nLocal10;
    String_143E5C680(&tLocal9, (void const*)g_0000000145BEFDFA, (unsigned long long)Allocator_143E5C680(&nLocal10));
    sub_000000014046EC50(pArg1, &tLocal9);
    FreeBuffer((Buffer&)tLocal9);
    bool bLocal11 = true;
    sub_00000001404772F0(&tLocal3);
    return bLocal11;
}

// 0x000000014046DB60
bool sub_000000014046DB60(void* pArg1, D2Record1403C3FE0Strc* pArg2)
{
    D2Record140D1D1F0Strc tLocal1;
    sub_000000014046DC70(&tLocal1, pArg1);
    if (!(unsigned char)sub_0000000140477B00(&tLocal1))
    {
        bool bLocal2 = false;
        sub_0000000140477310(&tLocal1);
        return bLocal2;
    }
    if (!sub_000000014046D9B0(pArg2))
    {
        bool bLocal3 = false;
        sub_0000000140477310(&tLocal1);
        return bLocal3;
    }
    if (!sub_000000014046DA10(pArg1))
    {
        bool bLocal4 = false;
        sub_0000000140477310(&tLocal1);
        return bLocal4;
    }
    sub_000000014046EC50(pArg1, sub_0000000140479AF0(pArg2));
    bool bLocal5 = true;
    sub_0000000140477310(&tLocal1);
    return bLocal5;
}

// 0x000000014046DC70
void* sub_000000014046DC70(void* pArg1, void* pArg2)
{
    void* pLocal1 = Get();
    void* pLocal2 = g_0000000149955148;
    Object_14046DC70 tLocal3;
    sub_00000001419D0840((Object_1419D0840*)pLocal1, &tLocal3, 0, pLocal2);
    if (!sub_0000000140477AE0(&tLocal3))
    {
        sub_0000000140476260((Object_140476260*)pArg1, g_0000000145BEFDF9);
        sub_00000001404772F0(&tLocal3);
        return pArg1;
    }
    Object_14046DC70_1 tLocal4;
    sub_0000000140476280((Object_140476280*)(&tLocal4));
    void* pLocal5 = sub_0000000140477BC0(&tLocal3);
    Object_14046DC70_3 tLocal6;
    Object_14046DC70_4 tLocal7;
    *(Object_14046DC70_2*)(&tLocal7) = *(Object_14046DC70_2*)sub_00000001404743E0(&tLocal6, &tLocal4, pArg2);
    *(Object_14046DC70_2*)(&tLocal7.n18) = *(Object_14046DC70_2*)(&tLocal7);
    sub_0000000140471150(pLocal5, &tLocal7.n18);
    sub_0000000140476160((Object_140476160*)pArg1, (Object_140476160_1*)(&tLocal4));
    sub_0000000140477310(&tLocal4);
    sub_00000001404772F0(&tLocal3);
    return pArg1;
}

// 0x000000014046DDC0
void* sub_000000014046DDC0(void* pArg1)
{
    Object_14046DDC0 tLocal1;
    sub_0000000140476940(&tLocal1);
    void* pLocal2 = Get();
    void* pLocal3 = g_0000000149955148;
    Object_14046DDC0_1 tLocal4;
    sub_00000001419D0840(pLocal2, &tLocal4, 0, pLocal3);
    if (!sub_0000000140477AE0(&tLocal4))
    {
        sub_00000001404768E0(pArg1, &tLocal1);
        sub_00000001404772F0(&tLocal4);
        sub_0000000140477430(&tLocal1);
        return pArg1;
    }
    Object_14046DDC0_2 tLocal5;
    sub_00000001404768B0(&tLocal5);
    void* pLocal6 = sub_0000000140477BC0(&tLocal4);
    Object_14046DDC0_3 tLocal7;
    void* pLocal8 = *(void**)sub_0000000140474140(&tLocal7, &tLocal5);
    sub_0000000140471050(pLocal6, pLocal8);
    Object_14046DDC0_2* pLocal9 = &tLocal5;
    void** pLocal10 = (void**)sub_000000014047DDD0(pLocal9);
    for (void** pLocal11 = (void**)sub_000000014047E4C0(pLocal9); pLocal10 != pLocal11; ++pLocal10)
    {
        void* pLocal12 = *pLocal10;
        if (!sub_0000000140336690() && sub_00000001419FA7D0(pLocal12) > (void*)0x100000)
            continue;
        if (sub_0000000140480FA0(&tLocal1) >= (void*)20)
            break;
        Object_140476C20_in6DDC0 tLocal13;
        sub_0000000140476C20((Object_140476C20*)(&tLocal13));
        unsigned char nLocal14;
        void* pLocal15 = Allocator_143E5C680(&nLocal14);
        void* pLocal16 = sub_00000001419FA7D0(pLocal12);
        void* pLocal17 = sub_0000000140479AC0(pLocal12);
        Buffer_in6DA10 tLocal18;
        sub_00000001403840C0(&tLocal18, pLocal17, pLocal16, pLocal15);
        if (!sub_00000001406F3B50(&tLocal18, &tLocal13))
        {
            FreeBuffer((Buffer&)tLocal18);
            sub_0000000140477470(&tLocal13);
            continue;
        }
        Buffer_in6DA10 tLocal19;
        D2Value1414FAA90Strc(&tLocal19, sub_00000001419FA770(pLocal12));
        void* pLocal20 = sub_000000014047ED70(&tLocal19, (void*)".", (void*)-1);
        Buffer_in6DA10 tLocal21;
        String_000000014005D040(&tLocal19, ((void*(*)(void*, void*, void*, void*))sub_000000014039A230)(&tLocal19, &tLocal21, nullptr, pLocal20));
        FreeBuffer((Buffer&)tLocal21);
        if (sub_000000014034CF20(sub_0000000140479AF0((D2Record1403C3FE0Strc*)(&tLocal13)), &tLocal19))
            sub_000000014047F330(&tLocal1, sub_0000000140473D50(&tLocal13));
        else if (sub_0000000140641980((Object_140641980_1*)(&tLocal13), &tLocal19))
            sub_000000014047F330(&tLocal1, sub_0000000140473D50(&tLocal13));
        FreeBuffer((Buffer&)tLocal19);
        FreeBuffer((Buffer&)tLocal18);
        sub_0000000140477470(&tLocal13);
    }
    sub_00000001404768E0(pArg1, sub_0000000140473D20(&tLocal1));
    sub_0000000140477410(&tLocal5);
    sub_00000001404772F0(&tLocal4);
    sub_0000000140477430(&tLocal1);
    return pArg1;
}

// 0x000000014046E160
void sub_000000014046E160()
{
    if (sub_000000014046EE40())
        sub_000000014046EF00();
    void* pLocal1 = sub_00000001403A8980(sub_0000000140642760());
    Object_14047E4F0_1 tLocal2;
    sub_000000014046DDC0(&tLocal2);
    Object_14047E4F0_1* pLocal3 = &tLocal2;
    Object_14046E160* pLocal4 = (Object_14046E160*)sub_000000014047DDF0(pLocal3);
    for (Object_14046E160* pLocal5 = (Object_14046E160*)sub_000000014047E4F0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_14046E160* pLocal6 = pLocal4;
        sub_0000000140641F10(pLocal1, (D2Record1403C3FE0Strc*)pLocal6);
    }
    sub_0000000140477430(&tLocal2);
}

// 0x000000014046E210
static void* sub_000000014046E210(Object_140474650* pArg1)
{
    Object_140354060 tLocal1;
    sub_0000000140354060(&tLocal1, nullptr, (void*)0x400, nullptr);
    sub_00000001403DF8E0(&tLocal1);
    ((void(*)(void*, sub_0000000140350EC0_Arg, int, void*))sub_0000000140471370)(&tLocal1, sub_0000000140350EC0_Arg(g_0000000145BEFE18), 1, sub_00000001403DBAB0(&tLocal1));
    sub_0000000140474540(pArg1, (Object_140474540*)(&tLocal1));
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
    return pArg1;
}

// 0x000000014046E2E0
static void* sub_000000014046E2E0(Object_140476010* pArg1)
{
    void* pLocal1 = Get();
    void* pLocal2 = g_0000000149955148;
    Object_14046E2E0 tLocal3;
    sub_00000001419D0840(pLocal1, &tLocal3, 0, pLocal2);
    if (!sub_0000000140477AE0(&tLocal3))
    {
        Object_140474650_in6E2E0 tLocal4;
        sub_0000000140475FA0((Object_140475FA0*)pArg1, sub_000000014046E210((Object_140474650*)(&tLocal4)));
        sub_0000000140355D20((Object_140355D20*)(&tLocal4));
        sub_00000001404772F0(&tLocal3);
        return pArg1;
    }
    Buffer tLocal5;
    InlineString16(&tLocal5);
    void* pLocal6 = sub_0000000140477BC0(&tLocal3);
    void* pLocal7;
    void* pLocal8 = *(void**)sub_0000000140474050(&pLocal7, &tLocal5);
    sub_0000000140470FD0((Object_140470FD0*)pLocal6, pLocal8);
    if (sub_00000001403975D0(&tLocal5))
    {
        Object_140474650_in6E2E0 tLocal9;
        sub_0000000140475FA0((Object_140475FA0*)pArg1, sub_000000014046E210((Object_140474650*)(&tLocal9)));
        sub_0000000140355D20((Object_140355D20*)(&tLocal9));
        FreeBuffer(tLocal5);
        sub_00000001404772F0(&tLocal3);
        return pArg1;
    }
    Object_140354060 tLocal10;
    sub_0000000140354060(&tLocal10, nullptr, (void*)0x400, nullptr);
    void* pLocal11 = sub_000000014033EFC0(&tLocal5);
    void* pLocal12 = sub_000000014033DF70(&tLocal5);
    if (!LoadDocument((FJSONUtils*)(&tLocal10), pLocal12, pLocal11, (void*)"unknown file"))
    {
        LogWrite((void*)((char const*)"LootFilterPersistence"), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterPersistence.cpp"), 67, (void*)((char const*)"Failed to deserialize loot filter active profile mapping"));
        Object_140474650_in6E2E0 tLocal13;
        sub_0000000140475FA0((Object_140475FA0*)pArg1, sub_000000014046E210((Object_140474650*)(&tLocal13)));
        sub_0000000140355D20((Object_140355D20*)(&tLocal13));
        sub_0000000140355D20((Object_140355D20*)(&tLocal10));
        FreeBuffer(tLocal5);
        sub_00000001404772F0(&tLocal3);
        return pArg1;
    }
    int nLocal14 = 0;
    void* pLocal15;
    sub_000000014035CE50(&tLocal10, &pLocal15, g_0000000145BEFE18);
    void* pLocal16;
    void* pLocal17 = &pLocal16;
    void* pLocal18;
    if (sub_0000000140357070(&pLocal15, *(void**)sub_00000001403541B0((void**)pLocal17, (void**)View(&tLocal10, &pLocal18))) && sub_00000001403DCAF0((Object_1403DCAF0*)(&((Object_14046E2E0_1*)sub_00000001403574D0(&pLocal15))->n10)))
        nLocal14 = sub_000000014044D980(&((Object_14046E2E0_2*)sub_00000001403574D0(&pLocal15))->n10);
    if (nLocal14 == 0)
    {
        Object_140474650_in6E2E0 tLocal19;
        sub_00000001403D51B0((Object_1403D51B0*)(&tLocal10), (Object_1403D51B0_1*)sub_000000014046E210((Object_140474650*)(&tLocal19)));
        sub_0000000140355D20((Object_140355D20*)(&tLocal19));
    }
    else if (nLocal14 != 1)
    {
        sub_0000000140476010(pArg1, g_0000000145BEFDF9);
        sub_0000000140355D20((Object_140355D20*)(&tLocal10));
        FreeBuffer(tLocal5);
        sub_00000001404772F0(&tLocal3);
        return pArg1;
    }
    sub_0000000140475FA0((Object_140475FA0*)pArg1, &tLocal10);
    sub_0000000140355D20((Object_140355D20*)(&tLocal10));
    FreeBuffer(tLocal5);
    sub_00000001404772F0(&tLocal3);
    return pArg1;
}

// 0x000000014046E6A0
static void sub_000000014046E6A0()
{
    if (!sub_0000000140477AC0((Object_140477AC0*)g_0000000149D565E0))
    {
        Object_14046E6A0 tLocal1;
        sub_00000001404775C0(g_0000000149D565E0, sub_000000014046E2E0((Object_140476010*)(&tLocal1)));
        sub_00000001404772D0(&tLocal1);
        if (sub_0000000140477AC0((Object_140477AC0*)g_0000000149D565E0))
            g_0000000149D56648 = 1;
        else
        {
            Object_140355D20 tLocal2;
            sub_0000000140470AE0(g_0000000149D565E0, sub_000000014046E210((Object_140474650*)(&tLocal2)));
            sub_0000000140355D20(&tLocal2);
        }
    }
    sub_0000000140481420(g_0000000149D565E0);
}

// 0x000000014046E760
static void sub_000000014046E760(void* pArg1)
{
    if (!g_0000000149D56648)
        return;
#line 125 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterPersistence.cpp"
    BC_ASSERT_TEXT(sub_0000000140479BF0(pArg1, g_0000000145BEFE18), "document.HasMember(kMemberFieldCurrentVersion)");
    void* pLocal1 = Get();
    void* pLocal2 = g_0000000149955148;
    Object_14046E760 tLocal3;
    sub_00000001419D0A00(pLocal1, &tLocal3, 0, pLocal2);
    Object_14046E760_1 tLocal4;
    sub_00000001404711D0(&tLocal3, *(Object_1404711D0_Arg2*)sub_0000000140474460(&tLocal4, &tLocal3, pArg1));
    sub_000000014041C7D0(&tLocal3);
}

// 0x000000014046E840
static void* sub_000000014046E840(void* pArg1)
{
    Object_14046E840 tLocal1;
    sub_00000001404764E0(&tLocal1);
    void* pLocal2 = ((void*(*)())sub_000000014046E6A0)();
    void* pLocal3;
    sub_000000014035CE50(pLocal2, &pLocal3, g_0000000145BEFDE8);
    void* pLocal5;
    void* pLocal4 = &pLocal5;
    void* pLocal6;
    if (sub_0000000140477710(&pLocal3, ((Object_14046E840_1*)sub_00000001403541B0((void**)pLocal4, (void**)View((Object_14035E5A0*)pLocal2, &pLocal6)))->p00) || !sub_000000014035E5A0((Object_14035E5A0*)(&((Object_14046E840_2*)sub_00000001403574D0(&pLocal3))->n10)))
    {
        sub_0000000140476470(pArg1, sub_0000000140473CD0(&tLocal1));
        ((Map_1412953E0*)(&tLocal1))->Map_1412953E0::~Map_1412953E0();
        return pArg1;
    }
    void* pLocal7 = &((Object_14046E840_2*)sub_00000001403574D0(&pLocal3))->n10;
    void* pLocal8;
    sub_00000001403FF9C0(pLocal7, &pLocal8);
    void* pLocal9;
    sub_0000000140479CA0(&pLocal8, &pLocal9);
    Object_14046E840_3 tLocal11;
    void* pLocal10;
    for (; (pLocal10 = &tLocal11, sub_0000000140357070(&pLocal9, ((Object_14046E840_1*)sub_00000001403541B0((void**)pLocal10, (void**)Owner_14083F040::sub_00000001403FFE80(&pLocal8, &tLocal11.n08)))->p00)); sub_0000000140357610((Object_140357610**)(&pLocal9)))
    {
        void* pLocal12 = sub_000000014035E1B0((Object_14035E1B0*)(&((Object_14046E840_2*)sub_00000001403574D0(&pLocal9))->n10));
        void* pLocal13 = sub_000000014035E1B0((Object_14035E1B0*)sub_00000001403574D0(&pLocal9));
        sub_00000001404727A0((Object_1404727A0*)(&tLocal1), &tLocal11.n10, &pLocal13, &pLocal12);
    }
    sub_0000000140476470(pArg1, sub_0000000140473CD0(&tLocal1));
    ((sub_00000001403FF9C0_Value*)(&pLocal8))->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
    ((Map_1412953E0*)(&tLocal1))->Map_1412953E0::~Map_1412953E0();
    return pArg1;
}

// 0x000000014046EA20
static void sub_000000014046EA20(void* pArg1)
{
    void* pLocal1 = ((void*(*)())sub_000000014046E6A0)();
    Object_14046EA20 tLocal2;
    sub_00000001403D3440(&tLocal2, 3);
    void* pLocal3 = pArg1;
    Object_14046EA20_1 tLocal4;
    sub_000000014047D8D0(pLocal3, &tLocal4);
    Object_14046EA20_2 tLocal5;
    sub_000000014047E290(pLocal3, &tLocal5);
    for (; sub_00000001404777B0(&tLocal4, &tLocal5); sub_0000000140477F60(&tLocal4))
    {
        Object_14046EA20_3* pLocal6 = (Object_14046EA20_3*)sub_0000000140477C50(&tLocal4);
        void* pLocal7 = sub_00000001403DBAB0(pLocal1);
        void* pLocal8 = sub_00000001403DBAB0(pLocal1);
        void* pLocal9 = c_str(&pLocal6->n28);
        Object_14046EA20_4 tLocal10;
        void* pLocal11 = sub_00000001403D32B0(&tLocal10, pLocal9, pLocal8);
        void* pLocal12 = sub_00000001403DBAB0(pLocal1);
        void* pLocal13 = c_str(&pLocal6->n00);
        Object_14046EA20_5 tLocal14;
        void* pLocal15 = sub_00000001403D32B0(&tLocal14, pLocal13, pLocal12);
        sub_00000001404799E0(&tLocal2, pLocal15, pLocal11, pLocal7);
        sub_0000000140355DA0(&tLocal14);
        sub_0000000140355DA0(&tLocal10);
    }
    Object_14046EA20_6 tLocal16;
    sub_000000014047A010(pLocal1, sub_0000000140357490(sub_0000000140350EC0(&tLocal16, g_0000000145BEFDE8)));
    void* pLocal17 = sub_00000001403DBAB0(pLocal1);
    Object_14046EA20_7 tLocal18;
    Object_14046EA20_7* pLocal19 = &tLocal18;
    void* pLocal20 = sub_0000000140350EC0(pLocal19, g_0000000145BEFDE8);
    sub_00000001403D9910(pLocal1, pLocal20, &tLocal2, pLocal17);
    sub_000000014046E760(pLocal1);
    sub_0000000140355DA0(&tLocal2);
}

// 0x000000014046EC50
static void sub_000000014046EC50(void* pArg1, void* pArg2)
{
    Object_14046EC50 tLocal1;
    sub_000000014046E840(&tLocal1);
    Object_14046EC50_1 tLocal2;
    sub_000000014047D7D0(&tLocal1, &tLocal2);
    Object_14046EC50_2 tLocal3;
    while (sub_00000001404777B0(&tLocal2, sub_000000014047E220(&tLocal1, &tLocal3)))
    {
        if (sub_000000014034CF20(pArg1, &((Object_14046EC50_3*)sub_0000000140477B20(&tLocal2))->n28))
        {
            if (sub_00000001403975D0(pArg2))
            {
                Object_14046EC50_1 tLocal4;
                tLocal4 = tLocal2;
                Object_14046EC50_4 tLocal5;
                tLocal2 = *(Object_14046EC50_1*)sub_000000014047E740(&tLocal1, &tLocal5, *(Object_14047E740_Arg3*)(&tLocal4));
                continue;
            }
            else
                Erase(&((Object_14046EC50_5*)sub_0000000140477B20(&tLocal2))->n28, pArg2);
        }
        sub_00000001404782D0(&tLocal2);
    }
    sub_000000014046EA20(&tLocal1);
    sub_0000000140477370(&tLocal1);
}

// 0x000000014046EDA0
static void* sub_000000014046EDA0(void* pArg1, void* pArg2)
{
    Buffer_in6DA10 tLocal1;
    InlineString16(&tLocal1);
    void* pLocal2 = g_0000000145BF0508;
    void* pLocal3 = c_str(pArg2);
    sub_00000001404109E0(&tLocal1, (void*)"%s%s", pLocal3, pLocal2);
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer((Buffer&)tLocal1);
    return pArg1;
}

// 0x000000014046EE40
static bool sub_000000014046EE40()
{
    void* pLocal1 = ((void*(*)())sub_000000014046E6A0)();
    void* pLocal2;
    sub_000000014035CE50(pLocal1, &pLocal2, g_0000000145BEFE00);
    void* pLocal3;
    void* pLocal4 = &pLocal3;
    void* pLocal5;
    if (sub_0000000140477710(&pLocal2, *(void**)sub_00000001403541B0((void**)pLocal4, (void**)View(pLocal1, &pLocal5))) || !sub_0000000140479C60((Object_140479C60*)(&((Object_14046EE40*)sub_00000001403574D0(&pLocal2))->n10)))
        return true;
    return !sub_0000000140479A30((Object_140479C60*)(&((Object_14046EE40_1*)sub_00000001403574D0(&pLocal2))->n10));
}

// 0x000000014046EF00
static unsigned char sub_000000014046EF00()
{
    Object_14046EF00 tLocal1;
    sub_0000000140354060((Object_140354060*)(&tLocal1), 0, (void*)1024, 0);
    if (!sub_00000001419C9270((FJSONUtils*)(&tLocal1), Object_1403558F0(g_0000000145BEFE48)))
    {
        LogWrite("LootFilterPersistence", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterPersistence.cpp", 280, "[LoadPresetsFromDisk] Failed to load manifest document %s", g_0000000145BEFE48);
        unsigned char nLocal2 = 0;
        sub_0000000140355D20((Object_140355D20*)(&tLocal1));
        return (unsigned char)nLocal2;
    }
    void* pLocal3;
    sub_000000014035CE50(&tLocal1, &pLocal3, g_0000000145BEFE80);
    void* pLocal5;
    void* pLocal4 = &pLocal5;
    void* pLocal6;
    if (sub_0000000140477710(&pLocal3, ((Object_14046EF00_1*)sub_00000001403541B0((void**)pLocal4, (void**)View((Object_14035E5A0*)(&tLocal1), &pLocal6)))->p00) || !sub_00000001403DC950((Object_1403DC950*)(&((Object_14046EF00_2*)sub_00000001403574D0(&pLocal3))->n10)))
    {
        LogWrite("LootFilterPersistence", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterPersistence.cpp", 288, "[LoadPresetsFromDisk] Could not load member '%s' from the manifest file %s", g_0000000145BEFE80, g_0000000145BEFE48);
        unsigned char nLocal7 = 0;
        sub_0000000140355D20((Object_140355D20*)(&tLocal1));
        return (unsigned char)nLocal7;
    }
    Object_14046EF00_3 tLocal8;
    InlineString16(&tLocal8);
    ((void(*)(void*, void*, unsigned char))sub_0000000140480ED0)(&tLocal8, (void*)780, 0);
    Object_14046EF00_4 tLocal9;
    sub_000000014046D5E0((Object_14046D5E0*)(&tLocal9));
    void* pLocal10 = &((Object_14046EF00_2*)sub_00000001403574D0(&pLocal3))->n10;
    void* pLocal11;
    sub_000000014044D900(pLocal10, &pLocal11);
    void* pLocal12 = &pLocal11;
    Object_14046EF00_5* pLocal13 = (Object_14046EF00_5*)sub_0000000140450A00(pLocal12);
    void* pLocal14 = sub_0000000140450BA0(pLocal12);
    for (; pLocal13 != pLocal14; pLocal13 = (Object_14046EF00_5*)(&pLocal13->n10))
    {
        void* pLocal15 = pLocal13;
        if (!sub_000000014035E5E0((Object_14035E5E0*)pLocal15))
        {
            LogWrite("LootFilterPersistence", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterPersistence.cpp", 304, "[LoadPresetsFromDisk] Encountered non-string values in %s::%s", g_0000000145BEFE48, g_0000000145BEFE80);
            continue;
        }
        unsigned char nLocal17;
        void* pLocal16 = Allocator_143E5C680(&nLocal17);
        void* pLocal18 = sub_000000014035E1B0((Object_14035E1B0*)pLocal15);
        Object_14046EF00_6 tLocal19;
        String_143E5C680(&tLocal19, pLocal18, (unsigned long long)pLocal16);
        if (sub_00000001403975D0(&tLocal19))
        {
            LogWrite("LootFilterPersistence", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterPersistence.cpp", 313, "[LoadPresetsFromDisk] Expected a valid path but received an empty string");
            FreeBuffer(*(Buffer*)(&tLocal19));
            continue;
        }
        else
        {
            if (sub_000000014033E540((Object_14033E540*)(&tLocal19), (void*)"..", 0) != (void*)-1)
            {
                LogWrite("LootFilterPersistence", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterPersistence.cpp", 318, "[LoadPresetsFromDisk] Unable to parse path %s, use of '..' is invalid", c_str(&tLocal19));
                FreeBuffer(*(Buffer*)(&tLocal19));
                continue;
            }
            else
            {
                Object_14046EF00_7* pLocal20 = (Object_14046EF00_7*)((Object_14047EDF0*)(&tLocal19))->sub_000000014047EDF0();
                if (pLocal20->n00 == 47 || pLocal20->n00 == 92)
                {
                    LogWrite("LootFilterPersistence", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterPersistence.cpp", 323, "[LoadPresetsFromDisk] Unable to parse path %s, given path must be a relative path", c_str(&tLocal19));
                    FreeBuffer(*(Buffer*)(&tLocal19));
                    continue;
                }
            }
        }
        void* pLocal21 = bcGetExtension((char*)c_str(&tLocal19));
        if (bcStrCmp((unsigned char*)pLocal21, (unsigned char*)g_0000000145BF0508))
        {
            void* pLocal22 = g_0000000145BF0508;
            void* pLocal23 = c_str(&tLocal19);
            LogWrite("LootFilterPersistence", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterPersistence.cpp", 331, "[LoadPresetsFromDisk] Unable to parse file %s, expected extension %s", pLocal23, pLocal22);
            FreeBuffer(*(Buffer*)(&tLocal19));
            continue;
        }
        Object_14046EF00_8 tLocal24;
        InlineString16(&tLocal24);
        sub_0000000140480EA0(&tLocal24, (void*)780);
        void* pLocal25 = c_str(&tLocal19);
        void* pLocal26 = g_0000000145BEFE28;
        void* pLocal27 = sub_000000014033DF70(&tLocal24);
        PathJoin((char*)pLocal27, (void*)780, (char*)pLocal26, (char*)pLocal25);
        Object_14046EF00_9 tLocal28;
        sub_0000000140354060((Object_140354060*)(&tLocal28), 0, (void*)1024, 0);
        if (!sub_00000001419C9270((FJSONUtils*)(&tLocal28), Object_1403558F0(c_str(&tLocal24))))
        {
            LogWrite("LootFilterPersistence", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterPersistence.cpp", 344, "[LoadPresetsFromDisk] Unable to parse file %s", c_str(&tLocal24));
            sub_0000000140355D20((Object_140355D20*)(&tLocal28));
            FreeBuffer(*(Buffer*)(&tLocal24));
            FreeBuffer(*(Buffer*)(&tLocal19));
            continue;
        }
        Object_14046EF00_10 tLocal29;
        sub_0000000140476C20((Object_140476C20*)(&tLocal29));
        if (!sub_00000001406F3C50(&tLocal28, (Object_140641980_1*)(&tLocal29)))
        {
            LogWrite("LootFilterPersistence", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterPersistence.cpp", 355, "[LoadPresetsFromDisk] Unable to deserialize file %s", c_str(&tLocal24));
            ((Element_140473FA0*)(&tLocal29))->Element_140473FA0::~Element_140473FA0();
            sub_0000000140355D20((Object_140355D20*)(&tLocal28));
            FreeBuffer(*(Buffer*)(&tLocal24));
            FreeBuffer(*(Buffer*)(&tLocal19));
            continue;
        }
        if (!sub_0000000140336690())
        {
            unsigned char nLocal31;
            void* pLocal30 = Allocator_143E5C680(&nLocal31);
            Object_14046EF00_11 tLocal33;
            void* pLocal32 = &tLocal33;
            void* pLocal34 = sub_0000000140479AF0((D2Record1403C3FE0Strc*)(&tLocal29));
            void* pLocal35 = StrGetStringByKey(((sub_00000001403C03E0_Pair*)pLocal34)->Make(pLocal32));
            Object_14046EF00_12 tLocal36;
            String_143E5C680(&tLocal36, pLocal35, (unsigned long long)pLocal30);
            sub_0000000140641980((Object_140641980_1*)(&tLocal29), &tLocal36);
            FreeBuffer(*(Buffer*)(&tLocal36));
            unsigned long long nLocal37 = 0;
            for (; (void*)nLocal37 < sub_0000000140480FC0(sub_0000000140479BC0(&tLocal29)); ++nLocal37)
            {
                void* rule = sub_0000000140479B50((Object_140479B50*)(&tLocal29), (void*)nLocal37);
#line 368 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterPersistence.cpp"
                BC_ASSERT(rule);
                unsigned char nLocal40;
                void* pLocal39 = Allocator_143E5C680(&nLocal40);
                Object_14046EF00_13 tLocal42;
                void* pLocal41 = &tLocal42;
                Object_14046EF00_14 tLocal44;
                void* pLocal43 = sub_0000000140479B10(rule, &tLocal44);
                void* pLocal45 = StrGetStringByKey(((sub_00000001403C03E0_Pair*)pLocal43)->Make(pLocal41));
                Object_14046EF00_15 tLocal46;
                String_143E5C680(&tLocal46, pLocal45, (unsigned long long)pLocal39);
                sub_00000001406418F0((Object_1406418F0*)(&tLocal29), (void*)nLocal37, &tLocal46);
                FreeBuffer(*(Buffer*)(&tLocal46));
                FreeBuffer(*(Buffer*)(&tLocal44));
            }
        }
        sub_000000014046D6B0((Object_14046D6B0*)(&tLocal9), (D2Record1403C3FE0Strc*)(&tLocal29));
        ((Element_140473FA0*)(&tLocal29))->Element_140473FA0::~Element_140473FA0();
        sub_0000000140355D20((Object_140355D20*)(&tLocal28));
        FreeBuffer(*(Buffer*)(&tLocal24));
        FreeBuffer(*(Buffer*)(&tLocal19));
    }
    sub_0000000140444B00(&pLocal11);
    void* pLocal47 = ((void*(*)())sub_000000014046E6A0)();
    sub_000000014047A010(pLocal47, g_0000000145BEFE00);
    void* pLocal48 = sub_00000001403DBAB0((Object_1403DBAB0*)pLocal47);
    Object_14046EF00_16 tLocal50;
    void* pLocal49 = &tLocal50;
    void* pLocal51 = sub_0000000140350EC0(pLocal49, g_0000000145BEFE00);
    sub_00000001404714D0(pLocal47, (Object_140354240_1*)pLocal51, 1, pLocal48);
    sub_000000014046E760(pLocal47);
    unsigned char nLocal52 = 1;
    sub_000000014046D650((Object_14046D650*)(&tLocal9));
    FreeBuffer(*(Buffer*)(&tLocal8));
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
    return (unsigned char)nLocal52;
}

// 0x0000000140470180
void* sub_0000000140470180(Object_140470180* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = ((Object_140470180_1*)sub_0000000140472AD0(pArg3))->n00;
    return pArg1;
}

// 0x00000001404701D0
void* sub_00000001404701D0(Object_1404701D0_1* pArg1, void* pArg2, void* pArg3)
{
    *(Object_1404701D0*)pArg1 = *(Object_1404701D0*)sub_0000000140472AE0(pArg2);
    *(Object_1404701D0*)(&pArg1->n18) = *(Object_1404701D0*)sub_0000000140472AE0(pArg3);
    return pArg1;
}

// 0x00000001404702E0
void* sub_00000001404702E0(Object_1404702E0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = *(unsigned char*)sub_0000000140472B20(pArg3);
    return pArg1;
}

// 0x0000000140470450
void* sub_0000000140470450(Object_140470450* pArg1, void* pArg2, void* pArg3)
{
    Object_140470450* pLocal1 = pArg1;
    unsigned char nLocal2;
    void* pLocal3 = Allocator_143E5C680(&nLocal2);
    void* pLocal4 = *(void**)sub_0000000140472B30(pArg2);
    String_143E5C680(pLocal1, (void const*)pLocal4, (unsigned long long)pLocal3);
    void* pLocal5 = &pArg1->n28;
    unsigned char nLocal6;
    void* pLocal7 = Allocator_143E5C680(&nLocal6);
    void* pLocal8 = *(void**)sub_0000000140472B30(pArg3);
    String_143E5C680(pLocal5, (void const*)pLocal8, (unsigned long long)pLocal7);
    return pArg1;
}

// 0x0000000140470520
void* sub_0000000140470520(Object_140470520* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_0000000140472B30(pArg4);
    void* pLocal3 = sub_0000000140472B30(pArg3);
    sub_0000000140470450((Object_140470450*)pLocal1, pLocal3, pLocal2);
    return pArg1;
}

// 0x0000000140470A40
void* sub_0000000140470A40(void* pArg1, void* pArg2)
{
    Object_140470A40 tLocal2;
    void* pLocal1 = sub_0000000140476200((Object_140476200*)(&tLocal2), sub_0000000140472AF0(pArg2));
    sub_0000000140481260((Object_140481260*)pLocal1, (Object_140481260_1*)pArg1);
    sub_0000000140477310(&tLocal2);
    return pArg1;
}

// 0x0000000140470AE0
void* sub_0000000140470AE0(void* pArg1, void* pArg2)
{
    Object_140470AE0 tLocal2;
    void* pLocal1 = sub_0000000140475FA0((Object_140475FA0*)(&tLocal2), sub_0000000140472B50(pArg2));
    sub_0000000140480FE0((Object_140480FE0*)pLocal1, (Object_140480FE0_1*)pArg1);
    sub_00000001404772D0(&tLocal2);
    return pArg1;
}

// 0x0000000140470B80
void* sub_0000000140470B80(void* pArg1, void* pArg2)
{
    Object_140470B80 tLocal1;
    void* pLocal2 = sub_00000001404760D0((Object_1404760D0*)(&tLocal1), sub_0000000140472BB0(pArg2));
    sub_0000000140481120(pLocal2, pArg1);
    sub_00000001404772F0(&tLocal1);
    return pArg1;
}

// 0x0000000140470F20
long long sub_0000000140470F20(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014047D6A0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_000000014047D6A0(pArg2)) >> 6;
}

// 0x0000000140470F70
long long sub_0000000140470F70(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014047D6C0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_000000014047D6C0(pArg2)) / 0x108;
}

// 0x0000000140470FD0
static void sub_0000000140470FD0(Object_140470FD0* pArg1, void* pArg2)
{
    sub_000000014041E940(pArg1, &pArg1->n00);
    Object_140470FD0_1 tLocal1;
    void* pLocal2;
    sub_0000000140472510(&tLocal1, sub_00000001404744A0(&pLocal2, pArg1));
    sub_0000000140478780((void**)(&pArg2), pArg1->p10);
    sub_0000000140477180(&tLocal1);
}

// 0x00000001404712D0
void* sub_00000001404712D0(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    Object_1404712D0 tLocal1;
    sub_00000001403D3150(&tLocal1, nArg3);
    void* pLocal2 = sub_00000001403D9740((Object_14035E5A0*)pArg1, (Object_14035E5E0*)pArg2, (Object_1403DEC20*)(&tLocal1), pArg4);
    sub_0000000140355DA0(&tLocal1);
    return pLocal2;
}

// 0x0000000140471370
void* sub_0000000140471370(void* pArg1, Object_140354240_1* pArg2, int nArg3, void* pArg4)
{
    Object_140354240 tLocal1;
    Object_140354240* pLocal2 = &tLocal1;
    Object_140471370 tLocal3;
    sub_00000001403542D0(&tLocal3, sub_0000000140354240(pLocal2, pArg2));
    void* pLocal4 = sub_00000001404712D0(pArg1, &tLocal3, nArg3, pArg4);
    sub_0000000140355DA0(&tLocal3);
    return pLocal4;
}

// 0x0000000140471430
void* sub_0000000140471430(void* pArg1, void* pArg2, unsigned char nArg3, void* pArg4)
{
    Object_140471430 tLocal1;
    sub_00000001403C63D0(&tLocal1, nArg3, nullptr);
    void* pLocal2 = sub_00000001403D9740(pArg1, pArg2, &tLocal1, pArg4);
    sub_0000000140355DA0(&tLocal1);
    return pLocal2;
}

// 0x00000001404714D0
void* sub_00000001404714D0(void* pArg1, Object_140354240_1* pArg2, unsigned char nArg3, void* pArg4)
{
    Object_140354240 tLocal1;
    Object_140354240* pLocal2 = &tLocal1;
    Object_1404714D0 tLocal3;
    sub_00000001403542D0(&tLocal3, (Object_140354240_1*)sub_0000000140354240(pLocal2, pArg2));
    void* pLocal4 = sub_0000000140471430(pArg1, &tLocal3, nArg3, pArg4);
    sub_0000000140355DA0(&tLocal3);
    return pLocal4;
}

// 0x0000000140471590
unsigned char sub_0000000140471590(void* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_000000014034FF90(pArg1, &pLocal1, pArg2);
    void* pLocal2;
    void* pLocal3 = &pLocal2;
    void* pLocal4;
    if (sub_0000000140357070(&pLocal1, *(void**)sub_00000001403541B0((void**)pLocal3, (void**)View(pArg1, &pLocal4))))
    {
        void* pLocal5;
        void* pLocal6 = &pLocal5;
        Object_140471590 tLocal7;
        sub_0000000140479CF0((Object_14035E5A0*)pArg1, &tLocal7, sub_0000000140354210(pLocal6, &pLocal1));
        return 1;
    }
    else
        return 0;
}

// 0x0000000140471650
void sub_0000000140471650(void** pArg1, void** pArg2)
{
    void* pLocal1 = *pArg1;
    *pArg1 = *pArg2;
    *pArg2 = pLocal1;
}

// 0x0000000140471740
void sub_0000000140471740(Object_140471740* pArg1, Object_140471740* pArg2)
{
    Object_140471740 tLocal1;
    tLocal1 = *pArg1;
    *pArg1 = *pArg2;
    *pArg2 = tLocal1;
}

// 0x0000000140471CC0
void sub_0000000140471CC0(void** pArg1, void** pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140471D70
void sub_0000000140471D70(Object_140471D70* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_0000000140479990(pArg1, 0);
    }
}

// 0x0000000140471DD0
void* sub_0000000140471DD0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    return (void*)((long long)pArg2 - (long long)pArg1 >> 3);
}

// 0x0000000140471E00
void* sub_0000000140471E00(Object_140471E00* pArg1, Object_140471E00* pArg2, unsigned char nArg3)
{
    return (void*)(pArg2 - pArg1);
}

// 0x0000000140471E40
unsigned long long sub_0000000140471E40(void* pArg1, void* pArg2, unsigned char nArg3)
{
    unsigned long long nLocal1 = 0;
    for (; sub_00000001404777B0(pArg1, pArg2); sub_00000001404782D0(pArg1))
    {
        ++nLocal1;
    }
    return nLocal1;
}

// 0x0000000140471F10
void sub_0000000140471F10(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = operator new(64, pArg1);
    void* pLocal2 = sub_0000000140472BC0(pArg2);
    sub_0000000140476B40((Object_140476B40_1*)((Object_140476B40*)pLocal1), (Object_140476B40*)((Object_140476B40_1*)pLocal2));
}

// 0x0000000140471F70
void* sub_0000000140471F70(Object_140471F70_1* pArg1, void* pArg2, Object_140471F70* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140471F70*)(&pArg3->n08), pArg1 = (Object_140471F70_1*)(&pArg1->n08))
    {
        pArg3->p00 = pArg1->p00;
    }
    return pArg3;
}

// 0x0000000140471FE0
void* sub_0000000140471FE0(Object_140471FE0_1* pArg1, Object_140471FE0_1* pArg2, Object_140471FE0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = operator new(264, sub_0000000140472350(pArg3));
        sub_0000000140476E50(pLocal1, pArg1);
    }
    return pArg3;
}

// 0x0000000140472080
void* sub_0000000140472080(void* pArg1, void* pArg2, Object_140472080* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140470C20(&pArg1, &pArg2); ++pArg3, sub_0000000140478590((Object_140478590**)(&pArg1)))
    {
        void* pLocal1 = operator new(64, sub_0000000140472340(pArg3));
        void* pLocal2 = sub_0000000140477D10(&pArg1);
        sub_0000000140476B40((Object_140476B40_1*)pLocal1, (Object_140476B40*)pLocal2);
    }
    return pArg3;
}

// 0x0000000140472140
void* sub_0000000140472140(void* pArg1, void* pArg2, Object_140472140* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140470C80(&pArg1, &pArg2); ++pArg3, sub_00000001404785C0((Object_1404785C0**)(&pArg1)))
    {
        void* pLocal1 = operator new(264, sub_0000000140472350(pArg3));
        void* pLocal2 = sub_0000000140477D30(&pArg1);
        sub_0000000140476C60((Object_140476C60*)pLocal1, (Object_140476C60_1*)pLocal2);
    }
    return pArg3;
}

// 0x00000001404726B0
void* sub_00000001404726B0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    return (void*)((unsigned long long(*)(Object_140471E40_Arg1, Object_140471E40_Arg2, unsigned char))sub_0000000140471E40)(*(Object_140471E40_Arg1*)pArg1, *(Object_140471E40_Arg2*)pArg2, nLocal1);
}

// 0x00000001404727A0
void* sub_00000001404727A0(Object_1404727A0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001404705D0(&nLocal3, sub_000000014047A410(pArg1, &nLocal2));
    sub_000000014047CD70(pArg1);
    Object_1404727A0_1* pLocal4 = (Object_1404727A0_1*)sub_000000014047D370(&nLocal3, (void*)1);
    void* pLocal5 = operator new(88, pLocal4);
    void* pLocal6 = sub_0000000140472B30(pArg4);
    void* pLocal7 = sub_0000000140472B30(pArg3);
    sub_0000000140470520((Object_140470520*)pLocal5, nullptr, pLocal7, pLocal6);
    void* pLocal8 = sub_000000014047C660(pArg1, sub_000000014035A7E0(&nLocal1, sub_0000000140472C00(&pLocal4->n08)));
    Object_1404727A0_2* pLocal9 = (Object_1404727A0_2*)sub_000000014047C2A0(pArg1, pLocal8, sub_0000000140472C00(&pLocal4->n08));
    Object_1404727A0_1* pLocal10 = pLocal9->p00;
    if (pLocal10 && 0 != 1)
    {
        sub_00000001404798A0(pLocal4, 0);
        sub_000000014047E040(&nLocal3, pLocal4);
        unsigned char nLocal11 = 0;
        Object_1404727A0_3 tLocal12;
        sub_0000000140470820(pArg2, sub_0000000140475C70(&tLocal12, pLocal10, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    pLocal4->p00 = pLocal10;
    pLocal9->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_000000014047B820(pArg1))
        pLocal8 = sub_000000014047C660(pArg1, sub_000000014035A7E0(&nLocal1, sub_0000000140472C00(&pLocal4->n08)));
    unsigned char nLocal13 = 1;
    Object_1404727A0_4 tLocal14;
    sub_0000000140470820(pArg2, sub_0000000140475C70(&tLocal14, pLocal4, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal13);
    return pArg2;
}

// 0x0000000140472C10
void* sub_0000000140472C10(Object_140472C10* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001403EDFF0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001404703E0(&nLocal3, sub_000000014047A3B0(pArg1, &nLocal2));
    sub_000000014047CDB0(pArg1);
    void* pLocal4 = sub_000000014047C6F0(pArg1, sub_00000001403ED120(&nLocal1, sub_000000014047EE60(pArg3)));
    void** pLocal5 = (void**)sub_000000014047C360(pArg1, pLocal4, sub_000000014047EE60(pArg3));
    void* pLocal6 = *pLocal5;
    if (pLocal6 && 0 != 1)
    {
        unsigned char nLocal7 = 0;
        Object_140472C10_1 tLocal8;
        sub_0000000140470660(pArg2, sub_0000000140475A40(&tLocal8, pLocal6, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal7);
        return pArg2;
    }
    void* pLocal9 = sub_000000014047D310(&nLocal3, (void*)1);
    void* pLocal10 = operator new(16, pLocal9);
    void* pLocal11 = sub_0000000140344420(pArg3);
    sub_0000000140470400(pLocal10, pLocal6, pLocal11);
    *pLocal5 = pLocal9;
    ++pArg1->n10;
    if (sub_000000014047B880(pArg1))
        pLocal4 = sub_000000014047C6F0(pArg1, sub_00000001403ED120(&nLocal1, sub_000000014047EE60(pArg3)));
    unsigned char nLocal12 = 1;
    Object_140472C10_2 tLocal13;
    sub_0000000140470660(pArg2, sub_0000000140475A40(&tLocal13, pLocal9, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}

// 0x0000000140472EE0
void* sub_0000000140472EE0(Object_140472EE0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001404705D0(&nLocal3, sub_000000014047A410(pArg1, &nLocal2));
    sub_000000014047CD70(pArg1);
    void* pLocal4 = sub_000000014047C660(pArg1, sub_000000014035A7E0(&nLocal1, sub_0000000140472C00(pArg3)));
    void** pLocal5 = (void**)sub_000000014047C2A0(pArg1, pLocal4, sub_0000000140472C00(pArg3));
    void* pLocal6 = *pLocal5;
    if (pLocal6 && 0 != 1)
    {
        unsigned char nLocal7 = 0;
        Object_140472EE0_1 tLocal8;
        sub_0000000140470820(pArg2, sub_0000000140475C70(&tLocal8, pLocal6, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal7);
        return pArg2;
    }
    void* pLocal9 = sub_000000014047D370(&nLocal3, (void*)1);
    void* pLocal10 = operator new(88, pLocal9);
    void* pLocal11 = sub_0000000140472B40(pArg3);
    sub_00000001404705F0(pLocal10, pLocal6, pLocal11);
    *pLocal5 = pLocal9;
    ++pArg1->n10;
    if (sub_000000014047B820(pArg1))
        pLocal4 = sub_000000014047C660(pArg1, sub_000000014035A7E0(&nLocal1, sub_0000000140472C00(pArg3)));
    unsigned char nLocal12 = 1;
    Object_140472EE0_2 tLocal13;
    sub_0000000140470820(pArg2, sub_0000000140475C70(&tLocal13, pLocal9, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}

// 0x0000000140473D70
void* sub_0000000140473D70(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned long long nArg5)
{
    if (pArg4 > pArg2)
    {
        pArg4 = pArg2;
    }
    if (!nArg5)
    {
        return pArg4;
    }
    if (!pArg2)
    {
        return (void*)0xFFFFFFFFFFFFFFFFULL;
    }
    unsigned long long nLocal1 = (unsigned long long)((char*)pArg2 - 1);
    if (pArg4 < (void*)nLocal1)
    {
        nLocal1 = (unsigned long long)pArg4;
    }
    for (;;)
    {
        unsigned long long nLocal2 = 0;
        for (; nLocal2 < nArg5; ++nLocal2)
        {
            if (sub_000000014033E410((char)((Object_140473D70*)((char*)pArg1 + nLocal1))->n00, (char)((Object_140473D70_1*)((char*)pArg3 + nLocal2))->n00))
            {
                return (void*)nLocal1;
            }
        }
        if (!nLocal1)
        {
            break;
        }
        --nLocal1;
    }
    return (void*)0xFFFFFFFFFFFFFFFFULL;
}

// 0x0000000140473F20
void sub_0000000140473F20(void* pArg1, void* pArg2)
{
    Object_140473F20 tLocal1;
    sub_0000000140476A80((Object_140476A80_1*)(&tLocal1), (Object_140476A80*)(sub_0000000140472610(pArg1)));
    sub_00000001404776C0((Object_1404776C0*)pArg1, (Object_1404776C0_1*)(sub_0000000140472610(pArg2)));
    sub_00000001404776C0((Object_1404776C0*)pArg2, (Object_1404776C0_1*)(sub_0000000140472610(&tLocal1)));
    sub_000000014041C7D0(&tLocal1);
}

// 0x0000000140474540
void* sub_0000000140474540(Object_140474650* pArg1, Object_140474540* pArg2)
{
    sub_0000000140474650((Object_140474650*)((Object_140474650_in74540*)pArg1), (Object_140474650*)((Object_140474650_in74540*)sub_00000001403D2440(pArg2)));
    ((Object_140474650_in74540*)pArg1)->p10 = pArg2->p10;
    ((Object_140474650_in74540*)pArg1)->p18 = pArg2->p18;
    void* pLocal1 = &((Object_140474650_in74540*)pArg1)->n20;
    sub_0000000140474690((Object_140474690*)pLocal1, (Object_140474690_1*)(sub_00000001403D24F0(&pArg2->n20)));
    ((Object_140474650_in74540*)pArg1)->t50 = pArg2->t50;
    pArg2->p10 = nullptr;
    pArg2->p18 = nullptr;
    Object_140355B40 tLocal2;
    pArg2->t50 = *(Object_140474540_1*)sub_0000000140355B40(&tLocal2);
    return ((Object_140474650_in74540*)pArg1);
}

// 0x0000000140474650
void* sub_0000000140474650(Object_140474650* pArg1, Object_140474650* pArg2)
{
    *pArg1 = *pArg2;
    pArg2->n0E = 0;
    return pArg1;
}

// 0x0000000140474690
void* sub_0000000140474690(Object_140474690* pArg1, Object_140474690_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    pArg1->p20 = pArg2->p20;
    pArg1->p28 = pArg2->p28;
    pArg2->p00 = nullptr;
    pArg2->p08 = nullptr;
    pArg2->p10 = nullptr;
    pArg2->p18 = nullptr;
    pArg2->p20 = nullptr;
    pArg2->p28 = nullptr;
    return pArg1;
}

// 0x0000000140474F70
void* sub_0000000140474F70(Object_140474F70_1* pArg1, Object_140474F70* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_00000001403EDCA0(pArg2, &nLocal1);
    unsigned char nLocal3;
    void* pLocal4 = sub_000000014047CB10(pArg2, &nLocal3);
    sub_0000000140474790(pArg1, pLocal4, pLocal2, pArg3);
    unsigned char nLocal5;
    unsigned char nLocal6;
    sub_00000001404703C0(&nLocal5, sub_000000014047A3B0(pArg1, &nLocal6));
    unsigned char nLocal7;
    unsigned char nLocal8;
    sub_00000001404703E0(&nLocal8, sub_000000014047A3B0(pArg1, &nLocal7));
    pArg1->n00 = pArg2->n00;
    pArg1->p10 = pArg2->p10;
    pArg1->p08 = nullptr;
    pArg1->f18 = pArg2->f18;
    sub_000000014047CDB0(pArg1);
    if (pArg2->p08)
    {
        for (unsigned long long nLocal9 = 0; nLocal9 < pArg1->n00; ++nLocal9)
        {
            void** pLocal10 = &pArg1->p08[nLocal9];
            for (Object_140474F70_2* pLocal11 = pArg2->p08[nLocal9]; pLocal11; pLocal11 = pLocal11->p00)
            {
                void* pLocal12 = sub_000000014047D310(&nLocal8, (void*)1);
                void* pLocal13 = operator new(16, pLocal12);
                sub_0000000140470180((Object_140470180*)pLocal13, *pLocal10, &pLocal11->n08);
                *pLocal10 = pLocal12;
            }
        }
    }
    return pArg1;
}

// 0x0000000140475F00
void* sub_0000000140475F00(Object_140475F00* pArg1, Object_140475F00_1* pArg2)
{
    pArg1->n60 = pArg2->n60;
    if (pArg1->n60)
    {
        Object_140475F00_1* pLocal1 = pArg2;
        void* pLocal2 = operator new(96, &pArg1->n00);
        void* pLocal3 = sub_0000000140473C50(pLocal1);
        sub_0000000140474540((Object_140474650*)pLocal2, (Object_140474540*)pLocal3);
    }
    return pArg1;
}

// 0x0000000140475FA0
void* sub_0000000140475FA0(Object_140475FA0* pArg1, void* pArg2)
{
    pArg1->n60 = 1;
    void* pLocal1 = operator new(96, &pArg1->n00);
    void* pLocal2 = sub_0000000140473C50(pArg2);
    sub_0000000140474540((Object_140474650*)pLocal1, (Object_140474540*)pLocal2);
    return pArg1;
}

// 0x0000000140476010
void* sub_0000000140476010(Object_140476010* pArg1, unsigned char nArg2)
{
    pArg1->n60 = 0;
    return pArg1;
}

// 0x0000000140476030
void* sub_0000000140476030(Object_140476030* pArg1)
{
    pArg1->n60 = 0;
    return pArg1;
}

// 0x0000000140476050
void* sub_0000000140476050(Object_140476050* pArg1, void* pArg2)
{
    pArg1->n28 = 1;
    void* pLocal1 = operator new(40, &pArg1->n00);
    D2Value1414FAA90Strc(pLocal1, pArg2);
    return pArg1;
}

// 0x00000001404760B0
void* sub_00000001404760B0(Object_1404760B0* pArg1, unsigned char nArg2)
{
    pArg1->n28 = 0;
    return pArg1;
}

// 0x00000001404760D0
void* sub_00000001404760D0(Object_1404760D0* pArg1, void* pArg2)
{
    pArg1->n18 = 1;
    void* pLocal1 = operator new(24, &pArg1->n00);
    void* pLocal2 = sub_0000000140473D40(pArg2);
    sub_0000000140476A80((Object_140476A80_1*)pLocal1, (Object_140476A80*)pLocal2);
    return pArg1;
}

// 0x0000000140476140
void* sub_0000000140476140(Object_140476140* pArg1)
{
    pArg1->n18 = 0;
    return pArg1;
}

// 0x0000000140476160
void* sub_0000000140476160(Object_140476160* pArg1, Object_140476160_1* pArg2)
{
    pArg1->n40 = pArg2->n40;
    if (pArg1->n40)
    {
        Object_140476160_1* pLocal1 = pArg2;
        void* pLocal2 = operator new(64, &pArg1->n00);
        void* pLocal3 = sub_0000000140473D50(pLocal1);
        sub_0000000140476B40((Object_140476B40_1*)pLocal2, (Object_140476B40*)pLocal3);
    }
    return pArg1;
}

// 0x0000000140476200
void* sub_0000000140476200(Object_140476200* pArg1, void* pArg2)
{
    pArg1->n40 = 1;
    void* pLocal1 = operator new(64, &pArg1->n00);
    sub_0000000140476BB0(pLocal1, pArg2);
    return pArg1;
}

// 0x0000000140476260
void* sub_0000000140476260(Object_140476260* pArg1, unsigned char nArg2)
{
    pArg1->n40 = 0;
    return pArg1;
}

// 0x0000000140476280
void* sub_0000000140476280(Object_140476280* pArg1)
{
    pArg1->n40 = 0;
    return pArg1;
}

// 0x0000000140476310
void* sub_0000000140476310(Object_140476310* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    InlineString16(&pArg1->n28);
    return pArg1;
}

// 0x00000001404763E0
void* sub_00000001404763E0(Object_1404763E0_1* pArg1, Object_1404763E0* pArg2)
{
    sub_0000000140474A40(pArg1, pArg2->p00);
    pArg1->p08 = pArg2->p08;
    if (pArg1->p08 && !sub_00000001403477F0((Object_1403477F0*)pArg1->p08))
    {
        pArg1->p00 = 0;
    }
    return pArg1;
}

// 0x00000001404765A0
void* sub_00000001404765A0(void* pArg1, void* pArg2)
{
    Object_1404765A0 tLocal1;
    sub_0000000140474F70((Object_140474F70_1*)pArg1, (Object_140474F70*)pArg2, sub_000000014047A3E0(pArg2, &tLocal1));
    return pArg1;
}

// 0x0000000140476830
void* sub_0000000140476830(void* pArg1, Object_140476830* pArg2)
{
    sub_0000000140474A70(pArg1, pArg2);
    sub_000000014047CBF0(pArg1);
    unsigned char nLocal1;
    sub_0000000140471800(pArg1, pArg2->p00, &pArg2->p00[pArg2->n08], nLocal1);
    return pArg1;
}

// 0x00000001404769D0
void* sub_00000001404769D0(void* pArg1, Object_1404769D0* pArg2)
{
    sub_0000000140474AE0(pArg1, pArg2);
    sub_000000014047CCF0(pArg1);
    unsigned char nLocal1;
    sub_0000000140471930(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}

// 0x0000000140476A80
void* sub_0000000140476A80(Object_140476A80_1* pArg1, Object_140476A80* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140476370(pLocal1, &pArg2->n00);
    pArg1->p10 = pArg2->p10;
    return pArg1;
}

// 0x0000000140476B40
void* sub_0000000140476B40(Object_140476B40_1* pArg1, Object_140476B40* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140476970(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n18;
    sub_0000000140335390(pLocal2, &pArg2->n18);
    return pArg1;
}

// 0x0000000140476C20
void* sub_0000000140476C20(Object_140476C20* pArg1)
{
    sub_0000000140476A50(&pArg1->n00);
    InlineString16(&pArg1->n18);
    return pArg1;
}

// 0x0000000140476C60
void* sub_0000000140476C60(Object_140476C60* pArg1, Object_140476C60_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140335390(pLocal1, &pArg2->n08);
    pArg1->n30 = pArg2->n30;
    void* pLocal2 = &pArg1->n38;
    sub_00000001404765F0(pLocal2, &pArg2->n38);
    void* pLocal3 = &pArg1->n58;
    sub_0000000140476770(pLocal3, &pArg2->n58);
    void* pLocal4 = &pArg1->n78;
    sub_0000000140476530(pLocal4, &pArg2->n78);
    void* pLocal5 = &pArg1->n98;
    sub_00000001404766B0(pLocal5, &pArg2->n98);
    pArg1->nB8 = pArg2->nB8;
    void* pLocal6 = &pArg1->nC0;
    sub_0000000140476770(pLocal6, &pArg2->nC0);
    void* pLocal7 = &pArg1->nE0;
    sub_0000000140476530(pLocal7, &pArg2->nE0);
    pArg1->n100 = pArg2->n100;
    pArg1->n104 = pArg2->n104;
    return pArg1;
}

// 0x00000001404774B0
void sub_00000001404774B0(Object_1404774B0* pArg1)
{
    sub_0000000140477390(&pArg1->nE0);
    sub_00000001404773F0(&pArg1->nC0);
    sub_00000001404773D0(&pArg1->n98);
    sub_0000000140477390(&pArg1->n78);
    sub_00000001404773F0(&pArg1->n58);
    sub_00000001404773B0(&pArg1->n38);
    FreeBuffer(*(Buffer*)(&pArg1->n08));
}

// 0x0000000140477560
void* sub_0000000140477560(Object_140477560* pArg1, Object_140477560_1* pArg2)
{
    sub_00000001403D5300(&pArg1->n00, &pArg2->n00);
    sub_00000001403D5300(&pArg1->n10, &pArg2->n10);
    return pArg1;
}

// 0x0000000140477660
void* sub_0000000140477660(void* pArg1, void* pArg2)
{
    Object_140477660 tLocal1;
    void* pLocal2 = sub_0000000140476370(&tLocal1, sub_0000000140473CC0(pArg2));
    sub_00000001404813A0(pLocal2, pArg1);
    sub_000000014041C5A0(&tLocal1);
    return pArg1;
}

// 0x00000001404776C0
void* sub_00000001404776C0(Object_1404776C0* pArg1, Object_1404776C0_1* pArg2)
{
    sub_0000000140477660(&pArg1->n00, &pArg2->n00);
    pArg1->p10 = pArg2->p10;
    return pArg1;
}

// 0x00000001404778F0
void* sub_00000001404778F0(Object_1404778F0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001404705D0(&nLocal3, sub_000000014047A410(pArg1, &nLocal2));
    sub_000000014047CD70(pArg1);
    Object_1404778F0_1** pLocal4 = (Object_1404778F0_1**)sub_000000014047C660(pArg1, sub_000000014035A7E0(&nLocal1, pArg2));
    Object_1404778F0_1** pLocal5 = (Object_1404778F0_1**)sub_000000014047C2A0(pArg1, pLocal4, pArg2);
    Object_1404778F0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_1404778F0_1*)sub_000000014047D370(&nLocal3, (void*)1);
        void* pLocal7 = operator new(88, pLocal6);
        sub_0000000140470330(pLocal7, *pLocal4, g_0000000145BEFDFB, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_000000014047B820(pArg1);
    }
    return &pLocal6->nC0;
}

// 0x0000000140477AC0
bool sub_0000000140477AC0(Object_140477AC0* pArg1)
{
    return pArg1->b60;
}

// 0x0000000140477B00
int sub_0000000140477B00(D2Record140D1D1F0Strc* pRecord)
{
    return ((D2Record140D1D1F0Strc_in77B00*)pRecord)->nField;
}

// 0x0000000140477B50
void* sub_0000000140477B50(Object_140477B50* pArg1)
{
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\optional.h"
    BC_ASSERT_TEXT(pArg1->n60, "m_init");
    void* pLocal1 = pArg1;
    return pLocal1;
}

// 0x0000000140478590
void* sub_0000000140478590(Object_140478590** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x00000001404785C0
void* sub_00000001404785C0(Object_1404785C0** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x00000001404786E0
bool sub_00000001404786E0(void** pArg1, void* pArg2)
{
    return *pArg1 < pArg2;
}

// 0x0000000140478730
bool sub_0000000140478730(void** pArg1, void* pArg2)
{
    return *pArg1 >= pArg2;
}

// 0x0000000140478780
static void sub_0000000140478780(void** pArg1, void* pArg2)
{
    void* pLocal1 = GetSaveFile(pArg2, g_0000000145BEFDD0, 0);
    if (pLocal1)
    {
        unsigned char nLocal2;
        void* pLocal3 = Allocator_143E5C680(&nLocal2);
        void* pLocal4 = sub_00000001419FA7D0(pLocal1);
        void* pLocal5 = sub_0000000140479AC0(pLocal1);
        Buffer_in6DA10 tLocal6;
        void* pLocal7 = sub_0000000140473D60(sub_00000001403840C0(&tLocal6, pLocal5, pLocal4, pLocal3));
        String_000000014005D040(*pArg1, pLocal7);
        FreeBuffer((Buffer&)tLocal6);
    }
}

// 0x00000001404789A0
void sub_00000001404789A0(void** pArg1, void* pArg2)
{
    Object_1404789A0 tLocal1;
    sub_0000000140476830(&tLocal1, (Object_140476830*)(sub_0000000140479BD0(pArg2)));
    Object_1404789A0* pLocal2 = &tLocal1;
    void** pLocal3 = (void**)sub_000000014047DDD0(pLocal2);
    for (void** pLocal4 = (void**)sub_000000014047E4C0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        void* pLocal5 = *pLocal3;
        if (sub_00000001419FACC0(pLocal5, g_0000000145BF0508))
        {
            void* pLocal6 = *pArg1;
            sub_000000014047F200(pLocal6, &pLocal5);
        }
    }
    sub_0000000140477410(&tLocal1);
}

// 0x0000000140478FC0
int sub_0000000140478FC0(Object_140478FC0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141999910((Object_141999910*)pArg2, c_str(pArg1->p08), 1);
    void* pLocal2 = sub_00000001403DC300(pArg1->p00);
    void* pLocal3 = (void*)strlen((const char*)pLocal2);
    return sub_00000001419FA850(pLocal1, pLocal2, (unsigned int)(*(int*)((char*)&pLocal3 + 0)));
}

// 0x00000001404790B0
void sub_00000001404790B0(Object_1404790B0* pArg1, void* pArg2)
{
    Buffer_in6DA10 tLocal1;
    sub_000000014046EDA0(&tLocal1, pArg1->p08);
    void* pLocal2 = GetSaveFile(pArg2, c_str(&tLocal1), 1);
    if (!pLocal2)
    {
        FreeBuffer((Buffer&)tLocal1);
        return;
    }
    Object_140476C20_in6DDC0 tLocal3;
    sub_0000000140476C20((Object_140476C20*)(&tLocal3));
    unsigned char nLocal4;
    void* pLocal5 = Allocator_143E5C680(&nLocal4);
    void* pLocal6 = sub_00000001419FA7D0(pLocal2);
    void* pLocal7 = sub_0000000140479AC0(pLocal2);
    Buffer_in6DA10 tLocal8;
    sub_00000001403840C0(&tLocal8, pLocal7, pLocal6, pLocal5);
    if (sub_00000001406F3B50(&tLocal8, &tLocal3))
        sub_0000000140470A40(pArg1->p00, &tLocal3);
    FreeBuffer((Buffer&)tLocal8);
    sub_0000000140477470(&tLocal3);
    FreeBuffer((Buffer&)tLocal1);
}

// 0x0000000140479290
void sub_0000000140479290(Object_140479290_2* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141999910(pArg2, g_0000000145BEFDD0, 0);
    Object_140479290 tLocal2;
    sub_00000001403D3010(&tLocal2, nullptr, (void*)256);
    Object_140479290_1 tLocal3;
    sub_00000001403D3740(&tLocal3, &tLocal2, nullptr, (void*)32);
    void* pLocal4 = pArg1->p08;
    sub_00000001403C6A90(pLocal4, &tLocal3);
    void* pLocal5 = sub_00000001403DC300(&tLocal2);
    void* pLocal6 = (void*)strlen((const char*)pLocal5);
    sub_00000001419FA850(pLocal1, pLocal5, (unsigned int)(((int(*)(void*))sub_00000001403D26B0)(pLocal6)));
    Object_140479290_3 tLocal7;
    Object_140479290_3* pLocal8 = &tLocal7;
    sub_0000000141999CF0(pArg2, sub_0000000140476AE0(pLocal8, pArg1->p00), 1);
    sub_00000001403D4C90(&tLocal3);
    sub_00000001403D4C60(&tLocal2);
}

// 0x00000001404795C0
void sub_00000001404795C0(Object_1404795C0* pArg1, void* pArg2)
{
    Buffer_in6DA10 tLocal1;
    sub_000000014046EDA0(&tLocal1, pArg1->p08);
    void* pLocal2 = GetSaveFile(pArg2, c_str(&tLocal1), 1);
    if (!pLocal2)
    {
        FreeBuffer((Buffer&)tLocal1);
        return;
    }
    sub_00000001419FADD0(pLocal2);
    Object_1404795C0_1 tLocal3;
    Object_1404795C0_1* pLocal4 = &tLocal3;
    sub_0000000141999CF0(pArg2, sub_0000000140476AE0(pLocal4, sub_0000000140477E40(pArg1->p00)), 1);
    FreeBuffer((Buffer&)tLocal1);
}

// 0x0000000140479800
bool sub_0000000140479800(void* pArg1, unsigned char* pArg2, unsigned char* pArg3)
{
    return Byte(*pArg2) == Byte(*pArg3);
}

// 0x0000000140479A30
bool sub_0000000140479A30(Object_140479C60* pArg1)
{
#line 1084 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    BC_ASSERT_TEXT(sub_0000000140479C60(pArg1), "IsBool()");
    return pArg1->n0E == 10;
}

// 0x0000000140479AF0
void** sub_0000000140479AF0(D2Record1403C3FE0Strc* pRecord)
{
    return &pRecord->nField;
}

// 0x0000000140479B50
void* sub_0000000140479B50(Object_140479B50* pArg1, void* pArg2)
{
    void* pLocal1;
    if (pArg2 < sub_0000000140480FC0(&pArg1->n00))
    {
        void* pLocal2 = pArg1;
        pLocal1 = sub_0000000140477A50(pLocal2, pArg2);
    }
    else
    {
        pLocal1 = 0;
    }
    return pLocal1;
}

// 0x0000000140479BF0
bool sub_0000000140479BF0(void* pArg1, void* pArg2)
{
    void* pLocal2;
    void* pLocal1 = FindMember(pArg1, &pLocal2, pArg2);
    void* pLocal4;
    void* pLocal3 = ((Object_140479BF0*)MemberEnd(pArg1, &pLocal4))->p00;
    return sub_0000000140357020((void**)pLocal1, pLocal3);
}

// 0x0000000140479C60
bool sub_0000000140479C60(Object_140479C60* pArg1)
{
    return (pArg1->n0E & 8) != 0;
}

struct Object_140479CF0;
struct Object_140479CF0_1;
struct Object_140479CF0_1
{
    void* _unk0x00[2];
};
struct Object_140479CF0
{
    char _unk0x00[0x20];
};
struct Object_14035E5A0
{
    unsigned int n00;                       // 0x00
};

// 0x0000000140479CF0
void* sub_0000000140479CF0(Object_14035E5A0* pArg1, void* pArg2, void* pArg3)
{
#line 1473 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    BC_ASSERT_TEXT(sub_000000014035E5A0(pArg1), "IsObject()");
#line 1474 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    BC_ASSERT_TEXT(pArg1->n00 > 0, "data_.o.size > 0");
#line 1475 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    BC_ASSERT_TEXT(sub_000000014035DD90(pArg1), "GetMembersPointer() != 0");
    void* pLocal1;
    void* pLocal2 = &pLocal1;
    void* pLocal3;
    void* pLocal4 = *(void**)sub_00000001403541B0((void**)pLocal2, (void**)sub_000000014035E670(pArg1, &pLocal3));
    void* pLocal5;
    void* pLocal6;
    void* pLocal7;
    void* pLocal8;
#line 1476 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    BC_ASSERT_TEXT(sub_0000000140478730((void**)pArg3, pLocal4) && (pLocal7 = *(void**)(pLocal8 = &pLocal6, sub_00000001403541B0((void**)pLocal8, (void**)View(pArg1, &pLocal5))), sub_00000001404786E0((void**)pArg3, pLocal7)), "m >= MemberBegin() && m < MemberEnd()");
    void* pLocal9;
    sub_00000001403541E0(&pLocal9, (Object_140479CF0*)sub_000000014035DD90(pArg1) + (pArg1->n00 - 1));
    Object_140479CF0_1 tLocal10;
    void* pLocal11;
    Object_140479CF0_1* pLocal12;
    if (pArg1->n00 > 1 && (pLocal11 = *(void**)(pLocal12 = &tLocal10, sub_00000001403541B0((void**)pLocal12, &pLocal9)), sub_0000000140357070(pArg3, pLocal11)))
    {
        void* pLocal13 = sub_0000000140477C30(&pLocal9);
        sub_0000000140477560((Object_140477560 *)sub_0000000140477C30(pArg3), (Object_140477560_1 *)pLocal13);
    }
    else
    {
        void* pLocal14 = sub_00000001403574D0(pArg3);
        sub_000000014035A8C0(pLocal14, 0);
    }
    --pArg1->n00;
    sub_0000000140354210(pArg2, pArg3);
    return pArg2;
}

// 0x000000014047A010
bool sub_000000014047A010(void* pArg1, void* pArg2)
{
    Object_14047A010 tLocal1;
    Object_14047A010* pLocal2 = &tLocal1;
    Object_14047A010_1 tLocal3;
    sub_00000001403542D0(&tLocal3, sub_0000000140350EC0(pLocal2, pArg2));
    bool bLocal4 = ((bool(*)(void*, void*))sub_0000000140471590)(pArg1, &tLocal3);
    sub_0000000140355DA0(&tLocal3);
    return bLocal4;
}

// 0x000000014047A0B0
void sub_000000014047A0B0(Object_14047A0B0* pArg1, unsigned char nArg2)
{
    sub_000000014041E940(pArg1, &pArg1->n00);
    Object_14047A0B0_1 tLocal1;
    void* pLocal2;
    sub_0000000140472550(&tLocal1, sub_00000001404744D0(&pLocal2, pArg1));
    void* pLocal3 = pArg1->p10;
    Object_14047A0B0_2 tLocal4;
    Object_14047A0B0_2* pLocal5 = &tLocal4;
    void* pLocal6 = sub_0000000140476AE0(pLocal5, pArg1);
    sub_0000000141999CF0(pLocal3, pLocal6, nArg2);
    sub_00000001404771C0(&tLocal1);
}

// 0x000000014047A180
void* sub_000000014047A180(Object_14047A180* pArg1, Object_14047A180_1* pArg2)
{
    sub_000000014047A240((Object_1403DEC20*)pArg1, (Object_1403DEC20*)pArg2);
    void* pLocal1 = &pArg1->n20;
    sub_000000014047A2E0((Object_14047A2E0*)pLocal1, (Object_14047A2E0_1*)(&pArg2->n20));
    sub_00000001404716A0(&pArg1->n10, &pArg2->n10);
    sub_00000001404716A0(&pArg1->n18, &pArg2->n18);
    sub_0000000140471740((Object_140471740*)(&pArg1->n50), (Object_140471740*)(&pArg2->n50));
    return pArg1;
}

// 0x000000014047A240
void* sub_000000014047A240(Object_1403DEC20* pArg1, Object_1403DEC20* pArg2)
{
    Object_1403DEC20 tLocal1;
    sub_0000000140354340((Object_140354340*)(&tLocal1));
    sub_00000001403DEC20(&tLocal1, pArg1);
    sub_00000001403DEC20(pArg1, pArg2);
    sub_00000001403DEC20(pArg2, &tLocal1);
    Object_1403DEC20* pLocal2 = pArg1;
    sub_0000000140355DA0(&tLocal1);
    return pLocal2;
}

// 0x000000014047A2E0
void sub_000000014047A2E0(Object_14047A2E0* pArg1, Object_14047A2E0_1* pArg2)
{
    sub_00000001404716F0(&pArg1->n00, &pArg2->n00);
    sub_00000001404716F0(&pArg1->n08, &pArg2->n08);
    sub_0000000140471650((void**)(&pArg1->n10), (void**)(&pArg2->n10));
    sub_0000000140471650((void**)(&pArg1->n18), (void**)(&pArg2->n18));
    sub_0000000140471650((void**)(&pArg1->n20), (void**)(&pArg2->n20));
    sub_00000001404717B0(&pArg1->n28, &pArg2->n28);
}

// 0x000000014047B460
void sub_000000014047B460(Array_14047B460* pThis, Array_14047B460* pOther)
{
    if (sub_0000000140470ED0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140475DB0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140475DB0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140471A60(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_000000014047CF00(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x000000014047B640
void sub_000000014047B640(Array_14047B640* pThis, Array_14047B640* pOther)
{
    if (sub_0000000140470EE0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140475DE0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140475DE0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140471B90(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_000000014047CF50(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x000000014047C130
void sub_000000014047C130(Object_14047C130* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140471D10(pArg1->p00, (Object_14047C130_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014047C010(pArg1);
}

// 0x000000014047C180
void sub_000000014047C180(Object_14047C180* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140471D70((Object_140471D70*)(pArg1->p00), (Object_14047C180_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014047C070(pArg1);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000140473FA0, 0x0000000140477A50, 0x0000000140479990
