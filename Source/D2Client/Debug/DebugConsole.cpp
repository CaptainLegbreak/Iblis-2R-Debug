// Source/D2Client/Debug/DebugConsole.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 137 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdarg>
#include <new>
void* operator new(size_t nSize, void* pWhere) noexcept;   // 0x0000000140335550
// iblis: differs the placement form of <new>, by its own signature
#include <intrin.h>
#include "bc/assert.h"
#include "Fog/NarrowCast.h"
#include "intrin.h"
#include "D2Client/DebugPrivate.h"


struct Buffer;
struct D2DynamicPathStrc;
struct DynArray;
struct Element_1403C02D0;
struct IAllocator_415AEB00;
struct Input_1403BA4A0;
struct Line_1403C02D0;
struct Lines_1403BA4A0;
struct Message_1403BB590;
struct Node_140AA18E0;
struct Node_140AA18E0_inC1C40;
struct Object_140336000;
struct Object_14033A3B0;
struct Object_140397DD0;
struct Object_140398240;
struct Object_1403B5500;
struct Object_1403B5F70;
struct Object_1403B7FE0_1;
struct Object_1403B8650;
struct Object_1403B8650_10;
struct Object_1403B8650_11;
struct Object_1403B8650_12;
struct Object_1403B8650_13;
struct Object_1403B8650_14;
struct Object_1403B8650_15;
struct Object_1403B8650_16;
struct Object_1403B8650_17;
struct Object_1403B8650_18;
struct Object_1403B8650_19;
struct Object_1403B8650_1;
struct Object_1403B8650_20;
struct Object_1403B8650_21;
struct Object_1403B8650_22;
struct Object_1403B8650_23;
struct Object_1403B8650_24;
struct Object_1403B8650_25;
struct Object_1403B8650_26;
struct Object_1403B8650_27;
struct Object_1403B8650_28;
struct Object_1403B8650_2;
struct Object_1403B8650_3;
struct Object_1403B8650_4;
struct Object_1403B8650_5;
struct Object_1403B8650_6;
struct Object_1403B8650_7;
struct Object_1403B8650_8;
struct Object_1403B8650_9;
struct Object_1403B8A10;
struct Object_1403B8B90;
struct Object_1403B8CA0;
struct Object_1403B8CA0_10;
struct Object_1403B8CA0_11;
struct Object_1403B8CA0_1;
struct Object_1403B8CA0_2;
struct Object_1403B8CA0_3;
struct Object_1403B8CA0_4;
struct Object_1403B8CA0_5;
struct Object_1403B8CA0_6;
struct Object_1403B8CA0_7;
struct Object_1403B8CA0_8;
struct Object_1403B8CA0_9;
struct Object_1403B9770;
struct Object_1403B98B0;
struct Object_1403B9B00;
struct Object_1403B9B00_1;
struct Object_1403B9B00_2;
struct Object_1403B9B00_3;
struct Object_1403B9B00_4;
struct Object_1403B9B00_5;
struct Object_1403B9EB0;
struct Object_1403B9EB0_10;
struct Object_1403B9EB0_11;
struct Object_1403B9EB0_12;
struct Object_1403B9EB0_13;
struct Object_1403B9EB0_14;
struct Object_1403B9EB0_15;
struct Object_1403B9EB0_16;
struct Object_1403B9EB0_17;
struct Object_1403B9EB0_18;
struct Object_1403B9EB0_1;
struct Object_1403B9EB0_2;
struct Object_1403B9EB0_3;
struct Object_1403B9EB0_4;
struct Object_1403B9EB0_5;
struct Object_1403B9EB0_6;
struct Object_1403B9EB0_7;
struct Object_1403B9EB0_8;
struct Object_1403B9EB0_9;
struct Object_1403BA150;
struct Object_1403BA150_1;
struct Object_1403BA2B0;
struct Object_1403BA2B0_1;
struct Object_1403BA2B0_2;
struct Object_1403BA2B0_3;
struct Object_1403BA5F0;
struct Object_1403BA5F0_1;
struct Object_1403BA5F0_2;
struct Object_1403BA5F0_3;
struct Object_1403BA8E0;
struct Object_1403BA8E0_10;
struct Object_1403BA8E0_11;
struct Object_1403BA8E0_12;
struct Object_1403BA8E0_1;
struct Object_1403BA8E0_2;
struct Object_1403BA8E0_3;
struct Object_1403BA8E0_4;
struct Object_1403BA8E0_5;
struct Object_1403BA8E0_6;
struct Object_1403BA8E0_7;
struct Object_1403BA8E0_8;
struct Object_1403BA8E0_9;
struct Object_1403BB0E0;
struct Object_1403BB0E0_1;
struct Object_1403BB3B0;
struct Object_1403BB3B0_1;
struct Object_1403BB3B0_2;
struct Object_1403BB3B0_3;
struct Object_1403BB740;
struct Object_1403BB820;
struct Object_1403BB820_1;
struct Object_1403BB820_2;
struct Object_1403BB950;
struct Object_1403BB950_1;
struct Object_1403BB950_2;
struct Object_1403BB950_3;
struct Object_1403BBBF0;
struct Object_1403BBBF0_1;
struct Object_1403BBBF0_2;
struct Object_1403BBBF0_3;
struct Object_1403BBBF0_Base1;
struct Object_1403BBBF0_Base2;
struct Object_1403BBDC0;
struct Object_1403BBDC0_1;
struct Object_1403BBE50;
struct Object_1403BCF40;
struct Object_1403BDA70;
struct Object_1403BDB90;
struct Object_1403BDC80;
struct Object_1403BDC80_1;
struct Object_1403BDD30;
struct Object_1403BDD30_1;
struct Object_1403BE120;
struct Object_1403BE1B0;
struct Object_1403BE220;
struct Object_1403BE220_1;
struct Object_1403BE340;
struct Object_1403BE340_1;
struct Object_1403BE470;
struct Object_1403BE8E0;
struct Object_1403BEBB0;
struct Object_1403BEC80;
struct Object_1403BF1D0;
struct Object_1403BF260;
struct Object_1403BF420;
struct Object_1403BF7B0;
struct Object_1403BF820;
struct Object_1403BF820_1;
struct Object_1403BF8E0;
struct Object_1403BF8E0_inB9B00;
struct Object_1403BF990;
struct Object_1403BFA10;
struct Object_1403BFA10_1;
struct Object_1403BFA70;
struct Object_1403BFAA0;
struct Object_1403BFAF0;
struct Object_1403BFD40;
struct Object_1403BFF80;
struct Object_1403BFFE0;
struct Object_1403BFFE0_1;
struct Object_1403C0030;
struct Object_1403C0030_1;
struct Object_1403C0170;
struct Object_1403C0B20;
struct Object_1403C0B20_1;
struct Object_1403C0CD0;
struct Object_1403C0D10;
struct Object_1403C0D50;
struct Object_1403C0D90;
struct Object_1403C11C0;
struct Object_1403C1260;
struct Object_1403C1260_1;
struct Object_1403C12D0;
struct Object_1403C1430;
struct Object_1403C1480;
struct Object_1403C1480_1;
struct Object_1403C1520;
struct Object_1403C1520_1;
struct Object_1403C15A0;
struct Object_1403C15A0_inC1480;
struct Object_1403C16F0;
struct Object_1403C16F0_1;
struct Object_1403C17A0;
struct Object_1403C1820;
struct Object_1403C1A70;
struct Object_1403C1AE0;
struct Object_1403C1FD0;
struct Object_1403C1FD0_1;
struct Object_1403C1FD0_2;
struct Object_1403C1FD0_3;
struct Object_1403C2220;
struct Object_1403C2220_1;
struct Object_1403C2320;
struct Object_1403C2320_1;
struct Object_1403C24C0;
struct Object_1403C2640;
struct Object_1403C26C0;
struct Object_1403C26C0_1;
struct Object_1403C27F0;
struct Object_1403C27F0_1;
struct Object_1403C2850;
struct Object_1403C2850_1;
struct Object_1403C2950;
struct Object_1403C2950_1;
struct Object_1403C2A30;
struct Object_1403C2A60;
struct Object_1403C2AB0;
struct Object_1403C2AB0_1;
struct Object_1403C2B70;
struct Object_1403C2E50;
struct Object_1403C3030;
struct Object_1403C3130;
struct Object_1403C3170;
struct Object_1403C31D0;
struct Object_1403C32F0;
struct Object_1403C33D0;
struct Object_1403C33D0_1;
struct Object_1403C3560;
struct Object_1403C3640;
struct Object_1403C3640_1;
struct Object_1403C38B0;
struct Object_1403C38B0_1;
struct Object_1403C39E0;
struct Object_1403C3A70;
struct Object_1403C3AD0;
struct Object_1403C3F70;
struct Object_1403C3F70_1;
struct Object_1403C3F70_2;
struct Object_1403C4020;
struct Object_1403C43F0;
struct Object_1403C43F0_1;
struct Object_1403C4560;
struct Object_1403C4690;
struct Object_1403E7CD0;
struct Object_1403E7DB0;
struct Object_1404E6BD0_1;
struct Object_14068CE50;
struct Object_14068DC30;
struct RBNode_1400A60F0;
struct Rect_1403C1260;
struct Reported;
struct SharedPtr_141472710;
struct Text_140384160;
struct Tree_140AA18E0;
struct Tree_140AA18E0_inC1C40;
struct Vector_1403C02D0;
struct sub_00000001403BB7C0_Context;
struct sub_00000001403BB7C0_State;
struct sub_00000001403BB7C0_State_inB8A10;
struct sub_00000001403BB7C0_State_inB8B90;
struct sub_00000001403BB7C0_State_inB9750;
struct sub_00000001403BB7C0_State_inB97D0;
struct sub_00000001403BB7C0_State_inB9870;
struct sub_00000001403BB7C0_State_inB98F0;
struct sub_00000001403BB7C0_State_inB9930;
struct sub_00000001403BB7C0_State_inB9A40;
struct sub_00000001403BB7C0_State_inB9EB0;
struct sub_00000001403BB7C0_State_inBA1E0;
struct sub_00000001403BB7C0_State_inBA2B0;
struct sub_00000001403BB7C0_State_inBA4A0;
struct sub_00000001403BB7C0_State_inBB3B0;
struct sub_00000001403BB7C0_State_inBB590;
struct sub_00000001403BB7C0_State_inBB790;
struct sub_00000001403BB7C0_State_inBBE50;
struct sub_00000001403BE870_Arg;
struct sub_00000001403C03E0_Pair;
struct sub_000000014068CC60_Object;
struct sub_00000001419E3DB0_Object;
struct sub_00000001419E4690_Variable;


typedef void* (*Fn_1403B8B90)(void*, void*, int);
typedef void (*Fn_1403B8B90_1)(void*, void*);
typedef void (*Fn_1403C0B20)(void*, void*, void*);
struct Buffer
{
    char _unk0x00[0x28];
};
struct IAllocator_415AEB00
{
    Object_1404E6BD0_1* pVtbl;              // 0x00
};
struct Input_1403BA4A0
{
    void sub_000000014068DC30(Text_140384160);   // 0x000000014068DC30
    // iblis: differs an object is passed by value
    void* _unk0x00[3];
};
struct Line_1403C02D0
{
    Text_140384160 Make();   // 0x00000001403C03E0
    // iblis: differs it hands back an object
};
struct Lines_1403BA4A0
{
    Line_1403C02D0& operator[](unsigned long long);   // 0x00000001403C02D0
    void* _unk0x00[3];
};
struct Message_1403BB590
{
    int n00;                            // 0x00
    int nX;                             // 0x04
    int nY;                             // 0x08
};
struct Node_140AA18E0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Node_140AA18E0_inC1C40
{
    Node_140AA18E0_inC1C40* pParent;                // 0x00
    Node_140AA18E0_inC1C40* pLeft;                  // 0x08
    Node_140AA18E0_inC1C40* pRight;                 // 0x10
    bool bRed;                              // 0x18
};
struct Object_1403B5500
{
    Object_1403B5500(void*);   // 0x00000001403B5500
    Object_1403B5500(const Object_1403B5500&);
    int _unk0x00[3];
};
struct Object_1403B7FE0_1
{
    void* _unk0x00[3];
};
struct Object_1403B8650
{
    unsigned char n00;                  // 0x00
};
struct Object_1403B8650_1
{
    void* _unk0x00[5];
};
struct Object_1403B8650_10
{
    void* _unk0x00[5];
};
struct Object_1403B8650_11
{
    void* _unk0x00[5];
};
struct Object_1403B8650_12
{
    void* _unk0x00[5];
};
struct Object_1403B8650_13
{
    void* _unk0x00[5];
};
struct Object_1403B8650_14
{
    void* _unk0x00[5];
};
struct Object_1403B8650_15
{
    void* _unk0x00[5];
};
struct Object_1403B8650_16
{
    void* _unk0x00[5];
};
struct Object_1403B8650_17
{
    void* _unk0x00[5];
};
struct Object_1403B8650_18
{
    void* _unk0x00[5];
};
struct Object_1403B8650_19
{
    void* _unk0x00[5];
};
struct Object_1403B8650_2
{
    void* _unk0x00[5];
};
struct Object_1403B8650_20
{
    void* _unk0x00[5];
};
struct Object_1403B8650_21
{
    void* _unk0x00[5];
};
struct Object_1403B8650_22
{
    void* _unk0x00[5];
};
struct Object_1403B8650_23
{
    void* _unk0x00[5];
};
struct Object_1403B8650_24
{
    void* _unk0x00[5];
};
struct Object_1403B8650_25
{
    void* _unk0x00[5];
};
struct Object_1403B8650_26
{
    void* _unk0x00[5];
};
struct Object_1403B8650_27
{
    void* _unk0x00[5];
};
struct Object_1403B8650_28
{
    long long _unk0x00[5];
};
struct Object_1403B8650_3
{
    void* _unk0x00[5];
};
struct Object_1403B8650_4
{
    void* _unk0x00[5];
};
struct Object_1403B8650_5
{
    void* _unk0x00[5];
};
struct Object_1403B8650_6
{
    void* _unk0x00[5];
};
struct Object_1403B8650_7
{
    void* _unk0x00[5];
};
struct Object_1403B8650_8
{
    void* _unk0x00[5];
};
struct Object_1403B8650_9
{
    void* _unk0x00[5];
};
struct Object_1403B8A10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x9F];
};
struct Object_1403B8B90
{
    char _unk0x00[0x8];
    Fn_1403B8B90 p08;                       // 0x08
    char _unk0x10[0x10];
    Fn_1403B8B90_1 p20;                     // 0x20
};
struct Object_1403B8CA0
{
    void* _unk0x00[3];
};
struct Object_1403B8CA0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB3];
    int nBC;                            // 0xBC
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x27];
    int nE8;                            // 0xE8
    char _unk0xEC[0x4];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x27];
    int n118;                           // 0x118
    char _unk0x11C[0x1464];
    int n1580;                          // 0x1580
    unsigned char n1584;                // 0x1584
    unsigned char n1585;                // 0x1585
    char _unk0x1586[0x6];
    unsigned char n158C;                // 0x158C
    char _unk0x158D[0xF];
    unsigned char n159C;                // 0x159C
};
struct Object_1403B8CA0_10
{
    void* _unk0x00[2];
};
struct Object_1403B8CA0_11
{
    float f00;                          // 0x00
};
struct Object_1403B8CA0_2
{
    int n00;                            // 0x00
};
struct Object_1403B8CA0_3
{
    void* _unk0x00[6];
};
struct Object_1403B8CA0_4
{
    void* _unk0x00[32];
};
struct Object_1403B8CA0_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1403B8CA0_6
{
    int n00;                            // 0x00
};
struct Object_1403B8CA0_7
{
    int n00;                            // 0x00
};
struct Object_1403B8CA0_8
{
    long long _unk0x00[64];
};
struct Object_1403B8CA0_9
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_1403B9770
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x17];
    int n60;                            // 0x60
    char _unk0x64[0x4];
    void* p68;                          // 0x68
    unsigned char n70;                  // 0x70
};
struct Object_1403B98B0
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};
struct Object_1403B9B00
{
    void* _unk0x00[2];
};
struct Object_1403B9B00_1
{
    char _unk0x00[0x28];
};
struct Object_1403B9B00_2
{
    int n00;                                // 0x00
    char _unk0x04[0x24];
};
struct Object_1403B9B00_3
{
    void* _unk0x00[5];
};
struct Object_1403B9B00_4
{
    char _unk0x00[0x200];
};
struct Object_1403B9B00_5
{
    char _unk0x00[0x28];
};
struct Object_1403B9EB0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403B9EB0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403B9EB0_10
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403B9EB0_11
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403B9EB0_12
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403B9EB0_13
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403B9EB0_14
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403B9EB0_15
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403B9EB0_16
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403B9EB0_17
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403B9EB0_18
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403B9EB0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403B9EB0_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403B9EB0_4
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403B9EB0_5
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403B9EB0_6
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403B9EB0_7
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403B9EB0_8
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403B9EB0_9
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403BA150
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1403BA150_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_1403BA2B0
{
    void* _unk0x00[2];
};
struct Object_1403BA2B0_1
{
    void* _unk0x00[3];
};
struct Object_1403BA2B0_2
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};
struct Object_1403BA2B0_3
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};
struct Object_1403BA5F0
{
    long long _unk0x00[5];
};
struct Object_1403BA5F0_1
{
    char _unk0x00[0x60];
    int n60;                            // 0x60
    char _unk0x64[0xC];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                  // 0x90
};
struct Object_1403BA5F0_2
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};
struct Object_1403BA5F0_3
{
    void* _unk0x00[4];
};
struct Object_1403BA8E0
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x1F];
    unsigned long long n68;             // 0x68
    char _unk0x70[0x18];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x5F];
    unsigned char nF0;                  // 0xF0
};
struct Object_1403BA8E0_1
{
    void* _unk0x00[2];
};
struct Object_1403BA8E0_10
{
    long long _unk0x00[5];
};
struct Object_1403BA8E0_11
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1403BA8E0_12
{
    void* _unk0x00[2];
};
struct Object_1403BA8E0_2
{
    void* _unk0x00[3];
};
struct Object_1403BA8E0_3
{
    long long _unk0x00[5];
};
struct Object_1403BA8E0_4
{
    long long _unk0x00[5];
};
struct Object_1403BA8E0_5
{
    void* _unk0x00[2];
};
struct Object_1403BA8E0_6
{
    unsigned char n00;                  // 0x00
};
struct Object_1403BA8E0_7
{
    void* _unk0x00[2];
};
struct Object_1403BA8E0_8
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1403BA8E0_9
{
    unsigned char n00;                  // 0x00
};
struct Object_1403BB0E0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1403BB0E0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xE7];
    unsigned char nF0;                  // 0xF0
};
struct Object_1403BB3B0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x8];
    unsigned char n14;                      // 0x14
};
struct Object_1403BB3B0_1
{
    void* _unk0x00[2];
};
struct Object_1403BB3B0_2
{
    void* _unk0x00[2];
};
struct Object_1403BB3B0_3
{
    void* _unk0x00[2];
};
struct Object_1403BB740
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1403BB820
{
    char _unk0x00[0xBC];
    int nBC;                            // 0xBC
};
struct Object_1403BB820_1
{
    long long _unk0x00[5];
};
struct Object_1403BB820_2
{
    void* _unk0x00[5];
};
struct Object_1403BB950
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1403BB950_1
{
    char _unk0x00[0xB8];
    int nB8;                            // 0xB8
    char _unk0xBC[0x4];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x7];
    float fC8;                          // 0xC8
};
struct Object_1403BB950_2
{
    long long _unk0x00[5];
};
struct Object_1403BB950_3
{
    void* _unk0x00[5];
};
struct Object_1403BBBF0_Base1 { void* _bytes[2]; };
struct Object_1403BBBF0_Base2 { void* _first; };
struct Object_1403BBBF0 : Object_1403BBBF0_Base1, Object_1403BBBF0_Base2
{
    char _unk0x18[0x88];
};
struct Object_1403BBBF0_1
{
    void* _unk0x00[2];
};
struct Object_1403BBBF0_2
{
    void* _unk0x00[2];
};
struct Object_1403BBBF0_3
{
    void* _unk0x00[6];
};
struct Object_1403BBDC0
{
    long long _unk0x00[5];
};
struct Object_1403BBDC0_1
{
    void* _unk0x00[2];
};
struct Object_1403BBE50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                      // 0x50
};
struct Object_1403BCF40
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_1403BDA70
{
    char _unk0x00[0x28];
};
struct Object_1403BDB90
{
    char _unk0x00[0xA0];
};
struct Object_1403BDC80
{
    void* _unk0x00[2];
};
struct Object_1403BDC80_1
{
    char _unk0x00[0x8];
    Object_1403BDC80_1* p08;                // 0x08
    Object_1403BDC80_1* p10;                // 0x10
};
struct Object_1403BDD30
{
    char _unk0x00[0xA0];
};
struct Object_1403BDD30_1
{
    char _unk0x00[0xA0];
};
struct Object_1403BE120
{
    char _unk0x00[0x28];
};
struct Object_1403BE1B0
{
    unsigned char n00;                  // 0x00
};
struct Object_1403BE220
{
    unsigned char n00;                  // 0x00
};
struct Object_1403BE220_1
{
    void* p00;                          // 0x00
};
struct Object_1403BE340
{
    float f00;                          // 0x00
};
struct Object_1403BE340_1
{
    float f00;                          // 0x00
};
struct Object_1403BE470
{
    unsigned char n00;                  // 0x00
};
struct Object_1403BE8E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
struct Object_1403BEBB0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Object_1403BEC80
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    int n60;                            // 0x60
};
struct Object_1403BF1D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1403BF260
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1403BF420
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    int n40;                                // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    int n60;                                // 0x60
    char _unk0x64[0x4];
    void* p68;                              // 0x68
    unsigned char n70;                      // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
    char _unk0xC0[0x28];
    int nE8;                                // 0xE8
    char _unk0xEC[0x4];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x148F];
    int n1580;                              // 0x1580
    unsigned char n1584;                    // 0x1584
    unsigned char n1585;                    // 0x1585
    unsigned char n1586;                    // 0x1586
    char _unk0x1587[0x1];
    int n1588;                              // 0x1588
    unsigned char n158C;                    // 0x158C
    char _unk0x158D[0x7];
    unsigned char n1594;                    // 0x1594
    char _unk0x1595[0x7];
    unsigned char n159C;                    // 0x159C
    char _unk0x159D[0x7];
    unsigned char n15A4;                    // 0x15A4
};
struct Object_1403BF7B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
};
struct Object_1403BF820
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_1403BF820_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1403BF8E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_1403BF8E0_inB9B00
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
};
struct Object_1403BF990
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1403BFA10
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1403BFA10_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1403BFA70
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1403BFAA0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1403BFAF0
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                  // 0x38
};
struct Object_1403BFD40
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x5F];
    unsigned char nF0;                      // 0xF0
};
struct Object_1403BFF80
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1403BFFE0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};
struct Object_1403BFFE0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};
struct Object_1403C0030
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                  // 0x78
};
struct Object_1403C0030_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                  // 0x78
};
struct Object_1403C0170
{
    Node_140AA18E0* p00;                    // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_1403C0B20
{
    unsigned char n00;                      // 0x00
};
struct Object_1403C0B20_1
{
    char _unk0x00[0x8];
    Fn_1403C0B20 p08;                       // 0x08
};
struct Object_1403C0CD0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1403C0D10
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1403C0D50
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1403C0D90
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_1403C11C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x144C];
    short n1480;                            // 0x1480
    short n1482;                            // 0x1482
    short n1484;                            // 0x1484
    short n1486;                            // 0x1486
};
struct Object_1403C1260
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[1];
};
struct Object_1403C1260_1
{
    void* _unk0x00[2];
};
struct Object_1403C12D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1403C1430
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};
struct Object_1403C1480
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1403C1480_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1403C1520
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1403C1520_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    long long n08;                          // 0x08
};
struct Object_1403C15A0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
};
struct Object_1403C15A0_inC1480
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};
struct Object_1403C16F0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1403C16F0_1
{
    void* _unk0x00[20];
};
struct Object_1403C17A0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_1403C1820
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_1403C1A70
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_1403C1AE0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
};
struct Object_1403C1FD0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1403C1FD0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1403C1FD0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1403C1FD0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};
struct Object_1403C2220
{
    Object_1403C2220* p00;                  // 0x00
    Object_1403C2220* p08;                  // 0x08
    Object_1403C2220* p10;                  // 0x10
};
struct Object_1403C2220_1
{
    Object_1403C2220* p00;                  // 0x00
};
struct Object_1403C2320
{
    Object_1403C2320* p00;                  // 0x00
    Object_1403C2320* p08;                  // 0x08
    Object_1403C2320* p10;                  // 0x10
};
struct Object_1403C2320_1
{
    Object_1403C2320* p00;                  // 0x00
};
struct Object_1403C24C0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    long long n18;                          // 0x18
    long long n20;                          // 0x20
    long long n28;                          // 0x28
    long long n30;                          // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    int n60;                                // 0x60
};
struct Object_1403C2640
{
    char _unk0x00[0x20];
    long long n20;                          // 0x20
    long long n28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_1403C26C0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1403C26C0_1
{
    void* _unk0x00[20];
};
struct Object_1403C27F0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1403C27F0_1
{
    Object_1403C27F0* p00;              // 0x00
};
struct Object_1403C2850
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1403C2850_1
{
    Object_1403C2850* p00;              // 0x00
};
struct Object_1403C2950
{
    char _unk0x00[0x30];
};
struct Object_1403C2950_1
{
    Object_1403C2950* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1403C2A30
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_1403C2A60
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int n10;                                // 0x10
};
struct Object_1403C2AB0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1403C2AB0_1
{
    long long _unk0x00[6];
};
struct Object_1403C2B70
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1403C2E50
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1403C3030
{
    void* p00;                              // 0x00
};
struct Object_1403C3130
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1403C3170
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int n10;                                // 0x10
};
struct Object_1403C31D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1403C32F0
{
    Object_1403C32F0* p00;                  // 0x00
    Object_1403C32F0* p08;                  // 0x08
    Object_1403C32F0* p10;                  // 0x10
};
struct Object_1403C33D0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    Object_1403C33D0_1* p28;            // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_1403C33D0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1403C3560
{
    Object_1403C3560* p00;                  // 0x00
    Object_1403C3560* p08;                  // 0x08
    Object_1403C3560* p10;                  // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_1403C3640
{
    char _unk0x00[0xA0];
};
struct Object_1403C3640_1
{
    Object_1403C3640* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1403C38B0
{
    char _unk0x00[0x28];
};
struct Object_1403C38B0_1
{
    Object_1403C38B0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1403C39E0
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};
struct Object_1403C3A70
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1403C3AD0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1403C3F70
{
    void* p00;                          // 0x00
};
struct Object_1403C3F70_1
{
    void* p00;                          // 0x00
};
struct Object_1403C3F70_2
{
    void* _unk0x00[2];
};
struct Object_1403C4020
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual int Slot8();
    char _unk0x08[0x8];
    unsigned char* p10;                     // 0x10
    unsigned char* p18;                     // 0x18
};
struct Object_1403C43F0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    unsigned long long n10;                 // 0x10
    unsigned long long n18;                 // 0x18
    long long n20;                          // 0x20
    unsigned long long n28;                 // 0x28
    unsigned long long n30;                 // 0x30
};
struct Object_1403C43F0_1
{
    char _unk0x00[0x10];
};
struct Object_1403C4560
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct RBNode_1400A60F0
{
    RBNode_1400A60F0* pParent;              // 0x00
    RBNode_1400A60F0* pLeft;                // 0x08
    RBNode_1400A60F0* pRight;               // 0x10
    bool bBlack;                            // 0x18
};
struct Rect_1403C1260
{
    int nLeft;                              // 0x00
    int nTop;                               // 0x04
    int nRight;                             // 0x08
    int nBottom;                            // 0x0C
};
struct Reported
{
    char n00[8];                            // 0x00
    char n08;                               // 0x08
};
struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
struct Text_140384160
{
    Text_140384160(void*);   // 0x0000000140384160
    Text_140384160(const Text_140384160&);
    void* _unk0x00[2];
};
struct Tree_140AA18E0_inC1C40
{
    Node_140AA18E0_inC1C40* pRoot;                  // 0x00
    Node_140AA18E0_inC1C40* pLeftmost;              // 0x08
    Node_140AA18E0_inC1C40* pRightmost;             // 0x10
    void* p18;                              // 0x18
    unsigned long long nSize;               // 0x20
};
struct Vector_1403C02D0
{
    Element_1403C02D0& operator[](unsigned long long);   // 0x00000001403C02D0
    void* _unk0x00[1];
};
struct sub_00000001403BB7C0_Context
{
    char _unk0x00[0x10];
    bool bFlag;                                      // +0x10
};
struct sub_00000001403BB7C0_State
{
    char _unk0x0000[0x1585];
    bool bFlag0x1585;                                // +0x1585
    bool bFlag0x1586;                                // +0x1586
};
struct sub_00000001403BB7C0_State_inB8A10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x8F];
    unsigned char n90;                      // 0x90
};
struct sub_00000001403BB7C0_State_inB8B90
{
    unsigned char n00;                      // 0x00
};
struct sub_00000001403BB7C0_State_inB9750
{
    char _unk0x00[0xE8];
    int nE8;                                // 0xE8
};
struct sub_00000001403BB7C0_State_inB97D0
{
    char _unk0x00[0xBC];
    int nBC;                                // 0xBC
};
struct sub_00000001403BB7C0_State_inB9870
{
    char _unk0x00[0x1585];
    unsigned char bFlag0x1585;              // 0x1585
    unsigned char bFlag0x1586;              // 0x1586
};
struct sub_00000001403BB7C0_State_inB98F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1577];
    int n1580;                              // 0x1580
};
struct sub_00000001403BB7C0_State_inB9930
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0xCC];
    unsigned char nF0;                      // 0xF0
};
struct sub_00000001403BB7C0_State_inB9A40
{
    char _unk0x00[0x1580];
    int n1580;                              // 0x1580
};
struct sub_00000001403BB7C0_State_inB9EB0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct sub_00000001403BB7C0_State_inBA1E0
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
};
struct sub_00000001403BB7C0_State_inBA2B0
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x5F];
    unsigned char nF0;                      // 0xF0
};
struct sub_00000001403BB7C0_State_inBA4A0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    Lines_1403BA4A0 tLines;             // 0x28
    char _unk0x40[0xB0];
    Input_1403BA4A0 tInput;             // 0xF0
};
#pragma pack(push, 1)
struct sub_00000001403BB7C0_State_inBB3B0
{
    char _unk0x00[0xBC];
    int nBC;                                // 0xBC
    char _unk0xC0[0x14C6];
    unsigned char bFlag0x1586;              // 0x1586
    char _unk0x1587[0x1];
    int n1588;                              // 0x1588
    Object_1403BB3B0_3 t158C;               // 0x158C
    Object_1403BB3B0_2 t159C;               // 0x159C
};
#pragma pack(pop)
struct sub_00000001403BB7C0_State_inBB590
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x157B];
    bool b1584;                         // 0x1584
    bool bFlag0x1585;                         // 0x1585
    bool bFlag0x1586;                         // 0x1586
    int n1588;                          // 0x1588
    Rect_1403C1260 tBar;                // 0x158C
    Rect_1403C1260 tThumb;              // 0x159C
};
struct sub_00000001403BB7C0_State_inBB790
{
    char _unk0x00[0x1585];
    unsigned char bFlag0x1585;              // 0x1585
};
struct sub_00000001403BB7C0_State_inBBE50
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct sub_00000001403BE870_Arg
{
    sub_00000001403BE870_Arg(void*);   // 0x00000001403BE870
    sub_00000001403BE870_Arg(const sub_00000001403BE870_Arg&);
    char _unk0x00[0x118];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};

extern char g_0000000149D30580[];   // 0x0000000149D30580
extern char g_0000000145BD9110[];   // 0x0000000145BD9110
extern void* g_0000000149D30570;   // 0x0000000149D30570
extern sub_00000001419E4690_Variable* g_0000000149D32DA8;   // 0x0000000149D32DA8
extern void* g_0000000149D32DB0;   // 0x0000000149D32DB0
extern char g_0000000145BD8603[];   // 0x0000000145BD8603
extern void* g_0000000149D30578;   // 0x0000000149D30578
extern unsigned char g_0000000145BD8607[];   // 0x0000000145BD8607
extern void* g_0000000149D32D98;   // 0x0000000149D32D98
extern void* g_0000000149D32DA0;   // 0x0000000149D32DA0
extern char g_000000014994BC00[];   // 0x000000014994BC00
extern float g_0000000145BD8740[];   // 0x0000000145BD8740
extern char g_00000001481740B8[];   // 0x00000001481740B8
extern char g_00000001481740E8[];   // 0x00000001481740E8
extern char g_0000000145BD9250[];   // 0x0000000145BD9250
extern char g_0000000145BD9220[];   // 0x0000000145BD9220
extern char g_0000000145BD91F0[];   // 0x0000000145BD91F0
extern char g_00000001481740D0[];   // 0x00000001481740D0
extern char g_0000000145BD862A[];   // 0x0000000145BD862A

namespace D2OwnerStrc { 
void* GetHandle(void*, void*);   // 0x00000001403C3A30
// iblis: differs the object is seen here through a placeholder type of this unit
}

void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001437D55F0(void*, size_t);   // 0x00000001437D55F0
// iblis: differs the caller's types

static bool sub_00000001403B96E0(char cArg1);
static int sub_00000001403B9750();
static void sub_00000001403B9770();
static int sub_00000001403B97D0();
static int sub_00000001403B9820();
static int sub_00000001403B9850();
static void sub_00000001403B9870();
static void* sub_00000001403B98B0();
static void sub_00000001403B98F0(void* pArg1);
static void sub_00000001403B9930();
static void sub_00000001403B9970(int nArg1);
static void sub_00000001403B9A40(int nArg1);
static void sub_00000001403B9A80(void* pArg1, int nArg2, int nArg3);
unsigned char sub_00000001403BA150(Object_1403BA150* pArg1);
static void sub_00000001403BA1E0(void* pArg1);
static bool sub_00000001403BA2B0();
unsigned char sub_00000001403BB0E0(Object_1403BB0E0* pArg1);
bool sub_00000001403BB3B0(Object_1403BB3B0* pArg1);
bool sub_00000001403BB590(Message_1403BB590* pMessage);
bool sub_00000001403BB740(Object_1403BB740* pArg1);
bool sub_00000001403BB790(void* pArg1);
bool sub_00000001403BB7C0(sub_00000001403BB7C0_Context* pContext);
static bool sub_00000001403BB950(Object_1403BB950* pArg1);
static void* sub_00000001403BBBF0(void* pArg1, void* pArg2, void* pArg3);
static void sub_00000001403BBD10(void* pArg1);
static void sub_00000001403BBDC0(void* pArg1);
void* sub_00000001403BF420(Object_1403BF420* pArg1);
void* sub_00000001403BF820(Object_1403BF820_1* pArg1, Object_1403BF820* pArg2);
static void* sub_00000001403BF8E0(Object_1403BF8E0* pArg1);
void sub_00000001403BFD40(Object_1403BFD40* pArg1);
static void* sub_00000001403C2950(Object_1403C2950_1* pArg1);
static void sub_00000001403C2AB0(Object_1403C2AB0* pArg1);

extern "C" unsigned long long strlen(const char*);
extern "C" float roundf(float);
void operator delete(void*, unsigned long long);   // 0x00000001437D55F0

// 0x00000001403B8650
void sub_00000001403B8650()
{
    Object_1403B8650* pLocal1 = (Object_1403B8650*)sub_00000001403C13A0();
    pLocal1->n00 = 1;
    if (!sub_00000001403C2D20(g_0000000149D30580))
    {
        sub_00000001403B89C0(g_0000000149D30580);
    }
    Object_1403B8650_1 tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)"clear", (unsigned long long)sub_0000000140335370(&nLocal3));
    Object_1403B8650_2 tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)"Clear the console", (unsigned long long)sub_0000000140335370(&nLocal5));
    Object_1403B8650_3 tLocal6;
    sub_00000001403B2C60(&tLocal6, (void*)sub_00000001403B98F0);
    Object_1403B8650_4 tLocal7;
    sub_00000001403B5E00(&tLocal7);
    unsigned char nLocal9;
    Object_1403B8650_5 tLocal8;
    sub_00000001403353E0(&tLocal8, (void const*)"test", (unsigned long long)sub_0000000140335370(&nLocal9));
    Object_1403B8650_6 tLocal10;
    unsigned char nLocal11;
    sub_00000001403353E0(&tLocal10, (void const*)"Add test output to the console", (unsigned long long)sub_0000000140335370(&nLocal11));
    Object_1403B8650_7 tLocal12;
    sub_00000001403B2C60(&tLocal12, (void*)sub_00000001403BBB70);
    Object_1403B8650_8 tLocal13;
    sub_00000001403B5E00(&tLocal13);
    Object_1403B8650_9 tLocal14;
    unsigned char nLocal15;
    sub_00000001403353E0(&tLocal14, (void const*)"color_test", (unsigned long long)sub_0000000140335370(&nLocal15));
    Object_1403B8650_10 tLocal16;
    unsigned char nLocal17;
    sub_00000001403353E0(&tLocal16, (void const*)"Show all colors", (unsigned long long)sub_0000000140335370(&nLocal17));
    Object_1403B8650_11 tLocal18;
    sub_00000001403B2C60(&tLocal18, (void*)sub_00000001403B9EB0);
    Object_1403B8650_12 tLocal19;
    sub_00000001403B5E00(&tLocal19);
    unsigned char nLocal21;
    Object_1403B8650_13 tLocal20;
    sub_00000001403353E0(&tLocal20, (void const*)"cheat", (unsigned long long)sub_0000000140335370(&nLocal21));
    unsigned char nLocal23;
    Object_1403B8650_14 tLocal22;
    sub_00000001403353E0(&tLocal22, (void const*)"Send cheat command", (unsigned long long)sub_0000000140335370(&nLocal23));
    Object_1403B8650_15 tLocal24;
    sub_00000001403B2C60(&tLocal24, (void*)sub_00000001403BBD10);
    Object_1403B8650_16 tLocal25;
    sub_00000001403B5E00(&tLocal25);
    unsigned char nLocal27;
    Object_1403B8650_17 tLocal26;
    sub_00000001403353E0(&tLocal26, (void const*)"macro", (unsigned long long)sub_0000000140335370(&nLocal27));
    Object_1403B8650_18 tLocal28;
    unsigned char nLocal29;
    sub_00000001403353E0(&tLocal28, (void const*)"Execute macro", (unsigned long long)sub_0000000140335370(&nLocal29));
    Object_1403B8650_19 tLocal30;
    sub_00000001403B2C60(&tLocal30, (void*)sub_00000001403BBDC0);
    Object_1403B8650_20 tLocal31;
    sub_00000001403B5E00(&tLocal31);
    unsigned char nLocal33;
    Object_1403B8650_21 tLocal32;
    sub_00000001403353E0(&tLocal32, (void const*)"help", (unsigned long long)sub_0000000140335370(&nLocal33));
    unsigned char nLocal35;
    Object_1403B8650_22 tLocal34;
    sub_00000001403353E0(&tLocal34, (void const*)"Show all commands", (unsigned long long)sub_0000000140335370(&nLocal35));
    Object_1403B8650_23 tLocal36;
    sub_00000001403B2C60(&tLocal36, (void*)sub_00000001403BBE50);
    Object_1403B8650_24 tLocal37;
    sub_00000001403B5E00(&tLocal37);
    unsigned char nLocal39;
    Object_1403B8650_25 tLocal38;
    sub_00000001403353E0(&tLocal38, (void const*)"debugpanel", (unsigned long long)sub_0000000140335370(&nLocal39));
    Object_1403B8650_26 tLocal40;
    unsigned char nLocal41;
    sub_00000001403353E0(&tLocal40, (void const*)"Activate the QA debug panel", (unsigned long long)sub_0000000140335370(&nLocal41));
    Object_1403B8650_27 tLocal42;
    sub_00000001403B2C00(&tLocal42, Object_1403B5500((void*)sub_000000014065CB70));
    Object_1403B8650_28 tLocal43;
    sub_00000001403B5E00(&tLocal43);
    sub_00000001403B8A10((Object_1403B8A10*)(&tLocal2), 7);
    sub_00000001403E7990(0x10010, (void*)sub_00000001403BB950);
    VectorDestructorIterator((long long)(&tLocal2), 160, 7, (void(*)(void*))sub_00000001403B6300);
}

// 0x00000001403B89C0
void sub_00000001403B89C0(void* pArg1)
{
    void* pLocal1 = sub_00000001403C45B0(pArg1);
    void* pLocal2 = sub_00000001403C2C10(pArg1);
    sub_00000001403B8A10((Object_1403B8A10*)pLocal2, (long long)pLocal1);
}

// 0x00000001403B8A10
void sub_00000001403B8A10(Object_1403B8A10* pArg1, long long nArg2)
{
    sub_00000001403BB7C0_State_inB8A10* pLocal1 = ((sub_00000001403BB7C0_State_inB8A10*)sub_00000001403C13A0());
    if (!pLocal1->n00)
    {
        for (long long nLocal2 = 0; (unsigned long long)nLocal2 < nArg2; ++nLocal2)
        {
            sub_00000001403C3640((Object_1403C3640_1*)g_0000000149D30580, &pArg1[nLocal2]);
        }
        return;
    }
    Object_1403C3030* pLocal3 = (Object_1403C3030*)(&pLocal1->n90);
    for (long long nLocal4 = 0; (unsigned long long)nLocal4 < nArg2; ++nLocal4)
    {
        Object_1403B8A10* pLocal5 = &pArg1[nLocal4];
        void* pLocal6;
        void* pLocal7 = sub_00000001403C3030(pLocal3, &pLocal6, &pLocal5->n00);
        void* pLocal8;
        void* pLocal9 = sub_00000001403C2DE0(pLocal3, &pLocal8);
        if (sub_00000001403C0120(pLocal7, pLocal9))
        {
#line 491 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugConsole.cpp"
            BC_ASSERT(!"Trying to register a duplicate command name!");
            continue;
        }
        sub_00000001403C0030((Object_1403C0030*)(sub_00000001403C0170((Tree_140AA18E0*)pLocal3, &pLocal5->n00)), (Object_1403C0030_1*)pLocal5);
    }
}

// 0x00000001403B8B90
void sub_00000001403B8B90(void* pArg1, ...)
{
    if (!((sub_00000001403BB7C0_State_inB8B90*)sub_00000001403C13A0())->n00)
        return;
    va_list pLocal1;
    va_start(pLocal1, pArg1);
    int nLocal2 = sub_000000014374AC40(nullptr, nullptr, pArg1, pLocal1);
    va_end(pLocal1);
    va_start(pLocal1, pArg1);
    IAllocator_415AEB00* pLocal3 = ((IAllocator_415AEB00*)FOG_GetAllocator());
    void* pLocal4 = (*(Object_1403B8B90**)&pLocal3->pVtbl)->p08(pLocal3, (void*)(long long)(nLocal2 + 1), 16);
    sub_0000000143749BA0(pLocal4, (void*)(long long)(nLocal2 + 1), pArg1, pLocal1);
    va_end(pLocal1);
    sub_00000001403B9B00(pLocal4, 1);
    IAllocator_415AEB00* pLocal5 = ((IAllocator_415AEB00*)FOG_GetAllocator());
    (*(Object_1403B8B90**)&pLocal5->pVtbl)->p20(pLocal5, pLocal4);
}

// 0x00000001403B8CA0
void ConsoleUpdateAndDraw()
{
    Object_1403B8CA0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145BD9110, 1);
    Object_1403B8CA0_1* pLocal2 = (Object_1403B8CA0_1*)sub_00000001403C13A0();
    if (!pLocal2->n00 || !sub_00000001419E3D30(g_0000000149D32DB0))
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    pLocal2->nBC = (int)sub_000000014068CC60((sub_000000014068CC60_Object*)(&pLocal2->nC0));
    if (!pLocal2->nBC)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    int nLocal3 = 0;
    int nLocal4 = 129;
    int nLocal5 = 20;
    int nLocal6 = 200;
    int nLocal7 = 150;
    int nLocal8 = 255;
    int nLocal9 = 125;
    int nLocal10 = 13;
    int nLocal11 = 0;
    int nLocal12 = sub_00000001419E3D10((D2DynamicPathStrc*)g_0000000149D30570);
    int nLocal13 = ((Object_1403B8CA0_2*)sub_0000000140352A80(&nLocal12, &nLocal11, &nLocal10))->n00;
    int nLocal14 = sub_00000001416D0C20(nLocal13);
    int nLocal16;
    void* pLocal15;
    sub_00000001403BE030(&pLocal15, sub_00000001403BE6F0(&nLocal16, &nLocal14));
    int nLocal17 = sub_00000001416D2C70(0);
    int nLocal18 = nLocal17 << 1;
    int nLocal19 = 0;
    int nLocal20 = sub_00000001419E3D10((D2DynamicPathStrc*)g_0000000149D32DA8);
    pLocal2->nE8 = nLocal17 + ((Object_1403B8CA0_2*)sub_0000000140352A80(&nLocal20, &nLocal19, &nLocal18))->n00;
    int nLocal21 = pLocal2->nE8;
    void* pLocal22 = sub_00000001403B98B0();
    int nLocal23 = *(int*)((char*)&pLocal22 + 0);
    sub_0000000141002D00(0, 0, nLocal23, pLocal2->nBC, 0, 129);
    sub_0000000141002D00(0, pLocal2->nBC - nLocal21, nLocal23, pLocal2->nBC, 0, 129);
    int nLocal24 = 5;
    int nLocal25 = pLocal2->nBC - nLocal21;
    void* pLocal26 = (void*)"> ";
    int nLocal27 = (int)strlen((const char*)pLocal26);
    Object_1403B8CA0_3 tLocal28;
    unsigned char nLocal29;
    sub_00000001403353E0(&tLocal28, pLocal26, (unsigned long long)sub_0000000140335370(&nLocal29));
    sub_00000001403C2910(&tLocal28, &pLocal2->nF0);
    Object_1403B8CA0_4 tLocal30;
    sub_00000001403BE0C0(&tLocal30, sub_000000014033DC20(&tLocal28));
    int nLocal31 = nLocal24 + sub_0000000140382210((unsigned long long)(sub_00000001416D2440(&tLocal30, (long long)(pLocal2->n118 + nLocal27), 1, 0)));
    int nLocal32 = 4;
    if ((unsigned int)sub_0000000143701630() / 500 & 1)
    {
        sub_0000000141002D00(nLocal31, nLocal25, nLocal31 + 4, nLocal25 + nLocal21, 20, 200);
    }
    else
    {
        sub_0000000141002D00(nLocal31, nLocal25, nLocal31 + 4, nLocal25 + nLocal21, 20, 150);
    }
    sub_00000001416D2880(&tLocal30, nLocal24, nLocal25 + nLocal21, 0, 0, 5);
    Object_1403B8CA0_5* pLocal33 = (Object_1403B8CA0_5*)(&pLocal2->n118);
    if (pLocal33->n04 != pLocal33->n08)
    {
        int nLocal34 = nLocal24 + sub_0000000140382210((unsigned long long)(sub_00000001416D2440(&tLocal30, (long long)(pLocal33->n04 + nLocal27), 1, 0)));
        int nLocal35 = nLocal24 + sub_0000000140382210((unsigned long long)(sub_00000001416D2440(&tLocal30, (long long)(pLocal33->n08 + nLocal27), 1, 0)));
        sub_0000000141002D00(nLocal34 < nLocal35 ? nLocal34 : nLocal35, nLocal25, nLocal34 > nLocal35 ? nLocal34 : nLocal35, nLocal25 + nLocal21, 255, 125);
    }
    int nLocal36 = sub_00000001403B97D0();
    nLocal25 -= nLocal21;
    int nLocal37 = (int)(long long)((char*)sub_00000001403C45D0(&pLocal2->n08) - 1) - pLocal2->n1580;
    int nLocal38 = (int)(long long)((char*)sub_00000001403C45D0(&pLocal2->n08) - 1);
    int nLocal39 = sub_00000001403B9820();
    int nLocal40 = nLocal37 - ((Object_1403B8CA0_6*)sub_00000001403BE3A0(&nLocal39, &nLocal38))->n00;
    int nLocal41 = 0;
    nLocal40 = ((Object_1403B8CA0_7*)sub_00000001403BE2E0(&nLocal40, &nLocal41))->n00;
    int nLocal42 = nLocal37;
    for (; nLocal42 >= nLocal40; --nLocal42)
    {
        void* pLocal43 = &pLocal2->n08;
        Object_1403B8CA0_9* pLocal44 = (Object_1403B8CA0_9*)sub_00000001403C0260(pLocal43, (void*)(long long)nLocal42);
        Object_1403B8CA0_8 tLocal45;
        sub_00000001403BE0F0(&tLocal45, sub_000000014033DC20(&pLocal44->n00));
        sub_00000001416D2880(&tLocal45, nLocal24, nLocal25 + nLocal21, pLocal44->n28, 0, 5);
        nLocal25 -= nLocal21;
        if (nLocal25 + nLocal21 < 0)
        {
            break;
        }
    }
    int nLocal46 = (int)(long long)sub_00000001403C45D0(&pLocal2->n08);
    pLocal2->n1584 = sub_00000001403B9820() && sub_00000001403C45D0(&pLocal2->n08) && sub_00000001403B9820() < nLocal46 ? 1 : 0;
    if (pLocal2->n1584)
    {
        int nLocal47 = nLocal36;
        int nLocal48 = 15;
        void* pLocal49 = &pLocal2->n158C;
        sub_00000001403C1480((Object_1403C15A0*)pLocal49, nLocal23 - nLocal48, 0);
        void* pLocal50 = &pLocal2->n158C;
        sub_00000001403C1520((Object_1403C1520_1*)pLocal50, nLocal48, nLocal36);
        ((void(*)(Object_1403B8CA0_10, int, int))sub_00000001403B9A80)(*(Object_1403B8CA0_10*)(&pLocal2->n158C), 20, 150);
        float fLocal51 = 0.100000001f;
        float fLocal52 = (float)sub_00000001403B9820() / (float)nLocal46;
        float fLocal53 = ((Object_1403B8CA0_11*)sub_00000001403BE340((Object_1403BE340_1*)(&fLocal52), (Object_1403BE340*)(&fLocal51)))->f00;
        int nLocal54 = 0;
        int nLocal55 = (int)roundf(fLocal53 * (float)nLocal47);
        int nLocal56 = ((Object_1403B8CA0_2*)sub_0000000140352A80(&nLocal55, &nLocal54, &nLocal47))->n00;
        int nLocal57 = nLocal47 - nLocal56;
        auto xTmp50 = (float)pLocal2->n1580 / ((float)nLocal46 - (float)sub_00000001403B9820());
        int nLocal58 = nLocal36 - (int)roundf(xTmp50 * (float)nLocal57);
        void* pLocal59 = &pLocal2->n159C;
        sub_00000001403C1480((Object_1403C15A0*)pLocal59, nLocal23 - nLocal48, nLocal58 - nLocal56);
        void* pLocal60 = &pLocal2->n159C;
        sub_00000001403C1520((Object_1403C1520_1*)pLocal60, sub_00000001403C15A0((Object_1403C15A0*)(&pLocal2->n158C)), nLocal56);
        int nLocal61 = pLocal2->n1585 ? 255 : 200;
        ((void(*)(Object_1403B8CA0_10, int, int))sub_00000001403B9A80)(*(Object_1403B8CA0_10*)(&pLocal2->n159C), 20, nLocal61);
    }
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal28));
    sub_00000001403BFC10(&pLocal15);
    sub_000000014033AAB0(&tLocal1);
}

// 0x00000001403B96E0
static bool sub_00000001403B96E0(char cArg1)
{
    return cArg1 != 0 && !sub_0000000143AB13A0(cArg1);
}

// 0x00000001403B9750
static int sub_00000001403B9750()
{
    return ((sub_00000001403BB7C0_State_inB9750*)sub_00000001403C13A0())->nE8;
}

// 0x00000001403B9770
static void sub_00000001403B9770()
{
    Object_1403B9770* pLocal1 = (Object_1403B9770*)sub_00000001403C13A0();
    pLocal1->n40 = 0;
    sub_00000001403C2B10(&pLocal1->n48);
    pLocal1->n60 = 0;
    pLocal1->p68 = 0;
    sub_00000001403C2B10(&pLocal1->n70);
}

// 0x00000001403B97D0
static int sub_00000001403B97D0()
{
    sub_00000001403BB7C0_State_inB97D0* pLocal1 = ((sub_00000001403BB7C0_State_inB97D0*)sub_00000001403C13A0());
    int nLocal2 = pLocal1->nBC - sub_00000001403B9750();
    int nLocal3 = 0;
    return *(int*)sub_00000001403BE2E0(&nLocal2, &nLocal3);
}

// 0x00000001403B9820
static int sub_00000001403B9820()
{
    return sub_00000001403B97D0() / sub_00000001403B9750();
}

// 0x00000001403B9850
static int sub_00000001403B9850()
{
    return sub_00000001403B9820() - 1;
}

// 0x00000001403B9870
static void sub_00000001403B9870()
{
    sub_00000001403BB7C0_State_inB9870* pLocal1 = ((sub_00000001403BB7C0_State_inB9870*)sub_00000001403C13A0());
    pLocal1->bFlag0x1585 = 0;
    pLocal1->bFlag0x1586 = 0;
}

// 0x00000001403B98B0
static void* sub_00000001403B98B0()
{
    Object_1403B98B0 tLocal1 = {};
    sub_00000001410006F0(&tLocal1, &tLocal1.n04);
    return (void*)(*(long long*)((char*)&tLocal1 + 0));
}

// 0x00000001403B98F0
static void sub_00000001403B98F0(void* pArg1)
{
    sub_00000001403BB7C0_State_inB98F0* pLocal1 = ((sub_00000001403BB7C0_State_inB98F0*)sub_00000001403C13A0());
    sub_00000001403C2AB0((Object_1403C2AB0*)(&pLocal1->n08));
    pLocal1->n1580 = 0;
}

// 0x00000001403B9930
static void sub_00000001403B9930()
{
    sub_00000001403BB7C0_State_inB9930* pLocal1 = ((sub_00000001403BB7C0_State_inB9930*)sub_00000001403C13A0());
    sub_00000001403C11C0((Object_1403C11C0*)(&pLocal1->nF0));
    pLocal1->n20 = -1;
}

// 0x00000001403B9970
static void sub_00000001403B9970(int nArg1)
{
    sub_00000001403BB7C0_State_inB98F0* pLocal1 = ((sub_00000001403BB7C0_State_inB98F0*)sub_00000001403C13A0());
    int nLocal2 = (int)sub_00000001403C45D0(&pLocal1->n08);
    pLocal1->n1580 = nArg1;
    if (sub_00000001403B9820() > nLocal2)
    {
        pLocal1->n1580 = 0;
        return;
    }
    if (pLocal1->n1580 < 0)
    {
        pLocal1->n1580 = 0;
        return;
    }
    if (pLocal1->n1580 > nLocal2 - sub_00000001403B9820())
    {
        int nLocal3 = sub_0000000140382210((unsigned long long)(sub_00000001403C45D0(&pLocal1->n08)));
        pLocal1->n1580 = nLocal3 - sub_00000001403B9820();
    }
}

// 0x00000001403B9A40
static void sub_00000001403B9A40(int nArg1)
{
    sub_00000001403BB7C0_State_inB9A40* pLocal1 = ((sub_00000001403BB7C0_State_inB9A40*)sub_00000001403C13A0());
    int nLocal2 = pLocal1->n1580 + nArg1;
    sub_00000001403B9970(nLocal2);
}

// 0x00000001403B9A80
static void sub_00000001403B9A80(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = sub_00000001403C11A0((char*)pArg1);
    int nLocal2 = sub_00000001403C1460((char*)pArg1);
    int nLocal3 = sub_00000001403C1580(pArg1);
    int nLocal4 = sub_00000001403C1450(pArg1);
    sub_0000000141002D00(nLocal4, nLocal3, nLocal2, nLocal1, *(unsigned char*)&nArg2, *(unsigned char*)&nArg3);
}

// 0x00000001403B9B00
void sub_00000001403B9B00(void* pArg1, int nArg2)
{
    Object_1403B9B00 tLocal1;
    Object_1403B9B00* pLocal2 = &tLocal1;
    Object_1403B7FE0_1 tLocal3;
    sub_00000001419F4D40(&tLocal3, sub_0000000140384160((Object_140384160*)pLocal2, pArg1), 10, 0);
    if (sub_00000001403B8000(&tLocal3) > (void*)1 && sub_00000001403975D0(sub_00000001403C2980(&tLocal3)))
        sub_00000001403C34C0(&tLocal3);
    void* pLocal4 = (void*)"# ";
    int nLocal5 = 0;
    if (nArg2 == 0)
    {
        pLocal4 = (void*)"> ";
        nLocal5 = 0;
    }
    else if (nArg2 == 1)
    {
        pLocal4 = g_0000000145BD8603;
        nLocal5 = 12;
    }
    unsigned char nLocal6 = 1;
    Object_1403B7FE0_1* pLocal7 = &tLocal3;
    Object_1403B9B00_1* pLocal8 = (Object_1403B9B00_1*)sub_00000001403B7FC0(pLocal7);
    for (Object_1403B9B00_1* pLocal9 = (Object_1403B9B00_1*)sub_00000001403B7FE0(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        Object_1403B9B00_1* pLocal10 = pLocal8;
        if (nLocal6)
        {
            nLocal6 = 0;
            if (sub_00000001419E3D30(g_0000000149D30578))
            {
                void* pLocal11 = (void*)sub_0000000143794CB0();
                int nLocal12 = sub_0000000143794FC0();
                void* pLocal13 = pLocal11;
                Object_1403B9B00_2 tLocal14;
                Object_1403B9B00_3 tLocal15;
                tLocal14 = *(Object_1403B9B00_2*)((void*(*)(void*, void*, int))bcToDateTime)(&tLocal15, pLocal13, nLocal12);
                Object_1403B9B00_4 tLocal16;
                sub_00000001403BDF40(&tLocal16, (void*)"%H:%M:%S", &tLocal14);
                int nLocal17 = PrismGetFrameCount();
                Buffer tLocal18;
                sub_00000001403C31D0(pLocal10, nullptr, (Object_1403C31D0*)sub_000000014376CC50(&tLocal18, (void*)"%s.%d(%d)%s ", &tLocal16, tLocal14.n00 / 0xF4240, nLocal17, pLocal4));
                ((void(*)(Buffer&))FreeBuffer)(tLocal18);
            }
            else
            {
                Buffer tLocal19;
                sub_00000001403C31D0(pLocal10, nullptr, (Object_1403C31D0*)sub_000000014376CC50(&tLocal19, (void*)"(%d)%s ", PrismGetFrameCount(), pLocal4));
                ((void(*)(Buffer&))FreeBuffer)(tLocal19);
            }
        }
        else
            sub_000000014033E7C0(pLocal10, nullptr, pLocal4);
    }
    sub_00000001403BB7C0_State_inB98F0* pLocal20 = ((sub_00000001403BB7C0_State_inB98F0*)sub_00000001403C13A0());
    Object_1403B7FE0_1* pLocal21 = &tLocal3;
    Object_1403B9B00_5* pLocal22 = (Object_1403B9B00_5*)sub_00000001403B7FC0(pLocal21);
    for (Object_1403B9B00_5* pLocal23 = (Object_1403B9B00_5*)sub_00000001403B7FE0(pLocal21); pLocal22 != pLocal23; ++pLocal22)
    {
        Object_1403B9B00_5* pLocal24 = pLocal22;
        Object_1403BF8E0_inB9B00 tLocal25;
        sub_00000001403BF8E0((Object_1403BF8E0*)(&tLocal25));
        Erase(&tLocal25, pLocal24);
        tLocal25.n28 = (unsigned char)nLocal5;
        void* pLocal26 = &pLocal20->n08;
        sub_00000001403C3780(pLocal26, &tLocal25);
        sub_00000001403BFDE0(&tLocal25);
    }
    if (pLocal20->n1580 != 0)
        sub_00000001403B9A40(sub_0000000140382210((unsigned long long)(sub_00000001403B8000(&tLocal3))));
    sub_0000000140335530((DynArray*)(&tLocal3));
}

// 0x00000001403B9EB0
void sub_00000001403B9EB0(void* pArg1)
{
    sub_00000001403BB7C0_State_inB9EB0* pLocal1 = ((sub_00000001403BB7C0_State_inB9EB0*)sub_00000001403C13A0());
    sub_00000001403B8B90((void*)"FONTCOLOR_WHITE");
    ((Object_1403B9EB0*)sub_00000001403C2950((Object_1403C2950_1*)(&pLocal1->n08)))->n28 = 0;
    sub_00000001403B8B90((void*)"FONTCOLOR_RED");
    ((Object_1403B9EB0_1*)sub_00000001403C2950((Object_1403C2950_1*)(&pLocal1->n08)))->n28 = 1;
    sub_00000001403B8B90((void*)"FONTCOLOR_GREEN");
    ((Object_1403B9EB0_2*)sub_00000001403C2950((Object_1403C2950_1*)(&pLocal1->n08)))->n28 = 2;
    sub_00000001403B8B90((void*)"FONTCOLOR_BLUE");
    ((Object_1403B9EB0_3*)sub_00000001403C2950((Object_1403C2950_1*)(&pLocal1->n08)))->n28 = 3;
    sub_00000001403B8B90((void*)"FONTCOLOR_GOLD");
    ((Object_1403B9EB0_4*)sub_00000001403C2950((Object_1403C2950_1*)(&pLocal1->n08)))->n28 = 4;
    sub_00000001403B8B90((void*)"FONTCOLOR_GREY");
    ((Object_1403B9EB0_5*)sub_00000001403C2950((Object_1403C2950_1*)(&pLocal1->n08)))->n28 = 5;
    sub_00000001403B8B90((void*)"FONTCOLOR_BLACK");
    ((Object_1403B9EB0_6*)sub_00000001403C2950((Object_1403C2950_1*)(&pLocal1->n08)))->n28 = 6;
    sub_00000001403B8B90((void*)"FONTCOLOR_ORANGE");
    ((Object_1403B9EB0_7*)sub_00000001403C2950((Object_1403C2950_1*)(&pLocal1->n08)))->n28 = 8;
    sub_00000001403B8B90((void*)"FONTCOLOR_YELLOW");
    ((Object_1403B9EB0_8*)sub_00000001403C2950((Object_1403C2950_1*)(&pLocal1->n08)))->n28 = 9;
    sub_00000001403B8B90((void*)"FONTCOLOR_DARKGREEN");
    ((Object_1403B9EB0_9*)sub_00000001403C2950((Object_1403C2950_1*)(&pLocal1->n08)))->n28 = 10;
    sub_00000001403B8B90((void*)"FONTCOLOR_PURPLE");
    ((Object_1403B9EB0_10*)sub_00000001403C2950((Object_1403C2950_1*)(&pLocal1->n08)))->n28 = 11;
    sub_00000001403B8B90((void*)"FONTCOLOR_NEWCHAR");
    ((Object_1403B9EB0_11*)sub_00000001403C2950((Object_1403C2950_1*)(&pLocal1->n08)))->n28 = 12;
    sub_00000001403B8B90((void*)"FONTCOLOR_EMOTE");
    ((Object_1403B9EB0_12*)sub_00000001403C2950((Object_1403C2950_1*)(&pLocal1->n08)))->n28 = 5;
    sub_00000001403B8B90((void*)"FONTCOLOR_WHISPER");
    ((Object_1403B9EB0_13*)sub_00000001403C2950((Object_1403C2950_1*)(&pLocal1->n08)))->n28 = 2;
    sub_00000001403B8B90((void*)"FONTCOLOR_SYSOP");
    ((Object_1403B9EB0_14*)sub_00000001403C2950((Object_1403C2950_1*)(&pLocal1->n08)))->n28 = 3;
    sub_00000001403B8B90((void*)"FONTCOLOR_BNET");
    ((Object_1403B9EB0_15*)sub_00000001403C2950((Object_1403C2950_1*)(&pLocal1->n08)))->n28 = 3;
    sub_00000001403B8B90((void*)"FONTCOLOR_BLIZ");
    ((Object_1403B9EB0_16*)sub_00000001403C2950((Object_1403C2950_1*)(&pLocal1->n08)))->n28 = 3;
    sub_00000001403B8B90((void*)"FONTCOLOR_REFEREE");
    ((Object_1403B9EB0_17*)sub_00000001403C2950((Object_1403C2950_1*)(&pLocal1->n08)))->n28 = 5;
    sub_00000001403B8B90((void*)"FONTCOLOR_GUILDOP");
    ((Object_1403B9EB0_18*)sub_00000001403C2950((Object_1403C2950_1*)(&pLocal1->n08)))->n28 = 7;
}

// 0x00000001403BA150
unsigned char sub_00000001403BA150(Object_1403BA150* pArg1)
{
    int nLocal1 = pArg1->n10;
    if (nLocal1 == 96 || nLocal1 == 9)
    {
        return 0;
    }
    sub_00000001403B9770();
    unsigned char nLocal2 = 1;
    unsigned char nLocal3 = OsInputIsKeyDown(17) ? true : false;
    if (!nLocal3)
    {
        void* pLocal4 = &((Object_1403BA150_1*)sub_00000001403C13A0())->nF0;
        nLocal2 = (unsigned char)sub_000000014068DCA0(pLocal4, nLocal1);
    }
    return (unsigned char)nLocal2;
}

// 0x00000001403BA1E0
static void sub_00000001403BA1E0(void* pArg1)
{
    sub_00000001403BB7C0_State_inBA1E0* pLocal1 = ((sub_00000001403BB7C0_State_inBA1E0*)sub_00000001403C13A0());
    pLocal1->n20 = -1;
    if (!sub_00000001403C2DA0(&pLocal1->n28) && sub_00000001403BD260(sub_00000001403C2980(&pLocal1->n28), pArg1))
        return;
    void* pLocal2 = &pLocal1->n28;
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)pArg1, (unsigned long long)sub_0000000140335370(&nLocal4));
    sub_00000001403363A0(pLocal2, &tLocal3);
    ((void(*)(Buffer&))FreeBuffer)(tLocal3);
}

// 0x00000001403BA2B0
static bool sub_00000001403BA2B0()
{
    sub_00000001403BB7C0_State_inBA2B0* pLocal1 = ((sub_00000001403BB7C0_State_inBA2B0*)sub_00000001403C13A0());
    char* pLocal2 = (char*)sub_000000014033DC20(&pLocal1->nF0);
    if (!pLocal2[0])
        return false;
    sub_00000001403B9B00(pLocal2, 0);
    sub_00000001403BA1E0(pLocal2);
    Object_1403BA2B0 tLocal3;
    Object_1403BA2B0* pLocal4 = &tLocal3;
    Object_1403BA2B0_1 tLocal5;
    sub_00000001419F4D40(&tLocal5, sub_0000000140384160((Object_140384160*)pLocal4, pLocal2), 32, 1);
    sub_00000001403C11C0((Object_1403C11C0*)(&pLocal1->nF0));
    if (sub_00000001403C2DA0(&tLocal5))
    {
        bool bLocal6 = false;
        sub_0000000140335530(&tLocal5);
        return bLocal6;
    }
    sub_00000001403B9970(0);
    Object_1403C3030* pLocal7 = (Object_1403C3030*)(&pLocal1->n90);
    void* pLocal8;
    sub_00000001403C3030(pLocal7, &pLocal8, sub_00000001403C02D0(&tLocal5, nullptr));
    void* pLocal9 = &pLocal1->n90;
    void* pLocal10;
    if (sub_00000001403C00D0((void**)(&pLocal8), (void**)(sub_00000001403C2DE0(pLocal9, &pLocal10))))
    {
        sub_00000001403B8B90((void*)"Invalid command: %s", sub_000000014033DC20(sub_00000001403C02D0(&tLocal5, nullptr)));
        bool bLocal11 = false;
        sub_0000000140335530(&tLocal5);
        return bLocal11;
    }
    if (sub_00000001403BD210(&((Object_1403BA2B0_2*)sub_00000001403C04C0(&pLocal8))->n78, nullptr))
    {
        bool bLocal12 = false;
        sub_0000000140335530(&tLocal5);
        return bLocal12;
    }
    void* pLocal13 = &((Object_1403BA2B0_3*)sub_00000001403C04C0(&pLocal8))->n78;
    sub_00000001403C0BF0(pLocal13, &tLocal5);
    bool bLocal14 = true;
    sub_0000000140335530(&tLocal5);
    return bLocal14;
}

// 0x00000001403BA4A0
void sub_00000001403BA4A0(int nStep)
{
    sub_00000001403BB7C0_State_inBA4A0* pState = ((sub_00000001403BB7C0_State_inBA4A0*)sub_00000001403C13A0());
    int nCount = (int)(long long)sub_00000001403B8000(&pState->tLines);
    if (!nStep || !nCount)
    {
        return;
    }
    if (pState->n20 == -1)
    {
        pState->n20 = nCount;
    }
    int nLine = pState->n20 - nStep;
    nLine = *(int*)((void*(*)(const int&, const int&, const int&))sub_0000000140352A80)(nLine, 0, nCount);
    pState->n20 = nLine;
    if (nLine == nCount)
    {
        pState->tInput.sub_000000014068DC30(Text_140384160((void*)g_0000000145BD8607));
    }
    else
    {
        pState->tInput.sub_000000014068DC30(pState->tLines[nLine].Make());
    }
}

// 0x00000001403BA5F0
void* sub_00000001403BA5F0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_1403BA5F0 tLocal1;
    InlineString16(&tLocal1);
    if (sub_00000001403C2DA0(pArg2))
    {
        InlineString16(pArg1);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
        return pArg1;
    }
    Object_1403BA5F0_1* pLocal2 = (Object_1403BA5F0_1*)sub_00000001403C13A0();
    void* pLocal3 = &pLocal2->n90;
    void* pLocal4;
    sub_00000001403C3030((Object_1403C3030*)pLocal3, &pLocal4, sub_00000001403B6430(pArg2, 0));
    void* pLocal5 = &pLocal2->n90;
    void* pLocal6;
    if (sub_00000001403C00D0(&pLocal4, (void**)sub_00000001403C2DE0(pLocal5, &pLocal6)))
    {
        sub_0000000140335390(pArg1, &tLocal1);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
        return pArg1;
    }
    if (sub_00000001403C2DA0(&pLocal2->n70))
    {
        if (sub_00000001403C0440(&((Object_1403BA5F0_2*)sub_00000001403C04C0(&pLocal4))->nA0))
        {
            sub_00000001403B9770();
            void* pLocal7 = &((Object_1403BA5F0_2*)sub_00000001403C04C0(&pLocal4))->nA0;
            Object_1403BA5F0_3 tLocal8;
            sub_00000001403BFFE0((Object_1403BFFE0*)(&pLocal2->n70), (Object_1403BFFE0_1*)sub_00000001403C0B20((Object_1403C0B20*)pLocal7, &tLocal8, pArg2));
            sub_00000001403B62D0(&tLocal8);
            if (!sub_00000001403C2DA0(&pLocal2->n70))
            {
                void* pLocal9 = &pLocal2->n70;
                Erase(&tLocal1, &((Vector_1403C02D0*)pLocal9)->operator[]((long long)pLocal2->n60));
            }
        }
    }
    else
    {
        if (nArg3)
        {
            --pLocal2->n60;
            if (pLocal2->n60 < 0)
            {
                pLocal2->n60 = sub_0000000140382210((unsigned long long)(sub_00000001403B8000(&pLocal2->n70))) - 1;
            }
        }
        else
        {
            ++pLocal2->n60;
            if (pLocal2->n60 >= (int)(long long)sub_00000001403B8000(&pLocal2->n70))
            {
                pLocal2->n60 = 0;
            }
        }
        void* pLocal10 = &pLocal2->n70;
        Erase(&tLocal1, &((Vector_1403C02D0*)pLocal10)->operator[]((long long)pLocal2->n60));
    }
    sub_0000000140335390(pArg1, &tLocal1);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
    return pArg1;
}

// 0x00000001403BA8E0
void sub_00000001403BA8E0(unsigned char nArg1)
{
    Object_1403BA8E0* pLocal1 = (Object_1403BA8E0*)sub_00000001403C13A0();
    void* pLocal2 = &pLocal1->nF0;
    void* pLocal3 = sub_000000014033EFC0(pLocal2);
    Object_1403BA8E0_1 tLocal5;
    void* pLocal4 = &tLocal5;
    Object_1403BA8E0_2 tLocal6;
    sub_00000001419F4D40(&tLocal6, ((sub_00000001403C03E0_Pair*)pLocal2)->Make(pLocal4), 32, 0);
    if (sub_00000001403B8000(&tLocal6) > (void*)1)
    {
        Object_1403BA8E0_3 tLocal7;
        sub_00000001403BA5F0(&tLocal7, &tLocal6, nArg1);
        if (!sub_00000001403975D0(&tLocal7))
        {
            Object_1403BA8E0_4 tLocal8;
            InlineString16(&tLocal8);
            if (!pLocal1->n68)
            {
                if (pLocal1->n88)
                {
                    pLocal1->n68 = (unsigned long long)sub_0000000140397DD0((Object_140397DD0*)pLocal2, 32, 0);
                }
                else
                {
                    pLocal1->n68 = (unsigned long long)sub_00000001403C3F20(pLocal2, 32, (void*)0xFFFFFFFFFFFFFFFFULL);
                }
                ++pLocal1->n68;
            }
            void* pLocal9 = (void*)pLocal1->n68;
            pLocal9 != (void*)-1 || (_wassert(L"start != blz::string::npos", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugConsole.cpp", 654), 0);
            if (pLocal9 != sub_000000014033EFC0(pLocal2))
            {
                Erase(&tLocal8, pLocal2);
                sub_00000001403C3A70(&tLocal8, pLocal9, (char*)sub_000000014033EFC0(&tLocal8) - 1, (Object_1403C3A70*)(&tLocal7));
            }
            else
            {
                Erase(&tLocal8, pLocal2);
                sub_00000001403C2910(&tLocal8, &tLocal7);
            }
            void* pLocal10 = &pLocal1->nF0;
            Object_1403BA8E0_5 tLocal12;
            void* pLocal11 = &tLocal12;
            sub_000000014068DC30((Object_14068DC30*)pLocal10, ((sub_00000001403C03E0_Pair*)(&tLocal8))->Make(pLocal11));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal8));
        }
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal7));
    }
    else
    {
        if (sub_00000001403C2DA0(&pLocal1->n48))
        {
            void* pLocal13 = &pLocal1->n90;
            void* pLocal14;
            sub_00000001403C29D0(pLocal13, &pLocal14);
            void* pLocal15;
            sub_00000001403C2DE0(pLocal13, &pLocal15);
            for (; sub_00000001403C0120(&pLocal14, &pLocal15); sub_00000001403C0570(&pLocal14))
            {
                Object_1403BA8E0_6* pLocal16 = (Object_1403BA8E0_6*)sub_00000001403C0500(&pLocal14);
                void* pLocal17 = sub_000000014033DC20(&pLocal16->n00);
                void* pLocal18 = sub_000000014033DC20(pLocal2);
                if (!sub_00000001403B7990(pLocal18, pLocal17, (unsigned long long)pLocal3))
                {
                    void* pLocal19 = &pLocal1->n48;
                    sub_00000001403C38B0((Object_1403C38B0_1*)pLocal19, &pLocal16->n00);
                }
            }
            pLocal1->n40 = 0;
            if (!sub_00000001403C2DA0(&pLocal1->n48))
            {
                void* pLocal20 = sub_00000001403B7FE0((Object_1403B7FE0_1*)(&pLocal1->n48));
                void* pLocal21 = sub_00000001403B7FC0(&pLocal1->n48);
                sub_00000001403B5610(pLocal21, pLocal20);
                if (nArg1)
                {
                    pLocal1->n40 = sub_0000000140382210((unsigned long long)(sub_00000001403B8000(&pLocal1->n48))) - 1;
                }
                void* pLocal22 = &pLocal1->nF0;
                Object_1403BA8E0_7 tLocal24;
                void* pLocal23 = &tLocal24;
                void* pLocal25 = &pLocal1->n48;
                void* pLocal26 = &((Vector_1403C02D0*)pLocal25)->operator[]((long long)pLocal1->n40);
                sub_000000014068DC30((Object_14068DC30*)pLocal22, ((sub_00000001403C03E0_Pair*)pLocal26)->Make(pLocal23));
            }
            if (sub_00000001403B8000(&pLocal1->n48) <= (void*)1)
            {
            }
            else
            {
                if (sub_00000001403B8000(&pLocal1->n48) <= (void*)5)
                {
                    sub_00000001403B8B90((void*)"Possible completions:");
                    void* pLocal27 = &pLocal1->n48;
                    Object_1403BA8E0_8* pLocal28 = (Object_1403BA8E0_8*)sub_00000001403B7FC0(pLocal27);
                    void* pLocal29 = sub_00000001403B7FE0((Object_1403B7FE0_1*)pLocal27);
                    for (; pLocal28 != pLocal29; pLocal28 = (Object_1403BA8E0_8*)(&pLocal28->n28))
                    {
                        void* pLocal30 = pLocal28;
                        Object_1403BA8E0_9* pLocal31 = (Object_1403BA8E0_9*)sub_00000001419E47F0(sub_000000014033DC20(pLocal30));
                        if (pLocal31)
                        {
                            void* pLocal32 = sub_000000014033DC20(sub_00000001419E3DD0(pLocal31));
                            void* pLocal33 = sub_000000014033DC20(&pLocal31->n00);
                            sub_00000001403B8B90((void*)"    %s : %s", pLocal33, pLocal32);
                        }
                        else
                        {
                            sub_00000001403B8B90((void*)"    %s", sub_000000014033DC20(pLocal30));
                        }
                    }
                }
                else
                {
                    unsigned char nLocal35;
                    Object_1403BA8E0_10 tLocal34;
                    sub_00000001403353E0(&tLocal34, (void const*)"Possible completions: ", (unsigned long long)sub_0000000140335370(&nLocal35));
                    int nLocal36 = 0;
                    int nLocal37 = 5;
                    void* pLocal38 = &pLocal1->n48;
                    Object_1403BA8E0_11* pLocal39 = (Object_1403BA8E0_11*)sub_00000001403B7FC0(pLocal38);
                    void* pLocal40 = sub_00000001403B7FE0((Object_1403B7FE0_1*)pLocal38);
                    for (; pLocal39 != pLocal40; pLocal39 = (Object_1403BA8E0_11*)(&pLocal39->n28))
                    {
                        void* pLocal41 = pLocal39;
                        sub_000000014033DA40(&tLocal34, (void*)" %s", sub_000000014033DC20(pLocal41));
                        ++nLocal36;
                        if (nLocal36 == 5)
                        {
                            sub_000000014033DA40(&tLocal34, (void*)" + %d more", (char*)sub_00000001403B8000(&pLocal1->n48) - (long long)nLocal36);
                            break;
                        }
                    }
                    sub_00000001403B8B90(sub_000000014033DC20(&tLocal34));
                    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal34));
                }
            }
        }
        else
        {
            if (nArg1)
            {
                --pLocal1->n40;
                if (pLocal1->n40 < 0)
                {
                    pLocal1->n40 = sub_0000000140382210((unsigned long long)(sub_00000001403B8000(&pLocal1->n48))) - 1;
                }
            }
            else
            {
                ++pLocal1->n40;
                if (pLocal1->n40 >= (int)(long long)sub_00000001403B8000(&pLocal1->n48))
                {
                    pLocal1->n40 = 0;
                }
            }
            void* pLocal42 = &pLocal1->nF0;
            Object_1403BA8E0_12 tLocal44;
            void* pLocal43 = &tLocal44;
            void* pLocal45 = &pLocal1->n48;
            void* pLocal46 = &((Vector_1403C02D0*)pLocal45)->operator[]((long long)pLocal1->n40);
            sub_000000014068DC30((Object_14068DC30*)pLocal42, ((sub_00000001403C03E0_Pair*)pLocal46)->Make(pLocal43));
        }
    }
    ((SharedPtr_141472710*)(&tLocal6))->SharedPtr_141472710::~SharedPtr_141472710();
}

// 0x00000001403BB0E0
unsigned char sub_00000001403BB0E0(Object_1403BB0E0* pArg1)
{
    int nLocal1 = pArg1->n10;
    unsigned char nLocal2 = OsInputIsKeyDown(16) ? true : false;
    unsigned char nLocal3 = OsInputIsKeyDown(17) ? true : false;
    unsigned char nLocal4 = 0;
    switch (nLocal1)
    {
    case 38:
    {
        sub_00000001403BA4A0(1);
        nLocal4 = 1;
        break;
    }
    case 40:
    {
        sub_00000001403BA4A0(-1);
        nLocal4 = 1;
        break;
    }
    case 9:
    {
        sub_00000001403BA8E0(nLocal2);
        nLocal4 = 1;
        break;
    }
    case 13:
    {
        sub_00000001403BA2B0();
        nLocal4 = 1;
        break;
    }
    case 33:
    {
        sub_00000001403B9A40(sub_00000001403B9850());
        nLocal4 = 1;
        break;
    }
    case 34:
    {
        sub_00000001403B9A40(-sub_00000001403B9850());
        nLocal4 = 1;
        break;
    }
    case 36:
    {
        if (nLocal3)
        {
            sub_00000001403B9A40((int)(long long)sub_00000001403C45D0(&((Object_1403BB0E0_1*)sub_00000001403C13A0())->n08));
            nLocal4 = 1;
        }
        else
        {
            void* pLocal5 = &((Object_1403BB0E0_1*)sub_00000001403C13A0())->nF0;
            nLocal4 = (unsigned char)((bool(*)(void*, int, unsigned char, unsigned char))sub_000000014068DD00)(pLocal5, nLocal1, nLocal3, nLocal2);
        }
        break;
    }
    case 35:
    {
        if (nLocal3)
        {
            sub_00000001403B9A40(-(int)(long long)sub_00000001403C45D0(&((Object_1403BB0E0_1*)sub_00000001403C13A0())->n08));
            nLocal4 = 1;
        }
        else
        {
            void* pLocal6 = &((Object_1403BB0E0_1*)sub_00000001403C13A0())->nF0;
            nLocal4 = (unsigned char)((bool(*)(void*, int, unsigned char, unsigned char))sub_000000014068DD00)(pLocal6, nLocal1, nLocal3, nLocal2);
        }
        break;
    }
    case 27:
    {
        sub_00000001403B9930();
        nLocal4 = 1;
        break;
    }
    case 8:
    case 37:
    case 39:
    case 46:
    case 65:
    case 67:
    case 86:
    case 87:
    case 88:
    case 90:
    {
        void* pLocal7 = &((Object_1403BB0E0_1*)sub_00000001403C13A0())->nF0;
        nLocal4 = (unsigned char)((bool(*)(void*, int, unsigned char, unsigned char))sub_000000014068DD00)(pLocal7, nLocal1, nLocal3, nLocal2);
    }
    }
    if (nLocal1 != 9)
    {
        sub_00000001403B9770();
    }
    return (unsigned char)nLocal4;
}

// 0x00000001403BB3B0
bool sub_00000001403BB3B0(Object_1403BB3B0* pArg1)
{
    int nLocal1 = pArg1->n04;
    int nLocal2 = pArg1->n08;
    bool bLocal3 = false;
    if (pArg1->n14)
    {
        sub_00000001403BB7C0_State_inBB3B0* pLocal4 = ((sub_00000001403BB7C0_State_inBB3B0*)sub_00000001403C13A0());
        void* pLocal5 = sub_00000001403B98B0();
        Object_1403BB3B0_1 tLocal6;
        sub_00000001403BF920(&tLocal6);
        sub_00000001403C1480((Object_1403C15A0*)(&tLocal6), 0, 0);
        sub_00000001403C1520((Object_1403C1520_1*)(&tLocal6), (int)pLocal5, pLocal4->nBC);
        Object_1403BB3B0_1 tLocal7;
        tLocal7 = tLocal6;
        if (!sub_00000001403C1260(&tLocal7, nLocal1, nLocal2))
            return false;
        Object_1403BB3B0_2 tLocal8;
        tLocal8 = pLocal4->t159C;
        if (sub_00000001403C1260(&tLocal8, nLocal1, nLocal2))
        {
            pLocal4->bFlag0x1586 = 1;
            pLocal4->n1588 = nLocal2 - sub_00000001403C1580(&pLocal4->t159C);
        }
        else
        {
            Object_1403BB3B0_3 tLocal9;
            tLocal9 = pLocal4->t158C;
            if (sub_00000001403C1260(&tLocal9, nLocal1, nLocal2))
            {
                if (nLocal2 > sub_00000001403C11A0((char*)(&pLocal4->t159C)))
                    sub_00000001403B9A40(-sub_00000001403B9850());
                else if (nLocal2 < sub_00000001403C1580(&pLocal4->t159C))
                    sub_00000001403B9A40(sub_00000001403B9850());
            }
        }
        bLocal3 = true;
    }
    else
        sub_00000001403B9870();
    return bLocal3;
}

// 0x00000001403BB590
bool sub_00000001403BB590(Message_1403BB590* pMessage)
{
    sub_00000001403BB7C0_State_inBB590* pState = ((sub_00000001403BB7C0_State_inBB590*)sub_00000001403C13A0());
    if (!pState->b1584 || sub_00000001403C2D60(&pState->n08))
    {
        return false;
    }
    int nX = pMessage->nX;
    int nY = pMessage->nY;
    if (pState->bFlag0x1586)
    {
        int nTrack = sub_00000001403B97D0() - sub_00000001403C1430((Object_1403C1430*)(&pState->tThumb));
        float fPart = 0.0f;
        if (nTrack)
        {
            fPart = (float)(nY - pState->n1588) / (float)nTrack;
        }
        float fLines = (float)(unsigned long long)sub_00000001403C45D0(&pState->n08) - (float)sub_00000001403B9820();
        int nLine = (int)roundf(fLines - fPart * fLines);
        sub_00000001403B9970(nLine);
    }
    else
    {
        pState->bFlag0x1585 = ((bool(*)(Rect_1403C1260, int, int))sub_00000001403C1260)(pState->tBar, nX, nY);
    }
    return false;
}

// 0x00000001403BB740
bool sub_00000001403BB740(Object_1403BB740* pArg1)
{
    int nLocal1 = pArg1->n10;
    if (nLocal1)
    {
        int nLocal2 = nLocal1 / 120;
        sub_00000001403B9A40(nLocal2);
    }
    return false;
}

// 0x00000001403BB790
bool sub_00000001403BB790(void* pArg1)
{
    ((sub_00000001403BB7C0_State_inBB790*)sub_00000001403C13A0())->bFlag0x1585 = 0;
    return false;
}

// 0x00000001403BB7C0
bool sub_00000001403BB7C0(sub_00000001403BB7C0_Context* pContext)
{
    if (!pContext->bFlag)
    {
        sub_00000001403BB7C0_State* pState = sub_00000001403C13A0();
        pState->bFlag0x1585 = false;
        pState->bFlag0x1586 = false;
    }

    return false;
}

// 0x00000001403BB820
void* sub_00000001403BB820(void* pArg1, float fArg2)
{
    int nLocal1 = sub_00000001419E3D10((D2DynamicPathStrc*)g_0000000149D32D98);
    float fLocal2 = sub_00000001419E3DB0((sub_00000001419E3DB0_Object const*)g_0000000149D32DA0);
    float fLocal3 = (float)((Object_1403BB820*)sub_00000001403C13A0())->nBC;
    void* pLocal4 = sub_00000001403622E0((void*)(unsigned long long)(1000.0f * fLocal2));
    Object_1403BB820_2 tLocal5;
    Object_1403BB820_1 tLocal6;
    tLocal6 = *(Object_1403BB820_1*)sub_000000014068CE50((Object_14068CE50*)(&tLocal5), nLocal1, 0, fLocal3, fArg2, pLocal4);
    *(Object_1403BB820_1*)pArg1 = tLocal6;
    return pArg1;
}

// 0x00000001403BB950
static bool sub_00000001403BB950(Object_1403BB950* pArg1)
{
    if (pArg1->n10 != 192 || !OsInputIsKeyDown(17))
    {
        return false;
    }
    Object_1403BB950_1* pLocal1 = (Object_1403BB950_1*)sub_00000001403C13A0();
    unsigned char nLocal2 = OsInputIsKeyDown(16) ? true : false;
    int nLocal3 = 0;
    if (nLocal2)
    {
        switch (pLocal1->nB8)
        {
        case 0:
        case 1:
        {
            nLocal3 = 2;
            break;
        }
        case 2:
        {
            nLocal3 = 1;
        }
        }
    }
    else
    {
        switch (pLocal1->nB8)
        {
        case 0:
        {
            nLocal3 = 1;
            break;
        }
        case 1:
        case 2:
        {
            nLocal3 = 0;
        }
        }
    }
    float fLocal4 = g_0000000145BD8740[nLocal3];
    if (sub_000000014068CC90((sub_000000014068CC60_Object*)(&pLocal1->nC0)) && fLocal4 == pLocal1->fC8)
    {
        void* pLocal5 = &pLocal1->nC0;
        sub_000000014068CCD0((sub_000000014068CC60_Object*)pLocal5, 0);
    }
    else
    {
        Object_1403BB950_2 tLocal7;
        Object_1403BB950_3 tLocal6;
        tLocal7 = *(Object_1403BB950_2*)sub_00000001403BB820(&tLocal6, fLocal4);
        *(Object_1403BB950_2*)(&pLocal1->nC0) = tLocal7;
    }
    if (!nLocal3)
    {
        sub_00000001403E7DB0((Object_1403E7DB0*)g_000000014994BC00, 9);
        sub_00000001404D6190(1, 1);
    }
    else
    {
        if (!pLocal1->nB8)
        {
            sub_00000001403E7CD0((Object_1403E7CD0*)g_000000014994BC00, 9, 0);
            sub_00000001404D6190(0, 1);
        }
    }
    pLocal1->nB8 = nLocal3;
    return true;
}

// 0x00000001403BBB70
void sub_00000001403BBB70(void* pArg1)
{
    int nLocal1 = 0;
    if (sub_00000001403B8000(pArg1) > (void*)1)
        nLocal1 = sub_0000000143A6B4B0((char const*)sub_000000014033DC20(sub_00000001403B6430(pArg1, (void*)1)));
    for (int nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
    {
        sub_00000001403B8B90((void*)"Message! %d", nLocal2);
    }
}

// 0x00000001403BBBF0
static void* sub_00000001403BBBF0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1403BBBF0 tLocal1;
    sub_00000001403BECE0(&tLocal1, 24, 1);
    void* pLocal2 = sub_00000001403BE440(sub_00000001403C2A10(pArg2), (void*)1);
    Object_1403BBBF0_1 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = sub_00000001403BF1D0((Object_1403BF1D0*)pLocal3, &(Object_1403BBBF0_Base2&)tLocal1, pArg3);
    void* pLocal6 = sub_00000001403C2E20(pArg2);
    Object_1403BBBF0_2 tLocal7;
    sub_00000001403BE120(&tLocal7, (Object_1403BE120*)pLocal2, (Object_1403BE120*)pLocal6, pLocal5);
    Object_1403BBBF0_3 tLocal8;
    sub_00000001403C4730(pArg1, sub_00000001403C4690((Object_1403C4690*)(&tLocal1), &tLocal8));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal8));
    sub_00000001403C0D90((Object_1403C0D90*)(&tLocal1));
    return pArg1;
}

// 0x00000001403BBD10
static void sub_00000001403BBD10(void* pArg1)
{
    Buffer tLocal1;
    sub_00000001403BBBF0(&tLocal1, pArg1, (void*)" ");
    sub_00000001403B8B90((void*)"Executing Cheat: %s", sub_000000014033DC20(&tLocal1));
    ((bool(*)(sub_00000001403BE870_Arg))sub_000000014036A8A0)(sub_00000001403BE870_Arg(&tLocal1));
    ((void(*)(Buffer&))FreeBuffer)(tLocal1);
}

// 0x00000001403BBDC0
static void sub_00000001403BBDC0(void* pArg1)
{
    Object_1403BBDC0 tLocal1;
    sub_00000001403BBBF0(&tLocal1, pArg1, (void*)" ");
    sub_00000001403B8B90((void*)"Executing Macro: %s", sub_000000014033DC20(&tLocal1));
    Object_1403BBDC0_1 tLocal2;
    ((sub_00000001403C03E0_Pair*)(&tLocal1))->Make(&tLocal2);
    sub_00000001403C4CE0(&tLocal2);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
}

// 0x00000001403BBE50
void sub_00000001403BBE50(void* pArg1)
{
    void* pLocal1 = &((sub_00000001403BB7C0_State_inBBE50*)sub_00000001403C13A0())->n90;
    void* pLocal2;
    sub_00000001403C29D0(pLocal1, &pLocal2);
    void* pLocal3;
    sub_00000001403C2DE0(pLocal1, &pLocal3);
    for (; sub_00000001403C0120(&pLocal2, &pLocal3); sub_00000001403C0570(&pLocal2))
    {
        Object_1403BBE50* pLocal4 = (Object_1403BBE50*)sub_00000001403C0500(&pLocal2);
        void* pLocal5 = &pLocal4->n50;
        void* pLocal6 = sub_0000000140397DD0(pLocal5, 10, nullptr);
        if (pLocal6 != (void*)-1)
        {
            void* pLocal7 = &pLocal4->n50;
            Buffer tLocal8;
            ((void*(*)(void*, void*, void*, void*))sub_000000014039A230)(pLocal7, &tLocal8, nullptr, pLocal6);
            void* pLocal9 = sub_000000014033DC20(&tLocal8);
            void* pLocal10 = sub_000000014033DC20(&pLocal4->n00);
            sub_00000001403B8B90((void*)"%s:    %s", pLocal10, pLocal9);
            ((void(*)(Buffer&))FreeBuffer)(tLocal8);
        }
        else
        {
            void* pLocal11 = sub_000000014033DC20(&pLocal4->n50);
            void* pLocal12 = sub_000000014033DC20(&pLocal4->n00);
            sub_00000001403B8B90((void*)"%s:    %s", pLocal12, pLocal11);
        }
    }
}

// 0x00000001403BCF40
void* sub_00000001403BCF40(Object_1403BCF40* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n20;
    void* pLocal2 = sub_00000001403BE2C0(pArg3);
    unsigned char nLocal3 = *(unsigned char*)sub_0000000140381770(pArg2);
    sub_00000001403BF260((Object_1403BF260*)pLocal1, nLocal3, pLocal2);
    return pArg1;
}

// 0x00000001403BD140
void* sub_00000001403BD140(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014033EFC0(pArg2);
    void* pLocal2 = sub_0000000140362620(pArg2);
    return sub_00000001403C48E0(pArg1, pLocal2, pLocal1);
}

// 0x00000001403BD1A0
void* sub_00000001403BD1A0(void* pArg1, void* pArg2)
{
    if (pArg2)
        return sub_00000001403C48E0(pArg1, pArg2, sub_0000000140336310(pArg2));
    else
        return sub_00000001403C48E0(pArg1, (void*)"(null)", (void*)6);
}

// 0x00000001403BDA70
void sub_00000001403BDA70(Object_1403BDA70** pArg1, void* pArg2, unsigned char nArg3)
{
    *pArg1 = &(*pArg1)[(long long)pArg2];
}

// 0x00000001403BDAA0
void sub_00000001403BDAA0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = operator new(0xA0, pArg1);
    sub_00000001403BF6E0(pLocal1, pArg2);
}

// 0x00000001403BDB40
void sub_00000001403BDB40(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = operator new(40, pArg1);
    D2Value1414FAA90Strc(pLocal1, pArg2);
}

// 0x00000001403BDB90
void sub_00000001403BDB90(Object_1403BDB90* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_00000001403C10B0(pArg1, 0);
    }
}

// 0x00000001403BDC80
void* sub_00000001403BDC80(void* pArg1, Object_1403BDC80_1* pArg2, Object_1403BDC80_1* pArg3, void* pArg4)
{
    Object_1403BDC80 tLocal1;
    sub_00000001403C1610(pArg1, &tLocal1);
    while (pArg2)
    {
        if (!sub_00000001403C0CA0(&tLocal1, sub_00000001403C3100(pArg2), pArg4))
        {
            pArg3 = pArg2;
            pArg2 = pArg2->p08;
        }
        else
            pArg2 = pArg2->p10;
    }
    return pArg3;
}

// 0x00000001403BDD30
void* sub_00000001403BDD30(Object_1403BDD30_1* pArg1, Object_1403BDD30_1* pArg2, Object_1403BDD30* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = operator new(160, sub_00000001403BDED0(pArg3));
        void* pLocal2 = sub_00000001403BE400(pArg1);
        sub_00000001403BF610(pLocal1, pLocal2);
    }
    return pArg3;
}

// 0x00000001403BDF40
void* sub_00000001403BDF40(void* pArg1, void* pArg2, void* pArg3)
{
    return ((void*(*)(void*, void*, void*, void*))bcFormatDateTime)(pArg1, (void*)512, pArg2, pArg3);
}

// 0x00000001403BE120
void* sub_00000001403BE120(void* pArg1, Object_1403BE120* pArg2, Object_1403BE120* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; sub_00000001403C0560(pArg4), ++pArg2)
    {
        sub_00000001403BFF80((Object_1403BFF80*)(sub_00000001403C04F0(pArg4)), pArg2);
    }
    sub_00000001403BF220(pArg1, pArg4);
    return pArg1;
}

// 0x00000001403BE1B0
void* sub_00000001403BE1B0(unsigned long long nArg1, void* pArg2, void* pArg3)
{
    for (; (void*)nArg1 != pArg2; ++nArg1)
    {
        if (((bool (*)(unsigned char))pArg3)(((Object_1403BE1B0*)nArg1)->n00))
        {
            break;
        }
    }
    return (void*)nArg1;
}

// 0x00000001403BE220
void* sub_00000001403BE220(Object_1403BE220_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    for (; sub_00000001403BD2B0(&pArg2, &pArg3); sub_00000001403C05B0(&pArg2))
    {
        if (((bool (*)(unsigned char))pArg4)(((Object_1403BE220*)sub_00000001403C0520(&pArg2))->n00))
        {
            break;
        }
    }
    pArg1->p00 = pArg2;
    return pArg1;
}

// 0x00000001403BE340
void* sub_00000001403BE340(Object_1403BE340_1* pArg1, Object_1403BE340* pArg2)
{
    void* pLocal1 = !(pArg2->f00 > pArg1->f00) ? (void*)pArg1 : (void*)pArg2;
    return pLocal1;
}

// 0x00000001403BE470
void* sub_00000001403BE470(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned long long nArg5)
{
    if (pArg4 > pArg2)
    {
        pArg4 = pArg2;
    }
    if (!nArg5)
    {
        return pArg4;
    }
    if ((void*)nArg5 > pArg2)
    {
        return (void*)0xFFFFFFFFFFFFFFFFULL;
    }
    unsigned long long nLocal1;
    if (pArg4 < (void*)(nLocal1 = (unsigned long long)((char*)pArg2 - nArg5)))
    {
        nLocal1 = (unsigned long long)pArg4;
    }
    for (;;)
    {
        unsigned long long nLocal2 = 0;
        for (; nLocal2 < nArg5; ++nLocal2)
        {
            if (!sub_000000014033E410((char)((unsigned char*)pArg1)[(nLocal1 + nLocal2)], (char)((Object_1403BE470*)((char*)pArg3 + nLocal2))->n00))
            {
                goto L_3BE55C;
            }
        }
        return (void*)nLocal1;
L_3BE55C:;
        if (!nLocal1)
        {
            break;
        }
        --nLocal1;
    }
    return (void*)0xFFFFFFFFFFFFFFFFULL;
}

// 0x00000001403BE870
void* sub_00000001403BE870(void* pArg1, void* pArg2)
{
    sub_00000001403397F0(pArg1, pArg2);
    void* pLocal1 = sub_000000014033EFC0(pArg2);
    void* pLocal2 = sub_0000000140362620(pArg2);
    sub_0000000140394AC0(pArg1, pLocal2, pLocal1);
    return pArg1;
}

// 0x00000001403BE8E0
void* sub_00000001403BE8E0(Object_1403BE8E0* pArg1)
{
    sub_00000001403BF970(pArg1);
    pArg1->p00 = g_00000001481740B8;
    pArg1->p08 = 0;
    pArg1->n10 = 0;
    return pArg1;
}

// 0x00000001403BEBB0
void* sub_00000001403BEBB0(Object_1403BEBB0* pArg1)
{
    pArg1->p00 = g_00000001481740E8;
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    pArg1->p18 = 0;
    pArg1->p20 = 0;
    pArg1->p28 = 0;
    pArg1->p30 = 0;
    return pArg1;
}

// 0x00000001403BEC80
void* sub_00000001403BEC80(Object_1403BEC80* pArg1, int nArg2)
{
    sub_00000001403BEBB0((Object_1403BEBB0*)pArg1);
    pArg1->p00 = g_0000000145BD9250;
    InlineString16(&pArg1->n38);
    pArg1->n60 = nArg2;
    return pArg1;
}

// 0x00000001403BF1D0
void* sub_00000001403BF1D0(Object_1403BF1D0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = sub_00000001403BDEF0(pArg2);
    pArg1->p08 = pArg3;
    return pArg1;
}

// 0x00000001403BF260
void* sub_00000001403BF260(Object_1403BF260* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    __stosb((unsigned char*)(&pArg1->n28), 0, 160);
    sub_00000001403BF7B0((Object_1403BF7B0*)(&pArg1->n28));
    return pArg1;
}

// 0x00000001403BF2E0
void* sub_00000001403BF2E0(void* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001403BE7E0(pArg1, pArg2, pArg3);
    sub_00000001403C1AE0((Object_1403C1AE0*)pArg1);
    return pArg1;
}

// 0x00000001403BF420
void* sub_00000001403BF420(Object_1403BF420* pArg1)
{
    pArg1->n00 = 0;
    sub_00000001403BF3F0(&pArg1->n08);
    pArg1->n20 = -1;
    Array_14107D940(&pArg1->n28);
    pArg1->n40 = 0;
    Array_14107D940(&pArg1->n48);
    pArg1->n60 = 0;
    pArg1->p68 = nullptr;
    sub_00000001403B5F70((Object_1403B5F70*)(&pArg1->n70));
    sub_00000001403BF190(&pArg1->n90);
    pArg1->nB8 = 0;
    pArg1->nBC = 0;
    pArg1->nE8 = 10;
    sub_000000014068DBD0(&pArg1->nF0);
    pArg1->n1580 = 0;
    pArg1->n1584 = 0;
    pArg1->n1585 = 0;
    pArg1->n1586 = 0;
    pArg1->n1588 = 0;
    __stosb((unsigned char*)(&pArg1->n158C), 0, 8);
    __stosb((unsigned char*)(&pArg1->n1594), 0, 8);
    __stosb((unsigned char*)(&pArg1->n159C), 0, 8);
    __stosb((unsigned char*)(&pArg1->n15A4), 0, 8);
    return pArg1;
}

// 0x00000001403BF7B0
void* sub_00000001403BF7B0(Object_1403BF7B0* pArg1)
{
    InlineString16(&pArg1->n00);
    InlineString16(&pArg1->n28);
    sub_00000001403BF140(&pArg1->n50);
    sub_00000001403B5E00(&pArg1->n78);
    return pArg1;
}

// 0x00000001403BF820
void* sub_00000001403BF820(Object_1403BF820_1* pArg1, Object_1403BF820* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, &pArg2->n00);
    pArg1->n28 = pArg2->n28;
    return pArg1;
}

// 0x00000001403BF8E0
static void* sub_00000001403BF8E0(Object_1403BF8E0* pArg1)
{
    InlineString16(&pArg1->n00);
    pArg1->n28 = 0;
    return pArg1;
}

// 0x00000001403BF990
void* sub_00000001403BF990(bool* pArg1, Object_1403BF990** pArg2)
{
    *pArg1 = sub_00000001403C3130((Object_1403C3130*)((void*)((long long)pArg2 + (long long)(*pArg2)->n04)));
    return pArg1;
}

// 0x00000001403BFA10
void sub_00000001403BFA10(Object_1403BFA10_1* pArg1)
{
    *(long long*)((char*)pArg1 + (long long)((Object_1403BFA10*)*(long long*)((char*)pArg1 + -24))->n04 - 24) = (long long)g_0000000145BD9220;
    sub_00000001403BFAA0(&pArg1->n00);
    sub_00000001403BFA70((char*)pArg1 - 8);
}

// 0x00000001403BFA70
void sub_00000001403BFA70(void* pArg1)
{
    *(long long*)((char*)pArg1 + (long long)((Object_1403BFA70*)*(long long*)((char*)pArg1 + -16))->n04 - 16) = (long long)g_0000000145BD91F0;
}

// 0x00000001403BFAA0
void sub_00000001403BFAA0(void* pArg1)
{
    *(long long*)((char*)pArg1 + (long long)((Object_1403BFAA0*)*(long long*)((char*)pArg1 + -8))->n04 - 8) = (long long)g_00000001481740D0;
}

// 0x00000001403BFAF0
void sub_00000001403BFAF0(Object_1403BFAF0* pArg1)
{
    pArg1->p00 = g_0000000145BD9250;
    sub_00000001403C2640((Object_1403C2640*)pArg1);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n38));
    sub_00000001403BFAD0(pArg1);
}

// 0x00000001403BFD40
void sub_00000001403BFD40(Object_1403BFD40* pArg1)
{
    sub_00000001403BFE10(&pArg1->nF0);
    sub_00000001403BFC70(&pArg1->n90);
    sub_00000001403B62D0(&pArg1->n70);
    sub_0000000140335530(&pArg1->n48);
    sub_0000000140335530(&pArg1->n28);
    sub_00000001403BFD20(&pArg1->n08);
}

// 0x00000001403BFF80
void* sub_00000001403BFF80(Object_1403BFF80* pArg1, void* pArg2)
{
    sub_00000001403BD140(pArg1->p00, pArg2);
    if (pArg1->p08)
        sub_00000001403BD1A0(pArg1->p00, pArg1->p08);
    return pArg1;
}

// 0x00000001403BFFE0
void* sub_00000001403BFFE0(Object_1403BFFE0* pArg1, Object_1403BFFE0_1* pArg2)
{
    sub_00000001403B63D0(&pArg1->n00, &pArg2->n00);
    pArg1->n18 = pArg2->n18;
    return pArg1;
}

// 0x00000001403C0030
void* sub_00000001403C0030(Object_1403C0030* pArg1, Object_1403C0030_1* pArg2)
{
    Erase(&pArg1->n00, &pArg2->n00);
    Erase(&pArg1->n28, &pArg2->n28);
    sub_00000001403BFF40(&pArg1->n50, &pArg2->n50);
    sub_00000001403BFF00(&pArg1->n78, &pArg2->n78);
    return pArg1;
}

// 0x00000001403C00D0
bool sub_00000001403C00D0(void** pArg1, void** pArg2)
{
    return *pArg1 == *pArg2;
}

// 0x00000001403C0170
void* sub_00000001403C0170(Tree_140AA18E0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001403BCFC0(&nLocal2, sub_00000001403C15C0(pArg1, &nLocal1));
    Object_1403C0170 tLocal3;
    sub_00000001403C1FD0((Object_1403C1FD0*)pArg1, (Object_1403C1FD0_2*)(&tLocal3), pArg2);
    if (tLocal3.p08)
    {
        Node_140AA18E0* pLocal4 = (Node_140AA18E0*)sub_00000001403C27F0(&nLocal2, (void*)1);
        void* pLocal5 = operator new(232, pLocal4);
        sub_00000001403BCF40((Object_1403BCF40*)pLocal5, g_0000000145BD862A, pArg2);
        sub_00000001403C1C40(pArg1, tLocal3.p00, (Node_140AA18E0**)tLocal3.p08, pLocal4);
        return &pLocal4->n48;
    }
    else
        return &tLocal3.p00->n48;
}

// 0x00000001403C0B20
void* sub_00000001403C0B20(Object_1403C0B20* pArg1, void* pArg2, void* pArg3)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    BC_ASSERT_TEXT(sub_00000001403B7760(&pArg1->n00), "m_func.Impl()");
    Object_1403C0B20_1** pLocal1 = (Object_1403C0B20_1**)sub_00000001403B7760(&pArg1->n00);
    ((*pLocal1)->p08)(pLocal1, pArg2, sub_00000001403B5580(pArg3));
    return pArg2;
}

// 0x00000001403C0CD0
void sub_00000001403C0CD0(Object_1403C0CD0* pArg1)
{
    sub_00000001403BFA10((Object_1403BFA10_1*)(&pArg1->n18));
    sub_00000001403BF9E0(&pArg1->n18);
}

// 0x00000001403C0D10
void sub_00000001403C0D10(Object_1403C0D10* pArg1)
{
    sub_00000001403BFA70(&pArg1->n10);
    sub_00000001403BF9E0(&pArg1->n10);
}

// 0x00000001403C0D50
void sub_00000001403C0D50(Object_1403C0D50* pArg1)
{
    sub_00000001403BFAA0(&pArg1->n08);
    sub_00000001403BF9E0(&pArg1->n08);
}

// 0x00000001403C0D90
void sub_00000001403C0D90(Object_1403C0D90* pArg1)
{
    sub_00000001403BFB50(&pArg1->n80);
    sub_00000001403BF9E0(&pArg1->n80);
}

// 0x00000001403C0E30
void* sub_00000001403C0E30(void* pArg1, int nArg2)
{
    sub_00000001403C0CD0((Object_1403C0CD0*)((char*)pArg1 - 24));
    if (nArg2 & 1)
    {
        sub_00000001437D55F0((char*)pArg1 - 24, (size_t)48);
    }
    return (char*)pArg1 - 24;
}

// 0x00000001403C0E90
void* sub_00000001403C0E90(char* pThis, unsigned int nFlags)
{
    sub_00000001403C0D10((Object_1403C0D10*)(pThis - 0x10));
    if (nFlags & 1)
        sub_00000001437D55F0(pThis - 0x10, (size_t)0x28);
    return pThis - 0x10;
}

// 0x00000001403C0EF0
void* sub_00000001403C0EF0(char* pThis, unsigned int nFlags)
{
    sub_00000001403C0D50((Object_1403C0D50*)(pThis - 0x8));
    if (nFlags & 1)
        sub_00000001437D55F0(pThis - 0x8, (size_t)0x20);
    return pThis - 0x8;
}

// 0x00000001403C0FF0
void* sub_00000001403C0FF0(char* pThis, unsigned int nFlags)
{
    sub_00000001403C0D90((Object_1403C0D90*)(pThis - 0x80));
    if (nFlags & 1)
        sub_00000001437D55F0(pThis - 0x80, (size_t)0x98);
    return pThis - 0x80;
}

// 0x00000001403C1060
void* sub_00000001403C1060(void* pObject, unsigned int nFlags)
{
    sub_00000001403BFC90(pObject);
    if (nFlags & 1)
    {
        sub_00000001437D55F0(pObject, (size_t)0xC8);
    }

    return pObject;
}

// 0x00000001403C11A0
int sub_00000001403C11A0(char* pThis)
{
    return *(int*)(pThis + 12);
}

// 0x00000001403C11C0
void sub_00000001403C11C0(Object_1403C11C0* pArg1)
{
    sub_00000001403965F0(&pArg1->n00);
    pArg1->n28 = 0;
    pArg1->n2C = 0;
    pArg1->n30 = 0;
    pArg1->n1480 = 0;
    pArg1->n1484 = 0;
    pArg1->n1482 = 99;
    pArg1->n1486 = 999;
}

// 0x00000001403C1260
bool sub_00000001403C1260(void* pArg1, int nArg2, int nArg3)
{
    Object_1403C1260 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n04 = nArg3;
    Object_1403C1260_1 tLocal2;
    tLocal2 = *(Object_1403C1260_1*)pArg1;
    return sub_00000001403C12D0((Object_1403C12D0*)(&tLocal2), (void*)(*(long long*)((char*)&tLocal1 + 0)));
}

// 0x00000001403C12D0
bool sub_00000001403C12D0(Object_1403C12D0* pArg1, void* pArg2)
{
    bool bLocal1 = (int)pArg2 > pArg1->n00 && (int)pArg2 < pArg1->n08 && *(int*)((char*)&pArg2 + 4) > pArg1->n04 && *(int*)((char*)&pArg2 + 4) < pArg1->n0C;
    return bLocal1;
}

// 0x00000001403C1430
int sub_00000001403C1430(Object_1403C1430* pArg1)
{
    return pArg1->n0C - pArg1->n04;
}

// 0x00000001403C1460
int sub_00000001403C1460(char* pThis)
{
    return *(int*)(pThis + 8);
}

// 0x00000001403C1480
void sub_00000001403C1480(Object_1403C15A0* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = sub_00000001403C15A0((Object_1403C15A0*)((Object_1403C15A0_inC1480*)pArg1));
    int nLocal2 = sub_00000001403C1430((Object_1403C1430*)((Object_1403C15A0_inC1480*)pArg1));
    Object_1403C1480 tLocal3;
    tLocal3.n00 = nArg2;
    tLocal3.n04 = nArg3;
    ((Object_1403C15A0_inC1480*)pArg1)->n00 = *(long long*)&tLocal3;
    Object_1403C1480_1 tLocal4;
    tLocal4.n00 = nArg2 + nLocal1;
    tLocal4.n04 = nArg3 + nLocal2;
    ((Object_1403C15A0_inC1480*)pArg1)->n08 = *(long long*)&tLocal4;
}

// 0x00000001403C1520
void sub_00000001403C1520(Object_1403C1520_1* pArg1, int nArg2, int nArg3)
{
    Object_1403C1520 tLocal1;
    tLocal1.n00 = pArg1->n00 + nArg2;
    tLocal1.n04 = pArg1->n04 + nArg3;
    pArg1->n08 = *(long long*)&tLocal1;
}

// 0x00000001403C15A0
int sub_00000001403C15A0(Object_1403C15A0* pArg1)
{
    return pArg1->n08 - pArg1->n00;
}

// 0x00000001403C16F0
void sub_00000001403C16F0(Object_1403C16F0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001403BDB90((Object_1403BDB90*)(pArg1->p00), (Object_1403C16F0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001403C1630(pArg1);
}

// 0x00000001403C17A0
void sub_00000001403C17A0(void* pArg1, Object_1403C17A0* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001403BCFC0(&nLocal2, sub_00000001403C15C0(pArg1, &nLocal1));
    Object_1403C17A0* pLocal3 = pArg2;
    void* pLocal4 = &pLocal3->n20;
    sub_00000001403C1060(pLocal4, 0);
    sub_00000001403C2C30(&nLocal2, pLocal3);
}

// 0x00000001403C1820
void sub_00000001403C1820(void* pArg1, void* pArg2)
{
    while (pArg2)
    {
        sub_00000001403C1820(pArg1, ((Object_1403C1820*)pArg2)->p08);
        void* pLocal1 = ((Object_1403C1820*)pArg2)->p10;
        sub_00000001403C17A0(pArg1, (Object_1403C17A0*)pArg2);
        pArg2 = pLocal1;
    }
}

// 0x00000001403C1A70
void sub_00000001403C1A70(Object_1403C1A70* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 64);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// 0x00000001403C1AE0
void sub_00000001403C1AE0(Object_1403C1AE0* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = &pArg1->p00;
    pArg1->p10 = &pArg1->p00;
    pArg1->n18 = 0;
    pArg1->p20 = nullptr;
}

// 0x00000001403C1C40
Node_140AA18E0* sub_00000001403C1C40(Tree_140AA18E0* pTree, Node_140AA18E0* pParent, Node_140AA18E0** ppLink, Node_140AA18E0* pNode)
{
    ++((Tree_140AA18E0_inC1C40*)pTree)->nSize;
    ((Node_140AA18E0_inC1C40*)pNode)->pParent = ((Node_140AA18E0_inC1C40*)pParent);
    ((Node_140AA18E0_inC1C40*)pNode)->pLeft = 0;
    ((Node_140AA18E0_inC1C40*)pNode)->pRight = 0;
    ((Node_140AA18E0_inC1C40*)pNode)->bRed = false;
    if (((Node_140AA18E0_inC1C40*)pParent) == (Node_140AA18E0_inC1C40*)((Tree_140AA18E0_inC1C40*)pTree))
    {
        ((Tree_140AA18E0_inC1C40*)pTree)->pRoot = ((Node_140AA18E0_inC1C40*)pNode);
        ((Tree_140AA18E0_inC1C40*)pTree)->pLeftmost = ((Node_140AA18E0_inC1C40*)pNode);
        ((Tree_140AA18E0_inC1C40*)pTree)->pRightmost = ((Node_140AA18E0_inC1C40*)pNode);
    }
    else
    {
        *ppLink = (Node_140AA18E0*)(((Node_140AA18E0_inC1C40*)pNode));
        if (((Node_140AA18E0_inC1C40*)pParent) == ((Tree_140AA18E0_inC1C40*)pTree)->pLeftmost && ((Node_140AA18E0_inC1C40**)ppLink) == &((Node_140AA18E0_inC1C40*)pParent)->pLeft)
            ((Tree_140AA18E0_inC1C40*)pTree)->pLeftmost = ((Node_140AA18E0_inC1C40*)pNode);
        if (((Node_140AA18E0_inC1C40*)pParent) == ((Tree_140AA18E0_inC1C40*)pTree)->pRightmost && ((Node_140AA18E0_inC1C40**)ppLink) == &((Node_140AA18E0_inC1C40*)pParent)->pRight)
            ((Tree_140AA18E0_inC1C40*)pTree)->pRightmost = ((Node_140AA18E0_inC1C40*)pNode);
    }
    sub_00000001403C1DA0(reinterpret_cast<RBNode_1400A60F0**>(((Tree_140AA18E0_inC1C40*)pTree)), reinterpret_cast<RBNode_1400A60F0*>(((Node_140AA18E0_inC1C40*)pNode)));
    return (Node_140AA18E0*)(((Node_140AA18E0_inC1C40*)pNode));
}

// 0x00000001403C1DA0
void sub_00000001403C1DA0(RBNode_1400A60F0** ppRoot, RBNode_1400A60F0* pNode)
{
    while (pNode != *ppRoot && !pNode->pParent->bBlack)
    {
        RBNode_1400A60F0* pGrand = pNode->pParent->pParent;
        if (pNode->pParent == pGrand->pLeft)
        {
            RBNode_1400A60F0* pUncle = pGrand->pRight;
            if (pUncle && !pUncle->bBlack)
            {
                pNode->pParent->bBlack = true;
                pUncle->bBlack = true;
                pGrand->bBlack = false;
                pNode = pGrand;
            }
            else
            {
                if (pNode == pNode->pParent->pRight)
                {
                    pNode = pNode->pParent;
                    sub_00000001403C2220((Object_1403C2220_1*)ppRoot, (Object_1403C2220*)pNode);
                }
                pNode->pParent->bBlack = true;
                pGrand->bBlack = false;
                sub_00000001403C2320((Object_1403C2320_1*)ppRoot, (Object_1403C2320*)pGrand);
            }
        }
        else
        {
            RBNode_1400A60F0* pUncle = pGrand->pLeft;
            if (pUncle && !pUncle->bBlack)
            {
                pNode->pParent->bBlack = true;
                pUncle->bBlack = true;
                pGrand->bBlack = false;
                pNode = pGrand;
            }
            else
            {
                if (pNode == pNode->pParent->pLeft)
                {
                    pNode = pNode->pParent;
                    sub_00000001403C2320((Object_1403C2320_1*)ppRoot, (Object_1403C2320*)pNode);
                }
                pNode->pParent->bBlack = true;
                pGrand->bBlack = false;
                sub_00000001403C2220((Object_1403C2220_1*)ppRoot, (Object_1403C2220*)pGrand);
            }
        }
    }
    (*ppRoot)->bBlack = true;
}

// 0x00000001403C1FD0
void* sub_00000001403C1FD0(Object_1403C1FD0* pArg1, Object_1403C1FD0_2* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001403C15F0(pArg1, &nLocal1);
    Object_1403C1FD0_1* pLocal2 = (Object_1403C1FD0_1*)pArg1->p00;
    Object_1403C1FD0_3* pLocal3 = (Object_1403C1FD0_3*)pArg1;
    unsigned char nLocal4 = 1;
    while (pLocal2)
    {
        pLocal3 = (Object_1403C1FD0_3*)pLocal2;
        nLocal4 = (unsigned char)sub_00000001403C0CA0(&nLocal1, pArg3, sub_00000001403C3100(pLocal3));
        if (nLocal4)
        {
            pLocal2 = (Object_1403C1FD0_1*)pLocal2->p08;
        }
        else
        {
            pLocal2 = (Object_1403C1FD0_1*)pLocal2->p10;
        }
    }
    if (!nLocal4)
    {
        if (sub_00000001403C0CA0(&nLocal1, sub_00000001403C3100(pLocal3), pArg3))
        {
            pArg2->p00 = pLocal3;
            pArg2->p08 = &pLocal3->n10;
            return pArg2;
        }
        else
        {
            pArg2->p00 = pLocal3;
            pArg2->p08 = 0;
            return pArg2;
        }
    }
    else
    {
        if (pLocal3 == pArg1->p08)
        {
            pArg2->p00 = pLocal3;
            pArg2->p08 = &pLocal3->n08;
            return pArg2;
        }
        else
        {
            void* pLocal5 = sub_00000001403C3560((Object_1403C3560*)pLocal3);
            if (sub_00000001403C0CA0(&nLocal1, sub_00000001403C3100(pLocal5), pArg3))
            {
                pArg2->p00 = pLocal3;
                pArg2->p08 = &pLocal3->n08;
                return pArg2;
            }
            else
            {
                pArg2->p00 = pLocal5;
                pArg2->p08 = 0;
                return pArg2;
            }
        }
    }
}

// 0x00000001403C2220
void sub_00000001403C2220(Object_1403C2220_1* pArg1, Object_1403C2220* pArg2)
{
    Object_1403C2220* pLocal1 = pArg2->p10;
    pArg2->p10 = pLocal1->p08;
    if (pLocal1->p08)
        pLocal1->p08->p00 = pArg2;
    pLocal1->p00 = pArg2->p00;
    if (pArg2 == pArg1->p00)
        pArg1->p00 = pLocal1;
    else if (pArg2 == pArg2->p00->p08)
        pArg2->p00->p08 = pLocal1;
    else
        pArg2->p00->p10 = pLocal1;
    pLocal1->p08 = pArg2;
    pArg2->p00 = pLocal1;
}

// 0x00000001403C2320
void sub_00000001403C2320(Object_1403C2320_1* pArg1, Object_1403C2320* pArg2)
{
    Object_1403C2320* pLocal1 = pArg2->p08;
    pArg2->p08 = pLocal1->p10;
    if (pLocal1->p10)
        pLocal1->p10->p00 = pArg2;
    pLocal1->p00 = pArg2->p00;
    if (pArg2 == pArg1->p00)
        pArg1->p00 = pLocal1;
    else if (pArg2 == pArg2->p00->p10)
        pArg2->p00->p10 = pLocal1;
    else
        pArg2->p00->p08 = pLocal1;
    pLocal1->p10 = pArg2;
    pArg2->p00 = pLocal1;
}

// 0x00000001403C24C0
void sub_00000001403C24C0(Object_1403C24C0* pArg1, long long nArg2, long long nArg3)
{
    if (pArg1->n60 & 8)
    {
        pArg1->n08 = (long long)sub_000000014033DF70(&pArg1->n38);
        pArg1->n10 = pArg1->n08 + nArg2;
        pArg1->n18 = (long long)sub_0000000140363840(&pArg1->n38) + pArg1->n08;
    }
    else
    {
        pArg1->n08 = 0;
        pArg1->n10 = 0;
        pArg1->n18 = 0;
    }
    if (pArg1->n60 & 0x10)
    {
        pArg1->n20 = (long long)sub_000000014033DF70(&pArg1->n38);
        pArg1->n28 = pArg1->n20 + nArg3;
        pArg1->n30 = (long long)sub_00000001403C2A30((Object_1403C2A30*)(&pArg1->n38)) + pArg1->n20;
        return;
    }
    pArg1->n20 = 0;
    pArg1->n28 = 0;
    pArg1->n30 = 0;
}

// 0x00000001403C2640
void sub_00000001403C2640(Object_1403C2640* pArg1)
{
    unsigned long long nLocal1 = pArg1->n28 - pArg1->n20;
    if (nLocal1 > (unsigned long long)sub_000000014033EFC0(&pArg1->n38))
    {
        void* pLocal2 = &pArg1->n38;
        sub_000000014033EF40(pLocal2, (void*)nLocal1);
    }
}

// 0x00000001403C26C0
void sub_00000001403C26C0(Object_1403C26C0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001403BDD30((Object_1403BDD30_1*)(pArg1->p00), (Object_1403BDD30_1*)((Object_1403C26C0_1*)pArg1->p00 + (pArg1->n08)), (Object_1403BDD30*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001403BDB90((Object_1403BDB90*)(pArg1->p00), (Object_1403C26C0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_00000001403C1630(pArg1);
}

// 0x00000001403C27F0
void* sub_00000001403C27F0(void* pArg1, void* pArg2)
{
    Object_1403C27F0_1* pLocal1 = (Object_1403C27F0_1*)FOG_GetAllocator();
    return ((void* (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0xE8), 16);
}

// 0x00000001403C2850
void* sub_00000001403C2850(void* pArg1, void* pArg2)
{
    Object_1403C2850_1* pLocal1 = (Object_1403C2850_1*)FOG_GetAllocator();
    return ((void* (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0xA0), 16);
}

// 0x00000001403C2950
static void* sub_00000001403C2950(Object_1403C2950_1* pArg1)
{
    return &pArg1->p00[(long long)((char*)pArg1->p08 - 1)];
}

// 0x00000001403C2A30
void* sub_00000001403C2A30(Object_1403C2A30* pArg1)
{
    return (void*)(pArg1->n10 & 0x7FFFFFFFFFFFFFFF);
}

// 0x00000001403C2A60
void sub_00000001403C2A60(Object_1403C2A60* pArg1, int nArg2)
{
    pArg1->n10 = nArg2;
    if (!pArg1->p08)
        pArg1->n10 |= 1;
}

// 0x00000001403C2AB0
static void sub_00000001403C2AB0(Object_1403C2AB0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001403BDBF0(pArg1->p00, (Object_1403C2AB0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    pArg1->n08 = 0;
}

// 0x00000001403C2B70
int sub_00000001403C2B70(Object_1403C2B70* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140336310(pArg2);
    void* pLocal2 = pArg1->p08;
    void* pLocal3 = pArg1->p08;
    void* pLocal4 = pArg1->p00;
    return sub_0000000140353380((long long)pLocal4, (long long)pLocal3, 0, (unsigned long long)pLocal2, pArg2, (unsigned long long)pLocal1);
}

// 0x00000001403C2E50
void* sub_00000001403C2E50(Object_1403C2E50* pArg1, unsigned long long nArg2, void* pArg3)
{
#line 805 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\string.h"
    BC_ASSERT_HAND(nArg2 <= pArg1->n08, (&c0 = *(const char*)(&nArg2), &c1 = *(const Reported*)pArg1), "pos <= m_size", "pos\0m_size", ((bool(*)(bcErrorRecord*, const void*, const void*))sub_0000000140334FE0), &c0, &c1.n08);
    void* pLocal1;
    if (pArg3 < (pLocal1 = (void*)(pArg1->n08 - nArg2)))
    {
        pLocal1 = pArg3;
    }
    if (pLocal1 > (void*)0)
    {
        void* pLocal2 = pArg1->p00;
        void* pLocal3 = (void*)(pArg1->n08 - (long long)pLocal1);
        sub_000000014033EB20((char*)pLocal2 + nArg2, (void*)((long long)((char*)pLocal2 + nArg2) + (long long)pLocal1), (char*)pLocal3 - nArg2);
        sub_0000000140336000((Object_140336000*)pArg1, pLocal3);
    }
    return pArg1;
}

// 0x00000001403C2FA0
void* sub_00000001403C2FA0(long long* pArg1, long long nArg2, long long nArg3)
{
    long long nLocal1 = *pArg1;
    long long nLocal2 = nArg2 - nLocal1;
    long long nLocal3 = nArg3 - nArg2;
    ((void*(*)(void*, void*, void*))sub_00000001403C2E50)(pArg1, (void*)nLocal2, (void*)nLocal3);
    return (void*)(nLocal1 + nLocal2);
}

// 0x00000001403C3030
void* sub_00000001403C3030(Object_1403C3030* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001403C15F0(pArg1, &nLocal1);
    Object_1403C3030* pLocal2 = (Object_1403C3030*)sub_00000001403BDC80(pArg1, (Object_1403BDC80_1*)(pArg1->p00), (Object_1403BDC80_1*)(&pArg1->p00), pArg3);
    if (pLocal2 == pArg1 || sub_00000001403C0CA0(&nLocal1, pArg3, sub_00000001403C3100(pLocal2)))
    {
        sub_00000001403BF360(pArg2, &pArg1->p00);
        return pArg2;
    }
    sub_00000001403BF360(pArg2, pLocal2);
    return pArg2;
}

// 0x00000001403C3130
bool sub_00000001403C3130(Object_1403C3130* pArg1)
{
    return pArg1->n10 == 0;
}

// 0x00000001403C3170
void sub_00000001403C3170(Object_1403C3170* pArg1, void* pArg2)
{
    pArg1->p08 = pArg2;
    pArg1->n10 = pArg2 ? 0 : 1;
}

// 0x00000001403C31D0
void* sub_00000001403C31D0(void* pArg1, void* pArg2, Object_1403C31D0* pArg3)
{
    return ((void*(*)(void*, void*, void*, void*))sub_000000014033E610)(pArg1, pArg2, pArg3->p00, pArg3->p08);
}

// 0x00000001403C3220
void* sub_00000001403C3220(void* pArg1)
{
    void* pLocal1 = sub_0000000140397710(pArg1);
    void* pLocal2 = sub_0000000140396240(pArg1);
    void* pLocal3 = ((void*(*)(void*, void*, void*))sub_00000001403BE1B0)(pLocal2, pLocal1, (void*)sub_00000001403B96E0);
    void* pLocal4 = sub_0000000140396240(pArg1);
    ((void*(*)(void*, void*, void*))sub_00000001403C2FA0)(pArg1, pLocal4, pLocal3);
    return pArg1;
}

// 0x00000001403C32B0
void* sub_00000001403C32B0(void* pArg1)
{
    return (void*)0xCCCCCCCCCCCCCC;
}

// 0x00000001403C32F0
void* sub_00000001403C32F0(Object_1403C32F0* pArg1)
{
    Object_1403C32F0* pLocal1 = pArg1;
    if (pLocal1->p10)
    {
        pLocal1 = pLocal1->p10;
        while (pLocal1->p08)
        {
            pLocal1 = pLocal1->p08;
        }
    }
    else
    {
        Object_1403C32F0* pLocal2 = pLocal1->p00;
        while (pLocal1 == pLocal2->p10)
        {
            pLocal1 = pLocal2;
            pLocal2 = pLocal2->p00;
        }
        if (pLocal1->p10 != pLocal2)
            pLocal1 = pLocal2;
    }
    return pLocal1;
}

// 0x00000001403C33B0
int sub_00000001403C33B0(void* pArg1, int nArg2)
{
    return sub_00000001403C2E40();
}

// 0x00000001403C33D0
int sub_00000001403C33D0(Object_1403C33D0* pArg1, int nArg2)
{
    if (nArg2 != sub_00000001403C2E40())
    {
        sub_00000001403C2640((Object_1403C2640*)pArg1);
        void* pLocal1 = &pArg1->n38;
        sub_0000000140398240((Object_140398240*)pLocal1, (unsigned char)sub_00000001403C4710(nArg2));
        sub_00000001403C24C0((Object_1403C24C0*)pArg1, (char*)pArg1->p10 - (char*)pArg1->p08, (char*)(&pArg1->p28->n01) - (char*)pArg1->p20);
    }
    return nArg2;
}

// 0x00000001403C3560
void* sub_00000001403C3560(Object_1403C3560* pArg1)
{
    Object_1403C3560* pLocal1 = pArg1;
    if (!pLocal1->n18 && pLocal1->p00->p00 == pLocal1)
        pLocal1 = pLocal1->p10;
    else if (pLocal1->p08)
    {
        pLocal1 = pLocal1->p08;
        while (pLocal1->p10)
        {
            pLocal1 = pLocal1->p10;
        }
    }
    else
    {
        Object_1403C3560* pLocal2 = pLocal1->p00;
        while (pLocal1 == pLocal2->p08)
        {
            pLocal1 = pLocal2;
            pLocal2 = pLocal2->p00;
        }
        pLocal1 = pLocal2;
    }
    return pLocal1;
}

// 0x00000001403C3640
void sub_00000001403C3640(Object_1403C3640_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1403C3640*)sub_00000001403BDE90(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001403C3DA0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1403C3640* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        ((void*(*)(void*, void*, unsigned char))sub_00000001403BDAA0)(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        ((void*(*)(void*, void*, unsigned char))sub_00000001403BDAA0)(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}

// 0x00000001403C38B0
void sub_00000001403C38B0(Object_1403C38B0_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1403C38B0*)sub_00000001403BDEB0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        Reserve(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1403C38B0* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        ((void*(*)(void*, void*, unsigned char))sub_00000001403BDB40)(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        ((void*(*)(void*, void*, unsigned char))sub_00000001403BDB40)(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}

// 0x00000001403C39E0
void* sub_00000001403C39E0(Object_1403C39E0* pArg1, void* pArg2)
{
    sub_00000001403BF390(pArg2, (void*)(pArg1->n00 + pArg1->n08));
    return pArg2;
}

// 0x00000001403C3A70
void* sub_00000001403C3A70(void* pArg1, void* pArg2, void* pArg3, Object_1403C3A70* pArg4)
{
    return ((void*(*)(void*, void*, void*, void*, void*))sub_00000001403C3AD0)(pArg1, pArg2, pArg3, pArg4->p00, pArg4->p08);
}

// 0x00000001403C3AD0
void* sub_00000001403C3AD0(Object_1403C3AD0* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4, unsigned long long nArg5)
{
#line 896 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\string.h"
    BC_ASSERT_HAND(nArg2 <= pArg1->n08, (&c0 = *(const char*)(&nArg2), &c1 = *(const Reported*)pArg1), "pos <= m_size", "pos\0m_size", ((bool(*)(bcErrorRecord*, const void*, const void*))sub_0000000140334FE0), &c0, &c1.n08);
    void* pLocal1 = (void*)((char*)pArg4 - (char*)pArg1->p00);
    unsigned long long nLocal2;
    if (pArg3 < (void*)(nLocal2 = pArg1->n08 - nArg2))
    {
        nLocal2 = (unsigned long long)pArg3;
    }
    void* pLocal3 = (void*)(pArg1->n08 - nLocal2 + nArg5);
    ((void(*)(void*, void*))sub_0000000140336510)(pArg1, pLocal3);
    void* pLocal4 = (void*)((long long)pArg1->p00 + nArg2);
    void* pLocal5 = (char*)pLocal4 + nLocal2;
    void* pLocal6 = (char*)pLocal4 + nArg5;
    if (pLocal1 < (void*)pArg1->n08)
    {
        if (pLocal3 <= (void*)pArg1->n08)
        {
            sub_000000014033EB20(pLocal4, (void*)((long long)pArg1->p00 + (long long)pLocal1), (void*)nArg5);
        }
        sub_000000014033EB20(pLocal6, pLocal5, (void*)(pArg1->n08 - nArg2 - nLocal2));
        if (pLocal3 > (void*)pArg1->n08)
        {
            if (pLocal1 >= (void*)nArg2)
            {
                pLocal1 = (char*)pLocal1 + (nArg5 - (long long)pArg3);
            }
            sub_000000014033EB20(pLocal4, (void*)((long long)pArg1->p00 + (long long)pLocal1), (void*)nArg5);
        }
    }
    else
    {
        sub_000000014033EB20(pLocal6, pLocal5, (void*)(pArg1->n08 - nArg2 - nLocal2));
        sub_0000000140336210(pLocal4, pArg4, nArg5);
    }
    sub_0000000140336000((Object_140336000*)pArg1, pLocal3);
    return pArg1;
}

// 0x00000001403C3F70
void* sub_00000001403C3F70(void* pArg1)
{
    void* pLocal1 = sub_0000000140397710(pArg1);
    void* pLocal3;
    void* pLocal2 = ((Object_1403C3F70*)D2OwnerStrc::GetHandle(pArg1, &pLocal3))->p00;
    void* pLocal5;
    void* pLocal4 = ((Object_1403C3F70_1*)sub_00000001403C39E0((Object_1403C39E0*)pArg1, &pLocal5))->p00;
    Object_1403C3F70_2 tLocal7;
    void* pLocal6 = sub_00000001403C29B0(sub_00000001403BE220((Object_1403BE220_1*)(&tLocal7), pLocal4, pLocal2, (void*)sub_00000001403B96E0));
    sub_00000001403C2FA0((long long*)pArg1, (long long)pLocal6, (long long)pLocal1);
    return pArg1;
}

// 0x00000001403C4020
int sub_00000001403C4020(Object_1403C4020* pArg1)
{
    if (pArg1->p10 == pArg1->p18)
        return pArg1->Slot8();
    unsigned char nLocal1 = *pArg1->p10;
    ++pArg1->p10;
    return sub_00000001403C4720(nLocal1);
}

// 0x00000001403C40A0
void* sub_00000001403C40A0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    sub_00000001403BEFD0(pArg2, (void*)-1);
    return pArg2;
}

struct Object_1403C40E0_1;
typedef void (*Fn_1403C40E0)(void*, void*, Object_1403C40E0_1, int);
struct Object_1403C40E0_1;
struct Object_1403C40E0_2;
struct Object_1403C40E0_2
{
    char _unk0x00[0x18];
    Fn_1403C40E0 p18;                       // 0x18
};
struct Object_1403C40E0_1
{
    void* _unk0x00[2];
};
struct Object_1403C40E0
{
    Object_1403C40E0_2* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    char _unk0x18[0x8];
    long long n20;                          // 0x20
    long long n28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

// 0x00000001403C40E0
void* sub_00000001403C40E0(Object_1403C40E0* pArg1, void* pArg2, long long nArg3, int nArg4, int nArg5)
{
    if ((nArg5 & 0x18) == 24 && nArg4 == 1)
    {
        sub_00000001403BEFD0(pArg2, (void*)-1);
        return pArg2;
    }
    sub_00000001403C2640((Object_1403C2640 *)pArg1);
    Object_1403C40E0_1 tLocal1;
    sub_00000001403BEFC0(&tLocal1);
    Object_1403C40E0_1 tLocal2;
    Object_1403C40E0_1 tLocal3;
    switch (nArg4)
    {
    case 0:
        sub_00000001403BEFD0(&tLocal3, (void*)nArg3);
        tLocal1 = tLocal3;
        break;
    case 1:
        if (nArg5 & 8)
        {
            Object_1403C40E0_1 tLocal4;
            sub_00000001403BEFD0(&tLocal4, (void*)(pArg1->n10 - pArg1->n08 + nArg3));
            tLocal1 = tLocal4;
        }
        else if (nArg5 & 0x10)
        {
            Object_1403C40E0_1 tLocal5;
            sub_00000001403BEFD0(&tLocal5, (void*)(pArg1->n28 - pArg1->n20 + nArg3));
            tLocal1 = tLocal5;
        }
        break;
    case 2:
        sub_00000001403BEFD0(&tLocal2, (void*)((long long)sub_0000000140363840(&pArg1->n38) + nArg3));
        tLocal1 = tLocal2;
        break;
    default:
        sub_00000001403BEFD0(pArg2, (void*)-1);
        return pArg2;
    }
    pArg1->p00->p18(pArg1, pArg2, tLocal1, nArg5);
    return pArg2;
}

// 0x00000001403C43F0
void* sub_00000001403C43F0(Object_1403C43F0* pArg1, Object_1403C43F0_1* pArg2, Object_1403C43F0_1* pArg3, int nArg4)
{
    sub_00000001403C2640((Object_1403C2640*)pArg1);
    if (nArg4 & 8)
    {
        unsigned long long nLocal1 = (long long)sub_00000001403C0420(pArg3) + pArg1->n08;
        if (nLocal1 > pArg1->n18)
        {
            sub_00000001403BEFD0(pArg2, (void*)-1);
            return pArg2;
        }
        pArg1->n10 = nLocal1;
    }
    if (nArg4 & 0x10)
    {
        unsigned long long nLocal2 = (long long)sub_00000001403C0420(pArg3) + pArg1->n20;
        if (nLocal2 > pArg1->n30)
        {
            sub_00000001403BEFD0(pArg2, (void*)-1);
            return pArg2;
        }
        pArg1->n28 = nLocal2;
    }
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x00000001403C4560
void sub_00000001403C4560(Object_1403C4560* pArg1, int nArg2)
{
    sub_00000001403C2A60((Object_1403C2A60*)pArg1, pArg1->n10 | nArg2);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001403BE2E0, 0x00000001403BE3A0, 0x00000001403BE940, 0x00000001403BEA20, 0x00000001403BEAF0, 0x00000001403BECE0, 0x00000001403BF920, 0x00000001403BFC90, 0x00000001403C02D0, 0x00000001403C03E0, 0x00000001403C10B0, 0x00000001403C2B10, 0x00000001403C3A30
