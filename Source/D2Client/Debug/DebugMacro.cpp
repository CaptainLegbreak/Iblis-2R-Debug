// Source/D2Client/Debug/DebugMacro.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 314 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
void* operator new(size_t nSize, void* pWhere) noexcept;   // 0x0000000140335550
// iblis: differs the placement form of <new>, by its own signature
#include <cstring>
#include <intrin.h>
#include <string.h>
#include <cstdlib>
#include <math.h>
#include "bc/assert.h"
#include "Fog/NarrowCast.h"
#include "intrin.h"
#include "D2Client/DebugPrivate.h"


struct Array_1403E2820;
struct Array_1403E2A00;
struct Array_1403E3620;
struct Bits64_0_63;
struct Buffer;
struct Cursor_140479FA0;
struct D2Rect16Strc;
struct DiyFp;
struct Element_1403D45D0;
struct Element_1403E2820;
struct Element_1403E2A00;
struct Entry_1403C74E0;
struct FJSONUtils;
struct Fp_1403DD710;
struct Group_1403C54B0_2;
struct IAllocator_415AEB00;
struct Interface_1403E56D0;
struct LootFilterString;
struct Object140BAB830;
struct Object_140335E50;
struct Object_140335E50_1;
struct Object_140336000;
struct Object_140354060;
struct Object_140354240;
struct Object_140354240_1;
struct Object_140355B40;
struct Object_140355D20;
struct Object_14035DCE0;
struct Object_14035E1B0;
struct Object_14035E5A0;
struct Object_14035E5E0;
struct Object_14035F4C0;
struct Object_140384120;
struct Object_140384120_1;
struct Object_1403C0D90;
struct Object_1403C3130;
struct Object_1403C4560;
struct Object_1403C4D90;
struct Object_1403C4D90_1;
struct Object_1403C52C0;
struct Object_1403C52C0_1;
struct Object_1403C52C0_2;
struct Object_1403C52C0_3;
struct Object_1403C54B0;
struct Object_1403C54B0_1;
struct Object_1403C54B0_2;
struct Object_1403C54B0_3;
struct Object_1403C5600;
struct Object_1403C5680;
struct Object_1403C5680_1;
struct Object_1403C5680_2;
struct Object_1403C5680_3;
struct Object_1403C5680_4;
struct Object_1403C5680_5;
struct Object_1403C5680_6;
struct Object_1403C57E0;
struct Object_1403C5C10;
struct Object_1403C5C50;
struct Object_1403C5C90;
struct Object_1403C6890;
struct Object_1403C6890_1;
struct Object_1403C6890_2;
struct Object_1403C6890_3;
struct Object_1403C6A90;
struct Object_1403C6A90_1;
struct Object_1403C6A90_2;
struct Object_1403C6A90_3;
struct Object_1403C6A90_4;
struct Object_1403C8780;
struct Object_1403C88B0;
struct Object_1403C89F0;
struct Object_1403C8B20;
struct Object_1403C8B20_1;
struct Object_1403C93A0;
struct Object_1403C93A0_1;
struct Object_1403C93A0_2;
struct Object_1403CA780;
struct Object_1403CA780_1;
struct Object_1403CA780_2;
struct Object_1403CA780_3;
struct Object_1403CC5E0;
struct Object_1403CC5E0_1;
struct Object_1403CC5E0_2;
struct Object_1403CC5E0_3;
struct Object_1403CC7A0;
struct Object_1403CC7A0_1;
struct Object_1403CC7A0_2;
struct Object_1403CDC90;
struct Object_1403CDDB0;
struct Object_1403CDE50;
struct Object_1403CDEF0;
struct Object_1403CE420;
struct Object_1403CE420_1;
struct Object_1403CE6C0;
struct Object_1403CE6C0_1;
struct Object_1403CE6C0_2;
struct Object_1403CE6C0_3;
struct Object_1403CE6C0_4;
struct Object_1403CE6C0_5;
struct Object_1403CE6C0_6;
struct Object_1403CE890;
struct Object_1403CE890_1;
struct Object_1403CE890_2;
struct Object_1403CE890_3;
struct Object_1403CEA90;
struct Object_1403CEB30;
struct Object_1403CEB90;
struct Object_1403CEB90_1;
struct Object_1403CEFB0;
struct Object_1403CF020;
struct Object_1403D12C0;
struct Object_1403D1350;
struct Object_1403D1440;
struct Object_1403D1760;
struct Object_1403D1920;
struct Object_1403D19C0;
struct Object_1403D1A80;
struct Object_1403D1AE0;
struct Object_1403D1AE0_1;
struct Object_1403D1B80;
struct Object_1403D1C40;
struct Object_1403D1D00;
struct Object_1403D1D00_1;
struct Object_1403D23B0;
struct Object_1403D2770;
struct Object_1403D2960;
struct Object_1403D2960_1;
struct Object_1403D2A90;
struct Object_1403D2A90_1;
struct Object_1403D2FA0;
struct Object_1403D3060;
struct Object_1403D3110;
struct Object_1403D3740;
struct Object_1403D3840;
struct Object_1403D3880;
struct Object_1403D3880_1;
struct Object_1403D3880_2;
struct Object_1403D3880_inCEC70;
struct Object_1403D38C0;
struct Object_1403D3AC0;
struct Object_1403D3AC0_1;
struct Object_1403D3B60;
struct Object_1403D3FA0;
struct Object_1403D3FA0_1;
struct Object_1403D4230;
struct Object_1403D4230_1;
struct Object_1403D42B0;
struct Object_1403D42B0_1;
struct Object_1403D42B0_2;
struct Object_1403D42B0_inE0130;
struct Object_1403D4410;
struct Object_1403D44C0;
struct Object_1403D45A0;
struct Object_1403D45D0;
struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_1403D4740;
struct Object_1403D4780;
struct Object_1403D4810;
struct Object_1403D4810_1;
struct Object_1403D4880;
struct Object_1403D48C0;
struct Object_1403D4970;
struct Object_1403D4A50;
struct Object_1403D4A50_1;
struct Object_1403D4A50_2;
struct Object_1403D4CD0;
struct Object_1403D4CD0_1;
struct Object_1403D4CD0_2;
struct Object_1403D5080;
struct Object_1403D51B0;
struct Object_1403D51B0_1;
struct Object_1403D51B0_2;
struct Object_1403D5350;
struct Object_1403D56E0;
struct Object_1403D56E0_inD8B20;
struct Object_1403D56E0_inD8D00;
struct Object_1403D5790;
struct Object_1403D5790_1;
struct Object_1403D5790_2;
struct Object_1403D5840;
struct Object_1403D58B0;
struct Object_1403D58B0_1;
struct Object_1403D5A50;
struct Object_1403D5B20;
struct Object_1403D5BA0;
struct Object_1403D5CB0;
struct Object_1403D5CB0_1;
struct Object_1403D5CE0;
struct Object_1403D5D10;
struct Object_1403D5D40;
struct Object_1403D7010;
struct Object_1403D7010_1;
struct Object_1403D7010_2;
struct Object_1403D8E70;
struct Object_1403D8FC0;
struct Object_1403D8FC0_1;
struct Object_1403D95B0;
struct Object_1403D95B0_1;
struct Object_1403D9620;
struct Object_1403D9620_1;
struct Object_1403D9620_2;
struct Object_1403D9910;
struct Object_1403D99D0;
struct Object_1403D99D0_1;
struct Object_1403D9BA0;
struct Object_1403D9CF0;
struct Object_1403D9E30;
struct Object_1403D9E30_1;
struct Object_1403D9E30_2;
struct Object_1403D9EE0;
struct Object_1403D9EE0_1;
struct Object_1403D9EE0_2;
struct Object_1403D9EE0_3;
struct Object_1403D9EE0_4;
struct Object_1403D9EE0_5;
struct Object_1403D9EE0_6;
struct Object_1403DA270;
struct Object_1403DA310;
struct Object_1403DA3E0;
struct Object_1403DA3E0_1;
struct Object_1403DA3E0_1_inDA850;
struct Object_1403DA3E0_inDA850;
struct Object_1403DA730;
struct Object_1403DA850;
struct Object_1403DB0D0;
struct Object_1403DB1D0;
struct Object_1403DB270;
struct Object_1403DB270_1;
struct Object_1403DB310;
struct Object_1403DB3B0;
struct Object_1403DB3B0_1;
struct Object_1403DB630;
struct Object_1403DB630_1;
struct Object_1403DB850;
struct Object_1403DB8A0;
struct Object_1403DBAB0;
struct Object_1403DBE10;
struct Object_1403DBE10_inC8650;
struct Object_1403DBE10_inC89F0;
struct Object_1403DBE80;
struct Object_1403DBE80_1;
struct Object_1403DBE80_2;
struct Object_1403DBF50;
struct Object_1403DBF50_1;
struct Object_1403DC080;
struct Object_1403DC100;
struct Object_1403DC2A0;
struct Object_1403DC2A0_inDF470;
struct Object_1403DC300;
struct Object_1403DC370;
struct Object_1403DC390;
struct Object_1403DC390_1;
struct Object_1403DC390_2;
struct Object_1403DC390_3;
struct Object_1403DC390_4;
struct Object_1403DC390_5;
struct Object_1403DC710;
struct Object_1403DC7D0;
struct Object_1403DC950;
struct Object_1403DC950_inDE840;
struct Object_1403DC950_inDF380;
struct Object_1403DC9C0;
struct Object_1403DCAA0;
struct Object_1403DCAF0;
struct Object_1403DCBA0;
struct Object_1403DCC00;
struct Object_1403DCC70;
struct Object_1403DCCB0;
struct Object_1403DCE30;
struct Object_1403DCE30_1;
struct Object_1403DCE30_2;
struct Object_1403DCE30_3;
struct Object_1403DCE30_4;
struct Object_1403DD070;
struct Object_1403DD070_1;
struct Object_1403DD070_1_inDF140;
struct Object_1403DD070_2;
struct Object_1403DD520;
struct Object_1403DD5A0;
struct Object_1403DD660;
struct Object_1403DD8C0;
struct Object_1403DDA60;
struct Object_1403DDA60_1;
struct Object_1403DDB00;
struct Object_1403DDB40;
struct Object_1403DDB40_1;
struct Object_1403DDC50;
struct Object_1403DDC50_1;
struct Object_1403DDC50_2;
struct Object_1403DDC50_3;
struct Object_1403DDDE0;
struct Object_1403DDDE0_1;
struct Object_1403DDF60;
struct Object_1403DE4E0;
struct Object_1403DE4E0_1;
struct Object_1403DEAD0;
struct Object_1403DEAD0_1;
struct Object_1403DEC20;
struct Object_1403DEC20_inD9740;
struct Object_1403DEC60;
struct Object_1403DED60;
struct Object_1403DED60_1;
struct Object_1403DF010;
struct Object_1403DF140;
struct Object_1403DF690;
struct Object_1403DF730;
struct Object_1403DF940;
struct Object_1403DFA00;
struct Object_1403DFA00_inCF1C0;
struct Object_1403DFAD0;
struct Object_1403DFAD0_1;
struct Object_1403DFC10;
struct Object_1403DFCA0;
struct Object_1403DFDB0;
struct Object_1403DFE20;
struct Object_1403DFEA0;
struct Object_1403DFF10;
struct Object_1403E0AD0;
struct Object_1403E0FC0;
struct Object_1403E1010;
struct Object_1403E1460;
struct Object_1403E1460_1;
struct Object_1403E1610;
struct Object_1403E1610_1;
struct Object_1403E1AD0;
struct Object_1403E1BE0;
struct Object_1403E1C80;
struct Object_1403E1C80_1;
struct Object_1403E1C80_2;
struct Object_1403E1C80_3;
struct Object_1403E1C80_4;
struct Object_1403E1C80_5;
struct Object_1403E1F90;
struct Object_1403E2620;
struct Object_1403E2760;
struct Object_1403E2EC0;
struct Object_1403E2EC0_1;
struct Object_1403E2F70;
struct Object_1403E2F70_1;
struct Object_1403E2FC0;
struct Object_1403E30E0;
struct Object_1403E30E0_1;
struct Object_1403E36D0;
struct Object_1403E3CE0;
struct Object_1403E3CE0_1;
struct Object_1403E3F00;
struct Object_1403E3F00_1;
struct Object_1403E4020;
struct Object_1403E4020_1;
struct Object_1403E41F0;
struct Object_1403E41F0_1;
struct Object_1403E4250;
struct Object_1403E4450;
struct Object_1403E46F0;
struct Object_1403E46F0_1;
struct Object_1403E4750;
struct Object_1403E4750_1;
struct Object_1403E4770;
struct Object_1403E4850;
struct Object_1403E4850_1;
struct Object_1403E4850_2;
struct Object_1403E4AD0;
struct Object_1403E4D10;
struct Object_1403E4FF0;
struct Object_1403E5160;
struct Object_1403E5490;
struct Object_1403E56D0;
struct Object_1403E56D0_1;
struct Object_1403E5850;
struct PairCtor;
struct Pair_0000000141095340;
struct Reader_14047FDE0;
struct Reader_14047FDE0_inC9C20;
struct Stack_140480A50;
struct StringBuffer;
struct String_140753900;
struct Writer_1400866F0;
struct sub_0000000140064930_Slot;
struct sub_0000000140383FB0_Arg;
struct sub_00000001403E4190_Vector;
struct sub_00000001403E4A00_Object;

typedef unsigned long long size_t;
enum
{
    IterativeParsingValueState = 10,
    ColonToken = 5,
};

struct Array_1403E2820
{
    Element_1403E2820* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct Array_1403E2A00
{
    Element_1403E2A00* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct Array_1403E3620
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bFixed : 1;
};
struct Bits64_0_63 { unsigned long long b : 63; };
struct Buffer
{
    char _unk0x00[0x28];
};
struct D2Rect16Strc
{
    D2Rect16Strc(const D2Rect16Strc& tOther);   // 0x00000001403D3110

    float fA;                               // 0x00
    float fB;                               // 0x04
    float fC;                               // 0x08
    float fD;                               // 0x0C
};
struct Element_1403D45D0
{
    Element_1403D45D0(unsigned long long fp, int exp);   // 0x00000001403D45D0
    // iblis: differs a constructor
    Element_1403D45D0 sub_00000001403DD5A0() const;   // 0x00000001403DD5A0
    // iblis: differs it hands back a struct
    Element_1403D45D0 sub_00000001403D5BA0(const Element_1403D45D0& rhs) const;   // 0x00000001403D5BA0
    // iblis: differs it hands back a struct
    double sub_00000001403E1010() const;   // 0x00000001403E1010
    // iblis: differs a member function
    unsigned long long f;               // 0x00
    int e;                              // 0x08
};
struct Element_1403E2820
{
    char aData[0x30];
};
struct Element_1403E2A00
{
    char aData[0x38];
};
struct Entry_1403C74E0
{
    unsigned int nKey;                      // 0x00
    unsigned char unk0x04[0xC];             // 0x04

    bool operator<(const Entry_1403C74E0& tOther) const { return nKey < tOther.nKey; }
};
struct Fp_1403DD710
{
    Fp_1403DD710(unsigned long long, int);   // 0x00000001403D45D0
    Fp_1403DD710() = default;
    Fp_1403DD710 Normalize();   // 0x00000001403DD660

    unsigned long long f;               // 0x00
    int e;                              // 0x08
};
struct Object_1403C54B0
{
    void* _unk0x00[3];
    int n18;                            // 0x18
    int _unk0x1C;
};
struct Group_1403C54B0_2
{
    Object_1403C54B0 tLocal2;
    void* pLocal3;
};
struct Interface_1403E56D0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual int vf7();
};
struct Object_140336000
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    long long n10;                          // 0x10
};
struct Object_140354240
{
    void* _unk0x00[2];
};
struct Object_140355B40
{
    void* _unk0x00[2];
};
struct Object_14035E5A0
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
};
struct Object_1403C4D90
{
    char _unk0x00[0x1FA0];
};
struct Object_1403C4D90_1
{
    char _unk0x00[0x10];
};
struct Object_1403C52C0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
};
struct Object_1403C52C0_1
{
    void* p00;                          // 0x00
};
struct Object_1403C52C0_2
{
    long long _unk0x00[1];
};
struct Object_1403C52C0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    long long n28;                      // 0x28
};
struct Object_1403C54B0_1
{
    void* _unk0x00[5];
};
struct Object_1403C54B0_2
{
    long long _unk0x00[6];
};
struct Object_1403C54B0_3
{
    void* p00;                          // 0x00
};
struct Object_1403C5600
{
    void* p00;                          // 0x00
};
struct Object_1403C5680
{
    long long _unk0x00[20];
};
struct Object_1403C5680_1
{
    void* _unk0x00[5];
};
struct Object_1403C5680_2
{
    void* _unk0x00[5];
};
struct Object_1403C5680_3
{
    void* _unk0x00[5];
};
struct Object_1403C5680_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1403C5680_5
{
    Object_1403C5680_4* p00;            // 0x00
};
struct Object_1403C5680_6
{
    void* _unk0x00[7];
};
struct Object_1403C57E0
{
    char _unk0x00[0x38];
};
struct Object_1403C5C10
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_1403C5C50
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_1403C5C90
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct alignas(8) Object_1403C6890
{
    void* _unk0x00[5];
};
struct alignas(8) Object_1403C6890_1
{
    long long _unk0x00[5];
};
struct alignas(8) Object_1403C6890_2
{
    long long _unk0x00[115];
};
struct alignas(8) Object_1403C6890_3
{
    void* _unk0x00[115];
};
struct Object_1403C6A90
{
    void* p00;                          // 0x00
};
struct Object_1403C6A90_1
{
    void* _unk0x00[2];
};
struct Object_1403C6A90_2
{
    char _unk0x00[0xE];
    unsigned short n0E;                 // 0x0E
    unsigned char n10;                  // 0x10
};
struct Object_1403C6A90_3
{
    double f00;                         // 0x00
    char _unk0x08[0x6];
    unsigned short n0E;                 // 0x0E
};
struct Object_1403C6A90_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1403C8780
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    unsigned long long n28;                 // 0x28
};
struct Object_1403C88B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    long long n28;                          // 0x28
};
struct Object_1403C89F0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0xE];
};
struct Object_1403C8B20
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0xE];
};
struct Object_1403C8B20_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    Object_1403C8B20* p28;                  // 0x28
};
struct Object_1403C93A0_1
{
    char _unk0x00[0x10];
};
struct Object_1403C93A0
{
    char _unk0x00[0x30];
    Object_1403C93A0_1 t30;                 // 0x30
};
struct Object_1403C93A0_2
{
    void* _unk0x00[2];
};
struct Object_1403CA780
{
    void* _unk0x00[3];
};
struct Object_1403CA780_1
{
    void* _unk0x00[2];
};
struct Object_1403CA780_2
{
    void* _unk0x00[2];
};
struct Object_1403CA780_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1403CC5E0
{
    void* _unk0x00[10];
};
struct Object_1403CC5E0_3
{
    char _unk0x00[0x10];
};
struct Object_1403CC5E0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    Object_1403CC5E0_3 t50;                 // 0x50
};
struct Object_1403CC5E0_2
{
    void* _unk0x00[3];
};
struct Object_1403CC7A0
{
    void* _unk0x00[3];
};
struct Object_1403CC7A0_1
{
    void* _unk0x00[2];
};
struct Object_1403CC7A0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1403CDC90
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1403CDDB0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1403CDE50
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1403CDEF0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1403CE420
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1403CE420_1
{
    long long _unk0x00[2];
};
struct Object_1403CE6C0
{
    void* _unk0x00[2];
};
struct Object_1403CE6C0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1403CE6C0_2
{
    char _unk0x00[0x10];
};
struct Object_1403CE6C0_3
{
    char _unk0x00[0x10];
};
struct Object_1403CE6C0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1403CE6C0_5
{
    char _unk0x00[0x10];
};
struct Object_1403CE6C0_6
{
    char _unk0x00[0x10];
};
struct Object_1403CE890
{
    void* p00;                          // 0x00
};
struct Object_1403CE890_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1403CE890_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1403CE890_3
{
    void* p00;                          // 0x00
};
struct Object_1403CEA90
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1403CEB30
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1403CEB90
{
    char _unk0x00[0x1];
};
struct Object_1403CEB90_1
{
    char _unk0x00[0x18];
    Object_1403CEB90* p18;                  // 0x18
    Object_1403CEB90* p20;                  // 0x20
};
struct Object_1403CEFB0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1403CF020
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1403D12C0
{
    char _unk0x00[0x3C0];
};
struct Object_1403D1350
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1403D1440
{
    char _unk0x00[0x38];
};
struct Object_1403D1760
{
    char _unk0x00[0x3C0];
};
struct Object_1403D1920
{
    char _unk0x00[0x38];
};
struct Object_1403D19C0
{
    char _unk0x00[0x3C0];
};
struct Object_1403D1A80
{
    char _unk0x00[0x38];
};
struct Object_1403D1AE0
{
    char _unk0x00[0x38];
};
struct Object_1403D1AE0_1
{
    char _unk0x00[0x38];
};
struct Object_1403D1B80
{
    char _unk0x00[0x30];
};
struct Object_1403D1C40
{
    char _unk0x00[0x38];
};
struct Object_1403D1D00
{
    char _unk0x00[0x3C0];
};
struct Object_1403D1D00_1
{
    char _unk0x00[0x3C0];
};
struct Object_1403D23B0
{
    char _unk0x00[0x3C0];
};
struct Object_1403D2770
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1403D2960
{
    char _unk0x00[0x10];
};
struct Object_1403D2960_1
{
    void* _unk0x00[7];
};
struct Object_1403D2A90
{
    char _unk0x00[0x10];
};
struct Object_1403D2A90_1
{
    char _unk0x00[0x3C0];
};
struct Object_1403D2FA0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    int n40;                                // 0x40
};
struct Object_1403D3060
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_1403D3110
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1403D3740
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3];
    int n44;                            // 0x44
    int n48;                            // 0x48
};
struct Object_1403D3840
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_1403D3880_1
{
    char _unk0x00[0x10];
};
struct Object_1403D3880
{
    Object_1403D3880_1 t00;                 // 0x00
    Object_1403D3880_2* p10;                // 0x10
};
struct Object_1403D3880_2
{
    Object_1403D3880_1 t00;                 // 0x00
};
struct Object_1403D3880_inCEC70
{
    void* _unk0x00[4];
};
struct Object_1403D38C0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    int n38;                                // 0x38
    unsigned char n3C;                      // 0x3C
};
struct Object_1403D3B60
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1403D3FA0
{
    Object_1403D3FA0_1* p00;                // 0x00
    void* p08;                              // 0x08
};
struct Object_1403D3FA0_1
{
    char _unk0x00[0x38];
};
struct Object_1403D4230
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xCFF];
    void* pD00;                         // 0xD00
};
struct Object_1403D4230_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xCFF];
    void* pD00;                         // 0xD00
};
struct Object_1403D42B0
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0xCF8];
    void* pD00;                             // 0xD00
};
struct Object_1403D42B0_1
{
    char _unk0x00[0x13];
};
struct Object_1403D42B0_2
{
    char _unk0x00[0x13];
    unsigned char an13[1];                  // 0x13
};
struct Object_1403D42B0_inE0130
{
    char _unk0x00[0xD10];
};
struct Object_1403D4410
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0xCF8];
    void* pD00;                             // 0xD00
};
struct Object_1403D44C0
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
};
struct Object_1403D45A0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_1403D45D0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_1403D4670
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1403D46C0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_1403D4740
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1403D4780
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x5F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x17];
    int nA8;                                // 0xA8
};
struct Object_1403D4810
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_1403D4810_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1403D4880
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_1403D48C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};
struct Object_1403D4970
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_1403D4A50
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1403D4A50_1
{
    Object_1403D4A50* p00;              // 0x00
};
struct Object_1403D4A50_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1403D4CD0_2
{
    char _unk0x00[0x10];
};
struct Object_1403D4CD0
{
    Object_1403D4CD0_2 t00;                 // 0x00
    Object_1403D4CD0_1* p10;                // 0x10
};
struct Object_1403D4CD0_1
{
    Object_1403D4CD0_2 t00;                 // 0x00
};
struct Object_1403D5080
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x5F];
    unsigned char n90;                      // 0x90
};
struct Object_1403D51B0_2
{
    char _unk0x00[0x10];
};
struct Object_1403D51B0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    Object_1403D51B0_2 t50;                 // 0x50
};
struct Object_1403D51B0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    Object_1403D51B0_2 t50;                 // 0x50
};
struct Object_1403D5350
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_1403D56E0
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0xCF8];
    void* pD00;                             // 0xD00
};
struct Object_1403D56E0_inD8B20
{
    unsigned long long ap00[1];             // 0x00
    char _unk0x08[0xCF8];
    unsigned long long pD00;                // 0xD00
};
struct Object_1403D56E0_inD8D00
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0xCF8];
    unsigned long long pD00;                // 0xD00
};
struct Object_1403D5790_2
{
    char _unk0x00[0x8];
};
struct Object_1403D5790
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_1403D5790_2 t20;                 // 0x20
};
struct Object_1403D5790_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_1403D5790_2 t20;                 // 0x20
};
struct Object_1403D5840
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0xCF8];
    void* pD00;                             // 0xD00
};
struct Object_1403D58B0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1403D58B0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1403D5A50
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1403D5B20
{
    void* p00;                              // 0x00
    Object140BAB830* p08;                   // 0x08
};
struct Object_1403D5BA0
{
    unsigned long long n00;              // 0x00
    int n08;                             // 0x08
};
struct Object_1403D5CB0
{
    char _unk0x00[0x8];
    Object_1403D5CB0_1* p08;                // 0x08
};
struct Object_1403D5CB0_1
{
    char _unk0x00[0x1];
};
struct Object_1403D5CE0
{
    char _unk0x00[0x30];
};
struct Object_1403D5D10
{
    char _unk0x00[0x38];
};
struct Object_1403D5D40
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
};
struct Object_1403D7010
{
    void* _unk0x00[3];
};
struct Object_1403D7010_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1403D7010_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1403D8E70
{
    unsigned long long an00[1];             // 0x00
    unsigned long long an08[1];             // 0x08
    char _unk0x10[0xCF0];
    long long nD00;                         // 0xD00
};
struct Object_1403D8FC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xCFF];
    unsigned long long nD00;            // 0xD00
};
struct Object_1403D8FC0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1403D95B0
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_1403D95B0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1403D9620
{
    Object_1403D9620_1* p00;                // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_1403D9620_1
{
    Object_1403D9620_2* p00;                // 0x00
    void* p08;                              // 0x08
    Object_1403D9620_1* p10;                // 0x10
};
struct Object_1403D9620_2
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1403D9910
{
    char _unk0x00[0x10];
};
struct Object_1403D99D0
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_1403D99D0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x397];
};
struct Object_1403D9BA0
{
    unsigned char n00;                  // 0x00
};
struct Object_1403D9CF0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1403D9E30
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1403D9E30_1
{
    void* p00;                          // 0x00
};
struct Object_1403D9E30_2
{
    int n00;                            // 0x00
};
struct Object_1403D9EE0
{
    void* _unk0x00[418];
};
struct Object_1403D9EE0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1403D9EE0_2
{
    void* _unk0x00[418];
};
struct Object_1403D9EE0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1403D9EE0_4
{
    void* _unk0x00[418];
};
struct Object_1403D9EE0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1403D9EE0_6
{
    long long _unk0x00[418];
};
struct Object_1403DA270
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_1403DA310
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_1403DA3E0
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0xCF8];
    unsigned long long nD00;                // 0xD00
};
struct Object_1403DA3E0_1
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0xCF8];
    unsigned long long nD00;                // 0xD00
};
struct Object_1403DA3E0_1_inDA850
{
    unsigned long long an00[1];             // 0x00
    char _unk0x08[0xCF8];
    unsigned long long nD00;                // 0xD00
};
struct Object_1403DA3E0_inDA850
{
    long long an00[1];                      // 0x00
    char _unk0x08[0xCF8];
    unsigned long long nD00;                // 0xD00
};
struct Object_1403DA730
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_1403DA850
{
    unsigned long long an00[1];             // 0x00
    char _unk0x08[0xCF8];
    void* pD00;                             // 0xD00
};
struct Object_1403DB0D0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1403DB1D0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_1403DB270
{
    long long _unk0x00[2];
};
struct Object_1403DB270_1
{
    unsigned int n00;                   // 0x00
};
struct Object_1403DB310
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1403DB3B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3F];
    int n48;                                // 0x48
};
struct Object_1403DB3B0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1403DB630
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1403DB630_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1403DB850
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1403DB8A0
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_1403DBAB0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1403DBE10
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    char _unk0x18[0x8];
    long long n20;                          // 0x20
};
struct Object_1403DBE10_inC8650
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* n10;                              // 0x10
    char _unk0x18[0x10];
    unsigned long long n28;                 // 0x28
};
struct Object_1403DBE10_inC89F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* n10;                              // 0x10
    char _unk0x18[0x10];
    Object_1403C89F0* p28;                  // 0x28
};
struct Object_1403DBE80
{
    void* _unk0x00[3];
};
struct Object_1403DBE80_1
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_1403DBE80_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403DBF50
{
    char _unk0x00[0x104];
};
struct Object_1403DBF50_1
{
    char _unk0x00[0x110];
};
struct Object_1403DC080
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_1403DC100
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_1403DC2A0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    long long n18;                          // 0x18
};
struct Object_1403DC2A0_inDF470
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    long long n10;                          // 0x10
    long long n18;                          // 0x18
    long long n20;                          // 0x20
};
struct Object_1403DC300
{
    unsigned char n00;                      // 0x00
};
struct Object_1403DC370
{
    char _unk0x00[0xE];
    unsigned short n0E;                     // 0x0E
};
struct Object_1403DC390
{
    void* _unk0x00[2];
};
struct Object_1403DC390_1
{
    void* _unk0x00[2];
};
struct Object_1403DC390_2
{
    unsigned long long n00;             // 0x00
    void* _unk0x08[1];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
};
struct Object_1403DC390_3
{
    void* _unk0x00[2];
    unsigned long long n10;             // 0x10
    void* _unk0x18[1];
};
struct Object_1403DC390_4
{
    void* _unk0x00[3];
};
struct Object_1403DC390_5
{
    void* _unk0x00[2];
};
struct Object_1403DC710
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1403DC7D0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1403DC950
{
    char _unk0x00[0xE];
    unsigned short n0E;                     // 0x0E
};
struct Object_1403DC950_inDE840
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
};
struct Object_1403DC950_inDF380
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};
struct Object_1403DC9C0
{
    char _unk0x00[0xE];
    unsigned short n0E;                     // 0x0E
};
struct Object_1403DCAA0
{
    char _unk0x00[0xE];
    unsigned short n0E;                     // 0x0E
};
struct Object_1403DCAF0
{
    char _unk0x00[0xE];
    unsigned short n0E;                     // 0x0E
};
struct Object_1403DCBA0
{
    void* p00;                          // 0x00
};
struct Object_1403DCC00
{
    void* p00;                          // 0x00
};
struct Object_1403DCC70
{
    char _unk0x00[0xE];
    unsigned short n0E;                     // 0x0E
};
struct Object_1403DCCB0
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0xCF8];
    void* pD00;                             // 0xD00
};
struct Object_1403DCE30
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x5F];
    unsigned char n90;                  // 0x90
};
struct Object_1403DCE30_1
{
    void* p00;                          // 0x00
};
struct Object_1403DCE30_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1403DCE30_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1403DCE30_4
{
    void* p00;                          // 0x00
};
struct Object_1403DD070
{
    char _unk0x00[0x7];
    unsigned char n07;                      // 0x07
};
struct Object_1403DD070_1
{
    Object_1403DD070_2* p00;                // 0x00
    Object_1403DD070* p08;                  // 0x08
};
struct Object_1403DD070_1_inDF140
{
    Object_1403DF140* p00;                  // 0x00
};
struct Object_1403DD070_2
{
    unsigned long long n00;                 // 0x00
    long long n08;                          // 0x08
    char _unk0x10[0x8];
    unsigned char an18[1];                  // 0x18
};
struct Object_1403DD520
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1403DD5A0
{
    unsigned long long n00;             // 0x00
    int n08;                            // 0x08
};
struct Object_1403DD660
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
};
struct Object_1403DD8C0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_1403DDA60
{
    unsigned char n00;                  // 0x00
};
struct Object_1403DDA60_1
{
    Object_1403DDA60* p00;              // 0x00
};
struct Object_1403DDB00
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
};
struct Object_1403DDB40
{
    char _unk0x00[0x38];
};
struct Object_1403DDB40_1
{
    char _unk0x00[0x10];
};
struct Object_1403DDC50
{
    char _unk0x00[0x10];
};
struct Object_1403DDC50_1
{
    void* _unk0x00[2];
};
struct Object_1403DDC50_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_1403DDC50_3
{
    char _unk0x00[0x10];
};
struct Object_1403DDDE0
{
    char _unk0x00[0x3C0];
};
struct Object_1403DDDE0_1
{
    char _unk0x00[0x10];
};
struct Object_1403DDF60
{
    char ac00[1];                           // 0x00
    char _unk0x01[0xA];
};
struct Object_1403DE4E0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x33];
    unsigned char n3C;                      // 0x3C
    char _unk0x3D[0xB];
    int n48;                                // 0x48
};
struct Object_1403DE4E0_1
{
    unsigned long long n00;                 // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1403DEAD0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_1403DEAD0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1403DEC20
{
    char _unk0x00[0xE];
    short n0E;                              // 0x0E
};
struct Object_1403DEC20_inD9740
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
};
struct Object_1403DEC60
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_1403DED60
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
};
struct Object_1403DED60_1
{
    void* _unk0x00[3];
};
struct Object_1403DF010
{
    char _unk0x00[0x38];
};
struct Object_1403DF140
{
    unsigned long long n00;                 // 0x00
    long long n08;                          // 0x08
    char _unk0x10[0x8];
    unsigned char an18[1];                  // 0x18
};
struct Object_1403DF690
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_1403DF730
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    char _unk0x08[0x6];
    short n0E;                              // 0x0E
};
struct Object_1403DF940
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    char _unk0x08[0x6];
    short n0E;                              // 0x0E
};
struct Object_1403DFA00
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1403DFA00_inCF1C0
{
    unsigned char n00;                      // 0x00
};
struct Object_1403DFAD0
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
};
struct Object_1403DFAD0_1
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0xA];
    unsigned short n0E;                 // 0x0E
};
struct Object_1403DFC10
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_1403DFCA0
{
    void* p00;                          // 0x00
};
struct Object_1403DFDB0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1403DFE20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1403DFEA0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1403DFF10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1403E0AD0
{
    char n00;                           // 0x00
};
struct Object_1403E0FC0
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};
struct Object_1403E1010
{
    unsigned long long n00;                 // 0x00
    int n08;                                // 0x08
};
struct Object_1403E1460
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x9F];
    int nA8;                            // 0xA8
};
struct Object_1403E1460_1
{
    long long _unk0x00[5];
};
struct Object_1403E1610
{
    StringBuffer* p00;                      // 0x00
    char _unk0x08[0x30];
    int n38;                                // 0x38
};
struct Object_1403E1610_1
{
    void* _unk0x00[2];
};
struct Object_1403E1AD0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x3];
    unsigned int n44;                       // 0x44
};
struct Object_1403E1BE0
{
    void* p00;                          // 0x00
};
struct Object_1403E1C80
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x5F];
    unsigned char n90;                  // 0x90
};
struct Object_1403E1C80_1
{
    long long _unk0x00[12];
};
struct Object_1403E1C80_2
{
    long long _unk0x00[2];
};
struct Object_1403E1C80_3
{
    void* _unk0x00[3];
};
struct Object_1403E1C80_4
{
    void* _unk0x00[6];
};
struct Object_1403E1C80_5
{
    void* _unk0x00[10];
};
struct Object_1403E1F90
{
    void* p00;                          // 0x00
};
struct Object_1403E2620
{
    void* p00;                          // 0x00
};
struct Object_1403E2760
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_1403E2EC0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1403E2EC0_1
{
    void* _unk0x00[0x78];
};
struct Object_1403E2F70
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1403E2F70_1
{
    void* _unk0x00[7];
};
struct Object_1403E2FC0
{
    void* sub_00000001403E2FC0(unsigned long long);   // 0x00000001403E2FC0
    void* _unk0x00[1];
};
struct Object_1403E30E0
{
    void** p00;                             // 0x00
    Object_1403E30E0_1* p08;                // 0x08
    unsigned long long n10;                 // 0x10
};
struct Object_1403E30E0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1403E36D0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_1403E3CE0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1403E3CE0_1
{
    void* _unk0x00[0x78];
};
struct Object_1403E3F00
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1403E3F00_1
{
    Object_1403E3F00* p00;              // 0x00
};
struct Object_1403E4020
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1403E4020_1
{
    Object_1403E4020* p00;              // 0x00
};
struct Object_1403E41F0
{
    Object_1403E41F0_1* p00;                // 0x00
    void* p08;                              // 0x08
};
struct Object_1403E41F0_1
{
    char _unk0x00[0x38];
};
struct Object_1403E4250
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1403E4450
{
    void* _unk0x00[2];
};
struct Object_1403E46F0
{
    char _unk0x00[0x3C0];
};
struct Object_1403E46F0_1
{
    Object_1403E46F0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1403E4750
{
    char _unk0x00[0x38];
};
struct Object_1403E4750_1
{
    Object_1403E4750* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1403E4770
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};
struct Object_1403E4850
{
    char _unk0x00[0x3C0];
    unsigned char n10;                      // 0x3C0
};
struct Object_1403E4850_1
{
    char _unk0x00[0x3C0];
};
struct Object_1403E4850_2
{
    Object_1403E4850_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_1403E4AD0
{
    unsigned char n00;                  // 0x00
};
struct Object_1403E4D10
{
    Object_1403D19C0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1403E4FF0
{
    Object_1403D1A80* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1403E5160
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
    unsigned long long n18;             // 0x18
};
struct Object_1403E5490
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1403E56D0
{
    char _unk0x00[0x10];
    Object_1403E56D0_1* p10;            // 0x10
    void* p18;                          // 0x18
};
struct Object_1403E56D0_1
{
    unsigned char n00;                  // 0x00
};
struct PairCtor
{
    void Pair_0000000141095340(const void* pair);   // 0x00000001403D5730
};
struct Pair_0000000141095340
{
    Pair_0000000141095340(Pair_0000000141095340 const&);   // 0x00000001403D5730
    void* _unk0x00[1];
};
struct Reader_14047FDE0
{
    void sub_00000001403CDAB0(Cursor_140479FA0**, Stack_140480A50*);   // 0x00000001403CDAB0
};
struct Reader_14047FDE0_inC9C20
{
    void sub_00000001403CDAB0(Cursor_140479FA0**, Stack_140480A50*);   // 0x00000001403CDAB0
    void* _unk0x00[1];
};
struct String_140753900
{
    union
    {
        char aBuf[16];
        char* pPtr;
    };                                      // 0x00
    unsigned long long nSize;               // 0x10
    unsigned long long nRes;                // 0x18

    static unsigned long long MaxSize() { return 0x7FFFFFFFFFFFFFFFull; }

    char* Ptr()
    {
        char* p = aBuf;
        if (nRes >= 16)
            p = pPtr;
        return p;
    }

    unsigned long long CalculateGrowth(unsigned long long nRequested) const
    {
        const unsigned long long nMasked = nRequested | 15;
        const unsigned long long nMax = MaxSize();
        if (nMasked > nMax)
            return nMax;
        const unsigned long long nOld = nRes;
        if (nOld > nMax - nOld / 2)
            return nMax;
        const unsigned long long nGeometric = nOld + nOld / 2;
        if (nMasked < nGeometric)
            return nGeometric;
        return nMasked;
    }

    template <class Fn, class... Args>
    String_140753900& ReallocateGrowBy(unsigned long long nIncrease, Fn fn, Args... args)
    {
        const unsigned long long nOldSize = nSize;
        if (MaxSize() - nOldSize < nIncrease)
            std::_Xlen_string();
        const unsigned long long nNewSize = nOldSize + nIncrease;
        const unsigned long long nOldCapacity = nRes;
        const unsigned long long nNewCapacity = CalculateGrowth(nNewSize);
        char* pNew = static_cast<char*>(sub_0000000140752F30(nNewCapacity + 1));
        nSize = nNewSize;
        nRes = nNewCapacity;
        if (nOldCapacity >= 16)
        {
            char* pOld = pPtr;
            fn(pNew, pOld, nOldSize, args...);
            sub_0000000140752EC0(pOld, nOldCapacity + 1);
            pPtr = pNew;
        }
        else
        {
            fn(pNew, aBuf, nOldSize, args...);
            pPtr = pNew;
        }
        return *this;
    }

    void PushBack(char c);   // 0x00000001403DEBE0
};
struct Writer_1400866F0
{
    bool WriteBool(bool);   // 0x00000001403E1510
};
struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};
struct sub_00000001403E4190_Vector
{
    void sub_00000001403E4190();   // 0x00000001403E4190
    void* _unk0x00[1];
};
struct sub_00000001403E4A00_Object
{
    char unk0x00[0x10];
    void* pValue;    // +0x10
};

extern unsigned char g_000000014994C6A9;   // 0x000000014994C6A9
extern char g_0000000149D35070[];   // 0x0000000149D35070
extern int g_0000000149D35210;   // 0x0000000149D35210
extern char g_0000000149D35220[];   // 0x0000000149D35220
extern char g_0000000149D35120[];   // 0x0000000149D35120
extern char g_0000000149D35148[];   // 0x0000000149D35148
extern bool g_0000000149D351C8;   // 0x0000000149D351C8
extern char g_0000000145BDAF3B[];   // 0x0000000145BDAF3B
extern char g_0000000145BD9940[];   // 0x0000000145BD9940
extern char g_0000000145BD9C90[];   // 0x0000000145BD9C90
extern void* g_0000000145BDAF18;   // 0x0000000145BDAF18
extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern int g_0000000145BD97A8[];   // 0x0000000145BD97A8
extern double g_0000000145BD9DA0[];   // 0x0000000145BD9DA0
extern Object_1403DDF60 g_0000000145BDBA90[];   // 0x0000000145BDBA90
extern unsigned char g_0000000145BDBB50[];   // 0x0000000145BDBB50
extern unsigned char g_0000000145BDB488[];   // 0x0000000145BDB488
extern char g_0000000145BDB4A0[];   // 0x0000000145BDB4A0

namespace By_E02A0
{
Element_1403D45D0 sub_00000001403DBBF0(int, int*);   // 0x00000001403DBBF0
// iblis: differs it returns the record by value
}
template <typename T>
inline void promote_heap(T* first, long long topPosition, long long position, T value)
{
    for (long long parentPosition = (position - 1) >> 1; (position > topPosition) && (first[parentPosition] < value); parentPosition = (position - 1) >> 1)
    {
        first[position] = first[parentPosition];
        position = parentPosition;
    }
    first[position] = value;
}
template <typename T>
inline void adjust_heap(T* first, long long topPosition, long long heapSize, long long position, const T& value)
{
    long long childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2)
    {
        if (first[childPosition] < first[childPosition - 1])
            --childPosition;
        first[position] = first[childPosition];
        position = childPosition;
    }
    if (childPosition == heapSize)
    {
        first[position] = first[childPosition - 1];
        position = childPosition - 1;
    }
    promote_heap(first, topPosition, position, value);
}
template <typename T>
void make_heap(T* first, T* last);   // 0x00000001403CEAE0
template <typename T>
void sort_heap(T* first, T* last);   // 0x00000001403CE250
namespace std {
 [[noreturn]] void _Xlen_string();
}

void* sub_00000001403DA2E0(size_t nSize);   // 0x00000001403DA2E0
// iblis: differs the caller's types
void sub_00000001403DAA40(const DiyFp& W, const DiyFp& Mp, uint64_t delta, char* buffer, int*__restrict len, int* K);   // 0x00000001403DAA40
// iblis: differs the caller's types
bool sub_000000014295A7F0(void*, int*, bool (*)(void*, int, void*), void*, int, int);   // 0x000000014295A7F0
void sub_00000001437D55F0(void*, size_t);   // 0x00000001437D55F0
// iblis: differs the caller's types

static void sub_00000001403C5680(void* pArg1, void* pArg2);
static void sub_00000001403C57E0(unsigned char* pArg1, Object_1403E4750_1* pArg2);
void sub_00000001403D69D0(void** pArg1);

extern "C" void* memset(void*, int, unsigned long long);
void* sub_0000000140752F30(unsigned long long);
void sub_0000000140752EC0(void*, unsigned long long);
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x00000001403C4D90
void sub_00000001403C4D90()
{
    if (!sub_000000014158FA10())
    {
        sub_000000014294E2D0((void*)"Macros are currently only supported in a game session");
        return;
    }
    if (!GameIsSinglePlayer())
    {
        sub_000000014294E2D0((void*)"Macros are currently only supported in single player games");
        return;
    }
    sub_00000001403DC6D0((unsigned char*)g_0000000149D35070);
    sub_000000014294E2D0((void*)"Macro file: %s", sub_000000014033DC20(sub_00000001403DC280(g_0000000149D35070)));
    void* pLocal1;
    if (sub_000000014294EC40((void*)"Add new macro", sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 0.0f, 0.0f)))
    {
        sub_0000000140366AB0(g_0000000149D35220, (void*)"MacroName");
        sub_0000000142997AB0((void*)"AddMacroPopup", 0);
    }
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal2;
    if (sub_000000014294EC40((void*)"Save all macros", sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 0.0f, 0.0f)))
        sub_00000001403DF610(g_0000000149D35070);
    if (sub_0000000142997850((void*)"AddMacroPopup", nullptr, 64))
    {
        sub_00000001429974F0(g_0000000149D35220);
        bool bLocal3 = sub_00000001429538D0((void*)"Name", g_0000000149D35220, (void*)(unsigned long long)(unsigned int)bcCountOf(g_0000000149D35220), 48, nullptr, nullptr);
        void* pLocal4;
        if (bLocal3 || sub_000000014294EC40((void*)"Add", sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 0.0f, 0.0f)))
        {
            sub_00000001403D99D0((Object_1403D99D0*)g_0000000149D35070, g_0000000149D35220);
            g_0000000149D35210 = sub_00000001403DC100((Object_1403DC100*)g_0000000149D35070);
            if (g_0000000149D35210 > 0)
                --g_0000000149D35210;
            sub_0000000142997BE0();
        }
        sub_00000001429975D0();
        sub_00000001429979B0();
    }
    if (g_0000000149D35210 < sub_00000001403DC100((Object_1403DC100*)g_0000000149D35070))
    {
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal5;
        if (sub_000000014294EC40((void*)"Delete macro", sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.0f, 0.0f)))
            sub_0000000142997AB0((void*)"DelMacroPopup", 0);
    }
    if (sub_0000000142997850((void*)"DelMacroPopup", nullptr, 64))
    {
        sub_00000001429974F0(&g_000000014994C6A9);
        sub_000000014294E2D0((void*)"All the commands will be deleted.\n This operation cannot be undone!");
        sub_000000014294DFB0();
        sub_000000014294F280((void*)"Save to disk after delete ON/OFF", (bool*)(&g_000000014994C6A9));
        void* pLocal6;
        if (sub_000000014294EC40((void*)"OK", sub_00000001403D4670((Object_1403D4670*)(&pLocal6), 0.0f, 0.0f)))
        {
            sub_00000001403DA730((Object_1403DA730*)g_0000000149D35070, (void*)(long long)g_0000000149D35210);
            g_0000000149D35210 = 0;
            if (g_000000014994C6A9)
                sub_00000001403DF610(g_0000000149D35070);
            sub_0000000142997BE0();
        }
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal7;
        if (sub_000000014294EC40((void*)"Cancel", sub_00000001403D4670((Object_1403D4670*)(&pLocal7), 0.0f, 0.0f)))
            sub_0000000142997BE0();
        sub_00000001429975D0();
        sub_00000001429979B0();
    }
    if (sub_00000001403DC100((Object_1403DC100*)g_0000000149D35070) > 0)
    {
        sub_000000014295A7F0((void*)"Macro List", &g_0000000149D35210, (bool(*)(void*,int,void*))sub_00000001403C5600, nullptr, sub_00000001403DC100((Object_1403DC100*)g_0000000149D35070), -1);
        if (g_0000000149D35210 < sub_00000001403DC100((Object_1403DC100*)g_0000000149D35070))
        {
            void* pLocal8 = sub_00000001403D95B0((Object_1403D95B0*)g_0000000149D35070, (void*)(long long)g_0000000149D35210);
            if (pLocal8)
            {
                Object_1403C4D90 tLocal9;
                sub_00000001403C57E0((unsigned char*)(&tLocal9), (Object_1403E4750_1*)pLocal8);
                void* pLocal10;
                bool bLocal11 = sub_0000000142953970((void*)"Commands", &tLocal9, (void*)0x1FA0, sub_00000001403D4670((Object_1403D4670*)(&pLocal10), 0.0f, 0.0f), 0, nullptr, nullptr);
                if (bLocal11)
                    sub_00000001403C5680(pLocal8, &tLocal9);
                if (sub_0000000140BAA520())
                {
                    void* pLocal12;
                    if (sub_000000014294EC40((void*)"Execute", sub_00000001403D4670((Object_1403D4670*)(&pLocal12), 0.0f, 0.0f)))
                        sub_00000001403C4CB0(pLocal8);
                    return;
                }
                Object_1403C4D90_1 tLocal13;
                sub_000000014294E3C0(sub_00000001403D46C0((Object_1403D46C0*)(&tLocal13), 1.0f, 0.0f, 0.0f, 1.0f), (void*)"Cannot execute - Cheats are disabled.");
            }
        }
    }
}

// 0x00000001403C52C0
bool sub_00000001403C52C0(Object_1403C52C0* pArg1)
{
    if ((void*)(long long)pArg1->n18 >= sub_00000001403E5770(pArg1))
    {
        return true;
    }
    void* pLocal2;
    unsigned char nLocal1 = !sub_0000000140404390() && !sub_000000014158FC90() && (sub_000000014036B460(0) || PrismCutsceneIsPlaying()) && !sub_00000001403C65D0(&pArg1->p20, sub_00000001403D4130(&pLocal2)) ? false : true;
    if (nLocal1)
    {
        void* pLocal3;
        *(Object_1403C52C0_2*)&pArg1->p20 = *(Object_1403C52C0_2*)&((Object_1403C52C0_1*)sub_00000001403981F0(&pLocal3))->p00;
    }
    else
    {
        void* pLocal5;
        void* pLocal4;
        sub_000000014037A720(&pLocal4, sub_00000001403981F0(&pLocal5), &pArg1->p20);
        void* pLocal6 = pArg1;
        void* pLocal8;
        unsigned char nLocal9 = (long long)((void*)(sub_0000000140347B40(sub_0000000140381240(&pLocal8, &pLocal4)))) >= ((Object_1403C52C0_3*)sub_00000001403D5970(pLocal6, (void*)(long long)pArg1->n18))->n28 ? true : false;
        if (nLocal9)
        {
            void* pLocal10 = pArg1;
            void* pLocal11 = (void*)(long long)pArg1->n18;
            ++pArg1->n18;
            void* tmpLocal7 = sub_00000001403D5970(pLocal10, pLocal11);
            sub_000000014038C0B0(&((Object_1403C52C0_3*)tmpLocal7)->n00);
            void* pLocal12;
            *(Object_1403C52C0_2*)&pArg1->p20 = *(Object_1403C52C0_2*)&((Object_1403C52C0_1*)sub_00000001403981F0(&pLocal12))->p00;
        }
    }
    return false;
}

// 0x00000001403C54B0
void sub_00000001403C54B0()
{
    if (sub_00000001403E45F0(g_0000000149D35148))
    {
        return;
    }
    if (g_0000000149D351C8)
    {
        return;
    }
    void* pLocal1 = ((void*(*)(sub_00000001403E4A00_Object*))sub_00000001403E4A00)((sub_00000001403E4A00_Object*)g_0000000149D35148);
    Group_1403C54B0_2 tGroup2;

    sub_00000001403D4190(&tGroup2.tLocal2);
    tGroup2.tLocal2.n18 = 0;
    sub_00000001403D4130(&tGroup2.pLocal3);
    sub_00000001403D5790((Object_1403D5790*)g_0000000149D35120, (Object_1403D5790_1*)(&tGroup2.tLocal2));
    sub_00000001403D5120(&tGroup2.tLocal2);
    void* pLocal4 = sub_00000001403E5790(pLocal1);
    sub_00000001403E5310(g_0000000149D35120, pLocal4);
    unsigned long long nLocal5 = 0;
    for (; (void*)nLocal5 < pLocal4; ++nLocal5)
    {
        Object_1403C54B0_1 tLocal7;
        void* pLocal6 = &tLocal7;
        void* pLocal9;
        Object_1403C54B0_2 tLocal8;
        sub_00000001403E4E80(g_0000000149D35120, sub_00000001403D4970((Object_1403D4970*)(&tLocal8), sub_00000001403C6020(pLocal6, ((Object_1403C54B0_3*)sub_00000001403D2C70(&pLocal9, &nLocal5))->p00), (void*)100));
        sub_00000001403D5150(&tLocal8);
    }
    g_0000000149D351C8 = 1;
}

// 0x00000001403C5600
bool sub_00000001403C5600(void* pArg1, int nArg2, Object_1403C5600* pArg3)
{
    if (false)
    {
        sub_00000001403D13F0(&pArg1);
    }
    if ((unsigned long long)(long long)nArg2 >= (unsigned long long)(long long)sub_00000001403DC100((Object_1403DC100*)g_0000000149D35070))
    {
        return false;
    }
    pArg3->p00 = sub_00000001403DC080((Object_1403DC080*)g_0000000149D35070, (void*)(long long)nArg2);
    return true;
}

// 0x00000001403C5680
static void sub_00000001403C5680(void* pArg1, void* pArg2)
{
    sub_00000001403E41F0((Object_1403E41F0*)pArg1);
    Object_1403C5680 tLocal1;
    sub_00000001403BECE0(&tLocal1, 24, 1);
    unsigned short nLocal3;
    Object_1403C5680_1 tLocal2;
    sub_00000001403353E0(&tLocal2, pArg2, (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_00000001403E5850((Object_1403E5850*)(&tLocal1), &tLocal2);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal2));
    Object_1403C5680_2 tLocal4;
    InlineString16(&tLocal4);
    Object_1403C5680_3 tLocal5;
    InlineString16(&tLocal5);
    Object_1403C5680_5* pLocal6;
    while ((pLocal6 = (Object_1403C5680_5*)sub_00000001403D2460(&tLocal1, &tLocal4, 10), sub_00000001403D5A50((Object_1403D5A50*)(&((char*)pLocal6)[pLocal6->p00->n04]))))
    {
        Object_1403C5680_6 tLocal7;
        sub_00000001403D3BC0(&tLocal7, sub_00000001403E58A0(&tLocal4));
        sub_00000001403E4FF0((Object_1403E4FF0*)pArg1, &tLocal7);
        sub_00000001403D4E00(&tLocal7);
    }
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal5));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal4));
    sub_00000001403C0D90((Object_1403C0D90*)(&tLocal1));
}

// 0x00000001403C57E0
static void sub_00000001403C57E0(unsigned char* pArg1, Object_1403E4750_1* pArg2)
{
    pArg1[0] = 0;
    Object_1403E4750_1* pLocal1 = pArg2;
    Object_1403C57E0* pLocal2 = (Object_1403C57E0*)sub_00000001403E4170(pLocal1);
    for (Object_1403C57E0* pLocal3 = (Object_1403C57E0*)sub_00000001403E4750(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1403C57E0* pLocal4 = pLocal2;
        sub_00000001403D22C0(pArg1, sub_000000014033DC20(pLocal4));
        sub_00000001403D22C0(pArg1, (void*)"\n");
    }
}

// 0x00000001403C5C10
void* sub_00000001403C5C10(Object_1403C5C10* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = 4;
    return pArg1;
}

// 0x00000001403C5C50
void* sub_00000001403C5C50(Object_1403C5C50* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = 8;
    return pArg1;
}

// 0x00000001403C5C90
void* sub_00000001403C5C90(Object_1403C5C90* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = 9;
    return pArg1;
}

// 0x00000001403C6530
bool sub_00000001403C6530(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001403E5730(pArg2);
    void* pLocal2 = sub_0000000140396840(pArg2);
    void* pLocal3 = sub_000000014033EFC0(pArg1);
    return !sub_00000001403E4250((Object_1403E4250*)pArg1, nullptr, pLocal3, pLocal2, pLocal1);
}

// 0x00000001403C6630
bool sub_00000001403C6630(void* pArg1, void* pArg2)
{
    void* pLocal1;
    void* pLocal2;
    return (unsigned long long)sub_0000000140347B20(sub_0000000140344E70(&pLocal2, pArg1)) == (unsigned long long)sub_0000000140347B20(sub_0000000140344E70(&pLocal1, pArg2));
}

// 0x00000001403C6890
void* sub_00000001403C6890(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1403C6890 tLocal1;
    sub_00000001403D4880((Object_1403D4880*)(&tLocal1));
    if (!sub_00000001403CE6C0(pArg3, (void*)"name", &tLocal1, 0))
    {
        LogWrite("Macro", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugMacro.cpp", 398, "Failed to parse macro name");
        Object_1403C6890_1 tLocal2;
        InlineString16(&tLocal2);
        Object_1403C6890_2 tLocal3;
        sub_00000001403D4020(&tLocal3);
        ((Pair_0000000141095340*)(&tLocal1))->Pair_0000000141095340::Pair_0000000141095340(*(Pair_0000000141095340 const*)(&tLocal2));
        sub_00000001403D50E0(&tLocal2);
    }
    else
    {
        Object_1403C6890_3 tLocal4;
        if (!sub_00000001403CE890(pArg3, (void*)"commands", &tLocal4, 0))
        {
            LogWrite("Macro", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugMacro.cpp", 403, "Failed to parse macro commands for %s", sub_000000014033DC20(&tLocal1));
            alignas(8) char aLocal5[40];
            InlineString16(aLocal5);
            alignas(8) char aLocal6[920];
            sub_00000001403D4020(aLocal6);
            ((Pair_0000000141095340*)(&tLocal1))->Pair_0000000141095340::Pair_0000000141095340(*(Pair_0000000141095340 const*)aLocal5);
            sub_00000001403D50E0(aLocal5);
        }
    }
    sub_00000001403D4810((Object_1403D4810_1*)pArg2, (Object_1403D4810*)(&tLocal1));
    sub_00000001403D50E0(&tLocal1);
    return pArg2;
}

// 0x00000001403C6A90
bool sub_00000001403C6A90(Object_1403C6A90_3* pArg1, void* pArg2)
{
    switch (sub_00000001403DC370((Object_1403DC370*)pArg1))
    {
    case 0:
        return sub_00000001403DD920(pArg2);
    case 1:
        return sub_00000001403D9D60((Object_1403DE4E0*)pArg2, 0);
    case 2:
        return sub_00000001403D9D60((Object_1403DE4E0*)pArg2, 1);
    case 3:
    {
        if (!sub_00000001403DFF10((Object_1403DFF10*)pArg2))
        {
            return false;
        }
            void* pLocal1;
        sub_00000001403DD190(pArg1, &pLocal1);
            Object_1403C6A90_1 tLocal2;
        for (; sub_0000000140357020(&pLocal1, ((Object_1403C6A90*)MemberEnd(pArg1, &tLocal2))->p00); sub_00000001403D5C60(&pLocal1))
        {
#line 1878 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
            BC_ASSERT_TEXT(sub_000000014035E5E0((Object_14035E5E0*)sub_00000001403574B0(&pLocal1)), "m->name.IsString()");
                unsigned char nLocal3;
            if (((Object_1403C6A90_2*)sub_00000001403574B0(&pLocal1))->n0E & 0x800)
            {
                nLocal3 = 1;
            }
            else
            {
                nLocal3 = 0;
            }
            int nLocal4 = sub_000000014035E250((Object_14035E5E0*)sub_00000001403574B0(&pLocal1));
            void* pLocal5 = sub_000000014035E1B0((Object_14035E1B0*)sub_00000001403574B0(&pLocal1));
            if (!sub_00000001403DCDB0(pArg2, pLocal5, nLocal4, nLocal3))
            {
                return false;
            }
            void* pLocal6 = &((Object_1403C6A90_2*)sub_00000001403574B0(&pLocal1))->n10;
            if (!sub_00000001403C6A90((Object_1403C6A90_3*)pLocal6, pArg2))
            {
                return false;
            }
        }
        return sub_00000001403DB630((Object_1403DB630*)pArg2, *(int*)((char*)pArg1 + 0));
    }
    case 4:
    {
        if (!sub_00000001403DFE20((Object_1403DFE20*)pArg2))
        {
            return false;
        }
        Object_1403C6A90_4* pLocal7 = (Object_1403C6A90_4*)sub_00000001403D9CD0(pArg1);
        for (; pLocal7 != sub_00000001403DB2F0(pArg1); pLocal7 = (Object_1403C6A90_4*)(&pLocal7->n10))
        {
            if (!sub_00000001403C6A90((Object_1403C6A90_3*)pLocal7, pArg2))
            {
                return false;
            }
        }
        return sub_00000001403DB3B0((Object_1403DB3B0*)pArg2, *(int*)((char*)pArg1 + 0));
    }
    case 5:
    {
            unsigned char nLocal8;
        if (pArg1->n0E & 0x800)
        {
            nLocal8 = 1;
        }
        else
        {
            nLocal8 = 0;
        }
        int nLocal9 = sub_000000014035E250((Object_14035E5E0*)pArg1);
        void* pLocal10 = sub_000000014035E1B0((Object_14035E1B0*)pArg1);
        return sub_00000001403E0090(pArg2, pLocal10, nLocal9, nLocal8);
    }
    default:
#line 1898 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
        BC_ASSERT_TEXT(sub_00000001403DC370((Object_1403DC370*)pArg1) == 6, "GetType() == kNumberType");
        if (sub_00000001403DC9C0((Object_1403DC9C0*)pArg1))
        {
            return sub_00000001403DB140(pArg2, pArg1->f00);
        }
        else
        {
            if (sub_00000001403DCAF0((Object_1403DCAF0*)pArg1))
            {
                return sub_00000001403DC840(pArg2, *(int*)((char*)pArg1 + 0));
            }
            else
            {
                if (sub_00000001403DCC70((Object_1403DCC70*)pArg1))
                {
                    return sub_00000001403E13B0(pArg2, *(int*)((char*)pArg1 + 0));
                }
                else
                {
                    if (sub_00000001403DCAA0((Object_1403DCAA0*)pArg1))
                    {
                        return sub_00000001403DC780(pArg2, *(void**)&pArg1->f00);
                    }
                    else
                    {
                        return sub_00000001403E12F0(pArg2, *(void**)&pArg1->f00);
                    }
                }
            }
        }
    }
}

// 0x00000001403C76D0
bool sub_00000001403C76D0(void* pArg1, char nArg2)
{
    if (Peek_1403DDA60((Object_1403DDA60_1*)pArg1) == nArg2)
    {
        sub_00000001403E0F20((bool**)pArg1);
        return true;
    }
    else
    {
        return false;
    }
}

// 0x00000001403C7910
bool sub_00000001403C7910(void* pArg1, int* pArg2)
{
    char cLocal1 = sub_00000001403E0F20((bool**)pArg1);
    if (!(cLocal1 & 0x80))
    {
        *pArg2 = (unsigned char)cLocal1;
        return true;
    }
    unsigned char nLocal2 = sub_00000001403DC260(cLocal1);
    if (nLocal2 >= 32)
        *pArg2 = 0;
    else
        *pArg2 = (unsigned int)255 >> nLocal2 & (unsigned char)cLocal1;
    unsigned char nLocal3 = 1;
    switch (nLocal2)
    {
    case 2:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal3;
    case 3:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal3;
    case 4:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x50 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal3;
    case 5:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x10 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal3;
    case 6:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal3;
    case 10:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x20 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal3;
    case 11:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x60 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal3;
    }
    return false;
}

// 0x00000001403C8290
int sub_00000001403C8290(void* pArg1, unsigned int codepoint)
{
    if (codepoint <= 127)
        return ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg1, (unsigned char)(codepoint & 0xFF));
    if (codepoint <= 0x7FF)
    {
        ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg1, (unsigned char)(codepoint >> 6 & 0xFF | 0xC0));
        return ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg1, (unsigned char)(codepoint & 0x3F | 0x80));
    }
    if (codepoint <= 0xFFFF)
    {
        ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg1, (unsigned char)(codepoint >> 12 & 0xFF | 0xE0));
        ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg1, (unsigned char)(codepoint >> 6 & 0x3F | 0x80));
        return ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg1, (unsigned char)(codepoint & 0x3F | 0x80));
    }
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\encodings.h"
    BC_ASSERT(codepoint <= 0x10FFFF);
    ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg1, (unsigned char)(codepoint >> 18 & 0xFF | 0xF0));
    ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg1, (unsigned char)(codepoint >> 12 & 0x3F | 0x80));
    ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg1, (unsigned char)(codepoint >> 6 & 0x3F | 0x80));
    return ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg1, (unsigned char)(codepoint & 0x3F | 0x80));
}

// 0x00000001403C8650
void sub_00000001403C8650(Object_1403DBE10* pArg1, long long nArg2)
{
    unsigned long long nLocal1;
    if (!((Object_1403DBE10_inC8650*)pArg1)->n10)
    {
        if (!((Object_1403DBE10_inC8650*)pArg1)->p00)
        {
            void* pLocal2 = sub_00000001437D54F0(1);
            void* pLocal3;
            if (pLocal2)
                pLocal3 = pLocal2;
            else
                pLocal3 = nullptr;
            ((Object_1403DBE10_inC8650*)pArg1)->p00 = pLocal3;
            ((Object_1403DBE10_inC8650*)pArg1)->p08 = pLocal3;
        }
        nLocal1 = ((Object_1403DBE10_inC8650*)pArg1)->n28;
    }
    else
    {
        nLocal1 = (unsigned long long)sub_00000001403DBE10((Object_1403DBE10*)((Object_1403DBE10_inC8650*)pArg1));
        nLocal1 += (nLocal1 + 1) / 2;
    }
    unsigned long long nLocal4 = (long long)sub_00000001403DC2A0((Object_1403DC2A0*)((Object_1403DBE10_inC8650*)pArg1)) + nArg2;
    if (nLocal1 < nLocal4)
        nLocal1 = nLocal4;
    ((void(*)(void*, void*))sub_00000001403DF470)(((Object_1403DBE10_inC8650*)pArg1), (void*)nLocal1);
}

// 0x00000001403C8780
void sub_00000001403C8780(Object_1403C8780* pArg1, long long nArg2)
{
    unsigned long long nLocal1;
    if (!pArg1->p10)
    {
        if (!pArg1->p00)
        {
            void* pLocal2 = sub_00000001437D54F0(1);
            void* pLocal3;
            if (pLocal2)
                pLocal3 = sub_00000001419C9130(pLocal2);
            else
                pLocal3 = nullptr;
            pArg1->p00 = pLocal3;
            pArg1->p08 = pLocal3;
        }
        nLocal1 = pArg1->n28;
    }
    else
    {
        nLocal1 = (unsigned long long)sub_00000001403DBE40(pArg1);
        nLocal1 += (nLocal1 + 1) / 2;
    }
    unsigned long long nLocal4 = (long long)sub_00000001403DC2D0(pArg1) + nArg2;
    if (nLocal1 < nLocal4)
        nLocal1 = nLocal4;
    sub_00000001403DF540(pArg1, (void*)nLocal1);
}

// 0x00000001403C88B0
void sub_00000001403C88B0(Object_1403C88B0* pArg1, long long nArg2)
{
    long long nLocal1;
    if (!pArg1->p10)
    {
        if (!pArg1->p00)
        {
            void* pLocal2 = sub_00000001437D54F0(1);
            void* pLocal3;
            if (pLocal2)
                pLocal3 = sub_00000001419C9130(pLocal2);
            else
                pLocal3 = nullptr;
            pArg1->p00 = pLocal3;
            pArg1->p08 = pLocal3;
        }
        nLocal1 = pArg1->n28;
    }
    else
    {
        nLocal1 = (long long)sub_00000001403DBE40(pArg1);
        nLocal1 = nLocal1 + (unsigned long long)(nLocal1 + 1) / 2;
    }
    long long nLocal4 = (long long)(&((int*)sub_00000001403DC2D0(pArg1))[nArg2]);
    if ((unsigned long long)nLocal1 < nLocal4)
        nLocal1 = nLocal4;
    sub_00000001403DF540(pArg1, (void*)nLocal1);
}

// 0x00000001403C89F0
void sub_00000001403C89F0(Object_1403DBE10* pArg1, void* pArg2)
{
    Object_1403C89F0* pLocal1;
    if (!((Object_1403DBE10_inC89F0*)pArg1)->n10)
    {
        if (!((Object_1403DBE10_inC89F0*)pArg1)->p00)
        {
            void* pLocal2 = sub_00000001437D54F0(1);
            void* pLocal3;
            if (pLocal2)
                pLocal3 = pLocal2;
            else
                pLocal3 = nullptr;
            ((Object_1403DBE10_inC89F0*)pArg1)->p00 = pLocal3;
            ((Object_1403DBE10_inC89F0*)pArg1)->p08 = pLocal3;
        }
        pLocal1 = ((Object_1403DBE10_inC89F0*)pArg1)->p28;
    }
    else
    {
        pLocal1 = (Object_1403C89F0*)sub_00000001403DBE10((Object_1403DBE10*)((Object_1403DBE10_inC89F0*)pArg1));
        pLocal1 = (Object_1403C89F0*)((long long)pLocal1 + (unsigned long long)(long long)(&pLocal1->n01) / 2);
    }
    Object_1403C89F0* pLocal4 = &((Object_1403C89F0*)sub_00000001403DC2A0((Object_1403DC2A0*)((Object_1403DBE10_inC89F0*)pArg1)))[(long long)pArg2];
    if (pLocal1 < pLocal4)
        pLocal1 = pLocal4;
    ((void(*)(void*, void*))sub_00000001403DF470)(((Object_1403DBE10_inC89F0*)pArg1), pLocal1);
}

// 0x00000001403C8B20
void sub_00000001403C8B20(Object_1403C8B20_1* pArg1, void* pArg2)
{
    Object_1403C8B20* pLocal1;
    if (!pArg1->p10)
    {
        if (!pArg1->p00)
        {
            void* pLocal2 = sub_00000001437D54F0(1);
            void* pLocal3;
            if (pLocal2)
                pLocal3 = sub_00000001419C9130(pLocal2);
            else
                pLocal3 = nullptr;
            pArg1->p00 = pLocal3;
            pArg1->p08 = pLocal3;
        }
        pLocal1 = pArg1->p28;
    }
    else
    {
        pLocal1 = (Object_1403C8B20*)sub_00000001403DBE40(pArg1);
        pLocal1 = (Object_1403C8B20*)((long long)pLocal1 + (unsigned long long)(long long)(&pLocal1->n01) / 2);
    }
    Object_1403C8B20* pLocal4 = &((Object_1403C8B20*)sub_00000001403DC2D0(pArg1))[(long long)pArg2];
    if (pLocal1 < pLocal4)
        pLocal1 = pLocal4;
    sub_00000001403DF540(pArg1, pLocal1);
}

// 0x00000001403C8C60
void sub_00000001403C8C60(void* pArg1, int nArg2, void* pArg3)
{
    if (sub_00000001403DC680(pArg1))
    {
        return;
    }
    switch (nArg2)
    {
    case 2:
        do
        {
            do
            {
#line 2154 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 1, sub_00000001403E0FC0((Object_1403E0FC0*)pArg3));
            } while (false);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    return;
                }
            } while (false);
        } while (false);
        break;
    case 0:
        do
        {
            do
            {
#line 2155 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 2, sub_00000001403E0FC0((Object_1403E0FC0*)pArg3));
            } while (false);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    return;
                }
            } while (false);
        } while (false);
        break;
    case 3:
    case 12:
        do
        {
            do
            {
#line 2157 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 4, sub_00000001403E0FC0((Object_1403E0FC0*)pArg3));
            } while (false);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    return;
                }
            } while (false);
        } while (false);
        break;
    case 4:
        do
        {
            do
            {
#line 2158 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 5, sub_00000001403E0FC0((Object_1403E0FC0*)pArg3));
            } while (false);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    return;
                }
            } while (false);
        } while (false);
        break;
    case 5:
        do
        {
            do
            {
#line 2159 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 6, sub_00000001403E0FC0((Object_1403E0FC0*)pArg3));
            } while (false);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    return;
                }
            } while (false);
        } while (false);
        break;
    case 7:
    case 11:
    case 13:
        do
        {
            do
            {
#line 2162 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 3, sub_00000001403E0FC0((Object_1403E0FC0*)pArg3));
            } while (false);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    return;
                }
            } while (false);
        } while (false);
        break;
    default:
#line 2163 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
        BC_ASSERT_TEXT(nArg2 == 8, "src == IterativeParsingElementState");
        do
        {
            do
            {
#line 2163 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 7, sub_00000001403E0FC0((Object_1403E0FC0*)pArg3));
            } while (false);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    return;
                }
            } while (false);
        } while (false);
    }
}

// 0x00000001403C93A0
void* sub_00000001403C93A0(Object_1403C93A0* pArg1, Object_1403C93A0_1* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001403DA2E0((size_t)((unsigned long long)(&pArg1->t30)));
    Object_1403C93A0_2 tLocal1;
    sub_00000001403D4490(&tLocal1, pArg1);
    int nLocal2 = 2;
    sub_00000001403CED00(pArg1, pArg3);
    do
    {
        if (sub_00000001403DC680(pArg1))
        {
            *pArg2 = pArg1->t30;
            sub_00000001403D5050(&tLocal1);
            return pArg2;
        }
    } while (0);
    while (Peek_1403DDA60((Object_1403DDA60_1*)pArg3))
    {
        int nLocal3 = sub_00000001403E1140(pArg1, Peek_1403DDA60((Object_1403DDA60_1*)pArg3));
        int nLocal4 = sub_00000001403DDF60(pArg1, nLocal2, nLocal3);
        int nLocal5 = sub_00000001403CF1C0((Object_1403DFA00*)pArg1, nLocal2, nLocal3, nLocal4, (Object_1403E0FC0*)pArg3, (Stack_140480A50*)pArg4);
        if (nLocal5 == 1)
        {
            sub_00000001403C8C60(pArg1, nLocal2, pArg3);
            break;
        }
        nLocal2 = nLocal5;
        if (0)
            break;
        sub_00000001403CED00(pArg1, pArg3);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                *pArg2 = pArg1->t30;
                sub_00000001403D5050(&tLocal1);
                return pArg2;
            }
        } while (0);
    }
    if (nLocal2 != 0)
        sub_00000001403C8C60(pArg1, nLocal2, pArg3);
    *pArg2 = pArg1->t30;
    sub_00000001403D5050(&tLocal1);
    return pArg2;
}

// 0x00000001403C9600
int sub_00000001403C9600(int nArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg1;
    if (nLocal1 > nArg2)
    {
        nLocal1 = nArg2;
    }
    if (nLocal1 > nArg3)
    {
        nLocal1 = nArg3;
    }
    return nLocal1;
}

// 0x00000001403C9840
void* sub_00000001403C9840(Object_1403C93A0* pArg1, Object_1403C93A0_1* pArg2, Object_1403E0FC0* pArg3, Stack_140480A50* pArg4)
{
    if (0)
    {
        sub_00000001403C93A0(pArg1, pArg2, pArg3, pArg4);
        return pArg2;
    }
    sub_00000001403DA2E0((size_t)((unsigned long long)(&pArg1->t30)));
    void* pLocal1;
    sub_00000001403D4490(&pLocal1, pArg1);
    sub_00000001403CED00(pArg1, pArg3);
    do
    {
        if (sub_00000001403DC680(pArg1))
        {
            *pArg2 = pArg1->t30;
            sub_00000001403D5050(&pLocal1);
            return pArg2;
        }
    } while (0);
    if (!Peek_1403DDA60((Object_1403DDA60_1*)pArg3))
    {
        do
        {
#line 569 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
            BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
            sub_00000001403DFA00((Object_1403DFA00*)pArg1, 1, sub_00000001403E0FC0(pArg3));
        } while (0);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                *pArg2 = pArg1->t30;
                sub_00000001403D5050(&pLocal1);
                return pArg2;
            }
        } while (0);
    }
    else
    {
        ((Reader_14047FDE0*)pArg1)->sub_00000001403CDAB0((Cursor_140479FA0**)pArg3, pArg4);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                *pArg2 = pArg1->t30;
                sub_00000001403D5050(&pLocal1);
                return pArg2;
            }
        } while (0);
        if (0 != 1)
        {
            sub_00000001403CED00(pArg1, pArg3);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    *pArg2 = pArg1->t30;
                    sub_00000001403D5050(&pLocal1);
                    return pArg2;
                }
            } while (0);
            if (Peek_1403DDA60((Object_1403DDA60_1*)pArg3))
            {
                do
                {
#line 581 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                    BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 2, sub_00000001403E0FC0(pArg3));
                } while (0);
                do
                {
                    if (sub_00000001403DC680(pArg1))
                    {
                        *pArg2 = pArg1->t30;
                        sub_00000001403D5050(&pLocal1);
                        return pArg2;
                    }
                } while (0);
            }
        }
    }
    *pArg2 = pArg1->t30;
    sub_00000001403D5050(&pLocal1);
    return pArg2;
}

// 0x00000001403C9BE0
void sub_00000001403C9BE0(void* pObject, const D2Rect16Strc* pValue)
{
    D2Rect16Strc tCopy = *pValue;
    sub_00000001403CC5E0((Object_1403CC5E0_1*)pObject, &tCopy);
}

// 0x00000001403C9C20
void sub_00000001403C9C20(void* pArg1, void* pArg2, void* pArg3)
{
#line 807 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
    BC_ASSERT_TEXT(Peek_1403DDA60((Object_1403DDA60_1*)pArg2) == 91, "is.Peek() == '['");
    sub_00000001403E0F20((bool**)pArg2);
    if (!sub_00000001403DFDB0((Object_1403DFDB0*)pArg3))
    {
        do
        {
            do
            {
#line 811 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 16, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
            } while (false);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    return;
                }
            } while (false);
        } while (false);
    }
    sub_00000001403CED00(pArg1, pArg2);
    do
    {
        if (sub_00000001403DC680(pArg1))
        {
            return;
        }
    } while (false);
    if (sub_00000001403C76D0(pArg2, 93))
    {
        if (!sub_00000001403DB310((Object_1403DB310*)pArg3, 0))
        {
            do
            {
                do
                {
#line 818 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                    BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 16, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
                } while (false);
                do
                {
                    if (sub_00000001403DC680(pArg1))
                    {
                        return;
                    }
                } while (false);
            } while (false);
        }
        return;
    }
    unsigned int nLocal1 = 0;
    for (;;)
    {
        ((Reader_14047FDE0_inC9C20*)pArg1)->sub_00000001403CDAB0((Cursor_140479FA0**)pArg2, (Stack_140480A50*)pArg3);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                return;
            }
        } while (false);
        ++nLocal1;
        sub_00000001403CED00(pArg1, pArg2);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                return;
            }
        } while (false);
        if (sub_00000001403C76D0(pArg2, 44))
        {
            sub_00000001403CED00(pArg1, pArg2);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    return;
                }
            } while (false);
        }
        else
        {
            if (sub_00000001403C76D0(pArg2, 93))
            {
                if (!sub_00000001403DB310((Object_1403DB310*)pArg3, nLocal1))
                {
                    do
                    {
                        do
                        {
#line 836 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                            BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                            sub_00000001403DFA00((Object_1403DFA00*)pArg1, 16, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
                        } while (false);
                        do
                        {
                            if (sub_00000001403DC680(pArg1))
                            {
                                return;
                            }
                        } while (false);
                    } while (false);
                }
                break;
            }
            else
            {
                do
                {
                    do
                    {
#line 840 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                        BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                        sub_00000001403DFA00((Object_1403DFA00*)pArg1, 7, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
                    } while (false);
                    do
                    {
                        if (sub_00000001403DC680(pArg1))
                        {
                            return;
                        }
                    } while (false);
                } while (false);
            }
        }
        if (false)
        {
            if (Peek_1403DDA60((Object_1403DDA60_1*)pArg2) == 93)
            {
            if (!sub_00000001403DB310((Object_1403DB310*)pArg3, nLocal1))
            {
                do
                {
                    do
                    {
#line 845 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                        BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                        sub_00000001403DFA00((Object_1403DFA00*)pArg1, 16, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
                    } while (false);
                    do
                    {
                        if (sub_00000001403DC680(pArg1))
                        {
                            return;
                        }
                    } while (false);
                } while (false);
            }
            sub_00000001403E0F20((bool**)pArg2);
            return;
        }
        }
    }
}

// 0x00000001403CA190
void ParseFalse_1403CA190(void* pArg1, void* pArg2, void* pArg3)
{
#line 881 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
    BC_ASSERT_TEXT(Peek_1403DDA60((Object_1403DDA60_1*)pArg2) == 102, "is.Peek() == 'f'");
    sub_00000001403E0F20((bool**)pArg2);
    if (sub_00000001403C76D0(pArg2, 97) && sub_00000001403C76D0(pArg2, 108) && sub_00000001403C76D0(pArg2, 115) && sub_00000001403C76D0(pArg2, 101))
    {
        if (!sub_00000001403D9CF0((Object_1403D9CF0*)pArg3, 0))
        {
            do
            {
                do
                {
#line 886 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                    BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 16, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
                } while (false);
                do
                {
                    if (sub_00000001403DC680(pArg1))
                    {
                        return;
                    }
                } while (false);
            } while (false);
        }
        return;
    }
    do
    {
        do
        {
#line 889 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
            BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
            sub_00000001403DFA00((Object_1403DFA00*)pArg1, 3, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
        } while (false);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                return;
            }
        } while (false);
    } while (false);
}

// 0x00000001403CA3C0
int sub_00000001403CA3C0(Object_1403DFA00* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < 4; ++nLocal2)
    {
        char cLocal3 = ((bool(*)(void*))Peek_1403DDA60)(pArg2);
        nLocal1 <<= 4;
        nLocal1 += cLocal3;
        if (cLocal3 >= 48 && cLocal3 <= 57)
            nLocal1 -= 48;
        else if (cLocal3 >= 65 && cLocal3 <= 70)
            nLocal1 -= 55;
        else if (cLocal3 >= 97 && cLocal3 <= 102)
            nLocal1 -= 87;
        else
        {
            do
            {
#line 917 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00(pArg1, 8, pArg3);
            } while (0);
            do
            {
                if (sub_00000001403DC680(pArg1))
                    return 0;
            } while (0);
        }
        sub_00000001403E0F20((bool**)pArg2);
    }
    return nLocal1;
}

// 0x00000001403CA570
void ParseNull_1403CA570(void* pArg1, void* pArg2, void* pArg3)
{
#line 855 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
    BC_ASSERT_TEXT(Peek_1403DDA60((Object_1403DDA60_1*)pArg2) == 110, "is.Peek() == 'n'");
    sub_00000001403E0F20((bool**)pArg2);
    if (sub_00000001403C76D0(pArg2, 117) && sub_00000001403C76D0(pArg2, 108) && sub_00000001403C76D0(pArg2, 108))
    {
        if (!sub_00000001403DD8C0((Object_1403DD8C0*)pArg3))
        {
            do
            {
                do
                {
#line 860 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                    BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 16, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
                } while (false);
                do
                {
                    if (sub_00000001403DC680(pArg1))
                    {
                        return;
                    }
                } while (false);
            } while (false);
        }
        return;
    }
    do
    {
        do
        {
#line 863 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
            BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
            sub_00000001403DFA00((Object_1403DFA00*)pArg1, 3, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
        } while (false);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                return;
            }
        } while (false);
    } while (false);
}

// 0x00000001403CA780
void sub_00000001403CA780(Object_1403CA780_3* pArg1, void* pArg2, void* pArg3)
{
    Object_1403CA780 tLocal1;
    sub_00000001403D3880((Object_1403D3880*)(&tLocal1), (Object_1403D3880_2*)pArg2);
    void* pLocal2;
    sub_00000001403D3710(&pLocal2, pArg1, &tLocal1);
    void* pLocal3 = sub_00000001403E0FE0(&pLocal2);
    double fLocal4 = 0.0f;
    unsigned char nLocal5 = 0;
    unsigned char nLocal6 = (unsigned char)sub_00000001403C7720(&pLocal2, 45);
    unsigned int nLocal7 = 0;
    void* pLocal8 = 0;
    unsigned char nLocal9 = 0;
    int nLocal10 = 0;
    if ((char)sub_00000001403DDA80(&pLocal2) == 48)
    {
        nLocal7 = 0;
        sub_00000001403E0F90(&pLocal2);
    }
    else
    {
        if ((char)sub_00000001403DDA80(&pLocal2) >= 49 && (char)sub_00000001403DDA80(&pLocal2) <= 57)
        {
            nLocal7 = (char)sub_00000001403E0F90(&pLocal2) - 48;
            if (nLocal6)
            {
                while ((char)sub_00000001403DDA80(&pLocal2) >= 48 && (char)sub_00000001403DDA80(&pLocal2) <= 57)
                {
                    if (nLocal7 >= 0xCCCCCCC && (nLocal7 != 0xCCCCCCC || (char)sub_00000001403DDA80(&pLocal2) > 56))
                    {
                        pLocal8 = (void*)(unsigned long long)nLocal7;
                        nLocal9 = 1;
                        break;
                    }
                    int nLocal11 = nLocal7 * 10;
                    nLocal7 = nLocal11 + (char)sub_00000001403E0F90(&pLocal2) - 48;
                    ++nLocal10;
                }
            }
            else
            {
                while ((char)sub_00000001403DDA80(&pLocal2) >= 48 && (char)sub_00000001403DDA80(&pLocal2) <= 57)
                {
                    if (nLocal7 >= 0x19999999 && (nLocal7 != 0x19999999 || (char)sub_00000001403DDA80(&pLocal2) > 53))
                    {
                        pLocal8 = (void*)(unsigned long long)nLocal7;
                        nLocal9 = 1;
                        break;
                    }
                    int nLocal12 = nLocal7 * 10;
                    nLocal7 = nLocal12 + (char)sub_00000001403E0F90(&pLocal2) - 48;
                    ++nLocal10;
                }
            }
        }
        else
        {
            if (false)
            {
                if (sub_00000001403C7720(&pLocal2, 78))
                {
                    if (sub_00000001403C7720(&pLocal2, 97) && sub_00000001403C7720(&pLocal2, 78))
                    {
                        fLocal4 = sub_00000001403E5220();
                        nLocal5 = 1;
                    }
                }
                else
                {
                    if (sub_00000001403C7720(&pLocal2, 73) && sub_00000001403C7720(&pLocal2, 110) && sub_00000001403C7720(&pLocal2, 102))
                    {
                        fLocal4 = nLocal6 ? -sub_00000001403E4B80() : sub_00000001403E4B80();
                        nLocal5 = 1;
                        if ((char)sub_00000001403DDA80(&pLocal2) == 105 && (!sub_00000001403C7720(&pLocal2, 105) || !sub_00000001403C7720(&pLocal2, 110) || !sub_00000001403C7720(&pLocal2, 105) || !sub_00000001403C7720(&pLocal2, 116) || !sub_00000001403C7720(&pLocal2, 121)))
                        {
                            do
                            {
                                do
                                {
#line 1522 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                                    BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 3, sub_00000001403E0FE0(&pLocal2));
                                } while (false);
                                do
                                {
                                    if (sub_00000001403DC680(pArg1))
                                    {
                                        sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
                                        return;
                                    }
                                } while (false);
                            } while (false);
                        }
                    }
                }
                if (!nLocal5)
                {
                    do
                    {
                        do
                        {
#line 1528 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                            BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                            sub_00000001403DFA00((Object_1403DFA00*)pArg1, 3, sub_00000001403E0FE0(&pLocal2));
                        } while (false);
                        do
                        {
                            if (sub_00000001403DC680(pArg1))
                            {
                                sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
                                return;
                            }
                        } while (false);
                    } while (false);
                }
            }
            else
            {
                do
                {
                    do
                    {
#line 1532 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                        BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                        sub_00000001403DFA00((Object_1403DFA00*)pArg1, 3, sub_00000001403E0FE0(&pLocal2));
                    } while (false);
                    do
                    {
                        if (sub_00000001403DC680(pArg1))
                        {
                            sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
                            return;
                        }
                    } while (false);
                } while (false);
            }
        }
    }
    unsigned char nLocal13 = 0;
    if (nLocal9)
    {
        if (nLocal6)
        {
            while ((char)sub_00000001403DDA80(&pLocal2) >= 48 && (char)sub_00000001403DDA80(&pLocal2) <= 57)
            {
                if (pLocal8 >= (void*)0xCCCCCCCCCCCCCCCLL && (pLocal8 != (void*)0xCCCCCCCCCCCCCCCLL || (char)sub_00000001403DDA80(&pLocal2) > 56))
                {
                    fLocal4 = (double)(unsigned long long)pLocal8;
                    nLocal13 = 1;
                    break;
                }
                pLocal8 = (void*)((long long)pLocal8 * 10 + (unsigned long long)(unsigned int)((char)sub_00000001403E0F90(&pLocal2) - 48));
                ++nLocal10;
            }
        }
        else
        {
            while ((char)sub_00000001403DDA80(&pLocal2) >= 48 && (char)sub_00000001403DDA80(&pLocal2) <= 57)
            {
                if (pLocal8 >= (void*)0x1999999999999999LL && (pLocal8 != (void*)0x1999999999999999LL || (char)sub_00000001403DDA80(&pLocal2) > 53))
                {
                    fLocal4 = (double)(unsigned long long)pLocal8;
                    nLocal13 = 1;
                    break;
                }
                pLocal8 = (void*)((long long)pLocal8 * 10 + (unsigned long long)(unsigned int)((char)sub_00000001403E0F90(&pLocal2) - 48));
                ++nLocal10;
            }
        }
    }
    if (nLocal13)
    {
        while ((char)sub_00000001403DDA80(&pLocal2) >= 48 && (char)sub_00000001403DDA80(&pLocal2) <= 57)
        {
            fLocal4 = fLocal4 * 10.0 + (double)((char)sub_00000001403E0F90(&pLocal2) - 48);
        }
    }
    int nLocal14 = 0;
    void* pLocal15;
    if (sub_00000001403C7720(&pLocal2, 46))
    {
        pLocal15 = sub_00000001403DCE00(&pLocal2);
        if ((char)sub_00000001403DDA80(&pLocal2) < 48 || (char)sub_00000001403DDA80(&pLocal2) > 57)
        {
            do
            {
                do
                {
#line 1575 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                    BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 14, sub_00000001403E0FE0(&pLocal2));
                } while (false);
                do
                {
                    if (sub_00000001403DC680(pArg1))
                    {
                        sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
                        return;
                    }
                } while (false);
            } while (false);
        }
        if (!nLocal13)
        {
            if (!nLocal9)
            {
                pLocal8 = (void*)(unsigned long long)nLocal7;
            }
            while ((char)sub_00000001403DDA80(&pLocal2) >= 48 && (char)sub_00000001403DDA80(&pLocal2) <= 57)
            {
                if (pLocal8 > (void*)0x1FFFFFFFFFFFFFLL)
                {
                    break;
                }
                else
                {
                    pLocal8 = (void*)((long long)pLocal8 * 10 + (unsigned long long)(unsigned int)((char)sub_00000001403E0F90(&pLocal2) - 48));
                    --nLocal14;
                    if (pLocal8)
                    {
                        ++nLocal10;
                    }
                }
            }
            fLocal4 = (double)(unsigned long long)pLocal8;
            nLocal13 = 1;
        }
        while ((char)sub_00000001403DDA80(&pLocal2) >= 48 && (char)sub_00000001403DDA80(&pLocal2) <= 57)
        {
            if (nLocal10 < 17)
            {
                fLocal4 = fLocal4 * 10.0 + (double)((char)sub_00000001403E0F90(&pLocal2) - 48);
                --nLocal14;
                if (fLocal4 > 0.0)
                {
                    ++nLocal10;
                }
            }
            else
            {
                sub_00000001403E0F90(&pLocal2);
            }
        }
    }
    else
    {
        pLocal15 = sub_00000001403DCE00(&pLocal2);
    }
    int nLocal16 = 0;
    if (sub_00000001403C7720(&pLocal2, 101) || sub_00000001403C7720(&pLocal2, 69))
    {
        if (!nLocal13)
        {
            fLocal4 = (double)(unsigned long long)(nLocal9 ? pLocal8 : (void*)(unsigned long long)nLocal7);
            nLocal13 = 1;
        }
        unsigned char nLocal17 = 0;
        if (sub_00000001403C7720(&pLocal2, 43))
        {
        }
        else
        {
            if (sub_00000001403C7720(&pLocal2, 45))
            {
                nLocal17 = 1;
            }
        }
        if ((char)sub_00000001403DDA80(&pLocal2) >= 48 && (char)sub_00000001403DDA80(&pLocal2) <= 57)
        {
            nLocal16 = (char)sub_00000001403E0F60(&pLocal2) - 48;
            if (nLocal17)
            {
#line 1639 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                BC_ASSERT_TEXT(nLocal14 <= 0, "expFrac <= 0");
                int nLocal18 = (nLocal14 + 0x7FFFFFF7) / 10;
                while ((char)sub_00000001403DDA80(&pLocal2) >= 48 && (char)sub_00000001403DDA80(&pLocal2) <= 57)
                {
                    int nLocal19 = nLocal16 * 10;
                    nLocal16 = nLocal19 + (char)sub_00000001403E0F60(&pLocal2) - 48;
                    if (nLocal16 > nLocal18)
                    {
                        while ((char)sub_00000001403DDA80(&pLocal2) >= 48 && (char)sub_00000001403DDA80(&pLocal2) <= 57)
                        {
                            sub_00000001403E0F60(&pLocal2);
                        }
                    }
                }
            }
            else
            {
                int nLocal20 = 308 - nLocal14;
                while ((char)sub_00000001403DDA80(&pLocal2) >= 48 && (char)sub_00000001403DDA80(&pLocal2) <= 57)
                {
                    int nLocal21 = nLocal16 * 10;
                    nLocal16 = nLocal21 + (char)sub_00000001403E0F60(&pLocal2) - 48;
                    if (nLocal16 > nLocal20)
                    {
                        do
                        {
                            do
                            {
#line 1655 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                                BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 13, pLocal3);
                            } while (false);
                            do
                            {
                                if (sub_00000001403DC680(pArg1))
                                {
                                    sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
                                    return;
                                }
                            } while (false);
                        } while (false);
                    }
                }
            }
        }
        else
        {
            do
            {
                do
                {
#line 1660 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                    BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 15, sub_00000001403E0FE0(&pLocal2));
                } while (false);
                do
                {
                    if (sub_00000001403DC680(pArg1))
                    {
                        sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
                        return;
                    }
                } while (false);
            } while (false);
        }
        if (nLocal17)
        {
            nLocal16 = -nLocal16;
        }
    }
    unsigned char nLocal22 = 1;
    if (false)
    {
        if (false)
        {
            sub_00000001403DDAF0(&pLocal2);
            void* pLocal23 = sub_00000001403DEB30(pArg2);
            void* pLocal24 = (void*)((char*)sub_00000001403E0FE0(&pLocal2) - (char*)pLocal3);
#line 1674 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
            BC_ASSERT_TEXT(pLocal24 <= (void*)0xFFFFFFFFLL, "length <= 0xFFFFFFFF");
            void* pLocal25 = pLocal23;
            nLocal22 = sub_00000001403DEC60((Object_1403DEC60*)pArg3, pLocal25, *(int*)((char*)&pLocal24 + 0), 0);
        }
        else
        {
            int nLocal26 = (int)(long long)sub_00000001403DCE00(&pLocal2);
            Object_1403CA780_1 tLocal27;
            sub_00000001403D3110((Object_1403D3110*)(&tLocal27), sub_00000001403DDAF0(&pLocal2));
            Object_1403CA780_2 tLocal28;
            sub_00000001403D3840((Object_1403D3840*)(&tLocal28), &pArg1->n00);
            int nLocal29;
            while ((nLocal29 = nLocal26, --nLocal26, nLocal29))
            {
                sub_00000001403CF140(&tLocal27, &tLocal28);
            }
            sub_00000001403DEAD0((Object_1403DEAD0*)(&tLocal28), 0);
            void* pLocal30 = sub_00000001403DDB00((Object_1403DDB00*)(&tLocal28));
            int nLocal31 = sub_00000001403DCE10(&tLocal28) - 1;
            nLocal22 = sub_00000001403DEC60((Object_1403DEC60*)pArg3, pLocal30, nLocal31, 1);
        }
    }
    else
    {
        void* pLocal32 = sub_00000001403DCE00(&pLocal2);
        void* pLocal33 = sub_00000001403DDAF0(&pLocal2);
        if (nLocal13)
        {
            int nLocal34 = nLocal16 + nLocal14;
            if (false)
            {
                fLocal4 = ((double(*)(double, int, void*, void*, void*, int))sub_00000001403E0AD0)(fLocal4, nLocal34, pLocal33, pLocal32, pLocal15, nLocal16);
            }
            else
            {
                fLocal4 = sub_00000001403E0E90(fLocal4, nLocal34);
            }
            if (fLocal4 > sub_00000001403E4B90())
            {
                do
                {
                    do
                    {
#line 1707 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                        BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                        sub_00000001403DFA00((Object_1403DFA00*)pArg1, 13, pLocal3);
                    } while (false);
                    do
                    {
                        if (sub_00000001403DC680(pArg1))
                        {
                            sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
                            return;
                        }
                    } while (false);
                } while (false);
            }
            nLocal22 = (unsigned char)sub_00000001403DB0D0((Object_1403DB0D0*)pArg3, nLocal6 ? -fLocal4 : fLocal4);
        }
        else
        {
            if (nLocal5)
            {
                nLocal22 = (unsigned char)sub_00000001403DB0D0((Object_1403DB0D0*)pArg3, fLocal4);
            }
            else
            {
                if (nLocal9)
                {
                    if (nLocal6)
                    {
                        nLocal22 = (unsigned char)sub_00000001403DC710((Object_1403DC710*)pArg3, (void*)(~(long long)pLocal8 + 1));
                    }
                    else
                    {
                        nLocal22 = (unsigned char)sub_00000001403E1280(pArg3, pLocal8);
                    }
                }
                else
                {
                    if (nLocal6)
                    {
                        nLocal22 = (unsigned char)sub_00000001403DC7D0((Object_1403DC7D0*)pArg3, ~nLocal7 + 1);
                    }
                    else
                    {
                        nLocal22 = (unsigned char)sub_00000001403E1340(pArg3, nLocal7);
                    }
                }
            }
        }
    }
    if (!nLocal22)
    {
        do
        {
            do
            {
#line 1731 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 16, pLocal3);
            } while (false);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
                    return;
                }
            } while (false);
        } while (false);
    }
    sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
}

// 0x00000001403CBE60
void sub_00000001403CBE60(void* pArg1, void* pArg2, void* pArg3)
{
#line 739 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
    BC_ASSERT_TEXT(Peek_1403DDA60((Object_1403DDA60_1*)pArg2) == 123, "is.Peek() == '{'");
    sub_00000001403E0F20((bool**)pArg2);
    if (!sub_00000001403DFEA0((Object_1403DFEA0*)pArg3))
    {
        do
        {
            do
            {
#line 743 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 16, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
            } while (false);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    return;
                }
            } while (false);
        } while (false);
    }
    sub_00000001403CED00(pArg1, pArg2);
    do
    {
        if (sub_00000001403DC680(pArg1))
        {
            return;
        }
    } while (false);
    if (sub_00000001403C76D0(pArg2, 125))
    {
        if (!sub_00000001403DB590(pArg3, 0))
        {
            do
            {
                do
                {
#line 750 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                    BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 16, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
                } while (false);
                do
                {
                    if (sub_00000001403DC680(pArg1))
                    {
                        return;
                    }
                } while (false);
            } while (false);
        }
        return;
    }
    int nLocal1 = 0;
    for (;;)
    {
        if (Peek_1403DDA60((Object_1403DDA60_1*)pArg2) != 34)
        {
            do
            {
                do
                {
#line 756 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                    BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 4, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
                } while (false);
                do
                {
                    if (sub_00000001403DC680(pArg1))
                    {
                        return;
                    }
                } while (false);
            } while (false);
        }
        sub_00000001403CC7A0((Object_1403CC7A0_2*)pArg1, pArg2, pArg3, 1);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                return;
            }
        } while (false);
        sub_00000001403CED00(pArg1, pArg2);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                return;
            }
        } while (false);
        if (!sub_00000001403C76D0(pArg2, 58))
        {
            do
            {
                do
                {
#line 765 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                    BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 5, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
                } while (false);
                do
                {
                    if (sub_00000001403DC680(pArg1))
                    {
                        return;
                    }
                } while (false);
            } while (false);
        }
        sub_00000001403CED00(pArg1, pArg2);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                return;
            }
        } while (false);
        ((Reader_14047FDE0_inC9C20*)pArg1)->sub_00000001403CDAB0((Cursor_140479FA0**)pArg2, (Stack_140480A50*)pArg3);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                return;
            }
        } while (false);
        sub_00000001403CED00(pArg1, pArg2);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                return;
            }
        } while (false);
        ++nLocal1;
        switch (Peek_1403DDA60((Object_1403DDA60_1*)pArg2))
        {
        case 44:
            sub_00000001403E0F20((bool**)pArg2);
            sub_00000001403CED00(pArg1, pArg2);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    return;
                }
            } while (false);
            break;
        case 125:
            sub_00000001403E0F20((bool**)pArg2);
            if (!sub_00000001403DB590(pArg3, nLocal1))
            {
                do
                {
                    do
                    {
#line 787 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                        BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                        sub_00000001403DFA00((Object_1403DFA00*)pArg1, 16, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
                    } while (false);
                    do
                    {
                        if (sub_00000001403DC680(pArg1))
                        {
                            return;
                        }
                    } while (false);
                } while (false);
            }
            return;
        default:
            do
            {
                do
                {
#line 790 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                    BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 6, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
                } while (false);
                do
                {
                    if (sub_00000001403DC680(pArg1))
                    {
                        return;
                    }
                } while (false);
            } while (false);
        }
        if (false)
        {
            if (Peek_1403DDA60((Object_1403DDA60_1*)pArg2) == 125)
            {
            if (!sub_00000001403DB590(pArg3, nLocal1))
            {
                do
                {
                    do
                    {
#line 796 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                        BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                        sub_00000001403DFA00((Object_1403DFA00*)pArg1, 16, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
                    } while (false);
                    do
                    {
                        if (sub_00000001403DC680(pArg1))
                        {
                            return;
                        }
                    } while (false);
                } while (false);
            }
            sub_00000001403E0F20((bool**)pArg2);
            return;
        }
        }
    }
}

// 0x00000001403CC5E0
void* sub_00000001403CC5E0(Object_1403CC5E0_1* pArg1, const D2Rect16Strc* pArg2)
{
    Object_1403CC5E0 tLocal1;
    sub_00000001403D2FA0((Object_1403D2FA0*)(&tLocal1), sub_00000001403DC610(&pArg1->n20) ? sub_00000001403DBB10(&pArg1->n20) : nullptr, (void*)256);
    void* pLocal2;
    sub_00000001403D4460(&pLocal2, pArg1);
    Object_1403CC5E0_2 tLocal3;
    pArg1->t50 = *(Object_1403CC5E0_3*)sub_00000001403C9840((Object_1403C93A0*)(&tLocal1), (Object_1403C93A0_1*)(&tLocal3), (Object_1403E0FC0*)pArg2, (Stack_140480A50*)pArg1);
    if (sub_00000001403D5A90(&pArg1->t50))
    {
#line 2265 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
        BC_ASSERT_TEXT(sub_00000001403DC2D0(&pArg1->n20) == (void*)16, "stack_.GetSize() == sizeof(ValueType)");
        void* pLocal4 = &pArg1->n20;
        sub_00000001403D5300(pArg1, sub_00000001403CDF90(pLocal4, (void*)1));
    }
    Object_1403CC5E0_1* pLocal5 = pArg1;
    sub_00000001403D5020(&pLocal2);
    sub_00000001403D4C30(&tLocal1);
    return pLocal5;
}

// 0x00000001403CC7A0
void sub_00000001403CC7A0(Object_1403CC7A0_2* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_1403CC7A0 tLocal1;
    sub_00000001403D3880((Object_1403D3880*)(&tLocal1), (Object_1403D3880_2*)pArg2);
    void* pLocal2 = &tLocal1;
#line 961 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
    BC_ASSERT_TEXT(Peek_1403DDA60((Object_1403DDA60_1*)pLocal2) == 34, "s.Peek() == '\\\"'");
    sub_00000001403E0F20((bool**)pLocal2);
    unsigned char nLocal3 = 0;
    if (false)
    {
        void* pLocal4 = sub_00000001403DEB30(pLocal2);
        sub_00000001403CCB60(pArg1, pLocal2, pLocal2);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
                return;
            }
        } while (false);
        unsigned long long nLocal5 = (unsigned long long)((char*)((void*(*)(void*, void*))sub_00000001403DEB80)(pLocal2, pLocal4) - 1);
#line 970 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
        BC_ASSERT_TEXT(nLocal5 <= 0xFFFFFFFFLL, "length <= 0xFFFFFFFF");
        void* pLocal6 = pLocal4;
        nLocal3 = nArg4 ? (unsigned char)sub_00000001403DCD60(pArg3, pLocal6, *(int*)((char*)&nLocal5 + 0), 0) : (unsigned char)sub_00000001403DFF90(pArg3, pLocal6, *(int*)((char*)&nLocal5 + 0), 0);
    }
    else
    {
        Object_1403CC7A0_1 tLocal7;
        sub_00000001403D3840((Object_1403D3840*)(&tLocal7), &pArg1->n00);
        sub_00000001403CD200(pArg1, pLocal2, &tLocal7);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
                return;
            }
        } while (false);
        int nLocal8 = sub_00000001403DCE10(&tLocal7) - 1;
        void* pLocal9 = sub_00000001403DDB00((Object_1403DDB00*)(&tLocal7));
        nLocal3 = nArg4 ? (unsigned char)sub_00000001403DCD60(pArg3, pLocal9, nLocal8, 1) : (unsigned char)sub_00000001403DFF90(pArg3, pLocal9, nLocal8, 1);
    }
    if (!nLocal3)
    {
        do
        {
            do
            {
#line 983 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 16, sub_00000001403E0FC0((Object_1403E0FC0*)pLocal2));
            } while (false);
            do
            {
                if (sub_00000001403DC680(pArg1))
                {
                    sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
                    return;
                }
            } while (false);
        } while (false);
    }
    sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
}

// 0x00000001403CCB60
void sub_00000001403CCB60(void* pArg1, void* pArg2, void* pArg3)
{
    for (;;)
    {
        if (true)
        {
            sub_00000001403CEC50(pArg2, pArg3);
        }
        char nLocal1 = Peek_1403DDA60((Object_1403DDA60_1*)pArg2);
        if (nLocal1 == 92)
        {
            void* pLocal2 = sub_00000001403E0FC0((Object_1403E0FC0*)pArg2);
            sub_00000001403E0F20((bool**)pArg2);
            char nLocal3 = Peek_1403DDA60((Object_1403DDA60_1*)pArg2);
            if (true && (char)((unsigned char*)((void*)""))[(unsigned char)nLocal3])
            {
                sub_00000001403E0F20((bool**)pArg2);
                ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg3, ((unsigned char*)((void*)""))[(unsigned char)nLocal3]);
            }
            else
            {
                if (nLocal3 == 117)
                {
                    sub_00000001403E0F20((bool**)pArg2);
                    unsigned int nLocal4 = sub_00000001403CA3C0((Object_1403DFA00*)pArg1, pArg2, pLocal2);
                    do
                    {
                        if (sub_00000001403DC680(pArg1))
                        {
                            return;
                        }
                    } while (false);
                    if (nLocal4 >= 0xD800 && nLocal4 <= 0xDBFF)
                    {
                        if (!sub_00000001403C76D0(pArg2, (char)92) || !sub_00000001403C76D0(pArg2, (char)117))
                        {
                            do
                            {
                                do
                                {
#line 1023 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                                    BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 9, pLocal2);
                                } while (false);
                                do
                                {
                                    if (sub_00000001403DC680(pArg1))
                                    {
                                        return;
                                    }
                                } while (false);
                            } while (false);
                        }
                        unsigned int nLocal5 = sub_00000001403CA3C0((Object_1403DFA00*)pArg1, pArg2, pLocal2);
                        do
                        {
                            if (sub_00000001403DC680(pArg1))
                            {
                                return;
                            }
                        } while (false);
                        if (nLocal5 < 0xDC00 || nLocal5 > 0xDFFF)
                        {
                            do
                            {
                                do
                                {
#line 1027 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                                    BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 9, pLocal2);
                                } while (false);
                                do
                                {
                                    if (sub_00000001403DC680(pArg1))
                                    {
                                        return;
                                    }
                                } while (false);
                            } while (false);
                        }
                        nLocal4 = (nLocal4 - 0xD800 << 10 | nLocal5 - 0xDC00) + 0x10000;
                    }
                    sub_00000001403C8290(pArg3, nLocal4);
                }
                else
                {
                    do
                    {
                        do
                        {
#line 1033 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                            BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                            sub_00000001403DFA00((Object_1403DFA00*)pArg1, 10, pLocal2);
                        } while (false);
                        do
                        {
                            if (sub_00000001403DC680(pArg1))
                            {
                                return;
                            }
                        } while (false);
                    } while (false);
                }
            }
        }
        else
        {
            if (nLocal1 == 34)
            {
                sub_00000001403E0F20((bool**)pArg2);
                ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg3, 0);
                return;
            }
            else
            {
                if ((unsigned int)nLocal1 < 32)
                {
                    if (!nLocal1)
                    {
                        do
                        {
                            do
                            {
#line 1042 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                                BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 11, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
                            } while (false);
                            do
                            {
                                if (sub_00000001403DC680(pArg1))
                                {
                                    return;
                                }
                            } while (false);
                        } while (false);
                    }
                    else
                    {
                        do
                        {
                            do
                            {
#line 1044 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                                BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 12, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
                            } while (false);
                            do
                            {
                                if (sub_00000001403DC680(pArg1))
                                {
                                    return;
                                }
                            } while (false);
                        } while (false);
                    }
                }
                else
                {
                    void* pLocal6 = sub_00000001403E0FC0((Object_1403E0FC0*)pArg2);
                    if (false ? !sub_00000001403CFA30(pArg2, pArg3) : !sub_00000001403CF100(pArg2, pArg3))
                    {
                        do
                        {
                            do
                            {
#line 1051 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                                BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 12, pLocal6);
                            } while (false);
                            do
                            {
                                if (sub_00000001403DC680(pArg1))
                                {
                                    return;
                                }
                            } while (false);
                        } while (false);
                    }
                }
            }
        }
    }
}

// 0x00000001403CD8A0
void ParseTrue_1403CD8A0(void* pArg1, void* pArg2, void* pArg3)
{
#line 868 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
    BC_ASSERT_TEXT(Peek_1403DDA60((Object_1403DDA60_1*)pArg2) == 116, "is.Peek() == 't'");
    sub_00000001403E0F20((bool**)pArg2);
    if (sub_00000001403C76D0(pArg2, 114) && sub_00000001403C76D0(pArg2, 117) && sub_00000001403C76D0(pArg2, 101))
    {
        if (!sub_00000001403D9CF0((Object_1403D9CF0*)pArg3, 1))
        {
            do
            {
                do
                {
#line 873 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                    BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                    sub_00000001403DFA00((Object_1403DFA00*)pArg1, 16, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
                } while (false);
                do
                {
                    if (sub_00000001403DC680(pArg1))
                    {
                        return;
                    }
                } while (false);
            } while (false);
        }
        return;
    }
    do
    {
        do
        {
#line 876 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
            BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
            sub_00000001403DFA00((Object_1403DFA00*)pArg1, 3, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
        } while (false);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                return;
            }
        } while (false);
    } while (false);
}

// 0x00000001403CDC90
void* sub_00000001403CDC90(Object_1403CDC90* pArg1, unsigned long long nArg2)
{
#line 139 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\stack.h"
    BC_ASSERT_TEXT(sub_00000001403DC2A0((Object_1403DC2A0*)pArg1) >= (void*)nArg2, "GetSize() >= count * sizeof(T)");
    pArg1->p18 = (char*)pArg1->p18 - nArg2;
    return pArg1->p18;
}

// 0x00000001403CDDB0
void* sub_00000001403CDDB0(Object_1403CDDB0* pArg1, void* pArg2)
{
#line 139 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\stack.h"
    BC_ASSERT_TEXT(sub_00000001403DC2D0(pArg1) >= (void*)((long long)pArg2 << 2), "GetSize() >= count * sizeof(T)");
    pArg1->p18 = (char*)pArg1->p18 - ((long long)pArg2 << 2);
    return pArg1->p18;
}

// 0x00000001403CDE50
void* sub_00000001403CDE50(Object_1403CDE50* pArg1, void* pArg2)
{
#line 139 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\stack.h"
    BC_ASSERT_TEXT(sub_00000001403DC2D0(pArg1) >= (void*)((long long)pArg2 * 32), "GetSize() >= count * sizeof(T)");
    pArg1->p18 = (char*)pArg1->p18 - (long long)pArg2 * 32;
    return pArg1->p18;
}

// 0x00000001403CDEF0
void* sub_00000001403CDEF0(Object_1403CDEF0* pArg1, void* pArg2)
{
#line 139 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\stack.h"
    BC_ASSERT_TEXT(sub_00000001403DC2A0((Object_1403DC2A0*)pArg1) >= (void*)((long long)pArg2 * 16), "GetSize() >= count * sizeof(T)");
    pArg1->p18 = (char*)pArg1->p18 - (long long)pArg2 * 16;
    return pArg1->p18;
}

// 0x00000001403CE070
void sub_00000001403CE070(Entry_1403C74E0* pFirst, Entry_1403C74E0* pLast)
{
    make_heap(pFirst, pLast);
    sort_heap(pFirst, pLast);
}

// 0x00000001403CE420
void* sub_00000001403CE420(Object_1403CE420* pArg1, unsigned long long nArg2)
{
#line 130 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\stack.h"
    BC_ASSERT_TEXT(pArg1->p18, "stackTop_");
#line 131 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\stack.h"
    BC_ASSERT_TEXT((long long)(nArg2 * 16) <= (long long)((char*)pArg1->p20 - (char*)pArg1->p18), "static_cast<std::ptrdiff_t>(sizeof(T) * count) <= (stackEnd_ - stackTop_)");
    void* pLocal1 = pArg1->p18;
    pArg1->p18 = (Object_1403CE420_1*)pArg1->p18 + (nArg2);
    return pLocal1;
}

// 0x00000001403CE600
void* sub_00000001403CE600(void* pArg1, char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    return memset(sub_00000001403CE030(pLocal1, pArg3), (int)(nArg2), (unsigned long long)pArg3);
}

// 0x00000001403CE690
void sub_00000001403CE690(String_140753900* pThis, char c)
{
    pThis->PushBack(c);
}

// 0x00000001403CE6C0
bool sub_00000001403CE6C0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1;
    FindMember(pArg1, &pLocal1, pArg2);
    Object_1403CE6C0 tLocal2;
    if (sub_0000000140357020(&pLocal1, *(void**)MemberEnd(pArg1, &tLocal2)))
    {
        unsigned char nLocal3;
        if (!sub_00000001403DC990(&nLocal3, &((Object_1403CE6C0_1*)sub_00000001403574B0(&pLocal1))->n10))
        {
            if (nArg4 == 0)
            {
                Object_1403CE6C0_2 tLocal4;
                Object_1403CE6C0_3 tLocal5;
                tLocal5 = *(Object_1403CE6C0_3*)sub_00000001403D40A0(&tLocal4);
                sub_00000001403D5580(pArg3, &tLocal5);
            }
            return false;
        }
        Buffer tLocal6;
        unsigned char nLocal7;
        String_000000014005D040(pArg3, sub_00000001403DF0D0(&nLocal7, &tLocal6, &((Object_1403CE6C0_4*)sub_00000001403574B0(&pLocal1))->n10));
        ((void(*)(Buffer&))FreeBuffer)(tLocal6);
        return true;
    }
    if (nArg4 == 0)
    {
        Object_1403CE6C0_5 tLocal8;
        Object_1403CE6C0_6 tLocal9;
        tLocal9 = *(Object_1403CE6C0_6*)sub_00000001403D40A0(&tLocal8);
        sub_00000001403D5580(pArg3, &tLocal9);
    }
    return false;
}

// 0x00000001403CE890
unsigned char sub_00000001403CE890(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1;
    FindMember(pArg1, &pLocal1, pArg2);
    void* pLocal2;
    if (sub_0000000140357020(&pLocal1, ((Object_1403CE890*)MemberEnd(pArg1, &pLocal2))->p00))
    {
        void* pLocal3 = &((Object_1403CE890_1*)sub_00000001403574B0(&pLocal1))->n10;
        void* pLocal4;
        sub_00000001403DBB70((Object_1403DC950*)pLocal3, &pLocal4);
        void* pLocal5 = &pLocal4;
        Object_1403CE890_2 tLocal7 = {};
        unsigned char nLocal6 = tLocal7.n00;
        unsigned char nLocal8 = nLocal6;
        unsigned char nLocal9 = nLocal8;
        void* pLocal11;
        void* pLocal10 = ((Object_1403CE890_3*)sub_00000001403D1FA0(&pLocal11, pArg3))->p00;
        void* pLocal12 = pLocal10;
        void* pLocal13 = pLocal12;
        void* pLocal14 = sub_00000001403E4670(pLocal5);
        void* pLocal15 = sub_00000001403E40C0(pLocal5);
        void* pLocal16;
        ((void*(*)(void**, Object_1403D2960*, Object_1403D2960*, void*, unsigned char))sub_00000001403D2960)(&pLocal16, (Object_1403D2960*)pLocal15, (Object_1403D2960*)pLocal14, pLocal13, nLocal9);
        bool nLocal17 = !sub_00000001403E4630(pArg3);
        sub_00000001403D4C20(&pLocal4);
        return (unsigned char)nLocal17;
    }
    if (!nArg4)
    {
        sub_00000001403E55B0(pArg3, 0);
    }
    return 0;
}

// 0x00000001403CEA90
void sub_00000001403CEA90(Object_1403CEA90* pArg1, long long nArg2)
{
    if (nArg2 > (long long)((char*)pArg1->p20 - (char*)pArg1->p18))
    {
        sub_00000001403C8650((Object_1403DBE10*)pArg1, nArg2);
    }
}

// 0x00000001403CEB30
void sub_00000001403CEB30(Object_1403CEB30* pArg1, long long nArg2)
{
    if (nArg2 << 2 > (long long)((char*)pArg1->p20 - (char*)pArg1->p18))
    {
        sub_00000001403C88B0((Object_1403C88B0*)pArg1, nArg2);
    }
}

// 0x00000001403CEB90
void sub_00000001403CEB90(Object_1403CEB90_1* pArg1, long long nArg2)
{
    if (nArg2 * 16 > (char*)pArg1->p20 - (char*)pArg1->p18)
        sub_00000001403C89F0((Object_1403DBE10*)pArg1, (void*)nArg2);
}

// 0x00000001403CEC50
void sub_00000001403CEC50(void* pArg1, void* pArg2)
{
}

// 0x00000001403CEC70
void sub_00000001403CEC70(Object_1403D3880_2* pArg1)
{
    Object_1403D3880_inCEC70 tLocal1;
    sub_00000001403D3880((Object_1403D3880*)(&tLocal1), pArg1);
    Object_1403D3880_inCEC70* pLocal2 = &tLocal1;
    char cLocal3;
    while ((cLocal3 = ((bool(*)(void*))Peek_1403DDA60)(pLocal2)) == 32 || cLocal3 == 10 || cLocal3 == 13 || cLocal3 == 9)
    {
        sub_00000001403E0F20((bool**)pLocal2);
    }
    sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
}

// 0x00000001403CED00
void sub_00000001403CED00(void* pArg1, void* pArg2)
{
    sub_00000001403CEC70((Object_1403D3880_2*)pArg2);
    if (false)
    {
        while (sub_00000001403C76D0(pArg2, (char)47))
        {
            if (sub_00000001403C76D0(pArg2, (char)42))
            {
                while (true)
                {
                    if (!Peek_1403DDA60((Object_1403DDA60_1*)pArg2))
                    {
                        do
                        {
                            do
                            {
#line 717 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                                BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                                sub_00000001403DFA00((Object_1403DFA00*)pArg1, 17, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
                            } while (false);
                            do
                            {
                                if (sub_00000001403DC680(pArg1))
                                {
                                    return;
                                }
                            } while (false);
                        } while (false);
                    }
                    else
                    {
                        if (sub_00000001403C76D0(pArg2, (char)42))
                        {
                            if (sub_00000001403C76D0(pArg2, (char)47))
                            {
                                break;
                            }
                        }
                        else
                        {
                            sub_00000001403E0F20((bool**)pArg2);
                        }
                    }
                }
            }
            else
            {
                if (sub_00000001403C76D0(pArg2, (char)47))
                {
                    while (Peek_1403DDA60((Object_1403DDA60_1*)pArg2) && (char)sub_00000001403E0F20((bool**)pArg2) != 10)
                    {
                    }
                }
                else
                {
                    do
                    {
                        do
                        {
#line 729 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                            BC_ASSERT_TEXT(!sub_00000001403DC680(pArg1), "!HasParseError()");
                            sub_00000001403DFA00((Object_1403DFA00*)pArg1, 17, sub_00000001403E0FC0((Object_1403E0FC0*)pArg2));
                        } while (false);
                        do
                        {
                            if (sub_00000001403DC680(pArg1))
                            {
                                return;
                            }
                        } while (false);
                    } while (false);
                }
            }
            sub_00000001403CEC70((Object_1403D3880_2*)pArg2);
        }
    }
}

// 0x00000001403CEF70
void* sub_00000001403CEF70(void* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001403D3060((Object_1403D3060*)pArg1, pArg2, (int)pArg3);
    return pArg1;
}

// 0x00000001403CEFB0
void* sub_00000001403CEFB0(Object_1403CEFB0* pArg1)
{
#line 146 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\stack.h"
    BC_ASSERT_TEXT(sub_00000001403DC2D0(pArg1) >= (void*)4, "GetSize() >= sizeof(T)");
    return (char*)pArg1->p18 - 4;
}

// 0x00000001403CF020
void* sub_00000001403CF020(Object_1403CF020* pArg1)
{
#line 146 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\stack.h"
    BC_ASSERT_TEXT(sub_00000001403DC2A0((Object_1403DC2A0*)pArg1) >= (void*)16, "GetSize() >= sizeof(T)");
    return (char*)pArg1->p18 - 16;
}

// 0x00000001403CF100
bool sub_00000001403CF100(void* pArg1, void* pArg2)
{
    ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg2, sub_00000001403E0F20((bool**)pArg1));
    return true;
}

// 0x00000001403CF1C0
int sub_00000001403CF1C0(Object_1403DFA00* pArg1, int nArg2, int token, int dst, Object_1403E0FC0* pArg5, Stack_140480A50* pArg6)
{
    Object_1403DFA00_inCF1C0* pLocal1;
    Object_1403DFA00_inCF1C0* pLocal2;
    Object_1403DFA00_inCF1C0* pLocal3;
    Object_1403DFA00_inCF1C0* pLocal4;
    Object_1403DFA00_inCF1C0* pLocal5;
    Object_1403DFA00_inCF1C0* pLocal6;
    int nLocal7;
    int nLocal8;
    int nLocal9;
    int nLocal10;
    int nLocal11;
    int nLocal12;
    bool bLocal13;
    bool bLocal14;
    bool bLocal15;
    switch (dst)
    {
    case 1:
        return dst;
    case 3:
    case 7:
        nLocal12 = nArg2;
        if (nArg2 == 7 || nArg2 == 11)
            nLocal12 = 8;
        else if (nArg2 == 13)
            nLocal12 = 5;
        pLocal6 = ((Object_1403DFA00_inCF1C0*)pArg1);
        *(int*)sub_00000001403CE0B0(pLocal6, (void*)1) = nLocal12;
        pLocal5 = ((Object_1403DFA00_inCF1C0*)pArg1);
        *(int*)sub_00000001403CE0B0(pLocal5, (void*)1) = 0;
        bLocal15 = dst == 3 ? sub_00000001403DFEA0((Object_1403DFEA0*)pArg6) : sub_00000001403DFDB0((Object_1403DFDB0*)pArg6);
        if (!bLocal15)
        {
            do
            {
#line 2020 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                BC_ASSERT_TEXT(!sub_00000001403DC680(((Object_1403DFA00_inCF1C0*)pArg1)), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)((Object_1403DFA00_inCF1C0*)pArg1), 16, sub_00000001403E0FC0(pArg5));
            } while (0);
            return 1;
        }
        else
        {
            sub_00000001403E0F20((bool**)pArg5);
            return dst;
        }
    case 4:
        sub_00000001403CC7A0((Object_1403CC7A0_2*)((Object_1403DFA00_inCF1C0*)pArg1), pArg5, pArg6, 1);
        if (sub_00000001403DC680(((Object_1403DFA00_inCF1C0*)pArg1)))
            return 1;
        else
            return dst;
    case 13:
#line 2037 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
        BC_ASSERT(token == ColonToken);
        sub_00000001403E0F20((bool**)pArg5);
        return dst;
    case 5:
        ((Reader_14047FDE0*)((Object_1403DFA00_inCF1C0*)pArg1))->sub_00000001403CDAB0((Cursor_140479FA0**)pArg5, pArg6);
        if (sub_00000001403DC680(((Object_1403DFA00_inCF1C0*)pArg1)))
            return 1;
        return dst;
    case 8:
        ((Reader_14047FDE0*)((Object_1403DFA00_inCF1C0*)pArg1))->sub_00000001403CDAB0((Cursor_140479FA0**)pArg5, pArg6);
        if (sub_00000001403DC680(((Object_1403DFA00_inCF1C0*)pArg1)))
            return 1;
        return dst;
    case 11:
    case 12:
        sub_00000001403E0F20((bool**)pArg5);
        nLocal7 = *(int*)sub_00000001403CEFB0((Object_1403CEFB0*)(&((Object_1403DFA00_inCF1C0*)pArg1)->n00)) + 1;
        *(int*)sub_00000001403CEFB0((Object_1403CEFB0*)(&((Object_1403DFA00_inCF1C0*)pArg1)->n00)) = nLocal7;
        return dst;
    case 6:
        if (0 != 1 && nArg2 == 12)
        {
            do
            {
#line 2068 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                BC_ASSERT_TEXT(!sub_00000001403DC680(((Object_1403DFA00_inCF1C0*)pArg1)), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)((Object_1403DFA00_inCF1C0*)pArg1), 4, sub_00000001403E0FC0(pArg5));
            } while (0);
            return 1;
        }
        pLocal4 = ((Object_1403DFA00_inCF1C0*)pArg1);
        nLocal11 = *(int*)sub_00000001403CDDB0((Object_1403CDDB0*)pLocal4, (void*)1);
        if (nArg2 == 5)
            ++nLocal11;
        pLocal3 = ((Object_1403DFA00_inCF1C0*)pArg1);
        nLocal10 = *(int*)sub_00000001403CDDB0((Object_1403CDDB0*)pLocal3, (void*)1);
        if (nLocal10 == 2)
            nLocal10 = 0;
        bLocal14 = sub_00000001403DB590(pArg6, nLocal11);
        if (!bLocal14)
        {
            do
            {
#line 2085 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                BC_ASSERT_TEXT(!sub_00000001403DC680(((Object_1403DFA00_inCF1C0*)pArg1)), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)((Object_1403DFA00_inCF1C0*)pArg1), 16, sub_00000001403E0FC0(pArg5));
            } while (0);
            return 1;
        }
        else
        {
            sub_00000001403E0F20((bool**)pArg5);
            return nLocal10;
        }
    case 9:
        if (0 != 1 && nArg2 == 11)
        {
            do
            {
#line 2098 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                BC_ASSERT_TEXT(!sub_00000001403DC680(((Object_1403DFA00_inCF1C0*)pArg1)), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)((Object_1403DFA00_inCF1C0*)pArg1), 3, sub_00000001403E0FC0(pArg5));
            } while (0);
            return 1;
        }
        pLocal2 = ((Object_1403DFA00_inCF1C0*)pArg1);
        nLocal9 = *(int*)sub_00000001403CDDB0((Object_1403CDDB0*)pLocal2, (void*)1);
        if (nArg2 == 8)
            ++nLocal9;
        pLocal1 = ((Object_1403DFA00_inCF1C0*)pArg1);
        nLocal8 = *(int*)sub_00000001403CDDB0((Object_1403CDDB0*)pLocal1, (void*)1);
        if (nLocal8 == 2)
            nLocal8 = 0;
        bLocal13 = sub_00000001403DB310((Object_1403DB310*)pArg6, (unsigned int)nLocal9);
        if (!bLocal13)
        {
            do
            {
#line 2115 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
                BC_ASSERT_TEXT(!sub_00000001403DC680(((Object_1403DFA00_inCF1C0*)pArg1)), "!HasParseError()");
                sub_00000001403DFA00((Object_1403DFA00*)((Object_1403DFA00_inCF1C0*)pArg1), 16, sub_00000001403E0FC0(pArg5));
            } while (0);
            return 1;
            break;
        }
        sub_00000001403E0F20((bool**)pArg5);
        return nLocal8;
    }
#line 2135 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\reader.h"
    BC_ASSERT(dst == IterativeParsingValueState);
    ((Reader_14047FDE0*)((Object_1403DFA00_inCF1C0*)pArg1))->sub_00000001403CDAB0((Cursor_140479FA0**)pArg5, pArg6);
    if (sub_00000001403DC680(((Object_1403DFA00_inCF1C0*)pArg1)))
        return 1;
    return 0;
}

// 0x00000001403CFA60
bool sub_00000001403CFA60(void* pArg1, void* pArg2)
{
    char cLocal1 = sub_00000001403E0F20((bool**)pArg1);
    ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg2, cLocal1);
    if (!(cLocal1 & 0x80))
        return true;
    unsigned char nLocal2 = 1;
    switch (sub_00000001403DC260(cLocal1))
    {
    case 2:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    case 3:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    case 4:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x50 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    case 5:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x10 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    case 6:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    case 10:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x20 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    case 11:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x60 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        ((int(*)(void*, unsigned char))sub_00000001403DEA80)(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    }
    return false;
}

// 0x00000001403D0290
bool sub_00000001403D0290(void* pArg1, void* pArg2)
{
    char cLocal1 = sub_00000001403E0F20((bool**)pArg1);
    sub_00000001403DEA40(pArg2, cLocal1);
    if (!(cLocal1 & 0x80))
        return true;
    unsigned char nLocal2 = 1;
    switch (sub_00000001403DC260(cLocal1))
    {
    case 2:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEA40(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    case 3:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEA40(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEA40(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    case 4:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEA40(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x50 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEA40(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    case 5:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEA40(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x10 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEA40(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEA40(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    case 6:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEA40(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEA40(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEA40(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    case 10:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEA40(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x20 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEA40(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    case 11:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEA40(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x60 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEA40(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEA40(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    }
    return false;
}

// 0x00000001403D0AC0
bool sub_00000001403D0AC0(void* pArg1, void* pArg2)
{
    char cLocal1 = sub_00000001403E0F20((bool**)pArg1);
    sub_00000001403DEAD0((Object_1403DEAD0*)pArg2, cLocal1);
    if (!(cLocal1 & 0x80))
        return true;
    unsigned char nLocal2 = 1;
    switch (sub_00000001403DC260(cLocal1))
    {
    case 2:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0((Object_1403DEAD0*)pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    case 3:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0((Object_1403DEAD0*)pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0((Object_1403DEAD0*)pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    case 4:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0((Object_1403DEAD0*)pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x50 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0((Object_1403DEAD0*)pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    case 5:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0((Object_1403DEAD0*)pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x10 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0((Object_1403DEAD0*)pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0((Object_1403DEAD0*)pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    case 6:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0((Object_1403DEAD0*)pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0((Object_1403DEAD0*)pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0((Object_1403DEAD0*)pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    case 10:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0((Object_1403DEAD0*)pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x20 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0((Object_1403DEAD0*)pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    case 11:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0((Object_1403DEAD0*)pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x60 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0((Object_1403DEAD0*)pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0((Object_1403DEAD0*)pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    }
    return false;
}

// 0x00000001403D12C0
void sub_00000001403D12C0(Object_1403D12C0** pArg1, void* pArg2, unsigned char nArg3)
{
    *pArg1 = &(*pArg1)[(long long)pArg2];
}

// 0x00000001403D1300
void* sub_00000001403D1300(void* pArg1, long long nArg2, void* pArg3)
{
    return ((void*(*)(Object_140336000*, long long, void*))sub_00000001403620E0)((Object_140336000*)pArg1, nArg2, (char*)pArg3 - nArg2);
}

// 0x00000001403D1350
void sub_00000001403D1350(Object_1403D1350* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = sub_00000001403D22F0(pArg2, pArg3);
    if (pLocal1)
    {
        void* pLocal2 = sub_00000001403E2760((Object_1403E2760*)pArg1, pLocal1);
        unsigned char nLocal3;
        sub_00000001403D1AE0((Object_1403D1AE0_1*)pArg2, (Object_1403D1AE0_1*)pArg3, (Object_1403D1AE0*)pLocal2, nLocal3);
        pArg1->p08 = pLocal1;
    }
}

// 0x00000001403D1400
void* sub_00000001403D1400(void* pArg1, void* pArg2)
{
    return memset(pArg1, 0, (long long)pArg2 - (long long)pArg1);
}

// 0x00000001403D1440
void sub_00000001403D1440(Object_1403D1440* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        void* pLocal1 = operator new(56, pArg1);
        Text_1404B0220(pLocal1);
    }
}

// 0x00000001403D1710
void* sub_00000001403D1710(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = operator new(920, pArg1);
    return sub_00000001403D3FA0(pLocal1, (Object_1403D3FA0*)pArg2);
}

// 0x00000001403D1760
void sub_00000001403D1760(Object_1403D1760* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_00000001403D9510(pArg1, 0);
    }
}

// 0x00000001403D18B0
void sub_00000001403D18B0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; sub_00000001403D58B0((Object_1403D58B0*)pArg1, (Object_1403D58B0_1*)pArg2); sub_00000001403D5CB0((Object_1403D5CB0*)pArg1))
    {
        void* pLocal1 = ((void*(*)(Object_1403D5B20*))sub_00000001403D5B20)((Object_1403D5B20*)pArg1);
        sub_00000001403D94C0(pLocal1, 0);
    }
}

// 0x00000001403D1920
void* sub_00000001403D1920(Object_1403D1920* pArg1, Object_1403D1920* pArg2, unsigned char nArg3)
{
    return (void*)(pArg2 - pArg1);
}

// 0x00000001403D19C0
void sub_00000001403D19C0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = operator new(960, pArg1);
    void* pLocal2 = sub_00000001403D2420(pArg2);
    sub_00000001403D4810((Object_1403D4810_1*)pLocal1, (Object_1403D4810*)pLocal2);
}

// 0x00000001403D1A80
void sub_00000001403D1A80(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = operator new(56, pArg1);
    void* pLocal2 = sub_00000001403D2450(pArg2);
    sub_00000001403D3AC0((Object_1403D3AC0*)pLocal1, (Object_1403D3AC0_1*)pLocal2);
}

// 0x00000001403D1AE0
void* sub_00000001403D1AE0(Object_1403D1AE0_1* pArg1, Object_1403D1AE0_1* pArg2, Object_1403D1AE0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = operator new(56, sub_00000001403D1F30(pArg3));
        sub_00000001403D3B60(pLocal1, (Object_1403D3B60*)pArg1);
    }
    return pArg3;
}

// 0x00000001403D1B80
void* sub_00000001403D1B80(void* pArg1, void* pArg2, Object_1403D1B80* pArg3, unsigned char nArg4)
{
    for (; sub_00000001403C66B0(&pArg1, &pArg2); ++pArg3, sub_00000001403D5CE0((Object_1403D5CE0**)(&pArg1)))
    {
        void* pLocal1 = operator new(48, sub_00000001403D1F20(pArg3));
        void* pLocal2 = sub_00000001403D5B60(&pArg1);
        sub_00000001403D4910(pLocal1, pLocal2);
    }
    return pArg3;
}

// 0x00000001403D1C40
void* sub_00000001403D1C40(void* pArg1, void* pArg2, Object_1403D1C40* pArg3, unsigned char nArg4)
{
    for (; sub_00000001403C6710(&pArg1, &pArg2); ++pArg3, sub_00000001403D5D10((Object_1403D5D10**)(&pArg1)))
    {
        void* pLocal1 = operator new(56, sub_00000001403D1F30(pArg3));
        void* pLocal2 = sub_00000001403D5B80(&pArg1);
        sub_00000001403D3AC0(pLocal1, pLocal2);
    }
    return pArg3;
}

// 0x00000001403D1D00
void* sub_00000001403D1D00(Object_1403D1D00_1* pArg1, Object_1403D1D00_1* pArg2, Object_1403D1D00* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = operator new(960, sub_00000001403D1F10(pArg3));
        void* pLocal2 = sub_00000001403D24A0(pArg1);
        sub_00000001403D4810((Object_1403D4810_1*)pLocal1, (Object_1403D4810*)pLocal2);
    }
    return pArg3;
}

// 0x00000001403D2000
int bcCountOf(void* pArg1)
{
    return 128;
}

// 0x00000001403D22C0
void* sub_00000001403D22C0(void* pArg1, void* pArg2)
{
    return bcStrCat(pArg1, (void*)0x1FA0, pArg2);
}

// 0x00000001403D23B0
void* sub_00000001403D23B0(Object_1403D23B0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_00000001403D7010((Object_1403D7010_2*)pArg3, (Object_1403D7010_1*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}

// 0x00000001403D2540
void* sub_00000001403D2540(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (unsigned long long)((char*)pArg2 - (char*)pArg1);
    memcpy(pArg3, pArg1, nLocal1);
    return (char*)pArg3 + nLocal1;
}

// 0x00000001403D25B0
char* sub_00000001403D25B0(char* a, char* end, char* out)
{
    for (; a != end; out += 0x3c0, a += 0x3c0)
        ((PairCtor*)out)->Pair_0000000141095340(sub_00000001403D24A0(a));
    return out;
}

// 0x00000001403D2740
void* sub_00000001403D2740(void* pArg1, void* pArg2)
{
    sub_00000001403D1F60(&pArg1, pArg2);
    return pArg1;
}

// 0x00000001403D2770
void* sub_00000001403D2770(Object_1403D2770** pArg1, void* pArg2, char cArg3)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2;
    sub_00000001403D4A50((Object_1403D4A50_2*)(&nLocal2), (Object_1403D4A50_1*)pArg1, 1);
    if (sub_00000001403D5AE0(&nLocal2))
    {
        ((void*(*)(void*, void*, void*))sub_00000001403C2E50)(pArg2, nullptr, (void*)-1);
        int nLocal3 = sub_00000001403E56D0((Object_1403E56D0*)(sub_00000001403E5230((void*)((long long)pArg1 + (long long)(*pArg1)->n04))));
        for (;;)
        {
            if (nLocal3 == sub_00000001403C2E40())
            {
                Object_1403C4560* pLocal4 = (Object_1403C4560*)((long long)pArg1 + (long long)(*pArg1)->n04);
                sub_00000001403C4560(pLocal4, 2);
                break;
            }
            char cLocal5 = sub_00000001403C4710(nLocal3);
            if (cLocal5 == cArg3)
            {
                nLocal1 = 1;
                sub_00000001403C4020((Object_1403C4020*)(sub_00000001403E5230((void*)((long long)pArg1 + (long long)(*pArg1)->n04))));
                break;
            }
            nLocal1 = 1;
            sub_00000001403D8E40(pArg2, cLocal5);
            nLocal3 = sub_00000001403E57B0(sub_00000001403E5230((void*)((long long)pArg1 + (long long)(*pArg1)->n04)));
        }
    }
    if (!nLocal1)
    {
        Object_1403C4560* pLocal6 = (Object_1403C4560*)((long long)pArg1 + (long long)(*pArg1)->n04);
        sub_00000001403C4560(pLocal6, 4);
    }
    return pArg1;
}

// 0x00000001403D2960
void* sub_00000001403D2960(void** pArg1, Object_1403D2960* pArg2, Object_1403D2960* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001403D5C90(&pArg4), ++pArg2)
    {
        Buffer tLocal1;
        Object_1403D2960_1 tLocal2;
        sub_00000001403D3B10(&tLocal2, sub_00000001403C6850(&pArg5, &tLocal1, pArg2));
        sub_00000001403D5480((void**)(sub_00000001403D5B00(&pArg4)), &tLocal2);
        sub_00000001403D4E00(&tLocal2);
        ((void(*)(Buffer&))FreeBuffer)(tLocal1);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x00000001403D2A90
void* sub_00000001403D2A90(void** pArg1, Object_1403D2A90* pArg2, Object_1403D2A90* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001403D5CA0(&pArg4), ++pArg2)
    {
        Object_1403D2A90_1 tLocal1;
        void* pLocal2 = sub_00000001403C6890(&pArg5, &tLocal1, pArg2);
        sub_00000001403D54E0(sub_00000001403D5B10(&pArg4), pLocal2);
        sub_00000001403D50E0(&tLocal1);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x00000001403D2FA0
void* sub_00000001403D2FA0(Object_1403D2FA0* pArg1, void* pArg2, void* pArg3)
{
    Object_1403D2FA0* pLocal1 = pArg1;
    sub_0000000140354A00(pLocal1, pArg2, pArg3);
    sub_0000000140355B40(&pArg1->n30);
    pArg1->n40 = 2;
    return pArg1;
}

// 0x00000001403D3010
void* sub_00000001403D3010(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_00000001403D37C0(pLocal1, pArg2, pArg3);
    return pArg1;
}

// 0x00000001403D3060
void* sub_00000001403D3060(Object_1403D3060* pArg1, void* str, int len)
{
    pArg1->p00 = str ? str : g_0000000145BDAF3B;
    pArg1->n08 = len;
#line 322 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    BC_ASSERT(str != 0 || len == 0u);
    return pArg1;
}

// 0x00000001403D3110
void* sub_00000001403D3110(Object_1403D3110* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg2;
    return pArg1;
}

// 0x00000001403D3710
void* sub_00000001403D3710(void** pArg1, void* pArg2, void* pArg3)
{
    *pArg1 = pArg3;
    return pArg1;
}

// 0x00000001403D3740
void* sub_00000001403D3740(Object_1403D3740* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    ((void*(*)(void*, void*, void*, void*))sub_00000001403D38C0)(pArg1, pArg2, pArg3, pArg4);
    pArg1->n40 = 32;
    pArg1->n44 = 4;
    pArg1->n48 = 0;
    return pArg1;
}

// 0x00000001403D3840
void* sub_00000001403D3840(Object_1403D3840* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = 0;
    return pArg1;
}

// 0x00000001403D3880
void* sub_00000001403D3880(Object_1403D3880* pArg1, Object_1403D3880_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->p10 = pArg2;
    return pArg1;
}

// 0x00000001403D38C0
void* sub_00000001403D38C0(Object_1403D38C0* pArg1, void* pArg2, void* pArg3, long long nArg4)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_00000001403D37C0(pLocal1, pArg3, (void*)(nArg4 * 16));
    pArg1->n38 = 324;
    pArg1->n3C = 0;
    return pArg1;
}

// 0x00000001403D3B60
void* sub_00000001403D3B60(void* pArg1, Object_1403D3B60* pArg2)
{
    ((void*(*)(void*, void*))sub_00000001403397F0)(pArg1, pArg2);
    sub_00000001403E35B0(pArg1, pArg2->p00, pArg2->p08);
    return pArg1;
}

// 0x00000001403D3F00
void* sub_00000001403D3F00(void* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001403D3EC0(pArg1, pArg2, pArg3);
    return pArg1;
}

// 0x00000001403D3FA0
void* sub_00000001403D3FA0(void* pArg1, Object_1403D3FA0* pArg2)
{
    sub_00000001403D41C0(pArg1, pArg2);
    sub_00000001403E36D0((Object_1403E36D0*)pArg1);
    unsigned char nLocal1;
    sub_00000001403D1350((Object_1403D1350*)pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}

// 0x00000001403D41C0
void* sub_00000001403D41C0(void* pArg1, void* pArg2)
{
    sub_00000001403D3A00(pArg1, pArg2);
    sub_00000001403E3840(pArg1);
    return pArg1;
}

// 0x00000001403D4230
void* sub_00000001403D4230(Object_1403D4230* pArg1, Object_1403D4230_1* pArg2)
{
    pArg1->pD00 = pArg2->pD00;
    memcpy(&pArg1->n00, &pArg2->n00, (long long)pArg1->pD00 << 3);
    return pArg1;
}

// 0x00000001403D42B0
void* sub_00000001403D42B0(Object_1403D42B0* pArg1, Object_1403D42B0_2* pArg2, Object_1403D42B0_1* length)
{
    pArg1->pD00 = (void*)1;
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\biginteger.h"
    BC_ASSERT(length > 0);
    pArg1->ap00[0] = nullptr;
    long long nLocal1 = 0;
    void* pLocal2 = (void*)19;
    while (length >= (Object_1403D42B0_1*)19)
    {
        sub_00000001403D9BA0(pArg1, (void*)((long long)pArg2 + nLocal1), &pArg2->an13[nLocal1]);
        --length;
        nLocal1 += 19;
    }
    if (length > nullptr)
        sub_00000001403D9BA0(pArg1, (void*)((long long)pArg2 + nLocal1), (void*)((long long)pArg2 + nLocal1 + (long long)length));
    return pArg1;
}

// 0x00000001403D4410
void* sub_00000001403D4410(Object_1403D4410* pArg1, void* pArg2)
{
    pArg1->pD00 = (void*)1;
    pArg1->ap00[0] = pArg2;
    return pArg1;
}

// 0x00000001403D44C0
void* sub_00000001403D44C0(Object_1403D44C0* pArg1, double dArg2)
{
    double dLocal1 = dArg2;
    int nLocal2 = (int)((unsigned long long)(*(long long*)&dLocal1 & 0x7FF0000000000000) >> 52);
    long long nLocal3 = *(long long*)&dLocal1 & 0xFFFFFFFFFFFFF;
    if (nLocal2 != 0)
    {
        pArg1->n00 = nLocal3 + 0x10000000000000;
        pArg1->n08 = nLocal2 - 0x433;
    }
    else
    {
        pArg1->n00 = nLocal3;
        pArg1->n08 = -1074;
    }
    return pArg1;
}

// 0x00000001403D45A0
void* sub_00000001403D45A0(Object_1403D45A0* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->n08 = 0;
    return pArg1;
}

// 0x00000001403D45D0
void* sub_00000001403D45D0(Object_1403D45D0* pArg1, void* pArg2, int nArg3)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = nArg3;
    return pArg1;
}

// 0x00000001403D4610
void* sub_00000001403D4610(double* pArg1, double dArg2)
{
    *pArg1 = dArg2;
    return pArg1;
}

// 0x00000001403D4670
void* sub_00000001403D4670(Object_1403D4670* pArg1, float fArg2, float fArg3)
{
    pArg1->f00 = fArg2;
    pArg1->f04 = fArg3;
    return pArg1;
}

// 0x00000001403D46C0
void* sub_00000001403D46C0(Object_1403D46C0* pArg1, float fArg2, float fArg3, float fArg4, float fArg5)
{
    pArg1->f00 = fArg2;
    pArg1->f04 = fArg3;
    pArg1->f08 = fArg4;
    pArg1->f0C = fArg5;
    return pArg1;
}

// 0x00000001403D4740
void* sub_00000001403D4740(Object_1403D4740* pArg1, unsigned char nArg2)
{
    pArg1->p00 = nullptr;
    pArg1->n08 = nArg2;
    return pArg1;
}

// 0x00000001403D4780
void* sub_00000001403D4780(Object_1403D4780* pArg1)
{
    pArg1->n00 = 0;
    InlineString16(&pArg1->n08);
    void* pLocal1 = &pArg1->n30;
    sub_0000000140354060(pLocal1, nullptr, (void*)0x400, nullptr);
    sub_00000001403D4160(&pArg1->n90);
    pArg1->nA8 = 0;
    return pArg1;
}

// 0x00000001403D4810
void* sub_00000001403D4810(Object_1403D4810_1* pArg1, Object_1403D4810* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    sub_00000001403D3F40(pLocal2, &pArg2->n28);
    return pArg1;
}

// 0x00000001403D4880
void* sub_00000001403D4880(Object_1403D4880* pArg1)
{
    InlineString16(&pArg1->n00);
    sub_00000001403D4020(&pArg1->n28);
    return pArg1;
}

// 0x00000001403D48C0
void* sub_00000001403D48C0(Object_1403D48C0* pArg1)
{
    sub_00000001403D4190(&pArg1->n00);
    pArg1->n18 = 0;
    sub_00000001403D4130(&pArg1->n20);
    return pArg1;
}

// 0x00000001403D4970
void* sub_00000001403D4970(Object_1403D4970* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_00000001403D4050(pLocal1, pArg2);
    pArg1->p28 = pArg3;
    ((sub_0000000140064930_Slot*)pArg2)->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    return pArg1;
}

// 0x00000001403D4A50
void* sub_00000001403D4A50(Object_1403D4A50_2* pArg1, Object_1403D4A50_1* pArg2, unsigned char nArg3)
{
    if (sub_00000001403C3130((Object_1403C3130*)(&((char*)pArg2)[pArg2->p00->n04])))
    {
        if (!nArg3)
        {
            int nLocal1 = sub_00000001403E56D0((Object_1403E56D0*)(*(long long*)((char*)pArg2 + (long long)pArg2->p00->n04 + 8)));
            for (;;)
            {
                if (nLocal1 == sub_00000001403C2E40())
                {
                    void* pLocal2 = &((char*)pArg2)[pArg2->p00->n04];
                    sub_00000001403C4560((Object_1403C4560*)pLocal2, 6);
                    break;
                }
                char nCharacter = ((char(*)(int))sub_00000001403C4710)(nLocal1);
                if (nCharacter != ' ' && nCharacter != '\t' && nCharacter != '\n' && nCharacter != '\v' && nCharacter != '\f' && nCharacter != '\r')
                {
                    break;
                }
                nLocal1 = sub_00000001403E57B0((void*)(*(long long*)((char*)pArg2 + (long long)pArg2->p00->n04 + 8)));
            }
        }
    }
    else
    {
        void* pLocal3 = &((char*)pArg2)[pArg2->p00->n04];
        sub_00000001403C4560((Object_1403C4560*)pLocal3, 4);
    }
    pArg1->n00 = (unsigned char)sub_00000001403C3130((Object_1403C3130*)(&((char*)pArg2)[pArg2->p00->n04]));
    return pArg1;
}

// 0x00000001403D4CD0
void sub_00000001403D4CD0(Object_1403D4CD0* pArg1)
{
    pArg1->p10->t00 = pArg1->t00;
}

// 0x00000001403D5080
void sub_00000001403D5080(Object_1403D5080* pArg1)
{
    sub_00000001403D4FC0(&pArg1->n90);
    sub_0000000140355D20(&pArg1->n30);
    FreeBuffer(&pArg1->n08);
}

// 0x00000001403D51B0
void* sub_00000001403D51B0(Object_1403D51B0* pArg1, Object_1403D51B0_1* pArg2)
{
    sub_00000001403D52C0(pArg1, sub_00000001403D2440(pArg2));
    sub_000000014035C9C0(pArg1);
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    sub_00000001403D5350((Object_1403D5350*)(&pArg1->n20), (Object_1403D5350*)(sub_00000001403D24F0(&pArg2->n20)));
    pArg1->t50 = pArg2->t50;
    pArg2->p10 = nullptr;
    pArg2->p18 = nullptr;
    Object_140355B40 tLocal1;
    pArg2->t50 = *(Object_1403D51B0_2*)sub_0000000140355B40(&tLocal1);
    return pArg1;
}

// 0x00000001403D5300
void* sub_00000001403D5300(void* pArg1, void* pArg2)
{
    if (pArg1 != pArg2)
    {
        sub_000000014035A910(pArg1, 0);
        sub_00000001403DEC20((Object_1403DEC20*)pArg1, (Object_1403DEC20*)pArg2);
    }
    return pArg1;
}

// 0x00000001403D5350
void* sub_00000001403D5350(Object_1403D5350* pArg1, Object_1403D5350* pArg2)
{
    if (pArg2 != pArg1)
    {
        sub_000000014035CA20(pArg1);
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
    }
    return pArg1;
}

// 0x00000001403D5480
void* sub_00000001403D5480(void** pArg1, void* pArg2)
{
    void* pLocal1 = *pArg1;
    void* pLocal2 = sub_00000001403D2500(pArg2);
    sub_00000001403E4FF0((Object_1403E4FF0*)pLocal1, pLocal2);
    return pArg1;
}

// 0x00000001403D5580
void* sub_00000001403D5580(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001403977A0(pArg2);
    void* pLocal2 = sub_0000000140396360(pArg2);
    ((void(*)(void*, void*, void*))sub_00000001403D1300)(pArg1, pLocal2, pLocal1);
    return pArg1;
}

// 0x00000001403D5620
void* sub_00000001403D5620(void* pArg1, void* pArg2)
{
    if (pArg1 != pArg2)
    {
        sub_00000001403E2F20(pArg1);
        sub_00000001403E2820((Array_1403E2820*)pArg1, (Array_1403E2820*)(sub_00000001403D2520(pArg2)));
    }
    return pArg1;
}

// 0x00000001403D56E0
void* sub_00000001403D56E0(Object_1403D56E0* pArg1, void* pArg2)
{
    pArg1->ap00[0] = pArg2;
    pArg1->pD00 = (void*)1;
    return pArg1;
}

// 0x00000001403D5790
void* sub_00000001403D5790(Object_1403D5790* pArg1, Object_1403D5790_1* pArg2)
{
    sub_00000001403D5620(&pArg1->n00, &pArg2->n00);
    pArg1->n18 = pArg2->n18;
    pArg1->t20 = pArg2->t20;
    return pArg1;
}

// 0x00000001403D57F0
bool sub_00000001403D57F0(void** pArg1, void* pArg2)
{
    return *pArg1 == pArg2;
}

// 0x00000001403D5840
bool sub_00000001403D5840(Object_1403D5840* pArg1, void* pArg2)
{
    return pArg1->pD00 == (void*)1 && pArg1->ap00[0] == pArg2;
}

// 0x00000001403D58B0
bool sub_00000001403D58B0(Object_1403D58B0* pArg1, Object_1403D58B0_1* pArg2)
{
    return pArg1->p08 != pArg2->p08;
}

// 0x00000001403D5A50
bool sub_00000001403D5A50(Object_1403D5A50* pArg1)
{
    return (pArg1->n10 & 5) == 0;
}

// 0x00000001403D5A90
void* sub_00000001403D5A90(void* pArg1)
{
    return !sub_00000001403DCA60((int*)pArg1) ? (void*)sub_00000001403DCA60 : 0;
}

// 0x00000001403D5B20
void sub_00000001403D5B20(Object_1403D5B20* pArg1)
{
    void* pLocal1 = pArg1->p00;
    sub_00000001403E3B20(pLocal1, pArg1->p08);
}

// 0x00000001403D5BA0
Object_1403D45D0* sub_00000001403D5BA0(Object_1403D5BA0* pArg1, Object_1403D45D0* pArg2, Object_1403D5BA0* pArg3)
{
    unsigned long long nHigh;
    unsigned long long nLow = _umul128(pArg1->n00, pArg3->n00, &nHigh);
    if (nLow & 0x8000000000000000ULL)
        ++nHigh;
    sub_00000001403D45D0(pArg2, (void*)nHigh, pArg1->n08 + pArg3->n08 + 0x40);
    return pArg2;
}

// 0x00000001403D5CB0
void* sub_00000001403D5CB0(Object_1403D5CB0* pArg1)
{
    ++pArg1->p08;
    return pArg1;
}

// 0x00000001403D5CE0
void* sub_00000001403D5CE0(Object_1403D5CE0** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x00000001403D5D10
void* sub_00000001403D5D10(Object_1403D5D10** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x00000001403D5D40
void* sub_00000001403D5D40(Object_1403D5D40* pArg1, void* pArg2, long long* pArg3)
{
    sub_00000001403D45D0((Object_1403D45D0*)pArg2, (void*)(pArg1->n00 - *pArg3), pArg1->n08);
    return pArg2;
}

// 0x00000001403D69D0
void sub_00000001403D69D0(void** pArg1)
{
    if (sub_00000001403E45F0(g_0000000149D35148))
        return;
    void* pLocal1 = ((void*(*)(sub_00000001403E4A00_Object*))sub_00000001403E4A00)((sub_00000001403E4A00_Object*)g_0000000149D35148);
    if (*pArg1 >= sub_00000001403E5790(pLocal1))
        return;
    void* pLocal2 = sub_00000001403D59E0(pLocal1, *pArg1);
    char* pLocal3 = (char*)sub_000000014033DC20(pLocal2);
    if (bcIsStrNullOrEmpty(pLocal3) || pLocal3[0] == 35)
        return;
    LogWrite((void*)((char const*)"Macro"), 2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugMacro.cpp"), 162, (void*)((char const*)"Running '%s'..."), pLocal3);
    unsigned char nLocal4;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg(pLocal3, sub_0000000140335370(&nLocal4)));
}

// 0x00000001403D7010
bool sub_00000001403D7010(Object_1403D7010_2* pArg1, Object_1403D7010_1* pArg2)
{
    Object_1403D7010 tLocal2;
    void* pLocal1 = &tLocal2;
    return sub_00000001403C6530(&pArg2->n00, Handle_141293D00((Object_140384120*)pLocal1, (Object_140384120_1*)(&pArg1->n00)));
}

// 0x00000001403D7F50
void sub_00000001403D7F50(void** pArg1, int nArg2, void* pArg3)
{
    if (nArg2 == 1)
    {
        LogWrite((void*)"Macro", 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugMacro.cpp", 419, (void*)"Reloading file %s...", pArg3);
        sub_00000001403DED60((Object_1403DED60*)(*pArg1));
    }
}

// 0x00000001403D8B20
void* sub_00000001403D8B20(Object_1403D56E0* pArg1, int nArg2)
{
    if (nArg2 == 0)
        return sub_00000001403D56E0((Object_1403D56E0*)((Object_1403D56E0_inD8B20*)pArg1), nullptr);
    if (nArg2 == 1)
        return ((Object_1403D56E0_inD8B20*)pArg1);
    if (sub_00000001403D5840((Object_1403D5840*)((Object_1403D56E0_inD8B20*)pArg1), (void*)1))
        return sub_00000001403D56E0((Object_1403D56E0*)((Object_1403D56E0_inD8B20*)pArg1), (void*)(unsigned long long)(unsigned int)nArg2);
    unsigned long long nLocal1 = 0;
    for (unsigned long long nLocal2 = 0; nLocal2 < ((Object_1403D56E0_inD8B20*)pArg1)->pD00; ++nLocal2)
    {
        long long nLocal3 = ((Object_1403D56E0_inD8B20*)pArg1)->ap00[nLocal2] >> 32;
        long long nLocal4 = ((Object_1403D56E0_inD8B20*)pArg1)->ap00[nLocal2] & 0xFFFFFFFF;
        long long nLocal5 = (unsigned long long)(unsigned int)nArg2 * nLocal3;
        long long nLocal6 = (unsigned long long)(unsigned int)nArg2 * nLocal4;
        unsigned long long nLocal7 = nLocal6 + nLocal1;
        unsigned long long nLocal8 = nLocal5 + (nLocal7 >> 32);
        ((Object_1403D56E0_inD8B20*)pArg1)->ap00[nLocal2] = nLocal7 & 0xFFFFFFFF | nLocal8 << 32;
        nLocal1 = nLocal8 >> 32;
    }
    if (nLocal1 > 0)
        sub_00000001403DE990(((Object_1403D56E0_inD8B20*)pArg1), (void*)nLocal1);
    return ((Object_1403D56E0_inD8B20*)pArg1);
}

// 0x00000001403D8D00
void* sub_00000001403D8D00(Object_1403D56E0* pArg1, void* pArg2)
{
    if (!pArg2)
        return sub_00000001403D56E0((Object_1403D56E0*)((Object_1403D56E0_inD8D00*)pArg1), nullptr);
    if (pArg2 == (void*)1)
        return ((Object_1403D56E0_inD8D00*)pArg1);
    if (sub_00000001403D5840((Object_1403D5840*)((Object_1403D56E0_inD8D00*)pArg1), (void*)1))
        return sub_00000001403D56E0((Object_1403D56E0*)((Object_1403D56E0_inD8D00*)pArg1), pArg2);
    void* pLocal1 = nullptr;
    for (unsigned long long nLocal2 = 0; nLocal2 < ((Object_1403D56E0_inD8D00*)pArg1)->pD00; ++nLocal2)
    {
        void* pLocal3;
        ((Object_1403D56E0_inD8D00*)pArg1)->ap00[nLocal2] = ((void*(*)(void*, void*, void*, void*))sub_00000001403DD3D0)(((Object_1403D56E0_inD8D00*)pArg1)->ap00[nLocal2], pArg2, pLocal1, &pLocal3);
        pLocal1 = pLocal3;
    }
    if (pLocal1 > nullptr)
        sub_00000001403DE990(((Object_1403D56E0_inD8D00*)pArg1), pLocal1);
    return ((Object_1403D56E0_inD8D00*)pArg1);
}

// 0x00000001403D8E70
void* sub_00000001403D8E70(Object_1403D8E70* pArg1, long long nArg2)
{
    unsigned long long nLocal1 = pArg1->an00[0];
    pArg1->an00[0] += nArg2;
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < pArg1->nD00 - 1; ++nLocal2)
    {
        if (pArg1->an00[nLocal2] >= nLocal1)
            return pArg1;
        nLocal1 = pArg1->an08[nLocal2];
        ++pArg1->an08[nLocal2];
    }
    if (pArg1->an00[pArg1->nD00 - 1] < nLocal1)
        sub_00000001403DE990(pArg1, (void*)1);
    return pArg1;
}

// 0x00000001403D8FC0
void* sub_00000001403D8FC0(Object_1403D8FC0* pArg1, unsigned long long nArg2)
{
    if (sub_00000001403DCCB0((Object_1403DCCB0*)pArg1) || !nArg2)
    {
        return pArg1;
    }
    unsigned long long nLocal1 = nArg2 / 64;
    void* pLocal2 = (void*)(nArg2 % 64);
#line 133 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\biginteger.h"
    BC_ASSERT_TEXT((unsigned long long)(pArg1->nD00 + nLocal1) <= 416, "count_ + offset <= kCapacity");
    if (!pLocal2)
    {
        memcpy(&((Object_1403D8FC0_1*)((void**)pArg1 + (nLocal1)))->n00, &pArg1->n00, pArg1->nD00 << 3);
        pArg1->nD00 += nLocal1;
    }
    else
    {
        ((long long*)pArg1)[pArg1->nD00] = 0;
        unsigned long long nLocal3 = pArg1->nD00;
        for (; nLocal3 > 0; --nLocal3)
        {
            ((long long*)pArg1)[(nLocal3 + nLocal1)] = ((long long*)pArg1)[nLocal3] << (long long)pLocal2 | (unsigned long long)((long long*)pArg1)[nLocal3 - 1] >> 64 - (long long)pLocal2;
        }
        ((long long*)pArg1)[nLocal1] = ((long long*)pArg1)[0] << (long long)pLocal2;
        pArg1->nD00 += nLocal1;
        if (((long long*)pArg1)[pArg1->nD00])
        {
            ++pArg1->nD00;
        }
    }
    memset(&pArg1->n00, 0, nLocal1 << 3);
    return pArg1;
}

// 0x00000001403D94C0
void* sub_00000001403D94C0(void* pObject, unsigned int nFlags)
{
    sub_00000001403D4FA0(pObject);
    if (nFlags & 1)
    {
        sub_00000001437D55F0(pObject, 0x398);
    }

    return pObject;
}

// 0x00000001403D95B0
void* sub_00000001403D95B0(Object_1403D95B0* pArg1, void* pArg2)
{
    if (pArg2 >= sub_00000001403E5750(&pArg1->n90))
    {
        return 0;
    }
    void* pLocal1 = &pArg1->n90;
    return &((Object_1403D95B0_1*)sub_00000001403D5900(pLocal1, pArg2))->n28;
}

// 0x00000001403D9620
unsigned char sub_00000001403D9620(Object_1403D9620* pArg1, Object_1403D9620_2* pArg2)
{
    if (!pArg1->p18)
    {
        void* pLocal1 = sub_00000001437D54F0(1);
        void* pLocal2;
        if (pLocal1)
            pLocal2 = sub_00000001419C9130(pLocal1);
        else
            pLocal2 = nullptr;
        pArg1->p18 = pLocal2;
        pArg1->p20 = pLocal2;
    }
    void* pLocal3 = pArg1->p18;
    Object_1403D9620_1* pLocal4 = (Object_1403D9620_1*)sub_00000001419C9190(pLocal3, &pArg2->n18);
    if (pLocal4)
    {
        pLocal4->p00 = pArg2;
        pLocal4->p08 = nullptr;
        pLocal4->p10 = pArg1->p00;
        pArg1->p00 = pLocal4;
        return 1;
    }
    else
        return 0;
}

// 0x00000001403D9740
void* sub_00000001403D9740(Object_14035E5A0* pArg1, Object_14035E5E0* pArg2, Object_1403DEC20* pArg3, void* pArg4)
{
#line 1288 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    BC_ASSERT_TEXT(sub_000000014035E5A0(pArg1), "IsObject()");
#line 1289 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    BC_ASSERT_TEXT(sub_000000014035E5E0(pArg2), "name.IsString()");
    Object_14035E5A0* pLocal1 = pArg1;
    if (pLocal1->n00 >= pLocal1->n04)
    {
        sub_00000001403DD210(pArg1, pLocal1->n04 == 0 ? 16 : (pLocal1->n04 + 1) / 2 + pLocal1->n04, pArg4);
    }
    Object_1403DEC20_inD9740* pLocal3 = (Object_1403DEC20_inD9740*)sub_000000014035DD90(pArg1);
    Object_1403DEC20_inD9740* pLocal4 = &pLocal3[(unsigned long long)pLocal1->n00];
    sub_00000001403DEC20((Object_1403DEC20*)pLocal4, (Object_1403DEC20*)((Object_1403DEC20_inD9740*)pArg2));
    Object_1403DEC20_inD9740* pLocal5 = (Object_1403DEC20_inD9740*)(&pLocal3[(unsigned long long)pLocal1->n00].n10);
    sub_00000001403DEC20((Object_1403DEC20*)pLocal5, (Object_1403DEC20*)((Object_1403DEC20_inD9740*)pArg3));
    ++pLocal1->n00;
    return pArg1;
}

// 0x00000001403D9910
void* sub_00000001403D9910(void* pArg1, Object_140354240_1* pArg2, void* pArg3, void* pArg4)
{
    Object_140354240 tLocal1;
    Object_140354240* pLocal2 = &tLocal1;
    Object_1403D9910 tLocal3;
    sub_00000001403542D0(&tLocal3, sub_0000000140354240(pLocal2, pArg2));
    void* pLocal4 = sub_00000001403D9740((Object_14035E5A0*)pArg1, (Object_14035E5E0*)(&tLocal3), (Object_1403DEC20*)pArg3, pArg4);
    sub_0000000140355DA0(&tLocal3);
    return pLocal4;
}

// 0x00000001403D99D0
void sub_00000001403D99D0(Object_1403D99D0* pArg1, void* pArg2)
{
    Object_1403E4D10* pLocal1 = (Object_1403E4D10*)(&pArg1->n90);
    Object_1403D99D0_1 tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_00000001403D4020(&tLocal2.n28);
    sub_00000001403E4D10(pLocal1, &tLocal2);
    sub_00000001403D50E0(&tLocal2);
}

// 0x00000001403D9BA0
void* sub_00000001403D9BA0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001403DD990((char*)pArg2, (char*)pArg3);
    if (sub_00000001403DCCB0((Object_1403DCCB0*)pArg1))
    {
        return sub_00000001403D56E0((Object_1403D56E0*)pArg1, pLocal1);
    }
    unsigned int nLocal2 = (unsigned int)(long long)((char*)pArg3 - (char*)pArg2);
    return sub_00000001403D8E70((Object_1403D8E70*)((void*(*)(void*, void*))sub_00000001403D8FC0)(sub_00000001403DD460(pArg1, nLocal2), &((Object_1403D9BA0*)((unsigned long long)nLocal2))->n00), (long long)pLocal1);
}

// 0x00000001403D9C60
void* sub_00000001403D9C60(Object_1403DC950* pArg1)
{
#line 1597 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    BC_ASSERT_TEXT(sub_00000001403DC950(pArg1), "IsArray()");
    return sub_000000014035DCE0((Object_14035DCE0*)pArg1);
}

// 0x00000001403D9CF0
bool sub_00000001403D9CF0(Object_1403D9CF0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &pArg1->n20;
    void* pLocal2 = operator new(16, sub_00000001403CE130(pLocal1, (void*)1));
    sub_00000001403C63D0(pLocal2, nArg2, 0);
    return true;
}

// 0x00000001403D9D60
bool sub_00000001403D9D60(Object_1403DE4E0* pArg1, unsigned char nArg2)
{
    sub_00000001403DE4E0(pArg1, nArg2 ? 2 : 1);
    return sub_00000001403DB850((Object_1403DB850*)pArg1, ((Writer_1400866F0*)pArg1)->WriteBool(*(bool*)&nArg2));
}

// 0x00000001403D9E30
void sub_00000001403D9E30(Object_1403D9E30* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001403DBA90(&pArg1->n08);
    void* pLocal2 = ((Object_1403D9E30_1*)sub_0000000140352190(pArg3))->p00;
    int nLocal3 = ((Object_1403D9E30_2*)sub_00000001403D20E0(pArg2))->n00;
    sub_00000001403D7F50((void**)pLocal1, nLocal3, pLocal2);
}

// 0x00000001403D9EE0
int sub_00000001403D9EE0(double fArg1, void* pArg2, int nArg3)
{
    double fLocal1;
    sub_00000001403D4610(&fLocal1, fArg1);
    void* pLocal2 = sub_00000001403DC8E0((Object_1403DCC00*)(&fLocal1));
    int nLocal3 = sub_00000001403DC890(&fLocal1);
    int nLocal4 = nLocal3 - 1;
    unsigned int nLocal5 = 0;
    unsigned int nLocal6 = 0;
    unsigned int nLocal7 = 0;
    unsigned int nLocal8 = 0;
    unsigned int nLocal9 = 0;
    unsigned int nLocal10 = 0;
    if (nArg3 >= 0)
    {
        nLocal5 += nArg3;
        nLocal6 += nArg3;
    }
    else
    {
        nLocal7 -= nArg3;
        nLocal8 -= nArg3;
        nLocal9 -= nArg3;
        nLocal10 -= nArg3;
    }
    if (nLocal3 >= 0)
    {
        nLocal7 += nLocal3;
    }
    else
    {
        nLocal5 -= nLocal3;
        nLocal9 -= nLocal3;
    }
    if (nLocal4 >= 0)
    {
        nLocal9 += nLocal4;
    }
    else
    {
        nLocal5 -= nLocal4;
        nLocal7 -= nLocal4;
    }
    int nLocal11 = sub_00000001403C9600(nLocal5, nLocal7, nLocal9);
    nLocal5 -= nLocal11;
    nLocal7 -= nLocal11;
    nLocal9 -= nLocal11;
    Object_1403D9EE0 tLocal12;
    sub_00000001403D4230((Object_1403D4230*)(&tLocal12), (Object_1403D4230_1*)pArg2);
    ((void*(*)(void*, void*))sub_00000001403D8FC0)(sub_00000001403DD460(&tLocal12, nLocal6), &((Object_1403D9EE0_1*)((unsigned long long)nLocal5))->n00);
    Object_1403D9EE0_2 tLocal13;
    sub_00000001403D4410((Object_1403D4410*)(&tLocal13), pLocal2);
    ((void*(*)(void*, void*))sub_00000001403D8FC0)(sub_00000001403DD460(&tLocal13, nLocal8), &((Object_1403D9EE0_3*)((unsigned long long)nLocal7))->n00);
    Object_1403D9EE0_4 tLocal14;
    sub_00000001403D4410((Object_1403D4410*)(&tLocal14), (void*)1);
    ((void*(*)(void*, void*))sub_00000001403D8FC0)(sub_00000001403DD460(&tLocal14, nLocal10), &((Object_1403D9EE0_5*)((unsigned long long)nLocal9))->n00);
    Object_1403D9EE0_6 tLocal15;
    sub_00000001403D4410((Object_1403D4410*)(&tLocal15), 0);
    sub_00000001403DA850((Object_1403DA3E0*)(&tLocal12), (Object_1403DA3E0_1*)(&tLocal13), (Object_1403DA850*)(&tLocal15));
    return sub_00000001403DA3E0((Object_1403DA3E0*)(&tLocal15), (Object_1403DA3E0_1*)(&tLocal14));
}

// 0x00000001403DA270
void sub_00000001403DA270(Object_1403DA270* pArg1)
{
    pArg1->p18 = pArg1->p10;
}

// 0x00000001403DA2E0
void* sub_00000001403DA2E0(size_t nSize)
{
    return ((void*(*)(size_t, size_t, int))sub_00000001403DF690)(nSize, 0, 0);
}

// 0x00000001403DA310
void sub_00000001403DA310(Object_1403DA310* pArg1)
{
    if (0)
    {
        while (sub_00000001403DC2D0(&pArg1->n20) > nullptr)
        {
            void* pLocal1 = &pArg1->n20;
            void* pLocal2 = sub_00000001403CDF90(pLocal1, (void*)1);
            sub_000000014035A910(pLocal2, 0);
        }
    }
    else
        sub_00000001403DA270((Object_1403DA270*)(&pArg1->n20));
    sub_00000001403DFC10((Object_1403DFC10*)(&pArg1->n20));
}

// 0x00000001403DA3E0
int sub_00000001403DA3E0(Object_1403DA3E0* pArg1, Object_1403DA3E0_1* pArg2)
{
    if (pArg1->nD00 != pArg2->nD00)
        return pArg1->nD00 < pArg2->nD00 ? -1 : 1;
    unsigned long long nLocal1 = pArg1->nD00;
    while (nLocal1-- > 0)
    {
        if (pArg1->ap00[nLocal1] != pArg2->ap00[nLocal1])
            return pArg1->ap00[nLocal1] < pArg2->ap00[nLocal1] ? -1 : 1;
    }
    return 0;
}

// 0x00000001403DA680
int sub_00000001403DA680(unsigned int nArg1)
{
    if (nArg1 < 10)
        return 1;
    if (nArg1 < 100)
        return 2;
    if (nArg1 < 1000)
        return 3;
    if (nArg1 < 0x2710)
        return 4;
    if (nArg1 < 0x186A0)
        return 5;
    if (nArg1 < 0xF4240)
        return 6;
    if (nArg1 < 0x989680)
        return 7;
    if (nArg1 < 0x5F5E100)
        return 8;
    return 9;
}

// 0x00000001403DA730
void* sub_00000001403DA730(Object_1403DA730* pArg1, void* pArg2)
{
    if (pArg2 < sub_00000001403E5750(&pArg1->n90))
    {
        void* pLocal1 = &pArg1->n90;
        return sub_00000001403E4850((Object_1403E4850_2*)pLocal1, (Object_1403E4850*)(sub_00000001403D2740(sub_00000001403E4130(&pArg1->n90), pArg2)));
    }
}

// 0x00000001403DA850
bool sub_00000001403DA850(Object_1403DA3E0* pArg1, Object_1403DA3E0_1* pArg2, Object_1403DA850* pArg3)
{
    int cmp = sub_00000001403DA3E0((Object_1403DA3E0*)((Object_1403DA3E0_inDA850*)pArg1), (Object_1403DA3E0_1*)((Object_1403DA3E0_1_inDA850*)pArg2));
#line 188 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\biginteger.h"
    BC_ASSERT(cmp != 0);
    Object_1403DA3E0_inDA850* pLocal1;
    Object_1403DA3E0_1_inDA850* pLocal2;
    bool bLocal3;
    if (cmp < 0)
    {
        pLocal2 = ((Object_1403DA3E0_1_inDA850*)pArg2);
        pLocal1 = ((Object_1403DA3E0_inDA850*)pArg1);
        bLocal3 = true;
    }
    else
    {
        pLocal2 = (Object_1403DA3E0_1_inDA850*)((Object_1403DA3E0_inDA850*)pArg1);
        pLocal1 = (Object_1403DA3E0_inDA850*)((Object_1403DA3E0_1_inDA850*)pArg2);
        bLocal3 = false;
    }
    long long nLocal4 = 0;
    for (unsigned long long nLocal5 = 0; nLocal5 < pLocal2->nD00; ++nLocal5)
    {
        unsigned long long nLocal6 = pLocal2->an00[nLocal5] - nLocal4;
        if (nLocal5 < pLocal1->nD00)
            nLocal6 -= pLocal1->an00[nLocal5];
        nLocal4 = nLocal6 > pLocal2->an00[nLocal5] ? 1 : 0;
        pArg3->an00[nLocal5] = nLocal6;
        if (nLocal6 != 0)
            pArg3->pD00 = (void*)(nLocal5 + 1);
    }
    return bLocal3;
}

#pragma intrinsic(_umul128)
#pragma intrinsic(_BitScanReverse64)
struct DiyFp {
    DiyFp() : f(), e() {}

    explicit DiyFp(double d) {
        union { double d; uint64_t u64; } u = { d };
        int biased_e = static_cast<int>((u.u64 & kDpExponentMask) >> kDpSignificandSize);
        uint64_t significand = (u.u64 & kDpSignificandMask);
        if (biased_e != 0) {
            f = significand + kDpHiddenBit;
            e = biased_e - kDpExponentBias;
        }
        else {
            f = significand;
            e = kDpMinExponent + 1;
        }
    }

    DiyFp(uint64_t fp, int exp) : f(fp), e(exp) {}

    DiyFp operator-(const DiyFp& rhs) const {
        return DiyFp(f - rhs.f, e);
    }

    DiyFp operator*(const DiyFp& rhs) const {
        uint64_t h;
        uint64_t l = _umul128(f, rhs.f, &h);
        if (l & (uint64_t(1) << 63))
            h++;
        return DiyFp(h, e + rhs.e + 64);
    }

    DiyFp Normalize() const {
        unsigned long index;
        _BitScanReverse64(&index, f);
        return DiyFp(f << (63 - index), e - (63 - index));
    }

    DiyFp NormalizeBoundary() const {
        DiyFp res = *this;
        while (!(res.f & (kDpHiddenBit << 1))) {
            res.f <<= 1;
            res.e--;
        }
        res.f <<= (kDiySignificandSize - kDpSignificandSize - 2);
        res.e = res.e - (kDiySignificandSize - kDpSignificandSize - 2);
        return res;
    }

    void NormalizedBoundaries(DiyFp* minus, DiyFp* plus) const {
        DiyFp pl = DiyFp((f << 1) + 1, e - 1).NormalizeBoundary();
        DiyFp mi = (f == kDpHiddenBit) ? DiyFp((f << 2) - 1, e - 2) : DiyFp((f << 1) - 1, e - 1);
        mi.f <<= mi.e - pl.e;
        mi.e = pl.e;
        *plus = pl;
        *minus = mi;
    }

    static const int kDiySignificandSize = 64;
    static const int kDpSignificandSize = 52;
    static const int kDpExponentBias = 0x3FF + kDpSignificandSize;
    static const int kDpMinExponent = -kDpExponentBias;
    static const uint64_t kDpExponentMask = 0x7FF0000000000000ULL;
    static const uint64_t kDpSignificandMask = 0x000FFFFFFFFFFFFFULL;
    static const uint64_t kDpHiddenBit = 0x0010000000000000ULL;

    uint64_t f;
    int e;
};
inline void GrisuRound(char* buffer, int len, uint64_t delta, uint64_t rest, uint64_t ten_kappa, uint64_t wp_w) {
    while (rest < wp_w && delta - rest >= ten_kappa &&
           (rest + ten_kappa < wp_w ||
            wp_w - rest > rest + ten_kappa - wp_w)) {
        buffer[len - 1]--;
        rest += ten_kappa;
    }
}
inline int CountDecimalDigit32(uint32_t n) {
    if (n < 10) return 1;
    if (n < 100) return 2;
    if (n < 1000) return 3;
    if (n < 10000) return 4;
    if (n < 100000) return 5;
    if (n < 1000000) return 6;
    if (n < 10000000) return 7;
    if (n < 100000000) return 8;
    return 9;
}

// 0x00000001403DAA40
void sub_00000001403DAA40(const DiyFp& W, const DiyFp& Mp, uint64_t delta, char* buffer, int* __restrict len, int* K)
{
    static const uint32_t kPow10[] = { 1, 10, 100, 1000, 10000, 100000, 1000000, 10000000, 100000000, 1000000000 };
    const DiyFp one(uint64_t(1) << -Mp.e, Mp.e);
    const DiyFp wp_w = Mp - W;
    uint32_t p1 = static_cast<uint32_t>(Mp.f >> -one.e);
    uint64_t p2 = Mp.f & (one.f - 1);
    int kappa = CountDecimalDigit32(p1); // kappa in [0, 9]
    *len = 0;

    while (kappa > 0) {
        uint32_t d = 0;
        switch (kappa) {
            case  9: d = p1 /  100000000; p1 %=  100000000; break;
            case  8: d = p1 /   10000000; p1 %=   10000000; break;
            case  7: d = p1 /    1000000; p1 %=    1000000; break;
            case  6: d = p1 /     100000; p1 %=     100000; break;
            case  5: d = p1 /      10000; p1 %=      10000; break;
            case  4: d = p1 /       1000; p1 %=       1000; break;
            case  3: d = p1 /        100; p1 %=        100; break;
            case  2: d = p1 /         10; p1 %=         10; break;
            case  1: d = p1;              p1 =           0; break;
            default:;
        }
        if (d || *len)
            buffer[(*len)++] = static_cast<char>('0' + static_cast<char>(d));
        kappa--;
        uint64_t tmp = (static_cast<uint64_t>(p1) << -one.e) + p2;
        if (tmp <= delta) {
            *K += kappa;
            GrisuRound(buffer, *len, delta, tmp, static_cast<uint64_t>(kPow10[kappa]) << -one.e, wp_w.f);
            return;
        }
    }

    for (;;) {
        p2 *= 10;
        delta *= 10;
        char d = static_cast<char>(p2 >> -one.e);
        if (d || *len)
            buffer[(*len)++] = static_cast<char>('0' + d);
        p2 &= one.f - 1;
        kappa--;
        if (p2 < delta) {
            *K += kappa;
            int index = -kappa;
            GrisuRound(buffer, *len, delta, p2, one.f, wp_w.f * (index < 9 ? kPow10[index] : 0));
            return;
        }
    }
}

// 0x00000001403DB0D0
bool sub_00000001403DB0D0(Object_1403DB0D0* pArg1, double fArg2)
{
    void* pLocal1 = &pArg1->n20;
    void* pLocal2 = operator new(16, sub_00000001403CE130(pLocal1, (void*)1));
    sub_00000001403D3250(pLocal2, fArg2);
    return true;
}

// 0x00000001403DB140
bool sub_00000001403DB140(void* pArg1, double fArg2)
{
    sub_00000001403DE4E0((Object_1403DE4E0*)pArg1, 6);
    return sub_00000001403DB850((Object_1403DB850*)pArg1, (unsigned char)sub_00000001403E1610((Object_1403E1610*)pArg1, fArg2));
}

// 0x00000001403DB190
int sub_00000001403DB190(int nArg1)
{
    if (nArg1 >= -1021)
        return 53;
    else if (nArg1 <= -1074)
        return 0;
    else
        return nArg1 + 0x432;
}

// 0x00000001403DB1D0
bool sub_00000001403DB1D0(Object_1403DB1D0* pArg1)
{
    return pArg1->p18 == pArg1->p10;
}

// 0x00000001403DB270
void* sub_00000001403DB270(Object_1403DB270_1* pArg1)
{
#line 1600 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    BC_ASSERT_TEXT(sub_00000001403DC950((Object_1403DC950*)pArg1), "IsArray()");
    return (Object_1403DB270*)sub_000000014035DCE0((Object_14035DCE0*)pArg1) + pArg1->n00;
}

// 0x00000001403DB310
bool sub_00000001403DB310(Object_1403DB310* pArg1, unsigned int nArg2)
{
    void* pLocal1 = &pArg1->n20;
    void* pLocal2 = sub_00000001403CDF90(pLocal1, (void*)(unsigned long long)nArg2);
    void* pLocal3 = sub_00000001403CF090(&pArg1->n20);
    void* pLocal4 = sub_00000001403DBAB0((Object_1403DBAB0*)pArg1);
    sub_00000001403DF730((Object_1403DF730*)pLocal3, pLocal2, nArg2, pLocal4);
    return true;
}

// 0x00000001403DB3B0
bool sub_00000001403DB3B0(Object_1403DB3B0* pArg1, int nArg2)
{
#line 165 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\prettywriter.h"
    BC_ASSERT_TEXT(sub_00000001403DC2A0((Object_1403DC2A0*)(&pArg1->n08)) >= (void*)16, "Base::level_stack_.GetSize() >= sizeof(typename Base::Level)");
#line 166 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\prettywriter.h"
    BC_ASSERT_TEXT(((Object_1403DB3B0_1*)sub_00000001403CF020((Object_1403CF020*)(&pArg1->n08)))->n08, "Base::level_stack_.template Top<typename Base::Level>()->inArray");
    void* pLocal1 = &pArg1->n08;
    bool bLocal2 = !*(void**)sub_00000001403CDEF0((Object_1403CDEF0*)pLocal1, (void*)1);
    if (!bLocal2 && !(pArg1->n48 & 1))
    {
        void* pLocal3 = pArg1->p00;
        sub_00000001403DEA40(pLocal3, 10);
        sub_00000001403E1AD0((Object_1403E1AD0*)pArg1);
    }
    bool ret = sub_00000001403DB850((Object_1403DB850*)pArg1, sub_00000001403E1880((void**)pArg1));
#line 175 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\prettywriter.h"
    BC_ASSERT(ret == true);
    if (sub_00000001403DB1D0((Object_1403DB1D0*)(&pArg1->n08)))
        sub_00000001403DB9A0(pArg1);
    return true;
}

// 0x00000001403DB630
bool sub_00000001403DB630(Object_1403DB630* pArg1, int nArg2)
{
#line 139 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\prettywriter.h"
    BC_ASSERT_TEXT(sub_00000001403DC2A0((Object_1403DC2A0*)(&pArg1->n08)) >= (void*)16, "Base::level_stack_.GetSize() >= sizeof(typename Base::Level)");
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\prettywriter.h"
    BC_ASSERT_TEXT(!((Object_1403DB630_1*)sub_00000001403CF020((Object_1403CF020*)(&pArg1->n08)))->n08, "!Base::level_stack_.template Top<typename Base::Level>()->inArray");
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\prettywriter.h"
    BC_ASSERT_TEXT(!(*(unsigned long long*)sub_00000001403CF020((Object_1403CF020*)(&pArg1->n08)) % 2), "0 == Base::level_stack_.template Top<typename Base::Level>()->valueCount % 2");
    void* pLocal1 = &pArg1->n08;
    bool bLocal2 = !*(void**)sub_00000001403CDEF0((Object_1403CDEF0*)pLocal1, (void*)1);
    if (!bLocal2)
    {
        void* pLocal3 = pArg1->p00;
        sub_00000001403DEA40(pLocal3, 10);
        sub_00000001403E1AD0((Object_1403E1AD0*)pArg1);
    }
    bool ret = sub_00000001403DB850((Object_1403DB850*)pArg1, sub_00000001403E18C0((void**)pArg1));
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\prettywriter.h"
    BC_ASSERT(ret == true);
    if (sub_00000001403DB1D0((Object_1403DB1D0*)(&pArg1->n08)))
        sub_00000001403DB9A0(pArg1);
    return true;
}

// 0x00000001403DB850
bool sub_00000001403DB850(Object_1403DB850* pArg1, unsigned char nArg2)
{
    if (sub_00000001403DB1D0((Object_1403DB1D0*)(&pArg1->n08)))
    {
        sub_00000001403DB9A0(pArg1);
    }
    return *(bool*)&nArg2;
}

// 0x00000001403DB8A0
void sub_00000001403DB8A0(Object_1403DB8A0* pArg1)
{
    sub_00000001419F5290(&pArg1->nA8);
    pArg1->nA8 = 0;
}

// 0x00000001403DB8E0
int sub_00000001403DB8E0(long long* pArg1)
{
    return (int)((char*)((unsigned long long)(*pArg1 & 0x7FF0000000000000) >> 52) - 1023);
}

// 0x00000001403DB910
double sub_00000001403DB910(double fArg1, int nArg2)
{
    if (nArg2 < -308)
    {
        return 0.0f;
    }
    else
    {
        if (nArg2 >= 0)
        {
            return fArg1 * sub_00000001403DDEF0(nArg2);
        }
        else
        {
            return fArg1 / sub_00000001403DDEF0(-nArg2);
        }
    }
}

// 0x00000001403DBAB0
void* sub_00000001403DBAB0(Object_1403DBAB0* pArg1)
{
#line 2413 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    BC_ASSERT_TEXT(pArg1->p10, "allocator_");
    return pArg1->p10;
}

// 0x00000001403DBB70
void* sub_00000001403DBB70(Object_1403DC950* pArg1, void* pArg2)
{
#line 1730 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    BC_ASSERT_TEXT(sub_00000001403DC950(pArg1), "IsArray()");
    sub_00000001403D2F70(pArg2, pArg1);
    return pArg2;
}

// 0x00000001403DBBF0
void* sub_00000001403DBBF0(void* pArg1, int nArg2, int* pArg3)
{
#line 253 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\diyfp.h"
    BC_ASSERT_TEXT(nArg2 >= -348, "exp >= -348");
    unsigned int nLocal1 = (unsigned int)(nArg2 + 348) / 8;
    *pArg3 = nLocal1 * 8 - 348;
    sub_00000001403DBD70(pArg1, nLocal1);
    return pArg1;
}

// 0x00000001403DBCA0
void* sub_00000001403DBCA0(void* pArg1, int nArg2, int* pArg3)
{
    double dLocal1 = (double)(-61 - nArg2) * 0.30102999566398114 + 347.0;
    int nLocal2 = (int)dLocal1;
    if (dLocal1 - (double)nLocal2 > 0.0)
        ++nLocal2;
    unsigned int nLocal3 = (nLocal2 >> 3) + 1;
    *pArg3 = -(nLocal3 * 8 - 348);
    ((void*(*)(void*, void*))sub_00000001403DBD70)(pArg1, (void*)(unsigned long long)nLocal3);
    return pArg1;
}

// 0x00000001403DBD70
void* sub_00000001403DBD70(void* pArg1, unsigned long long nArg2)
{
#line 234 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\diyfp.h"
    BC_ASSERT_TEXT(nArg2 < 87, "index < 87");
    sub_00000001403D45D0((Object_1403D45D0*)pArg1, (void*)((long long*)g_0000000145BD9940)[nArg2], (short)((unsigned short*)g_0000000145BD9C90)[nArg2]);
    return pArg1;
}

// 0x00000001403DBE10
void* sub_00000001403DBE10(Object_1403DBE10* pArg1)
{
    return (void*)(pArg1->n20 - pArg1->n10);
}

// 0x00000001403DBE80
void* sub_00000001403DBE80(Object_1403DBE80_1* pArg1, void* pArg2)
{
    Object_1403DBE80 tLocal1;
    Object_1403DBE80* pLocal2 = &tLocal1;
    void* pLocal3 = sub_00000001403D2CE0(pLocal2, pArg2);
    void* pLocal4 = sub_00000001403E46F0((Object_1403E46F0_1*)(&pArg1->n90));
    void* pLocal5 = sub_00000001403E4130(&pArg1->n90);
    Object_1403DBE80_2* pLocal6 = (Object_1403DBE80_2*)sub_00000001403D23B0((Object_1403D23B0*)pLocal5, pLocal4, pLocal3);
    if ((void*)pLocal6 != (void*)sub_00000001403E46F0((Object_1403E46F0_1*)(&pArg1->n90)))
        return &pLocal6->n28;
    return nullptr;
}

// 0x00000001403DBF50
bool sub_00000001403DBF50(LootFilterString* pArg1)
{
    sub_00000001403965F0(pArg1);
    Object_1403DBF50 tLocal1 = {};
    if (!sub_00000001419A9530(&tLocal1, (unsigned int)260))
        return false;
    Object_1403DBF50_1 tLocal2;
    OpenArchiveFile(&tLocal2, &tLocal1, g_0000000145BDAF18);
    int nLocal3 = sub_0000000143797690(&tLocal1, 1);
    if (!sub_000000014033AD30(&nLocal3))
        return false;
    sub_0000000140387B90(pArg1, &tLocal2);
    return !sub_00000001403975D0(pArg1);
}

// 0x00000001403DC080
void* sub_00000001403DC080(Object_1403DC080* pArg1, void* pArg2)
{
    if (pArg2 >= sub_00000001403E5750(&pArg1->n90))
        return gszEmptyAssertText;
    void* pLocal1 = &pArg1->n90;
    return sub_000000014033DC20(sub_00000001403D5900(pLocal1, pArg2));
}

// 0x00000001403DC100
int sub_00000001403DC100(Object_1403DC100* pArg1)
{
    return sub_0000000140382210((unsigned long long)(sub_00000001403E5750(&pArg1->n90)));
}

// 0x00000001403DC2A0
void* sub_00000001403DC2A0(Object_1403DC2A0* pArg1)
{
    return (void*)(pArg1->n18 - pArg1->n10);
}

// 0x00000001403DC300
void* sub_00000001403DC300(Object_1403DC300* pArg1)
{
    Object_1403DC300* pLocal1 = pArg1;
    *(unsigned char*)sub_00000001403CE030(pLocal1, (void*)1) = 0;
    Object_1403DC300* pLocal2 = pArg1;
    ((void*(*)(void*, void*))sub_00000001403CDC90)(pLocal2, (void*)1);
    return sub_00000001403C6FB0(&pArg1->n00);
}

// 0x00000001403DC370
int sub_00000001403DC370(Object_1403DC370* pArg1)
{
    return pArg1->n0E & 7;
}

// 0x00000001403DC390
void sub_00000001403DC390(double fArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1403DC390 tLocal1;
    sub_00000001403D44C0((Object_1403D44C0*)(&tLocal1), fArg1);
    Object_1403DC390_1 tLocal2;
    sub_00000001403D45A0((Object_1403D45A0*)(&tLocal2));
    Object_1403DC390_2 tLocal3;
    sub_00000001403D45A0((Object_1403D45A0*)(&tLocal3.n18));
    sub_00000001403DD710((Fp_1403DD710*)(&tLocal1), (Fp_1403DD710*)(&tLocal2), (Fp_1403DD710*)(&tLocal3.n18));
    Object_1403DC390_3 tLocal5;
    int nLocal4;
    sub_00000001403DBCA0(&tLocal5, nLocal4, (int*)pArg4);
    Object_1403DC390_4 tLocal6;
    tLocal3.p10 = sub_00000001403DD5A0((Object_1403DD5A0*)(&tLocal1), &tLocal6);
    Object_1403DC390_5 tLocal7;
    sub_00000001403D5BA0((Object_1403D5BA0*)tLocal3.p10, (Object_1403D45D0*)(&tLocal7), (Object_1403D5BA0*)(&tLocal5));
    sub_00000001403D5BA0((Object_1403D5BA0*)(&tLocal3.n18), (Object_1403D45D0*)(&tLocal3), (Object_1403D5BA0*)(&tLocal5));
    sub_00000001403D5BA0((Object_1403D5BA0*)(&tLocal2), (Object_1403D45D0*)(&tLocal5.n10), (Object_1403D5BA0*)(&tLocal5));
    ++tLocal5.n10;
    --tLocal3.n00;
    ((void(*)(void*, void*, void*, void*, void*, void*))sub_00000001403DAA40)(&tLocal7, &tLocal3, (void*)(tLocal3.n00 - tLocal5.n10), pArg2, pArg3, pArg4);
}

// 0x00000001403DC520
void sub_00000001403DC520(unsigned char* pArg1, int nArg2, long long nArg3, long long nArg4, long long nArg5, long long nArg6)
{
    while ((unsigned long long)nArg4 < nArg6 && (unsigned long long)(nArg3 - nArg4) >= nArg5 && ((unsigned long long)(nArg4 + nArg5) < nArg6 || (unsigned long long)(nArg6 - nArg4) > nArg4 + nArg5 - nArg6))
    {
        --pArg1[nArg2 - 1];
        nArg4 += nArg5;
    }
}

// 0x00000001403DC6D0
void sub_00000001403DC6D0(unsigned char* pArg1)
{
    if (*pArg1 != 0)
        return;
    *pArg1 = 1;
    sub_00000001403DED60((Object_1403DED60*)pArg1);
}

// 0x00000001403DC710
bool sub_00000001403DC710(Object_1403DC710* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n20;
    void* pLocal2 = operator new(16, sub_00000001403CE130(pLocal1, (void*)1));
    sub_00000001403D3500(pLocal2, pArg2);
    return true;
}

// 0x00000001403DC780
bool sub_00000001403DC780(void* pArg1, void* pArg2)
{
    sub_00000001403DE4E0((Object_1403DE4E0*)pArg1, 6);
    return sub_00000001403DB850((Object_1403DB850*)pArg1, sub_00000001403E1B40((void**)pArg1, pArg2));
}

// 0x00000001403DC7D0
bool sub_00000001403DC7D0(Object_1403DC7D0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n20;
    void* pLocal2 = operator new(16, sub_00000001403CE130(pLocal1, (void*)1));
    sub_00000001403D3150(pLocal2, nArg2);
    return true;
}

// 0x00000001403DC840
bool sub_00000001403DC840(void* pArg1, int nArg2)
{
    sub_00000001403DE4E0((Object_1403DE4E0*)pArg1, 6);
    return sub_00000001403DB850((Object_1403DB850*)pArg1, sub_00000001403E1BE0((Object_1403E1BE0*)pArg1, nArg2));
}

// 0x00000001403DC890
int sub_00000001403DC890(void* pArg1)
{
    return (sub_00000001403DCC00((Object_1403DCC00*)pArg1) ? sub_00000001403DB8E0((long long*)pArg1) : -1022) - 52;
}

// 0x00000001403DC8E0
void* sub_00000001403DC8E0(Object_1403DCC00* pArg1)
{
    return sub_00000001403DCC00(pArg1) ? (void*)((long long)sub_00000001403DFCF0((long long*)pArg1) | 0x10000000000000) : sub_00000001403DFCF0((long long*)pArg1);
}

// 0x00000001403DC950
bool sub_00000001403DC950(Object_1403DC950* pArg1)
{
    return pArg1->n0E == 4;
}

// 0x00000001403DC9C0
bool sub_00000001403DC9C0(Object_1403DC9C0* pArg1)
{
    return (pArg1->n0E & 0x200) != 0;
}

// 0x00000001403DCA60
bool sub_00000001403DCA60(int* pArg1)
{
    return *pArg1 != 0;
}

// 0x00000001403DCAA0
bool sub_00000001403DCAA0(Object_1403DCAA0* pArg1)
{
    return (pArg1->n0E & 0x80) != 0;
}

// 0x00000001403DCAF0
bool sub_00000001403DCAF0(Object_1403DCAF0* pArg1)
{
    return (pArg1->n0E & 0x20) != 0;
}

// 0x00000001403DCB30
bool sub_00000001403DCB30(long long* pArg1)
{
    return (*pArg1 & 0x7FF0000000000000) == 0x7FF0000000000000 && sub_00000001403DFCF0((long long*)pArg1);
}

// 0x00000001403DCBA0
bool sub_00000001403DCBA0(Object_1403DCBA0* pArg1)
{
    return ((long long)pArg1->p00 & 0x7FF0000000000000LL) == 0x7FF0000000000000LL;
}

// 0x00000001403DCC00
bool sub_00000001403DCC00(Object_1403DCC00* pArg1)
{
    return (long long)pArg1->p00 & 0x7FF0000000000000LL || !sub_00000001403DFCF0((long long*)pArg1);
}

// 0x00000001403DCC70
bool sub_00000001403DCC70(Object_1403DCC70* pArg1)
{
    return (pArg1->n0E & 0x40) != 0;
}

// 0x00000001403DCCB0
bool sub_00000001403DCCB0(Object_1403DCCB0* pArg1)
{
    return pArg1->pD00 == (void*)1 && !pArg1->ap00[0];
}

// 0x00000001403DCD10
bool sub_00000001403DCD10(long long* pArg1)
{
    return !(*pArg1 & 0x7FFFFFFFFFFFFFFF);
}

// 0x00000001403DCD60
bool sub_00000001403DCD60(void* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    return sub_00000001403DFF90(pArg1, pArg2, nArg3, nArg4);
}

// 0x00000001403DCE30
void sub_00000001403DCE30(Object_1403DCE30* pArg1)
{
    ((sub_00000001403E4190_Vector*)(&pArg1->n90))->sub_00000001403E4190();
    void* pLocal1 = &pArg1->n30;
    if (sub_00000001403DC650(pLocal1) || !sub_000000014035E5A0((Object_14035E5A0*)pLocal1))
    {
        return;
    }
    void* pLocal2;
    FindMember(pLocal1, &pLocal2, (void*)"macroList");
    void* pLocal3;
    if (sub_00000001403D57F0(&pLocal2, ((Object_1403DCE30_1*)MemberEnd(pLocal1, &pLocal3))->p00))
    {
        return;
    }
    if (!sub_00000001403DC950((Object_1403DC950*)(&((Object_1403DCE30_2*)sub_00000001403574B0(&pLocal2))->n10)))
    {
        return;
    }
    void* pLocal4 = &((Object_1403DCE30_2*)sub_00000001403574B0(&pLocal2))->n10;
    void* pLocal5;
    sub_00000001403DBB70((Object_1403DC950*)pLocal4, &pLocal5);
    void* pLocal6 = &pArg1->n90;
    sub_00000001403E5250(pLocal6, (void*)(unsigned long long)(unsigned int)sub_00000001403DFD20(&pLocal5));
    Object_1403DCE30_3 tLocal8 = {};
    unsigned char nLocal7 = tLocal8.n00;
    unsigned char nLocal9 = nLocal7;
    unsigned char nLocal10 = nLocal9;
    void* pLocal12;
    void* pLocal11 = ((Object_1403DCE30_4*)sub_00000001403D1FD0(&pLocal12, &pArg1->n90))->p00;
    void* pLocal13 = pLocal11;
    void* pLocal14 = pLocal13;
    void* pLocal15 = sub_00000001403E4670(&pLocal5);
    void* pLocal16 = sub_00000001403E40C0(&pLocal5);
    void* pLocal17;
    ((void*(*)(void**, Object_1403D2A90*, Object_1403D2A90*, void*, unsigned char))sub_00000001403D2A90)(&pLocal17, (Object_1403D2A90*)pLocal16, (Object_1403D2A90*)pLocal15, pLocal14, nLocal10);
    sub_00000001403D4C20(&pLocal5);
}

// 0x00000001403DD070
void* sub_00000001403DD070(Object_1403DD070_1* pArg1, Object_1403DD070* pArg2)
{
    if (!pArg2)
        return nullptr;
    pArg2 = (Object_1403DD070*)((long long)(&pArg2->n07) & 0xFFFFFFFFFFFFFFF8);
    if (!pArg1->p00 || pArg1->p00->n08 + (long long)pArg2 > pArg1->p00->n00)
    {
        if (!sub_00000001403D9620((Object_1403D9620*)pArg1, (Object_1403D9620_2*)(pArg1->p08 > pArg2 ? pArg1->p08 : pArg2)))
            return nullptr;
    }
    void* pLocal1 = &pArg1->p00->an18[pArg1->p00->n08];
    pArg1->p00->n08 += (long long)pArg2;
    return pLocal1;
}

// 0x00000001403DD210
void* sub_00000001403DD210(Object_14035E5A0* pArg1, unsigned int nArg2, void* pArg3)
{
#line 1179 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    BC_ASSERT_TEXT(sub_000000014035E5A0(pArg1), "IsObject()");
    if (nArg2 > pArg1->n04)
    {
        long long nLocal1 = (unsigned long long)pArg1->n04 * 32;
        void* pLocal2 = sub_000000014035DD90(pArg1);
        sub_00000001403DF880(pArg1, ((void*(*)(void*, void*, void*, void*))sub_00000001403DF140)(pArg3, pLocal2, (void*)nLocal1, (void*)((unsigned long long)nArg2 * 32)));
        pArg1->n04 = nArg2;
    }
    return pArg1;
}

// 0x00000001403DD3D0
unsigned long long sub_00000001403DD3D0(unsigned long long nLeft, unsigned long long nRight, unsigned long long nCarry, unsigned long long* pHigh)
{
    unsigned long long nLow = _umul128(nLeft, nRight, pHigh) + nCarry;
    if (nLow < nCarry)
    {
        *pHigh = *pHigh + 1;
    }
    return nLow;
}

// 0x00000001403DD460
void* sub_00000001403DD460(void* pArg1, unsigned int nArg2)
{
    if (nArg2 == 0)
        return pArg1;
    for (; nArg2 >= 27; nArg2 -= 27)
    {
        sub_00000001403D8D00((Object_1403D56E0*)pArg1, (void*)0x6765C793FA10079D);
    }
    for (; nArg2 >= 13; nArg2 -= 13)
    {
        sub_00000001403D8B20((Object_1403D56E0*)pArg1, 0x48C27395);
    }
    if (nArg2 > 0)
        sub_00000001403D8B20((Object_1403D56E0*)pArg1, g_0000000145BD97A8[(unsigned long long)(nArg2 - 1)]);
    return pArg1;
}

// 0x00000001403DD520
double sub_00000001403DD520(Object_1403DD520** pArg1)
{
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\ieee754.h"
    BC_ASSERT_TEXT(!sub_00000001403DFCA0((Object_1403DFCA0*)pArg1), "!Sign()");
    void* pLocal1;
    return sub_00000001403E1440((double*)sub_00000001403D4640(&pLocal1, &(*pArg1)->n01));
}

// 0x00000001403DD5A0
void* sub_00000001403DD5A0(Object_1403DD5A0* pArg1, void* pArg2)
{
#line 103 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\diyfp.h"
    BC_ASSERT_TEXT(pArg1->n00, "f != 0");
    int nLocal1;
    _BitScanReverse64((unsigned long*)(&nLocal1), pArg1->n00);
    sub_00000001403D45D0((Object_1403D45D0*)pArg2, (void*)(pArg1->n00 << 63 - nLocal1), pArg1->n08 - (63 - nLocal1));
    return pArg2;
}

// 0x00000001403DD660
void* sub_00000001403DD660(void* pArg1, void* pArg2)
{
    Object_1403DD660 tLocal1;
    tLocal1 = *(Object_1403DD660*)pArg1;
    while (!((long long)tLocal1.p00 & 0x20000000000000LL))
    {
        tLocal1.p00 = (void*)((long long)tLocal1.p00 << 1);
        --tLocal1.n08;
    }
    tLocal1.p00 = (void*)((long long)tLocal1.p00 << 10);
    tLocal1.n08 -= 10;
    *(Object_1403DD660*)pArg2 = tLocal1;
    return pArg2;
}

// 0x00000001403DD710
void sub_00000001403DD710(Fp_1403DD710* pThis, Fp_1403DD710* pLower, Fp_1403DD710* pUpper)
{
    Fp_1403DD710 tUpper = Fp_1403DD710((pThis->f << 1) + 1, pThis->e - 1).Normalize();
    Fp_1403DD710 tLower = pThis->f == 0x10000000000000ULL ? Fp_1403DD710((pThis->f << 2) - 1, pThis->e - 2) : Fp_1403DD710((pThis->f << 1) - 1, pThis->e - 1);
    tLower.f <<= tLower.e - tUpper.e;
    tLower.e = tUpper.e;
    *pUpper = tUpper;
    *pLower = tLower;
}

// 0x00000001403DD8C0
unsigned char sub_00000001403DD8C0(Object_1403DD8C0* pArg1)
{
    void* pLocal1 = &pArg1->n20;
    void* pLocal2 = operator new(16, sub_00000001403CE130(pLocal1, (void*)1));
    sub_0000000140354340(pLocal2);
    return 1;
}

// 0x00000001403DD920
bool sub_00000001403DD920(void* pArg1)
{
    sub_00000001403DE4E0((Object_1403DE4E0*)pArg1, 0);
    return sub_00000001403DB850((Object_1403DB850*)pArg1, sub_00000001403E1F90((Object_1403E1F90*)pArg1));
}

// 0x00000001403DD990
void* sub_00000001403DD990(char* pArg1, char* pArg2)
{
    long long nLocal1 = 0;
    for (char* pLocal2 = pArg1; pLocal2 != pArg2; ++pLocal2)
    {
#line 242 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\biginteger.h"
        BC_ASSERT_TEXT(*pLocal2 >= 48 && *pLocal2 <= 57, "*p >= '0' && *p <= '9'");
        nLocal1 = nLocal1 * 10 + (unsigned long long)(unsigned int)(*pLocal2 - 48);
    }
    return (void*)nLocal1;
}

// 0x00000001403DDA60
char Peek_1403DDA60(Object_1403DDA60_1* pArg1)
{
    return (char)pArg1->p00->n00;
}

// 0x00000001403DDB00
void* sub_00000001403DDB00(Object_1403DDB00* pArg1)
{
    void* pLocal1 = pArg1->p00;
    return sub_00000001403CDD20(pLocal1, (void*)(unsigned long long)pArg1->n08);
}

// 0x00000001403DDB40
void sub_00000001403DDB40(void* pArg1, Object_1403E4750_1* pArg2, void* pArg3)
{
    sub_00000001403DF6D0(pArg1);
    Object_1403E4750_1* pLocal1 = pArg2;
    Object_1403DDB40* pLocal2 = (Object_1403DDB40*)sub_00000001403E4170(pLocal1);
    for (Object_1403DDB40* pLocal3 = (Object_1403DDB40*)sub_00000001403E4750(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1403DDB40* pLocal4 = pLocal2;
        Object_1403DDB40_1 tLocal5;
        sub_00000001403D32B0(&tLocal5, sub_000000014033DC20(pLocal4), pArg3);
        sub_00000001403DE840((Object_1403DC950*)pArg1, (Object_1403DEC20*)(&tLocal5), pArg3);
        sub_0000000140355DA0(&tLocal5);
    }
}

// 0x00000001403DDC50
void sub_00000001403DDC50(void* pArg1, Object_1403DDC50_2* pArg2, void* pArg3)
{
    sub_00000001403DF8E0(pArg1);
    Object_1403DDC50 tLocal1;
    Object_1403DDC50_1 tLocal2;
    sub_00000001403D32B0(&tLocal1, sub_0000000140357490(sub_0000000140350EC0(&tLocal2, sub_000000014033DC20(&pArg2->n00))), pArg3);
    Object_1403C5C10 tLocal3;
    Object_1403C5C10* pLocal4 = &tLocal3;
    sub_00000001403D9910(pArg1, (Object_140354240_1*)(sub_00000001403C5C10(pLocal4, (void*)"name")), &tLocal1, pArg3);
    Object_1403DDC50_3 tLocal5;
    sub_0000000140354340(&tLocal5);
    sub_00000001403DDB40(&tLocal5, (Object_1403E4750_1*)(&pArg2->n28), pArg3);
    Object_1403C5C50 tLocal6;
    Object_1403C5C50* pLocal7 = &tLocal6;
    sub_00000001403D9910(pArg1, (Object_140354240_1*)(sub_00000001403C5C50(pLocal7, (void*)"commands")), &tLocal5, pArg3);
    sub_0000000140355DA0(&tLocal5);
    sub_0000000140355DA0(&tLocal1);
}

// 0x00000001403DDDE0
void sub_00000001403DDDE0(void* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001403DF6D0(pArg1);
    void* pLocal1 = pArg2;
    Object_1403DDDE0* pLocal2 = (Object_1403DDDE0*)sub_00000001403E4150(pLocal1);
    for (Object_1403DDDE0* pLocal3 = (Object_1403DDDE0*)sub_00000001403E4720(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1403DDDE0* pLocal4 = pLocal2;
        Object_1403DDDE0_1 tLocal5;
        sub_0000000140354340(&tLocal5);
        sub_00000001403DDC50(&tLocal5, (Object_1403DDC50_2*)pLocal4, pArg3);
        sub_00000001403DE840((Object_1403DC950*)pArg1, (Object_1403DEC20*)(&tLocal5), pArg3);
        sub_0000000140355DA0(&tLocal5);
    }
}

// 0x00000001403DDEF0
double sub_00000001403DDEF0(int n)
{
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\pow10.h"
    BC_ASSERT(n >= 0 && n <= 308);
    return g_0000000145BD9DA0[n];
}

// 0x00000001403DDF60
int sub_00000001403DDF60(void* pArg1, int nArg2, int nArg3)
{
    return (&g_0000000145BDBA90[nArg2])->ac00[nArg3];
}

// 0x00000001403DDFA0
char* sub_00000001403DDFA0(char* buffer, int length, int k, int maxDecimalPlaces)
{
    const int kk = length + k;

    if (0 <= k && kk <= 21) {
        for (int i = length; i < kk; i++)
            buffer[i] = '0';
        buffer[kk] = '.';
        buffer[kk + 1] = '0';
        return &buffer[kk + 2];
    }
    else if (0 < kk && kk <= 21) {
        memmove(&buffer[kk + 1], &buffer[kk], (size_t)(length - kk));
        buffer[kk] = '.';
        if (0 > k + maxDecimalPlaces) {
            for (int i = kk + maxDecimalPlaces; i > kk + 1; i--)
                if (buffer[i] != '0')
                    return &buffer[i + 1];
            return &buffer[kk + 2];
        }
        else
            return &buffer[length + 1];
    }
    else if (-6 < kk && kk <= 0) {
        const int offset = 2 - kk;
        memmove(&buffer[offset], &buffer[0], (size_t)length);
        buffer[0] = '0';
        buffer[1] = '.';
        for (int i = 2; i < offset; i++)
            buffer[i] = '0';
        if (length - kk > maxDecimalPlaces) {
            for (int i = maxDecimalPlaces + 1; i > 2; i--)
                if (buffer[i] != '0')
                    return &buffer[i + 1];
            return &buffer[3];
        }
        else
            return &buffer[length + offset];
    }
    else if (kk < -maxDecimalPlaces) {
        buffer[0] = '0';
        buffer[1] = '.';
        buffer[2] = '0';
        return &buffer[3];
    }
    else if (length == 1) {
        buffer[1] = 'e';
        return ((char*)sub_00000001403E1900((unsigned int)(kk - 1), (unsigned char*)(&buffer[2])));
    }
    else {
        memmove(&buffer[2], &buffer[1], (size_t)(length - 1));
        buffer[1] = '.';
        buffer[length + 1] = 'e';
        return ((char*)sub_00000001403E1900((unsigned int)(kk - 1), (unsigned char*)(&buffer[0 + length + 2])));
    }
}

// 0x00000001403DE4E0
void sub_00000001403DE4E0(Object_1403DE4E0* pArg1, int nArg2)
{
    if (sub_00000001403DC2A0((Object_1403DC2A0*)(&pArg1->n08)))
    {
        Object_1403DE4E0_1* pLocal1 = (Object_1403DE4E0_1*)sub_00000001403CF020((Object_1403CF020*)(&pArg1->n08));
        if (pLocal1->n08)
        {
            if (pLocal1->n00 > 0)
            {
                void* pLocal2 = pArg1->p00;
                sub_00000001403DEA40(pLocal2, 44);
                if (pArg1->n48 & 1)
                {
                    void* pLocal3 = pArg1->p00;
                    sub_00000001403DEA40(pLocal3, 32);
                }
            }
            if (!(pArg1->n48 & 1))
            {
                void* pLocal4 = pArg1->p00;
                sub_00000001403DEA40(pLocal4, 10);
                sub_00000001403E1AD0((Object_1403E1AD0*)pArg1);
            }
        }
        else
        {
            if (pLocal1->n00 > 0)
            {
                if (!(pLocal1->n00 % 2))
                {
                    void* pLocal5 = pArg1->p00;
                    sub_00000001403DEA40(pLocal5, 44);
                    void* pLocal6 = pArg1->p00;
                    sub_00000001403DEA40(pLocal6, 10);
                }
                else
                {
                    void* pLocal7 = pArg1->p00;
                    sub_00000001403DEA40(pLocal7, 58);
                    void* pLocal8 = pArg1->p00;
                    sub_00000001403DEA40(pLocal8, 32);
                }
            }
            else
            {
                void* pLocal9 = pArg1->p00;
                sub_00000001403DEA40(pLocal9, 10);
            }
            if (!(pLocal1->n00 % 2))
                sub_00000001403E1AD0((Object_1403E1AD0*)pArg1);
        }
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\prettywriter.h"
        BC_ASSERT_TEXT(pLocal1->n08 || pLocal1->n00 % 2 || nArg2 == 5, "type == kStringType");
        ++pLocal1->n00;
        return;
    }
#line 247 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\prettywriter.h"
    BC_ASSERT_TEXT(!pArg1->n3C, "!Base::hasRoot_");
    pArg1->n3C = 1;
}

// 0x00000001403DE840
void* sub_00000001403DE840(Object_1403DC950* pArg1, Object_1403DEC20* pArg2, void* pArg3)
{
#line 1634 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    BC_ASSERT_TEXT(sub_00000001403DC950((Object_1403DC950*)((Object_1403DC950_inDE840*)pArg1)), "IsArray()");
    if (((Object_1403DC950_inDE840*)pArg1)->n00 >= ((Object_1403DC950_inDE840*)pArg1)->n04)
    {
        sub_00000001403DF380((Object_1403DC950*)((Object_1403DC950_inDE840*)pArg1), ((Object_1403DC950_inDE840*)pArg1)->n04 == 0 ? 16 : (((Object_1403DC950_inDE840*)pArg1)->n04 + 1) / 2 + ((Object_1403DC950_inDE840*)pArg1)->n04, pArg3);
    }
    long long nLocal2 = (long long)sub_000000014035DCE0((Object_14035DCE0*)((Object_1403DC950_inDE840*)pArg1));
    long long nLocal3 = (unsigned long long)((Object_1403DC950_inDE840*)pArg1)->n00 * 16;
    Object_1403DEC20* pLocal4 = (Object_1403DEC20*)(nLocal2 + nLocal3);
    ++((Object_1403DC950_inDE840*)pArg1)->n00;
    sub_00000001403DEC20(pLocal4, pArg2);
    return ((Object_1403DC950_inDE840*)pArg1);
}

// 0x00000001403DEA40
void sub_00000001403DEA40(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = pArg1;
    *(unsigned char*)sub_00000001403CE030(pLocal1, (void*)1) = nArg2;
}

// 0x00000001403DEA80
void sub_00000001403DEA80(void* pArg1, unsigned char nArg2)
{
#line 164 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\stream.h"
    BC_ASSERT(false);
}

// 0x00000001403DEAD0
void sub_00000001403DEAD0(Object_1403DEAD0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = pArg1->p00;
    ((Object_1403DEAD0_1*)((void*(*)(Entry_1403C74E0*, Entry_1403C74E0*))sub_00000001403CE070)((Entry_1403C74E0*)pLocal1, (Entry_1403C74E0*)1))->n00 = nArg2;
    ++pArg1->n08;
}

// 0x00000001403DEB80
int sub_00000001403DEB80(void* pArg1, void* pArg2)
{
#line 166 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\stream.h"
    BC_ASSERT(false);
    return 0;
}

// 0x00000001403DEC20
void sub_00000001403DEC20(Object_1403DEC20* pArg1, Object_1403DEC20* pArg2)
{
    *pArg1 = *pArg2;
    pArg2->n0E = 0;
}

// 0x00000001403DEC60
unsigned char sub_00000001403DEC60(Object_1403DEC60* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    if (nArg4)
    {
        void* pLocal1 = &pArg1->n20;
        void* pLocal2 = operator new(16, sub_00000001403CE130(pLocal1, (void*)1));
        void* pLocal3 = sub_00000001403DBAB0((Object_1403DBAB0*)pArg1);
        sub_00000001403D33B0(pLocal2, pArg2, nArg3, pLocal3);
    }
    else
    {
        void* pLocal4 = &pArg1->n20;
        void* pLocal5 = operator new(16, sub_00000001403CE130(pLocal4, (void*)1));
        sub_00000001403D3330(pLocal5, pArg2, nArg3);
    }
    return 1;
}

// 0x00000001403DED60
void sub_00000001403DED60(Object_1403DED60* pArg1)
{
    if (sub_00000001403975D0(&pArg1->n08) && !sub_00000001403DBF50((LootFilterString*)(&pArg1->n08)))
        return;
    void* pLocal1;
    sub_00000001437905E0(&pLocal1);
    int nLocal2 = sub_0000000143791140(&pLocal1, sub_000000014033DC20(&pArg1->n08), 2, 0);
    if (!sub_000000014033AD30(&nLocal2))
    {
        sub_0000000143790650(&pLocal1);
        return;
    }
    unsigned int nLocal3 = ((int(*)(void*))sub_00000001403D26B0)(bcGetFileSize(&pLocal1));
    if (nLocal3 == 0)
    {
        sub_0000000143790650(&pLocal1);
        return;
    }
    Object_1403DED60_1 tLocal4;
    sub_0000000140345050(&tLocal4);
    sub_00000001403481C0(&tLocal4, (void*)(unsigned long long)nLocal3);
    sub_00000001403E5490((Object_1403E5490*)(&tLocal4), (void*)(unsigned long long)nLocal3);
    unsigned int nLocal5 = 0;
    int nLocal6 = bcReadFile(&pLocal1, sub_0000000140347B60(&tLocal4), nLocal3, (int*)(&nLocal5));
    if (!sub_000000014033AD30(&nLocal6) || (unsigned long long)nLocal5 != (unsigned long long)sub_0000000140348280(&tLocal4))
    {
        sub_0000000140345710(&tLocal4);
        sub_0000000143790650(&pLocal1);
        return;
    }
    void* pLocal7 = sub_0000000140348280(&tLocal4);
    void* pLocal8 = sub_0000000140347B60(&tLocal4);
    if (!LoadDocument((FJSONUtils*)(&pArg1->n30), pLocal8, pLocal7, (void*)"unknown file"))
    {
        void* pLocal9 = &pArg1->n30;
        sub_00000001403DD960(pLocal9, (void*)"{}");
        sub_0000000140345710(&tLocal4);
        sub_0000000143790650(&pLocal1);
        return;
    }
    sub_00000001403DCE30((Object_1403DCE30*)pArg1);
    sub_00000001403E1460((Object_1403E1460*)pArg1);
    sub_0000000140345710(&tLocal4);
    sub_0000000143790650(&pLocal1);
}

// 0x00000001403DF010
void* sub_00000001403DF010(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = sub_000000014035E1B0(pArg3);
    Object_1403DF010 tLocal4;
    sub_0000000140335390(pArg2, sub_00000001403D3C30(&tLocal4, pLocal3, pLocal2));
    sub_00000001403D4E00(&tLocal4);
    return pArg2;
}

// 0x00000001403DF0D0
void* sub_00000001403DF0D0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = sub_000000014035E1B0(pArg3);
    sub_00000001403353E0(pArg2, (void const*)pLocal3, (unsigned long long)pLocal2);
    return pArg2;
}

// 0x00000001403DF140
void* sub_00000001403DF140(Object_1403DD070_1* pArg1, long long nArg2, Object_1403DD070* pArg3, Object_1403DD070* pArg4)
{
    if (nArg2 == 0)
        return sub_00000001403DD070((Object_1403DD070_1*)((Object_1403DD070_1_inDF140*)pArg1), pArg4);
    if (!pArg4)
        return nullptr;
    pArg3 = (Object_1403DD070*)((long long)(&pArg3->n07) & 0xFFFFFFFFFFFFFFF8);
    pArg4 = (Object_1403DD070*)((long long)(&pArg4->n07) & 0xFFFFFFFFFFFFFFF8);
    if (pArg3 >= pArg4)
        return (void*)nArg2;
    if (nArg2 == (long long)(&((Object_1403DD070_1_inDF140*)pArg1)->p00->an18[((Object_1403DD070_1_inDF140*)pArg1)->p00->n08]) - (long long)pArg3)
    {
        long long nLocal1 = (long long)pArg4 - (long long)pArg3;
        if (((Object_1403DD070_1_inDF140*)pArg1)->p00->n08 + nLocal1 <= ((Object_1403DD070_1_inDF140*)pArg1)->p00->n00)
        {
            ((Object_1403DD070_1_inDF140*)pArg1)->p00->n08 += nLocal1;
            return (void*)nArg2;
        }
    }
    void* pLocal2 = sub_00000001403DD070((Object_1403DD070_1*)((Object_1403DD070_1_inDF140*)pArg1), pArg4);
    if (pLocal2)
    {
        if (pArg3)
            memcpy(pLocal2, (const void*)nArg2, (unsigned long long)pArg3);
        return pLocal2;
    }
    else
        return nullptr;
}

// 0x00000001403DF2E0
void* sub_00000001403DF2E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!pArg4)
    {
        free(pArg2);
        return nullptr;
    }
    return sub_0000000143AB1470(pArg2, (unsigned long long)pArg4);
}

// 0x00000001403DF380
void* sub_00000001403DF380(Object_1403DC950* pArg1, unsigned int nArg2, void* pArg3)
{
#line 1615 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    BC_ASSERT_TEXT(sub_00000001403DC950((Object_1403DC950*)((Object_1403DC950_inDF380*)pArg1)), "IsArray()");
    if (nArg2 > ((Object_1403DC950_inDF380*)pArg1)->n04)
    {
        long long nLocal1 = (unsigned long long)((Object_1403DC950_inDF380*)pArg1)->n04 * 16;
        void* pLocal2 = sub_000000014035DCE0((Object_14035DCE0*)((Object_1403DC950_inDF380*)pArg1));
        sub_00000001403DF7F0(((Object_1403DC950_inDF380*)pArg1), ((void*(*)(void*, void*, void*, void*))sub_00000001403DF140)(pArg3, pLocal2, (void*)nLocal1, (void*)((unsigned long long)nArg2 * 16)));
        ((Object_1403DC950_inDF380*)pArg1)->n04 = nArg2;
    }
    return ((Object_1403DC950_inDF380*)pArg1);
}

// 0x00000001403DF470
void sub_00000001403DF470(Object_1403DC2A0* pArg1, long long nArg2)
{
    long long nLocal1 = (long long)sub_00000001403DC2A0((Object_1403DC2A0*)((Object_1403DC2A0_inDF470*)pArg1));
    void* pLocal2 = ((Object_1403DC2A0_inDF470*)pArg1)->p00;
    void* pLocal3 = sub_00000001403DBE10((Object_1403DBE10*)((Object_1403DC2A0_inDF470*)pArg1));
    long long nLocal4 = ((Object_1403DC2A0_inDF470*)pArg1)->n10;
    ((Object_1403DC2A0_inDF470*)pArg1)->n10 = (long long)sub_00000001403DF2E0(pLocal2, (void*)nLocal4, pLocal3, (void*)nArg2);
    ((Object_1403DC2A0_inDF470*)pArg1)->n18 = ((Object_1403DC2A0_inDF470*)pArg1)->n10 + nLocal1;
    ((Object_1403DC2A0_inDF470*)pArg1)->n20 = ((Object_1403DC2A0_inDF470*)pArg1)->n10 + nArg2;
}

// 0x00000001403DF630
bool sub_00000001403DF630(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    return sub_00000001403E0FC0((Object_1403E0FC0*)pArg2) < (void*)nArg3;
}

// 0x00000001403DF690
void sub_00000001403DF690(Object_1403DF690* pArg1, int nArg2, void* pArg3)
{
    pArg1->n00 = nArg2;
    pArg1->p08 = pArg3;
}

// 0x00000001403DF6D0
void* sub_00000001403DF6D0(void* pArg1)
{
    sub_000000014035A910(pArg1, 0);
    void* pLocal1 = operator new(16, pArg1);
    sub_00000001403D3440(pLocal1, 4);
    return pArg1;
}

// 0x00000001403DF730
void sub_00000001403DF730(Object_1403DF730* pArg1, void* pArg2, unsigned int nArg3, void* pArg4)
{
    pArg1->n0E = 4;
    if (nArg3 != 0)
    {
        void* pLocal1 = sub_00000001403DD070((Object_1403DD070_1*)pArg4, (Object_1403DD070*)((void*)((unsigned long long)nArg3 * 16)));
        sub_00000001403DF7F0(pArg1, pLocal1);
        memcpy(pLocal1, pArg2, (unsigned long long)nArg3 * 16);
    }
    else
        sub_00000001403DF7F0(pArg1, nullptr);
    pArg1->n04 = nArg3;
    pArg1->n00 = nArg3;
}

// 0x00000001403DF850
void sub_00000001403DF850(unsigned char* pArg1, int nArg2)
{
    pArg1[13] = (unsigned char)(13 - nArg2);
}

// 0x00000001403DF8E0
void* sub_00000001403DF8E0(void* pArg1)
{
    sub_000000014035A910(pArg1, 0);
    void* pLocal1 = operator new(16, pArg1);
    sub_00000001403D3440(pLocal1, 3);
    return pArg1;
}

// 0x00000001403DF940
void sub_00000001403DF940(Object_1403DF940* pArg1, void* pArg2, unsigned int nArg3, void* pArg4)
{
    pArg1->n0E = 3;
    if (nArg3 != 0)
    {
        void* pLocal1 = sub_00000001403DD070((Object_1403DD070_1*)pArg4, (Object_1403DD070*)((void*)((unsigned long long)nArg3 * 32)));
        sub_00000001403DF880(pArg1, pLocal1);
        memcpy(pLocal1, pArg2, (unsigned long long)nArg3 * 32);
    }
    else
        sub_00000001403DF880(pArg1, nullptr);
    pArg1->n04 = nArg3;
    pArg1->n00 = nArg3;
}

// 0x00000001403DFA00
void sub_00000001403DFA00(Object_1403DFA00* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n30;
    sub_00000001403DF690((Object_1403DF690*)pLocal1, nArg2, pArg3);
}

// 0x00000001403DFAD0
void sub_00000001403DFAD0(Object_1403DFAD0_1* pArg1, Object_1403DFAD0* pArg2, void* pArg3)
{
    void* pLocal1 = 0;
    if (sub_00000001403E1400(pArg2->n08))
    {
        pArg1->n0E = 0x1C05;
        void* pLocal2 = pArg1;
        sub_00000001403DF850((unsigned char*)pLocal2, pArg2->n08);
        pLocal1 = pArg1;
    }
    else
    {
        pArg1->n0E = 0xC05;
        pArg1->n00 = pArg2->n08;
        pLocal1 = sub_00000001403DD070((Object_1403DD070_1*)pArg3, (Object_1403DD070*)(unsigned long long)(pArg2->n08 + 1));
        sub_000000014035F4C0((Object_14035F4C0*)pArg1, pLocal1);
    }
    unsigned long long nLocal3 = (unsigned long long)pArg2->n08;
    void* pLocal4 = sub_0000000140357490(pArg2);
    memcpy(pLocal1, pLocal4, nLocal3);
    ((unsigned char*)pLocal1)[pArg2->n08] = 0;
}

// 0x00000001403DFC10
void sub_00000001403DFC10(Object_1403DFC10* pArg1)
{
    if (sub_00000001403DB220(pArg1))
    {
        sub_00000001419C9240(pArg1->p10);
        pArg1->p10 = nullptr;
        pArg1->p18 = nullptr;
        pArg1->p20 = nullptr;
        return;
    }
    sub_00000001403DF540(pArg1, sub_00000001403DC2D0(pArg1));
}

// 0x00000001403DFCA0
bool sub_00000001403DFCA0(Object_1403DFCA0* pArg1)
{
    return ((long long)pArg1->p00 & 0x8000000000000000ULL) != 0;
}

// 0x00000001403DFCF0
void* sub_00000001403DFCF0(long long* pArg1)
{
    return (void*)(*pArg1 & 0xFFFFFFFFFFFFF);
}

// 0x00000001403DFDB0
bool sub_00000001403DFDB0(Object_1403DFDB0* pArg1)
{
    void* pLocal1 = &pArg1->n20;
    void* pLocal2 = operator new(16, sub_00000001403CE130(pLocal1, (void*)1));
    sub_00000001403D3440(pLocal2, 4);
    return true;
}

// 0x00000001403DFE20
bool sub_00000001403DFE20(Object_1403DFE20* pArg1)
{
    sub_00000001403DE4E0((Object_1403DE4E0*)pArg1, 4);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = operator new(16, sub_00000001403CE0F0(pLocal1, (void*)1));
    sub_00000001403D4740((Object_1403D4740*)pLocal2, 1);
    return sub_00000001403E2010((void**)pArg1);
}

// 0x00000001403DFEA0
bool sub_00000001403DFEA0(Object_1403DFEA0* pArg1)
{
    void* pLocal1 = &pArg1->n20;
    void* pLocal2 = operator new(16, sub_00000001403CE130(pLocal1, (void*)1));
    sub_00000001403D3440(pLocal2, 3);
    return true;
}

// 0x00000001403DFF10
bool sub_00000001403DFF10(Object_1403DFF10* pArg1)
{
    sub_00000001403DE4E0((Object_1403DE4E0*)pArg1, 3);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = operator new(16, sub_00000001403CE0F0(pLocal1, (void*)1));
    sub_00000001403D4740((Object_1403D4740*)pLocal2, 0);
    return sub_00000001403E2050((void**)pArg1);
}

// 0x00000001403E0090
bool sub_00000001403E0090(void* pArg1, void* str, int nArg3, unsigned char nArg4)
{
#line 111 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\prettywriter.h"
    BC_ASSERT(str != 0);
    sub_00000001403DE4E0((Object_1403DE4E0*)pArg1, 5);
    return sub_00000001403DB850((Object_1403DB850*)pArg1, sub_00000001403E2090((StringBuffer**)pArg1, str, nArg3));
}

// 0x00000001403E0130
void sub_00000001403E0130(double dArg1, Object_1403D42B0_2* pArg2, int dLen, int nArg4)
{
#line 209 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\strtod.h"
    BC_ASSERT(dLen >= 0);
    Object_1403D42B0_inE0130 tLocal1;
    sub_00000001403D42B0((Object_1403D42B0*)(&tLocal1), pArg2, (Object_1403D42B0_1*)(unsigned long long)(unsigned int)dLen);
    void* pLocal2;
    sub_00000001403D4610((double*)(&pLocal2), dArg1);
    int nLocal3 = sub_00000001403D9EE0(sub_00000001403E1440((double*)(&pLocal2)), &tLocal1, nArg4);
    if (nLocal3 < 0)
    {
        sub_00000001403E1440((double*)(&pLocal2));
        return;
    }
    else
    {
        if (nLocal3 == 0)
        {
            if ((long long)sub_00000001403DFCF0((long long*)(&pLocal2)) & 1)
            {
                sub_00000001403DD520((Object_1403DD520**)(&pLocal2));
                return;
            }
            else
            {
                sub_00000001403E1440((double*)(&pLocal2));
                return;
            }
            return;
        }
        sub_00000001403DD520((Object_1403DD520**)(&pLocal2));
    }
}

// 0x00000001403E02A0
bool sub_00000001403E02A0(const char* decimals, int dLen, int dExp, double* result)
{
    unsigned long long significand = 0;
    int i = 0;
    for (; i < dLen; i++)
    {
        if (significand > 0x1999999999999999ULL || (significand == 0x1999999999999999ULL && decimals[i] > '5'))
            break;
        significand = significand * 10u + static_cast<unsigned>(decimals[i] - '0');
    }

    if (i < dLen && decimals[i] >= '5')
        significand++;

    int remaining = dLen - i;
    const int kUlpShift = 3;
    const int kUlp = 1 << kUlpShift;
    long long error = (remaining == 0) ? 0 : kUlp / 2;

    Element_1403D45D0 v(significand, 0);
    v = v.sub_00000001403DD5A0();
    error <<= -v.e;

    dExp += remaining;

    int actualExp;
    Element_1403D45D0 cachedPower = By_E02A0::sub_00000001403DBBF0(dExp, &actualExp);
    if (actualExp != dExp)
    {
        static const Element_1403D45D0 kPow10[] =
        {
            Element_1403D45D0(0xA000000000000000ULL, -60),
            Element_1403D45D0(0xC800000000000000ULL, -57),
            Element_1403D45D0(0xFA00000000000000ULL, -54),
            Element_1403D45D0(0x9C40000000000000ULL, -50),
            Element_1403D45D0(0xC350000000000000ULL, -47),
            Element_1403D45D0(0xF424000000000000ULL, -44),
            Element_1403D45D0(0x9896800000000000ULL, -40)
        };
        int adjustment = dExp - actualExp;
#line 168 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\strtod.h"
        BC_ASSERT(adjustment >= 1 && adjustment < 8);
        v = v.sub_00000001403D5BA0(kPow10[adjustment - 1]);
        if (dLen + adjustment > 19)
            error += kUlp / 2;
    }

    v = v.sub_00000001403D5BA0(cachedPower);

    error += kUlp + (error == 0 ? 0 : 1);

    const int oldExp = v.e;
    v = v.sub_00000001403DD5A0();
    error <<= oldExp - v.e;

    const int effectiveSignificandSize = sub_00000001403DB190(64 + v.e);
    int precisionSize = 64 - effectiveSignificandSize;
    if (precisionSize + kUlpShift >= 64)
    {
        int scaleExp = (precisionSize + kUlpShift) - 63;
        v.f >>= scaleExp;
        v.e += scaleExp;
        error = (error >> scaleExp) + 1 + kUlp;
        precisionSize -= scaleExp;
    }

    Element_1403D45D0 rounded(v.f >> precisionSize, v.e + precisionSize);
    const unsigned long long precisionBits = (v.f & ((1ULL << precisionSize) - 1)) * kUlp;
    const unsigned long long halfWay = (1ULL << (precisionSize - 1)) * kUlp;
    if (precisionBits >= halfWay + static_cast<unsigned>(error))
    {
        rounded.f++;
        if (rounded.f & (0x0010000000000000ULL << 1))
        {
            rounded.f >>= 1;
            rounded.e++;
        }
    }

    *result = rounded.sub_00000001403E1010();

    return halfWay - static_cast<unsigned>(error) >= precisionBits || precisionBits >= halfWay + static_cast<unsigned>(error);
}

// 0x00000001403E0A20
unsigned char sub_00000001403E0A20(double dArg1, int nArg2, double* pArg3)
{
    if (nArg2 > 22 && nArg2 < 38)
    {
        dArg1 *= sub_00000001403DDEF0(nArg2 - 22);
        nArg2 = 22;
    }
    if (nArg2 >= -22 && nArg2 <= 22 && 9007199254740991.0 >= dArg1)
    {
        *pArg3 = sub_00000001403DB910(dArg1, nArg2);
        return 1;
    }
    else
        return 0;
}

// 0x00000001403E0AD0
double sub_00000001403E0AD0(double fArg1, int nArg2, unsigned long long nArg3, unsigned long long nArg4, unsigned long long nArg5, int nArg6)
{
#line 227 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\strtod.h"
    BC_ASSERT_TEXT(fArg1 >= 0.0, "d >= 0.0");
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\strtod.h"
    BC_ASSERT_TEXT(nArg4 >= 1, "length >= 1");
    double fLocal1 = 0.0f;
    if (sub_00000001403E0A20(fArg1, nArg2, &fLocal1))
    {
        return fLocal1;
    }
#line 234 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\strtod.h"
    BC_ASSERT_TEXT(nArg4 <= 0x7FFFFFFF, "length <= INT_MAX");
    int nLocal2 = *(int*)&nArg4;
#line 237 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\strtod.h"
    BC_ASSERT_TEXT(nArg4 >= nArg5, "length >= decimalPosition");
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\strtod.h"
    BC_ASSERT_TEXT(nArg4 - nArg5 <= 0x7FFFFFFF, "length - decimalPosition <= INT_MAX");
    int nLocal3 = (int)(nArg4 - nArg5);
#line 241 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\strtod.h"
    BC_ASSERT_TEXT(nArg6 >= (-2147483647 - 1) + nLocal3, "exp >= INT_MIN + dExpAdjust");
    int nLocal4 = nArg6 - nLocal3;
#line 245 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\strtod.h"
    BC_ASSERT_TEXT(nLocal4 <= 0x7FFFFFFF - nLocal2, "dExp <= INT_MAX - dLen");
    while (nLocal2 > 0 && ((Object_1403E0AD0*)nArg3)->n00 == 48)
    {
        --nLocal2;
        ++nArg3;
    }
    while (nLocal2 > 0 && (char)((unsigned char*)((void*)nArg3))[nLocal2 - 1] == 48)
    {
        --nLocal2;
        ++nLocal4;
    }
    if (!nLocal2)
    {
        return 0.0f;
    }
    int nLocal5 = 768;
    if (nLocal2 > 768)
    {
        nLocal4 = nLocal4 + nLocal2 - 768;
        nLocal2 = 768;
    }
    if (nLocal2 + nLocal4 <= -324)
    {
        return 0.0f;
    }
    if (nLocal2 + nLocal4 > 309)
    {
        return sub_00000001403E4B80();
    }
    if (sub_00000001403E02A0((const char*)((void*)nArg3), nLocal2, nLocal4, (double*)(&fLocal1)))
    {
        return fLocal1;
    }
    return ((double(*)(double, Object_1403D42B0_2*, int, int))sub_00000001403E0130)(fLocal1, (Object_1403D42B0_2*)nArg3, nLocal2, nLocal4);
}

// 0x00000001403E0E90
double sub_00000001403E0E90(double dArg1, int nArg2)
{
    if (nArg2 < -308)
    {
        dArg1 = sub_00000001403DB910(dArg1, -308);
        dArg1 = sub_00000001403DB910(dArg1, nArg2 + 308);
    }
    else
        dArg1 = sub_00000001403DB910(dArg1, nArg2);
    return dArg1;
}

// 0x00000001403E0F20
bool sub_00000001403E0F20(bool** pArg1)
{
    bool bLocal1 = **pArg1;
    ++*pArg1;
    return bLocal1;
}

// 0x00000001403E0FC0
void* sub_00000001403E0FC0(Object_1403E0FC0* pArg1)
{
    return (void*)(pArg1->n00 - pArg1->n08);
}

// 0x00000001403E1010
double sub_00000001403E1010(Object_1403E1010* pArg1)
{
#line 146 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\diyfp.h"
    BC_ASSERT_TEXT(pArg1->n00 <= 0x1FFFFFFFFFFFFF, "f <= kDpHiddenBit + kDpSignificandMask");
    if (pArg1->n08 < -1074)
        return 0.0f;
    if (pArg1->n08 >= 972)
        return sub_00000001403E4B80();
    long long nLocal1 = (long long)(pArg1->n08 == -1074 && !(pArg1->n00 & 0x10000000000000) ? nullptr : (void*)(long long)(pArg1->n08 + 0x433));
    long long nLocal2 = pArg1->n00 & 0xFFFFFFFFFFFFF | nLocal1 << 52;
    return *(double*)&nLocal2;
}

// 0x00000001403E1140
int sub_00000001403E1140(void* pArg1, unsigned char nArg2)
{
    if (0 != 1)
        return g_0000000145BDBB50[(unsigned long long)(unsigned int)nArg2];
    else
        return 10;
}

// 0x00000001403E1400
bool sub_00000001403E1400(unsigned int nArg1)
{
    return nArg1 <= 13;
}

// 0x00000001403E1440
double sub_00000001403E1440(double* pArg1)
{
    return *pArg1;
}

// 0x00000001403E1460
void sub_00000001403E1460(Object_1403E1460* pArg1)
{
    if (!pArg1->nA8)
    {
        void* pLocal2;
        Object_1403E1460_1 tLocal1;
        sub_00000001403C6280(&tLocal1, sub_00000001403D2E10(&pLocal2, pArg1));
        pArg1->nA8 = sub_00000001419F50E0(sub_000000014033DC20(&pArg1->n08), &tLocal1);
        sub_00000001403D4E20(&tLocal1);
    }
}

// 0x00000001403E1610
bool sub_00000001403E1610(Object_1403E1610* pArg1, double dArg2)
{
    void* pLocal1;
    if (sub_00000001403DCBA0((Object_1403DCBA0*)(sub_00000001403D4610((double*)(&pLocal1), dArg2))))
    {
        if (0 != 1)
            return false;
        void* pLocal2;
        if (sub_00000001403DCB30((long long*)(sub_00000001403D4610((double*)(&pLocal2), dArg2))))
        {
            PutReserve(*pArg1->p00, 3);
            sub_00000001403CE690((String_140753900*)pArg1->p00, 78);
            sub_00000001403CE690((String_140753900*)pArg1->p00, 97);
            sub_00000001403CE690((String_140753900*)pArg1->p00, 78);
            return true;
        }
        Object_1403E1610_1 tLocal3;
        if (sub_00000001403DFCA0((Object_1403DFCA0*)(sub_00000001403D4610((double*)(&tLocal3), dArg2))))
        {
            PutReserve(*pArg1->p00, 9);
            sub_00000001403CE690((String_140753900*)pArg1->p00, 45);
        }
        else
            PutReserve(*pArg1->p00, 8);
        sub_00000001403CE690((String_140753900*)pArg1->p00, 73);
        sub_00000001403CE690((String_140753900*)pArg1->p00, 110);
        sub_00000001403CE690((String_140753900*)pArg1->p00, 102);
        sub_00000001403CE690((String_140753900*)pArg1->p00, 105);
        sub_00000001403CE690((String_140753900*)pArg1->p00, 110);
        sub_00000001403CE690((String_140753900*)pArg1->p00, 105);
        sub_00000001403CE690((String_140753900*)pArg1->p00, 116);
        sub_00000001403CE690((String_140753900*)pArg1->p00, 121);
        return true;
    }
    StringBuffer* pLocal4 = pArg1->p00;
    long long nLocal5 = (long long)sub_00000001403DE800(pLocal4, (void*)25);
    long long nLocal6 = (long long)sub_00000001403E4450(dArg2, (unsigned char*)nLocal5, pArg1->n38);
    StringBuffer* pLocal7 = pArg1->p00;
    sub_00000001403DDAB0(pLocal7, (void*)(25 - (nLocal6 - nLocal5)));
    return true;
}

// 0x00000001403E1880
bool sub_00000001403E1880(void** pArg1)
{
    void* pLocal1 = *pArg1;
    sub_00000001403DEA40(pLocal1, 93);
    return true;
}

// 0x00000001403E18C0
bool sub_00000001403E18C0(void** pArg1)
{
    void* pLocal1 = *pArg1;
    sub_00000001403DEA40(pLocal1, 125);
    return true;
}

// 0x00000001403E1900
void* sub_00000001403E1900(unsigned int nArg1, unsigned char* pArg2)
{
    if ((int)nArg1 < 0)
    {
        *pArg2 = 45;
        ++pArg2;
        nArg1 = -nArg1;
    }
    if ((int)nArg1 >= 100)
    {
        *pArg2 = (unsigned char)((signed char)(unsigned char)((int)nArg1 / 100) + 48);
        ++pArg2;
        nArg1 = (int)nArg1 % 100;
        unsigned char* pLocal1 = (unsigned char*)((long long)sub_00000001403DBE70() + (long long)(int)(nArg1 << 1));
        *pArg2 = pLocal1[0];
        ++pArg2;
        *pArg2 = pLocal1[1];
        ++pArg2;
    }
    else if ((int)nArg1 >= 10)
    {
        unsigned char* pLocal2 = (unsigned char*)((long long)sub_00000001403DBE70() + (long long)(int)(nArg1 << 1));
        *pArg2 = pLocal2[0];
        ++pArg2;
        *pArg2 = pLocal2[1];
        ++pArg2;
    }
    else
    {
        *pArg2 = (unsigned char)((signed char)(unsigned char)nArg1 + 48);
        ++pArg2;
    }
    return pArg2;
}

// 0x00000001403E1AD0
void* sub_00000001403E1AD0(Object_1403E1AD0* pArg1)
{
    long long nLocal1 = (unsigned long long)(long long)sub_00000001403DC2A0((Object_1403DC2A0*)(&pArg1->n08)) / 16 * (unsigned long long)pArg1->n44;
    return sub_00000001403CE600(pArg1->p00, pArg1->n40, (void*)nLocal1);
}

// 0x00000001403E1B40
unsigned char sub_00000001403E1B40(void** pArg1, void* pArg2)
{
    void* pLocal1 = *pArg1;
    long long nLocal2 = (long long)sub_00000001403DE800(pLocal1, (void*)21);
    long long nLocal3 = (long long)((void*(*)(void*, void*))sub_00000001403E4AD0)(pArg2, (void*)nLocal2);
    void* pLocal4 = *pArg1;
    sub_00000001403DDAB0(pLocal4, (void*)(21 - (nLocal3 - nLocal2)));
    return 1;
}

// 0x00000001403E1BE0
bool sub_00000001403E1BE0(Object_1403E1BE0* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_00000001403DE800(pLocal1, (void*)11);
    void* pLocal3 = sub_00000001403E4A30(nArg2, (unsigned char*)pLocal2);
    void* pLocal4 = pArg1->p00;
    sub_00000001403DDAB0(pLocal4, (void*)(11 - (long long)((char*)pLocal3 - (char*)pLocal2)));
    return true;
}

// 0x00000001403E1C80
void sub_00000001403E1C80(Object_1403E1C80* pArg1)
{
    if (sub_00000001403975D0(&pArg1->n08))
    {
        return;
    }
    Object_1403E1C80_1 tLocal1;
    sub_0000000140354060((Object_140354060*)(&tLocal1), 0, (void*)1024, 0);
    sub_00000001403D51B0((Object_1403D51B0*)(&pArg1->n30), (Object_1403D51B0_1*)(&tLocal1));
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
    sub_00000001403DF8E0(&pArg1->n30);
    void* pLocal2 = sub_00000001403DBAB0((Object_1403DBAB0*)(&pArg1->n30));
    Object_1403E1C80_2 tLocal3;
    sub_0000000140354340(&tLocal3);
    sub_00000001403DDDE0(&tLocal3, &pArg1->n90, pLocal2);
    void* pLocal4 = &pArg1->n30;
    Object_1403E1C80_3 tLocal6;
    void* pLocal5 = &tLocal6;
    sub_00000001403D9910(pLocal4, (Object_140354240_1*)sub_00000001403C5C90((Object_1403C5C90*)pLocal5, (void*)"macroList"), &tLocal3, pLocal2);
    Object_1403E1C80_4 tLocal7;
    sub_00000001403D3010(&tLocal7, 0, (void*)256);
    Object_1403E1C80_5 tLocal8;
    sub_00000001403D3740((Object_1403D3740*)(&tLocal8), &tLocal7, 0, (void*)32);
    void* pLocal9 = &pArg1->n30;
    sub_00000001403C6A90((Object_1403C6A90_3*)pLocal9, &tLocal8);
    void* pLocal10;
    sub_00000001437905E0(&pLocal10);
    int nLocal11 = sub_0000000143791140(&pLocal10, sub_000000014033DC20(&pArg1->n08), 4, 0);
    if (sub_000000014033AD30(&nLocal11))
    {
        sub_00000001403DB8A0((Object_1403DB8A0*)pArg1);
        void* pLocal12 = sub_00000001403DC300((Object_1403DC300*)(&tLocal7));
        void* pLocal13 = (void*)strlen((const char*)pLocal12);
        int nLocal14 = 0;
        int nLocal15 = bcWriteFile(&pLocal10, pLocal12, ((int(*)(void*))sub_00000001403D26B0)(pLocal13), &nLocal14);
        bcCloseFile(&pLocal10);
        sub_00000001403E1460((Object_1403E1460*)pArg1);
    }
    sub_0000000143790650(&pLocal10);
    sub_00000001403D4C90(&tLocal8);
    sub_00000001403D4C60(&tLocal7);
    sub_0000000140355DA0(&tLocal3);
}

// 0x00000001403E1F90
bool sub_00000001403E1F90(Object_1403E1F90* pArg1)
{
    PutReserve(*(StringBuffer*)pArg1->p00, 4);
    sub_00000001403CE690((String_140753900*)pArg1->p00, 110);
    sub_00000001403CE690((String_140753900*)pArg1->p00, 117);
    sub_00000001403CE690((String_140753900*)pArg1->p00, 108);
    sub_00000001403CE690((String_140753900*)pArg1->p00, 108);
    return true;
}

// 0x00000001403E2010
bool sub_00000001403E2010(void** pArg1)
{
    void* pLocal1 = *pArg1;
    sub_00000001403DEA40(pLocal1, 91);
    return true;
}

// 0x00000001403E2050
bool sub_00000001403E2050(void** pArg1)
{
    void* pLocal1 = *pArg1;
    sub_00000001403DEA40(pLocal1, 123);
    return true;
}

// 0x00000001403E2090
bool sub_00000001403E2090(StringBuffer** pArg1, void* pArg2, int nArg3)
{
    if (0 != 1)
        PutReserve(**pArg1, (unsigned long long)(unsigned int)(nArg3 * 6 + 2));
    else
        PutReserve(**pArg1, (unsigned long long)(unsigned int)(nArg3 * 12 + 2));
    sub_00000001403CE690((String_140753900*)*pArg1, 34);
    Object_1403D3110 tLocal1;
    sub_00000001403D3110(&tLocal1, pArg2);
    while (((bool(*)(void*, void*, void*))sub_00000001403DF630)(pArg1, &tLocal1, (void*)(unsigned long long)(unsigned int)nArg3))
    {
        char cLocal2 = Peek_1403DDA60((Object_1403DDA60_1*)(&tLocal1));
        if (0)
        {
            unsigned int codepoint;
            if (!sub_00000001403C7910(&tLocal1, (int*)(&codepoint)))
                return false;
            sub_00000001403CE690((String_140753900*)*pArg1, 92);
            sub_00000001403CE690((String_140753900*)*pArg1, 117);
            if (codepoint <= 0xD7FF || codepoint >= 0xE000 && codepoint <= 0xFFFF)
            {
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned long long)(codepoint >> 12 & 0xF)]);
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned long long)(codepoint >> 8 & 0xF)]);
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned long long)(codepoint >> 4 & 0xF)]);
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned long long)(codepoint & 0xF)]);
            }
            else
            {
#line 413 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\writer.h"
                BC_ASSERT(codepoint >= 0x010000 && codepoint <= 0x10FFFF);
                unsigned int nLocal3 = codepoint - 0x10000;
                unsigned int nLocal4 = (nLocal3 >> 10) + 0xD800;
                unsigned int nLocal5 = (nLocal3 & 0x3FF) + 0xDC00;
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned long long)(nLocal4 >> 12 & 0xF)]);
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned long long)(nLocal4 >> 8 & 0xF)]);
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned long long)(nLocal4 >> 4 & 0xF)]);
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned long long)(nLocal4 & 0xF)]);
                sub_00000001403CE690((String_140753900*)*pArg1, 92);
                sub_00000001403CE690((String_140753900*)*pArg1, 117);
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned long long)(nLocal5 >> 12 & 0xF)]);
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned long long)(nLocal5 >> 8 & 0xF)]);
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned long long)(nLocal5 >> 4 & 0xF)]);
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned long long)(nLocal5 & 0xF)]);
            }
        }
        else if (0 != 1 && g_0000000145BDB4A0[(unsigned long long)(unsigned int)(unsigned char)cLocal2])
        {
            sub_00000001403E0F20((bool**)(&tLocal1));
            sub_00000001403CE690((String_140753900*)*pArg1, 92);
            sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB4A0[(unsigned long long)(unsigned int)(unsigned char)cLocal2]);
            if (g_0000000145BDB4A0[(unsigned long long)(unsigned int)(unsigned char)cLocal2] == 117)
            {
                sub_00000001403CE690((String_140753900*)*pArg1, 48);
                sub_00000001403CE690((String_140753900*)*pArg1, 48);
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned char)cLocal2 >> 4]);
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned char)cLocal2 & 0xF]);
            }
        }
        else if (!(0 ? sub_00000001403D0260(&tLocal1, *pArg1) : sub_00000001403CF180(&tLocal1, *pArg1)))
            return false;
    }
    sub_00000001403CE690((String_140753900*)*pArg1, 34);
    return true;
}

// 0x00000001403E2620
bool sub_00000001403E2620(Object_1403E2620* pArg1, unsigned long long nArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_00000001403DE800(pLocal1, (void*)20);
    void* pLocal3 = sub_00000001403E6070(nArg2, (unsigned char*)pLocal2);
    void* pLocal4 = pArg1->p00;
    sub_00000001403DDAB0(pLocal4, (void*)(20 - (long long)((char*)pLocal3 - (char*)pLocal2)));
    return true;
}

// 0x00000001403E26C0
unsigned char sub_00000001403E26C0(void** pArg1, int nArg2)
{
    void* pLocal1 = *pArg1;
    long long nLocal2 = (long long)sub_00000001403DE800(pLocal1, (void*)10);
    long long nLocal3 = (long long)sub_00000001403E58D0(nArg2, (void*)nLocal2);
    void* pLocal4 = *pArg1;
    sub_00000001403DDAB0(pLocal4, (void*)(10 - (nLocal3 - nLocal2)));
    return 1;
}

// 0x00000001403E2760
void* sub_00000001403E2760(Object_1403E2760* pArg1, void* pArg2)
{
    if (pArg2 > (void*)((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
    {
        sub_00000001403E3C90((Array_1403E2A00*)pArg1, (Element_1403E2A00*)sub_00000001403E3FC0(pArg1, pArg2));
        ((Bits64_0_63*)&pArg1->p10)->b = (long long)pArg2;
    }
    return pArg1->p00;
}

// 0x00000001403E2820
void sub_00000001403E2820(Array_1403E2820* pThis, Array_1403E2820* pOther)
{
    if (sub_00000001403C6770(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001403D40D0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001403D40D0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001403D14B0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001403E3C40(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x00000001403E2A00
void sub_00000001403E2A00(Array_1403E2A00* pThis, Array_1403E2A00* pOther)
{
    if (sub_00000001403C6780(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001403D4100(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001403D4100(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001403D15E0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001403E3C90(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x00000001403E2EC0
void sub_00000001403E2EC0(Object_1403E2EC0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001403D1760((Object_1403D1760*)(pArg1->p00), (Object_1403E2EC0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001403E2DA0(pArg1);
}

// 0x00000001403E2F70
void sub_00000001403E2F70(Object_1403E2F70* pArg1)
{
    unsigned char nLocal1;
    sub_00000001403D1820(pArg1->p00, (Object_1403E2F70_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001403E2E60(pArg1);
}

// 0x00000001403E30E0
void sub_00000001403E30E0(Object_1403E30E0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001403C63B0(&nLocal1, pArg1);
    Object_1403E30E0_1* pLocal2 = pArg1->p08 ? pArg1->p08 : (Object_1403E30E0_1*)8;
    while ((void*)pLocal2 < (void*)(&pArg1->p08->n01))
    {
        pLocal2 = (Object_1403E30E0_1*)((long long)pLocal2 << 1);
    }
    void** pLocal3 = (void**)sub_00000001403E3EA0(&nLocal1, pLocal2);
    long long nLocal4 = pArg1->n10 / 4 & (long long)((char*)pArg1->p08 - 1);
    memcpy(pLocal3, (const void*)(&pArg1->p00[nLocal4]), (long long)pArg1->p08 - nLocal4 << 3);
    memcpy((void*)((long long)(&pLocal3[(long long)pArg1->p08]) - (nLocal4 << 3)), (const void*)pArg1->p00, nLocal4 << 3);
    memset(&pLocal3[(long long)pArg1->p08], 0, (long long)pLocal2 - (long long)pArg1->p08 << 3);
    sub_00000001403E42C0(&nLocal1, pArg1->p00);
    pArg1->p00 = pLocal3;
    pArg1->p08 = pLocal2;
    pArg1->n10 %= 4;
}

// 0x00000001403E3620
void sub_00000001403E3620(Array_1403E3620* pArray)
{
    pArray->nCapacity = 0x1F;
    pArray->bFixed = 1;
}

// 0x00000001403E36D0
void sub_00000001403E36D0(Object_1403E36D0* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 16);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// 0x00000001403E39D0
void sub_00000001403E39D0(Object_140336000* pArg1, void* pArg2)
{
    sub_00000001403E3620((Array_1403E3620*)pArg1);
    long long nLocal1 = (long long)sub_000000014033EFC0(pArg2);
    if ((unsigned long long)nLocal1 <= (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
    {
        void* pLocal2 = sub_000000014033DF70(pArg2);
        void* pLocal3 = pArg1->p00;
        ((void*(*)(void*, void*, void*))sub_0000000140336210)(pLocal3, pLocal2, (void*)nLocal1);
        sub_0000000140336000(pArg1, (void*)nLocal1);
        return;
    }
    if (sub_0000000140334F40(pArg1, pArg2))
    {
        ((void(*)(void*, void*))sub_0000000140336510)(pArg1, (void*)nLocal1);
        void* pLocal4 = sub_000000014033DF70(pArg2);
        void* pLocal5 = pArg1->p00;
        ((void*(*)(void*, void*, void*))sub_0000000140336210)(pLocal5, pLocal4, (void*)nLocal1);
        sub_0000000140336000(pArg1, (void*)nLocal1);
        return;
    }
    sub_0000000140335E50((Object_140335E50*)pArg1, (Object_140335E50_1*)sub_00000001403352C0(pArg2));
}

// 0x00000001403E3CE0
void sub_00000001403E3CE0(Object_1403E3CE0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001403D1D00((Object_1403D1D00_1*)(pArg1->p00), (Object_1403D1D00_1*)((Object_1403E3CE0_1*)pArg1->p00 + (pArg1->n08)), (Object_1403D1D00*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001403D1760((Object_1403D1760*)(pArg1->p00), (Object_1403E3CE0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_00000001403E2DA0(pArg1);
}

// 0x00000001403E3F00
void* sub_00000001403E3F00(void* pArg1, void* pArg2)
{
    Object_1403E3F00_1* pLocal1 = (Object_1403E3F00_1*)FOG_GetAllocator();
    return ((void* (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0x3C0), 16);
}

// 0x00000001403E4020
void* sub_00000001403E4020(void* pArg1, void* pArg2)
{
    Object_1403E4020_1* pLocal1 = (Object_1403E4020_1*)((IAllocator_415AEB00*)FOG_GetAllocator());
    return ((void* (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 920), 16);
}

// 0x00000001403E41F0
void sub_00000001403E41F0(Object_1403E41F0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001403D1820(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], nLocal1);
    pArg1->p08 = nullptr;
}

// 0x00000001403E4250
int sub_00000001403E4250(Object_1403E4250* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    return ((int(*)(void*, void*, void*, void*, void*, void*))sub_0000000140353380)(pArg1->p00, pArg1->p08, pArg2, pArg3, pArg4, pArg5);
}

// 0x00000001403E4450
void* sub_00000001403E4450(double dArg1, unsigned char* pArg2, int maxDecimalPlaces)
{
#line 217 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\dtoa.h"
    BC_ASSERT(maxDecimalPlaces >= 1);
    Object_1403E4450 tLocal1;
    sub_00000001403D4610((double*)(&tLocal1), dArg1);
    if (sub_00000001403DCD10((long long*)(&tLocal1)))
    {
        if (sub_00000001403DFCA0((Object_1403DFCA0*)(&tLocal1)))
        {
            *pArg2 = 45;
            ++pArg2;
        }
        pArg2[0] = 48;
        pArg2[1] = 46;
        pArg2[2] = 48;
        return &pArg2[3];
    }
    else
    {
        if (0.0 > dArg1)
        {
            *pArg2 = 45;
            ++pArg2;
            dArg1 = -dArg1;
        }
        int nLocal2;
        int nLocal3;
        sub_00000001403DC390(dArg1, pArg2, &nLocal2, &nLocal3);
        return sub_00000001403DDFA0((char*)pArg2, nLocal2, nLocal3, maxDecimalPlaces);
    }
}

// 0x00000001403E46F0
void* sub_00000001403E46F0(Object_1403E46F0_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x00000001403E4750
void* sub_00000001403E4750(Object_1403E4750_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x00000001403E4770
void* sub_00000001403E4770(Object_1403E4770* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    long long nLocal3 = (long long)sub_00000001403D2540(pLocal2, (void*)(pArg1->n00 + pArg1->n08), pLocal1);
    unsigned char nLocal4;
    sub_00000001403434C0((void*)nLocal3, (void*)(pArg1->n00 + pArg1->n08), nLocal4);
    pArg1->n08 = nLocal3 - pArg1->n00;
    return pLocal1;
}

// 0x00000001403E4850
void* sub_00000001403E4850(Object_1403E4850_2* pArg1, Object_1403E4850* pArg2)
{
    Object_1403E4850* pLocal1 = pArg2;
    void* pLocal2 = sub_00000001403D25B0((char*)(&pLocal1->n10), (char*)(&pArg1->p00[pArg1->n08]), (char*)pLocal1);
    unsigned char nLocal3;
    sub_00000001403D1760((Object_1403D1760*)pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}

// 0x00000001403E4A00
void sub_00000001403E4A00(sub_00000001403E4A00_Object* pObject)
{
    sub_00000001403E3B20(pObject, (Object140BAB830*)pObject->pValue);
}

// 0x00000001403E4A30
void* sub_00000001403E4A30(int nArg1, unsigned char* buffer)
{
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\itoa.h"
    BC_ASSERT(buffer != 0);
    int nLocal1 = nArg1;
    if (nArg1 < 0)
    {
        *buffer = 45;
        ++buffer;
        nLocal1 = ~nLocal1 + 1;
    }
    return sub_00000001403E58D0(nLocal1, buffer);
}

// 0x00000001403E4AD0
void* sub_00000001403E4AD0(void* pArg1, unsigned long long buffer)
{
#line 295 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\itoa.h"
    BC_ASSERT_TEXT(buffer, "buffer != 0");
    unsigned long long nLocal1 = (unsigned long long)pArg1;
    if ((long long)pArg1 < 0)
    {
        ((Object_1403E4AD0*)buffer)->n00 = 45;
        ++buffer;
        nLocal1 = ~nLocal1 + 1;
    }
    return sub_00000001403E6070(nLocal1, (unsigned char*)buffer);
}

// 0x00000001403E4B80
double sub_00000001403E4B80()
{
    return (double)INFINITY;
}

// 0x00000001403E4BA0
void* sub_00000001403E4BA0(void* pArg1)
{
    return (void*)0x22222222222222;
}

// 0x00000001403E4CC0
void* sub_00000001403E4CC0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001403E5160((Object_1403E5160*)pArg1);
    unsigned char nLocal2;
    return sub_00000001403D1710(pLocal1, pArg2, nLocal2);
}

// 0x00000001403E4D10
void sub_00000001403E4D10(Object_1403E4D10* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1403D19C0*)sub_00000001403D1F10(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001403E5250(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1403D19C0* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_1403D19C0* pLocal5 = (Object_1403D19C0*)sub_00000001403D24A0(&pArg1->p00[nLocal1]);
        sub_00000001403D19C0(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_1403D19C0* pLocal8 = (Object_1403D19C0*)sub_00000001403D24A0(pArg2);
        sub_00000001403D19C0(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// 0x00000001403E4FF0
void sub_00000001403E4FF0(Object_1403E4FF0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1403D1A80*)sub_00000001403D1F30(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001403E53D0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1403D1A80* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_1403D1A80* pLocal5 = (Object_1403D1A80*)sub_00000001403D2500(&pArg1->p00[nLocal1]);
        sub_00000001403D1A80(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_1403D1A80* pLocal8 = (Object_1403D1A80*)sub_00000001403D2500(pArg2);
        sub_00000001403D1A80(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// 0x00000001403E5160
void* sub_00000001403E5160(Object_1403E5160* pArg1)
{
    if (!((unsigned long long)((char*)pArg1->p10 + pArg1->n18) % 4) && pArg1->n08 <= (pArg1->n18 + 4) / 4)
    {
        sub_00000001403E30E0((Object_1403E30E0*)pArg1);
    }
    void* pLocal1 = (char*)pArg1->p10 + pArg1->n18;
    ++pArg1->n18;
    return ((Object_1403E2FC0*)pArg1)->sub_00000001403E2FC0((unsigned long long)pLocal1);
}

// 0x00000001403E5490
void sub_00000001403E5490(Object_1403E5490* pArg1, void* pArg2)
{
#line 371 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    BC_ASSERT_SAY(pArg2 <= sub_00000001403480F0(pArg1), (&c0 = *(char*)(&pArg2), &c1 = *(char*)pArg1), "sz <= max_size()", "sz", void* pLocal1 = sub_00000001403480F0((&c1)); return sub_0000000140334FE0((bcErrorRecord*)&record, (const unsigned long long&)(*(void*const*)(&c0)), (const unsigned long long&)(*(void*const*)(&pLocal1))););
    if (pArg2 < pArg1->p08)
    {
        sub_00000001403E4770((Object_1403E4770*)pArg1, (void*)((long long)pArg1->p00 + (long long)pArg2), (void*)((long long)pArg1->p00 + (long long)pArg1->p08));
        return;
    }
    if (pArg1->p08 < pArg2)
    {
        sub_00000001403481C0(pArg1, pArg2);
        sub_00000001403D1400((void*)((long long)pArg1->p00 + (long long)pArg1->p08), (void*)((long long)pArg1->p00 + (long long)pArg2));
        pArg1->p08 = pArg2;
    }
}

// 0x00000001403E56D0
int sub_00000001403E56D0(Object_1403E56D0* pArg1)
{
    if (pArg1->p10 == pArg1->p18)
    {
        return ((Interface_1403E56D0*)pArg1)->vf7();
    }
    return sub_00000001403C4720(pArg1->p10->n00);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001403C63D0, 0x00000001403CDAB0, 0x00000001403CE170, 0x00000001403CE330, 0x00000001403D3150, 0x00000001403D31D0, 0x00000001403D3250, 0x00000001403D32B0, 0x00000001403D3330, 0x00000001403D33B0, 0x00000001403D3440, 0x00000001403D3500, 0x00000001403D3610, 0x00000001403D5730, 0x00000001403D5900, 0x00000001403DE990, 0x00000001403DFD50, 0x00000001403E1510, 0x00000001403E2FC0, 0x00000001403E3B20, 0x00000001403E4190
