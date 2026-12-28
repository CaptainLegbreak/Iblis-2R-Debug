// Source/D2Client/UI/trade.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 132 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "intrin.h"
#include "D2Client/UIPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Array_1406B1880;
struct Array_1406B1910;
struct Class_1406AF010;
struct D2InventoryStrc;
struct D2ItemSpotStrc;
struct Element_1406AF080;
struct Element_1406B1880;
struct Element_1406B1910;
struct Group_1406AD1D0_4;
struct Group_1406AD990_3;
struct Made_1403837F0;
struct Object_140355A80;
struct Object_140356B90;
struct Object_1403837F0;
struct Object_14038FF10;
struct Object_1404863D0;
struct Object_1406A4640;
struct Object_1406A4640_1;
struct Object_1406A4640_2;
struct Object_1406A4CF0;
struct Object_1406A4CF0_1;
struct Object_1406A4E00;
struct Object_1406A4E00_1;
struct Object_1406A4FE0;
struct Object_1406A50C0;
struct Object_1406A50C0_1;
struct Object_1406A5160;
struct Object_1406A5160_1;
struct Object_1406A5160_2;
struct Object_1406A5210;
struct Object_1406A5440;
struct Object_1406A5900_1;
struct Object_1406A5BA0;
struct Object_1406A6490;
struct Object_1406A6490_1;
struct Object_1406A6490_2;
struct Object_1406A6490_3;
struct Object_1406A6490_4;
struct Object_1406A6850;
struct Object_1406A6850_1;
struct Object_1406A6850_2;
struct Object_1406A6850_3;
struct Object_1406A6850_4;
struct Object_1406A6C80;
struct Object_1406A6C80_1;
struct Object_1406A6D00;
struct Object_1406A7000;
struct Object_1406A7000_1;
struct Object_1406A7000_2;
struct Object_1406A7000_3;
struct Object_1406A72F0;
struct Object_1406A72F0_10;
struct Object_1406A72F0_11;
struct Object_1406A72F0_12;
struct Object_1406A72F0_13;
struct Object_1406A72F0_14;
struct Object_1406A72F0_15;
struct Object_1406A72F0_16;
struct Object_1406A72F0_17;
struct Object_1406A72F0_18;
struct Object_1406A72F0_19;
struct Object_1406A72F0_1;
struct Object_1406A72F0_20;
struct Object_1406A72F0_2;
struct Object_1406A72F0_3;
struct Object_1406A72F0_4;
struct Object_1406A72F0_5;
struct Object_1406A72F0_8;
struct Object_1406A7C30;
struct Object_1406A7C30_inA5660;
struct Object_1406A7C80;
struct Object_1406A7C80_1;
struct Object_1406A7D90;
struct Object_1406A7D90_1;
struct Object_1406A7D90_3;
struct Object_1406A7D90_4;
struct Object_1406A7D90_5;
struct Object_1406A7D90_6;
struct Object_1406A7FE0;
struct Object_1406A7FE0_1;
struct Object_1406A7FE0_2;
struct Object_1406A7FE0_3;
struct Object_1406A7FE0_4;
struct Object_1406A7FE0_5;
struct Object_1406A7FE0_6;
struct Object_1406A8360;
struct Object_1406A8360_1;
struct Object_1406A8480;
struct Object_1406A8480_1;
struct Object_1406A8590;
struct Object_1406A8590_1;
struct Object_1406A86B0;
struct Object_1406A86B0_1;
struct Object_1406A87E0;
struct Object_1406A87E0_1;
struct Object_1406A8950;
struct Object_1406A8950_1;
struct Object_1406A8950_2;
struct Object_1406A8950_4;
struct Object_1406A8950_6;
struct Object_1406A8DA0;
struct Object_1406A8DA0_1;
struct Object_1406A8DA0_2;
struct Object_1406A8E30;
struct Object_1406A8E30_1;
struct Object_1406A8E30_2;
struct Object_1406A9220;
struct Object_1406A9220_1;
struct Object_1406A9E80;
struct Object_1406A9E80_1;
struct Object_1406A9E80_2;
struct Object_1406AA210;
struct Object_1406AA210_1;
struct Object_1406AA210_2;
struct Object_1406AA3F0;
struct Object_1406AA590;
struct Object_1406AA590_1;
struct Object_1406AA590_2;
struct Object_1406AA680;
struct Object_1406AA680_1;
struct Object_1406AA680_2;
struct Object_1406AA680_3;
struct Object_1406AAA00;
struct Object_1406ACCA0;
struct Object_1406ACD10;
struct Object_1406ACD10_1;
struct Object_1406ACD10_2;
struct Object_1406ACD90;
struct Object_1406ACD90_1;
struct Object_1406ACD90_2;
struct Object_1406ACEA0;
struct Object_1406ACEA0_1;
struct Object_1406ACEA0_2;
struct Object_1406ACF80;
struct Object_1406ACFE0;
struct Object_1406ACFE0_1;
struct Object_1406AD060;
struct Object_1406AD060_1;
struct Object_1406AD150;
struct Object_1406AD1D0;
struct Object_1406AD1D0_1;
struct Object_1406AD1D0_2;
struct Object_1406AD1D0_3;
struct Object_1406AD1D0_4;
struct Object_1406AD1D0_5;
struct Object_1406AD570;
struct Object_1406AD570_1;
struct Object_1406AD660;
struct Object_1406AD660_1;
struct Object_1406AD7E0;
struct Object_1406AD7E0_1;
struct Object_1406AD990;
struct Object_1406AD990_1;
struct Object_1406AD990_2;
struct Object_1406AD990_3;
struct Object_1406AD990_4;
struct Object_1406ADCE0;
struct Object_1406ADCE0_1;
struct Object_1406ADCE0_2;
struct Object_1406ADDD0;
struct Object_1406ADE40;
struct Object_1406ADE40_1;
struct Object_1406AE0B0;
struct Object_1406AE6B0;
struct Object_1406AE6B0_1;
struct Object_1406AE6B0_2;
struct Object_1406AE6B0_3;
struct Object_1406AE710;
struct Object_1406AE920;
struct Object_1406AE970;
struct Object_1406AE9C0;
struct Object_1406AEA30;
struct Object_1406AEA30_inA4FE0;
struct Object_1406AEA30_inA5BA0;
struct Object_1406AEA60;
struct Object_1406AEA90;
struct Object_1406AEB30;
struct Object_1406AEBB0;
struct Object_1406AEC20;
struct Object_1406AF180;
struct Object_1406AF470;
struct Object_1406AF470_1;
struct Object_1406AF470_2;
struct Object_1406AF6C0;
struct Object_1406AF6C0_1;
struct Object_1406AF6C0_2;
struct Object_1406AF9D0;
struct Object_1406AF9D0_1;
struct Object_1406AFB10;
struct Object_1406AFB10_1;
struct Object_1406AFB10_2;
struct Object_1406AFB10_3;
struct Object_1406AFB10_4;
struct Object_1406B0700;
struct Object_1406B0700_1;
struct Object_1406B0750;
struct Object_1406B0750_1;
struct Object_1406B1C70;
struct Object_1406B1C70_1;
struct Object_1406B1CD0;
struct Object_1406B1CD0_1;
struct Object_1406B2510_Arg3;
struct Object_1406B2710;
struct Object_1406B2710_1;
struct Object_1406B2710_2;
struct Object_1406B2AD0;
struct Object_1406B2C40;
struct Object_1406B2C40_1;
struct Object_140A6A4C0;
struct Object_140A6A4C0_1;
struct Object_140A71E90;
struct Object_140A71E90_3;
struct Object_1419F3AF0;
struct Object_1419F3B90;
struct PropertyStore;
struct Vector_1406AF080;
struct VerifySite;

enum class Byte : unsigned char {};

struct Array_1406B1880
{
    Element_1406B1880* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};
struct Array_1406B1910
{
    Element_1406B1910* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};
struct Class_1406AF010
{
    void* operator[](void*);   // 0x00000001406AF010
};
struct D2ItemSpotStrc
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    int n0C;                                // 0x0C
};
struct Element_1406B1880
{
    char aData[0x19];
};
struct Element_1406B1910
{
    char aData[0x9];
};
struct Group_1406AD1D0_4
{
    unsigned short nLocal4;
    unsigned short nLocal5;
};
struct Group_1406AD990_3
{
    unsigned short nLocal3;
    unsigned short nLocal4;
};
struct Made_1403837F0
{
    Made_1403837F0(const int&);   // 0x00000001403837F0
    // iblis: differs a constructor
    int nValue;
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_1406A4640
{
    Object_1406A4640() = default;
    Object_1406A4640(int, int, int);
    long long _unk0x00[17];
};
struct Object_1406A4640_1
{
    long long _unk0x00[36];
};
struct Object_1406A4640_2
{
    long long _unk0x00[36];
};
struct Object_1406A4CF0
{
    void* _unk0x00[3];
};
struct Object_1406A4CF0_1
{
    void* _unk0x00[3];
};
struct Object_1406A4E00
{
    void* _unk0x00[3];
};
struct Object_1406A4E00_1
{
    void* _unk0x00[3];
};
struct Object_1406A4FE0
{
    void* _unk0x00[3];
};
struct Object_1406A50C0
{
    void* _unk0x00[3];
};
struct Object_1406A50C0_1
{
    void* _unk0x00[3];
};
struct Object_1406A5160
{
    void* _unk0x00[3];
};
struct Object_1406A5160_1
{
    void* _unk0x00[3];
};
struct Object_1406A5160_2
{
    void* _unk0x00[3];
};
struct Object_1406A5210
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1406A5440
{
    void* _unk0x00[3];
};
struct Object_1406A5900_1
{
    void* _unk0x00[3];
};
struct Object_1406A5BA0
{
    void* _unk0x00[3];
};
struct Object_1406A6490
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};
struct Object_1406A6490_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1406A6490_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x1];
    unsigned char n0E;                  // 0x0E
};
struct Object_1406A6490_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
};
struct Object_1406A6490_4
{
    char _unk0x00[0x3];
};
struct Object_1406A6850
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};
struct Object_1406A6850_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1406A6850_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x1];
    unsigned char n0E;                  // 0x0E
};
struct Object_1406A6850_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
};
struct Object_1406A6850_4
{
    char _unk0x00[0x3];
};
struct Object_1406A6C80
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
#pragma pack(push, 1)
struct Object_1406A6C80_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x1];
    int n09;                                // 0x09
};
#pragma pack(pop)
struct Object_1406A6D00
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
#pragma pack(push, 1)
struct Object_1406A7000
{
    unsigned char n00;                      // 0x00
    short n01;                              // 0x01
    unsigned char n03;                      // 0x03
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1406A7000_1
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
    unsigned char n0D;                      // 0x0D
    unsigned char n0E;                      // 0x0E
    char _unk0x0F[0x1];
};
#pragma pack(pop)
struct Object_1406A7000_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned short n0C;                     // 0x0C
    unsigned short n0E;                     // 0x0E
};
struct Object_1406A7000_3
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
};
struct Object_1406A72F0
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
#pragma pack(push, 1)
struct Object_1406A72F0_1
{
    unsigned char n00;                  // 0x00
    unsigned short n01;                 // 0x01
    unsigned char n03;                  // 0x03
};
#pragma pack(pop)
struct Object_1406A72F0_10
{
    void* _unk0x00[2];
};
struct Object_1406A72F0_11
{
    void* _unk0x00[5];
};
struct Object_1406A72F0_12
{
    void* _unk0x00[2];
};
struct Object_1406A72F0_13
{
    void* _unk0x00[2];
};
struct Object_1406A72F0_14
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1406A72F0_15
{
    Object_1406A72F0_18* p00;           // 0x00
};
struct Object_1406A72F0_16
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                  // 0x06
};
struct Object_1406A72F0_17
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
};
struct Object_1406A72F0_18
{
    Object_1406A72F0_17* p00;           // 0x00
};
struct Object_1406A72F0_19
{
    char _unk0x00[0x9];
};
#pragma pack(push, 1)
struct Object_1406A72F0_2
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned char n0E;                  // 0x0E
};
#pragma pack(pop)
struct Object_1406A72F0_20
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    char _unk0x06[0x1];
    unsigned char n07;                  // 0x07
    unsigned char n08;                  // 0x08
};
struct Object_1406A72F0_3
{
    void* _unk0x00[3];
};
struct Object_1406A72F0_4
{
    void* _unk0x00[2];
};
struct Object_1406A72F0_5
{
    void* _unk0x00[2];
};
struct Object_1406A72F0_8
{
    char _unk0x00[0x19];
};
struct Object_1406A7C30
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
#pragma pack(push, 1)
struct Object_1406A7C30_inA5660
{
    char _unk0x00[0x2];
    int n02;                                // 0x02
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1406A7C80
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
    char _unk0x0D[0x6];
    unsigned char n13;                  // 0x13
    char _unk0x14[0x4];
};
#pragma pack(pop)
struct Object_1406A7C80_1
{
    long long _unk0x00[64];
};
struct Object_1406A7D90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_1406A7D90_1
{
    Object_1406A7D90_1() = default;
    Object_1406A7D90_1(int, int, int);
    char _unk0x00[0x3];
};
struct Object_1406A7D90_5
{
    char _unk0x00[16];
};
#pragma pack(push, 1)
struct Object_1406A7D90_3
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    int n09;                            // 0x09
    unsigned char n0D;                  // 0x0D
    Object_1406A7D90_5 a0E[1];
};
#pragma pack(pop)
struct Object_1406A7D90_4
{
    long long _unk0x00[2];
};
struct Object_1406A7D90_6
{
    long long _unk0x00[64];
};
struct Object_1406A7FE0
{
    char _unk0x00[0x19];
};
struct Object_1406A7FE0_1
{
    char _unk0x00[0x9];
};
#pragma pack(push, 1)
struct Object_1406A7FE0_2
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x2];
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned char n0E;                  // 0x0E
};
#pragma pack(pop)
struct Object_1406A7FE0_3
{
    char _unk0x00[0x19];
};
struct Object_1406A7FE0_4
{
    char _unk0x00[0x19];
};
struct Object_1406A7FE0_5
{
    char _unk0x00[0x9];
};
struct Object_1406A7FE0_6
{
    long long _unk0x00[64];
};
#pragma pack(push, 1)
struct Object_1406A8360
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    char _unk0x05[0x6];
    unsigned char n0B;                  // 0x0B
    char _unk0x0C[0x4];
};
#pragma pack(pop)
struct Object_1406A8360_1
{
    long long _unk0x00[64];
};
#pragma pack(push, 1)
struct Object_1406A8480
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
    char _unk0x0D[0x6];
    unsigned char n13;                  // 0x13
    char _unk0x14[0x4];
};
#pragma pack(pop)
struct Object_1406A8480_1
{
    long long _unk0x00[64];
};
#pragma pack(push, 1)
struct Object_1406A8590
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    unsigned char _unk0x08;
    int n09;                            // 0x09
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* _unk0x10[2];
};
#pragma pack(pop)
struct Object_1406A8590_1
{
    long long _unk0x00[64];
};
#pragma pack(push, 1)
struct Object_1406A86B0
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    unsigned char _unk0x08;
    int n09;                            // 0x09
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* _unk0x10[2];
};
#pragma pack(pop)
struct Object_1406A86B0_1
{
    long long _unk0x00[64];
};
#pragma pack(push, 1)
struct Object_1406A87E0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
    char _unk0x0D[0x6];
    unsigned char n13;                  // 0x13
    char _unk0x14[0x4];
};
#pragma pack(pop)
struct Object_1406A87E0_1
{
    long long _unk0x00[64];
};
#pragma pack(push, 1)
struct Object_1406A8950
{
    char _unk0x00[0x2];
    int n02;                            // 0x02
    int n06;                            // 0x06
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0xC];
    unsigned char n17;                  // 0x17
    char _unk0x18[0x3];
    int n1B;                            // 0x1B
};
#pragma pack(pop)
struct Object_1406A8950_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned char n02;                  // 0x02
};
struct Object_1406A8950_2
{
    unsigned char _unk0x00;
    unsigned char _unk0x01;
    unsigned char _unk0x02;
};
struct Object_1406A8950_4
{
    unsigned char _unk0x00;
    unsigned char _unk0x01;
    unsigned char _unk0x02;
};
struct Object_1406A8950_6
{
    unsigned char _unk0x00;
    unsigned char _unk0x01;
    unsigned char _unk0x02;
};
struct Object_1406A8DA0
{
    void* _unk0x00[3];
};
struct Object_1406A8DA0_1
{
    void* _unk0x00[3];
};
struct Object_1406A8DA0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1406A8E30
{
    char _unk0x00[0x100];
};
struct Object_1406A8E30_1
{
    void* _unk0x00[2];
};
struct Object_1406A8E30_2
{
    int n00;                                // 0x00
};
struct Object_1406A9220
{
    Object_1406A9220() = default;
    Object_1406A9220(int, int, int);
    long long _unk0x00[17];
};
struct Object_1406A9220_1
{
    long long _unk0x00[36];
};
struct Object_1406A9E80
{
    void* _unk0x00[3];
};
struct Object_1406A9E80_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};
struct Object_1406A9E80_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
};
struct Object_1406AA210
{
    char _unk0x00[0x14];
};
struct Object_1406AA210_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    int n10;                            // 0x10
};
struct Object_1406AA210_2
{
    Object_1406AA210_2() = default; Object_1406AA210_2(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int _unk0x08;
    int n0C;                            // 0x0C
};
struct Object_1406AA3F0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[2];
};
struct Object_1406AA590
{
    void* _unk0x00[3];
};
struct Object_1406AA590_1
{
    void* _unk0x00[4];
};
struct Object_1406AA590_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1406AA680
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xF];
};
struct Object_1406AA680_1
{
    void* _unk0x00[2];
};
struct Object_1406AA680_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1406AA680_3
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_1406AAA00
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    char _unk0x07[0x1];
    void* p08;                              // 0x08
    char _unk0x10[0x12];
};
#pragma pack(pop)
struct Object_1406ACCA0
{
    char _unk0x00[0x4];
};
struct Object_1406ACD10
{
    char _unk0x00[0x19];
    unsigned char n06;                  // 0x06
};
struct Object_1406ACD10_1
{
    char _unk0x00[0x19];
    unsigned char n06;                  // 0x06
};
struct Object_1406ACD10_2
{
    char _unk0x00[0x19];
};
struct Object_1406ACD90
{
    char _unk0x00[0x9];
    unsigned char n06;                  // 0x06
};
struct Object_1406ACD90_1
{
    char _unk0x00[0x9];
    unsigned char n06;                  // 0x06
};
struct Object_1406ACD90_2
{
    char _unk0x00[0x9];
};
struct Object_1406ACEA0
{
    char _unk0x00[0xE];
    unsigned char n0E;                  // 0x0E
    char _unk0x0F[0xF];
};
struct Object_1406ACEA0_1
{
    char _unk0x00[0x1E];
};
struct Object_1406ACEA0_2
{
    char _unk0x00[0x1E];
};
struct Object_1406ACF80
{
    char _unk0x00[0xE];
};
struct Object_1406ACFE0
{
    char _unk0x00[0x19];
};
struct Object_1406ACFE0_1
{
    char _unk0x00[0x19];
};
struct Object_1406AD060
{
    char _unk0x00[0x9];
};
struct Object_1406AD060_1
{
    char _unk0x00[0x9];
};
struct Object_1406AD150
{
    char _unk0x00[0x19];
};
struct Object_1406AD1D0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
};
struct Object_1406AD1D0_1
{
    char _unk0x00[0x19];
};
struct Object_1406AD1D0_2
{
    int n00;                            // 0x00
};
struct Object_1406AD1D0_3
{
    unsigned short n00;                 // 0x00
};
struct Object_1406AD1D0_4
{
    int n00;                            // 0x00
};
struct Object_1406AD1D0_5
{
    int n00;                            // 0x00
};
struct Object_1406AD570
{
    int* p00;                               // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_1406AD570_1
{
    char _unk0x00[0x4];
};
struct Object_1406AD660
{
    Object_1406AD660_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_1406AD660_1
{
    char _unk0x00[0x10];
};
struct Object_1406AD7E0
{
    Object_1406AD7E0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_1406AD7E0_1
{
    char _unk0x00[0x9];
};
struct Object_1406AD990
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
};
struct Object_1406AD990_1
{
    long long _unk0x00[2];
};
struct Object_1406AD990_2
{
    unsigned short n00;                 // 0x00
};
struct Object_1406AD990_3
{
    int n00;                            // 0x00
};
struct Object_1406AD990_4
{
    int n00;                            // 0x00
};
struct Object_1406ADCE0
{
    Object_1406ADCE0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_1406ADCE0_1
{
    char _unk0x00[0x14];
};
struct Object_1406ADCE0_2
{
    char _unk0x00[0x14];
};
struct Object_1406ADDD0
{
    char _unk0x00[0x19];
};
struct Object_1406ADE40
{
    char _unk0x00[0x19];
};
struct Object_1406ADE40_1
{
    char _unk0x00[0x10];
};
struct Object_1406AE0B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1406AE6B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_1406AE6B0_1
{
    void* p00;                          // 0x00
};
struct Object_1406AE6B0_2
{
    void* p00;                          // 0x00
};
struct Object_1406AE6B0_3
{
    long long _unk0x00[1];
};
struct Object_1406AE710
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1406AE920
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
};
struct Object_1406AE970
{
    char _unk0x00[0xE];
    unsigned char n0E;                      // 0x0E
};
struct Object_1406AE9C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
};
struct Object_1406AEA30
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};
struct Object_1406AEA30_inA4FE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    unsigned char n02;                      // 0x02
    char _unk0x03;
};
struct Object_1406AEA30_inA5BA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    unsigned char n02;                      // 0x02
    char _unk0x03;
    int _unk0x04;
};
struct Object_1406AEA60
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
#pragma pack(push, 1)
struct Object_1406AEA90
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    int n15;                            // 0x15
};
#pragma pack(pop)
struct Object_1406AEB30
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
    unsigned char n08;                  // 0x08
};
struct Object_1406AEBB0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
};
struct Object_1406AEC20
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    short n0C;                              // 0x0C
    short n0E;                              // 0x0E
};
struct Object_1406AF180
{
    char _unk0x00[0x19];
};
struct Object_1406AF470
{
    void* _unk0x00[2];
};
struct Object_1406AF470_1
{
    char _unk0x00[0x19];
};
struct Object_1406AF470_2
{
    Object_1406AF470_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1406AF6C0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1406AF6C0_1
{
    int n00;                            // 0x00
};
struct Object_1406AF6C0_2
{
    Object_1406AF6C0_1* p00;            // 0x00
};
struct Object_1406AF9D0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1406AF9D0_1
{
    void* p00;                              // 0x00
    long long* p08;                         // 0x08
};
struct Object_1406AFB10
{
    int n00;                            // 0x00
};
struct Object_1406AFB10_1
{
    void* p00;                          // 0x00
};
struct Object_1406AFB10_2
{
    void* _unk0x00[2];
};
struct Object_1406AFB10_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1406AFB10_4
{
    char _unk0x00[0x19];
};
struct Object_1406B0700
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1406B0700_1
{
    char _unk0x00[0x19];
};
struct Object_1406B0750
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1406B0750_1
{
    char _unk0x00[0x9];
};
struct Object_1406B1C70
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1406B1C70_1
{
    Object_1406B1C70* p00;              // 0x00
};
struct Object_1406B1CD0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1406B1CD0_1
{
    Object_1406B1CD0* p00;              // 0x00
};
struct Object_1406B2510_Arg3
{
    char _unk0x00[0x18];
};
struct Object_1406B2710
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};
struct Object_1406B2710_1
{
    char _unk0x00[0x14];
};
struct Object_1406B2710_2
{
    Object_1406B2710_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_1406B2AD0
{
    void** p00;                             // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1406B2C40
{
    char _unk0x00[0x19];
};
struct Object_1406B2C40_1
{
    Object_1406B2C40* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140A71E90
{
    char _unk0x00[0x18];
};
struct Object_1419F3B90
{
    void* _unk0x00[5];
};
struct Vector_1406AF080
{
    Element_1406AF080& operator[](unsigned long long);   // 0x00000001406AF080
    void* _unk0x00[1];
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

extern int g_0000000149E89D48;   // 0x0000000149E89D48
extern char g_0000000149E89C98[];   // 0x0000000149E89C98
extern int g_0000000149E89D4C;   // 0x0000000149E89D4C
extern int g_0000000149E89D60;   // 0x0000000149E89D60
extern char g_0000000149E89D6C[];   // 0x0000000149E89D6C
extern unsigned char g_0000000149E89D6E;   // 0x0000000149E89D6E
extern void* g_0000000149974A90[];   // 0x0000000149974A90
extern void* g_0000000149E89D58;   // 0x0000000149E89D58
extern unsigned int g_0000000149E89D7C;   // 0x0000000149E89D7C
extern char g_0000000149E89D38[];   // 0x0000000149E89D38
extern int g_0000000149E89D64;   // 0x0000000149E89D64
extern char g_0000000145C6F585[];   // 0x0000000145C6F585
extern char g_0000000149E89D18[];   // 0x0000000149E89D18
extern unsigned int g_0000000149E89D80;   // 0x0000000149E89D80
extern int g_0000000149E89D68;   // 0x0000000149E89D68
extern void* sghDialogWaitingForOther;   // 0x0000000149E89D50
extern unsigned char g_0000000149E89D6D;   // 0x0000000149E89D6D
extern int g_0000000149E89D70;   // 0x0000000149E89D70
extern char g_0000000149E89D74[];   // 0x0000000149E89D74
extern int g_0000000149E89CB0;   // 0x0000000149E89CB0
extern int g_0000000149E89CB8;   // 0x0000000149E89CB8
extern int g_0000000149E89CE8;   // 0x0000000149E89CE8
extern int g_0000000149E89CB4;   // 0x0000000149E89CB4
extern int g_0000000149E89CBC;   // 0x0000000149E89CBC
extern int g_0000000149E89CC0;   // 0x0000000149E89CC0
extern unsigned char g_0000000149E89D10;   // 0x0000000149E89D10
extern int g_0000000149E89CF0;   // 0x0000000149E89CF0
extern char g_0000000149E89C80[];   // 0x0000000149E89C80
extern int g_0000000149E89CC4;   // 0x0000000149E89CC4
extern int g_0000000149E89CEC;   // 0x0000000149E89CEC
extern unsigned int g_0000000149E89D78;   // 0x0000000149E89D78

namespace By_A4640
{
Object_1406A4640 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}
namespace By_A7D90
{
Object_1406A7D90_1 sub_00000001406A6490(void*, void*);   // 0x00000001406A6490
// iblis: differs it returns the record by value
}
namespace By_A9220
{
Object_1406A9220 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950

static void sub_00000001406A5C70();
static void sub_00000001406A5DD0();
static void* sub_00000001406A6090(unsigned char nArg1);
static bool sub_00000001406A6220();
static int sub_00000001406A63B0();
static void* sub_00000001406A6850(void* pArg1, Object_1406A6850_1* pArg2, void* pArg3, void* pArg4);
static bool sub_00000001406A6C80(Object_1406A6C80* pArg1, Object_1406A6C80_1* pArg2);
static void sub_00000001406A6D00(Object_1406A6D00* pArg1);
static void sub_00000001406A6D90();
static unsigned char sub_00000001406A6E10(unsigned char nArg1, int nArg2, int nArg3);
static bool sub_00000001406A6EC0(int nArg1);
static unsigned char sub_00000001406A6FB0(unsigned char nArg1);
static bool sub_00000001406A7000(Object_1406A7000_1* pArg1, Object_1406A7000* pArg2);
static bool sub_00000001406A72F0(Object_1406A72F0_2* pArg1, Object_1406A72F0_1* pArg2);
static bool sub_00000001406A7AD0();
static bool sub_00000001406A7B50();
static bool sub_00000001406A7BB0();
static void sub_00000001406A7C10();
static void sub_00000001406A7C30(Object_1406A7C30* pArg1);
static bool sub_00000001406A7C80();
static bool sub_00000001406A7D90(void* pArg1, void* pArg2);
static unsigned char sub_00000001406A7FE0(void* pArg1, void* pArg2);
static bool sub_00000001406A8360();
static void sub_00000001406A8480();
static void sub_00000001406A8590(int nArg1);
static void sub_00000001406A86B0();
static void sub_00000001406A87E0(int nArg1);
static void sub_00000001406A88D0();
static int sub_00000001406A8950(Object_1406A8950* pArg1, void* pArg2);
static bool sub_00000001406A8E30(Object_1406AD570* pArg1);
static void* sub_00000001406A9080(unsigned char nArg1, unsigned char nArg2);
static void sub_00000001406A9220();
static void sub_00000001406A9410();
static void sub_00000001406A9460();
static void sub_00000001406A94D0();
static void sub_00000001406A9690();
static void* sub_00000001406A96C0();
static void* sub_00000001406A9720();
static void sub_00000001406A9820();
static void sub_00000001406A9870();
static void* sub_00000001406A98C0();
static void sub_00000001406A9960();
static void sub_00000001406A9A70(void* pArg1);
static void sub_00000001406A9BA0(void* pArg1, void* pArg2);
static bool sub_00000001406A9CF0(void* pArg1);
static bool sub_00000001406A9E80(void* pArg1);
static void sub_00000001406AA210(void* pArg1);
static void sub_00000001406AA3F0(void* pArg1, void* pArg2);
static void sub_00000001406AA590(UNIT* pArg1);
static void sub_00000001406AA680(void* pArg1, void* pArg2);
static void sub_00000001406AA8C0();
static bool sub_00000001406AAA90();
static bool sub_00000001406AABF0(unsigned char nArg1);
bool sub_00000001406AAC20();
unsigned char sub_00000001406AADB0();
static void* sub_00000001406AD150(Object_1406AD150* pArg1, Object_1406AD150* pArg2, void* pArg3);
static void* sub_00000001406ADDD0(Object_1406ADDD0* pArg1, void* pArg2, void* pArg3);
static void* sub_00000001406ADE40(Object_1406ADE40_1* pArg1, Object_1406ADE40* pArg2, Object_1406ADE40* pArg3, Object_1406ADE40_1* pArg4);
static void* sub_00000001406AE0B0(Object_1406AE0B0* pArg1, void** pArg2, unsigned char* pArg3);
static void* sub_00000001406AF470(Object_1406AF470_2* pArg1, int nArg2);
static bool sub_00000001406AF6C0(Object_1406AF6C0_2* pArg1, Object_1406AF6C0* pArg2);
static void sub_00000001406AF9D0(Object_1406AF9D0_1* pArg1, Object_1406AF9D0* pArg2);
static int sub_00000001406AFB10(Object_1406AFB10_3* pArg1, int nArg2);

extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001406A4600
void sub_00000001406A4600()
{
    g_0000000149E89D48 = 0;
    sub_00000001406A7BF0();
}

// 0x00000001406A4640
void sub_00000001406A4640()
{
    sub_00000001406A7C10();
    sub_00000001406B32C0(g_0000000149E89C98, (void*)100);
    void* pLocal1 = UISystem::GetPropertyStore();
    *(unsigned char*)g_0000000149E89D6C = (unsigned char)sub_000000014040C970(pLocal1, (void*)0xF2D7CF8E9CC08212ULL);
    g_0000000149E89D4C = 0;
    g_0000000149E89D60 = 0;
    g_0000000149E89D6E = 1;
    if (sub_0000000140336790())
    {
        Object_1406A4640_1 tLocal3;
        void* pLocal2 = ((void*(*)(Object_140355A80*, Object_1406A4640, Object_1406A4640))sub_0000000140355A80)((Object_140355A80*)(&tLocal3), By_A4640::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_A4640::sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"UISwitcher"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal3));
    }
    Object_1406A4640_2 tLocal5;
    void* pLocal4 = ((void*(*)(Object_140355A80*, Object_1406A4640, Object_1406A4640))sub_0000000140355A80)((Object_140355A80*)(&tLocal5), By_A4640::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_A4640::sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"NpcDialogPanel"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal5));
}

// 0x00000001406A48A0
void sub_00000001406A48A0(int nArg1)
{
    ((void(*)(const char*, int, const char*, int, const char*, ...))LogWrite)((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x6DE, (char const*)"TradeEnd, current trade mode is %s", g_0000000149974A90[g_0000000149E89D48]);
    g_0000000149E89D6E = 0;
    sub_00000001406A5DD0();
    if (g_0000000149E89D58)
    {
        sub_000000014069F3A0(g_0000000149E89D58);
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
        UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"NpcDialogPanel"));
        sub_0000000140356B90(&tLocal1);
        g_0000000149E89D58 = nullptr;
    }
    if (g_0000000149E89D48 != 7)
    {
        if (sub_00000001404032B0(22))
        {
            sub_00000001406A9410();
            if (!CUNIT_IsPlayerDeadOrMissing(UnitGetControlIndex()) && nArg1 != 0)
            {
                if (sub_0000000140336790())
                {
                    Object_140356B90 tLocal3;
                    void* pLocal4 = sub_0000000140355A80(&tLocal3, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
                    UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"UISwitcher"));
                    sub_0000000140356B90(&tLocal3);
                }
                else
                    sub_0000000140403610(1, false);
            }
            if (sub_00000001404032B0(5))
                sub_00000001404035E0(5, 0);
        }
        if (g_0000000149E89D48 != 0 && sub_00000001406A7C80())
        {
            g_0000000149E89D48 = 7;
            g_0000000149E89D7C = sub_0000000143701630();
        }
    }
}

// 0x00000001406A4BC0
void sub_00000001406A4BC0()
{
    if (sub_00000001406B2920(g_0000000149E89D38))
    {
        void* pLocal1;
        void* pLocal2;
        void* pLocal3;
        if ((pLocal2 = (pLocal3 = sub_00000001403622E0((void*)400), sub_000000014037A860(*(void**)sub_00000001406B3850(g_0000000149E89D38), pLocal3)), (pLocal1 = (void*)TIME_GetNanoseconds(), sub_000000014037A8E0(pLocal1, pLocal2))))
        {
            sub_000000014051D480(g_0000000149E89D38);
            sub_00000001406A5C70();
            return;
        }
        sub_000000014036ADF0();
    }
}

// 0x00000001406A4C50
void* sub_00000001406A4C50()
{
    if (UnitGetControl(UnitGetControlIndex()))
    {
        ROOM* pLocal1 = UnitGetRoom(UnitGetControl(UnitGetControlIndex()));
        if ((CUNIT_IsPlayerDeadOrMissing(UnitGetControlIndex()) || pLocal1 && !sub_000000014090D260(RoomGetLevelID(pLocal1))) && sub_00000001404032B0(22))
        {
            sub_00000001406A7C80();
            sub_00000001406A9410();
            g_0000000149E89D48 = 0;
        }
        return ((void*(*)())sub_00000001406A9960)();
    }
}

// 0x00000001406A4CF0
void sub_00000001406A4CF0(int nArg1)
{
    Object_1406A4CF0 tLocal1;
    sub_00000001406AE890(&tLocal1);
    if (!sub_00000001406A9E80(&tLocal1))
    {
        sub_00000001406A9690();
        void* pLocal2 = UISystem::GetPropertyStore();
        unsigned char nLocal3 = 0;
        sub_00000001404A9F60(pLocal2, (void*)0x69D7B777A08F2E84ULL, &nLocal3);
    }
    else
    {
        Object_1406A4CF0_1 tLocal4;
        sub_00000001406AE8C0(&tLocal4);
        sub_00000001406AA210(&tLocal4);
        if (!sub_00000001406A7FE0(&tLocal1, &tLocal4))
        {
            sub_00000001406A7C80();
        }
        sub_00000001406AED60(&tLocal4);
    }
    sub_00000001406AED40(&tLocal1);
    return;
    sub_00000001406AED40(&tLocal1);
}

// 0x00000001406A4DA0
void sub_00000001406A4DA0()
{
    if (!sub_00000001406A8360())
    {
#line 1988 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
        D2_ASSERT_TEXT(!sub_00000001406B36A0(g_0000000149E89C98), "sgSnapShotInvLocs.size() == 0");
        sub_00000001406A9820();
    }
}

// 0x00000001406A4E00
void sub_00000001406A4E00()
{
    Object_1406A4E00 tLocal1;
    sub_00000001406AE890(&tLocal1);
    if (!sub_00000001406A9E80(&tLocal1))
    {
        sub_00000001406A9690();
        void* pLocal2 = UISystem::GetPropertyStore();
        unsigned char nLocal3 = 0;
        sub_00000001404A9F60(pLocal2, (void*)0x69D7B777A08F2E84ULL, &nLocal3);
    }
    else
    {
        Object_1406A4E00_1 tLocal4;
        sub_00000001406AE8C0(&tLocal4);
        sub_00000001406AA210(&tLocal4);
        if (!((bool(*)(void*, void*))sub_00000001406A7FE0)(&tLocal1, &tLocal4))
        {
            sub_00000001406A7C80();
        }
        sub_00000001406AED60(&tLocal4);
    }
    sub_00000001406AED40(&tLocal1);
    return;
    sub_00000001406AED40(&tLocal1);
}

// 0x00000001406A4EB0
int TradeWaitingForServer()
{
    if (g_0000000149E89D48 == 7)
    {
        if (g_0000000149E89D64 != -1 && (unsigned int)sub_0000000143701630() > (unsigned int)(g_0000000149E89D64 + 0x7530))
        {
            sub_00000001404CE400();
            g_0000000149E89D48 = 0;
            sub_00000001406A48A0(0);
            sub_0000000140482E50();
            sub_0000000140348680(0);
            sub_000000014036ADC0(1);
            sub_0000000140368D20();
        }
        return 1;
    }
    return 0;
}

// 0x00000001406A4F20
void* sub_00000001406A4F20(void* pArg1)
{
    int nLocal1 = sub_00000001406A7B10();
    if (nLocal1 != -1)
    {
        void* pLocal2 = ROSTER_FindRosterUnitById(nLocal1);
        if (pLocal2)
        {
            unsigned char nLocal3;
            void* pLocal4 = Allocator_143E5C680(&nLocal3);
            void* pLocal5 = sub_000000014050AF90(pLocal2);
            String_143E5C680(pArg1, (void const*)pLocal5, (unsigned long long)pLocal4);
            return pArg1;
        }
    }
    unsigned char nLocal6;
    String_143E5C680(pArg1, (void const*)g_0000000145C6F585, (unsigned long long)Allocator_143E5C680(&nLocal6));
    return pArg1;
}

// 0x00000001406A4FE0
void sub_00000001406A4FE0(int nArg1)
{
    int nLocal1 = StatsGetCurrentStat(UnitGetControl(UnitGetControlIndex()), 14, 0);
    if ((unsigned int)nArg1 >= nLocal1)
        g_0000000149E89D60 = nLocal1;
    else
        g_0000000149E89D60 = nArg1;
    Object_1406AEA30_inA4FE0 tLocal2;
    ((void*(*)(Object_1406AEA30_inA4FE0*))sub_00000001406AEA30)(&tLocal2);
    Object_1406A4FE0 tLocal3;
    sub_00000001406AE8F0(&tLocal3);
    sub_00000001406A9A70(&tLocal3);
    if (sub_00000001406A7D90(&tLocal2, &tLocal3))
    {
        if (tLocal2.n00 || tLocal2.n02)
            sub_00000001406A98C0();
    }
    else
    {
        ((void(*)(const char*, int, const char*, int, const char*, ...))LogWrite)((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x86F, (char const*)"TradeSetLocalGold, to many trade offers; size");
        ((void(*)())sub_00000001406A7C80)();
    }
    sub_00000001406AED80(&tLocal3);
}

// 0x00000001406A50C0
int sub_00000001406A50C0(int nArg1)
{
    Object_1406A50C0 tLocal1;
    sub_00000001406B27C0(g_0000000149E89D18, &tLocal1, &nArg1);
    Object_1406A50C0_1 tLocal2;
    if (sub_00000001406AEE10(&tLocal1, sub_00000001406B2400(g_0000000149E89D18, &tLocal2)))
        return -1;
    return *sub_00000001406AEEB0(g_0000000149E89D18, &nArg1);
}

// 0x00000001406A5130
void sub_00000001406A5130(int nKey, int nValue)
{
    *sub_00000001406AEEB0(g_0000000149E89D18, &nKey) = nValue;
}

// 0x00000001406A5160
void* sub_00000001406A5160(int nArg1)
{
    Object_1406A5160 tLocal1;
    sub_00000001406B27C0(g_0000000149E89D18, &tLocal1, &nArg1);
    Object_1406A5160_1 tLocal2;
    if (sub_00000001406AEE60(&tLocal1, sub_00000001406B2400(g_0000000149E89D18, &tLocal2)))
    {
        Object_1406A5160 tLocal3;
        tLocal3 = tLocal1;
        Object_1406A5160_2 tLocal4;
        return sub_00000001406B2510(g_0000000149E89D18, &tLocal4, *(Object_1406B2510_Arg3*)(&tLocal3));
    }
}

// 0x00000001406A5210
void sub_00000001406A5210(Object_1406A5210* pArg1)
{
    switch (Byte(pArg1->n01))
    {
    case Byte(20):
        if (sub_00000001404032B0(24))
            sub_00000001404035E0(24, 0);
        sub_00000001405537A0();
        sub_00000001404035B0(25, 0);
        break;
        break;
    case Byte(16):
        if (sub_0000000140336790())
        {
            Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel("UISwitcher");
            if (pLocal1 && sub_000000014038FF10(pLocal1))
                break;
        }
        sub_00000001404035E0(25, 0);
        sub_00000001404035B0(24, 0);
    }
}

// 0x00000001406A52D0
void sub_00000001406A52D0(void* pArg1)
{
#line 2038 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT(false);
}

// 0x00000001406A5320
void sub_00000001406A5320(int nArg1, unsigned char nArg2)
{
    if (nArg2 != 0)
    {
        g_0000000149E89D60 = nArg1;
        return;
    }
    g_0000000149E89D4C = nArg1;
}

// 0x00000001406A5350
void sub_00000001406A5350(int nArg1)
{
    LogWrite((void*)((char const*)"\"trade.cpp\""), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"), 0x65A, (void*)((char const*)"ClientBeginNewTradeOffer"));
    if (sub_00000001406A5C40())
        return;
    unsigned int nLocal1 = sub_0000000143701630();
    if (g_0000000149E89D7C + 0x1388 > nLocal1)
    {
        if (g_0000000149E89D80 + 1000 < nLocal1)
        {
            g_0000000149E89D80 = nLocal1;
            UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
            UNIT* pLocal3 = UnitGetControl(UnitGetControlIndex());
            sub_00000001406AAA00(pLocal3, 9, pLocal2);
        }
        return;
    }
    int nLocal4;
    if (sub_00000001404BA380(&nLocal4))
        return;
    g_0000000149E89D7C = nLocal1;
    g_0000000149E89D80 = nLocal1;
    sub_00000001406A8590(nArg1);
    sub_00000001406A9460();
}

// 0x00000001406A5440
void sub_00000001406A5440(void* pArg1)
{
    Object_1406A5440 tLocal1;
    sub_00000001406AE890(&tLocal1);
    sub_00000001406A9CF0(&tLocal1);
    switch (sub_00000001406A8950((Object_1406A8950*)pArg1, &tLocal1))
    {
    case 0:
        sub_00000001406A9720();
        break;
        break;
    case 2:
        sub_00000001406A94D0();
        break;
    case 3:
        sub_00000001406A98C0();
    case 4:
        sub_00000001406A96C0();
    }
    sub_00000001406AED40(&tLocal1);
}

// 0x00000001406A54C0
void sub_00000001406A54C0(Object_1406A7C30* pArg1)
{
    LogWrite((void*)((char const*)"\"trade.cpp\""), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"), 0x602, (void*)((char const*)"ClientTradeEventComplete"));
    UNIT* pLocal1 = (UNIT*)UnitGetFromId(sub_00000001406A7B00(), 0);
#line 1542 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(UnitGetControl(UnitGetControlIndex()) == pLocal1, "UnitGetControl() == playerUnit");
    sub_00000001406AA590(pLocal1);
    g_0000000149E89D48 = 0;
    sub_00000001406B1F70(g_0000000149E89D18);
    sub_00000001406B20D0(g_0000000149E89C98);
    PropertyStore* pLocal2 = UISystem::GetPropertyStore();
    ((void(*)(PropertyStore*, unsigned long long, const bool&))sub_00000001404A9F60)(pLocal2, -948060985116032494LL, *(bool const*)g_0000000149E89D6C);
    sub_00000001406A7C30(pArg1);
    sub_00000001406A9870();
}

// 0x00000001406A55B0
void sub_00000001406A55B0(void* pArg1)
{
    LogWrite((void*)"\"trade.cpp\"", 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x616, (void*)"ClientTradeEventGlobal");
    sub_00000001406A7C70(pArg1);
}

// 0x00000001406A5600
void sub_00000001406A5600(void* pArg1)
{
    LogWrite((void*)"\"trade.cpp\"", 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x61C, (void*)"ClientTradeEventAbort");
    g_0000000149E89D48 = 0;
    sub_00000001406A9820();
    sub_00000001406AA8C0();
    sub_00000001406A7C30((Object_1406A7C30*)pArg1);
}

// 0x00000001406A5660
void sub_00000001406A5660(Object_1406A7C30* pArg1)
{
    if (sub_00000001406A6460() == ((Object_1406A7C30_inA5660*)pArg1)->n02)
    {
        ((void(*)(const char*, int, const char*, int, const char*, ...))LogWrite)((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x637, (char const*)"ClientTradeEventCanceled");
        g_0000000149E89D48 = 0;
        sub_00000001406A5710();
        sub_00000001406A9820();
        sub_00000001406AA8C0();
        ((void(*)(Object_1406A7C30_inA5660*))sub_00000001406A7C30)(((Object_1406A7C30_inA5660*)pArg1));
        return;
    }
    ((void(*)(const char*, int, const char*, int, const char*, ...))LogWrite)((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x643, (char const*)"ClientTradeEventCanceled, saw end for trade %u but we weren't expecting it.", ((Object_1406A7C30_inA5660*)pArg1)->n02);
}

// 0x00000001406A5710
void sub_00000001406A5710()
{
    if (sub_00000001406A7BB0())
    {
        void* pLocal1 = UnitGetFromId(sub_00000001406A7B10(), 0);
        if (pLocal1)
            sub_00000001406AAA00(UnitGetControl(UnitGetControlIndex()), 8, (UNIT*)pLocal1);
    }
}

// 0x00000001406A5770
bool sub_00000001406A5770(unsigned char nArg1)
{
    int nLocal1 = sub_00000001406A6460();
    if (nLocal1 && nArg1 < 103 && nArg1 != ((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(43)) && nArg1 != ((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(44)) && nArg1 != ((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(79)) && nLocal1 && g_0000000149E89D68 != nLocal1)
    {
        g_0000000149E89D68 = nLocal1;
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x543, "Canceling trade %u due to sending unknown client command %X", nLocal1, nArg1);
        return sub_00000001406A8360();
    }
}

// 0x00000001406A5890
void sub_00000001406A5890()
{
    void* hPlayer = UnitGetControl(UnitGetControlIndex());
#line 1384 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(hPlayer, "hPlayer");
    sub_00000001406B20D0(g_0000000149E89C98);
    sub_00000001406AA3F0(hPlayer, g_0000000149E89C98);
}

// 0x00000001406A5900
bool ClientTradeInsertItem(UNIT* pArg1, D2InventoryStrc* pArg2, UNIT* pArg3, D2ItemSpotStrc* pArg4)
{
    int nLocal1;
    int nLocal2;
    int nLocal3;
    unsigned char nLocal4;
    switch (pArg4->n00)
    {
    case 4:
        UNITS_ChangeAnimMode(pArg3, 4);
        ItemSetBodyLoc(pArg3, 0);
        ItemSetInvPage(pArg3, 255);
        Inventory_SetContainer(pArg2, pArg3);
        break;
    case 1:
        UNITS_ChangeAnimMode(pArg3, 1);
        ItemSetBodyLoc(pArg3, (unsigned char)pArg4->n0C);
        ItemSetInvPage(pArg3, 255);
        sub_0000000140A6C510(pArg2, pArg3, pArg4->n0C);
        if (ItemGetBodyLoc(pArg3) == 4 || ItemGetBodyLoc(pArg3) == 5)
            INVENTORY_UpdateWeaponGUIDOnInsert(pArg2, pArg3);
        break;
    case 0:
        UNITS_ChangeAnimMode(pArg3, 0);
        ItemSetBodyLoc(pArg3, 0);
        nLocal4 = pArg4->n04;
        nLocal3 = sub_00000001409F8DC0(pArg1, pArg4->n04, !sub_000000014036B040() ? 1 : 0);
        nLocal2 = pArg4->n0A;
        nLocal1 = pArg4->n08;
        INVENTORY_PlaceItemAtInventoryPage(pArg2, pArg3, nLocal1, nLocal2, nLocal3, 0, nLocal4);
        break;
    case 2:
        UNITS_ChangeAnimMode(pArg3, 2);
        ItemSetBodyLoc(pArg3, 0);
        ItemSetInvPage(pArg3, 255);
        INVENTORY_PlaceItemInBeltSlot(pArg2, pArg3, pArg4->n08);
    }
    D2ItemSpotStrc* pLocal5 = pArg4;
    Object_1406A5900_1 tLocal6;
    void* pLocal7 = sub_0000000140A6A180((Object_140A6A180*)(&tLocal6), pArg3);
    return ITEM_LOCATION_EQUALS(pLocal7, pLocal5);
}

// 0x00000001406A5BA0
void sub_00000001406A5BA0()
{
    Object_1406AEA30_inA5BA0 tLocal1;
    ((void*(*)(Object_1406AEA30_inA5BA0*))sub_00000001406AEA30)(&tLocal1);
    Object_1406A5BA0 tLocal2;
    sub_00000001406AE8F0(&tLocal2);
    sub_00000001406A9A70(&tLocal2);
    if (sub_00000001406A7D90(&tLocal1, &tLocal2))
    {
        if (tLocal1.n00 || tLocal1.n02)
            sub_00000001406A98C0();
    }
    else
    {
        ((void(*)(const char*, int, const char*, int, const char*, ...))LogWrite)((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x68D, (char const*)"ClientTradeGridUpdated, to many trade offers; size");
        ((void(*)())sub_00000001406A7C80)();
    }
    sub_00000001406AED80(&tLocal2);
}

// 0x00000001406A5C40
bool sub_00000001406A5C40()
{
    return sub_00000001406A6460() != 0;
}

// 0x00000001406A5C70
static void sub_00000001406A5C70()
{
#line 1897 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT(!sghDialogWaitingForOther);
    if (sub_0000000140336790())
        sghDialogWaitingForOther = sub_000000014069F320((void*)sub_00000001406AADF0, (void*)sub_00000001406AADF0, 1);
    else if (UISystem::GetRenderingToHD())
        sghDialogWaitingForOther = sub_000000014069F320((void*)sub_00000001406AADF0, (void*)sub_00000001406AADF0, 1);
    else
        sghDialogWaitingForOther = sub_000000014069F0A0(320, 100, (void*)sub_00000001406AADF0, (void*)sub_00000001406AADF0, 1, 1);
    void* pLocal1 = StrGetStringById(0xFCB);
    void* pLocal2 = sghDialogWaitingForOther;
    ((void(*)(void*, void*, int, int, void*, int))sub_000000014069F460)(pLocal2, pLocal1, 0, 1, nullptr, 0);
    void* pLocal3 = StrGetStringById(0xD48);
    void* pLocal4 = sghDialogWaitingForOther;
    ((void(*)(void*, void*, int, int, void*, int))sub_000000014069F460)(pLocal4, pLocal3, 0, 1, (void*)sub_00000001406AADF0, 1);
}

// 0x00000001406A5DD0
static void sub_00000001406A5DD0()
{
    if (sghDialogWaitingForOther)
    {
        sub_000000014069F3A0(sghDialogWaitingForOther);
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
        UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"NpcDialogPanel"));
        sub_0000000140356B90(&tLocal1);
        sghDialogWaitingForOther = nullptr;
    }
    if (sub_00000001406B2920(g_0000000149E89D38))
    {
        void* pLocal3 = (void*)TIME_GetNanoseconds();
        void* pLocal4 = *(void**)sub_00000001406B3850(g_0000000149E89D38);
        void* pLocal5 = pLocal3;
        void* pLocal6 = sub_000000014037A6E0(pLocal5, pLocal4);
        LogWrite((void*)((char const*)"\"trade.cpp\""), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"), 0x78B, (void*)((char const*)"Trade request dialog destroyed after %ld ms"), sub_0000000140396220(pLocal6));
        sub_000000014051D480(g_0000000149E89D38);
        Object_140356B90 tLocal7;
        void* pLocal8 = sub_0000000140355A80(&tLocal7, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
        UISystem::Broadcast(sub_0000000140390D80(pLocal8, (void*)"NpcDialogPanel"));
        sub_0000000140356B90(&tLocal7);
    }
}

// 0x00000001406A6090
static void* sub_00000001406A6090(unsigned char nArg1)
{
    LogWrite((void*)((char const*)"\"trade.cpp\""), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"), 0x793, (void*)((char const*)"sSetTradingActive %s"), nArg1 ? (void*)"TRUE" : (void*)"FALSE");
    PropertyStore* pLocal1 = UISystem::GetPropertyStore();
    PropertyStore* pLocal2;
    if (sub_000000014040C970(pLocal1, (void*)0x9B5174D9DE80534) || (pLocal2 = UISystem::GetPropertyStore(), sub_000000014040C970(pLocal2, (void*)0x26DE2837DF8BADC2)))
        SOUNDINST_PlaySound(3, nullptr, 0, 0, 0);
    PropertyStore* pLocal3 = UISystem::GetPropertyStore();
    unsigned char nLocal4 = 0;
    sub_00000001404A9F60(pLocal3, (void*)0x9B5174D9DE80534, &nLocal4);
    PropertyStore* pLocal5 = UISystem::GetPropertyStore();
    unsigned char nLocal6 = 0;
    sub_00000001404A9F60(pLocal5, (void*)0x26DE2837DF8BADC2, &nLocal6);
    if (nArg1)
        sub_00000001403F2EE0(3);
    else
        sub_00000001403F2EE0(0);
    PropertyStore* pLocal7 = UISystem::GetPropertyStore();
    sub_00000001404A9F60(pLocal7, (void*)0x58A6C9ACC4942E9C, &nArg1);
    PropertyStore* pLocal8 = UISystem::GetPropertyStore();
    unsigned char nLocal9 = 0;
    return sub_00000001404A9F60(pLocal8, (void*)0x69D7B777A08F2E84, &nLocal9);
}

// 0x00000001406A6220
static bool sub_00000001406A6220()
{
    if (g_0000000149E89D58)
        return false;
    if (sub_0000000140336790())
        g_0000000149E89D58 = sub_000000014069F320((void*)sub_00000001406AAD80, (void*)sub_00000001406AAD80, 1);
    else if (UISystem::GetRenderingToHD())
        g_0000000149E89D58 = sub_000000014069F320((void*)sub_00000001406AAD80, (void*)sub_00000001406AAD80, 1);
    else
        g_0000000149E89D58 = sub_000000014069F0A0(320, 100, (void*)sub_00000001406AAD80, (void*)sub_00000001406AAD80, 1, 1);
    void* pLocal1 = StrGetStringById(0xFCA);
    void* pLocal2 = g_0000000149E89D58;
    ((void(*)(void*, void*, int, int, void*, int))sub_000000014069F460)(pLocal2, pLocal1, 0, 1, nullptr, 0);
    void* pLocal3 = StrGetStringById(0xD49);
    void* pLocal4 = g_0000000149E89D58;
    ((void(*)(void*, void*, int, int, void*, int))sub_000000014069F460)(pLocal4, pLocal3, 0, 1, (void*)sub_00000001406AABF0, 1);
    void* pLocal5 = StrGetStringById(0xD48);
    void* pLocal6 = g_0000000149E89D58;
    ((void(*)(void*, void*, int, int, void*, int))sub_000000014069F460)(pLocal6, pLocal5, 0, 1, (void*)sub_00000001406AAD80, 1);
    return true;
}

// 0x00000001406A63B0
static int sub_00000001406A63B0()
{
    LogWrite((void*)((char const*)"\"trade.cpp\""), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"), 160, (void*)((char const*)"sTradeGetNextId"));
    if (!g_0000000149E89D6D)
    {
        g_0000000149E89D6D = 1;
        unsigned long long nLocal1 = TIME_GetNanoseconds();
        sub_00000001437962A0((int*)g_0000000149E89D74, (int)(nLocal1 / 0xF4240));
    }
    int nLocal2 = 0;
    do
    {
        nLocal2 = sub_00000001437963C0(g_0000000149E89D74);
    } while (nLocal2 == 0 || nLocal2 == g_0000000149E89D70);
    g_0000000149E89D70 = nLocal2;
    return nLocal2;
}

// 0x00000001406A6460
int sub_00000001406A6460()
{
    return g_0000000149E89CB8 != 0 ? g_0000000149E89CB8 : g_0000000149E89CB0;
}

// 0x00000001406A6490
void* sub_00000001406A6490(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    Object_1406A6490 tLocal1;
    sub_00000001406AEA30((Object_1406AEA30*)(&tLocal1));
    Object_1406A6490_1* pLocal2 = (Object_1406A6490_1*)(&g_0000000149E89CE8);
    int nLocal3 = 0;
    for (; (unsigned long long)(long long)nLocal3 < nArg3 && (void*)(long long)nLocal3 < sub_00000001406B3680(&pLocal2->n10); ++nLocal3)
    {
        
        if (((Object_1406A6490_2*)sub_00000001406AF0F0(pArg2, (void*)(long long)nLocal3))->n00 != ((Object_1406A6490_3*)(*((Class_1406AF010*)&pLocal2->n10))[(void*)(long long)nLocal3])->n00 || (((Object_1406A6490_2*)sub_00000001406AF0F0(pArg2, (void*)(long long)nLocal3))->n08 != ((Object_1406A6490_3*)(*((Class_1406AF010*)&pLocal2->n10))[(void*)(long long)nLocal3])->n08) || (((Object_1406A6490_2*)sub_00000001406AF0F0(pArg2, (void*)(long long)nLocal3))->n04 != ((Object_1406A6490_3*)(*((Class_1406AF010*)&pLocal2->n10))[(void*)(long long)nLocal3])->n04) || (((Object_1406A6490_2*)sub_00000001406AF0F0(pArg2, (void*)(long long)nLocal3))->n0C != ((Object_1406A6490_3*)(*((Class_1406AF010*)&pLocal2->n10))[(void*)(long long)nLocal3])->n0C) || (((Object_1406A6490_2*)sub_00000001406AF0F0(pArg2, (void*)(long long)nLocal3))->n0E != ((Object_1406A6490_3*)(*((Class_1406AF010*)&pLocal2->n10))[(void*)(long long)nLocal3])->n0D))
        {
            tLocal1.n00 = 1;
        }
    }
    if ((void*)nArg3 > sub_00000001406B3680(&pLocal2->n10))
    {
        tLocal1.n01 = 1;
    }
    if ((void*)nArg3 < sub_00000001406B3680(&pLocal2->n10))
    {
        tLocal1.n02 = 1;
    }
    if (tLocal1.n00 || tLocal1.n01 || tLocal1.n02)
    {
        sub_00000001406B2070(&pLocal2->n10);
        int nLocal9 = 0;
        for (; (unsigned long long)(long long)nLocal9 < nArg3; ++nLocal9)
        {
            void* pLocal10 = &pLocal2->n10;
            unsigned char nLocal11 = ((Object_1406A6490_2*)sub_00000001406AF0F0(pArg2, (void*)(long long)nLocal9))->n0E;
            unsigned char nLocal12 = ((Object_1406A6490_2*)sub_00000001406AF0F0(pArg2, (void*)(long long)nLocal9))->n0C;
            void* pLocal13 = &((Object_1406A6490_2*)sub_00000001406AF0F0(pArg2, (void*)(long long)nLocal9))->n08;
            void* pLocal14 = &((Object_1406A6490_2*)sub_00000001406AF0F0(pArg2, (void*)(long long)nLocal9))->n04;
            void* pLocal15 = sub_00000001406AF0F0(pArg2, (void*)(long long)nLocal9);
            sub_00000001406AD660((Object_1406AD660*)pLocal10, pLocal15, pLocal14, pLocal13, &nLocal12, &nLocal11);
        }
    }
    *(Object_1406A6490_4*)pArg1 = *(Object_1406A6490_4*)(&tLocal1);
    return pArg1;
}

// 0x00000001406A6850
static void* sub_00000001406A6850(void* pArg1, Object_1406A6850_1* pArg2, void* pArg3, void* pArg4)
{
    Object_1406A6850 tLocal1;
    sub_00000001406AEA30((Object_1406AEA30*)(&tLocal1));
    int nLocal2 = 0;
    for (; (void*)(long long)nLocal2 < sub_00000001406B36C0(pArg4) && (void*)(long long)nLocal2 < sub_00000001406B3680(&pArg2->n10); ++nLocal2)
    {
        if (((Object_1406A6850_2*)&((Vector_1406AF080*)pArg4)->operator[]((long long)nLocal2))->n00 != ((Object_1406A6850_3*)(*((Class_1406AF010*)&pArg2->n10))[(void*)(long long)nLocal2])->n00 || (((Object_1406A6850_2*)&((Vector_1406AF080*)pArg4)->operator[]((long long)nLocal2))->n08 != ((Object_1406A6850_3*)(*((Class_1406AF010*)&pArg2->n10))[(void*)(long long)nLocal2])->n08) || (((Object_1406A6850_2*)&((Vector_1406AF080*)pArg4)->operator[]((long long)nLocal2))->n04 != ((Object_1406A6850_3*)(*((Class_1406AF010*)&pArg2->n10))[(void*)(long long)nLocal2])->n04) || (((Object_1406A6850_2*)&((Vector_1406AF080*)pArg4)->operator[]((long long)nLocal2))->n0C != ((Object_1406A6850_3*)(*((Class_1406AF010*)&pArg2->n10))[(void*)(long long)nLocal2])->n0C) || (((Object_1406A6850_2*)&((Vector_1406AF080*)pArg4)->operator[]((long long)nLocal2))->n0E != ((Object_1406A6850_3*)(*((Class_1406AF010*)&pArg2->n10))[(void*)(long long)nLocal2])->n0D))
        {
            tLocal1.n00 = 1;
        }
    }
    if (sub_00000001406B36C0(pArg4) > sub_00000001406B3680(&pArg2->n10))
    {
        tLocal1.n01 = 1;
    }
    if (sub_00000001406B36C0(pArg4) < sub_00000001406B3680(&pArg2->n10))
    {
        tLocal1.n02 = 1;
    }
    if (tLocal1.n00 || tLocal1.n01 || tLocal1.n02)
    {
        sub_00000001406B2070(&pArg2->n10);
        int nLocal8 = 0;
        for (; (void*)(long long)nLocal8 < sub_00000001406B36C0(pArg4); ++nLocal8)
        {
            void* pLocal9 = &pArg2->n10;
            unsigned char nLocal10 = ((Object_1406A6850_2*)&((Vector_1406AF080*)pArg4)->operator[]((long long)nLocal8))->n0E;
            unsigned char nLocal11 = ((Object_1406A6850_2*)&((Vector_1406AF080*)pArg4)->operator[]((long long)nLocal8))->n0C;
            void* pLocal12 = &((Object_1406A6850_2*)&((Vector_1406AF080*)pArg4)->operator[]((long long)nLocal8))->n08;
            void* pLocal13 = &((Object_1406A6850_2*)&((Vector_1406AF080*)pArg4)->operator[]((long long)nLocal8))->n04;
            void* pLocal14 = &((Vector_1406AF080*)pArg4)->operator[]((long long)nLocal8);
            sub_00000001406AD660((Object_1406AD660*)pLocal9, pLocal14, pLocal13, pLocal12, &nLocal11, &nLocal10);
        }
    }
    *(Object_1406A6850_4*)pArg1 = *(Object_1406A6850_4*)(&tLocal1);
    return pArg1;
}

// 0x00000001406A6C80
static bool sub_00000001406A6C80(Object_1406A6C80* pArg1, Object_1406A6C80_1* pArg2)
{
    bool bLocal1 = pArg1->n04 != pArg2->n00;
    pArg1->n00 = pArg2->n04;
    pArg1->n04 = pArg2->n00;
    pArg1->n08 = pArg2->n09;
    return bLocal1;
}

// 0x00000001406A6D00
static void sub_00000001406A6D00(Object_1406A6D00* pArg1)
{
    LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 280, "sResetParticipantState");
    pArg1->n00 = -1;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    sub_00000001406B2070(&pArg1->n10);
    void* pLocal1 = &pArg1->n10;
    sub_00000001406B3200(pLocal1, (void*)100);
}

// 0x00000001406A6D90
static void sub_00000001406A6D90()
{
    LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 290, "sResetTradeState");
    g_0000000149E89CB0 = 0;
    g_0000000149E89CB4 = 0;
    g_0000000149E89CB8 = 0;
    g_0000000149E89CBC = 0;
    g_0000000149E89D10 = 0;
    sub_00000001406A6D00((Object_1406A6D00*)((char*)&g_0000000149E89CC0));
    sub_00000001406A6D00((Object_1406A6D00*)(&g_0000000149E89CE8));
}

// 0x00000001406A6E10
static unsigned char sub_00000001406A6E10(unsigned char nArg1, int nArg2, int nArg3)
{
    D2ItemsTxt* pLocal1 = DataTables_GetItemsTxt(nArg1, nArg3);
    if (pLocal1->n84 != 0 && nArg2 == pLocal1->n84 || pLocal1->n84 == 0 && nArg2 == pLocal1->n80)
        return 0;
    else if (nArg2 == pLocal1->n88)
        return 1;
    else if (nArg2 == pLocal1->n8C)
        return 2;
    else
        return 3;
}

// 0x00000001406A6EC0
static bool sub_00000001406A6EC0(int nArg1)
{
    unsigned char nLocal1 = 0;
    nLocal1 |= nArg1 & 0x1000000 ? 1 : 0;
    nLocal1 |= nArg1 & 0x100 ? 2 : 0;
    nLocal1 |= nArg1 & 0x10 ? 4 : 0;
    nLocal1 |= nArg1 & 0x800 ? 8 : 0;
    nLocal1 |= nArg1 & 0x4000000 ? 16 : 0;
    return *(bool*)&nLocal1;
}

// 0x00000001406A6FB0
static unsigned char sub_00000001406A6FB0(unsigned char nArg1)
{
    if (!nArg1)
    {
        return 0;
    }
    if (nArg1 == 2)
    {
        return 1;
    }
    if (nArg1 == 1)
    {
        return 2;
    }
    if (nArg1 == 4)
    {
        return 3;
    }
    return 0;
}

// 0x00000001406A7000
static bool sub_00000001406A7000(Object_1406A7000_1* pArg1, Object_1406A7000* pArg2)
{
    pArg2->n00 = pArg1->n00;
    Object_1419F3B90 tLocal1;
    ((void(*)(void*, void*, void*))BITMANIP_Initialize)(&tLocal1, &pArg2->n03, (void*)509);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal1, pArg1->n01, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 351);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal1, pArg1->n05, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 352);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal1, pArg1->n09, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 353);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal1, pArg1->n0D, (void*)6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 355);
    Object_1406A7000_2* pLocal2 = (Object_1406A7000_2*)(&pArg1[0].n0E);
    for (unsigned char nLocal3 = 0; nLocal3 < pArg1->n0D; ++nLocal3)
    {
        if (&((Object_1406A7000_3*)BITMANIP_GetSize(&tLocal1))->n06 >= (unsigned char*)509)
            return false;
        Object_1406A7000_2* pLocal4 = &pLocal2[(unsigned long long)(unsigned int)nLocal3];
        unsigned char nLocal5 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
        ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal1, pLocal4->n00, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 369);
        int nLocal6 = pLocal4->n08;
        int nLocal7 = UnitGetItemCode((UNIT*)UnitGetFromId(pLocal4->n00, 4));
        ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal1, ((bool(*)(unsigned char, int, int))sub_00000001406A6E10)(nLocal5, nLocal7, nLocal6), (void*)2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 370);
        ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal1, sub_00000001406A6EC0(pLocal4->n04), (void*)5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 371);
        ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal1, pLocal4->n0C, (void*)4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 372);
        ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal1, pLocal4->n0E, (void*)4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 373);
    }
    pArg2->n01 = (short)BITMANIP_GetSize(&tLocal1);
    return true;
}

// 0x00000001406A72F0
static bool sub_00000001406A72F0(Object_1406A72F0_2* pArg1, Object_1406A72F0_1* pArg2)
{
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_1406A72F0*)GetGlobalInitParams())->n9CF;
    pArg2->n00 = pArg1->n00;
    void* pLocal2 = &pArg1->n0E;
    unsigned char nLocal3 = pArg1->n0C;
    Object_1406A72F0_3 tLocal4;
    sub_00000001406AE7D0(&tLocal4);
    void* pLocal5 = 0;
    Object_1406A72F0_5 tLocal6;
    Object_1406A72F0_4 tLocal7;
    tLocal7 = *(Object_1406A72F0_4*)sub_00000001406AE2B0(&tLocal6, &tLocal4, &pLocal5);
    Object_1406A72F0_4 tLocal8;
    tLocal8 = tLocal7;
    void* pLocal9 = &((Object_1406A72F0_8*)pLocal2)[(unsigned int)nLocal3];
    void* pLocal10 = pLocal2;
    Object_1406A72F0_4 tLocal11;
    tLocal11 = tLocal8;
    Object_1406A72F0_10 tLocal12;
    sub_00000001406ADE40((Object_1406ADE40_1*)(&tLocal12), (Object_1406ADE40*)pLocal10, (Object_1406ADE40*)pLocal9, (Object_1406ADE40_1*)(&tLocal11));
    Object_1406A72F0_11 tLocal13;
    BITMANIP_Initialize((Object_1419F3AF0*)(&tLocal13), &pArg2->n03, 509);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal13, pArg1->n01, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 406);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal13, pArg1->n05, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 407);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal13, pArg1->n09, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 408);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal13, pArg1->n0A, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 409);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal13, pArg1->n0B, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 410);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal13, pArg1->n0C - *(unsigned char*)((char*)&pLocal5 + 0), (void*)6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 411);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal13, pArg1->n0D, (void*)6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 412);
    Object_1406A72F0_12 tLocal14;
    sub_00000001406AE0B0((Object_1406AE0B0*)(&tLocal14), &pLocal2, &nLocal3);
    Object_1406A72F0_13 tLocal15;
    sub_00000001406AE2F0(&tLocal15, &pLocal2, &nLocal3);
    void* pLocal16 = &tLocal4;
    Object_1406A72F0_14* pLocal17 = (Object_1406A72F0_14*)sub_00000001406B1E90(pLocal16);
    void* pLocal18 = sub_00000001406B2470(pLocal16);
    for (; pLocal17 != pLocal18; pLocal17 = (Object_1406A72F0_14*)(&pLocal17->n08))
    {
        Object_1406A72F0_15 tLocal19;
        tLocal19.p00 = (Object_1406A72F0_18*)pLocal17;
        if (&((Object_1406A72F0_16*)BITMANIP_GetSize((Object_1419F3B90*)(&tLocal13)))->n06 >= (void*)509)
        {
            unsigned char nLocal20 = 0;
            sub_00000001406AECC0(&tLocal4);
            return *(bool*)&nLocal20;
        }
        ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal13, tLocal19.p00->p00->n00, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 429);
        int nLocal21 = tLocal19.p00->p00->n08;
        int nLocal22 = UnitGetItemCode((UNIT*)UnitGetFromId(tLocal19.p00->p00->n00, 4));
        ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal13, sub_00000001406A6E10(nLocal1, nLocal22, nLocal21), (void*)2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 430);
        ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal13, sub_00000001406A6EC0(tLocal19.p00->p00->n04), (void*)5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 431);
        ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal13, tLocal19.p00->p00->n0C, (void*)4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 432);
        ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal13, tLocal19.p00->p00->n0E, (void*)4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 433);
        if (tLocal19.p00->p00->n04 & 0x800)
        {
            if (&((Object_1406A72F0_16*)BITMANIP_GetSize((Object_1419F3B90*)(&tLocal13)))->n01 >= (void*)509)
            {
                unsigned char nLocal23 = 0;
                sub_00000001406AECC0(&tLocal4);
                return *(bool*)&nLocal23;
            }
            unsigned char nLocal24 = (unsigned char)(long long)sub_00000001406AF470((Object_1406AF470_2*)(&tLocal14), tLocal19.p00->p00->n00);
            ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal13, nLocal24, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 442);
            if (nLocal24)
            {
                if (&((Object_1406A72F0_16*)BITMANIP_GetSize((Object_1419F3B90*)(&tLocal13)))->n04 >= (void*)509)
                {
                    unsigned char nLocal25 = 0;
                    sub_00000001406AECC0(&tLocal4);
                    return *(bool*)&nLocal25;
                }
                ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal13, sub_00000001406AFB10((Object_1406AFB10_3*)(&tLocal15), tLocal19.p00->p00->n00), (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 450);
            }
        }
    }
    void* pLocal26 = &((Object_1406A72F0_8*)pLocal2)[(unsigned int)pArg1->n0C];
    unsigned char nLocal27 = pArg1->n0D;
    unsigned char nLocal28 = 0;
    for (; nLocal28 < nLocal27; ++nLocal28)
    {
        if (&((Object_1406A72F0_16*)BITMANIP_GetSize((Object_1419F3B90*)(&tLocal13)))->n06 >= (void*)509)
        {
            unsigned char nLocal29 = 0;
            sub_00000001406AECC0(&tLocal4);
            return *(bool*)&nLocal29;
        }
        Object_1406A72F0_20* pLocal30 = (Object_1406A72F0_20*)(&((Object_1406A72F0_19*)pLocal26)[(unsigned int)nLocal28]);
        ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal13, pLocal30->n00, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 465);
        unsigned char nLocal31 = sub_00000001406A6FB0(pLocal30->n04);
        ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal13, nLocal31, (void*)2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 468);
        switch (nLocal31)
        {
        case 0:
            ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal13, pLocal30->n07, (void*)4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 472);
            ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal13, pLocal30->n08, (void*)4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 473);
            break;
        case 1:
            ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal13, pLocal30->n07, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 476);
            break;
        case 2:
            ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal13, pLocal30->n05, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 479);
        }
    }
    pArg2->n01 = (unsigned short)(long long)BITMANIP_GetSize((Object_1419F3B90*)(&tLocal13));
    unsigned char nLocal32 = 1;
    sub_00000001406AECC0(&tLocal4);
    return *(bool*)&nLocal32;
}

// 0x00000001406A7AD0
static bool sub_00000001406A7AD0()
{
    return g_0000000149E89CE8 != -1;
}

// 0x00000001406A7B50
static bool sub_00000001406A7B50()
{
    return g_0000000149E89CF0 != 0 ? true : false;
}

// 0x00000001406A7BB0
static bool sub_00000001406A7BB0()
{
    return g_0000000149E89D10 && g_0000000149E89CE8 == -1 && g_0000000149E89CC0 != -1;
}

// 0x00000001406A7C10
static void sub_00000001406A7C10()
{
    sub_00000001403990B0(g_0000000149E89C80, (void*)0x400);
}

// 0x00000001406A7C30
static void sub_00000001406A7C30(Object_1406A7C30* pArg1)
{
    unsigned char nLocal1 = pArg1->n01;
    if (Byte(nLocal1) != Byte(2) && Byte(nLocal1) != Byte(3) && Byte(nLocal1) != Byte(4))
        return;
    sub_00000001406A6D90();
}

// 0x00000001406A7C80
static bool sub_00000001406A7C80()
{
    if (g_0000000149E89CB8)
    {
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 554, "TradeNet::CancelActive trade id %lu", g_0000000149E89CB8);
        Object_1406A7C80 tLocal1;
        sub_00000001406ACF80(&tLocal1.n08, 1);
        int nLocal2 = 44;
        tLocal1.n08 = (unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&tLocal1), &nLocal2));
        tLocal1.n09 = g_0000000149E89CB8;
        tLocal1.n13 = 1;
        Object_1406A7C80_1 tLocal3;
#line 562 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
        BC_VERIFY_TEXT(sub_00000001406A72F0((Object_1406A72F0_2*)(&tLocal1.n08), (Object_1406A72F0_1*)(&tLocal3)), "sPackSetting(tCmd, packed)");
        sub_0000000140481AD0(&tLocal3);
        return true;
    }
    return false;
}

// 0x00000001406A7D90
static bool sub_00000001406A7D90(void* pArg1, void* pArg2)
{
#line 574 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(g_0000000149E89CB8, "sTradeState.nActiveTradeId != 0");
    unsigned char nLocal1 = 0;
    void* pLocal2 = (void*)30;
    unsigned long long nLocal3 = 0;
    nLocal3 = sub_00000001406B3700(pArg2) < (void*)255 ? (unsigned long long)sub_00000001406B3700(pArg2) : 255;
    if (nLocal3 > 0)
    {
        pLocal2 = &((Object_1406A7D90*)pLocal2)[(nLocal3 - 1)].n00;
    }
    Object_1406A7D90_1 tLocal4;
    tLocal4 = By_A7D90::sub_00000001406A6490(pArg2, (void*)nLocal3);
    *(Object_1406A7D90_1*)pArg1 = tLocal4;
    sub_00000001404863D0((Object_1404863D0*)g_0000000149E89C80);
    sub_00000001403990B0(g_0000000149E89C80, pLocal2);
    Object_1406A7D90_3* pLocal5 = (Object_1406A7D90_3*)sub_0000000140486430(g_0000000149E89C80);
    memset(pLocal5, 0, (unsigned long long)pLocal2);
    pLocal5->n00 = (unsigned char)((bool(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(43));
    pLocal5->n01 = g_0000000149E89CB8;
    pLocal5->n09 = g_0000000149E89CC0;
    pLocal5->n05 = g_0000000149E89D60;
    pLocal5->n0D = *(unsigned char*)((char*)&nLocal3 + 0);
    void* pLocal6 = (Object_1406A7D90_4*)sub_00000001406B1F50(pArg2) + (nLocal3);
    void* pLocal7 = sub_00000001406B1F50(pArg2);
    sub_00000001406AD0E0(pLocal7, pLocal6, &pLocal5->a0E[0]);
    Object_1406A7D90_6 tLocal8;
    if (sub_00000001406A7000((Object_1406A7000_1*)pLocal5, (Object_1406A7000*)(&tLocal8)))
    {
        sub_0000000140481A40(&tLocal8);
        nLocal1 = 1;
    }
    sub_00000001404863D0((Object_1404863D0*)g_0000000149E89C80);
    return *(bool*)&nLocal1;
}

// 0x00000001406A7FE0
static unsigned char sub_00000001406A7FE0(void* pArg1, void* pArg2)
{
#line 617 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(g_0000000149E89CB8, "sTradeState.nActiveTradeId != 0");
    void* pLocal1 = (void*)14;
    if (sub_00000001406B36C0(pArg1) > (void*)255)
    {
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 623, "TradeNet::UpdateAccept, Too many accept items, returning false");
        return 0;
    }
    if (sub_00000001406B36C0(pArg1) > (void*)0)
    {
        pLocal1 = &((Object_1406A7FE0*)pLocal1)[(long long)((char*)sub_00000001406B36C0(pArg1) - 1)];
    }
    if (sub_00000001406B36E0(pArg2) > (void*)255)
    {
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 634, "TradeNet::UpdateAccept, Canceling due to too many move items");
        return 0;
    }
    if (sub_00000001406B36E0(pArg2) > (void*)0)
    {
        pLocal1 = &((Object_1406A7FE0_1*)pLocal1)[(long long)((char*)sub_00000001406B36E0(pArg2) - 1)];
    }
    unsigned char nLocal2 = 0;
    sub_00000001404863D0((Object_1404863D0*)g_0000000149E89C80);
    sub_00000001403990B0(g_0000000149E89C80, pLocal1);
    Object_1406A7FE0_2* pLocal3 = (Object_1406A7FE0_2*)sub_0000000140486430(g_0000000149E89C80);
    memset(pLocal3, 0, (unsigned long long)pLocal1);
    int nLocal4 = 44;
    int nLocal5;
    pLocal3->n00 = (unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal5), &nLocal4));
    pLocal3->n01 = g_0000000149E89CB8;
    pLocal3->n05 = g_0000000149E89CBC;
    void* pLocal6 = UISystem::GetPropertyStore();
    pLocal3->n09 = (unsigned char)sub_000000014040C970(pLocal6, (void*)0x69D7B777A08F2E84ULL);
    pLocal3->n0C = (unsigned char)(long long)sub_00000001406B36C0(pArg1);
    pLocal3->n0D = (unsigned char)(long long)sub_00000001406B36E0(pArg2);
    void* pLocal7 = &pLocal3->n0E;
    void* pLocal8 = (Object_1406A7FE0_3*)sub_00000001406B1F10(pArg1) + (pLocal3->n0C);
    void* pLocal9 = sub_00000001406B1F10(pArg1);
    sub_00000001406ACFE0((Object_1406ACFE0*)pLocal9, (Object_1406ACFE0*)pLocal8, (Object_1406ACFE0_1*)pLocal7);
    void* pLocal10 = &((Object_1406A7FE0_4*)pLocal7)[pLocal3->n0C];
    void* pLocal11 = (Object_1406A7FE0_5*)sub_00000001406B1F30(pArg2) + (pLocal3->n0D);
    void* pLocal12 = sub_00000001406B1F30(pArg2);
    sub_00000001406AD060((Object_1406AD060*)pLocal12, (Object_1406AD060*)pLocal11, (Object_1406AD060_1*)pLocal10);
    Object_1406A7FE0_6 tLocal13;
    if (sub_00000001406A72F0((Object_1406A72F0_2*)pLocal3, (Object_1406A72F0_1*)(&tLocal13)))
    {
        nLocal2 = 1;
        sub_0000000140481AD0(&tLocal13);
    }
    else
    {
        nLocal2 = 0;
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 672, "TradeNet::UpdateAccept, packing failure; size");
    }
    sub_00000001404863D0((Object_1404863D0*)g_0000000149E89C80);
    return (unsigned char)nLocal2;
}

// 0x00000001406A8360
static bool sub_00000001406A8360()
{
    int nLocal1 = g_0000000149E89CB0;
    if (!nLocal1)
    {
        nLocal1 = g_0000000149E89CB8;
    }
    if (nLocal1)
    {
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 689, "TradeNet::CancelAny trade id %lu", g_0000000149E89CB0);
        Object_1406A8360 tLocal2;
        ((void(*)(void*, void*))sub_00000001406ACF80)(&tLocal2, (void*)1);
        int nLocal3 = 44;
        int nLocal4;
        tLocal2.n00 = (unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal4), &nLocal3));
        tLocal2.n01 = g_0000000149E89CB0;
        tLocal2.n0B = 1;
        Object_1406A8360_1 tLocal5;
#line 697 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
        BC_VERIFY_TEXT(sub_00000001406A72F0((Object_1406A72F0_2*)(&tLocal2), (Object_1406A72F0_1*)(&tLocal5)), "sPackSetting(tCmd, packed)");
        sub_0000000140481AD0(&tLocal5);
        return true;
    }
    return false;
}

// 0x00000001406A8480
static void sub_00000001406A8480()
{
    if (g_0000000149E89CB0)
    {
        g_0000000149E89D10 = 0;
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 711, "TradeNet::CancelPending trade id %lu", g_0000000149E89CB0);
        Object_1406A8480 tLocal1;
        sub_00000001406ACF80(&tLocal1.n08, 1);
        int nLocal2 = 44;
        tLocal1.n08 = (unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&tLocal1), &nLocal2));
        tLocal1.n09 = g_0000000149E89CB0;
        tLocal1.n13 = 1;
        Object_1406A8480_1 tLocal3;
#line 719 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
        BC_VERIFY_TEXT(sub_00000001406A72F0((Object_1406A72F0_2*)(&tLocal1.n08), (Object_1406A72F0_1*)(&tLocal3)), "sPackSetting(tCmd, packed)");
        sub_0000000140481AD0(&tLocal3);
    }
}

// 0x00000001406A8590
static void sub_00000001406A8590(int nArg1)
{
    sub_00000001406A6D90();
    LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 728, "TradeNet::SendInitialOffer");
    g_0000000149E89CB0 = sub_00000001406A63B0();
    g_0000000149E89CC0 = nArg1;
    g_0000000149E89D10 = 1;
    Object_1406A8590 tLocal1;
    sub_00000001406AE970((Object_1406AE970*)(&tLocal1));
    ((void(*)(void*, void*))sub_00000001406ACEA0)(&tLocal1, (void*)1);
    int nLocal2 = 43;
    int nLocal3;
    tLocal1.n00 = (unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal3), &nLocal2));
    tLocal1.n01 = g_0000000149E89CB0;
    tLocal1.n09 = g_0000000149E89CC0;
    Object_1406A8590_1 tLocal4;
#line 741 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    BC_VERIFY_TEXT(sub_00000001406A7000((Object_1406A7000_1*)(&tLocal1), (Object_1406A7000*)(&tLocal4)), "sPackOffer(tCmd, packed)");
    sub_0000000140481A40(&tLocal4);
}

// 0x00000001406A86B0
static void sub_00000001406A86B0()
{
    g_0000000149E89CB8 = g_0000000149E89CB0;
    g_0000000149E89CBC = g_0000000149E89CB4;
    g_0000000149E89D70 = g_0000000149E89CB8;
    LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 753, "TradeNet::AcceptInitialOffer set active trade to %lu", g_0000000149E89CB8);
    Object_1406A86B0 tLocal1;
    sub_00000001406AE970((Object_1406AE970*)(&tLocal1));
    ((void(*)(void*, void*))sub_00000001406ACEA0)(&tLocal1, (void*)1);
    int nLocal2 = 43;
    int nLocal3;
    tLocal1.n00 = (unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal3), &nLocal2));
    tLocal1.n01 = g_0000000149E89CB8;
    tLocal1.n09 = *(int*)((char*)&g_0000000149E89CC0);
    Object_1406A86B0_1 tLocal4;
#line 761 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    BC_VERIFY_TEXT(sub_00000001406A7000((Object_1406A7000_1*)(&tLocal1), (Object_1406A7000*)(&tLocal4)), "sPackOffer(tCmd, packed)");
    sub_0000000140481A40(&tLocal4);
}

// 0x00000001406A87E0
static void sub_00000001406A87E0(int nArg1)
{
    LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 767, "TradeNet::RejectTradeRequest");
    Object_1406A87E0 tLocal1;
    ((void(*)(void*, void*))sub_00000001406ACF80)(&tLocal1.n08, (void*)1);
    int nLocal2 = 44;
    tLocal1.n08 = (unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&tLocal1), &nLocal2));
    tLocal1.n09 = nArg1;
    tLocal1.n13 = 1;
    Object_1406A87E0_1 tLocal3;
#line 775 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    BC_VERIFY_TEXT(sub_00000001406A72F0((Object_1406A72F0_2*)(&tLocal1.n08), (Object_1406A72F0_1*)(&tLocal3)), "sPackSetting(tCmd, packed)");
    sub_0000000140481AD0(&tLocal3);
}

// 0x00000001406A88D0
static void sub_00000001406A88D0()
{
    LogWrite((void*)((char const*)"\"trade.cpp\""), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"), 781, (void*)((char const*)"TradeNet::RejectInitialRequest"));
#line 782 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(g_0000000149E89CB0 != 0, "sTradeState.nPendingTradeId != 0");
    sub_00000001406A87E0(g_0000000149E89CB0);
}

// 0x00000001406A8950
static int sub_00000001406A8950(Object_1406A8950* pArg1, void* pArg2)
{
    LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 805, "ClientTradeEventUpdate");
    if (!g_0000000149E89CB8 && g_0000000149E89CB0 == pArg1->n02 && g_0000000149E89CC0 == pArg1->n1B)
    {
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 810, "ClientTradeEventUpdate setting active trade to %lu", g_0000000149E89CB0);
        g_0000000149E89CB8 = g_0000000149E89CB0;
        g_0000000149E89CBC = pArg1->n06;
        sub_00000001406A5890();
        sub_00000001406A6C80((Object_1406A6C80*)(&g_0000000149E89CE8), (Object_1406A6C80_1*)(&pArg1->n0A));
        sub_00000001406A6C80((Object_1406A6C80*)(&g_0000000149E89CC0), (Object_1406A6C80_1*)(&pArg1->n17));
        Object_1406A8950_1 tLocal2;
        Object_1406A8950_2 tLocal1;
        tLocal2 = *(Object_1406A8950_1*)sub_00000001406A6850(&tLocal1, (Object_1406A6850_1*)(&g_0000000149E89CC0), pArg1, pArg2);
        return 0;
    }
    if (!g_0000000149E89CB8 && !g_0000000149E89CB0 && pArg1->n02 != g_0000000149E89D70)
    {
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 827, "Had new trade request on id %u", pArg1->n02);
        if (!UICanShow(22))
        {
            LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 831, "We were busy reject request for trade %u", pArg1->n02);
            sub_00000001406A87E0(pArg1->n02);
            return 1;
        }
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 836, "Starting initial request for trade %u", pArg1->n02);
        g_0000000149E89CB0 = pArg1->n02;
        g_0000000149E89CB4 = pArg1->n06;
        sub_00000001406A6C80((Object_1406A6C80*)(&g_0000000149E89CE8), (Object_1406A6C80_1*)(&pArg1->n0A));
        sub_00000001406A6C80((Object_1406A6C80*)(&g_0000000149E89CC0), (Object_1406A6C80_1*)(&pArg1->n17));
        Object_1406A8950_1 tLocal4;
        Object_1406A8950_4 tLocal3;
        tLocal4 = *(Object_1406A8950_1*)sub_00000001406A6850(&tLocal3, (Object_1406A6850_1*)(&g_0000000149E89CC0), pArg1, pArg2);
        return 2;
    }
    if (g_0000000149E89CB8 == pArg1->n02)
    {
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 852, "Saw trade update on on active trade %lu", pArg1->n02);
        g_0000000149E89CBC = pArg1->n06;
        if (sub_00000001406A6C80((Object_1406A6C80*)(&g_0000000149E89CC0), (Object_1406A6C80_1*)(&pArg1->n17))) {}
        Object_1406A8950_1 tLocal6;
        Object_1406A8950_6 tLocal5;
        tLocal6 = *(Object_1406A8950_1*)sub_00000001406A6850(&tLocal5, (Object_1406A6850_1*)(&g_0000000149E89CC0), pArg1, pArg2);
        int nLocal7 = 4;
        if (tLocal6.n00 || tLocal6.n02)
        {
            nLocal7 = 3;
        }
        sub_00000001406A6C80((Object_1406A6C80*)(&g_0000000149E89CE8), (Object_1406A6C80_1*)(&pArg1->n0A));
        sub_00000001406A5320(g_0000000149E89CC4, 0);
        sub_00000001406A5320(g_0000000149E89CEC, 1);
        return nLocal7;
    }
    LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 878, "Had unhandled trade update on trade id %u from partner %u rejecting it", pArg1->n02, pArg1->n1B);
    sub_00000001406A87E0(pArg1->n02);
    return 1;
}

// 0x00000001406A8DA0
int sub_00000001406A8DA0(int nArg1)
{
    void* pLocal1 = g_0000000149E89D18;
    Object_1406A8DA0 tLocal2;
    sub_00000001406B1D90(pLocal1, &tLocal2);
    Object_1406A8DA0_1 tLocal3;
    sub_00000001406B2400(pLocal1, &tLocal3);
    for (; sub_00000001406AEE60(&tLocal2, &tLocal3); sub_00000001406AF1C0(&tLocal2))
    {
        Object_1406A8DA0_2* pLocal4 = (Object_1406A8DA0_2*)sub_00000001406AF160(&tLocal2);
        if (pLocal4->n04 == nArg1)
            return pLocal4->n00;
    }
    return -1;
}

// 0x00000001406A8E30
static bool sub_00000001406A8E30(Object_1406AD570* pArg1)
{
    Object_1406A8E30 tLocal1 = {};
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    D2InventoryStrc* pLocal3 = UnitGetInventoryEx(pLocal2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"), 0x48E);
    for (UNIT* pLocal4 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal3); pLocal4; pLocal4 = (UNIT*)ItemGetNextItem(pLocal4))
    {
        if (!UnitGetMode((UNIT const*)pLocal4) && !ItemGetInvPage(pLocal4))
        {
            int nLocal5 = sub_00000001409F7610(pLocal4);
            Object_1406A8E30_1 tLocal6;
            sub_0000000140A72100(pLocal4, sub_0000000140A6A120((Object_140A6A120*)(&tLocal6), 0, nLocal5), &tLocal1);
        }
    }
    unsigned char nLocal7 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
    Object_140A71E90 tLocal8;
    sub_0000000140B0CE20(nLocal7, sub_00000001409F8DC0(pLocal2, 0, !sub_000000014036B040() ? 1 : 0), 0, &tLocal8);
    for (UNIT* pLocal9 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal3); pLocal9; pLocal9 = (UNIT*)ItemGetNextItem(pLocal9))
    {
        if (!UnitGetMode((UNIT const*)pLocal9) && ItemGetInvPage(pLocal9) == 1)
        {
            Object_1406A8E30_2 tLocal10 = {};
            void* pLocal11;
            sub_0000000140A6A120((Object_140A6A120*)(&pLocal11), 0, tLocal10.n00);
            if (!sub_0000000140A71E90(pLocal9, (Object_140A71E90_3*)(&pLocal11), &tLocal8, &tLocal1))
                return false;
            sub_0000000140A72100(pLocal9, &pLocal11, &tLocal1);
            void* pLocal12;
            sub_00000001406AD570(pArg1, &pLocal12);
        }
    }
    return true;
}

// 0x00000001406A9080
static void* sub_00000001406A9080(unsigned char nArg1, unsigned char nArg2)
{
    PropertyStore* pLocal1 = UISystem::GetPropertyStore();
    PropertyStore* pLocal2;
    if ((sub_000000014040C970(pLocal1, (void*)0x9B5174D9DE80534) || (pLocal2 = UISystem::GetPropertyStore(), sub_000000014040C970(pLocal2, (void*)0x26DE2837DF8BADC2))) && (!nArg1 || !nArg2))
        ((void*(*)(int, void*, int, int, unsigned char))SOUNDINST_PlaySound)(3, nullptr, 0, 0, 0);
    else
    {
        PropertyStore* pLocal3 = UISystem::GetPropertyStore();
        PropertyStore* pLocal4;
        if (!sub_000000014040C970(pLocal3, (void*)0x9B5174D9DE80534) && nArg1 || nArg2 && !(pLocal4 = UISystem::GetPropertyStore(), sub_000000014040C970(pLocal4, (void*)0x26DE2837DF8BADC2)))
            ((void*(*)(int, void*, int, int, unsigned char))SOUNDINST_PlaySound)(1, nullptr, 0, 0, 0);
    }
    ((void(*)(const char*, int, const char*, int, const char*, ...))LogWrite)((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x7B4, (char const*)"Setting ReadyUs %d, Setting ReadyThem %d", nArg1, nArg2);
    PropertyStore* pLocal5 = UISystem::GetPropertyStore();
    sub_00000001404A9F60(pLocal5, (void*)0x9B5174D9DE80534, &nArg1);
    PropertyStore* pLocal6 = UISystem::GetPropertyStore();
    return sub_00000001404A9F60(pLocal6, (void*)0x26DE2837DF8BADC2, &nArg2);
}

// 0x00000001406A9220
static void sub_00000001406A9220()
{
    Object_1406A9220_1 tLocal2;
    void* pLocal1 = ((void*(*)(Object_140355A80*, Object_1406A9220, Object_1406A9220))sub_0000000140355A80)((Object_140355A80*)(&tLocal2), By_A9220::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_A9220::sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
    UISystem::Broadcast(sub_0000000140390D80(pLocal1, (void*)"FriendsListPanel"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal2));
#line 948 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(!sub_00000001404032B0(22), "!UIVisible(UI::Trade)");
#line 949 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(UICanShow(22), "UICanShow(UI::Trade)");
#line 950 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    BC_VERIFY_TEXT(((bool(*)(int, unsigned char))sub_00000001404035B0)(22, 0), "UIShow(UI::Trade)");
    void* pLocal3 = UISystem::GetPropertyStore();
    unsigned char nLocal4 = 0;
    sub_00000001404A9F60(pLocal3, (void*)0x92290AB1A63553B9ULL, &nLocal4);
    sub_00000001406A6090(0);
    sub_00000001406A5DD0();
}

// 0x00000001406A9410
static void sub_00000001406A9410()
{
    sub_00000001404035E0(22, 0);
    void* pLocal1 = UISystem::GetPropertyStore();
    unsigned char nLocal2 = 0;
    sub_00000001404A9F60(pLocal1, (void*)0x92290AB1A63553B9ULL, &nLocal2);
    sub_00000001406A5DD0();
}

// 0x00000001406A9460
static void sub_00000001406A9460()
{
    LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 969, "ShowWaitingForResponse");
    sub_00000001404035E0(1, 0);
    sub_00000001406A9220();
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    sub_00000001406AC8E0(g_0000000149E89D38, &pLocal1);
    sub_000000014036ADF0();
}

// 0x00000001406A94D0
static void sub_00000001406A94D0()
{
    LogWrite((void*)((char const*)"\"trade.cpp\""), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"), 988, (void*)((char const*)"ShowAcceptTrade"));
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pLocal1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"), 991);
    if (INVENTORYGetHandItem(pLocal2))
    {
        sub_00000001406A5710();
        sub_00000001406A7C80();
        return;
    }
    if (sub_000000014069F010())
    {
        sub_00000001406A5710();
        sub_00000001406A7C80();
        return;
    }
    Object_14038FF10* pLocal3 = (Object_14038FF10*)sub_00000001406AC9F0((void*)"EmoteWheelPanel");
    bool bLocal4 = pLocal3 && sub_000000014038FF10(pLocal3) && sub_0000000140895440(pLocal3);
    Object_14038FF10* pLocal5 = (Object_14038FF10*)UISystem::GetPanel("ControllerOverlay");
    bool bLocal6 = pLocal5 && sub_000000014038FF10(pLocal5);
    int nLocal7;
    bool bLocal8 = sub_00000001404BA380(&nLocal7);
    unsigned char nLocal9 = 0;
    if (sub_00000001404032B0(5) || bLocal4 || bLocal6 || sub_00000001404032B0(9) || bLocal8 || nLocal9)
    {
        sub_00000001406A5710();
        sub_00000001406A8360();
        return;
    }
    if (!sub_00000001406A6220())
    {
        sub_00000001406A5710();
        sub_00000001406A7C80();
        return;
    }
    sub_00000001406A9220();
}

// 0x00000001406A9690
static void sub_00000001406A9690()
{
    UNITSND_PlayPlayerSpeech(UnitGetControl(UnitGetControlIndex()), 24);
}

// 0x00000001406A96C0
static void* sub_00000001406A96C0()
{
    void* pLocal1 = UISystem::GetPropertyStore();
    unsigned char nLocal2 = (unsigned char)sub_00000001406A7B50();
    sub_00000001404A9F60(pLocal1, (void*)0x69D7B777A08F2E84ULL, &nLocal2);
    unsigned char nLocal3 = (unsigned char)sub_00000001406A7B80();
    unsigned char nLocal4 = (unsigned char)sub_00000001406A7B50();
    return sub_00000001406A9080(nLocal4, nLocal3);
}

// 0x00000001406A9720
static void* sub_00000001406A9720()
{
    ((void(*)(const char*, int, const char*, int, const char*, ...))LogWrite)((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x422, (char const*)"StartTrading, trade mode is %s", g_0000000149974A90[g_0000000149E89D48]);
#line 1060 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(sub_00000001404032B0(22), "UIVisible(UI::Trade)");
#line 1061 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(sub_00000001406A7B20(), "TradeNet::InActiveTrade()");
    g_0000000149E89D4C = 0;
    sub_00000001406A5DD0();
    sub_00000001406A6090(1);
    bool bLocal1 = sub_00000001406A7B80();
    bool bLocal2 = sub_00000001406A7B50();
    return sub_00000001406A9080(bLocal2, bLocal1);
}

// 0x00000001406A9820
static void sub_00000001406A9820()
{
    LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x431, "TradeCanceled");
    sub_00000001406A9080(0, 0);
    sub_00000001406A48A0(0);
}

// 0x00000001406A9870
static void sub_00000001406A9870()
{
    LogWrite((void*)"\"trade.cpp\"", 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x438, (void*)"TradeCanceled");
    g_0000000149E89D48 = 0;
    sub_00000001406A48A0(1);
}

// 0x00000001406A98C0
static void* sub_00000001406A98C0()
{
    LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x43F, "TradeUI::DisableAccept, invoking accept timeout");
    g_0000000149E89D78 = sub_0000000143701630() + 0x2710;
    void* pLocal1 = UISystem::GetPropertyStore();
    unsigned char nLocal2 = 1;
    sub_00000001404A9F60(pLocal1, (void*)0x92290AB1A63553B9ULL, &nLocal2);
    void* pLocal3 = UISystem::GetPropertyStore();
    unsigned char nLocal4 = 0;
    return sub_00000001404A9F60(pLocal3, (void*)0x69D7B777A08F2E84ULL, &nLocal4);
}

// 0x00000001406A9960
static void sub_00000001406A9960()
{
    if (sub_0000000143701630() > g_0000000149E89D78)
    {
        PropertyStore* pLocal1;
        if ((pLocal1 = UISystem::GetPropertyStore(), sub_000000014040C970(pLocal1, (void*)-7914783112012934215LL)))
        {
            ((void(*)(const char*, int, const char*, int, const char*, ...))LogWrite)((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x44B, (char const*)"TradeUI::EvalDisable, allowing accept");
            PropertyStore* pLocal2 = UISystem::GetPropertyStore();
            unsigned char nLocal3 = 0;
            ((void(*)(PropertyStore*, unsigned long long, const bool&))sub_00000001404A9F60)(pLocal2, -7914783112012934215LL, *(bool const*)(&nLocal3));
        }
        return;
    }
    PropertyStore* pLocal4 = UISystem::GetPropertyStore();
    if (!sub_000000014040C970(pLocal4, (void*)-7914783112012934215LL))
    {
        ((void(*)(const char*, int, const char*, int, const char*, ...))LogWrite)((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x453, (char const*)"TradeUI::EvalDisable, disabling accept");
        PropertyStore* pLocal5 = UISystem::GetPropertyStore();
        unsigned char nLocal6 = 1;
        ((void(*)(PropertyStore*, unsigned long long, const bool&))sub_00000001404A9F60)(pLocal5, -7914783112012934215LL, *(bool const*)(&nLocal6));
    }
}

// 0x00000001406A9A70
static void sub_00000001406A9A70(void* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    void* pLocal2 = UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x45F);
    void* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal2);
    for (; pLocal3; pLocal3 = ItemGetNextItem((UNIT*)pLocal3))
    {
        if (UnitGetMode((UNIT const*)pLocal3) || ItemGetInvPage((UNIT*)pLocal3) != 2)
        {
            continue;
        }
        ((void(*)(void*, const int&, const int&, const int&, const unsigned short&, const unsigned short&))sub_00000001406AD990)(pArg1, UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x468), ITEMSDataGetFlags((UNIT*)pLocal3), UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x46A), (unsigned short)UnitGetGameX((UNIT*)pLocal3), (unsigned short)UnitGetGameY((UNIT*)pLocal3));
    }
}

// 0x00000001406A9BA0
static void sub_00000001406A9BA0(void* pArg1, void* pArg2)
{
    void* pLocal1 = UnitGetInventoryEx((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x473);
    if (pLocal1)
    {
        void* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
        for (; pLocal2; pLocal2 = ItemGetNextItem((UNIT*)pLocal2))
        {
            sub_00000001406ADB10(pArg2, UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x479), ITEMSDataGetFlags((UNIT*)pLocal2), UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x47B), (unsigned short)UnitGetGameX((UNIT*)pLocal2), (unsigned short)UnitGetGameY((UNIT*)pLocal2), UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x47E));
            sub_00000001406A9BA0(pLocal2, pArg2);
        }
    }
}

// 0x00000001406A9CF0
static bool sub_00000001406A9CF0(void* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    void* pLocal2 = UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x4B3);
    void* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal2);
    for (; pLocal3; pLocal3 = ItemGetNextItem((UNIT*)pLocal3))
    {
        if (UnitGetMode((UNIT const*)pLocal3) || ItemGetInvPage((UNIT*)pLocal3) != 1)
        {
            continue;
        }
        int nLocal4 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x4BB);
        if (sub_00000001409F4340(pLocal3))
        {
            nLocal4 = sub_00000001406A8DA0(nLocal4);
#line 1216 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
            D2_ASSERT_TEXT(nLocal4 != -1, "itemId != INVALID_UNIT_ID");
        }
        sub_00000001406AD3A0(pArg1, &nLocal4, ITEMSDataGetFlags((UNIT*)pLocal3), UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x4C6), (unsigned short)UnitGetGameX((UNIT*)pLocal3), (unsigned short)UnitGetGameY((UNIT*)pLocal3), 0);
    }
    return true;
}

// 0x00000001406A9E80
static bool sub_00000001406A9E80(void* pArg1)
{
    Object_1406A9E80 tLocal1;
    sub_00000001406AE860(&tLocal1);
    if (!sub_00000001406A8E30((Object_1406AD570*)(&tLocal1)))
    {
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x4D3, "fit failure");
        unsigned char nLocal2 = 0;
        sub_00000001406AED20(&tLocal1);
        return *(bool*)&nLocal2;
    }
    void* pLocal3 = UnitGetControl(UnitGetControlIndex());
    void* pLocal4 = UnitGetInventoryEx((UNIT*)pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x4D8);
    Object_1406A9E80_1* pLocal5 = (Object_1406A9E80_1*)sub_00000001406B1EF0(&tLocal1);
    void* pLocal6 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal4);
    for (; pLocal6; pLocal6 = ItemGetNextItem((UNIT*)pLocal6))
    {
        if (UnitGetMode((UNIT const*)pLocal6) || ItemGetInvPage((UNIT*)pLocal6) != 1)
        {
            continue;
        }
        int nLocal7 = UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x4E1);
        if (sub_00000001409F4340(pLocal6))
        {
            nLocal7 = sub_00000001406A8DA0(nLocal7);
#line 1254 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
            D2_ASSERT_TEXT(nLocal7 != -1, "itemId != INVALID_UNIT_ID");
        }
#line 1257 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
        D2_ASSERT_TEXT(pLocal5 != sub_00000001406B24E0(&tLocal1), "iterPlace != places.end()");
        int nLocal8 = -1;
        int nLocal9 = UnitGetClassEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x4EE);
        int nLocal10 = ITEMSDataGetFlags((UNIT*)pLocal6);
        sub_00000001406AD1D0((Object_1406AD1D0*)pArg1, &nLocal7, &nLocal10, &nLocal9, &pLocal5->n00, &pLocal5->n02, &nLocal8);
        void* pLocal12;
        int nLocal11 = ((Object_1406A9E80_2*)sub_00000001406AF180((Object_1406AF180**)sub_00000001406B2C40((Object_1406B2C40_1*)pArg1, &pLocal12)))->n0E;
        void* pLocal14;
        int nLocal13 = ((Object_1406A9E80_2*)sub_00000001406AF180((Object_1406AF180**)sub_00000001406B2C40((Object_1406B2C40_1*)pArg1, &pLocal14)))->n0C;
        void* pLocal16;
        int nLocal15 = ((Object_1406A9E80_2*)sub_00000001406AF180((Object_1406AF180**)sub_00000001406B2C40((Object_1406B2C40_1*)pArg1, &pLocal16)))->n08;
        void* pLocal18;
        int nLocal17 = ((Object_1406A9E80_2*)sub_00000001406AF180((Object_1406AF180**)sub_00000001406B2C40((Object_1406B2C40_1*)pArg1, &pLocal18)))->n04;
        void* pLocal20;
        int nLocal19 = ((Object_1406A9E80_2*)sub_00000001406AF180((Object_1406AF180**)sub_00000001406B2C40((Object_1406B2C40_1*)pArg1, &pLocal20)))->n00;
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x4FB, "Accept item %lu %u %lu %d %d", nLocal19, nLocal17, nLocal15, nLocal13, nLocal11);
        pLocal5 = (Object_1406A9E80_1*)(&pLocal5->n04);
        sub_00000001406A9BA0(pLocal6, pArg1);
    }
    unsigned char nLocal21 = 1;
    sub_00000001406AED20(&tLocal1);
    return *(bool*)&nLocal21;
}

// 0x00000001406AA210
static void sub_00000001406AA210(void* pArg1)
{
    void* pLocal1 = g_0000000149E89C98;
    void* pLocal2 = pLocal1;
    Object_1406AA210* pLocal3 = (Object_1406AA210*)sub_00000001406B1ED0(pLocal2);
    void* pLocal4 = sub_00000001406B24C0(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = pLocal3 + 1)
    {
        Object_1406AA210_1* pLocal5 = (Object_1406AA210_1*)pLocal3;
        void* pItem = UnitGetFromId(pLocal5->n00, 4);
#line 1293 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
        D2_ASSERT_TEXT(pItem, "pItem");
        Object_1406AA210_2 tLocal7;
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal7), pItem);
        if (ITEM_LOCATION_EQUALS((Object_140A6A4C0*)(&tLocal7), (Object_140A6A4C0_1*)(&pLocal5->n04)))
        {
            continue;
        }
        if (tLocal7.n00 == 1 && (tLocal7.n0C == 5 || tLocal7.n0C == 12 || tLocal7.n0C == 4 || tLocal7.n0C == 11) && tLocal7.n00 == pLocal5->n04 && tLocal7.n0C == pLocal5->n10)
        {
            continue;
        }
        if (!tLocal7.n00 && tLocal7.n04 == 2)
        {
            continue;
        }
        unsigned char nLocal8 = (unsigned char)UnitGetGameY((UNIT*)pItem);
        unsigned char nLocal9 = (unsigned char)UnitGetGameX((UNIT*)pItem);
        unsigned char nLocal10 = ItemGetInvPage((UNIT*)pItem);
        unsigned char nLocal11 = ItemGetBodyLoc((UNIT*)pItem);
        unsigned char nLocal12 = (unsigned char)UnitGetMode((UNIT const*)pItem);
        sub_00000001406AD7E0((Object_1406AD7E0*)pArg1, &pLocal5->n00, &nLocal12, &nLocal11, &nLocal10, &nLocal9, &nLocal8);
    }
}

// 0x00000001406AA3F0
static void sub_00000001406AA3F0(void* pArg1, void* pArg2)
{
    void* hInventory = UnitGetInventoryEx((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x54D);
#line 1358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    void* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)hInventory);
    for (; pLocal2; pLocal2 = ItemGetNextItem((UNIT*)pLocal2))
    {
        if (UnitGetType((UNIT*)pLocal2) != 4)
        {
            continue;
        }
        bool nLocal3 = !UnitGetMode((UNIT const*)pLocal2) && (!ItemGetInvPage((UNIT*)pLocal2) || ItemGetInvPage((UNIT*)pLocal2) == 3);
        bool nLocal4 = UnitGetMode((UNIT const*)pLocal2) == 2;
        bool nLocal5 = UnitGetMode((UNIT const*)pLocal2) == 1;
        if (nLocal3 | nLocal4 | nLocal5)
        {
            Object_1406AA3F0 tLocal6;
            tLocal6.n00 = UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x55F);
            sub_0000000140A6A180((Object_140A6A180*)(&tLocal6.n04), pLocal2);
            sub_00000001406ADCE0((Object_1406ADCE0*)pArg2, &tLocal6);
        }
    }
}

// 0x00000001406AA590
static void sub_00000001406AA590(UNIT* pArg1)
{
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"), 0x598);
    void* pLocal2 = g_0000000149E89D18;
    Object_1406AA590 tLocal3;
    sub_00000001406B1D90(pLocal2, &tLocal3);
    Object_1406AA590_1 tLocal4;
    sub_00000001406B2400(pLocal2, &tLocal4);
    for (; sub_00000001406AEE60(&tLocal3, &tLocal4); sub_00000001406AF1C0(&tLocal3))
    {
        Object_1406AA590_2* pLocal5 = (Object_1406AA590_2*)sub_00000001406AF160(&tLocal3);
        int nLocal6 = pLocal5->n04;
        void* pLocal7 = sub_000000014039C7B0(nLocal6, 4);
        if (!pLocal7)
            continue;
        sub_0000000140A6B520(pLocal1, (UNIT*)pLocal7);
        sub_000000014039AB00(nLocal6, 4);
    }
    sub_00000001406B1F70(g_0000000149E89D18);
}

// 0x00000001406AA680
static void sub_00000001406AA680(void* pArg1, void* pArg2)
{
    void* inventory = UnitGetInventoryEx((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x5AC);
#line 1453 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(inventory, "inventory");
    Object_1406AA680* pLocal2 = (Object_1406AA680*)sub_00000001406B1EB0(pArg2);
    while (pLocal2 != sub_00000001406B24A0(pArg2))
    {
        void* item = UnitGetFromId(pLocal2->n00, 4);
#line 1458 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
        D2_ASSERT_TEXT(item, "item");
        Object_1406AA680_1 tLocal4;
        if (ITEM_LOCATION_EQUALS((Object_140A6A4C0*)sub_0000000140A6A180((Object_140A6A180*)(&tLocal4), item), (Object_140A6A4C0_1*)(&pLocal2->n04)))
        {
            pLocal2 = (Object_1406AA680*)sub_00000001406B2710((Object_1406B2710_2*)pArg2, (Object_1406B2710*)pLocal2);
        }
        else
        {
            sub_0000000140A6B520(inventory, (UNIT*)item);
            pLocal2 = pLocal2 + 1;
        }
    }
    Object_1406AA680_2* pLocal5 = (Object_1406AA680_2*)sub_00000001406B1EB0(pArg2);
    while (pLocal5 != sub_00000001406B24A0(pArg2))
    {
        void* item = UnitGetFromId(pLocal5->n00, 4);
#line 1473 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
        D2_ASSERT_TEXT(item, "item");
#line 1475 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
        BC_VERIFY_TEXT(((bool(*)(UNIT*, D2InventoryStrc*, UNIT*, Object_1406AA680_3))ClientTradeInsertItem)((UNIT*)pArg1, (D2InventoryStrc*)inventory, (UNIT*)item, *(Object_1406AA680_3*)(&pLocal5->n04)), "ClientTradeInsertItem(player, inventory, item, (*it).tLoc)");
        pLocal5 = (Object_1406AA680_2*)sub_00000001406B2710((Object_1406B2710_2*)pArg2, (Object_1406B2710*)pLocal5);
    }
}

// 0x00000001406AA8C0
static void sub_00000001406AA8C0()
{
    if (!sub_00000001406A7AD0())
    {
        return;
    }
    void* pLocal1 = UnitGetFromId(sub_00000001406A7B00(), 0);
#line 1489 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(pLocal1 == UnitGetControl(UnitGetControlIndex()), "self == UnitGetControl()");
    sub_00000001406AA680(pLocal1, g_0000000149E89C98);
#line 1492 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(!sub_00000001406B36A0(g_0000000149E89C98), "sgSnapShotInvLocs.size() == 0");
    sub_00000001406AA590((UNIT*)pLocal1);
    void* pLocal2 = UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x5D8);
    if (INVENTORYGetHandItem((D2InventoryStrc*)pLocal2))
    {
        Inventory_SetContainer((D2InventoryStrc*)pLocal2, 0);
    }
    CURSOR_SetCursorItemState((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal2));
    ITEM_RefreshUnitEquipment(pLocal1);
    void* pLocal3 = UISystem::GetPropertyStore();
    sub_00000001404A9F60(pLocal3, (void*)0xF2D7CF8E9CC08212ULL, g_0000000149E89D6C);
}

// 0x00000001406AAA00
void sub_00000001406AAA00(void* pArg1, unsigned char nArg2, UNIT* pArg3)
{
    Object_1406AAA00 tLocal1 = {};
    tLocal1.n00 = 90;
    tLocal1.n01 = nArg2;
    tLocal1.n02 = 0;
    tLocal1.n03 = 0;
    if (pArg3)
        tLocal1.p08 = RosterGetField40(pArg3);
    sub_00000001405F82F0((Object_1405F82F0_5*)(&tLocal1));
}

// 0x00000001406AAA90
static bool sub_00000001406AAA90()
{
    SOUNDINST_PlaySound(2, nullptr, 0, 0, 0);
    sub_000000014069F3A0(g_0000000149E89D58);
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"NpcDialogPanel"));
    sub_0000000140356B90(&tLocal1);
    g_0000000149E89D58 = nullptr;
    sub_00000001406A5890();
    sub_00000001406A86B0();
    g_0000000149E89D7C = sub_0000000143701630();
    sub_00000001406A9720();
    return true;
}

// 0x00000001406AABF0
static bool sub_00000001406AABF0(unsigned char nArg1)
{
    unsigned char nLocal1 = (unsigned char)sub_00000001406AAA90();
    return *(bool*)&nLocal1;
}

// 0x00000001406AAC20
bool sub_00000001406AAC20()
{
    SOUNDINST_PlaySound(2, nullptr, 0, 0, 0);
    sub_000000014069F3A0(g_0000000149E89D58);
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"NpcDialogPanel"));
    sub_0000000140356B90(&tLocal1);
    g_0000000149E89D58 = nullptr;
    sub_00000001406A88D0();
    g_0000000149E89D64 = sub_0000000143701630();
    return true;
}

// 0x00000001406AADB0
unsigned char sub_00000001406AADB0()
{
    ((void(*)(int, void*, void*, void*, bool))SOUNDINST_PlaySound)(2, nullptr, nullptr, nullptr, false);
    sub_00000001406A5DD0();
    g_0000000149E89D64 = sub_0000000143701630();
    sub_00000001406A8480();
    return 1;
}

// 0x00000001406ACCA0
void* sub_00000001406ACCA0(Object_1406ACCA0* pArg1, Object_1406ACCA0* pArg2, Object_1406ACCA0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        *pArg3 = *pArg1;
    }
    return pArg3;
}

// 0x00000001406ACD10
void* sub_00000001406ACD10(Object_1406ACD10_1* pArg1, void* pArg2, Object_1406ACD10* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1406ACD10*)(&pArg3->n06), pArg1 = (Object_1406ACD10_1*)(&pArg1->n06))
    {
        *(Object_1406ACD10_2*)pArg3 = *(Object_1406ACD10_2*)pArg1;
    }
    return pArg3;
}

// 0x00000001406ACD90
void* sub_00000001406ACD90(Object_1406ACD90_1* pArg1, void* pArg2, Object_1406ACD90* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1406ACD90*)(&pArg3->n06), pArg1 = (Object_1406ACD90_1*)(&pArg1->n06))
    {
        *(Object_1406ACD90_2*)pArg3 = *(Object_1406ACD90_2*)pArg1;
    }
    return pArg3;
}

// 0x00000001406ACEA0
void* sub_00000001406ACEA0(Object_1406ACEA0_2* pArg1, unsigned long long nArg2)
{
    Object_1406ACEA0 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 14);
    VectorConstructorIterator((long long)(&tLocal1.n0E), 16, 1, (void(*)(void*))sub_00000001406AEC20);
    void* pLocal2;
    while ((pLocal2 = (void*)nArg2, --nArg2, pLocal2 > (void*)0))
    {
        *(Object_1406ACEA0_1*)pArg1 = *(Object_1406ACEA0_1*)(&tLocal1);
        pArg1 = pArg1 + 1;
    }
    return pArg1;
}

// 0x00000001406ACF80
void* sub_00000001406ACF80(void* pArg1, unsigned long long nArg2)
{
    memset(pArg1, 0, nArg2 * 14);
    return &((Object_1406ACF80*)pArg1)[nArg2];
}

// 0x00000001406ACFE0
void* sub_00000001406ACFE0(Object_1406ACFE0* pArg1, Object_1406ACFE0* pArg2, Object_1406ACFE0_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 25);
    return &pArg3[nLocal1];
}

// 0x00000001406AD060
void* sub_00000001406AD060(Object_1406AD060* pArg1, Object_1406AD060* pArg2, Object_1406AD060_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 9);
    return &pArg3[nLocal1];
}

// 0x00000001406AD150
static void* sub_00000001406AD150(Object_1406AD150* pArg1, Object_1406AD150* pArg2, void* pArg3)
{
    long long nLocal1 = 0;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_00000001406AFD60(&pArg3, pArg1))
            ++nLocal1;
    }
    return (void*)nLocal1;
}

// 0x00000001406AD1D0
void* sub_00000001406AD1D0(Object_1406AD1D0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    if (pArg1->n08 == ((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
    {
        sub_00000001406B3440(pArg1, (void*)(((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL) + 1));
    }
    void* pLocal1 = (Object_1406AD1D0_1*)pArg1->p00 + (pArg1->n08);
    void* pLocal2 = operator new(25, pLocal1);
    int nLocal3 = ((Object_1406AD1D0_2*)sub_0000000140344420(pArg7))->n00;
    Group_1406AD1D0_4 tGroup4;
    tGroup4.nLocal4 = ((Object_1406AD1D0_3*)sub_00000001406ADEC0(pArg6))->n00;
    tGroup4.nLocal5 = ((Object_1406AD1D0_3*)sub_00000001406ADEC0(pArg5))->n00;
    int nLocal6 = ((Object_1406AD1D0_2*)sub_0000000140344420(pArg4))->n00;
    int nLocal7 = ((Object_1406AD1D0_4*)sub_0000000140485570(pArg3))->n00;
    int nLocal8 = ((Object_1406AD1D0_5*)sub_00000001406389D0(pArg2))->n00;
    sub_00000001406AEA90((Object_1406AEA90*)pLocal2, nLocal8, nLocal7, nLocal6, tGroup4.nLocal5, tGroup4.nLocal4, nLocal3);
    ++pArg1->n08;
    return pLocal1;
}

// 0x00000001406AD570
void* sub_00000001406AD570(Object_1406AD570* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001406B3380(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    void* pLocal1 = &pArg1->p00[pArg1->n08];
    Object_1406AD570_1* pLocal2 = (Object_1406AD570_1*)operator new(4, pLocal1);
    *pLocal2 = *(Object_1406AD570_1*)sub_000000014055BBD0(pArg2);
    ++pArg1->n08;
    return pLocal1;
}

// 0x00000001406AD660
void* sub_00000001406AD660(Object_1406AD660* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001406B3200(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1406AD660_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = operator new(16, pLocal1);
    unsigned char nLocal3 = *(unsigned char*)sub_00000001404D39D0(pArg6);
    unsigned char nLocal4 = *(unsigned char*)sub_00000001404D39D0(pArg5);
    int nLocal5 = *(int*)sub_000000014055BC00(pArg4);
    int nLocal6 = *(int*)sub_000000014055BC00(pArg3);
    int nLocal7 = *(int*)sub_000000014055BC00(pArg2);
    sub_00000001406AE9C0((Object_1406AE9C0*)pLocal2, nLocal7, nLocal6, nLocal5, nLocal4, nLocal3);
    ++pArg1->n08;
    return pLocal1;
}

// 0x00000001406AD7E0
void* sub_00000001406AD7E0(Object_1406AD7E0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001406B3500(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1406AD7E0_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = operator new(9, pLocal1);
    unsigned char nLocal3 = *(unsigned char*)sub_00000001404D39D0(pArg7);
    unsigned char nLocal4 = *(unsigned char*)sub_00000001404D39D0(pArg6);
    unsigned char nLocal5 = *(unsigned char*)sub_00000001404D39D0(pArg5);
    unsigned char nLocal6 = *(unsigned char*)sub_00000001404D39D0(pArg4);
    unsigned char nLocal7 = *(unsigned char*)sub_00000001404D39D0(pArg3);
    int nLocal8 = *(int*)sub_00000001406ADED0(pArg2);
    sub_00000001406AEB30((Object_1406AEB30*)pLocal2, nLocal8, nLocal7, nLocal6, nLocal5, nLocal4, nLocal3);
    ++pArg1->n08;
    return pLocal1;
}

// 0x00000001406AD990
void* sub_00000001406AD990(Object_1406AD990* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (pArg1->n08 == ((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
    {
        sub_00000001406B35C0(pArg1, (void*)(((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL) + 1));
    }
    void* pLocal1 = (Object_1406AD990_1*)pArg1->p00 + (pArg1->n08);
    void* pLocal2 = operator new(16, pLocal1);
    Group_1406AD990_3 tGroup3;
    tGroup3.nLocal3 = ((Object_1406AD990_2*)sub_00000001406ADEE0(pArg6))->n00;
    tGroup3.nLocal4 = ((Object_1406AD990_2*)sub_00000001406ADEE0(pArg5))->n00;
    int nLocal5 = ((Object_1406AD990_3*)sub_0000000140344420(pArg4))->n00;
    int nLocal6 = ((Object_1406AD990_4*)sub_0000000140485570(pArg3))->n00;
    int nLocal7 = ((Object_1406AD990_4*)sub_0000000140485570(pArg2))->n00;
    sub_00000001406AEBB0((Object_1406AEBB0*)pLocal2, nLocal7, nLocal6, nLocal5, tGroup3.nLocal4, tGroup3.nLocal3);
    ++pArg1->n08;
    return pLocal1;
}

// 0x00000001406ADCE0
void* sub_00000001406ADCE0(Object_1406ADCE0* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001406B32C0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1406ADCE0_1* pLocal1 = &pArg1->p00[pArg1->n08];
    Object_1406ADCE0_2* pLocal2 = (Object_1406ADCE0_2*)operator new(20, pLocal1);
    *pLocal2 = *(Object_1406ADCE0_2*)sub_00000001406ADF00(pArg2);
    ++pArg1->n08;
    return pLocal1;
}

// 0x00000001406ADDD0
static void* sub_00000001406ADDD0(Object_1406ADDD0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_00000001406AF6C0((Object_1406AF6C0_2*)(&pArg3), (Object_1406AF6C0*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}

// 0x00000001406ADE40
static void* sub_00000001406ADE40(Object_1406ADE40_1* pArg1, Object_1406ADE40* pArg2, Object_1406ADE40* pArg3, Object_1406ADE40_1* pArg4)
{
    for (; pArg2 != pArg3; ++pArg2)
    {
        sub_00000001406AF9D0((Object_1406AF9D0_1*)pArg4, (Object_1406AF9D0*)pArg2);
    }
    *pArg1 = *pArg4;
    return pArg1;
}

// 0x00000001406AE0B0
static void* sub_00000001406AE0B0(Object_1406AE0B0* pArg1, void** pArg2, unsigned char* pArg3)
{
    pArg1->p00 = *pArg2;
    pArg1->n08 = *pArg3;
    return pArg1;
}

// 0x00000001406AE6B0
void* sub_00000001406AE6B0(Object_1406AE6B0* pArg1, void* pArg2)
{
    pArg1->n08 = 1;
    Object_1406AE6B0_1* pLocal1 = (Object_1406AE6B0_1*)operator new(8, &pArg1->n00);
    *(Object_1406AE6B0_3*)&pLocal1->p00 = *(Object_1406AE6B0_3*)&((Object_1406AE6B0_2*)sub_00000001406ADF30(pArg2))->p00;
    return pArg1;
}

// 0x00000001406AE710
void* sub_00000001406AE710(Object_1406AE710* pArg1, unsigned char nArg2, int* pArg3)
{
    pArg1->n00 = *pArg3;
    pArg1->n04 = 0;
    return pArg1;
}

// 0x00000001406AE920
void* sub_00000001406AE920(Object_1406AE920* pArg1)
{
    sub_00000001406AEA60((Object_1406AEA60*)(&pArg1->n10));
    sub_00000001406AEA60((Object_1406AEA60*)(&pArg1->n38));
    return pArg1;
}

// 0x00000001406AE970
void* sub_00000001406AE970(Object_1406AE970* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n0E, 16, 1, (void(*)(void*))sub_00000001406AEC20);
    return pArg1;
}

// 0x00000001406AE9C0
void* sub_00000001406AE9C0(Object_1406AE9C0* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->n08 = nArg4;
    pArg1->n0C = nArg5;
    pArg1->n0D = nArg6;
    return pArg1;
}

// 0x00000001406AEA30
void* sub_00000001406AEA30(Object_1406AEA30* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n01 = 0;
    pArg1->n02 = 0;
    return pArg1;
}

// 0x00000001406AEA60
void* sub_00000001406AEA60(Object_1406AEA60* pArg1)
{
    sub_00000001406AE800(&pArg1->n10);
    return pArg1;
}

// 0x00000001406AEA90
void* sub_00000001406AEA90(Object_1406AEA90* pArg1, int nArg2, int nArg3, int nArg4, unsigned short nArg5, unsigned short nArg6, int nArg7)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->n08 = nArg4;
    pArg1->n0C = nArg5;
    pArg1->n0E = nArg6;
    pArg1->n10 = nArg7;
    pArg1->n14 = 0;
    pArg1->n15 = 0;
    return pArg1;
}

// 0x00000001406AEB30
void* sub_00000001406AEB30(Object_1406AEB30* pArg1, int nArg2, unsigned char nArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6, unsigned char nArg7)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->n05 = nArg4;
    pArg1->n06 = nArg5;
    pArg1->n07 = nArg6;
    pArg1->n08 = nArg7;
    return pArg1;
}

// 0x00000001406AEBB0
void* sub_00000001406AEBB0(Object_1406AEBB0* pArg1, int nArg2, int nArg3, int nArg4, unsigned short nArg5, unsigned short nArg6)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->n08 = nArg4;
    pArg1->n0C = nArg5;
    pArg1->n0E = nArg6;
    return pArg1;
}

// 0x00000001406AEC20
void* sub_00000001406AEC20(Object_1406AEC20* pArg1)
{
    pArg1->n00 = -1;
    pArg1->n04 = 0;
    pArg1->n08 = sub_00000001406B29C0();
    pArg1->n0C = 0;
    pArg1->n0E = 0;
    return pArg1;
}

// 0x00000001406AF180
void* sub_00000001406AF180(Object_1406AF180** pArg1)
{
    Object_1406AF180* pLocal1 = *pArg1;
    --pLocal1;
    return pLocal1;
}

// 0x00000001406AF470
static void* sub_00000001406AF470(Object_1406AF470_2* pArg1, int nArg2)
{
    Object_1406AF470 tLocal1;
    void* pLocal2 = *(void**)sub_00000001406AE340(&tLocal1, &nArg2);
    void* pLocal3 = pLocal2;
    Object_1406AF470_1* pLocal4 = &pArg1->p00[(unsigned long long)(unsigned int)pArg1->n08];
    Object_1406AF470_1* pLocal5 = pArg1->p00;
    return sub_00000001406AD150((Object_1406AD150*)pLocal5, (Object_1406AD150*)pLocal4, pLocal3);
}

// 0x00000001406AF6C0
static bool sub_00000001406AF6C0(Object_1406AF6C0_2* pArg1, Object_1406AF6C0* pArg2)
{
    return pArg2->n10 == pArg1->p00->n00;
}

// 0x00000001406AF9D0
static void sub_00000001406AF9D0(Object_1406AF9D0_1* pArg1, Object_1406AF9D0* pArg2)
{
    if (pArg2->n10 == -1)
    {
        void* pLocal1 = pArg1->p00;
        Object_1406AF9D0* pLocal2 = pArg2;
        sub_00000001406B2AD0((Object_1406B2AD0*)pLocal1, &pLocal2);
        return;
    }
    ++*pArg1->p08;
}

// 0x00000001406AFB10
static int sub_00000001406AFB10(Object_1406AFB10_3* pArg1, int nArg2)
{
    Object_1406AFB10_2 tLocal5;
    void* pLocal4 = ((Object_1406AFB10_1*)sub_00000001406AE180(&tLocal5, &nArg2))->p00;
    void* pLocal3 = pLocal4;
    void* pLocal2 = (Object_1406AFB10_4*)pArg1->p00 + (pArg1->n08);
    void* pLocal1 = pArg1->p00;
    return ((Object_1406AFB10*)sub_00000001406ADDD0((Object_1406ADDD0*)pLocal1, pLocal2, pLocal3))->n00;
}

// 0x00000001406B0700
void sub_00000001406B0700(Object_1406B0700* pArg1)
{
    unsigned char nLocal1;
    sub_00000001406ACAA0(pArg1->p00, (Object_1406B0700_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001406B0480(pArg1);
}

// 0x00000001406B0750
void sub_00000001406B0750(Object_1406B0750* pArg1)
{
    unsigned char nLocal1;
    sub_00000001406ACAC0(pArg1->p00, (Object_1406B0750_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001406B04E0(pArg1);
}

// 0x00000001406B1880
void sub_00000001406B1880(Array_1406B1880* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_00000001406ACD10((Object_1406ACD10_1*)(pArray->pData), &pArray->pData[pArray->nSize], (Object_1406ACD10*)pTo, uTag0);
    sub_00000001406ACAA0(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_00000001406B0480(pArray);
}

// 0x00000001406B1910
void sub_00000001406B1910(Array_1406B1910* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_00000001406ACD90((Object_1406ACD90_1*)(pArray->pData), &pArray->pData[pArray->nSize], (Object_1406ACD90*)pTo, uTag0);
    sub_00000001406ACAC0(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_00000001406B04E0(pArray);
}

// 0x00000001406B1C70
void sub_00000001406B1C70(void* pArg1, void* pArg2)
{
    Object_1406B1C70_1* pLocal1 = (Object_1406B1C70_1*)sub_00000001436E8960();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 25), 16);
}

// 0x00000001406B1CD0
void sub_00000001406B1CD0(void* pArg1, void* pArg2)
{
    Object_1406B1CD0_1* pLocal1 = (Object_1406B1CD0_1*)sub_00000001436E8960();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 9), 16);
}

// 0x00000001406B2710
void* sub_00000001406B2710(Object_1406B2710_2* pArg1, Object_1406B2710* pArg2)
{
    Object_1406B2710* pLocal1 = pArg2;
    void* pLocal2 = sub_00000001406ADF40(&pLocal1->n14, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    ((void(*)(void*, void*, unsigned char))sub_00000001406ACA60)(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}

// 0x00000001406B2A70
void* sub_00000001406B2A70(void* pArg1)
{
    return (void*)0x51EB851EB851EB8;
}

// 0x00000001406B2A90
void* sub_00000001406B2A90(void* pArg1)
{
    return (void*)0xE38E38E38E38E38;
}

// 0x00000001406B2AD0
void sub_00000001406B2AD0(Object_1406B2AD0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (void**)sub_00000001406ACE90(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001406B3140(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    void* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        void* pLocal5 = sub_00000001406ADF20(&pArg1->p00[nLocal1]);
        sub_00000001406ACB00(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        void* pLocal8 = sub_00000001406ADF20(pArg2);
        sub_00000001406ACB00(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// 0x00000001406B2C40
void* sub_00000001406B2C40(Object_1406B2C40_1* pArg1, void* pArg2)
{
    sub_00000001406AE750(pArg2, &pArg1->p00[(long long)pArg1->p08]);
    return pArg2;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001406AEDA0, 0x00000001406AF080, 0x00000001406B20D0
