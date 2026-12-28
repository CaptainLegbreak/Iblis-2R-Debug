// Source/D2Client/UI/mods.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 36 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2R/Records.h"
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "intrin.h"
#include "D2Client/UIPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Buffer;
struct Buffer_inE2650;
struct D2AssertSite;
struct D2DrlgActStrc;
struct D2InventoryStrc;
struct D2UnitStrc;
struct Element_1403C02D0;
struct Object_1403353E0;
struct Object_1403363A0;
struct Object_140339790;
struct Object_140384120_1;
struct Object_140384160_inE03F0;
struct Object_140385240;
struct Object_1404443E0;
struct Object_140600F40;
struct Object_140600FA0;
struct Object_1408DF8A0;
struct Object_1408DF8A0_10;
struct Object_1408DF8A0_11;
struct Object_1408DF8A0_12;
struct Object_1408DF8A0_13;
struct Object_1408DF8A0_14;
struct Object_1408DF8A0_15;
struct Object_1408DF8A0_16;
struct Object_1408DF8A0_17;
struct Object_1408DF8A0_18;
struct Object_1408DF8A0_19;
struct Object_1408DF8A0_1;
struct Object_1408DF8A0_2;
struct Object_1408DF8A0_3;
struct Object_1408DF8A0_4;
struct Object_1408DF8A0_5;
struct Object_1408DF8A0_6;
struct Object_1408DF8A0_7;
struct Object_1408DF8A0_8;
struct Object_1408DF8A0_9;
struct Object_1408E03F0;
struct Object_1408E07A0;
struct Object_1408E07A0_1;
struct Object_1408E07A0_2;
struct Object_1408E0AB0;
struct Object_1408E0AB0_1;
struct Object_1408E0C50;
struct Object_1408E0C50_1;
struct Object_1408E0D90;
struct Object_1408E0D90_1;
struct Object_1408E0F20;
struct Object_1408E0F20_10;
struct Object_1408E0F20_11;
struct Object_1408E0F20_1;
struct Object_1408E0F20_2;
struct Object_1408E0F20_3;
struct Object_1408E0F20_4;
struct Object_1408E0F20_5;
struct Object_1408E0F20_6;
struct Object_1408E0F20_7;
struct Object_1408E0F20_8;
struct Object_1408E0F20_9;
struct Object_1408E1EE0;
struct Object_1408E1EE0_1;
struct Object_1408E2110;
struct Object_1408E2110_1;
struct Object_1408E2260;
struct Object_1408E2260_1;
struct Object_1408E2260_2;
struct Object_1408E2260_3;
struct Object_1408E2260_4;
struct Object_1408E29D0;
struct Object_1408E29D0_1;
struct Object_1408E2B60;
struct Object_1408E2C80;
struct Object_1408E2C80_1;
struct Object_1408E3220;
struct Object_1408E3220_1;
struct Object_1408E3220_2;
struct Object_1408E3220_3;
struct Object_1408E3220_4;
struct Object_1408E3B40;
struct Object_1408E3B40_2;
struct Object_1408E3B40_3;
struct Object_1408E3B40_4;
struct Object_1408E3B40_5;
struct Object_1408E3B40_6;
struct Object_1408E3B40_7;
struct Object_1408E3B40_8;
struct Object_1408E4270;
struct Object_1408E4270_1;
struct Object_1408E47A0;
struct Object_1408E47A0_1;
struct Object_1408E47A0_3;
struct Object_1408E47A0_4;
struct Object_1408E47A0_5;
struct Object_1408E47A0_6;
struct Object_1408E5040;
struct Object_1408E5040_1;
struct Object_1408E5040_2;
struct Object_1408E5040_3;
struct Object_1408E5040_4;
struct Object_1408E52C0;
struct Object_1408E52C0_1;
struct Object_1408E52C0_2;
struct Object_1408E52C0_3;
struct Object_1408E59C0;
struct Object_1408E59C0_11;
struct Object_1408E59C0_12;
struct Object_1408E59C0_1;
struct Object_1408E59C0_2;
struct Object_1408E59C0_4;
struct Object_1408E59C0_5;
struct Object_1408E59C0_6;
struct Object_1408E59C0_7;
struct Object_1408E59C0_8;
struct Object_1408E7910;
struct Object_1408E7910_10;
struct Object_1408E7910_11;
struct Object_1408E7910_12;
struct Object_1408E7910_14;
struct Object_1408E7910_15;
struct Object_1408E7910_17;
struct Object_1408E7910_1;
struct Object_1408E7910_2;
struct Object_1408E7910_3;
struct Object_1408E7910_4;
struct Object_1408E7910_6;
struct Object_1408E7910_7;
struct Object_1408E7910_8;
struct Object_1408E7910_9;
struct Object_1408EC340;
struct Object_1408EC400;
struct Object_1408EC400_1;
struct Object_1408EC400_2;
struct Object_1408EC400_3;
struct Object_1408EC6D0;
struct Object_1408EC6D0_1;
struct Object_1408EC6D0_2;
struct Object_1408EC6D0_3;
struct Object_1408EC6D0_4;
struct Object_1408EC6D0_5;
struct Object_1408EC6D0_6;
struct Object_1408EC6D0_7;
struct Object_1408ED4A0;
struct Object_140915840;
struct Object_1409D76F0;
struct Object_140B1BCE0;
struct Object_140B1BD20;
struct Registry_1409A3300;
struct Static_1404AAC00;
struct Temp_140446210;
struct Vector_1403C02D0;
struct VerifySite;
struct sub_0000000140339790_Arg;
struct sub_0000000140384120_Arg;
struct sub_0000000140384160_Arg;

enum Code : int;
enum ItemModifier : int;
enum class E16 : unsigned short {};

struct Buffer
{
    char _unk0x00[0x30];
};
struct Buffer_inE2650
{
    char _unk0x00[0x28];
};
struct Object_1403353E0
{
    Object_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    Object_1403353E0(const Object_1403353E0&);
    void* _unk0x00[5];
};
struct Object_140339790
{
    Object_140339790(void*);   // 0x0000000140339790
    Object_140339790(const Object_140339790&);
    void* _unk0x00[5];
};
struct Object_140384160_inE03F0
{
    Object_140384160_inE03F0(void*);   // 0x0000000140384160
    Object_140384160_inE03F0(const Object_140384160_inE03F0&);
    void* _unk0x00[2];
};
struct Object_140385240
{
    void* _unk0x00[2];
};
struct Object_1404443E0
{
    Object_1404443E0(void*);   // 0x00000001404443E0
    Object_1404443E0(const Object_1404443E0&);
    void* _unk0x00[1];
};
struct Object_140600FA0
{
    Object_140600FA0(void*);   // 0x0000000140600FA0
    Object_140600FA0(const Object_140600FA0&);
    void* _unk0x00[2];
};
struct Object_1408DF8A0
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_1
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_10
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_11
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_12
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_13
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_14
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_15
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_16
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_17
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_18
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_19
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_2
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_3
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_4
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_5
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_6
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_7
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_8
{
    char _unk0x00[0x10];
};
struct Object_1408DF8A0_9
{
    char _unk0x00[0x10];
};
struct Object_1408E03F0
{
    char a00[1023];
};
struct Object_1408E07A0
{
    char _unk0x00[0x95];
    unsigned char n95;                  // 0x95
};
struct Object_1408E07A0_1
{
    void* _unk0x00[2];
};
struct Object_1408E07A0_2
{
    void* _unk0x00[3];
};
struct Object_1408E0AB0
{
    char _unk0x00[0x30];
    short n30;                              // 0x30
};
struct Object_1408E0AB0_1
{
    void* _unk0x00[2];
};
struct Object_1408E0C50
{
    char sz00[256];
};
struct Object_1408E0C50_1
{
    char sz00[256];
};
struct Object_1408E0D90
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3B];
    unsigned char n50;                      // 0x50
    unsigned char n51;                      // 0x51
    unsigned short n52;                     // 0x52
};
struct Object_1408E0D90_1
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};
struct Object_1408E0F20
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x8];
};
struct Object_1408E0F20_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x4];
    int n24;                            // 0x24
};
struct Object_1408E0F20_10
{
    ~Object_1408E0F20_10();   // 0x0000000140335510
    long long _unk0x00[6];
};
struct Object_1408E0F20_11
{
    void* _unk0x00[5];
};
struct Object_1408E0F20_2
{
    ~Object_1408E0F20_2();   // 0x0000000140335510
    long long _unk0x00[5];
};
struct Object_1408E0F20_3
{
    Object_1408E0F20_3() = default; Object_1408E0F20_3(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10, _unk0x14, _unk0x18, _unk0x1C, _unk0x20;
};
struct Object_1408E0F20_4
{
    ~Object_1408E0F20_4();   // 0x0000000140335510
    long long _unk0x00[5];
};
struct Object_1408E0F20_5
{
    void* _unk0x00[5];
};
struct Object_1408E0F20_6
{
    ~Object_1408E0F20_6();   // 0x0000000140335510
    long long _unk0x00[5];
};
struct Object_1408E0F20_7
{
    void* _unk0x00[5];
};
struct Object_1408E0F20_8
{
    ~Object_1408E0F20_8();   // 0x0000000140335510
    long long _unk0x00[5];
};
struct Object_1408E0F20_9
{
    void* _unk0x00[5];
};
struct Object_1408E1EE0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3B];
    unsigned char n50;                      // 0x50
    unsigned char n51;                      // 0x51
    unsigned short n52;                     // 0x52
};
struct Object_1408E1EE0_1
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};
struct Object_1408E2110
{
    char _unk0x00[0x3A];
    short n3A;                              // 0x3A
};
struct Object_1408E2110_1
{
    char _unk0x00[0x3A];
    short n3A;                              // 0x3A
};
struct Object_1408E2260
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    short n08;                              // 0x08
    short n0A;                              // 0x0A
    char _unk0x0C[0x4];
};
struct Object_1408E2260_1
{
    char _unk0x00[0x10];
};
struct Object_1408E2260_2
{
    char sz00[128];
};
struct Object_1408E2260_3
{
    char sz00[128];
};
struct Object_1408E2260_4
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_1408E29D0
{
    char _unk0x00[0x400];
};
struct Object_1408E29D0_1
{
    char _unk0x00[0x10];
};
struct Object_1408E2B60
{
    void* _unk0x00[2];
};
struct Object_1408E2C80
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0xC];
};
struct Object_1408E2C80_1
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
};
struct Object_1408E3220
{
    unsigned long long n00;             // 0x00
};
struct Object_1408E3220_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1408E3220_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_1408E3220_4
{
    short n00;                          // 0x00
    char _unk0x02[0xE];
};
struct Object_1408E3220_3
{
    Object_1408E3220_4 a00[1];
};
struct Object_1408E3B40
{
    void* _unk0x00[36];
};
struct Object_1408E3B40_2
{
    unsigned short n00;                 // 0x00
};
struct Object_1408E3B40_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408E3B40_3
{
    Object_1408E3B40_4 a00[512];
};
struct Object_1408E3B40_5
{
    unsigned long long n00;             // 0x00
};
struct Object_1408E3B40_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1408E3B40_7
{
    char _unk0x00[0x100];
};
struct Object_1408E3B40_8
{
    int n00;                            // 0x00
};
struct Object_1408E4270
{
    long long _unk0x00[1];
};
struct Object_1408E4270_1
{
    long long _unk0x00[1];
};
struct Object_1408E47A0
{
    long long _unk0x00[2];
};
struct Object_1408E47A0_1
{
    long long _unk0x00[32];
};
struct Object_1408E47A0_3
{
    long long _unk0x00[5];
};
struct Object_1408E47A0_4
{
    unsigned long long n00;             // 0x00
};
struct Object_1408E47A0_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_1408E47A0_6
{
    long long _unk0x00[128];
};
struct Object_1408E5040
{
    char sz00[256];
};
struct Object_1408E5040_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1408E5040_2
{
    char _unk0x00[0x10];
};
struct Object_1408E5040_3
{
    char _unk0x00[0x10];
};
struct Object_1408E5040_4
{
    char _unk0x00[0x100];
};
struct Object_1408E52C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0xC];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_1408E52C0_1
{
    char sz00[256];
};
struct Object_1408E52C0_2
{
    char sz00[256];
};
struct Object_1408E52C0_3
{
    char sz00[256];
};
struct Object_1408E59C0
{
    char _unk0x00[0x32];
    unsigned char n32;                  // 0x32
    unsigned char n33;                  // 0x33
    unsigned short n34;                 // 0x34
    unsigned short n36;                 // 0x36
    unsigned short n38;                 // 0x38
    char _unk0x3A[0x2];
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    unsigned short n3E;                 // 0x3E
    unsigned short n40;                 // 0x40
    unsigned short n42;                 // 0x42
};
struct Object_1408E59C0_1
{
    char _unk0x00[0x54];
    unsigned short n54;                 // 0x54
};
struct Object_1408E59C0_11
{
    char _unk0x00[0x5C];
    unsigned short n5C;                 // 0x5C
};
struct Object_1408E59C0_12
{
    char _unk0x00[0x5C];
    unsigned short n5C;                 // 0x5C
};
struct Object_1408E59C0_2
{
    char _unk0x00[0x56];
    unsigned short a56[3];
    unsigned short n5C;                 // 0x5C
};
struct Object_1408E59C0_4
{
    char _unk0x00[0x128];
    unsigned short n128;                // 0x128
    unsigned char n12A;                 // 0x12A
};
struct Object_1408E59C0_5
{
    long long _unk0x00[34];
};
struct Object_1408E59C0_6
{
    int n00;                            // 0x00
};
struct Object_1408E59C0_7
{
    long long _unk0x00[5];
};
struct Object_1408E59C0_8
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
};
struct Object_1408E7910
{
    char _unk0x00[0x32];
    unsigned char n32;                  // 0x32
    unsigned char n33;                  // 0x33
    unsigned short n34;                 // 0x34
    unsigned short n36;                 // 0x36
    unsigned short n38;                 // 0x38
    char _unk0x3A[0x2];
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    unsigned short n3E;                 // 0x3E
    unsigned short n40;                 // 0x40
    unsigned short n42;                 // 0x42
};
struct Object_1408E7910_1
{
    char _unk0x00[0x54];
    unsigned short n54;                 // 0x54
};
struct Object_1408E7910_10
{
    long long _unk0x00[5];
};
struct Object_1408E7910_11
{
    long long _unk0x00[5];
};
struct Object_1408E7910_12
{
    long long _unk0x00[5];
};
struct Object_1408E7910_14
{
    long long _unk0x00[5];
};
struct Object_1408E7910_15
{
    char _unk0x00[0x5C];
    unsigned short n5C;                 // 0x5C
};
struct Object_1408E7910_17
{
    long long _unk0x00[5];
};
struct Object_1408E7910_2
{
    long long _unk0x00[5];
};
struct Object_1408E7910_3
{
    char _unk0x00[0x56];
    unsigned short a56[3];
    unsigned short n5C;                 // 0x5C
};
struct Object_1408E7910_4
{
    long long _unk0x00[5];
};
struct Object_1408E7910_6
{
    char _unk0x00[0x128];
    unsigned short n128;                // 0x128
    unsigned char n12A;                 // 0x12A
};
struct Object_1408E7910_7
{
    long long _unk0x00[34];
};
struct Object_1408E7910_8
{
    int n00;                            // 0x00
};
struct Object_1408E7910_9
{
    long long _unk0x00[5];
};
struct Object_1408EC340
{
    void* _unk0x00[5];
};
struct Object_1408EC400
{
    char n00;                           // 0x00
};
struct Object_1408EC400_1
{
    char n00;                           // 0x00
};
struct Object_1408EC400_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1408EC400_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1408EC6D0
{
    int n00;                            // 0x00
};
struct Object_1408EC6D0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1408EC6D0_1
{
    Object_1408EC6D0_2 a00[8];
};
struct Object_1408EC6D0_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1408EC6D0_4
{
    int _unk0x00[1];
};
struct Object_1408EC6D0_6
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
};
struct Object_1408EC6D0_5
{
    char _unk0x00[0x18];
    Object_1408EC6D0_6 a18[1];
};
struct Object_1408EC6D0_7
{
    void* _unk0x00[2];
};
struct Object_1408ED4A0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Registry_1409A3300
{
    char _unk0x00[0x10];
};
struct Static_1404AAC00
{
    ~Static_1404AAC00();   // 0x00000001404B6510
    void* _unk0x00[1];
};
struct Temp_140446210
{
    Temp_140446210(const int&);   // 0x0000000140444380
    // iblis: differs a constructor
    ~Temp_140446210();   // 0x0000000140446210
    alignas(8) char aData[8];
};
struct Vector_1403C02D0
{
    Element_1403C02D0& operator[](unsigned long long);   // 0x00000001403C02D0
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
struct sub_0000000140339790_Arg
{
    sub_0000000140339790_Arg(void*);   // 0x0000000140339790
    sub_0000000140339790_Arg(const sub_0000000140339790_Arg&);
    char _unk0x00[0x28];
};
struct sub_0000000140384120_Arg
{
    sub_0000000140384120_Arg(Object_140384120_1*);   // 0x0000000140384120
    sub_0000000140384120_Arg(const sub_0000000140384120_Arg&);
    char _unk0x00[0x10];
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};

extern unsigned char g_0000000145CB5587;   // 0x0000000145CB5587
extern int g_0000000145CB57F8[];   // 0x0000000145CB57F8
extern unsigned int g_000000014998F574;   // 0x000000014998F574
extern Object_1408E2260_4 g_000000014998F580[];   // 0x000000014998F580
extern char g_0000000145CB54CE[];   // 0x0000000145CB54CE
extern Object_1408E2C80_1 g_000000014998EC80[];   // 0x000000014998EC80
extern unsigned int g_000000014998F570;   // 0x000000014998F570
extern int g_0000000145CB5D80[];   // 0x0000000145CB5D80
extern char g_0000000145CB53E7[];   // 0x0000000145CB53E7
extern char g_0000000145CB5F28[];   // 0x0000000145CB5F28
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern char g_0000000145CB545E[];   // 0x0000000145CB545E
extern char g_0000000145CB5462[];   // 0x0000000145CB5462

namespace By_E4270
{
Temp_140446210 sub_0000000140385240(unsigned char);   // 0x0000000140385240
// iblis: differs it returns the record by value
}

int sub_00000001404C72F0(char (&szTo)[1024], const char* szFormat, ...);   // 0x00000001404C72F0
// iblis: differs the caller's types
int sub_0000000140A4BAB0(unsigned char, Code);   // 0x0000000140A4BAB0

static int sub_00000001408DF870(int nArg1);
static int sub_00000001408E0F20(void* pArg1, int nArg2, void* pArg3, void* pArg4, unsigned char nArg5);
static int sub_00000001408E1EE0(UNIT* pArg1, int nArg2, int nArg3, Object_1408E1EE0* pArg4, void* pArg5, unsigned char nArg6);
static int sub_00000001408E2110(UNIT* pArg1, D2StatListStrc* pArg2, int nArg3, int nArg4, Object_1408E2110* pArg5, int* pArg6);
static void sub_00000001408E2260(UNIT* pArg1, void* pArg2, int nArg3, Object_1408E2260* pArg4);
static void* sub_00000001408E2650(void* pArg1, char* pArg2, int nArg3);
static void sub_00000001408E2C80(UNIT* pArg1, D2StatListStrc* pArg2, Object_1408E2C80* pArg3);
static void sub_00000001408E3220(void* pArg1, void* pArg2, void* pArg3, Object_1408E3220_3* pArg4, void* pArg5);
static int sub_00000001408E4270(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, int nArg8);
static int sub_00000001408E4620(UNIT* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, unsigned char* pArg6, int nArg7);
static int sub_00000001408E5010(int nArg1);
static void sub_00000001408E5040(void* pArg1, int nArg2, int nArg3, Buffer* pArg4, unsigned char nArg5);
static void sub_00000001408E52C0(Object_1408E52C0* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);
static bool sub_00000001408E59C0(void* pArg1, Object_1408E59C0* pArg2, int nArg3, int nArg4, unsigned char nArg5, void* pArg6, int nArg7);
static bool sub_00000001408E7910(void* pArg1, Object_1408E7910* pArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6, void* pArg7, int nArg8);

extern "C" unsigned long long strlen(const char*);
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001408DF870
static int sub_00000001408DF870(int nArg1)
{
    return nArg1 < 0 ? -nArg1 : nArg1;
}

// 0x00000001408DF8A0
void sub_00000001408DF8A0(UNIT* pArg1, unsigned char* pArg2, int nArg3)
{
#line 1132 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp"
    D2_ASSERT_TEXT(ITEMSIsA(pArg1, 53), "ITEMSIsA(hItem, ITEMTYPE_SOCKETFILLER_TYPE)");
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp", 0x46D);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 1134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp"
    D2_ASSERT_TEXT(pLocal3, "ptItemStats");
    pArg2[0] = 0;
    char szLocal4[256];
    if (ITEMSIsA(pArg1, 20))
    {
        int nLocal5 = pLocal3->nF8;
        unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pArg1);
        void* pLocal7 = sub_000000014095ED90(nLocal6, nLocal5);
#line 1141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp"
        D2_ASSERT_TEXT(pLocal7, "ptGemMods");
        Object_1408DF8A0 tLocal8;
        Object_1408DF8A0* pLocal9 = &tLocal8;
        bcStrCat(pArg2, (void*)(long long)nArg3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal9, (void*)"newline")));
        szLocal4[0] = 0;
        sub_000000014040D1B0(szLocal4, StrGetStringById(0x2B42));
        Object_1408DF8A0_1 tLocal10;
        Object_1408DF8A0_1* pLocal11 = &tLocal10;
        sub_000000014040D1B0(szLocal4, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal11, (void*)"space")));
        sub_00000001408E2B60(pArg1, pLocal7, 2, (char*)pArg2, nArg3, szLocal4);
        Object_1408DF8A0_2 tLocal12;
        Object_1408DF8A0_2* pLocal13 = &tLocal12;
        bcStrCat(pArg2, (void*)(long long)nArg3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal13, (void*)"newline")));
        szLocal4[0] = 0;
        sub_000000014040D1B0(szLocal4, StrGetStringById(0x2B41));
        Object_1408DF8A0_3 tLocal14;
        Object_1408DF8A0_3* pLocal15 = &tLocal14;
        sub_000000014040D1B0(szLocal4, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal15, (void*)"space")));
        sub_00000001408E2B60(pArg1, pLocal7, 1, (char*)pArg2, nArg3, szLocal4);
        Object_1408DF8A0_4 tLocal16;
        Object_1408DF8A0_4* pLocal17 = &tLocal16;
        bcStrCat(pArg2, (void*)(long long)nArg3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal17, (void*)"newline")));
        szLocal4[0] = 0;
        sub_000000014040D1B0(szLocal4, StrGetStringById(0x2B44));
        Object_1408DF8A0_5 tLocal18;
        Object_1408DF8A0_5* pLocal19 = &tLocal18;
        sub_000000014040D1B0(szLocal4, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal19, (void*)"space")));
        sub_00000001408E2B60(pArg1, pLocal7, 1, (char*)pArg2, nArg3, szLocal4);
        Object_1408DF8A0_6 tLocal20;
        Object_1408DF8A0_6* pLocal21 = &tLocal20;
        bcStrCat(pArg2, (void*)(long long)nArg3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal21, (void*)"newline")));
        szLocal4[0] = 0;
        sub_000000014040D1B0(szLocal4, StrGetStringById(0x2B43));
        Object_1408DF8A0_7 tLocal22;
        Object_1408DF8A0_7* pLocal23 = &tLocal22;
        sub_000000014040D1B0(szLocal4, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal23, (void*)"space")));
        sub_00000001408E2B60(pArg1, pLocal7, 0, (char*)pArg2, nArg3, szLocal4);
        Object_1408DF8A0_8 tLocal24;
        Object_1408DF8A0_8* pLocal25 = &tLocal24;
        bcStrCat(pArg2, (void*)(long long)nArg3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal25, (void*)"newline")));
        Object_1408DF8A0_9 tLocal26;
        Object_1408DF8A0_9* pLocal27 = &tLocal26;
        bcStrCat(pArg2, (void*)(long long)nArg3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal27, (void*)"newline")));
        return;
    }
    if (ITEMSIsA(pArg1, 75))
    {
        int nLocal28 = pLocal3->nF8;
        unsigned char nLocal29 = UnitGetGameVersion((UNIT const*)pArg1);
        void* pLocal30 = sub_000000014095ED90(nLocal29, nLocal28);
#line 1173 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp"
        D2_ASSERT_TEXT(pLocal30, "ptGemMods");
        Object_1408DF8A0_10 tLocal31;
        Object_1408DF8A0_10* pLocal32 = &tLocal31;
        bcStrCat(pArg2, (void*)(long long)nArg3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal32, (void*)"newline")));
        szLocal4[0] = 0;
        sub_000000014040D1B0(szLocal4, StrGetStringById(0x2B42));
        Object_1408DF8A0_11 tLocal33;
        Object_1408DF8A0_11* pLocal34 = &tLocal33;
        sub_000000014040D1B0(szLocal4, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal34, (void*)"space")));
        sub_00000001408E29D0(pArg1, pLocal30, 2, (char*)pArg2, nArg3, szLocal4);
        Object_1408DF8A0_12 tLocal35;
        Object_1408DF8A0_12* pLocal36 = &tLocal35;
        bcStrCat(pArg2, (void*)(long long)nArg3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal36, (void*)"newline")));
        szLocal4[0] = 0;
        sub_000000014040D1B0(szLocal4, StrGetStringById(0x2B41));
        Object_1408DF8A0_13 tLocal37;
        Object_1408DF8A0_13* pLocal38 = &tLocal37;
        sub_000000014040D1B0(szLocal4, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal38, (void*)"space")));
        sub_00000001408E29D0(pArg1, pLocal30, 1, (char*)pArg2, nArg3, szLocal4);
        Object_1408DF8A0_14 tLocal39;
        Object_1408DF8A0_14* pLocal40 = &tLocal39;
        bcStrCat(pArg2, (void*)(long long)nArg3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal40, (void*)"newline")));
        szLocal4[0] = 0;
        sub_000000014040D1B0(szLocal4, StrGetStringById(0x2B44));
        Object_1408DF8A0_15 tLocal41;
        Object_1408DF8A0_15* pLocal42 = &tLocal41;
        sub_000000014040D1B0(szLocal4, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal42, (void*)"space")));
        sub_00000001408E29D0(pArg1, pLocal30, 1, (char*)pArg2, nArg3, szLocal4);
        Object_1408DF8A0_16 tLocal43;
        Object_1408DF8A0_16* pLocal44 = &tLocal43;
        bcStrCat(pArg2, (void*)(long long)nArg3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal44, (void*)"newline")));
        szLocal4[0] = 0;
        sub_000000014040D1B0(szLocal4, StrGetStringById(0x2B43));
        Object_1408DF8A0_17 tLocal45;
        Object_1408DF8A0_17* pLocal46 = &tLocal45;
        sub_000000014040D1B0(szLocal4, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal46, (void*)"space")));
        sub_00000001408E29D0(pArg1, pLocal30, 0, (char*)pArg2, nArg3, szLocal4);
        Object_1408DF8A0_18 tLocal47;
        Object_1408DF8A0_18* pLocal48 = &tLocal47;
        bcStrCat(pArg2, (void*)(long long)nArg3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal48, (void*)"newline")));
        Object_1408DF8A0_19 tLocal49;
        Object_1408DF8A0_19* pLocal50 = &tLocal49;
        bcStrCat(pArg2, (void*)(long long)nArg3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal50, (void*)"newline")));
    }
}

// 0x00000001408E03F0
void sub_00000001408E03F0(void* pArg1, void* pArg2, int nArg3, unsigned char nArg4, void* pArg5, void* pArg6, void* pArg7)
{
    char aLocal1[1024] = "";
    ((void(*)(void*, void*, int, int, int, int, int, int, void*, Object_140600FA0))sub_00000001408E47A0)(pArg1, aLocal1, 0x400, 1, 0, 171, 64, nArg4, pArg6, Object_140600FA0(pArg7));
    if (!pArg5)
    {
        bcStrCat(pArg2, (void*)(long long)nArg3, aLocal1);
        ((Static_1404AAC00*)pArg7)->Static_1404AAC00::~Static_1404AAC00();
        return;
    }
    unsigned long long nLocal2 = strlen((const char*)aLocal1);
    if (!nLocal2)
    {
        bcStrCat(pArg2, (void*)(long long)nArg3, aLocal1);
        ((Static_1404AAC00*)pArg7)->Static_1404AAC00::~Static_1404AAC00();
        return;
    }
    unsigned long long nLocal3 = nLocal2 < 2 ? 0 : nLocal2 - 2;
    while (nLocal3 > 0 && (char)aLocal1[nLocal3] != 10)
    {
        --nLocal3;
    }
    if (!nLocal3)
    {
        bcStrCat(pArg2, (void*)(long long)nArg3, pArg5);
        bcStrCat(pArg2, (void*)(long long)nArg3, aLocal1);
    }
    else
    {
        void* pLocal4 = ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"newline"));
        void* pLocal5 = ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"KeyComma"));
        aLocal1[nLocal3] = 0;
        bcStrCat(pArg2, (void*)(long long)nArg3, aLocal1);
        bcStrCat(pArg2, (void*)(long long)nArg3, pLocal4);
        bcStrCat(pArg2, (void*)(long long)nArg3, pArg5);
        if ((char)aLocal1[nLocal2 - 1] == 10)
        {
            aLocal1[(nLocal2 - 1)] = 0;
        }
        bcStrCat(pArg2, (void*)(long long)nArg3, &aLocal1[nLocal3 + 1]);
        bcStrCat(pArg2, (void*)(long long)nArg3, pLocal5);
        bcStrCat(pArg2, (void*)(long long)nArg3, pLocal4);
    }
    ((Static_1404AAC00*)pArg7)->Static_1404AAC00::~Static_1404AAC00();
}

// 0x00000001408E07A0
void sub_00000001408E07A0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 4)
    {
        return;
    }
    if (ItemGetQuality((UNIT*)pArg2) != 5)
    {
        return;
    }
    Object_1408E07A0* pLocal1 = (Object_1408E07A0*)sub_0000000140A489D0((UNIT*)pArg2);
    if (!pLocal1)
    {
        return;
    }
    switch (pLocal1->n95)
    {
    case 0:
        break;
    case 1:
    {
        int nLocal2 = ITEMS_GetSetItemsMask(pArg1, pArg2, 0);
        int nLocal3 = sub_0000000140A4AF70((UNIT*)pArg2);
        int nLocal4 = 0;
        for (; nLocal4 < 6; ++nLocal4)
        {
            int nLocal5 = nLocal4;
            if (nLocal5 == nLocal3)
            {
                continue;
            }
            if (nLocal5 > nLocal3)
            {
                --nLocal5;
            }
            if (nLocal2 & 1 << nLocal4 || sub_0000000140A406E0(pArg2))
            {
                    Object_1408E07A0_1 tLocal7;
                void* pLocal6 = &tLocal7;
                void* pLocal8 = sub_00000001407279C0(pLocal6, g_0000000145CB5587);
                int nLocal9 = ((int*)g_0000000145CB57F8)[nLocal5];
                sub_00000001408E47A0(pArg2, pArg3, nArg4, 0, nLocal9, 0, 0, 1, 0, pLocal8);
            }
        }
        break;
    }
    case 2:
    {
        int nLocal10 = ITEMS_GetSetItemsMask(pArg1, pArg2, 1);
        int nLocal11 = sub_00000001408E5010(nLocal10) - 1;
        if (sub_0000000140A406E0(pArg2))
        {
            nLocal11 = 6;
        }
        int nLocal12 = 0;
        for (; nLocal12 < nLocal11; ++nLocal12)
        {
                Object_1408E07A0_2 tLocal14;
            void* pLocal13 = &tLocal14;
            void* pLocal15 = sub_00000001407279C0(pLocal13, g_0000000145CB5587);
            int nLocal16 = ((int*)g_0000000145CB57F8)[nLocal12];
            sub_00000001408E47A0(pArg2, pArg3, nArg4, 0, nLocal16, 0, 0, 1, 0, pLocal15);
        }
    }
    }
}

// 0x00000001408E0AB0
void sub_00000001408E0AB0(UNIT* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
    D2StatListStrc* pLocal1 = nullptr;
    if (ItemGetQuality(pArg2) != 5)
        return;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1408E0AB0* pLocal3 = (Object_1408E0AB0*)((void*)sub_000000014040F000(nLocal2, ItemGetFileIndex(pArg2)));
    if (!pLocal3)
        return;
    for (int nLocal4 = 0; nLocal4 < 6; ++nLocal4)
    {
        pLocal1 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, g_0000000145CB57F8[nLocal4]);
        if (pLocal1 && pLocal3->n30 == STATLIST_GetStatValue(nLocal2, pLocal1, 71, 0))
        {
            Object_1408E0AB0_1 tLocal5;
            Object_1408E0AB0_1* pLocal6 = &tLocal5;
            void* pLocal7 = sub_00000001407279C0(pLocal6, g_0000000145CB5587);
            int nLocal8 = g_0000000145CB57F8[nLocal4];
            sub_00000001408E47A0(pArg1, pArg3, nArg4, 0, nLocal8, 0, 0, 1, nullptr, pLocal7);
            break;
        }
    }
}

// 0x00000001408E0C50
void sub_00000001408E0C50(void* pArg1, int nArg2, void* pArg3, int nArg4, int nArg5, unsigned char nArg6, int nArg7)
{
    Object_1408E0C50 tLocal1 = { "" };
    Object_1408E0C50_1 tLocal2 = { "" };
    sub_00000001403BE0C0(&tLocal2, pArg3);
    Buffer tLocal3;
    sub_00000001408E2650(&tLocal3, (char*)(&tLocal2), nArg7);
    ((void(*)(void*, int, int, sub_0000000140339790_Arg, unsigned char))sub_00000001408E5040)(&tLocal1, nArg4, nArg5, sub_0000000140339790_Arg(&tLocal3), nArg6);
    bcSPrintf(pArg1, (void*)(long long)nArg2, &tLocal2, &tLocal1);
    FreeBuffer(tLocal3);
}

// 0x00000001408E0D90
bool sub_00000001408E0D90(Object_1408E0D90* pArg1, int nArg2, void* pArg3, int nArg4)
{
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
    if (pArg1->n50 >= 2 && pArg1->n50 <= 5)
    {
        Object_1408E0D90_1* pLocal2 = (Object_1408E0D90_1*)((void*)DataTablesGetItemStatCost(nLocal1, pArg1->n52));
        if (pLocal2)
        {
            int nLocal3 = pArg1->n52;
            UNIT* pLocal4 = UnitGetControl(UnitGetControlIndex());
            int nLocal5 = StatsGetCurrentStat(pLocal4, nLocal3, 0);
            int nLocal6 = pLocal2->n14;
            int nLocal7 = nLocal5 >> nLocal6;
            nArg2 = nArg2 * nLocal7 >> pArg1->n51;
        }
    }
    nArg2 >>= pArg1->n14;
    return sub_00000001408E59C0(UnitGetControl(UnitGetControlIndex()), (Object_1408E59C0*)pArg1, nArg2, nArg4, 0, pArg3, 4);
}

// 0x00000001408E0F20
static int sub_00000001408E0F20(void* pArg1, int nArg2, void* pArg3, void* pArg4, unsigned char nArg5)
{
    char aLocal1[256];
    __stosb((unsigned char*)aLocal1, 0, 256);
    Object_1408E0F20_1* pLocal2 = 0;
    int nLocal3 = 0;
    switch (nArg2)
    {
    case 49:
        return ((Object_1408E0F20*)pArg1)[4].n18;
    case 55:
        return ((Object_1408E0F20*)pArg1)[2].n18;
    case 51:
        return ((Object_1408E0F20*)pArg1)[3].n18;
    case 53:
        return ((Object_1408E0F20*)pArg1)[6].n18;
    case 58:
        return ((Object_1408E0F20*)pArg1)[5].n18;
    case 59:
        return ((Object_1408E0F20*)pArg1)[5].n18;
    case 17:
        return ((Object_1408E0F20*)pArg1)[1].n18;
    case 48:
    {
        pLocal2 = (Object_1408E0F20_1*)(&((Object_1408E0F20*)pArg1)[4].n00);
        if (!pLocal2->n18)
        {
            return 0;
        }
        if (pLocal2->n00 >= pLocal2->n04)
        {
            if (pLocal2->n24)
            {
                char aLocal4[256] = "";
                char aLocal11[256] = "";
                sub_00000001403BE0C0(aLocal4, ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"strModFireDamage")));
                    Object_1408E0F20_2 tLocal5;
                sub_00000001408E2650(&tLocal5, (char*)aLocal4, 0);
                    Object_1408E0F20_3 tLocal7;
                void* pLocal6 = &tLocal7;
                void* pLocal8 = D2Value1414FAA90Strc(pLocal6, &tLocal5);
                int nLocal9 = pLocal2->n0C;
                int nLocal10 = pLocal2->n04;
                sub_00000001408E5040(aLocal11, nLocal10, nLocal9, (Buffer*)pLocal8, 1);
                ((int(*)(char (&)[256], const char*, ...))sub_0000000140381040)(*(char(*)[0x100])aLocal1, (char const*)aLocal4, aLocal11);
            }
            else
            {
                int nLocal12 = pLocal2->n04;
                void* pLocal13 = ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"strModFireDamage"));
                ((int(*)(char (&)[256], const char*, ...))sub_0000000140381040)(*(char(*)[0x100])aLocal1, (char const*)pLocal13, nLocal12);
            }
        }
        else
        {
            ((void(*)(Object_1408E52C0*, Object_140384160_inE03F0, void*, unsigned char))sub_00000001408E52C0)((Object_1408E52C0*)pLocal2, Object_140384160_inE03F0((void*)"strModFireDamageRange"), aLocal1, 0);
        }
        nLocal3 = 1;
        break;
    }
    case 54:
    {
        pLocal2 = (Object_1408E0F20_1*)(&((Object_1408E0F20*)pArg1)[2].n00);
        if (!pLocal2->n18)
        {
            return 0;
        }
        if (pLocal2->n00 >= pLocal2->n04)
        {
            if (pLocal2->n24)
            {
                char aLocal14[256] = "";
                char aLocal21[256] = "";
                sub_00000001403BE0C0(aLocal14, ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"strModColdDamage")));
                    Object_1408E0F20_4 tLocal15;
                sub_00000001408E2650(&tLocal15, (char*)aLocal14, 0);
                    Object_1408E0F20_5 tLocal17;
                void* pLocal16 = &tLocal17;
                void* pLocal18 = D2Value1414FAA90Strc(pLocal16, &tLocal15);
                int nLocal19 = pLocal2->n0C;
                int nLocal20 = pLocal2->n04;
                sub_00000001408E5040(aLocal21, nLocal20, nLocal19, (Buffer*)pLocal18, 1);
                ((int(*)(char (&)[256], const char*, ...))sub_0000000140381040)(*(char(*)[0x100])aLocal1, (char const*)aLocal14, aLocal21);
            }
            else
            {
                int nLocal22 = pLocal2->n04;
                void* pLocal23 = ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"strModColdDamage"));
                ((int(*)(char (&)[256], const char*, ...))sub_0000000140381040)(*(char(*)[0x100])aLocal1, (char const*)pLocal23, nLocal22);
            }
        }
        else
        {
            ((void(*)(Object_1408E52C0*, Object_140384160_inE03F0, void*, unsigned char))sub_00000001408E52C0)((Object_1408E52C0*)pLocal2, Object_140384160_inE03F0((void*)"strModColdDamageRange"), aLocal1, 0);
        }
        nLocal3 = 1;
        break;
    }
    case 50:
    {
        pLocal2 = (Object_1408E0F20_1*)(&((Object_1408E0F20*)pArg1)[3].n00);
        if (!pLocal2->n18)
        {
            return 0;
        }
        if (pLocal2->n00 >= pLocal2->n04)
        {
            if (pLocal2->n24)
            {
                char aLocal24[256] = "";
                char aLocal31[256] = "";
                sub_00000001403BE0C0(aLocal24, ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"strModLightningDamage")));
                    Object_1408E0F20_6 tLocal25;
                sub_00000001408E2650(&tLocal25, (char*)aLocal24, 0);
                    Object_1408E0F20_7 tLocal27;
                void* pLocal26 = &tLocal27;
                void* pLocal28 = D2Value1414FAA90Strc(pLocal26, &tLocal25);
                int nLocal29 = pLocal2->n0C;
                int nLocal30 = pLocal2->n04;
                sub_00000001408E5040(aLocal31, nLocal30, nLocal29, (Buffer*)pLocal28, 1);
                ((int(*)(char (&)[256], const char*, ...))sub_0000000140381040)(*(char(*)[0x100])aLocal1, (char const*)aLocal24, aLocal31);
            }
            else
            {
                int nLocal32 = pLocal2->n04;
                void* pLocal33 = ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"strModLightningDamage"));
                ((int(*)(char (&)[256], const char*, ...))sub_0000000140381040)(*(char(*)[0x100])aLocal1, (char const*)pLocal33, nLocal32);
            }
        }
        else
        {
            ((void(*)(Object_1408E52C0*, Object_140384160_inE03F0, void*, unsigned char))sub_00000001408E52C0)((Object_1408E52C0*)pLocal2, Object_140384160_inE03F0((void*)"strModLightningDamageRange"), aLocal1, 0);
        }
        nLocal3 = 1;
        break;
    }
    case 52:
    {
        pLocal2 = (Object_1408E0F20_1*)(&((Object_1408E0F20*)pArg1)[6].n00);
        if (!pLocal2->n18)
        {
            return 0;
        }
        if (pLocal2->n00 >= pLocal2->n04)
        {
            if (pLocal2->n24)
            {
                char aLocal34[256] = "";
                char aLocal41[256] = "";
                sub_00000001403BE0C0(aLocal34, ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"strModMagicDamage")));
                    Object_1408E0F20_8 tLocal35;
                sub_00000001408E2650(&tLocal35, (char*)aLocal34, 0);
                    Object_1408E0F20_9 tLocal37;
                void* pLocal36 = &tLocal37;
                void* pLocal38 = D2Value1414FAA90Strc(pLocal36, &tLocal35);
                int nLocal39 = pLocal2->n0C;
                int nLocal40 = pLocal2->n04;
                sub_00000001408E5040(aLocal41, nLocal40, nLocal39, (Buffer*)pLocal38, 1);
                ((int(*)(char (&)[256], const char*, ...))sub_0000000140381040)(*(char(*)[0x100])aLocal1, (char const*)aLocal34, aLocal41);
            }
            else
            {
                int nLocal42 = pLocal2->n04;
                void* pLocal43 = ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"strModMagicDamage"));
                ((int(*)(char (&)[256], const char*, ...))sub_0000000140381040)(*(char(*)[0x100])aLocal1, (char const*)pLocal43, nLocal42);
            }
        }
        else
        {
            ((void(*)(Object_1408E52C0*, Object_140384160_inE03F0, void*, unsigned char))sub_00000001408E52C0)((Object_1408E52C0*)pLocal2, Object_140384160_inE03F0((void*)"strModMagicDamageRange"), aLocal1, 0);
        }
        nLocal3 = 1;
        break;
    }
    case 57:
    {
        pLocal2 = (Object_1408E0F20_1*)(&((Object_1408E0F20*)pArg1)[5].n00);
        if (!pLocal2->n18)
        {
            return 0;
        }
        if (pLocal2->n14 <= 0)
        {
            pLocal2->n14 = 1;
        }
        pLocal2->n10 = pLocal2->n10 / pLocal2->n14;
        pLocal2->n00 = pLocal2->n00 * pLocal2->n10 + 128 >> 8;
        pLocal2->n04 = pLocal2->n04 * pLocal2->n10 + 128 >> 8;
        if (pLocal2->n00 >= pLocal2->n04)
        {
            int nLocal44 = pLocal2->n10 / 25;
            int nLocal45 = pLocal2->n04;
            void* pLocal46 = ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"strModPoisonDamage"));
            sub_00000001408EC270(aLocal1, pLocal46, nLocal45, nLocal44);
        }
        else
        {
            ((void(*)(Object_1408E52C0*, Object_140384160_inE03F0, void*, unsigned char))sub_00000001408E52C0)((Object_1408E52C0*)pLocal2, Object_140384160_inE03F0((void*)"strModPoisonDamageRange"), aLocal1, 1);
        }
        nLocal3 = 1;
        break;
    }
    case 24:
        if (((Object_1408E0F20*)pArg1)[0].n1C)
        {
            return 1;
        }
        return ((Object_1408E0F20*)pArg1)[0].n18;
    case 21:
    case 22:
    case 23:
    {
        pLocal2 = (Object_1408E0F20_1*)(&((Object_1408E0F20*)pArg1)[0].n00);
        if (pLocal2->n1C)
        {
            return 1;
        }
        if (!pLocal2->n18)
        {
            return 0;
        }
        if (pLocal2->n00 >= pLocal2->n04)
        {
            pLocal2->n1C = 0;
            pLocal2->n18 = 0;
            return 0;
        }
        pLocal2->n1C = 1;
        ((void(*)(Object_1408E52C0*, Object_140384160_inE03F0, void*, unsigned char))sub_00000001408E52C0)((Object_1408E52C0*)pLocal2, Object_140384160_inE03F0((void*)"strModMinDamageRange"), aLocal1, 0);
        nLocal3 = 1;
        break;
    }
    case 18:
    {
        pLocal2 = (Object_1408E0F20_1*)(&((Object_1408E0F20*)pArg1)[1].n00);
        if (!pLocal2->n18)
        {
            return 0;
        }
        if (pLocal2->n00 >= pLocal2->n04)
        {
            if (pLocal2->n24)
            {
                char aLocal47[256] = "";
                char aLocal54[256] = "";
                sub_00000001403BE0C0(aLocal47, ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"strModEnhancedDamage")));
                    Object_1408E0F20_10 tLocal48;
                sub_00000001408E2650(&tLocal48, (char*)aLocal47, 0);
                    Object_1408E0F20_11 tLocal50;
                void* pLocal49 = &tLocal50;
                void* pLocal51 = D2Value1414FAA90Strc(pLocal49, &tLocal48);
                int nLocal52 = pLocal2->n0C;
                int nLocal53 = pLocal2->n04;
                sub_00000001408E5040(aLocal54, nLocal53, nLocal52, (Buffer*)pLocal51, 1);
                ((int(*)(char (&)[256], const char*, ...))sub_0000000140381040)(*(char(*)[0x100])aLocal1, (char const*)aLocal47, aLocal54);
            }
            else
            {
                int nLocal55 = pLocal2->n04;
                void* pLocal56 = ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"strModEnhancedDamage"));
                ((int(*)(char (&)[256], const char*, ...))sub_0000000140381040)(*(char(*)[0x100])aLocal1, (char const*)pLocal56, nLocal55);
            }
        }
        else
        {
            ((void(*)(Object_1408E52C0*, Object_140384160_inE03F0, void*, unsigned char))sub_00000001408E52C0)((Object_1408E52C0*)pLocal2, Object_140384160_inE03F0((void*)"strModEnhancedDamageRange"), aLocal1, 0);
        }
        nLocal3 = 1;
    }
    }
    if (nLocal3)
    {
        if (nArg5)
        {
            bcStrCat(pArg3, pArg4, ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"ChroniclePropertyGroupListBullet")));
        }
        bcStrCat(pArg3, pArg4, aLocal1);
        bcStrCat(pArg3, pArg4, ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"newline")));
    }
    return nLocal3;
}

// 0x00000001408E1EE0
static int sub_00000001408E1EE0(UNIT* pArg1, int nArg2, int nArg3, Object_1408E1EE0* pArg4, void* pArg5, unsigned char nArg6)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    if (pArg4->n50 >= 2 && pArg4->n50 <= 5)
    {
        Object_1408E1EE0_1* pLocal2 = (Object_1408E1EE0_1*)((void*)DataTablesGetItemStatCost(nLocal1, pArg4->n52));
        if (!pLocal2)
        {
            int nLocal3 = 0;
            sub_0000000140446210(pArg5);
            return nLocal3;
        }
        int nLocal4;
        if (UnitGetType(pArg1) == 4 && sub_0000000140A406E0(pArg1) && has_value(pArg5))
        {
            int nLocal5 = *(int*)value(pArg5);
            int nLocal6 = pLocal2->n14;
            nLocal4 = nLocal5 >> nLocal6;
        }
        else
        {
            int nLocal7 = pArg4->n52;
            UNIT* pLocal8 = UnitGetControl(UnitGetControlIndex());
            int nLocal9 = StatsGetCurrentStat(pLocal8, nLocal7, 0);
            int nLocal10 = pLocal2->n14;
            nLocal4 = nLocal9 >> nLocal10;
        }
        int nLocal11 = nLocal4;
        nArg3 = nArg3 * nLocal11 >> pArg4->n51;
    }
    if (!nArg6 || pArg4->n50)
        nArg3 >>= pArg4->n14;
    switch (nArg2)
    {
    case 122:
        if (pArg1 && UnitGetType(pArg1) == 4 && ITEMSIsA(pArg1, 57))
            nArg3 += 50;
    }
    int nLocal12 = nArg3;
    sub_0000000140446210(pArg5);
    return nLocal12;
}

// 0x00000001408E2110
static int sub_00000001408E2110(UNIT* pArg1, D2StatListStrc* pArg2, int nArg3, int nArg4, Object_1408E2110* pArg5, int* pArg6)
{
    if (!pArg5->n3A)
        return 0;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    for (int nLocal2 = DataTablesGetNumStats(nLocal1) - 1; nLocal2 >= 0; --nLocal2)
    {
        Object_1408E2110_1* pLocal3 = (Object_1408E2110_1*)((void*)DataTablesGetItemStatCost(nLocal1, nLocal2));
        if (!pLocal3)
            return 0;
        if (pArg5->n3A != pLocal3->n3A)
            continue;
        if (nLocal2 == nArg3)
            *pArg6 = 1;
        else
            *pArg6 = 0;
        int nLocal4 = STATLIST_GetStatValue(nLocal1, pArg2, nLocal2, 0);
        Object_140385240 tLocal5;
        Object_140385240* pLocal6 = &tLocal5;
        nLocal4 = sub_00000001408E1EE0(pArg1, nLocal2, nLocal4, (Object_1408E1EE0*)pLocal3, sub_0000000140385240(pLocal6, g_0000000145CB5587), 0);
        if (nArg4 != nLocal4)
            return 0;
    }
    return 1;
}

// 0x00000001408E2260
static void sub_00000001408E2260(UNIT* pArg1, void* pArg2, int nArg3, Object_1408E2260* pArg4)
{
    void* pLocal1 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"newline"));
    void* pLocal2 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"space"));
    void* pLocal3 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"plus"));
    int nLocal4 = ItemGetFileIndex(pArg1);
    for (unsigned int nLocal5 = 0; nLocal5 < g_000000014998F574; ++nLocal5)
    {
        if (pArg4[(unsigned long long)nLocal5].n00 == nLocal4)
        {
            int nLocal6 = StatsGetCurrentStat(pArg1, 71, 0);
            if (pArg4[(unsigned long long)nLocal5].n00 == 8 || pArg4[(unsigned long long)nLocal5].n00 == 9)
                nLocal6 >>= 8;
            if (pArg4[(unsigned long long)nLocal5].n00 == 6 || pArg4[(unsigned long long)nLocal5].n00 == 7)
                nLocal6 >>= 8;
            if (pArg4[(unsigned long long)nLocal5].n00 == 10 || pArg4[(unsigned long long)nLocal5].n00 == 11)
                nLocal6 >>= 8;
            void* pLocal7 = nullptr;
            if (nLocal6 > 0)
                pLocal7 = StrGetStringById(pArg4[(unsigned long long)nLocal5].n08);
            else if (nLocal6 < 0)
                pLocal7 = StrGetStringById(pArg4[(unsigned long long)nLocal5].n0A);
            if (nLocal6 != 0)
            {
                Object_1408E2260_1 tLocal8;
                SStrPrintf((char*)(&tLocal8), 10, (char const*)"%i", nLocal6);
                Registry_1409A3300 tLocal9;
                sub_00000001404C7360(&tLocal9, &tLocal8);
                Object_1408E2260_2 tLocal10 = { "" };
                Object_1408E2260_3 tLocal11 = { "" };
                switch (pArg4[(unsigned long long)nLocal5].n04)
                {
                case 1:
                    if (nLocal6 > 0)
                        sub_0000000140366AB0(&tLocal11, pLocal3);
                    sub_00000001408EC390(&tLocal11, &tLocal9);
                    if (g_000000014998F580[(unsigned long long)nLocal5].n0C == 2)
                    {
                        sub_0000000140366AB0(&tLocal10, pLocal7);
                        sub_00000001408EC390(&tLocal10, pLocal2);
                        sub_00000001408EC390(&tLocal10, &tLocal11);
                        sub_00000001408EC390(&tLocal10, pLocal1);
                    }
                    else
                    {
#line 336 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp"
                        D2_ASSERT(0);
                    }
                    break;
                default:
#line 340 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp"
                    D2_ASSERT(0);
                }
                bcStrCat(pArg2, (void*)(long long)nArg3, &tLocal10);
            }
        }
    }
}

// 0x00000001408E2650
static void* sub_00000001408E2650(void* pArg1, char* pArg2, int nArg3)
{
    unsigned char nLocal1 = 0;
    Buffer_inE2650 tLocal2;
    unsigned char nLocal3;
    String_143E5C680(&tLocal2, (void const*)g_0000000145CB54CE, (unsigned long long)Allocator_143E5C680(&nLocal3));
    int nLocal4 = 0;
    char* pLocal5 = (char*)sub_0000000141611260(pArg2, (char)(nArg3 + 48));
    while (pArg2 && *pArg2)
    {
        char cLocal6 = *pArg2;
        if (cLocal6 == 37)
        {
            if (nLocal1)
                nLocal1 = 0;
            else
                nLocal1 = 1;
        }
        else if (nLocal1 && (cLocal6 == 100 || cLocal6 == 105 || cLocal6 == 117 || cLocal6 == 120 || cLocal6 == 88 || cLocal6 == 111 || cLocal6 == 101 || cLocal6 == 69 || cLocal6 == 70 || cLocal6 == 103 || cLocal6 == 71 || cLocal6 == 97 || cLocal6 == 65 || cLocal6 == 115 || cLocal6 == 99 || cLocal6 == 112 || cLocal6 == 67 || cLocal6 == 115 || cLocal6 == 110 || cLocal6 == 102))
        {
            if (!pLocal5 && nArg3 == nLocal4)
            {
                *pArg2 = 115;
                break;
            }
            ++nLocal4;
            sub_00000001403965F0(&tLocal2);
            nLocal1 = 0;
        }
        else if (nLocal1 && (cLocal6 == 45 || cLocal6 == 43 || cLocal6 == 32 || cLocal6 == 35 || cLocal6 == 46 || cLocal6 == 73 || cLocal6 == 104 || cLocal6 == 108 || cLocal6 == 113 || cLocal6 == 122 || cLocal6 == 116 || cLocal6 == 106 || cLocal6 == 119 || cLocal6 == 76))
        {
            if (nArg3 == nLocal4)
                sub_00000001403D8E40(&tLocal2, cLocal6);
        }
        else if (nLocal1 && bcIsDigit(cLocal6))
        {
            if (pLocal5 == pArg2 || !pLocal5 && nArg3 == nLocal4)
                break;
            ++nLocal4;
            sub_00000001403965F0(&tLocal2);
            nLocal1 = 0;
        }
        else if (nLocal1)
        {
            sub_00000001403965F0(&tLocal2);
            nLocal1 = 0;
        }
        ++pArg2;
    }
    sub_0000000140335390(pArg1, &tLocal2);
    FreeBuffer((Buffer&)tLocal2);
    return pArg1;
}

// 0x00000001408E29D0
void sub_00000001408E29D0(UNIT* pArg1, void* pArg2, int nArg3, char* pArg4, int nArg5, void* pArg6)
{
    sub_0000000140B1AF00(5, nullptr, pArg1, pArg2, nArg3, 0);
    Object_1408E29D0 tLocal1 = {};
    Object_1408E29D0_1 tLocal2;
    Object_1408E29D0_1* pLocal3 = &tLocal2;
    sub_00000001408E03F0(pArg1, &tLocal1, nArg5, 1, pArg6, nullptr, sub_00000001407279C0(pLocal3, g_0000000145CB5587));
    bcStrCat(pArg4, (void*)(long long)nArg5, &tLocal1);
    void* pLocal4 = (void*)((unsigned long long(*)(UNIT*, int, int))StatsGetListWithStateOrFlag)(pArg1, 0, 64);
    if (pLocal4)
    {
        sub_00000001409160B0(pArg1, pLocal4);
        sub_00000001409147C0(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal4);
    }
    if (pArg4[strlen(pArg4) - 1] == 10)
        pArg4[strlen(pArg4) - 1] = 0;
}

// 0x00000001408E2B60
void sub_00000001408E2B60(UNIT* pArg1, void* pArg2, int nArg3, char* pArg4, int nArg5, void* pArg6)
{
    sub_0000000140B1AF00(2, nullptr, pArg1, pArg2, nArg3, 0);
    Object_1408E2B60 tLocal1;
    Object_1408E2B60* pLocal2 = &tLocal1;
    sub_00000001408E03F0(pArg1, pArg4, nArg5, 0, pArg6, nullptr, sub_00000001407279C0(pLocal2, g_0000000145CB5587));
    void* pLocal3 = (void*)((unsigned long long(*)(UNIT*, int, int))StatsGetListWithStateOrFlag)(pArg1, 0, 64);
    if (pLocal3)
    {
        sub_00000001409160B0(pArg1, pLocal3);
        sub_00000001409147C0(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal3);
    }
    if (pArg4[strlen(pArg4) - 1] == 10)
        pArg4[strlen(pArg4) - 1] = 0;
}

// 0x00000001408E2C80
static void sub_00000001408E2C80(UNIT* pArg1, D2StatListStrc* pArg2, Object_1408E2C80* pArg3)
{
    ((void*(*)(void*, void*))sub_00000001408EC340)(pArg3, (void*)7);
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    for (unsigned int nLocal2 = 0; nLocal2 < g_000000014998F570; ++nLocal2)
    {
        if (g_000000014998EC80[(unsigned long long)nLocal2].n00 == -1)
            continue;
        switch (g_000000014998EC80[(unsigned long long)nLocal2].n00)
        {
        case 48:
            pArg3[4].n00 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            break;
        case 49:
            pArg3[4].n04 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            break;
        case 50:
            pArg3[3].n00 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            break;
        case 51:
            pArg3[3].n04 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            break;
        case 52:
            pArg3[6].n00 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            break;
        case 53:
            pArg3[6].n04 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            break;
        case 54:
            pArg3[2].n00 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            break;
        case 55:
            pArg3[2].n04 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            break;
        case 57:
            pArg3[5].n00 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            break;
        case 58:
            pArg3[5].n04 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            break;
        case 59:
            pArg3[5].n10 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            pArg3[5].n14 = StatsGetCurrentStat(pArg1, 326, 0);
            break;
        case 21:
            pArg3[0].n00 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            if (pArg3[0].n00 == 0)
                pArg3[0].n00 = STATLIST_GetStatValue(nLocal1, pArg2, 23, 0);
            break;
        case 22:
            pArg3[0].n04 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            if (pArg3[0].n04 == 0)
                pArg3[0].n04 = STATLIST_GetStatValue(nLocal1, pArg2, 24, 0);
            break;
        case 18:
            pArg3[1].n00 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            break;
        case 17:
            pArg3[1].n04 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
        }
    }
    for (unsigned int nLocal3 = 0; nLocal3 < 7; ++nLocal3)
    {
        if (pArg3[(unsigned long long)nLocal3].n00 > 0 && pArg3[(unsigned long long)nLocal3].n04 > 0)
            pArg3[(unsigned long long)nLocal3].n18 = 1;
    }
}

// 0x00000001408E3220
static void sub_00000001408E3220(void* pArg1, void* pArg2, void* pArg3, Object_1408E3220_3* pArg4, void* pArg5)
{
    sub_00000001408E2C80((UNIT*)pArg1, (D2StatListStrc*)pArg2, (Object_1408E2C80*)pArg3);
    if ((UnitGetType((UNIT*)pArg1) == 4 && !sub_0000000140A406E0(pArg1)) || !pArg4 || !sub_00000001406011D0(pArg5))
    {
        sub_00000001404B6510(pArg5);
        return;
    }
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    unsigned long long nLocal2 = 0;
    for (; nLocal2 < ((Object_1408E3220*)sub_0000000140601460(pArg5))->n00; ++nLocal2)
    {
        if (((Object_1408E3220_1*)pArg4)[nLocal2].n08 == ((Object_1408E3220_1*)pArg4)[nLocal2].n0C)
        {
            continue;
        }
        void* pLocal3 = sub_00000001408B8430(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00);
        if (!pLocal3)
        {
            continue;
        }
        if (((bool(*)(unsigned char, int, int))sub_0000000140A4B940)(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 48) && !((bool(*)(unsigned char, int, int))sub_0000000140A4B940)(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 49))
        {
            ((Object_1408E3220_2*)pArg3)[4].n20 = 1;
            ((Object_1408E3220_2*)pArg3)[4].n00 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[4].n08 = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
        if (((bool(*)(unsigned char, int, int))sub_0000000140A4B940)(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 49) && !((bool(*)(unsigned char, int, int))sub_0000000140A4B940)(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 48))
        {
            ((Object_1408E3220_2*)pArg3)[4].n24 = 1;
            ((Object_1408E3220_2*)pArg3)[4].n04 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[4].n0C = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
        if (((bool(*)(unsigned char, int, int))sub_0000000140A4B940)(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 50) && !((bool(*)(unsigned char, int, int))sub_0000000140A4B940)(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 51))
        {
            ((Object_1408E3220_2*)pArg3)[3].n20 = 1;
            ((Object_1408E3220_2*)pArg3)[3].n00 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[3].n08 = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
        if (((bool(*)(unsigned char, int, int))sub_0000000140A4B940)(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 51) && !((bool(*)(unsigned char, int, int))sub_0000000140A4B940)(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 50))
        {
            ((Object_1408E3220_2*)pArg3)[3].n24 = 1;
            ((Object_1408E3220_2*)pArg3)[3].n04 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[3].n0C = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
        if (((bool(*)(unsigned char, int, int))sub_0000000140A4B940)(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 52) && !((bool(*)(unsigned char, int, int))sub_0000000140A4B940)(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 53))
        {
            ((Object_1408E3220_2*)pArg3)[6].n20 = 1;
            ((Object_1408E3220_2*)pArg3)[6].n00 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[6].n08 = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
        if (((bool(*)(unsigned char, int, int))sub_0000000140A4B940)(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 53) && !((bool(*)(unsigned char, int, int))sub_0000000140A4B940)(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 52))
        {
            ((Object_1408E3220_2*)pArg3)[6].n24 = 1;
            ((Object_1408E3220_2*)pArg3)[6].n04 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[6].n0C = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
        if (((bool(*)(unsigned char, int, int))sub_0000000140A4B940)(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 54) && !((bool(*)(unsigned char, int, int))sub_0000000140A4B940)(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 55))
        {
            ((Object_1408E3220_2*)pArg3)[2].n20 = 1;
            ((Object_1408E3220_2*)pArg3)[2].n00 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[2].n08 = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
        if (((bool(*)(unsigned char, int, int))sub_0000000140A4B940)(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 55) && !((bool(*)(unsigned char, int, int))sub_0000000140A4B940)(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 54))
        {
            ((Object_1408E3220_2*)pArg3)[2].n24 = 1;
            ((Object_1408E3220_2*)pArg3)[2].n04 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[2].n0C = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
        if (((bool(*)(unsigned char, int, int))sub_0000000140A4B940)(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 57) && !((bool(*)(unsigned char, int, int))sub_0000000140A4B940)(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 58))
        {
            ((Object_1408E3220_2*)pArg3)[5].n20 = 1;
            ((Object_1408E3220_2*)pArg3)[5].n00 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[5].n08 = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
        if (((bool(*)(unsigned char, int, int))sub_0000000140A4B940)(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 58) && !((bool(*)(unsigned char, int, int))sub_0000000140A4B940)(nLocal1, ((Object_1408E3220_1*)pArg4)[nLocal2].n00, 57))
        {
            ((Object_1408E3220_2*)pArg3)[5].n24 = 1;
            ((Object_1408E3220_2*)pArg3)[5].n04 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[5].n0C = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
        if (pArg4->a00[nLocal2].n00 == 27)
        {
            ((Object_1408E3220_2*)pArg3)[0].n20 = 1;
            ((Object_1408E3220_2*)pArg3)[0].n00 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[0].n08 = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
        if (pArg4->a00[nLocal2].n00 == 28)
        {
            ((Object_1408E3220_2*)pArg3)[0].n24 = 1;
            ((Object_1408E3220_2*)pArg3)[0].n04 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[0].n0C = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
        if (pArg4->a00[nLocal2].n00 == 29)
        {
            ((Object_1408E3220_2*)pArg3)[1].n20 = 1;
            ((Object_1408E3220_2*)pArg3)[1].n00 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[1].n08 = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
            ((Object_1408E3220_2*)pArg3)[1].n24 = 1;
            ((Object_1408E3220_2*)pArg3)[1].n04 = ((Object_1408E3220_1*)pArg4)[nLocal2].n08;
            ((Object_1408E3220_2*)pArg3)[1].n0C = ((Object_1408E3220_1*)pArg4)[nLocal2].n0C;
        }
    }
    sub_00000001404B6510(pArg5);
}

// 0x00000001408E3B40
void sub_00000001408E3B40(unsigned char nArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, int nArg6, Object_1408E3B40_8* pArg7, void* pArg8, void* pArg9, unsigned char nArg10)
{
    Object_1408E3B40 tLocal1;
    ((void(*)(void*, void*, void*, Object_1408E3220_3*, Object_140600FA0))sub_00000001408E3220)(pArg4, pArg5, &tLocal1, (Object_1408E3220_3*)pArg8, Object_140600FA0(pArg9));
    void* pLocal2 = ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"newline"));
    void* pLocal3 = ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"space"));
    void* pLocal4 = ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"KeyComma"));
    D2DataTablesStrc* pLocal5 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    bool nLocal6 = pArg8 && sub_00000001406011D0(pArg9);
    void* pLocal7 = (unsigned char*)&pLocal5->tbl1278;
    Object_1408E3B40_2* pLocal8 = (Object_1408E3B40_2*)sub_000000014070C780(pLocal7);
    void* pLocal9 = sub_0000000140420460((Object_140420460*)pLocal7);
    for (; pLocal8 != pLocal9; pLocal8 = pLocal8 + 1)
    {
        short nLocal10 = (short)pLocal8->n00;
        if (nLocal10 < 0 || nLocal10 >= DataTablesGetNumStats(nArg1))
        {
            continue;
        }
        Object_1408E3B40_4 aLocal12[512];
        int nLocal11 = sub_0000000140916730(pArg5, nLocal10, aLocal12, 511);
        int nLocal13 = 0;
        for (; nLocal13 < nLocal11; ++nLocal13)
        {
            int nLocal14 = (unsigned short)(aLocal12[nLocal13].n00 & 0xFFFF);
            int nLocal15 = aLocal12[nLocal13].n04;
            int nLocal16 = 0;
            int nLocal17 = 0;
            int nLocal18 = 4;
            if (!nLocal15)
            {
                continue;
            }
            unsigned char nLocal19 = 0;
            if (nLocal6)
            {
                int nLocal20 = 0;
                for (; (unsigned long long)(long long)nLocal20 < ((Object_1408E3B40_5*)sub_0000000140601460(pArg9))->n00; ++nLocal20)
                {
                    if (ITEMMODSIsMagicProperty((Object_140B1BCE0*)(&((Object_1408E3B40_6*)pArg8)[nLocal20].n00)) && sub_0000000140A4B940(nArg1, (int)((ItemModifier)((Object_1408E3B40_6*)pArg8)[nLocal20].n00), nLocal10))
                    {
                        nLocal18 = sub_0000000140A4BAB0(nArg1, (Code)((Object_1408E3B40_6*)pArg8)[nLocal20].n00);
                        if ((nLocal18 == 5 && nLocal14 != ((Object_1408E3B40_6*)pArg8)[nLocal20].n04) || (nLocal18 == 6 && nLocal14 >> pLocal5->nShiftedStuff != ((Object_1408E3B40_6*)pArg8)[nLocal20].n04))
                        {
                            continue;
                        }
                        if (nLocal18 == 3 || nLocal18 == 2 || nLocal18 == 4 || (nLocal18 == 6 && ((Object_1408E3B40_6*)pArg8)[nLocal20].n0C))
                        {
                            nLocal16 = 0;
                            nLocal17 = 0;
                        }
                        else
                        {
                            nLocal16 = ((Object_1408E3B40_6*)pArg8)[nLocal20].n08;
                            nLocal17 = ((Object_1408E3B40_6*)pArg8)[nLocal20].n0C;
                        }
                        nLocal19 = 1;
                        break;
                    }
                }
            }
            if (sub_00000001408E0F20(&tLocal1, nLocal10, pArg2, (void*)(long long)nArg3, nArg10))
            {
                continue;
            }
            if (nLocal6 && !nLocal19)
            {
                continue;
            }
            char aLocal21[256];
            if ((nLocal16 == nLocal17 || !sub_00000001408E4270(pArg4, pArg5, nLocal10, nLocal14, nLocal16, nLocal17, aLocal21, nLocal18)) && (nLocal18 != 1 || !sub_00000001408E4270(pArg4, pArg5, nLocal10, nLocal14, nLocal15, nLocal15, aLocal21, nLocal18)) && (nLocal16 != nLocal17 || !sub_00000001408E4620((UNIT*)pArg4, pArg5, nLocal10, nLocal14, nLocal15, (unsigned char*)(aLocal21), nLocal18)))
            {
                continue;
            }
            switch ((int)nLocal10)
            {
            case 24:
                if (STATLIST_GetStatValue(nArg1, (D2StatListStrc*)pArg5, 22, 0))
                {
                    continue;
                }
                break;
            case 23:
                if (STATLIST_GetStatValue(nArg1, (D2StatListStrc*)pArg5, 21, 0))
                {
                    continue;
                }
            }
            if (nArg6)
            {
                sub_000000014040D1B0(aLocal21, pLocal2);
            }
            if (pArg7->n00 && !nArg6)
            {
                bcStrCat(pArg2, (void*)(long long)nArg3, pLocal4);
                bcStrCat(pArg2, (void*)(long long)nArg3, pLocal3);
            }
            if (nArg10)
            {
                bcStrCat(pArg2, (void*)(long long)nArg3, ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"ChroniclePropertyGroupListBullet")));
            }
            pArg7->n00 = 1;
            bcStrCat(pArg2, (void*)(long long)nArg3, aLocal21);
        }
    }
    ((Static_1404AAC00*)pArg9)->Static_1404AAC00::~Static_1404AAC00();
}

// 0x00000001408E4270
static int sub_00000001408E4270(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, int nArg8)
{
    ((unsigned char*)pArg7)[0] = 0;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal4 = ((void*)DataTablesGetItemStatCost(nLocal3, nArg3));
    if (!pLocal4)
    {
        return 0;
    }
    Object_1408E4270 tLocal5;
    sub_00000001408ECCD0(&tLocal5, (void*)&(const Temp_140446210&)(nArg8 == 1 ? Temp_140446210(1) : By_E4270::sub_0000000140385240(g_0000000145CB5587)));
    Object_1408E4270_1 tLocal6;
    sub_00000001408ECCD0(&tLocal6, (void*)&(const Temp_140446210&)(nArg8 == 1 ? Temp_140446210(99) : By_E4270::sub_0000000140385240(g_0000000145CB5587)));
    nArg5 = ((int(*)(UNIT*, int, int, Object_1408E1EE0*, Object_1404443E0, unsigned char))sub_00000001408E1EE0)((UNIT*)pArg1, nArg3, nArg5, (Object_1408E1EE0*)pLocal4, Object_1404443E0(&tLocal5), 1);
    nArg6 = ((int(*)(UNIT*, int, int, Object_1408E1EE0*, Object_1404443E0, unsigned char))sub_00000001408E1EE0)((UNIT*)pArg1, nArg3, nArg6, (Object_1408E1EE0*)pLocal4, Object_1404443E0(&tLocal6), 1);
    int nLocal7 = 1;
    int nLocal8 = sub_00000001408E2110((UNIT*)pArg1, (D2StatListStrc*)pArg2, nArg3, nArg5, (Object_1408E2110*)pLocal4, &nLocal7);
    if (nLocal8 && !nLocal7)
    {
        int nLocal1 = 0;
        sub_0000000140446210(&tLocal6);
        sub_0000000140446210(&tLocal5);
        return nLocal1;
    }
    int nLocal2 = ((bool(*)(void*, void*, int, int, int, unsigned char, void*, int))sub_00000001408E7910)(pArg1, pLocal4, nArg5, nArg6, nArg4, nLocal8 ? true : false, pArg7, nArg8);
    sub_0000000140446210(&tLocal6);
    sub_0000000140446210(&tLocal5);
    return nLocal2;
}

// 0x00000001408E4620
static int sub_00000001408E4620(UNIT* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, unsigned char* pArg6, int nArg7)
{
    pArg6[0] = 0;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal2 = (void*)(DataTablesGetItemStatCost(nLocal1, nArg3));
    if (!pLocal2)
        return 0;
    void* pLocal3;
    Object_140385240* pLocal4 = (Object_140385240*)(&pLocal3);
    nArg5 = sub_00000001408E1EE0(pArg1, nArg3, nArg5, (Object_1408E1EE0*)pLocal2, sub_0000000140385240(pLocal4, g_0000000145CB5587), 0);
    int nLocal5 = 1;
    int nLocal6 = sub_00000001408E2110(pArg1, (D2StatListStrc*)pArg2, nArg3, nArg5, (Object_1408E2110*)pLocal2, (int*)(&nLocal5));
    if (nLocal6 != 0 && nLocal5 == 0)
        return 0;
    return sub_00000001408E59C0(pArg1, (Object_1408E59C0*)pLocal2, nArg5, nArg4, nLocal6 != 0 ? true : false, pArg6, nArg7);
}

// 0x00000001408E47A0
void sub_00000001408E47A0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, void* pArg9, void* pArg10)
{
    if (ITEMSGetType(pArg1) == 11)
    {
        sub_00000001408E2260((UNIT*)pArg1, pArg2, nArg3, (Object_1408E2260*)(&((Object_1408E47A0*)g_000000014998F580)[0]));
        ((Static_1404AAC00*)pArg10)->Static_1404AAC00::~Static_1404AAC00();
        return;
    }
    void* pLocal1 = sub_0000000140912DF0((UNIT*)pArg1, nArg5, nArg7);
    if (!pLocal1)
    {
        ((Static_1404AAC00*)pArg10)->Static_1404AAC00::~Static_1404AAC00();
        return;
    }
    int nLocal2 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp", 0x968);
    int nLocal3 = UnitGetType((UNIT*)pArg1);
    void* pLocal4 = sub_0000000140914660(0, 0, nLocal3, nLocal2);
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
    sub_0000000140915840(nLocal5, pLocal4, (Object_140915840*)pLocal1);
    if (nArg6)
    {
        pLocal1 = sub_0000000140912DF0((UNIT*)pArg1, nArg6, nArg7);
        if (pLocal1)
        {
            sub_0000000140915840(nLocal5, pLocal4, (Object_140915840*)pLocal1);
        }
    }
    if (UnitGetType((UNIT*)pArg1) == 4)
    {
        void* pLocal6 = UnitGetInventoryEx((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp", 0x97B);
        if (pLocal6)
        {
            void* pLocal7 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal6);
            while (pLocal7)
            {
                void* pLocal8 = INVENTORY_UnitIsItem((UNIT*)pLocal7);
                if (!pLocal8)
                {
                    break;
                }
                pLocal7 = ItemGetNextItem((UNIT*)pLocal7);
                pLocal1 = sub_0000000140912DF0((UNIT*)pLocal8, nArg5, nArg7);
                if (pLocal1)
                {
                    sub_0000000140915840(nLocal5, pLocal4, (Object_140915840*)pLocal1);
                }
            }
        }
    }
    void* pLocal9 = ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"newline"));
    void* pLocal10 = ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"space"));
    void* pLocal11 = ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"KeyComma"));
    if (nArg4 && ITEMSIsA((UNIT*)pArg1, 57) && !sub_0000000140912590((UNIT*)pArg1, 122, 0))
    {
        int nLocal12 = 50;
        Object_1408E47A0_1 tLocal13;
        ((int(*)(char (&)[256], const char*, ...))sub_0000000140381040)(*(char(*)[0x100])&tLocal13, (char const*)((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"ModStr4f")), nLocal12);
        sub_000000014040D1B0(&tLocal13, ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"newline")));
        bcStrCat(pArg2, (void*)(long long)nArg3, &tLocal13);
    }
    int nLocal14 = 0;
    ((void(*)(unsigned char, void*, int, void*, void*, int, void*, void*, Object_140600FA0, unsigned char))sub_00000001408E3B40)(nLocal5, pArg2, nArg3, pArg1, pLocal4, nArg8, &nLocal14, pArg9, Object_140600FA0(pArg10), 0);
    if (UnitGetType((UNIT*)pArg1) == 4 && !sub_0000000140A406E0(pArg1))
    {
        D2ItemsTxt* pLocal15 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal5, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp", 0x9A8));
        if (!pLocal15->n122 && pLocal15->n121 && StatsGetCurrentStat((UNIT*)pArg1, 152, 0) <= 0 && !StatsGetCurrentMaxDurability((UNIT*)pArg1))
        {
            void* pLocal16 = StrGetStringById(0x52F8);
            if (nLocal14 && !nArg8)
            {
                bcStrCat(pArg2, (void*)(long long)nArg3, pLocal11);
                bcStrCat(pArg2, (void*)(long long)nArg3, pLocal10);
            }
            nLocal14 = 1;
            bcStrCat(pArg2, (void*)(long long)nArg3, pLocal16);
            if (nArg8)
            {
                bcStrCat(pArg2, (void*)(long long)nArg3, pLocal9);
            }
        }
    }
    Object_1408E47A0_3 tLocal17;
    InlineString16(&tLocal17);
    if (UnitGetType((UNIT*)pArg1) == 4 && sub_0000000140A406E0(pArg1) && pArg9 && sub_00000001406011D0(pArg10))
    {
        int nLocal18 = 0;
        for (; (unsigned long long)(long long)nLocal18 < ((Object_1408E47A0_4*)sub_0000000140601460(pArg10))->n00; ++nLocal18)
        {
            if (ITEMMODSIsPropertyGroup((Object_140B1BD20*)(&((Object_1408E47A0_5*)pArg9)[nLocal18].n00)))
            {
                Object_1408E47A0_6 tLocal20 = {};
                void* pLocal19 = &((Object_1408E47A0_5*)pArg9)[nLocal18].n00;
                ((void(*)(unsigned char, void*, void*, void*, int, int, int, int, Object_1408EC6D0*, void*, unsigned char))sub_00000001408EC6D0)(nLocal5, UnitGetControl(UnitGetControlIndex()), pArg1, 0, 0, nArg5, nArg6, nArg7, (Object_1408EC6D0*)pLocal19, &tLocal20, 1);
                sub_000000014033D8E0(&tLocal17, &tLocal20);
                void* pLocal21 = &((Object_1408E47A0_5*)pArg9)[nLocal18].n00;
                sub_00000001408EC4E0(nLocal5, UnitGetControl(UnitGetControlIndex()), pArg1, 0, 0, (int*)pLocal21, &tLocal20, 1);
                sub_000000014033D8E0(&tLocal17, &tLocal20);
            }
        }
    }
    sub_000000014033D8E0(&tLocal17, pArg2);
    ((void*(*)(void*, unsigned long long, void*))bcStrCopy)(pArg2, (long long)nArg3, c_str(&tLocal17));
    sub_00000001409147C0(nLocal5, (D2StatListStrc*)pLocal4);
    FreeBuffer(*(Buffer*)(&tLocal17));
    ((Static_1404AAC00*)pArg10)->Static_1404AAC00::~Static_1404AAC00();
}

// 0x00000001408E5010
static int sub_00000001408E5010(int nArg1)
{
    if ((unsigned long long)(unsigned int)nArg1 >= 64)
        return 0;
    return g_0000000145CB5D80[(unsigned long long)(unsigned int)nArg1];
}

// 0x00000001408E5040
static void sub_00000001408E5040(void* pArg1, int nArg2, int nArg3, Buffer* pArg4, unsigned char nArg5)
{
    void* pLocal1;
    if (nArg5)
        pLocal1 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"ChronicleModifierRange"));
    else
        pLocal1 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"ChronicleModifierRangeNoParen"));
    void* pLocal2 = pLocal1;
    Object_1408E5040 tLocal3 = { "" };
    sub_00000001403BE0C0(pArg1, g_0000000145CB53E7);
    Object_1408E5040_1* pLocal4 = (Object_1408E5040_1*)sub_0000000140397DD0(pArg4, 43, nullptr);
    if (pLocal4 != (Object_1408E5040_1*)-1)
    {
        ((void*(*)(void*, void*, void*))sub_00000001403C2E50)(pArg4, pLocal4, &pLocal4->n01);
        sub_00000001403BE0C0(pArg1, nArg2 >= 0 ? (void*)"+" : (void*)"-");
    }
    if (nArg2 < 0 && nArg3 < 0)
    {
        nArg2 = sub_00000001408DF870(nArg2);
        nArg3 = sub_00000001408DF870(nArg3);
    }
    sub_000000014040D1B0(&tLocal3, (void*)"%");
    if (!sub_00000001403975D0(pArg4))
        sub_000000014040D1B0(&tLocal3, c_str(pArg4));
    sub_000000014040D1B0(&tLocal3, (void*)"d");
    Object_1408E5040_2 tLocal5;
    SStrPrintf((char*)(&tLocal5), 10, (char const*)(&tLocal3), nArg2);
    Object_1408E5040_3 tLocal6;
    SStrPrintf((char*)(&tLocal6), 10, (char const*)(&tLocal3), nArg3);
    Object_1408E5040_4 tLocal7;
    sub_00000001408EC220(&tLocal7, pLocal2, &tLocal5, &tLocal6);
    sub_000000014040D1B0(pArg1, &tLocal7);
    FreeBuffer(*pArg4);
}

// 0x00000001408E52C0
static void sub_00000001408E52C0(Object_1408E52C0* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    if (pArg1->n20 == 0 && pArg1->n24 == 0)
    {
        if (!nArg4)
            sub_0000000140381040(pArg3, ((void*(*)(sub_0000000140384120_Arg))StrGetStringByKey)(sub_0000000140384120_Arg((Object_140384120_1*)pArg2)), pArg1->n00, pArg1->n04);
        else
            sub_0000000140381040(pArg3, ((void*(*)(sub_0000000140384120_Arg))StrGetStringByKey)(sub_0000000140384120_Arg((Object_140384120_1*)pArg2)), pArg1->n00, pArg1->n04, pArg1->n10 / 25);
        return;
    }
    Object_1408E52C0_1 tLocal1 = { "" };
    Object_1408E52C0_2 tLocal2 = { "" };
    sub_00000001403BE0C0(&tLocal1, ((void*(*)(sub_0000000140384120_Arg))StrGetStringByKey)(sub_0000000140384120_Arg((Object_140384120_1*)pArg2)));
    if (pArg1->n20 != 0 && pArg1->n24 != 0)
    {
        if (nArg4)
        {
            pArg1->n08 = pArg1->n08 * pArg1->n10 + 128 >> 8;
            pArg1->n0C = pArg1->n0C * pArg1->n10 + 128 >> 8;
        }
        Object_1408E52C0_3 tLocal3 = { "" };
        Buffer_inE2650 tLocal4;
        sub_00000001408E2650(&tLocal4, (char*)(&tLocal1), 0);
        ((void(*)(void*, int, int, sub_0000000140339790_Arg, unsigned char))sub_00000001408E5040)(&tLocal2, pArg1->n00, pArg1->n08, sub_0000000140339790_Arg(&tLocal4), 1);
        Buffer_inE2650 tLocal5;
        String_000000014005D040(&tLocal4, sub_00000001408E2650(&tLocal5, (char*)(&tLocal1), 1));
        FreeBuffer((Buffer&)tLocal5);
        ((void(*)(void*, int, int, sub_0000000140339790_Arg, unsigned char))sub_00000001408E5040)(&tLocal3, pArg1->n04, pArg1->n0C, sub_0000000140339790_Arg(&tLocal4), 1);
        if (!nArg4)
            sub_0000000140381040(pArg3, &tLocal1, &tLocal2, &tLocal3);
        else
            sub_0000000140381040(pArg3, &tLocal1, &tLocal2, &tLocal3, pArg1->n10 / 25);
        FreeBuffer((Buffer&)tLocal4);
        return;
    }
    if (pArg1->n20 != 0)
    {
        if (nArg4)
            pArg1->n08 = pArg1->n08 * pArg1->n10 + 128 >> 8;
        Buffer_inE2650 tLocal6;
        sub_00000001408E2650(&tLocal6, (char*)(&tLocal1), 0);
        ((void(*)(void*, int, int, sub_0000000140339790_Arg, unsigned char))sub_00000001408E5040)(&tLocal2, pArg1->n00, pArg1->n08, sub_0000000140339790_Arg(&tLocal6), 1);
        if (!nArg4)
            sub_0000000140381040(pArg3, &tLocal1, &tLocal2, pArg1->n04);
        else
            sub_0000000140381040(pArg3, &tLocal1, &tLocal2, pArg1->n04, pArg1->n10 / 25);
        FreeBuffer((Buffer&)tLocal6);
        return;
    }
    if (pArg1->n24 != 0)
    {
        if (nArg4)
            pArg1->n0C = pArg1->n0C * pArg1->n10 + 128 >> 8;
        Buffer_inE2650 tLocal7;
        sub_00000001408E2650(&tLocal7, (char*)(&tLocal1), 1);
        ((void(*)(void*, int, int, sub_0000000140339790_Arg, unsigned char))sub_00000001408E5040)(&tLocal2, pArg1->n04, pArg1->n0C, sub_0000000140339790_Arg(&tLocal7), 1);
        if (!nArg4)
            sub_0000000140381040(pArg3, &tLocal1, pArg1->n00, &tLocal2);
        else
            sub_0000000140381040(pArg3, &tLocal1, pArg1->n00, &tLocal2, pArg1->n10 / 25);
        FreeBuffer((Buffer&)tLocal7);
    }
}

// 0x00000001408E59C0
static bool sub_00000001408E59C0(void* pArg1, Object_1408E59C0* pArg2, int nArg3, int nArg4, unsigned char nArg5, void* pArg6, int nArg7)
{
    void* pLocal1 = 0;
    int nLocal2 = pArg2->n32;
    int nLocal3 = pArg2->n33;
    unsigned short nLocal4 = pArg2->n38;
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
    switch (nArg7)
    {
    case 2:
    {
        nLocal2 = 30;
        break;
    }
    case 3:
    {
        nLocal2 = 31;
    }
    }
    if (nArg5)
    {
        nLocal2 = pArg2->n3C;
        nLocal3 = pArg2->n3D;
        nLocal4 = pArg2->n42;
        if (nArg3 >= 0)
        {
            pLocal1 = StrGetStringById(pArg2->n3E);
        }
        else
        {
            pLocal1 = StrGetStringById(pArg2->n40);
        }
    }
    else
    {
        if (nArg3 >= 0)
        {
            pLocal1 = StrGetStringById(pArg2->n34);
        }
        else
        {
            pLocal1 = StrGetStringById(pArg2->n36);
        }
    }
    char aLocal6[10];
    SStrPrintf((char*)aLocal6, 10, "%i", nArg3);
    char aLocal7[16];
    sub_00000001404C7360((Registry_1409A3300*)aLocal7, aLocal6);
    void* pLocal8 = ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"percent"));
    void* pLocal9 = ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"space"));
    void* pLocal10 = ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"plus"));
    switch (nLocal2)
    {
    case 1:
    case 6:
    case 12:
    {
        char aLocal11[256] = "";
        if (nArg3 > 0)
        {
            if (nLocal2 == 12)
            {
                if (nArg3 > 1)
                {
                    sub_00000001403BE0C0(aLocal11, pLocal10);
                    sub_000000014040D1B0(aLocal11, aLocal7);
                }
            }
            else
            {
                sub_00000001403BE0C0(aLocal11, pLocal10);
                sub_000000014040D1B0(aLocal11, aLocal7);
            }
        }
        else
        {
            sub_00000001403BE0C0(aLocal11, aLocal7);
        }
        if (nLocal3 == 1)
        {
            sub_00000001403BE0C0(pArg6, aLocal11);
            sub_000000014040D1B0(pArg6, pLocal9);
            sub_000000014040D1B0(pArg6, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
                sub_000000014040D1B0(pArg6, pLocal9);
                sub_000000014040D1B0(pArg6, aLocal11);
            }
        }
        break;
    }
    case 4:
    case 8:
        if (nLocal3 == 1)
        {
            if (nArg3 >= 0)
            {
                sub_00000001403BE0C0(pArg6, pLocal10);
            }
            else
            {
                ((unsigned char*)pArg6)[0] = 0;
            }
            sub_000000014040D1B0(pArg6, aLocal7);
            sub_000000014040D1B0(pArg6, pLocal8);
            sub_000000014040D1B0(pArg6, pLocal9);
            sub_000000014040D1B0(pArg6, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
                sub_000000014040D1B0(pArg6, pLocal9);
                if (nArg3 >= 0)
                {
                    sub_000000014040D1B0(pArg6, pLocal10);
                }
                sub_000000014040D1B0(pArg6, aLocal7);
                sub_000000014040D1B0(pArg6, pLocal8);
            }
            else
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
            }
        }
        break;
    case 20:
    case 21:
        nArg3 = -nArg3;
        SStrPrintf((char*)aLocal6, 10, "%i", nArg3);
        sub_00000001404C7360((Registry_1409A3300*)aLocal7, aLocal6);
        if (nLocal3 == 1)
        {
            if (nArg3 >= 0)
            {
                sub_00000001403BE0C0(pArg6, pLocal10);
            }
            else
            {
                ((unsigned char*)pArg6)[0] = 0;
            }
            sub_000000014040D1B0(pArg6, aLocal7);
            sub_000000014040D1B0(pArg6, pLocal8);
            sub_000000014040D1B0(pArg6, pLocal9);
            sub_000000014040D1B0(pArg6, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
                sub_000000014040D1B0(pArg6, pLocal9);
                if (nArg3 >= 0)
                {
                    sub_000000014040D1B0(pArg6, pLocal10);
                }
                sub_000000014040D1B0(pArg6, aLocal7);
                sub_000000014040D1B0(pArg6, pLocal8);
            }
            else
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
            }
        }
        break;
    case 2:
    case 7:
        if (nLocal3 == 1)
        {
            sub_00000001403BE0C0(pArg6, aLocal7);
            sub_000000014040D1B0(pArg6, pLocal8);
            sub_000000014040D1B0(pArg6, pLocal9);
            sub_000000014040D1B0(pArg6, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
                sub_000000014040D1B0(pArg6, pLocal9);
                sub_000000014040D1B0(pArg6, aLocal7);
                sub_000000014040D1B0(pArg6, pLocal8);
            }
            else
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
            }
        }
        break;
    case 3:
    case 9:
        if (nLocal3 == 1)
        {
            sub_00000001403BE0C0(pArg6, aLocal7);
            sub_000000014040D1B0(pArg6, pLocal9);
            sub_000000014040D1B0(pArg6, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
                sub_000000014040D1B0(pArg6, pLocal9);
                sub_000000014040D1B0(pArg6, aLocal7);
            }
            else
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
            }
        }
        break;
    case 5:
    case 10:
        bcSPrintf(pArg6, (void*)256, pLocal1, nArg3 * 100 / 128);
        break;
    case 11:
    {
        if (nArg3 > 0)
        {
            int nLocal12 = 0x9C4 / nArg3;
            if (nLocal12 <= 30)
            {
                pLocal1 = StrGetStringById(0x52F9);
                bcSPrintf(pArg6, (void*)256, pLocal1, 1);
            }
            else
            {
                pLocal1 = StrGetStringById(0x52FA);
                sub_0000000141610D90(pArg6, (void*)256, pLocal1, 1, (nLocal12 + 12) / 25);
            }
        }
        else
        {
            pLocal1 = StrGetStringById(0x52F9);
            bcSPrintf(pArg6, (void*)256, pLocal1, 25);
        }
        break;
    }
    case 13:
    {
        if (!nArg3)
        {
            return false;
        }
        int nLocal13 = nArg4;
        Object_1408E59C0_1* pLocal14 = (Object_1408E59C0_1*)sub_000000014038E4C0(nLocal5, nLocal13);
        if (!pLocal14)
        {
            return false;
        }
        pLocal1 = StrGetStringById(pLocal14->n54);
        bcSPrintf(pArg6, (void*)256, pLocal1, nArg3);
        break;
    }
    case 31:
    {
        pLocal1 = ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"ChronicleRandomClassSkillLevel"));
        bcSPrintf(pArg6, (void*)256, pLocal1, nArg3);
        break;
    }
    case 14:
    {
        int nLocal15 = nArg4 >> 3;
        int nLocal16 = nArg4 & 7;
        Object_1408E59C0_2* pLocal17 = (Object_1408E59C0_2*)sub_000000014038E4C0(nLocal5, nLocal15);
        if (!pLocal17)
        {
            return false;
        }
#line 1782 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp"
        D2_ASSERT_TEXT(nLocal16 >= 0 && nLocal16 < 3, "nTab >= 0 && nTab < NUM_SKILLTABS");
        if (nLocal16 < 0 || nLocal16 >= 3)
        {
            return false;
        }
        int nLocal18 = nArg3;
        void* pLocal19 = StrGetStringById(pLocal17->a56[nLocal16]);
        bcSPrintf(pArg6, (void*)256, pLocal19, nLocal18);
        sub_000000014040D1B0(pArg6, pLocal9);
        sub_000000014040D1B0(pArg6, StrGetStringById(pLocal17->n5C));
        break;
    }
    case 15:
    {
        D2DataTablesStrc* pLocal20 = (D2DataTablesStrc*)DataTablesGetInstance(nLocal5);
        int nLocal21 = nArg4 >> pLocal20->nShiftedStuff;
        int nLocal22 = nArg4 & pLocal20->nStuff;
        int nLocal23 = nArg3;
        if (nLocal21 <= 0 || nLocal21 >= DataTablesGetNumSkills(nLocal5))
        {
            return false;
        }
        void* pLocal24 = StrGetStringById((unsigned short)sub_0000000140848570(nLocal5, nLocal21, 0));
        Object_1408E59C0_4* pLocal25 = (Object_1408E59C0_4*)sub_000000014038E6C0(nLocal5, nLocal21);
        if (pLocal25 && pLocal25->n128 != 0x1506)
        {
            void* pLocal26 = (void*)SKILLS_GetSkillsTxtRecord(nLocal5, nLocal21);
            void* pLocal27 = StrGetStringById(pLocal25->n128);
            if (pLocal26 && !bcIsStrNullOrEmpty((char*)pLocal27))
            {
                void* pLocal28 = (void*)strlen((const char*)pLocal27);
                    Object_1408E59C0_5 tLocal29;
                sub_00000001408ECCA0(&tLocal29);
                void* pLocal30 = StrGetStringById(0x109C);
                int nLocal31 = 6;
                int nLocal32 = 0;
                int nLocal33 = pLocal25->n12A;
                int nLocal34 = ((Object_1408E59C0_6*)sub_0000000140502C70(&nLocal33, &nLocal32, &nLocal31))->n00;
                int nLocal35 = 0;
                for (; nLocal35 < nLocal34; ++nLocal35)
                {
                        char aLocal36[2048];
                    sub_00000001408EC310(aLocal36);
                    sub_000000014040D2D0(aLocal36, pLocal30);
                    if (sub_000000014084A5E0(nLocal5, pArg1, aLocal36, (D2SkillsTxt*)pLocal26, nLocal21, nLocal22, 0, nLocal35, 0, 0))
                    {
                        unsigned long long nLocal37 = (unsigned long long)sub_0000000143776370(aLocal36, 0x800);
                        if ((char*)pLocal28 + nLocal37 >= (void*)256)
                        {
                            break;
                        }
                            unsigned char nLocal39;
                            Object_1408E59C0_7 tLocal38;
                        String_143E5C680(&tLocal38, aLocal36, (unsigned long long)Allocator_143E5C680(&nLocal39));
                        sub_00000001403363A0((Object_1403363A0*)(&tLocal29), &tLocal38);
                        FreeBuffer(*(Buffer*)(&tLocal38));
                        void* pLocal40 = &((Vector_1403C02D0*)(&tLocal29))->operator[]((long long)nLocal35);
                        void* pLocal41 = sub_0000000140397710(&((Vector_1403C02D0*)(&tLocal29))->operator[]((long long)nLocal35));
                        unsigned char nLocal42 = 10;
                        void* pLocal43 = sub_0000000140397710(&((Vector_1403C02D0*)(&tLocal29))->operator[]((long long)nLocal35));
                        void* pLocal44 = sub_0000000140396240(&((Vector_1403C02D0*)(&tLocal29))->operator[]((long long)nLocal35));
                        long long nLocal45 = (long long)sub_00000001408EC400((unsigned long long)pLocal44, pLocal43, (Object_1408EC400_1*)(&nLocal42));
                        sub_00000001403C2FA0((long long*)pLocal40, nLocal45, (long long)pLocal41);
                        pLocal28 = (char*)pLocal28 + (long long)sub_0000000140363840(&((Vector_1403C02D0*)(&tLocal29))->operator[]((long long)nLocal35));
                    }
                }
#line 1841 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp"
                D2_ASSERT_TEXT((void*)(long long)nLocal34 == sub_00000001403B8000(&tLocal29), "descLineCount == descLines.size()");
                if ((void*)(long long)nLocal34 == sub_00000001403B8000(&tLocal29))
                {
                    switch ((unsigned long long)sub_00000001403B8000(&tLocal29))
                    {
                    case 0:
                        sub_00000001408EC3C0(pArg6, pLocal27, (void*)256);
                        break;
                    case 1:
                        bcSNPrintf(pArg6, (void*)256, pLocal27, c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](0)));
                        break;
                    case 2:
                    {
                        void* pLocal46 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](1));
                        void* pLocal47 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](0));
                        bcSNPrintf(pArg6, (void*)256, pLocal27, pLocal47, pLocal46);
                        break;
                    }
                    case 3:
                    {
                        void* pLocal48 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](2));
                        void* pLocal49 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](1));
                        void* pLocal50 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](0));
                        bcSNPrintf(pArg6, (void*)256, pLocal27, pLocal50, pLocal49, pLocal48);
                        break;
                    }
                    case 4:
                    {
                        void* pLocal51 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](3));
                        void* pLocal52 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](2));
                        void* pLocal53 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](1));
                        void* pLocal54 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](0));
                        bcSNPrintf(pArg6, (void*)256, pLocal27, pLocal54, pLocal53, pLocal52, pLocal51);
                        break;
                    }
                    case 5:
                    {
                        void* pLocal55 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](4));
                        void* pLocal56 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](3));
                        void* pLocal57 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](2));
                        void* pLocal58 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](1));
                        void* pLocal59 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](0));
                        bcSNPrintf(pArg6, (void*)256, pLocal27, pLocal59, pLocal58, pLocal57, pLocal56, pLocal55);
                        break;
                    }
                    case 6:
                    {
                        void* pLocal60 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](5));
                        void* pLocal61 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](4));
                        void* pLocal62 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](3));
                        void* pLocal63 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](2));
                        void* pLocal64 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](1));
                        void* pLocal65 = c_str(&((Vector_1403C02D0*)(&tLocal29))->operator[](0));
                        bcSNPrintf(pArg6, (void*)256, pLocal27, pLocal65, pLocal64, pLocal63, pLocal62, pLocal61, pLocal60);
                    }
                    }
                }
                sub_00000001408ECD60(&tLocal29);
            }
        }
        else
        {
            sub_0000000141610FB0(pArg6, (void*)256, StrGetStringById(pArg2->n34), nLocal23, nLocal22, pLocal24);
        }
        break;
    }
    case 16:
    {
        int nLocal66 = nArg4;
        void* pLocal67 = StrGetStringById((unsigned short)sub_0000000140848570(nLocal5, nLocal66, 0));
        if (!pLocal67)
        {
            return false;
        }
        sub_0000000141610E30(pArg6, (void*)256, pLocal1, nArg3, pLocal67);
        break;
    }
    case 17:
    case 18:
    {
        char aLocal73[256] = "";
        int nLocal68 = 0;
        int nLocal69 = 0;
        if (gpGlobal_007A0634)
        {
            nLocal68 = sub_0000000140A0A6C0(gpGlobal_007A0634, &nLocal69);
        }
            int nLocal72;
            int nLocal71;
        int nLocal70 = sub_0000000140B1ACA0(nArg3, nLocal68, nLocal69, &nLocal68, &nLocal71, &nLocal72);
        if (!gpGlobal_007A0634)
        {
            nLocal70 = nLocal71;
        }
        nLocal68 = (nLocal68 > 0 ? nLocal68 : 0) < 3 ? (nLocal68 > 0 ? nLocal68 : 0) : 3;
        SStrPrintf((char*)aLocal6, 10, "%i", nLocal70);
        sub_00000001404C7360((Registry_1409A3300*)aLocal7, aLocal6);
        ((int(*)(char (&)[256], const char*, ...))sub_0000000140381040)(*(char(*)[0x100])aLocal73, (char const*)pLocal1, nArg3);
        bcSPrintf(pArg6, (void*)256, StrGetStringById(((unsigned short*)g_0000000145CB5F28)[nLocal68]), aLocal73);
        break;
    }
    case 29:
        nArg3 = sub_00000001404AA320(&nArg3);
    case 19:
        bcSPrintf(pArg6, (void*)256, pLocal1, nArg3);
        if (nLocal4 != 0x1506)
        {
            sub_000000014040D1B0(pArg6, pLocal9);
            sub_000000014040D1B0(pArg6, StrGetStringById(nLocal4));
        }
        break;
    case 22:
    {
        int nLocal74 = nArg4;
        Object_1408E59C0_8* pLocal75 = (Object_1408E59C0_8*)sub_00000001408ED390(nLocal5, nLocal74);
        if (pLocal75)
        {
            void* pLocal76 = StrGetStringById(pLocal75->n08);
            int nLocal77 = nArg3;
            sub_0000000141610E30(pArg6, (void*)256, pLocal1, nLocal77, pLocal76);
        }
        break;
    }
    case 23:
    {
        int nLocal78 = nArg4;
        D2MonStatsTxt* pLocal79 = (D2MonStatsTxt*)DATATBLS_GetMonStatsTxtRecord(nLocal5, nLocal78);
        if (!pLocal79)
        {
            return false;
        }
        sub_0000000141610E80(pArg6, (void*)256, pLocal1, aLocal7, sub_00000001404D02D0(StrGetStringById(pLocal79->wNameStr)));
        break;
    }
    case 24:
    {
        D2DataTablesStrc* pLocal80 = (D2DataTablesStrc*)DataTablesGetInstance(nLocal5);
        int nLocal81 = nArg4 >> pLocal80->nShiftedStuff;
        int nLocal82 = nArg4 & pLocal80->nStuff;
        int nLocal83 = nArg3 >> 8;
        int nLocal84 = nArg3 & 255;
        void* pLocal85 = StrGetStringById((unsigned short)sub_0000000140848570(nLocal5, nLocal81, 0));
        if (pLocal85)
        {
            sub_00000001416111E0(pArg6, (void*)256, pLocal1, nLocal82, pLocal85, nLocal84, nLocal83);
        }
        break;
    }
    case 25:
    case 26:
    {
        char aLocal86[256] = "";
        nArg3 = -nArg3;
        if (nArg3 > 0)
        {
            sub_00000001403BE0C0(aLocal86, pLocal10);
            sub_000000014040D1B0(aLocal86, aLocal7);
        }
        else
        {
            sub_00000001403BE0C0(aLocal86, aLocal7);
        }
        if (nLocal3 == 1)
        {
            sub_00000001403BE0C0(pArg6, aLocal86);
            sub_000000014040D1B0(pArg6, pLocal9);
            sub_000000014040D1B0(pArg6, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg6, pLocal1);
                sub_000000014040D1B0(pArg6, pLocal9);
                sub_000000014040D1B0(pArg6, aLocal86);
            }
        }
        break;
    }
    case 27:
    {
        int nLocal87 = nArg4;
        int nLocal88 = nArg3;
        if (!nLocal88)
        {
            break;
        }
        void* pLocal89 = StrGetStringById((unsigned short)sub_0000000140848570(nLocal5, nLocal87, 0));
        if (!pLocal89)
        {
            break;
        }
        int nLocal90 = 8;
        if (sub_00000001409D76F0(nLocal5, nLocal87, (Object_1409D76F0*)(&nLocal90)))
        {
            if (nLocal90 < 0 || nLocal90 >= 8)
            {
                break;
            }
            Object_1408E59C0_11* pLocal91 = (Object_1408E59C0_11*)sub_000000014038E4C0(nLocal5, nLocal90);
            if (!pLocal91)
            {
                break;
            }
            void* pLocal92 = StrGetStringById(pLocal91->n5C);
            int nLocal93 = nArg3;
            sub_0000000141611090(pArg6, (void*)256, pLocal1, nLocal93, pLocal89, pLocal92);
        }
        break;
    }
    case 30:
    {
        int nLocal94 = nArg4;
        int nLocal95 = nArg3;
        if (!nLocal95)
        {
            break;
        }
        pLocal1 = ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"ChronicleItemModifierClassSkillRandom"));
        int nLocal96 = 8;
        if (sub_00000001409D76F0(nLocal5, nLocal94, (Object_1409D76F0*)(&nLocal96)))
        {
            if (nLocal96 < 0 || nLocal96 >= 8)
            {
                break;
            }
            void* pLocal97 = sub_0000000140924A60(nLocal5, nLocal96);
            Object_1408E59C0_12* pLocal98 = (Object_1408E59C0_12*)sub_000000014038E4C0(nLocal5, nLocal96);
            if (!pLocal98)
            {
                break;
            }
            void* pLocal99 = StrGetStringById(pLocal98->n5C);
            int nLocal100 = nArg3;
            sub_0000000141611090(pArg6, (void*)256, pLocal1, nLocal100, pLocal97, pLocal99);
        }
        break;
    }
    case 28:
    {
        int nLocal101 = nArg4;
        int nLocal102 = nArg3;
        if (!nLocal102)
        {
            break;
        }
        D2SkillsTxt* pLocal103 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal5, nLocal101);
        if (!pLocal103)
        {
            break;
        }
        void* pLocal104 = pArg1;
        if (UnitGetType((UNIT*)pArg1))
        {
            pLocal104 = UnitGetControl(UnitGetControlIndex());
        }
        if (pLocal103->nCharClass == UnitGetClassEx((UNIT*)pLocal104, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp", 0x82B))
        {
            nLocal102 = nLocal102 > 3 ? 3 : nLocal102;
        }
        void* pLocal105 = StrGetStringById((unsigned short)sub_0000000140848570(nLocal5, nLocal101, 0));
        if (!pLocal105)
        {
            break;
        }
        SStrPrintf((char*)aLocal6, 10, "%i", nLocal102);
        sub_00000001404C7360((Registry_1409A3300*)aLocal7, aLocal6);
        sub_0000000141610E30(pArg6, (void*)256, pLocal1, nArg3, pLocal105);
        break;
    }
    default:
        return false;
    }
    switch (nLocal2)
    {
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 21:
    {
        if (nLocal4 != 0x1506)
        {
            sub_000000014040D1B0(pArg6, pLocal9);
            sub_000000014040D1B0(pArg6, StrGetStringById(nLocal4));
            break;
        }
        void* pLocal106 = StrGetStringById(0x2B53);
        sub_000000014040D1B0(pArg6, pLocal9);
        sub_000000014040D1B0(pArg6, pLocal106);
    }
    }
    return true;
}

// 0x00000001408E7910
static bool sub_00000001408E7910(void* pArg1, Object_1408E7910* pArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6, void* pArg7, int nArg8)
{
    void* pLocal1 = 0;
    int nLocal2 = pArg2->n32;
    int nLocal3 = pArg2->n33;
    unsigned short nLocal4 = pArg2->n38;
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
    switch (nArg8)
    {
    case 2:
    {
        nLocal2 = 30;
        break;
    }
    case 3:
    {
        nLocal2 = 31;
    }
    }
    if (nArg6)
    {
        nLocal2 = pArg2->n3C;
        nLocal3 = pArg2->n3D;
        nLocal4 = pArg2->n42;
        if (nArg3 >= 0)
        {
            pLocal1 = StrGetStringById(pArg2->n3E);
        }
        else
        {
            pLocal1 = StrGetStringById(pArg2->n40);
        }
    }
    else
    {
        if (nArg3 >= 0)
        {
            pLocal1 = StrGetStringById(pArg2->n34);
        }
        else
        {
            pLocal1 = StrGetStringById(pArg2->n36);
        }
    }
    char aLocal6[16];
    SStrPrintf((char*)aLocal6, 10, "%i", nArg3);
    char aLocal7[16];
    SStrPrintf((char*)aLocal7, 10, "%i", nArg4);
    void* pLocal8 = ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"percent"));
    void* pLocal9 = ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"space"));
    void* pLocal10 = ((void*(*)(Object_140384160_inE03F0))StrGetStringByKey)(Object_140384160_inE03F0((void*)"plus"));
    char aLocal11[256] = "";
    unsigned char nLocal12;
    ((void(*)(void*, int, int, Object_1403353E0, unsigned char))sub_00000001408E5040)(aLocal11, nArg3, nArg4, Object_1403353E0(g_0000000145CB545E, (unsigned long long)Allocator_143E5C680(&nLocal12)), 1);
    switch (nLocal2)
    {
    case 1:
    case 6:
    case 12:
    {
        char aLocal13[256] = "";
        if (nArg3 > 0)
        {
            if (nLocal2 == 12)
            {
                if (nArg3 > 1)
                {
                    sub_00000001403BE0C0(aLocal13, pLocal10);
                    sub_000000014040D1B0(aLocal13, aLocal11);
                }
            }
            else
            {
                sub_00000001403BE0C0(aLocal13, pLocal10);
                sub_000000014040D1B0(aLocal13, aLocal11);
            }
        }
        else
        {
            sub_00000001403BE0C0(aLocal13, aLocal11);
        }
        if (nLocal3 == 1)
        {
            sub_00000001403BE0C0(pArg7, aLocal13);
            sub_000000014040D1B0(pArg7, pLocal9);
            sub_000000014040D1B0(pArg7, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg7, pLocal1);
                sub_000000014040D1B0(pArg7, pLocal9);
                sub_000000014040D1B0(pArg7, aLocal13);
            }
        }
        break;
    }
    case 4:
    case 8:
        if (nLocal3 == 1)
        {
            if (nArg3 >= 0)
            {
                sub_00000001403BE0C0(pArg7, pLocal10);
            }
            else
            {
                ((unsigned char*)pArg7)[0] = 0;
            }
            sub_000000014040D1B0(pArg7, aLocal11);
            sub_000000014040D1B0(pArg7, pLocal8);
            sub_000000014040D1B0(pArg7, pLocal9);
            sub_000000014040D1B0(pArg7, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg7, pLocal1);
                sub_000000014040D1B0(pArg7, pLocal9);
                if (nArg3 >= 0)
                {
                    sub_000000014040D1B0(pArg7, pLocal10);
                }
                sub_000000014040D1B0(pArg7, aLocal11);
                sub_000000014040D1B0(pArg7, pLocal8);
            }
            else
            {
                sub_00000001403BE0C0(pArg7, pLocal1);
            }
        }
        break;
    case 20:
    case 21:
        nArg3 = -nArg3;
        nArg4 = -nArg4;
        unsigned char nLocal14;
        ((void(*)(void*, int, int, Object_1403353E0, unsigned char))sub_00000001408E5040)(aLocal11, nArg3, nArg4, Object_1403353E0(g_0000000145CB5462, (unsigned long long)Allocator_143E5C680(&nLocal14)), 1);
        if (nLocal3 == 1)
        {
            if (nArg3 >= 0)
            {
                sub_00000001403BE0C0(pArg7, pLocal10);
            }
            else
            {
                ((unsigned char*)pArg7)[0] = 0;
            }
            sub_000000014040D1B0(pArg7, aLocal11);
            sub_000000014040D1B0(pArg7, pLocal8);
            sub_000000014040D1B0(pArg7, pLocal9);
            sub_000000014040D1B0(pArg7, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg7, pLocal1);
                sub_000000014040D1B0(pArg7, pLocal9);
                if (nArg3 >= 0)
                {
                    sub_000000014040D1B0(pArg7, pLocal10);
                }
                sub_000000014040D1B0(pArg7, aLocal11);
                sub_000000014040D1B0(pArg7, pLocal8);
            }
            else
            {
                sub_00000001403BE0C0(pArg7, pLocal1);
            }
        }
        break;
    case 2:
    case 7:
        if (nLocal3 == 1)
        {
            sub_00000001403BE0C0(pArg7, aLocal11);
            sub_000000014040D1B0(pArg7, pLocal8);
            sub_000000014040D1B0(pArg7, pLocal9);
            sub_000000014040D1B0(pArg7, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg7, pLocal1);
                sub_000000014040D1B0(pArg7, pLocal9);
                sub_000000014040D1B0(pArg7, aLocal11);
                sub_000000014040D1B0(pArg7, pLocal8);
            }
            else
            {
                sub_00000001403BE0C0(pArg7, pLocal1);
            }
        }
        break;
    case 3:
    case 9:
        if (nLocal3 == 1)
        {
            sub_00000001403BE0C0(pArg7, aLocal11);
            sub_000000014040D1B0(pArg7, pLocal9);
            sub_000000014040D1B0(pArg7, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg7, pLocal1);
                sub_000000014040D1B0(pArg7, pLocal9);
                sub_000000014040D1B0(pArg7, aLocal11);
            }
            else
            {
                sub_00000001403BE0C0(pArg7, pLocal1);
            }
        }
        break;
    case 13:
    {
        if (!nArg3)
        {
            return false;
        }
        int nLocal15 = nArg5;
        Object_1408E7910_1* pLocal16 = (Object_1408E7910_1*)sub_000000014038E4C0(nLocal5, nLocal15);
        if (!pLocal16)
        {
            return false;
        }
        pLocal1 = StrGetStringById(pLocal16->n54);
        char aLocal17[256] = "";
        sub_00000001403BE0C0(aLocal17, pLocal1);
            Object_1408E7910_2 tLocal18;
        sub_00000001408E2650(&tLocal18, (char*)aLocal17, 0);
        ((void(*)(void*, int, int, Object_140339790, unsigned char))sub_00000001408E5040)(aLocal11, nArg3, nArg4, Object_140339790(&tLocal18), 1);
        bcSPrintf(pArg7, (void*)256, aLocal17, aLocal11);
        FreeBuffer(*(Buffer*)(&tLocal18));
        break;
    }
    case 14:
    {
        int nLocal19 = nArg5 >> 3;
        int nLocal20 = nArg5 & 7;
        Object_1408E7910_3* pLocal21 = (Object_1408E7910_3*)sub_000000014038E4C0(nLocal5, nLocal19);
        if (!pLocal21)
        {
            return false;
        }
#line 719 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp"
        D2_ASSERT_TEXT(nLocal20 >= 0 && nLocal20 < 3, "nTab >= 0 && nTab < NUM_SKILLTABS");
        if (nLocal20 < 0 || nLocal20 >= 3)
        {
            return false;
        }
        char aLocal22[256] = "";
        sub_00000001403BE0C0(aLocal22, StrGetStringById(pLocal21->a56[nLocal20]));
            Object_1408E7910_4 tLocal23;
        sub_00000001408E2650(&tLocal23, (char*)aLocal22, 0);
        ((void(*)(void*, int, int, Object_140339790, unsigned char))sub_00000001408E5040)(aLocal11, nArg3, nArg4, Object_140339790(&tLocal23), 1);
        bcSPrintf(pArg7, (void*)256, aLocal22, aLocal11);
        sub_000000014040D1B0(pArg7, pLocal9);
        sub_000000014040D1B0(pArg7, StrGetStringById(pLocal21->n5C));
        FreeBuffer(*(Buffer*)(&tLocal23));
        break;
    }
    case 15:
    {
        D2DataTablesStrc* pLocal24 = (D2DataTablesStrc*)DataTablesGetInstance(nLocal5);
        int nLocal25 = nArg5 >> pLocal24->nShiftedStuff;
        int nLocal26 = nArg5 & pLocal24->nStuff;
        int nLocal27 = sub_0000000140B1C740(nLocal5, nArg4, 99, nLocal25);
        int nLocal28 = nArg3;
        if (nLocal25 <= 0 || nLocal25 >= DataTablesGetNumSkills(nLocal5))
        {
            return false;
        }
        void* pLocal29 = StrGetStringById((unsigned short)sub_0000000140848570(nLocal5, nLocal25, 0));
        Object_1408E7910_6* pLocal30 = (Object_1408E7910_6*)sub_000000014038E6C0(nLocal5, nLocal25);
        if (pLocal30 && pLocal30->n128 != 0x1506)
        {
            void* pLocal31 = (void*)SKILLS_GetSkillsTxtRecord(nLocal5, nLocal25);
            void* pLocal32 = StrGetStringById(pLocal30->n128);
            if (pLocal31 && !bcIsStrNullOrEmpty((char*)pLocal32))
            {
                void* pLocal33 = (void*)strlen((const char*)pLocal32);
                    Object_1408E7910_7 tLocal34;
                sub_00000001408ECCA0(&tLocal34);
                void* pLocal35 = StrGetStringById(0x109C);
                int nLocal36 = 6;
                int nLocal37 = 0;
                int nLocal38 = pLocal30->n12A;
                int nLocal39 = ((Object_1408E7910_8*)sub_0000000140502C70(&nLocal38, &nLocal37, &nLocal36))->n00;
                int nLocal40 = 0;
                for (; nLocal40 < nLocal39; ++nLocal40)
                {
                        char aLocal41[2048];
                    sub_00000001408EC310(aLocal41);
                    sub_000000014040D2D0(aLocal41, pLocal35);
                    if (sub_000000014084A5E0(nLocal5, pArg1, aLocal41, (D2SkillsTxt*)pLocal31, nLocal25, nLocal26, 0, nLocal40, 0, 0))
                    {
                        unsigned long long nLocal42 = (unsigned long long)sub_0000000143776370(aLocal41, 0x800);
                        if ((char*)pLocal33 + nLocal42 >= (void*)256)
                        {
                            break;
                        }
                            unsigned char nLocal44;
                            Object_1408E7910_9 tLocal43;
                        String_143E5C680(&tLocal43, aLocal41, (unsigned long long)Allocator_143E5C680(&nLocal44));
                        sub_00000001403363A0((Object_1403363A0*)(&tLocal34), &tLocal43);
                        FreeBuffer(*(Buffer*)(&tLocal43));
                        void* pLocal45 = &((Vector_1403C02D0*)(&tLocal34))->operator[]((long long)nLocal40);
                        void* pLocal46 = sub_0000000140397710(&((Vector_1403C02D0*)(&tLocal34))->operator[]((long long)nLocal40));
                        unsigned char nLocal47 = 10;
                        void* pLocal48 = sub_0000000140397710(&((Vector_1403C02D0*)(&tLocal34))->operator[]((long long)nLocal40));
                        void* pLocal49 = sub_0000000140396240(&((Vector_1403C02D0*)(&tLocal34))->operator[]((long long)nLocal40));
                        long long nLocal50 = (long long)sub_00000001408EC400((unsigned long long)pLocal49, pLocal48, (Object_1408EC400_1*)(&nLocal47));
                        sub_00000001403C2FA0((long long*)pLocal45, nLocal50, (long long)pLocal46);
                        pLocal33 = (char*)pLocal33 + (long long)sub_0000000140363840(&((Vector_1403C02D0*)(&tLocal34))->operator[]((long long)nLocal40));
                    }
                }
#line 785 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp"
                D2_ASSERT_TEXT((void*)(long long)nLocal39 == sub_00000001403B8000(&tLocal34), "descLineCount == descLines.size()");
                if ((void*)(long long)nLocal39 == sub_00000001403B8000(&tLocal34))
                {
                    switch ((unsigned long long)sub_00000001403B8000(&tLocal34))
                    {
                    case 0:
                        sub_00000001408EC3C0(pArg7, pLocal32, (void*)256);
                        break;
                    case 1:
                        bcSNPrintf(pArg7, (void*)256, pLocal32, c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](0)));
                        break;
                    case 2:
                    {
                        void* pLocal51 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](1));
                        void* pLocal52 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](0));
                        bcSNPrintf(pArg7, (void*)256, pLocal32, pLocal52, pLocal51);
                        break;
                    }
                    case 3:
                    {
                        void* pLocal53 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](2));
                        void* pLocal54 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](1));
                        void* pLocal55 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](0));
                        bcSNPrintf(pArg7, (void*)256, pLocal32, pLocal55, pLocal54, pLocal53);
                        break;
                    }
                    case 4:
                    {
                        void* pLocal56 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](3));
                        void* pLocal57 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](2));
                        void* pLocal58 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](1));
                        void* pLocal59 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](0));
                        bcSNPrintf(pArg7, (void*)256, pLocal32, pLocal59, pLocal58, pLocal57, pLocal56);
                        break;
                    }
                    case 5:
                    {
                        void* pLocal60 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](4));
                        void* pLocal61 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](3));
                        void* pLocal62 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](2));
                        void* pLocal63 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](1));
                        void* pLocal64 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](0));
                        bcSNPrintf(pArg7, (void*)256, pLocal32, pLocal64, pLocal63, pLocal62, pLocal61, pLocal60);
                        break;
                    }
                    case 6:
                    {
                        void* pLocal65 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](5));
                        void* pLocal66 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](4));
                        void* pLocal67 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](3));
                        void* pLocal68 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](2));
                        void* pLocal69 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](1));
                        void* pLocal70 = c_str(&((Vector_1403C02D0*)(&tLocal34))->operator[](0));
                        bcSNPrintf(pArg7, (void*)256, pLocal32, pLocal70, pLocal69, pLocal68, pLocal67, pLocal66, pLocal65);
                    }
                    }
                }
                sub_00000001408ECD60(&tLocal34);
            }
        }
        else
        {
            if (nLocal26 >= nLocal27)
            {
                sub_0000000141610FB0(pArg7, (void*)256, StrGetStringById(pArg2->n34), nLocal28, nLocal27, pLocal29);
            }
            else
            {
                char aLocal71[256] = "";
                sub_00000001403BE0C0(aLocal71, StrGetStringById(pArg2->n34));
                    Object_1408E7910_10 tLocal72;
                sub_00000001408E2650(&tLocal72, (char*)aLocal71, 1);
                ((void(*)(void*, int, int, Object_140339790, unsigned char))sub_00000001408E5040)(aLocal11, nLocal26, nLocal27, Object_140339790(&tLocal72), 1);
                sub_0000000141611090(pArg7, (void*)256, aLocal71, nLocal28, aLocal11, pLocal29);
                FreeBuffer(*(Buffer*)(&tLocal72));
            }
        }
        break;
    }
    case 16:
    {
        int nLocal73 = nArg5;
        void* pLocal74 = StrGetStringById((unsigned short)sub_0000000140848570(nLocal5, nLocal73, 0));
        if (!pLocal74)
        {
            return false;
        }
        char aLocal75[256] = "";
        sub_00000001403BE0C0(aLocal75, pLocal1);
            Object_1408E7910_11 tLocal76;
        sub_00000001408E2650(&tLocal76, (char*)aLocal75, 0);
        ((void(*)(void*, int, int, Object_140339790, unsigned char))sub_00000001408E5040)(aLocal11, nArg3, nArg4, Object_140339790(&tLocal76), 1);
        sub_0000000141610E80(pArg7, (void*)256, aLocal75, aLocal11, pLocal74);
        FreeBuffer(*(Buffer*)(&tLocal76));
        break;
    }
    case 29:
        nArg3 = sub_00000001404AA320(&nArg3);
        nArg4 = sub_00000001404AA320(&nArg4);
    case 19:
    {
        char aLocal77[256] = "";
        sub_00000001403BE0C0(aLocal77, pLocal1);
            Object_1408E7910_12 tLocal78;
        sub_00000001408E2650(&tLocal78, (char*)aLocal77, 0);
        ((void(*)(void*, int, int, Object_140339790, unsigned char))sub_00000001408E5040)(aLocal11, nArg3, nArg4, Object_140339790(&tLocal78), 1);
        bcSPrintf(pArg7, (void*)256, aLocal77, aLocal11);
        if (nLocal4 != 0x1506)
        {
            sub_000000014040D1B0(pArg7, pLocal9);
            sub_000000014040D1B0(pArg7, StrGetStringById(nLocal4));
        }
        FreeBuffer(*(Buffer*)(&tLocal78));
        break;
    }
    case 24:
    {
        D2DataTablesStrc* pLocal79 = (D2DataTablesStrc*)DataTablesGetInstance(nLocal5);
        int nLocal80 = nArg5 >> pLocal79->nShiftedStuff;
        int nLocal81 = nArg5 & pLocal79->nStuff;
        int nLocal82 = nArg3 & 255;
        void* pLocal83 = StrGetStringById((unsigned short)sub_0000000140848570(nLocal5, nLocal80, 0));
        if (pLocal83)
        {
            sub_00000001416111E0(pArg7, (void*)256, pLocal1, nLocal81, pLocal83, nLocal82, nLocal82);
        }
        break;
    }
    case 25:
    case 26:
    {
        char aLocal84[256] = "";
        nArg3 = -nArg3;
        nArg4 = -nArg4;
        if (nArg3 > 0)
        {
            sub_00000001403BE0C0(aLocal84, pLocal10);
            sub_000000014040D1B0(aLocal84, aLocal11);
        }
        else
        {
            sub_00000001403BE0C0(aLocal84, aLocal11);
        }
        if (nLocal3 == 1)
        {
            sub_00000001403BE0C0(pArg7, aLocal84);
            sub_000000014040D1B0(pArg7, pLocal9);
            sub_000000014040D1B0(pArg7, pLocal1);
        }
        else
        {
            if (nLocal3 == 2)
            {
                sub_00000001403BE0C0(pArg7, pLocal1);
                sub_000000014040D1B0(pArg7, pLocal9);
                sub_000000014040D1B0(pArg7, aLocal84);
            }
        }
        break;
    }
    case 27:
    {
        int nLocal85 = nArg5;
        int nLocal86 = nArg3;
        if (!nLocal86)
        {
            break;
        }
        void* pLocal87 = StrGetStringById((unsigned short)sub_0000000140848570(nLocal5, nLocal85, 0));
        if (!pLocal87)
        {
            break;
        }
        int nLocal88 = 8;
        if (sub_00000001409D76F0(nLocal5, nLocal85, (Object_1409D76F0*)(&nLocal88)))
        {
            if (nLocal88 < 0 || nLocal88 >= 8)
            {
                break;
            }
            Object_1408E7910_15* pLocal89 = (Object_1408E7910_15*)sub_000000014038E4C0(nLocal5, nLocal88);
            if (!pLocal89)
            {
                break;
            }
            char aLocal90[256] = "";
            sub_00000001403BE0C0(aLocal90, pLocal1);
                Object_1408E7910_14 tLocal91;
            sub_00000001408E2650(&tLocal91, (char*)aLocal90, 0);
            ((void(*)(void*, int, int, Object_140339790, unsigned char))sub_00000001408E5040)(aLocal11, nArg3, nArg4, Object_140339790(&tLocal91), 1);
            sub_0000000141611100(pArg7, (void*)256, aLocal90, aLocal11, pLocal87, StrGetStringById(pLocal89->n5C));
            FreeBuffer(*(Buffer*)(&tLocal91));
        }
        break;
    }
    case 28:
    {
        int nLocal92 = nArg5;
        int nLocal93 = nArg3;
        if (!nLocal93)
        {
            break;
        }
        D2SkillsTxt* pLocal94 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal5, nLocal92);
        if (!pLocal94)
        {
            break;
        }
        void* pLocal95 = pArg1;
        if (UnitGetType((UNIT*)pArg1))
        {
            pLocal95 = UnitGetControl(UnitGetControlIndex());
        }
        if (pLocal94->nCharClass == UnitGetClassEx((UNIT*)pLocal95, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp", 971))
        {
            nLocal93 = nLocal93 > 3 ? 3 : nLocal93;
        }
        void* pLocal96 = StrGetStringById((unsigned short)sub_0000000140848570(nLocal5, nLocal92, 0));
        if (!pLocal96)
        {
            break;
        }
        char aLocal97[256] = "";
        sub_00000001403BE0C0(aLocal97, pLocal1);
            Object_1408E7910_17 tLocal98;
        sub_00000001408E2650(&tLocal98, (char*)aLocal97, 0);
        ((void(*)(void*, int, int, Object_140339790, unsigned char))sub_00000001408E5040)(aLocal11, nArg3, nArg4, Object_140339790(&tLocal98), 1);
        sub_0000000141610E80(pArg7, (void*)256, aLocal97, aLocal11, pLocal96);
        FreeBuffer(*(Buffer*)(&tLocal98));
        break;
    }
    case 5:
    case 10:
    case 11:
    case 17:
    case 18:
    case 22:
    case 23:
#line 998 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp"
        BC_VERIFY_WITH(false, "false", "\"Tried to get a ranged mod string on an invalid DescFunc type %i\"", sub_0000000140529620, "Tried to get a ranged mod string on an invalid DescFunc type %i", &nLocal2);
        break;
    default:
        return false;
    }
    switch (nLocal2)
    {
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 21:
    {
        if (nLocal4 != 0x1506)
        {
            sub_000000014040D1B0(pArg7, pLocal9);
            sub_000000014040D1B0(pArg7, StrGetStringById(nLocal4));
            break;
        }
        void* pLocal99 = StrGetStringById(0x2B53);
        sub_000000014040D1B0(pArg7, pLocal9);
        sub_000000014040D1B0(pArg7, pLocal99);
    }
    }
    return true;
}

// 0x00000001408EC220
int sub_00000001408EC220(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    return sub_0000000141610E80(pArg1, (void*)256, pArg2, pArg3, pArg4);
}

// 0x00000001408EC270
void sub_00000001408EC270(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_0000000141610D90(pArg1, (void*)256, pArg2, nArg3, nArg4);
}

// 0x00000001408EC310
void* sub_00000001408EC310(void* pArg1)
{
    return sub_00000001408EC2C0(pArg1, (void*)0x800);
}

// 0x00000001408EC340
void* sub_00000001408EC340(void* pArg1, unsigned long long nArg2)
{
    memset(pArg1, 0, nArg2 * 40);
    return &((Object_1408EC340*)pArg1)[nArg2];
}

// 0x00000001408EC390
void* sub_00000001408EC390(void* pArg1, void* pArg2)
{
    return bcStrCat(pArg1, (void*)128, pArg2);
}

// 0x00000001408EC400
unsigned long long sub_00000001408EC400(unsigned long long nArg1, void* pArg2, Object_1408EC400_1* pArg3)
{
    for (; (void*)nArg1 != pArg2; ++nArg1)
    {
        if (((Object_1408EC400*)nArg1)->n00 == pArg3->n00)
        {
            break;
        }
    }
    unsigned long long nLocal1 = nArg1;
    for (; (void*)nArg1 != pArg2; ++nArg1)
    {
        if (((Object_1408EC400*)nArg1)->n00 != pArg3->n00)
        {
            ((Object_1408EC400_2*)nLocal1)->n00 = ((Object_1408EC400_3*)sub_0000000140344610((void*)nArg1))->n00;
            ++nLocal1;
        }
    }
    return nLocal1;
}

// 0x00000001408EC4E0
void sub_00000001408EC4E0(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int* pArg6, void* pArg7, unsigned char nArg8)
{
    void* pLocal1 = sub_00000001408ED270(nArg1, *pArg6);
    if (!pLocal1)
        return;
    Buffer_inE2650 tLocal2;
    sub_000000014376F930(&tLocal2, sub_0000000140B1BDE0(nArg1, pArg2, pArg3, pArg4, nArg5, pArg6));
    ((int(*)(void*, void*, ...))sub_00000001404C72F0)(pArg7, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"ChroniclePropertyGroupListHeader")), c_str(&tLocal2));
    if (nArg8)
    {
        sub_000000014040D210(pArg7, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"newline")));
        sub_000000014040D210(pArg7, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"newline")));
    }
    FreeBuffer((Buffer&)tLocal2);
}

// 0x00000001408EC6D0
void sub_00000001408EC6D0(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, void*, int nArg6, int nArg7, int nArg8, Object_1408EC6D0* pArg9, void* pArg10, unsigned char nArg11)
{
    Object_1408EC6D0_5* pLocal1 = (Object_1408EC6D0_5*)sub_00000001408ED270(nArg1, pArg9->n00);
    if (!pLocal1)
    {
        return;
    }
    sub_000000014064A1A0(pArg3, (UNIT*)pArg2, 0, 0);
    int nLocal2 = 0;
    switch (ItemGetQuality((UNIT*)pArg3))
    {
    case 7:
    {
        nLocal2 = 3;
        break;
    }
    case 5:
    {
        nLocal2 = 4;
    }
    }
    int nLocal3 = 0;
    Object_1408EC6D0_1 tLocal4;
    for (; nLocal3 < 8; ++nLocal3)
    {
        *(Object_1408EC6D0_4*)&tLocal4.a00[nLocal3].n00 = *(Object_1408EC6D0_4*)&((Object_1408EC6D0_3*)pLocal1)[nLocal3].n08;
        tLocal4.a00[nLocal3].n08 = ((Object_1408EC6D0_3*)pLocal1)[nLocal3].n14;
        tLocal4.a00[nLocal3].n0C = pLocal1->a18[nLocal3].n00;
        int nLocal5 = ((Object_1408EC6D0_3*)pLocal1)[nLocal3].n0C;
        for (; nLocal5 <= ((Object_1408EC6D0_3*)pLocal1)[nLocal3].n10; ++nLocal5)
        {
            tLocal4.a00[nLocal3].n04 = nLocal5;
            sub_0000000140B1C070(nLocal2, 0, (UNIT*)pArg3, pArg4, 0, 0, &tLocal4.a00[nLocal3], 0, 64, 0);
        }
    }
    void* pLocal6 = pArg2;
    int nLocal8;
    void* pLocal7 = sub_0000000140913120((UNIT*)pArg3, &nLocal8);
    if (pLocal7 && pLocal7 != pLocal6)
    {
        pLocal6 = pLocal7;
    }
    sub_0000000140912FC0((UNIT*)pLocal6, (UNIT*)pArg3, nLocal8);
    void* pLocal9 = sub_0000000140912DF0((UNIT*)pArg3, nArg6, nArg8);
    if (!pLocal9)
    {
        return;
    }
    int nLocal10 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp", 0x946);
    int nLocal11 = UnitGetType((UNIT*)pArg3);
    void* pLocal12 = sub_0000000140914660(0, 0, nLocal11, nLocal10);
    sub_0000000140915840(nArg1, pLocal12, (Object_140915840*)pLocal9);
    if (nArg7)
    {
        pLocal9 = sub_0000000140912DF0((UNIT*)pArg3, nArg7, nArg8);
        if (pLocal9)
        {
            sub_0000000140915840(nArg1, pLocal12, (Object_140915840*)pLocal9);
        }
    }
    int nLocal13 = 0;
    Object_1408EC6D0_7 tLocal15;
    void* pLocal14 = &tLocal15;
    void* pLocal16 = (void*)8;
    sub_00000001408E3B40(nArg1, pArg10, 0x400, pArg2, pLocal12, nArg11, (Object_1408E3B40_8*)(&nLocal13), &tLocal4, sub_0000000140600F40((Object_140600F40*)pLocal14, &pLocal16), 1);
    sub_0000000140916380(pLocal6, pArg3);
    sub_00000001409147C0(nArg1, (D2StatListStrc*)pLocal12);
}

// 0x00000001408ED270
void* sub_00000001408ED270(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (*(E16*)&*(unsigned short*)((char*)&nArg2 + 2) != (E16)1)
    {
        return 0;
    }
    int nLocal2 = (short)(*(unsigned short*)&nArg2);
#line 1686 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(nLocal2 >= 0 && (void*)(long long)nLocal2 < ((void*)pLocal1->magicPropGroupCodeTbl.size()), "idx >= 0 && size_t(idx) < dataTable->magicPropGroupCodeTbl.size()");
    if (nLocal2 < 0 || (void*)(long long)nLocal2 >= ((void*)pLocal1->magicPropGroupCodeTbl.size()))
    {
        return 0;
    }
    return ((void*)&pLocal1->magicPropGroupCodeTbl[nLocal2]);
}

// 0x00000001408ED390
void* sub_00000001408ED390(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
#line 1913 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(nArg2 >= 0 && (unsigned long long)(long long)nArg2 < (unsigned long long)((void*)pLocal1->monsterTypeTbl.size()), "nIndex >= 0 && size_t(nIndex) < dataTable->monsterTypeTbl.size()");
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)((void*)pLocal1->monsterTypeTbl.size()))
        return ((void*)pLocal1->monsterTypeTbl.data());
    return ((void*)&pLocal1->monsterTypeTbl[nArg2]);
}

// 0x00000001408ED4A0
void sub_00000001408ED4A0(Object_1408ED4A0* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 6);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001408ECDF0
