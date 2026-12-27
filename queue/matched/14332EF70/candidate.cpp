// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140516440(D2AssertSite*, const char*, ...);   // 0x0000000140516440
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516440(&site, message); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2AssertSite;
struct Object_140347C40;
struct Object_1403E5490;
struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432B3A10;
struct Object_1432B3BC0;
struct Object_1432B4500;
struct Object_1432EAC90;
struct Object_1432F9950;
struct Object_1432F9950_1;
struct Object_1432FA9E0;
struct Object_1432FA9E0_2;
struct Object_1432FAEF0;
struct Object_1432FAEF0_1;
struct Object_143303F50;
struct Object_143312B20;
struct Object_1433154C0;
struct Object_143316410;
struct Object_143329940;
struct Object_14332CA50;
struct Object_14332CC30;
struct Object_14332CCF0;
struct Object_14332CD20;
struct Object_143340460;
struct Object_143341CE0;
struct Object_143342AC0_1;
struct Object_143342D40_1;
struct Object_143349740;
struct Object_143349AC0;
struct Object_14334BF20;
struct Object_14334BF20_5;
struct Object_14334C9D0;
struct Object_14334C9D0_5;
struct Object_1433B7FA0;
struct sub_00000001432F4B10_Object;
struct Object_14332EF70;
struct Object_14332EF70_1;
struct Object_14332EF70_2;
struct Object_14332EF70_3;
struct Object_14332EF70_4;
struct Object_14332EF70_5;
struct Object_14332EF70_5;
struct Object_14332EF70_7;
struct Object_14332EF70_8;
struct Object_14332EF70_9;
struct Object_14332EF70_10;
struct Object_14332EF70_11;
struct Object_14332EF70_12;
struct Object_14332EF70_12;
struct Object_14332EF70_14;
struct Object_14332EF70_15;
struct Object_14332EF70_15;
struct Object_14332EF70_17;
struct Object_14332EF70_18;
struct Object_14332EF70_19;
struct Object_14332EF70_19;
struct Object_14332EF70_21;
struct Object_14332EF70_15;
struct Object_14332EF70_23;
struct Object_14332EF70_24;
struct Object_14332EF70_19;
struct Object_14332EF70_26;
struct Object_14332EF70_15;
struct Object_14332EF70_28;
struct Object_14332EF70_29;
struct Object_14332EF70_30;
struct Object_14332EF70_31;
struct Object_14332EF70_31;
struct Object_14332EF70_33;
struct Object_14332EF70_34;
struct Object_14332EF70_31;
struct Object_14332EF70_36;
struct Object_14332EF70_37;
struct Object_14332EF70_38;
struct Object_14332EF70_38;
struct Object_14332EF70_38;
struct Object_14332EF70_38;
struct Object_14332EF70_38;
struct Object_14332EF70_31;
struct Object_14332EF70_44;
struct Object_14332EF70_45;
struct Object_14332EF70_5;
struct Object_14332EF70_47;
struct Object_14332EF70_48;
struct Object_14332EF70_49;
struct Object_14332EF70_50;
struct Object_14332EF70_51;
struct Object_14332EF70_52;
struct Object_14332EF70_53;
struct Object_14332EF70_54;
struct Object_14332EF70_55;
struct Object_14332EF70_56;
struct Object_14332EF70_57;
struct Object_14332EF70_58;
struct Object_14332EF70_59;
struct Object_14332EF70_60;
struct Object_14332EF70_61;
struct Object_14332EF70_62;
struct Object_14332EF70_62;
struct Object_14332EF70_64;
struct Object_14332EF70_62;
struct Object_14332EF70_66;
struct Object_14332EF70_38;
struct Object_14332EF70_38;
struct Object_14332EF70_38;
struct Object_14332EF70_38;
struct Object_14332EF70_38;
struct Object_14332EF70_38;
struct Object_14332EF70_38;
struct Object_14332EF70_38;
struct Object_14332EF70_38;
struct Object_14332EF70_38;
struct Object_14332EF70_38;
struct Object_14332EF70_38;
struct Object_14332EF70_38;
struct Object_14332EF70_80;
struct Object_14332EF70_38;
struct Object_14332EF70_38;
struct Object_14332EF70_38;
struct Object_14332EF70_84;
struct Object_14332EF70_38;
struct Object_14332EF70_38;
struct Object_14332EF70_87;
struct Object_14332EF70_88;
struct Object_14332EF70_88;
struct Object_14332EF70_90;
struct Object_14332EF70_38;
struct Object_14332EF70_92;
struct Object_14332EF70_93;
struct Object_14332EF70_31;
struct Object_14332EF70_38;
struct Object_14332EF70_5;
struct Object_14332EF70_5;
struct Object_14332EF70_38;
struct Object_14332EF70_99;
struct Object_14332EF70_31;
struct Object_14332EF70_101;
struct Object_14332EF70_62;
struct Object_14332EF70_31;
struct Object_14332EF70_62;
struct Object_14332EF70_62;
struct Object_14332EF70_106;
struct Object_14332EF70_62;
struct Object_14332EF70_108;
struct Object_14332EF70_31;
struct Object_14332EF70_31;
struct Object_14332EF70_62;
struct Object_14332EF70_112;
struct Object_14332EF70_113;
struct Object_14332EF70_114;
struct Object_14332EF70_115;
struct Object_14332EF70_116;
struct Object_14332EF70_117;
struct Object_14332EF70_62;
struct Object_14332EF70_119;
struct Object_14332EF70_31;
struct Object_14332EF70_121;
struct Object_14332EF70_122;
struct Object_14332EF70_123;
struct Object_14332EF70_31;
struct Object_14332EF70_125;
struct Object_14332EF70_5;
struct Object_14332EF70_127;
struct Object_14332EF70_128;
struct Object_14332EF70_31;
struct Object_14332EF70_130;
struct Object_14332EF70_31;
struct Object_14332EF70_132;
struct Object_14332EF70_5;
struct Object_14332EF70_134;
struct Object_14332EF70_31;
struct Object_14332EF70_62;
struct Object_14332EF70_137;
struct Object_14332EF70_49
{
    long long _unk0x00[6];
};
struct Object_14332EF70_52
{
    long long n00;                          // 0x00
    char _unk0x08[0x8];
};
struct Object_14332EF70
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
    int n50;                                // 0x50
    int n54;                                // 0x54
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    float f68;                              // 0x68
    float f6C;                              // 0x6C
    unsigned char n70;                      // 0x70
    char _unk0x71[0x3];
    unsigned int n74;                       // 0x74
    Object_14332EF70_49 a78[8];
    unsigned char n1F8;                     // 0x1F8
    char _unk0x1F9[0x3F];
    Object_14332EF70_52 a238[8];
    void* p2B8;                             // 0x2B8
    char _unk0x2C0[0x8];
    unsigned char n2C8;                     // 0x2C8
    char _unk0x2C9[0x247];
    unsigned char n510;                     // 0x510
    char _unk0x511[0x247];
    unsigned char n758;                     // 0x758
    char _unk0x759[0x247];
    unsigned char n9A0;                     // 0x9A0
    char _unk0x9A1[0x247];
    unsigned char nBE8;                     // 0xBE8
    char _unk0xBE9[0x247];
    unsigned char nE30;                     // 0xE30
    char _unk0xE31[0x247];
    unsigned char n1078;                    // 0x1078
    char _unk0x1079[0x2027];
    unsigned char n30A0;                    // 0x30A0
    char _unk0x30A1[0x2027];
    unsigned char n50C8;                    // 0x50C8
    char _unk0x50C9[0x2027];
    unsigned char n70F0;                    // 0x70F0
    char _unk0x70F1[0x2027];
    unsigned char n9118;                    // 0x9118
    char _unk0x9119[0x2027];
    unsigned char nB140;                    // 0xB140
    char _unk0xB141[0x2027];
    unsigned char nD168;                    // 0xD168
    char _unk0xD169[0x1027];
    unsigned char nE190;                    // 0xE190
    char _unk0xE191[0x1027];
    unsigned char nF1B8;                    // 0xF1B8
    char _unk0xF1B9[0x57];
    unsigned char nF210;                    // 0xF210
    char _unk0xF211[0x17];
    void* pF228;                            // 0xF228
    char _unk0xF230[0x8];
    void* pF238;                            // 0xF238
    void* pF240;                            // 0xF240
    char _unk0xF248[0x8];
    void* pF250;                            // 0xF250
    char _unk0xF258[0x8];
    void* pF260;                            // 0xF260
    char _unk0xF268[0x8];
    void* pF270;                            // 0xF270
    char _unk0xF278[0x8];
    unsigned char nF280;                    // 0xF280
    char _unk0xF281[0x1F];
};
struct Object_14332EF70_1
{
    char _unk0x00[0x1B0];
    unsigned int n1B0;                      // 0x1B0
};
struct Object_14332EF70_2
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    char _unk0x38[0x30];
    Object_14332EF70_4* p68;                // 0x68
    void* p70;                              // 0x70
    char _unk0x78[0x50];
    void* pC8;                              // 0xC8
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x17];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x17];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x17];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x17];
    unsigned char n130;                     // 0x130
};
struct Object_14332EF70_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14332EF70_4
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
    char _unk0x60[0x38];
    void* p98;                              // 0x98
    char _unk0xA0[0x230];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x207];
    unsigned char n4D8;                     // 0x4D8
};
struct Object_14332EF70_5
{
    char _unk0x00[0x10];
    Object_14332EF70_127* p10;              // 0x10
    Object_14332EF70_7* p18;                // 0x18
    unsigned int n20;                       // 0x20
    unsigned int n24;                       // 0x24
    unsigned int n28;                       // 0x28
    char _unk0x2C[0x4];
};
struct Object_14332EF70_7
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
};
struct Object_14332EF70_8
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
};
struct Object_14332EF70_9
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_14332EF70_10
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
};
struct Object_14332EF70_11
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct alignas(8) Object_14332EF70_12
{
    char _unk0x00[0x10];
    Object_14332EF70_14* p10;               // 0x10
    Object_14332EF70_17* p18;               // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
};
struct Object_14332EF70_14
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_14332EF70_15
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned int n08;                       // 0x08
};
struct Object_14332EF70_17
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_14332EF70_18
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct alignas(8) Object_14332EF70_19
{
    char _unk0x00[0x10];
    Object_14332EF70_23* p10;               // 0x10
    Object_14332EF70_21* p18;               // 0x18
    unsigned int n20;                       // 0x20
    unsigned int n24;                       // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    unsigned char n3C;                      // 0x3C
    char _unk0x3D[0xB];
};
struct Object_14332EF70_21
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_14332EF70_23
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_14332EF70_24
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_14332EF70_26
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_14332EF70_28
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
};
struct Object_14332EF70_29
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_14332EF70_30
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    unsigned int n0C;                       // 0x0C
};
struct Object_14332EF70_31
{
    char _unk0x00[0x10];
    Object_14332EF70_34* p10;               // 0x10
    Object_14332EF70_33* p18;               // 0x18
};
struct Object_14332EF70_33
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_14332EF70_34
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_14332EF70_36
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_14332EF70_37
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_14332EF70_38
{
    char _unk0x00[0x10];
    double f10;                             // 0x10
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    double f20;                             // 0x20
};
struct Object_14332EF70_44
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x20];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3];
    int n3C;                                // 0x3C
};
struct Object_14332EF70_45
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x24];
    int n3C;                                // 0x3C
};
struct Object_14332EF70_47
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
};
struct Object_14332EF70_48
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    E8 n10;                                 // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};
struct Object_14332EF70_50
{
    void* _unk0x00[2];
};
struct Object_14332EF70_51
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_14332EF70_53
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    E8 n10;                                 // 0x10
    char _unk0x11[0xF];
    float f20;                              // 0x20
    char _unk0x24[0x4];
    E8 n28;                                 // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
};
struct Object_14332EF70_54
{
    void* _unk0x00[8];
};
struct Object_14332EF70_55
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_14332EF70_56
{
    void* p00;                              // 0x00
    char _unk0x08[0x9];
    E8 n11;                                 // 0x11
    char _unk0x12[0x6];
    void* p18;                              // 0x18
};
struct Object_14332EF70_57
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x1C];
    int n3C;                                // 0x3C
};
struct Object_14332EF70_58
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x20];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3];
    int n3C;                                // 0x3C
};
struct Object_14332EF70_59
{
    void* p00;                              // 0x00
    char _unk0x08[0x9];
    E8 n11;                                 // 0x11
    char _unk0x12[0x6];
    void* p18;                              // 0x18
    char _unk0x20[0x9];
    E8 n29;                                 // 0x29
};
struct Object_14332EF70_60
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x20];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3];
    int n3C;                                // 0x3C
};
struct Object_14332EF70_61
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    void* p28;                              // 0x28
    char _unk0x30[0xC];
    int n3C;                                // 0x3C
};
struct Object_14332EF70_62
{
    char _unk0x00[0x10];
    Object_14332EF70_64* p10;               // 0x10
};
struct Object_14332EF70_64
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_14332EF70_66
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    int n60;                                // 0x60
    char _unk0x64[0x4];
    unsigned char n68;                      // 0x68
};
struct Object_14332EF70_80
{
    long long n00;                          // 0x00
    char _unk0x08[0x8];
};
struct Object_14332EF70_84
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};
struct Object_14332EF70_87
{
    void* _unk0x00[2];
};
struct Object_14332EF70_88
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    unsigned int n14;                       // 0x14
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};
struct Object_14332EF70_90
{
    void* _unk0x00[2];
};
struct Object_14332EF70_92
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_14332EF70_93
{
    void* _unk0x00[2];
};
struct Object_14332EF70_99
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
};
struct Object_14332EF70_101
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_14332EF70_106
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_14332EF70_108
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_14332EF70_112
{
    unsigned char n00;                      // 0x00
};
struct Object_14332EF70_113
{
    char _unk0x00[0x1];
    char a01[1];
};
struct Object_14332EF70_114
{
    void* p00;                              // 0x00
};
struct Object_14332EF70_115
{
    unsigned long long n00;                 // 0x00
};
struct Object_14332EF70_116
{
    void* _unk0x00[3];
};
struct Object_14332EF70_117
{
    void* p00;                              // 0x00
};
struct Object_14332EF70_119
{
    void* _unk0x00[2];
};
struct Object_14332EF70_121
{
    void* p00;                              // 0x00
};
struct Object_14332EF70_122
{
    long long _unk0x00[3];
};
struct Object_14332EF70_123
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14332EF70_125
{
    long long _unk0x00[3];
};
struct Object_14332EF70_127
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14332EF70_128
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};
struct Object_14332EF70_130
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
};
struct Object_14332EF70_132
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
};
struct Object_14332EF70_134
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned int n10;                       // 0x10
    unsigned int n14;                       // 0x14
    unsigned int n18;                       // 0x18
};
struct Object_14332EF70_137
{
    void* p00;                              // 0x00
};
struct Interface_14332EF70
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
};
struct Interface_14332EF70_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual int vf3(void*, int, void*);
};
struct Interface_14332EF70_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(void*, int, int);
    virtual void vf10();
    virtual void vf11(void*, int, int);
    virtual void vf12(int, int, float);
    virtual void vf13(int, int);
    virtual int vf14(void*, int, int, int, void*);
    virtual void vf15(void*, int);
    virtual void vf16();
    virtual void vf17(void*);
    virtual void vf18(int, int, void*, void*, void*);
    virtual void vf19(void*, int, int);
    virtual void vf20(int, int, int, float, int);
    virtual void vf21(int, int, int, int);
    virtual void vf22();
    virtual void vf23(void*, int, int);
    virtual void vf24(int);
    virtual void vf25();
    virtual void vf26();
    virtual void vf27(void*);
    virtual void vf28(void*);
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33(int, void*, void*);
    virtual void vf34();
    virtual void vf35(void*, void*, int);
    virtual void vf36(void*, int);
    virtual void vf37(int, void*, void*);
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41(int, int, int);
    virtual void vf42(void*, int);
    virtual void vf43(void*);
    virtual void vf44(int, void*);
    virtual void vf45(int, void*);
    virtual void vf46(void*, int, int, int, int, void*, int, void*);
    virtual void vf47(void*, void*);
    virtual void vf48(void*, int, void*, void*, int, int);
    virtual void vf49();
    virtual void vf50(void*, void*);
    virtual void vf51(void*, void*);
    virtual void vf52(void*, void*);
    virtual void vf53(void*, int, float, unsigned char);
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57(void*, int, void*, int, int);
    virtual void vf58();
    virtual void vf59();
    virtual void vf60(void*, int, int);
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64(void*, int, int);
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69(void*, int, int);
};
struct Interface_14332EF70_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Interface_14332EF70_4
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
    virtual void vf117();
    virtual void vf118(void*);
};
struct Interface_14332EF70_5
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(unsigned char, float, float);
};
struct Interface_14332EF70_6
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*, void*, unsigned char);
    virtual void vf7(void*, void*);
    virtual void vf8();
    virtual void vf9(unsigned char, float, float);
    virtual void vf10(void*, void*, int, int, void*, int);
    virtual void vf11(void*, void*, int, int, void*, int);
};
struct Interface_14332EF70_7
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Interface_14332EF70_8
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(int, float, float);
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19(void*, int, float);
    virtual void vf20(int, int, float, float, int);
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37(int, void*, double);
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50(double, void*);
    virtual void vf51(double, void*);
    virtual void vf52(double, void*);
    virtual void vf53(double, float, float, unsigned char);
};
struct Interface_14332EF70_9
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(int, int, int);
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20(int, int, int, int, int);
};

struct Object_1403880B0
{
    void* sub_00000001403880B0(unsigned long long); // 0x00000001403880B0
    void* _unk0x00[1];
};
extern char g_00000001481A0AF0[];   // 0x00000001481A0AF0
extern char g_00000001481A0B50[];   // 0x00000001481A0B50
extern char g_00000001481A0B90[];   // 0x00000001481A0B90
void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void* sub_0000000140347C40(Object_140347C40*);   // 0x0000000140347C40
void* sub_0000000140348280(void*);   // 0x0000000140348280
void sub_00000001403E5490(Object_1403E5490*, void*);   // 0x00000001403E5490
void* sub_00000001409C5080(void*, void*);   // 0x00000001409C5080
int bcAlignUp(int, int);   // 0x00000001410173A0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void sub_00000001415CAF60(void*, void*);   // 0x00000001415CAF60
void* sub_0000000142D3C170(void*, void*);   // 0x0000000142D3C170
void sub_0000000142D47EA0(void*, void*);   // 0x0000000142D47EA0
void* sub_0000000142D4A2E0(void*);   // 0x0000000142D4A2E0
int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
void* sub_0000000142F13940(void*);   // 0x0000000142F13940
void sub_0000000142F15500(void*);   // 0x0000000142F15500
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_00000001432806B0(void*);   // 0x00000001432806B0
void sub_0000000143280880(void*, unsigned char, void*, void*, int, void*, ...);   // 0x0000000143280880
int sub_00000001432B1720(int);   // 0x00000001432B1720
bool sub_00000001432B3A10(Object_1432B3A10*);   // 0x00000001432B3A10
// iblis: differs the caller takes one byte
namespace pmPackedTextureDesc {
int MipLevels(Object_1432B3BC0*);   // 0x00000001432B3BC0
}
namespace pmPackedTextureDesc {
bool Type(Object_1432B4500*);   // 0x00000001432B4500
// iblis: differs the caller takes one byte
}
namespace pmPackedTextureDesc {
int Depth(Object_1432B4500*);   // 0x00000001432E95D0
}
bool sub_00000001432E9800(int*);   // 0x00000001432E9800
// iblis: differs the caller takes one byte
int sub_00000001432E9840(unsigned int*);   // 0x00000001432E9840
int sub_00000001432EA020(int*);   // 0x00000001432EA020
void* sub_00000001432EAC90(Object_1432EAC90*, unsigned char);   // 0x00000001432EAC90
char* sub_00000001432F4B10(sub_00000001432F4B10_Object*);   // 0x00000001432F4B10
void* sub_00000001432F9950(Object_1432F9950*, Object_1432F9950_1*, unsigned char, unsigned char);   // 0x00000001432F9950
void sub_00000001432FA9E0(Object_1432FA9E0*, Object_1432FA9E0_2*);   // 0x00000001432FA9E0
void sub_00000001432FAEF0(Object_1432FAEF0*, Object_1432FAEF0_1*);   // 0x00000001432FAEF0
void* sub_0000000143303F50(Object_143303F50*);   // 0x0000000143303F50
void sub_0000000143312B20(Object_143312B20*, void*);   // 0x0000000143312B20
void sub_0000000143312D70(void*, void*);   // 0x0000000143312D70
void sub_0000000143312FC0(void*, void*);   // 0x0000000143312FC0
void sub_0000000143313210(void*, void*);   // 0x0000000143313210
void sub_0000000143313460(void*, void*);   // 0x0000000143313460
void sub_00000001433136B0(void*, void*);   // 0x00000001433136B0
void sub_00000001433154C0(Object_1433154C0*, void*, void*, void*);   // 0x00000001433154C0
void sub_00000001433157D0(void*, void*, void*, void*);   // 0x00000001433157D0
void sub_0000000143315AE0(void*, void*, void*, void*);   // 0x0000000143315AE0
void sub_0000000143315DF0(void*, void*, void*, void*);   // 0x0000000143315DF0
void sub_0000000143316100(void*, void*, void*, void*);   // 0x0000000143316100
void sub_0000000143316410(Object_143316410*, void*, void*, void*);   // 0x0000000143316410
void sub_0000000143316720(void*, void*, void*, void*);   // 0x0000000143316720
void sub_0000000143316A30(void*, void*, void*, void*);   // 0x0000000143316A30
void sub_0000000143316D40(void*, void*, void*, void*);   // 0x0000000143316D40
void sub_0000000143317050(void*, void*, void*, void*);   // 0x0000000143317050
void sub_0000000143317360(void*, void*, void*, void*);   // 0x0000000143317360
void sub_0000000143317670(void*, void*, void*, void*);   // 0x0000000143317670
void sub_0000000143317980(void*, void*, void*, void*);   // 0x0000000143317980
void sub_0000000143317C90(void*, void*, void*, void*);   // 0x0000000143317C90
void sub_0000000143317FA0(void*, void*, void*, void*);   // 0x0000000143317FA0
void sub_00000001433182B0(void*, void*, void*, void*);   // 0x00000001433182B0
void sub_000000014331AE70(void*, void*, void*);   // 0x000000014331AE70
void* sub_000000014331B0A0(void*, void*, void*);   // 0x000000014331B0A0
int sub_000000014331B120(void*);   // 0x000000014331B120
void* sub_000000014331BEF0(void*);   // 0x000000014331BEF0
void* sub_000000014331BFE0(void*);   // 0x000000014331BFE0
void* sub_000000014331C470(void*, void*, void*, void*);   // 0x000000014331C470
void* sub_000000014331D520(void*, void*, void*);   // 0x000000014331D520
void* sub_000000014331DBF0(void*, void*, void*, void*);   // 0x000000014331DBF0
void* sub_0000000143323AD0(void*, void*);   // 0x0000000143323AD0
void sub_0000000143325780(void*);   // 0x0000000143325780
void sub_0000000143327FD0(void*);   // 0x0000000143327FD0
namespace pmReplayList {
void Advance(Object_143329940*, int);   // 0x0000000143329940
}
void* sub_000000014332CA50(void*, void*, Object_14332CA50*, void*, unsigned char);   // 0x000000014332CA50
// iblis: differs the result is used here
int sub_000000014332CAE0(int, int, int);   // 0x000000014332CAE0
void sub_000000014332CC30(Object_14332CC30*);   // 0x000000014332CC30
void sub_000000014332CC50(void*);   // 0x000000014332CC50
void sub_000000014332CC70(void*);   // 0x000000014332CC70
void sub_000000014332CC90(void*);   // 0x000000014332CC90
void sub_000000014332CCB0(void*);   // 0x000000014332CCB0
void sub_000000014332CCD0(void*);   // 0x000000014332CCD0
void sub_000000014332CCF0(Object_14332CCF0*);   // 0x000000014332CCF0
void sub_000000014332CD20(Object_14332CD20*);   // 0x000000014332CD20
void sub_000000014332CD50(void*);   // 0x000000014332CD50
void sub_000000014332CD80(void*);   // 0x000000014332CD80
void sub_000000014332CDB0(void*);   // 0x000000014332CDB0
void sub_000000014332CDE0(void*);   // 0x000000014332CDE0
void sub_000000014332CE10(void*);   // 0x000000014332CE10
void sub_000000014332CE40(void*);   // 0x000000014332CE40
unsigned int sub_000000014333FCA0(unsigned char, unsigned int, unsigned int);   // 0x000000014333FCA0
void sub_0000000143340460(Object_143340460*, void*);   // 0x0000000143340460
void sub_0000000143340E90(void*);   // 0x0000000143340E90
bool sub_0000000143340FE0(void*);   // 0x0000000143340FE0
bool sub_0000000143341020(void*);   // 0x0000000143341020
void sub_0000000143341CE0(Object_143341CE0*, unsigned int, unsigned int, void*);   // 0x0000000143341CE0
void sub_0000000143341F30(void*, int, int, void*);   // 0x0000000143341F30
void sub_0000000143342180(void*, int, int, void*);   // 0x0000000143342180
void sub_00000001433423D0(void*, int, int, void*);   // 0x00000001433423D0
void sub_0000000143342620(void*, int, int, void*);   // 0x0000000143342620
void sub_0000000143342870(void*, int, int, void*);   // 0x0000000143342870
void sub_0000000143342AC0(Object_143342AC0_1*, unsigned int, unsigned int, void*);   // 0x0000000143342AC0
void sub_0000000143342D40(Object_143342D40_1*, unsigned int, unsigned int, void*);   // 0x0000000143342D40
void sub_0000000143342FC0(void*, int, int, void*);   // 0x0000000143342FC0
void sub_0000000143343240(void*, int, int, void*);   // 0x0000000143343240
void sub_00000001433434C0(void*, int, int, void*);   // 0x00000001433434C0
void sub_0000000143343740(void*, int, int, void*);   // 0x0000000143343740
void sub_00000001433439C0(void*, int, int, void*);   // 0x00000001433439C0
void sub_0000000143343C40(void*, int, int, void*);   // 0x0000000143343C40
void sub_0000000143349740(Object_143349740*, void*);   // 0x0000000143349740
void sub_0000000143349AC0(Object_143349AC0*, void*);   // 0x0000000143349AC0
void sub_0000000143349E40(void*, void*);   // 0x0000000143349E40
void sub_000000014334A1C0(void*, void*);   // 0x000000014334A1C0
void sub_000000014334A540(void*, void*);   // 0x000000014334A540
void sub_000000014334A8C0(void*, void*);   // 0x000000014334A8C0
void sub_000000014334AC40(void*, void*);   // 0x000000014334AC40
void sub_000000014334AFC0(void*, void*);   // 0x000000014334AFC0
void* sub_000000014334BF20(Object_14334BF20_5*, Object_14334BF20*, unsigned int, unsigned int, unsigned int);   // 0x000000014334BF20
void* sub_000000014334C9D0(Object_14334C9D0*, Object_14334C9D0_5*, int, unsigned int, unsigned int);   // 0x000000014334C9D0
void* sub_0000000143350050(void*);   // 0x0000000143350050
void sub_0000000143351A80(void*);   // 0x0000000143351A80
void* sub_0000000143352DC0(void*);   // 0x0000000143352DC0
void sub_00000001433B7FA0(Object_1433B7FA0*, void*, void*);   // 0x00000001433B7FA0
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0
int sub_00000001433C8060(unsigned char);   // 0x00000001433C8060
int sub_00000001433C8210(unsigned char);   // 0x00000001433C8210
int pmGetRowPitch(unsigned char, int);   // 0x00000001433C83C0
int pmGetImagePitch(unsigned char, int, int);   // 0x00000001433C8410
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);

extern int g_00000001481A0340[];   // 0x00000001481A0340

// 0x000000014332EF70
void sub_000000014332EF70(Object_14332EF70_2* pArg1, void* pArg2, void* pArg3)
{
    Object_14332EF70 tLocal1;
    sub_00000001432EAC90((Object_1432EAC90*)(&tLocal1), (unsigned char)(((Object_14332EF70_1*)sub_00000001432F4B10((sub_00000001432F4B10_Object*)pArg1->p68))->n1B0 >> 28 & 1));
    tLocal1.p00 = pArg1->p20;
    ((Interface_14332EF70*)tLocal1.p00)->vf110();
    unsigned long long nLocal2 = 0;
    for (;;)
    {
        Object_14332EF70_3* pLocal3 = (Object_14332EF70_3*)sub_0000000143303F50((Object_143303F50*)pArg2);
        pmReplayList::Advance((Object_143329940*)pArg2, pLocal3->n04);
        ++nLocal2;
        if (!(nLocal2 % 250) && pArg1->p68->n4D8)
        {
            void* pLocal4;
            sub_00000001432F9950((Object_1432F9950*)pArg1->p68, (Object_1432F9950_1*)(&pLocal4), 1, 0);
        }
        switch ((unsigned int)pLocal3->n00)
        {
        case 0:
            sub_0000000143313460(&tLocal1.nE30, pArg1);
            sub_0000000143349740((Object_143349740*)(&tLocal1.nE190), pArg1->p20);
            sub_000000014334A1C0(&tLocal1.nB140, pArg1->p20);
            sub_00000001433136B0(&tLocal1.n2C8, pArg1);
            sub_0000000143313210(&tLocal1.n510, pArg1);
            sub_0000000143312B20((Object_143312B20*)(&tLocal1.n758), pArg1);
            sub_0000000143312D70(&tLocal1.n9A0, pArg1);
            sub_0000000143312FC0(&tLocal1.nBE8, pArg1);
            sub_000000014334AFC0(&tLocal1.nD168, pArg1->p20);
            sub_000000014334A8C0(&tLocal1.n1078, pArg1->p20);
            sub_000000014334A540(&tLocal1.n30A0, pArg1->p20);
            sub_0000000143349AC0((Object_143349AC0*)(&tLocal1.n50C8), pArg1->p20);
            sub_0000000143349E40(&tLocal1.n70F0, pArg1->p20);
            sub_000000014334AC40(&tLocal1.n9118, pArg1->p20);
            return;
            int nLocal8;
        case 1:
        {
                Object_14332EF70_5 tLocal5;
            tLocal5 = *(Object_14332EF70_5*)pLocal3;
            void* pLocal6 = sub_000000014334BF20((Object_14334BF20_5*)pArg1, (Object_14334BF20*)tLocal5.p10, 0, tLocal5.n20, tLocal5.n28);
            if (pLocal6)
            {
                if ((E8)(unsigned char)sub_00000001432E9800((int*)(&tLocal5.p18->n18)) == (E8)1)
                {
#line 3790 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
                    D2_ASSERT_TEXT(tLocal5.p18->p20, "cmd.dstBuffer->cpuMemory");
                    Object_14332EF70_8 tLocal7 = {};
                    tLocal7.n04 = 3;
                    tLocal7.n00 = tLocal5.n28;
                    tLocal7.n08 = 0;
                    tLocal7.n0C = 0x20000;
                    tLocal7.n10 = 0;
                        void* pLocal9;
                    nLocal8 = ((Interface_14332EF70_1*)pArg1->p68->p58)->vf3(&tLocal7, 0, &pLocal9);
                    if (nLocal8 >= 0)
                    {
                            Object_14332EF70_9 tLocal10;
                        tLocal10.n00 = tLocal5.n20;
                        tLocal10.n04 = 0;
                        tLocal10.n08 = 0;
                        tLocal10.n0C = tLocal5.n20 + tLocal5.n28;
                        tLocal10.n10 = 1;
                        tLocal10.n14 = 1;
                        ((Interface_14332EF70_2*)pArg1->p20)->vf46(pLocal9, 0, 0, 0, 0, pLocal6, 0, &tLocal10);
                            Object_14332EF70_10 tLocal11;
                        nLocal8 = ((Interface_14332EF70_2*)pArg1->p20)->vf14(pLocal9, 0, 1, 0, &tLocal11);
                        if (nLocal8 >= 0)
                        {
                            memcpy((void*)((unsigned long long)tLocal5.n24 + (long long)tLocal5.p18->p20), tLocal11.p00, (unsigned long long)tLocal5.n28);
                            ((Interface_14332EF70_2*)pArg1->p20)->vf15(pLocal9, 0);
                        }
                        ((Interface_14332EF70_3*)pLocal9)->vf2();
                    }
                }
                else
                {
                        Object_14332EF70_11 tLocal12;
                    tLocal12.n00 = tLocal5.n20;
                    tLocal12.n04 = 0;
                    tLocal12.n08 = 0;
                    tLocal12.n0C = tLocal5.n20 + tLocal5.n28;
                    tLocal12.n10 = 1;
                    tLocal12.n14 = 1;
                    ((Interface_14332EF70_2*)pArg1->p20)->vf46(tLocal5.p18->p10, 0, tLocal5.n24, 0, 0, pLocal6, 0, &tLocal12);
                }
            }
            break;
        }
        case 2:
        {
                Object_14332EF70_12 tLocal13;
            tLocal13 = *(Object_14332EF70_12*)pLocal3;
            unsigned char nLocal14 = (unsigned char)sub_00000001432B3A10((Object_1432B3A10*)(&tLocal13.p10->n18));
                Object_14332EF70_15 tLocal15;
            tLocal15 = *(Object_14332EF70_15*)(&tLocal13.n48);
            if (sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(nLocal14), 16)))
            {
                int nLocal16 = sub_00000001433C8060(nLocal14);
                int nLocal17 = sub_00000001433C8210(nLocal14);
                tLocal15.n00 = bcAlignUp(tLocal15.n00, nLocal16);
                tLocal15.n04 = bcAlignUp(tLocal15.n04, nLocal17);
            }
            int nLocal18 = sub_000000014332CAE0(tLocal13.n24, tLocal13.n20, pmPackedTextureDesc::MipLevels((Object_1432B3BC0*)(&tLocal13.p10->n18)));
            int nLocal19 = sub_000000014332CAE0(tLocal13.n38, tLocal13.n34, pmPackedTextureDesc::MipLevels((Object_1432B3BC0*)(&tLocal13.p18->n18)));
                Object_14332EF70_18 tLocal20;
            tLocal20.n00 = tLocal13.n28;
            tLocal20.n04 = tLocal13.n2C;
            tLocal20.n08 = tLocal13.n30;
            tLocal20.n0C = tLocal13.n28 + tLocal15.n00;
            tLocal20.n10 = tLocal13.n2C + tLocal15.n04;
            tLocal20.n14 = tLocal13.n30 + tLocal15.n08;
            void* pLocal21 = &tLocal20;
            if (sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(nLocal14), 32)))
            {
#line 3865 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
                D2_ASSERT_TEXT(!tLocal13.n3C, "cmd.region.dstOffset.x == 0");
#line 3866 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
                D2_ASSERT_TEXT(!tLocal13.n40, "cmd.region.dstOffset.y == 0");
#line 3867 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
                D2_ASSERT_TEXT(!tLocal13.n44, "cmd.region.dstOffset.z == 0");
#line 3868 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
                D2_ASSERT_TEXT(tLocal15.n00 == sub_00000001432EA020((int*)(&tLocal13.p18->n18)), "srcExtent.width == cmd.dstTexture->desc.Width()");
#line 3869 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
                D2_ASSERT_TEXT(tLocal15.n04 == sub_00000001432E9840((unsigned int*)(&tLocal13.p18->n18)), "srcExtent.height == cmd.dstTexture->desc.Height()");
#line 3870 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
                D2_ASSERT_TEXT(tLocal15.n08 == pmPackedTextureDesc::Depth((Object_1432B4500*)(&tLocal13.p18->n18)), "srcExtent.depth == cmd.dstTexture->desc.Depth()");
                pLocal21 = 0;
            }
            ((Interface_14332EF70_2*)pArg1->p20)->vf46(tLocal13.p18->p10, nLocal19, tLocal13.n3C, tLocal13.n40, tLocal13.n44, tLocal13.p10->p10, nLocal18, pLocal21);
            break;
        }
        case 3:
        {
                Object_14332EF70_19 tLocal22;
            tLocal22 = *(Object_14332EF70_19*)pLocal3;
            unsigned char nLocal23 = (unsigned char)sub_00000001432B3A10((Object_1432B3A10*)(&tLocal22.p18->n18));
                Object_14332EF70_15 tLocal24;
            tLocal24 = *(Object_14332EF70_15*)(&tLocal22.n3C);
            if (sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(nLocal23), 16)))
            {
                int nLocal25 = sub_00000001433C8060(nLocal23);
                int nLocal26 = sub_00000001433C8210(nLocal23);
                tLocal24.n00 = bcAlignUp(tLocal24.n00, nLocal25);
                tLocal24.n04 = bcAlignUp(tLocal24.n04, nLocal26);
            }
            if (tLocal22.p10->p20)
            {
                int nLocal27 = sub_000000014332CAE0(tLocal22.n2C, tLocal22.n28, pmPackedTextureDesc::MipLevels((Object_1432B3BC0*)(&tLocal22.p18->n18)));
                int nLocal28 = (E8)(unsigned char)pmPackedTextureDesc::Type((Object_1432B4500*)(&tLocal22.p18->n18)) == (E8)8 ? tLocal22.n28 : 0;
                    Object_14332EF70_24 tLocal29;
                tLocal29.n00 = tLocal22.n30;
                tLocal29.n04 = tLocal22.n34;
                tLocal29.n0C = tLocal22.n30 + tLocal24.n00;
                tLocal29.n10 = tLocal22.n34 + tLocal24.n04;
                tLocal29.n08 = nLocal28;
                tLocal29.n14 = nLocal28 + tLocal24.n08;
                void* pLocal30 = (void*)((unsigned long long)tLocal22.n20 + (long long)tLocal22.p10->p20);
                int nLocal31 = tLocal22.n24;
                int nLocal32 = pmGetImagePitch(nLocal23, nLocal31, tLocal24.n04);
                ((Interface_14332EF70_2*)pArg1->p20)->vf48(tLocal22.p18->p10, nLocal27, &tLocal29, pLocal30, nLocal31, nLocal32);
            }
            else
            {
#line 3939 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
                D2_ASSERT_TEXT(false, "0");
            }
            break;
        }
        case 4:
        {
                Object_14332EF70_19 tLocal33;
            tLocal33 = *(Object_14332EF70_19*)pLocal3;
            unsigned char nLocal34 = (unsigned char)sub_00000001432B3A10((Object_1432B3A10*)(&((Object_14332EF70_26*)tLocal33.p10)->n18));
                Object_14332EF70_15 tLocal35;
            tLocal35 = *(Object_14332EF70_15*)(&tLocal33.n3C);
            if (sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(nLocal34), 16)))
            {
                int nLocal36 = sub_00000001433C8060(nLocal34);
                int nLocal37 = sub_00000001433C8210(nLocal34);
                tLocal35.n00 = bcAlignUp(tLocal35.n00, nLocal36);
                tLocal35.n04 = bcAlignUp(tLocal35.n04, nLocal37);
            }
            if ((E8)(unsigned char)sub_00000001432E9800((int*)(&((Object_14332EF70_28*)tLocal33.p18)->n18)) == (E8)1)
            {
                void* pLocal38 = sub_000000014332CA50(pArg1->p68, pArg3, (Object_14332CA50*)tLocal33.p10, &tLocal35, 0);
                if (pLocal38)
                {
                    int nLocal39 = sub_000000014332CAE0(tLocal33.n2C, tLocal33.n28, pmPackedTextureDesc::MipLevels((Object_1432B3BC0*)(&((Object_14332EF70_26*)tLocal33.p10)->n18)));
                        Object_14332EF70_29 tLocal40;
                    tLocal40.n00 = tLocal33.n30;
                    tLocal40.n04 = tLocal33.n34;
                    tLocal40.n08 = tLocal33.n38;
                    tLocal40.n0C = tLocal33.n30 + tLocal35.n00;
                    tLocal40.n10 = tLocal33.n34 + tLocal35.n04;
                    tLocal40.n14 = tLocal33.n38 + tLocal35.n08;
                    ((Interface_14332EF70_2*)pArg1->p20)->vf46(pLocal38, 0, 0, 0, 0, ((Object_14332EF70_26*)tLocal33.p10)->p10, nLocal39, &tLocal40);
                        Object_14332EF70_30 tLocal41;
                    nLocal8 = ((Interface_14332EF70_2*)pArg1->p20)->vf14(pLocal38, 0, 1, 0, &tLocal41);
                    if (nLocal8 >= 0)
                    {
#line 3984 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
                        D2_ASSERT_TEXT(((Object_14332EF70_28*)tLocal33.p18)->p20, "cmd.dstBuffer->cpuMemory");
                        unsigned int nLocal42 = pmGetRowPitch(nLocal34, tLocal35.n00);
                        unsigned int nLocal43 = pmGetImagePitch(nLocal34, tLocal33.n24, tLocal35.n04);
                        int nLocal44 = sub_00000001433C8210(nLocal34);
                        unsigned int nLocal45 = (unsigned int)(tLocal35.n04 + nLocal44 - 1) / (unsigned int)nLocal44;
                        void* pLocal46 = (void*)((unsigned long long)tLocal33.n20 + (long long)((Object_14332EF70_28*)tLocal33.p18)->p20);
                        void* pLocal47 = tLocal41.p00;
                        unsigned int nLocal48 = 0;
                        for (; nLocal48 < tLocal35.n08; ++nLocal48)
                        {
                            void* pLocal49 = &((char*)pLocal47)[tLocal41.n0C];
                            void* pLocal50 = &((char*)pLocal46)[nLocal43];
                            unsigned int nLocal51 = 0;
                            for (; nLocal51 < nLocal45; ++nLocal51)
                            {
                                memcpy(pLocal46, pLocal47, (unsigned long long)nLocal42);
                                pLocal47 = &((char*)pLocal47)[tLocal41.n08];
                                pLocal46 = &((char*)pLocal46)[tLocal33.n24];
                            }
                            pLocal47 = pLocal49;
                            pLocal46 = pLocal50;
                        }
                    }
                    ((Interface_14332EF70_2*)pArg1->p20)->vf15(pLocal38, 0);
                }
            }
            else
            {
#line 4019 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
                D2_ASSERT_TEXT(false, "0");
            }
            break;
        }
        case 5:
            Object_14332EF70_31 tLocal52;
            tLocal52 = *(Object_14332EF70_31*)pLocal3;
            ((Interface_14332EF70_2*)pArg1->p20)->vf47(tLocal52.p18->p10, tLocal52.p10->p10);
            break;
        case 6:
            Object_14332EF70_31 tLocal53;
            tLocal53 = *(Object_14332EF70_31*)pLocal3;
            ((Interface_14332EF70_2*)pArg1->p20)->vf47(((Object_14332EF70_36*)tLocal53.p18)->p10, ((Object_14332EF70_37*)tLocal53.p10)->p10);
            break;
        case 7:
            Object_14332EF70_38 tLocal54;
            tLocal54 = *(Object_14332EF70_38*)pLocal3;
            ((Interface_14332EF70_2*)pArg1->p20)->vf50(*(void**)&tLocal54.f10, &tLocal54.f18);
            break;
        case 8:
            Object_14332EF70_38 tLocal55;
            tLocal55 = *(Object_14332EF70_38*)pLocal3;
            ((Interface_14332EF70_2*)pArg1->p20)->vf53(*(void**)&tLocal55.f10, *(int*)&tLocal55.f18, tLocal55.f1C, *(unsigned char*)((char*)&tLocal55 + 32));
            break;
        case 9:
            Object_14332EF70_38 tLocal56;
            tLocal56 = *(Object_14332EF70_38*)pLocal3;
            ((Interface_14332EF70_2*)pArg1->p20)->vf52(*(void**)&tLocal56.f10, &tLocal56.f18);
            break;
        case 10:
            Object_14332EF70_38 tLocal57;
            tLocal57 = *(Object_14332EF70_38*)pLocal3;
            ((Interface_14332EF70_2*)pArg1->p20)->vf51(*(void**)&tLocal57.f10, &tLocal57.f18);
            break;
        case 11:
        {
                Object_14332EF70_31 tLocal58;
            tLocal58 = *(Object_14332EF70_31*)pLocal3;
            int nLocal59 = g_00000001481A0340[(unsigned int)((Object_14332EF70_44*)tLocal58.p18)->n38];
            ((Interface_14332EF70_2*)pArg1->p20)->vf57(((Object_14332EF70_44*)tLocal58.p18)->p10, ((Object_14332EF70_44*)tLocal58.p18)->n3C, ((Object_14332EF70_45*)tLocal58.p10)->p10, ((Object_14332EF70_45*)tLocal58.p10)->n3C, nLocal59);
            break;
        }
        case 12:
        {
                Object_14332EF70_5 tLocal60;
            tLocal60 = *(Object_14332EF70_5*)pLocal3;
            tLocal1.n74 = *(int*)((char*)&tLocal60 + 16);
            unsigned int nLocal61 = 0;
            for (; nLocal61 < (unsigned int)(*(int*)((char*)&tLocal60 + 16)); ++nLocal61)
            {
                Object_14332EF70_48* pLocal62 = (Object_14332EF70_48*)(&((Object_14332EF70_47*)tLocal60.p18)[nLocal61].n00);
                Object_14332EF70_51* pLocal63 = (Object_14332EF70_51*)pLocal62->p00;
                *(Object_14332EF70_5*)(&tLocal1.a78[nLocal61]) = *(Object_14332EF70_5*)pLocal62;
                *(Object_14332EF70_50*)(&tLocal1.a238[nLocal61]) = *(Object_14332EF70_50*)(&pLocal63->p18);
                if (sub_0000000143341020(&pLocal63->p18))
                {
                    if (pLocal62->n10 == E8())
                    {
                        if (pArg1->p28)
                        {
                            ((Interface_14332EF70_4*)pArg1->p28)->vf118(pLocal63->p18);
                        }
                    }
                    else
                    {
                        if (pLocal62->n10 == (E8)2)
                        {
                            ((Interface_14332EF70_2*)pArg1->p20)->vf50(pLocal63->p18, &pLocal62->n20);
                        }
                    }
                }
            }
            if (*(long long*)((char*)&tLocal60 + 32))
            {
                Object_14332EF70_53* pLocal64 = (Object_14332EF70_53*)(*(long long*)((char*)&tLocal60 + 32));
                Object_14332EF70_55* pLocal65 = (Object_14332EF70_55*)pLocal64->p00;
                *(Object_14332EF70_54*)(&tLocal1.n1F8) = *(Object_14332EF70_54*)pLocal64;
                *(Object_14332EF70_50*)(&tLocal1.p2B8) = *(Object_14332EF70_50*)(&pLocal65->p28);
                if (pLocal64->n10 == E8() && pLocal64->n28 == E8() && pArg1->p28)
                {
                    ((Interface_14332EF70_4*)pArg1->p28)->vf118(pLocal65->p28);
                }
                int nLocal66 = 0;
                if (pLocal64->n10 == (E8)2)
                {
                    nLocal66 |= 1;
                }
                if (pLocal64->n28 == (E8)2)
                {
                    nLocal66 |= 2;
                }
                if (nLocal66)
                {
                    float fLocal67 = pLocal64->f20;
                    unsigned char nLocal68 = pLocal64->n38;
                    ((Interface_14332EF70_2*)pArg1->p20)->vf53(pLocal65->p28, nLocal66, fLocal67, nLocal68);
                }
            }
            else
            {
                sub_0000000143340E90(&tLocal1.p2B8);
            }
            unsigned int nLocal69 = 0;
                long long aLocal70[8];
            for (; nLocal69 < (unsigned int)(*(int*)((char*)&tLocal60 + 16)); ++nLocal69)
            {
                aLocal70[nLocal69] = tLocal1.a238[nLocal69].n00;
            }
            sub_0000000143349740((Object_143349740*)(&tLocal1.nE190), pArg1->p20);
            sub_000000014334A1C0(&tLocal1.nB140, pArg1->p20);
            unsigned int nLocal71 = 0;
            for (; nLocal71 < tLocal1.n74; ++nLocal71)
            {
                void* pLocal72 = &tLocal1.a238[nLocal71];
                sub_0000000143317FA0(&tLocal1.n1078, pArg1->p20, pLocal72, tLocal1.pF228);
                sub_0000000143317C90(&tLocal1.n30A0, pArg1->p20, pLocal72, tLocal1.pF238);
                sub_0000000143317670(&tLocal1.n50C8, pArg1->p20, pLocal72, tLocal1.pF250);
                sub_0000000143317980(&tLocal1.n70F0, pArg1->p20, pLocal72, tLocal1.pF260);
                sub_00000001433182B0(&tLocal1.n9118, pArg1->p20, pLocal72, tLocal1.pF270);
            }
            sub_0000000143317050(&tLocal1.n1078, pArg1->p20, &tLocal1.p2B8, tLocal1.pF228);
            sub_0000000143316D40(&tLocal1.n30A0, pArg1->p20, &tLocal1.p2B8, tLocal1.pF238);
            sub_0000000143316720(&tLocal1.n50C8, pArg1->p20, &tLocal1.p2B8, tLocal1.pF250);
            sub_0000000143316A30(&tLocal1.n70F0, pArg1->p20, &tLocal1.p2B8, tLocal1.pF260);
            sub_0000000143317360(&tLocal1.n9118, pArg1->p20, &tLocal1.p2B8, tLocal1.pF270);
            ((Interface_14332EF70_2*)pArg1->p20)->vf33(*(int*)((char*)&tLocal60 + 16), aLocal70, tLocal1.p2B8);
            break;
        }
        case 13:
        {
            unsigned int nLocal73 = 0;
            for (; nLocal73 < tLocal1.n74; ++nLocal73)
            {
                Object_14332EF70_56* pLocal74 = (Object_14332EF70_56*)(&tLocal1.a78[nLocal73]);
                Object_14332EF70_57* pLocal75 = (Object_14332EF70_57*)pLocal74->p00;
                if (!sub_0000000143341020(&pLocal75->p18))
                {
                    continue;
                }
                if (pLocal74->n11 == (E8)2 || pLocal74->n11 == (E8)3)
                {
                    Object_14332EF70_58* pLocal76 = (Object_14332EF70_58*)pLocal74->p18;
                    int nLocal77 = g_00000001481A0340[(unsigned int)pLocal76->n38];
                    ((Interface_14332EF70_2*)pArg1->p20)->vf57(pLocal76->p10, pLocal76->n3C, pLocal75->p10, pLocal75->n3C, nLocal77);
                }
                if ((pLocal74->n11 == E8() || pLocal74->n11 == (E8)2) && pArg1->p28)
                {
                    ((Interface_14332EF70_4*)pArg1->p28)->vf118(pLocal75->p18);
                }
            }
            if (sub_0000000143340FE0(&tLocal1.p2B8))
            {
                Object_14332EF70_59* pLocal78 = (Object_14332EF70_59*)(&tLocal1.n1F8);
                Object_14332EF70_61* pLocal79 = (Object_14332EF70_61*)pLocal78->p00;
                if (pLocal78->n11 == (E8)2 || pLocal78->n11 == (E8)3)
                {
                    Object_14332EF70_60* pLocal80 = (Object_14332EF70_60*)pLocal78->p18;
                    int nLocal81 = g_00000001481A0340[(unsigned int)pLocal80->n38];
                    ((Interface_14332EF70_2*)pArg1->p20)->vf57(pLocal80->p10, pLocal80->n3C, pLocal79->p10, pLocal79->n3C, nLocal81);
                }
                bool nLocal82 = pLocal78->n11 == E8() || pLocal78->n11 == (E8)2;
                bool nLocal83 = pLocal78->n29 == E8() || pLocal78->n29 == (E8)2;
                if (nLocal82 && nLocal83 && pArg1->p28)
                {
                    ((Interface_14332EF70_4*)pArg1->p28)->vf118(pLocal79->p28);
                }
            }
            ((Interface_14332EF70_2*)pArg1->p20)->vf33(0, 0, 0);
            break;
        }
        case 14:
            Object_14332EF70_62 tLocal84;
            tLocal84 = *(Object_14332EF70_62*)pLocal3;
            sub_000000014332CCD0(&tLocal1.n2C8);
            sub_000000014332CC90(&tLocal1.n510);
            sub_000000014332CC30((Object_14332CC30*)(&tLocal1.n758));
            sub_000000014332CC50(&tLocal1.n9A0);
            sub_000000014332CC70(&tLocal1.nBE8);
            sub_000000014334AFC0(&tLocal1.nD168, pArg1->p20);
            sub_000000014332CE40(&tLocal1.nD168);
            sub_000000014332CDE0(&tLocal1.n1078);
            sub_000000014332CDB0(&tLocal1.n30A0);
            sub_000000014332CD20((Object_14332CD20*)(&tLocal1.n50C8));
            sub_000000014332CD50(&tLocal1.n70F0);
            sub_000000014332CE10(&tLocal1.n9118);
            *(Object_14332EF70_12*)(&tLocal1.pF228) = *(Object_14332EF70_12*)(&tLocal84.p10->n38);
            break;
        case 15:
            Object_14332EF70_62 tLocal85;
            tLocal85 = *(Object_14332EF70_62*)pLocal3;
            Object_14332EF70_66* pLocal86;
            if (tLocal1.p08 != (void*)(*(long long*)((char*)(pLocal86 = (Object_14332EF70_66*)tLocal85.p10) + 16)))
            {
                tLocal1.p08 = pLocal86->p10;
                ((Interface_14332EF70_2*)pArg1->p20)->vf17(pLocal86->p10);
            }
            if (tLocal1.n50 != pLocal86->n60)
            {
                tLocal1.n50 = pLocal86->n60;
                ((Interface_14332EF70_2*)pArg1->p20)->vf24(pLocal86->n60);
            }
            if (tLocal1.p10 != pLocal86->p18)
            {
                tLocal1.p10 = pLocal86->p18;
                ((Interface_14332EF70_2*)pArg1->p20)->vf11(pLocal86->p18, 0, 0);
            }
            if (tLocal1.p18 != pLocal86->p20)
            {
                tLocal1.p18 = pLocal86->p20;
                ((Interface_14332EF70_2*)pArg1->p20)->vf9(pLocal86->p20, 0, 0);
            }
            if (tLocal1.p20 != pLocal86->p28)
            {
                tLocal1.p20 = pLocal86->p28;
                ((Interface_14332EF70_2*)pArg1->p20)->vf64(pLocal86->p28, 0, 0);
            }
            if (tLocal1.p28 != pLocal86->p30)
            {
                tLocal1.p28 = pLocal86->p30;
                ((Interface_14332EF70_2*)pArg1->p20)->vf60(pLocal86->p30, 0, 0);
            }
            if (tLocal1.p30 != pLocal86->p38)
            {
                tLocal1.p30 = pLocal86->p38;
                ((Interface_14332EF70_2*)pArg1->p20)->vf23(pLocal86->p38, 0, 0);
            }
            if (tLocal1.p38 != pLocal86->p40)
            {
                tLocal1.p38 = pLocal86->p40;
                ((Interface_14332EF70_2*)pArg1->p20)->vf36(pLocal86->p40, tLocal1.n54);
            }
            if (tLocal1.n70 != pLocal86->n48)
            {
                tLocal1.n70 = pLocal86->n48;
                ((Interface_14332EF70_5*)pArg1->p68->p98)->vf9(tLocal1.n70, tLocal1.f68, tLocal1.f6C);
            }
            if (tLocal1.p40 != pLocal86->p50)
            {
                tLocal1.p40 = pLocal86->p50;
                ((Interface_14332EF70_2*)pArg1->p20)->vf35(pLocal86->p50, &tLocal1.n58, -1);
            }
            if (tLocal1.p48 != pLocal86->p58)
            {
                tLocal1.p48 = pLocal86->p58;
                ((Interface_14332EF70_2*)pArg1->p20)->vf43(pLocal86->p58);
            }
            *(Object_14332EF70_12*)(&tLocal1.nF1B8) = *(Object_14332EF70_12*)(&pLocal86->n68);
            break;
        case 16:
            Object_14332EF70_38 tLocal87;
            tLocal87 = *(Object_14332EF70_38*)pLocal3;
            sub_0000000143342870(&tLocal1.n2C8, *(int*)((char*)&tLocal87 + 20), *(int*)&tLocal87.f18, *(void**)&tLocal87.f20);
            break;
        case 17:
            Object_14332EF70_38 tLocal88;
            tLocal88 = *(Object_14332EF70_38*)pLocal3;
            sub_0000000143341CE0((Object_143341CE0*)(&tLocal1.n758), *(int*)((char*)&tLocal88 + 20), *(int*)&tLocal88.f18, *(void**)&tLocal88.f20);
            break;
        case 18:
            Object_14332EF70_38 tLocal89;
            tLocal89 = *(Object_14332EF70_38*)pLocal3;
            sub_0000000143341F30(&tLocal1.n9A0, *(int*)((char*)&tLocal89 + 20), *(int*)&tLocal89.f18, *(void**)&tLocal89.f20);
            break;
        case 19:
            Object_14332EF70_38 tLocal90;
            tLocal90 = *(Object_14332EF70_38*)pLocal3;
            sub_0000000143342180(&tLocal1.nBE8, *(int*)((char*)&tLocal90 + 20), *(int*)&tLocal90.f18, *(void**)&tLocal90.f20);
            break;
        case 20:
            Object_14332EF70_38 tLocal91;
            tLocal91 = *(Object_14332EF70_38*)pLocal3;
            sub_00000001433423D0(&tLocal1.n510, *(int*)((char*)&tLocal91 + 20), *(int*)&tLocal91.f18, *(void**)&tLocal91.f20);
            break;
        case 21:
            Object_14332EF70_38 tLocal92;
            tLocal92 = *(Object_14332EF70_38*)pLocal3;
            sub_0000000143342620(&tLocal1.nE30, *(int*)((char*)&tLocal92 + 20), *(int*)&tLocal92.f18, *(void**)&tLocal92.f20);
            break;
        case 22:
            Object_14332EF70_38 tLocal93;
            tLocal93 = *(Object_14332EF70_38*)pLocal3;
            sub_0000000143343740(&tLocal1.n1078, *(int*)((char*)&tLocal93 + 20), *(int*)&tLocal93.f18, *(void**)&tLocal93.f20);
            break;
        case 23:
            Object_14332EF70_38 tLocal94;
            tLocal94 = *(Object_14332EF70_38*)pLocal3;
            sub_0000000143342D40((Object_143342D40_1*)(&tLocal1.n50C8), *(int*)((char*)&tLocal94 + 20), *(int*)&tLocal94.f18, *(void**)&tLocal94.f20);
            break;
        case 24:
            Object_14332EF70_38 tLocal95;
            tLocal95 = *(Object_14332EF70_38*)pLocal3;
            sub_0000000143342FC0(&tLocal1.n70F0, *(int*)((char*)&tLocal95 + 20), *(int*)&tLocal95.f18, *(void**)&tLocal95.f20);
            break;
        case 25:
            Object_14332EF70_38 tLocal96;
            tLocal96 = *(Object_14332EF70_38*)pLocal3;
            sub_00000001433439C0(&tLocal1.n9118, *(int*)((char*)&tLocal96 + 20), *(int*)&tLocal96.f18, *(void**)&tLocal96.f20);
            break;
        case 26:
            Object_14332EF70_38 tLocal97;
            tLocal97 = *(Object_14332EF70_38*)pLocal3;
            sub_00000001433434C0(&tLocal1.n30A0, *(int*)((char*)&tLocal97 + 20), *(int*)&tLocal97.f18, *(void**)&tLocal97.f20);
            break;
        case 27:
            Object_14332EF70_38 tLocal98;
            tLocal98 = *(Object_14332EF70_38*)pLocal3;
            sub_0000000143343240(&tLocal1.nB140, *(int*)((char*)&tLocal98 + 20), *(int*)&tLocal98.f18, *(void**)&tLocal98.f20);
            break;
        case 28:
        {
                Object_14332EF70_38 tLocal99;
            tLocal99 = *(Object_14332EF70_38*)pLocal3;
            unsigned int nLocal100 = 0;
                long long aLocal101[16];
            for (; nLocal100 < (unsigned int)(*(int*)&tLocal99.f18); ++nLocal100)
            {
                aLocal101[nLocal100] = ((Object_14332EF70_80*)(*(void**)&tLocal99.f20))[nLocal100].n00;
            }
            ((void (*)(void*, int, int, void*))((void*)((long long*)g_00000001481A0AF0)[(unsigned int)(*(unsigned char*)((char*)&tLocal99 + 16))]))(pArg1->p20, *(int*)((char*)&tLocal99 + 20), *(int*)&tLocal99.f18, aLocal101);
            break;
        }
        case 29:
            break;
        case 30:
            Object_14332EF70_38 tLocal102;
            tLocal102 = *(Object_14332EF70_38*)pLocal3;
            sub_0000000143343C40(&tLocal1.nD168, *(int*)((char*)&tLocal102 + 20), *(int*)&tLocal102.f18, *(void**)&tLocal102.f20);
            break;
        case 31:
            Object_14332EF70_38 tLocal103;
            tLocal103 = *(Object_14332EF70_38*)pLocal3;
            sub_0000000143342AC0((Object_143342AC0_1*)(&tLocal1.nE190), *(int*)((char*)&tLocal103 + 20), *(int*)&tLocal103.f18, *(void**)&tLocal103.f20);
            break;
        case 32:
        {
                Object_14332EF70_38 tLocal104;
            tLocal104 = *(Object_14332EF70_38*)pLocal3;
            void* pLocal105 = 0;
            if (*(long long*)((char*)&tLocal104 + 24))
            {
                pLocal105 = ((Object_14332EF70_84*)*(long long*)((char*)&tLocal104 + 24))->p10;
                if (((Object_14332EF70_84*)*(long long*)((char*)&tLocal104 + 24))->p20)
                {
                    unsigned int nLocal106 = bcAlignUp(*(int*)((char*)&tLocal104 + 36), 16);
                    int nLocal107 = sub_000000014333FCA0(*(unsigned char*)((char*)&tLocal104 + 16), *(int*)((char*)&tLocal104 + 20), nLocal106);
                    pLocal105 = sub_000000014334C9D0((Object_14334C9D0*)pArg1, (Object_14334C9D0_5*)(*(long long*)((char*)&tLocal104 + 24)), nLocal107, *(int*)((char*)&tLocal104 + 32), nLocal106);
                }
            }
            if (pLocal105)
            {
                ((void (*)(void*, int, int, void*))((void*)((long long*)g_00000001481A0B50)[(unsigned int)(*(unsigned char*)((char*)&tLocal104 + 16))]))(pArg1->p20, *(int*)((char*)&tLocal104 + 20), 1, &pLocal105);
            }
            break;
        }
        case 33:
        {
                Object_14332EF70_38 tLocal108;
            tLocal108 = *(Object_14332EF70_38*)pLocal3;
            void* pLocal109 = sub_000000014334BF20((Object_14334BF20_5*)pArg1, (Object_14334BF20*)(*(long long*)((char*)&tLocal108 + 24)), 4, *(int*)((char*)&tLocal108 + 32), *(int*)((char*)&tLocal108 + 36));
            if (pLocal109)
            {
                int nLocal110 = (unsigned int)(*(int*)((char*)&tLocal108 + 32)) / 16;
                int nLocal111 = (unsigned int)(*(int*)((char*)&tLocal108 + 36) + 15) / 16 + 15 & 0xFFFFFFF0;
#line 4505 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
                D2_ASSERT_TEXT_MESSAGE(pArg1->p28, "m_context1", "This type of command queue does not support this operation");
                ((void (*)(void*, int, int, void*, void*, void*))((void*)((long long*)g_00000001481A0B90)[(unsigned int)(*(unsigned char*)((char*)&tLocal108 + 16))]))(pArg1->p28, *(int*)((char*)&tLocal108 + 20), 1, &pLocal109, &nLocal110, &nLocal111);
            }
            break;
        }
        case 34:
        {
                Object_14332EF70_38 tLocal112;
            tLocal112 = *(Object_14332EF70_38*)pLocal3;
            void* pLocal113 = sub_000000014334BF20((Object_14334BF20_5*)pArg1, (Object_14334BF20*)(*(void**)&tLocal112.f10), 1, *(int*)&tLocal112.f18, *(int*)&tLocal112.f1C);
            if (pLocal113)
            {
                ((Interface_14332EF70_2*)pArg1->p20)->vf19(pLocal113, *(int*)((char*)&tLocal112 + 32), *(int*)&tLocal112.f18);
                    Object_14332EF70_87 tLocal114;
                sub_0000000143340460((Object_143340460*)(&tLocal114), pLocal113);
                sub_0000000143316410((Object_143316410*)(&tLocal1.nD168), tLocal1.p00, &tLocal114, tLocal1.pF240);
            }
            break;
        }
        case 35:
        {
                Object_14332EF70_88 tLocal115;
            tLocal115 = *(Object_14332EF70_88*)pLocal3;
            unsigned char nLocal116 = 1;
            unsigned int nLocal117 = 0;
                long long aLocal121[32];
            for (; nLocal117 < tLocal115.n14; ++nLocal117)
            {
                void* pLocal118 = (void*)((long long*)tLocal115.p18)[nLocal117];
                unsigned int nLocal119 = ((int*)tLocal115.p20)[nLocal117];
                unsigned int nLocal120 = ((int*)tLocal115.p30)[nLocal117];
                aLocal121[nLocal117] = (long long)sub_000000014334BF20((Object_14334BF20_5*)pArg1, (Object_14334BF20*)pLocal118, 2, nLocal119, nLocal120);
                if (aLocal121[nLocal117])
                {
                        Object_14332EF70_90 tLocal122;
                    sub_0000000143340460((Object_143340460*)(&tLocal122), (void*)aLocal121[nLocal117]);
                    sub_0000000143316410((Object_143316410*)(&tLocal1.nD168), tLocal1.p00, &tLocal122, tLocal1.pF240);
                }
                else
                {
                    if (pLocal118)
                    {
                        nLocal116 = 0;
                        break;
                    }
                }
            }
            if (nLocal116)
            {
                ((Interface_14332EF70_2*)pArg1->p20)->vf18(tLocal115.n10, tLocal115.n14, aLocal121, tLocal115.p28, tLocal115.p20);
            }
            break;
        }
        case 36:
        {
                Object_14332EF70_38 tLocal123;
            tLocal123 = *(Object_14332EF70_38*)pLocal3;
            unsigned int nLocal124 = 0;
                long long aLocal126[4];
            for (; nLocal124 < (unsigned int)(*(int*)((char*)&tLocal123 + 16)); ++nLocal124)
            {
                Object_14332EF70_92* pLocal125 = (Object_14332EF70_92*)((long long*)((void*)(*(long long*)((char*)&tLocal123 + 24))))[nLocal124];
                aLocal126[nLocal124] = pLocal125 ? pLocal125->n10 : 0;
                    Object_14332EF70_93 tLocal127;
                sub_0000000143340460((Object_143340460*)(&tLocal127), (void*)aLocal126[nLocal124]);
                sub_0000000143315DF0(&tLocal1.n1078, pArg1->p20, &tLocal127, tLocal1.pF228);
                sub_0000000143315AE0(&tLocal1.n30A0, pArg1->p20, &tLocal127, tLocal1.pF238);
                sub_00000001433154C0((Object_1433154C0*)(&tLocal1.n50C8), pArg1->p20, &tLocal127, tLocal1.pF250);
                sub_00000001433157D0(&tLocal1.n70F0, pArg1->p20, &tLocal127, tLocal1.pF260);
                sub_0000000143316100(&tLocal1.n9118, pArg1->p20, &tLocal127, tLocal1.pF270);
            }
            ((Interface_14332EF70_2*)pArg1->p20)->vf37(*(int*)((char*)&tLocal123 + 16), aLocal126, *(void**)&tLocal123.f20);
            break;
        }
        case 37:
            Object_14332EF70_31 tLocal128;
            tLocal128 = *(Object_14332EF70_31*)pLocal3;
            sub_00000001432FA9E0((Object_1432FA9E0*)(&tLocal1), (Object_1432FA9E0_2*)pArg1);
            if (*(int*)((char*)&tLocal128 + 20) != 1 || *(int*)((char*)&tLocal128 + 28))
            {
                ((Interface_14332EF70_2*)pArg1->p20)->vf21(*(int*)((char*)&tLocal128 + 16), *(int*)((char*)&tLocal128 + 20), *(int*)((char*)&tLocal128 + 24), *(int*)((char*)&tLocal128 + 28));
            }
            else
            {
                ((Interface_14332EF70_2*)pArg1->p20)->vf13(*(int*)((char*)&tLocal128 + 16), *(int*)((char*)&tLocal128 + 24));
            }
            break;
        case 38:
            Object_14332EF70_38 tLocal129;
            tLocal129 = *(Object_14332EF70_38*)pLocal3;
            sub_00000001432FA9E0((Object_1432FA9E0*)(&tLocal1), (Object_1432FA9E0_2*)pArg1);
            if (*(int*)((char*)&tLocal129 + 20) != 1 || *(int*)((char*)&tLocal129 + 32))
            {
                ((Interface_14332EF70_9*)pArg1->p20)->vf20(*(int*)((char*)&tLocal129 + 16), *(int*)((char*)&tLocal129 + 20), *(int*)&tLocal129.f18, *(int*)&tLocal129.f1C, *(int*)((char*)&tLocal129 + 32));
            }
            else
            {
                ((Interface_14332EF70_9*)pArg1->p20)->vf12(*(int*)((char*)&tLocal129 + 16), *(int*)&tLocal129.f18, *(int*)&tLocal129.f1C);
            }
            break;
        case 39:
        {
                Object_14332EF70_5 tLocal130;
            tLocal130 = *(Object_14332EF70_5*)pLocal3;
            void* pLocal131 = sub_000000014334BF20((Object_14334BF20_5*)pArg1, (Object_14334BF20*)tLocal130.p10, 3, *(int*)((char*)&tLocal130 + 24), (unsigned int)((unsigned long long)(unsigned int)(*(int*)((char*)&tLocal130 + 28)) * 16));
            void* pLocal132 = sub_000000014334BF20((Object_14334BF20_5*)pArg1, (Object_14334BF20*)(*(long long*)((char*)&tLocal130 + 32)), 3, tLocal130.n28, 4);
            if ((tLocal130.p10 && !pLocal131) || (*(long long*)((char*)&tLocal130 + 32) && !pLocal132))
            {
                break;
            }
            sub_00000001432FA9E0((Object_1432FA9E0*)(&tLocal1), (Object_1432FA9E0_2*)pArg1);
            ((Interface_14332EF70_6*)pArg1->p70)->vf10(pArg1->p20, pLocal131, *(int*)((char*)&tLocal130 + 24), *(int*)((char*)&tLocal130 + 28), pLocal132, tLocal130.n28);
            break;
        }
        case 40:
        {
                Object_14332EF70_5 tLocal133;
            tLocal133 = *(Object_14332EF70_5*)pLocal3;
            void* pLocal134 = sub_000000014334BF20((Object_14334BF20_5*)pArg1, (Object_14334BF20*)tLocal133.p10, 3, *(int*)((char*)&tLocal133 + 24), (unsigned int)((unsigned long long)(unsigned int)(*(int*)((char*)&tLocal133 + 28)) * 20));
            void* pLocal135 = sub_000000014334BF20((Object_14334BF20_5*)pArg1, (Object_14334BF20*)(*(long long*)((char*)&tLocal133 + 32)), 3, tLocal133.n28, 4);
            if ((tLocal133.p10 && !pLocal134) || (*(long long*)((char*)&tLocal133 + 32) && !pLocal135))
            {
                break;
            }
            sub_00000001432FA9E0((Object_1432FA9E0*)(&tLocal1), (Object_1432FA9E0_2*)pArg1);
            ((Interface_14332EF70_6*)pArg1->p70)->vf11(pArg1->p20, pLocal134, *(int*)((char*)&tLocal133 + 24), *(int*)((char*)&tLocal133 + 28), pLocal135, tLocal133.n28);
            break;
        }
        case 41:
            Object_14332EF70_38 tLocal136;
            tLocal136 = *(Object_14332EF70_38*)pLocal3;
            Object_14332EF70_99 tLocal137;
            tLocal137.f00 = *(float*)&*(int*)((char*)&tLocal136 + 16);
            tLocal137.f04 = *(float*)&*(int*)((char*)&tLocal136 + 20);
            tLocal137.f08 = tLocal136.f18;
            tLocal137.f0C = tLocal136.f1C;
            tLocal137.f10 = *(float*)&*(int*)((char*)&tLocal136 + 32);
            tLocal137.f14 = *(float*)&*(int*)((char*)&tLocal136 + 36);
            ((Interface_14332EF70_2*)pArg1->p20)->vf44(1, &tLocal137);
            break;
        case 42:
            Object_14332EF70_31 tLocal138;
            tLocal138 = *(Object_14332EF70_31*)pLocal3;
            Object_14332EF70_101 tLocal139;
            tLocal139.n00 = *(int*)((char*)&tLocal138 + 16);
            tLocal139.n04 = *(int*)((char*)&tLocal138 + 20);
            tLocal139.n08 = tLocal139.n00 + *(int*)((char*)&tLocal138 + 24);
            tLocal139.n0C = tLocal139.n04 + *(int*)((char*)&tLocal138 + 28);
            ((Interface_14332EF70_2*)pArg1->p20)->vf45(1, &tLocal139);
            break;
        case 43:
            Object_14332EF70_62 tLocal140;
            tLocal140 = *(Object_14332EF70_62*)pLocal3;
            tLocal1.n54 = *(unsigned char*)((char*)&tLocal140 + 16);
            ((Interface_14332EF70_2*)pArg1->p20)->vf36(tLocal1.p38, tLocal1.n54);
            break;
        case 44:
            Object_14332EF70_31 tLocal141;
            tLocal141 = *(Object_14332EF70_31*)pLocal3;
            sub_000000014331B0A0(&tLocal1.n58, &tLocal141.p10, (void*)(unsigned long long)(unsigned int)sub_000000014331B120(&tLocal1.n58));
            ((Interface_14332EF70_2*)pArg1->p20)->vf35(tLocal1.p40, &tLocal1.n58, -1);
            break;
        case 45:
            Object_14332EF70_62 tLocal142;
            tLocal142 = *(Object_14332EF70_62*)pLocal3;
            tLocal1.f68 = *(float*)&*(int*)((char*)&tLocal142 + 16);
            tLocal1.f6C = *(float*)&*(int*)((char*)&tLocal142 + 20);
            ((Interface_14332EF70_6*)pArg1->p70)->vf9(tLocal1.n70, tLocal1.f68, tLocal1.f6C);
            break;
        case 46:
            Object_14332EF70_62 tLocal143;
            tLocal143 = *(Object_14332EF70_62*)pLocal3;
            sub_000000014332CCB0(&tLocal1.nE30);
            sub_0000000143349740((Object_143349740*)(&tLocal1.nE190), pArg1->p20);
            sub_000000014332CCF0((Object_14332CCF0*)(&tLocal1.nE190));
            sub_000000014332CD80(&tLocal1.nB140);
            *(Object_14332EF70_62*)(&tLocal1.nF280) = *(Object_14332EF70_62*)(&((Object_14332EF70_106*)tLocal143.p10)->n90);
            break;
        case 47:
            Object_14332EF70_62 tLocal144;
            tLocal144 = *(Object_14332EF70_62*)pLocal3;
            ((Interface_14332EF70_2*)pArg1->p20)->vf69(((Object_14332EF70_108*)tLocal144.p10)->p10, 0, 0);
            *(Object_14332EF70_62*)(&tLocal1.nF210) = *(Object_14332EF70_62*)(&((Object_14332EF70_108*)tLocal144.p10)->n18);
            break;
        case 48:
            Object_14332EF70_31 tLocal145;
            tLocal145 = *(Object_14332EF70_31*)pLocal3;
            sub_00000001432FAEF0((Object_1432FAEF0*)(&tLocal1), (Object_1432FAEF0_1*)pArg1);
            ((Interface_14332EF70_2*)pArg1->p20)->vf41(*(int*)((char*)&tLocal145 + 16), *(int*)((char*)&tLocal145 + 20), *(int*)((char*)&tLocal145 + 24));
            break;
        case 49:
        {
                Object_14332EF70_31 tLocal146;
            tLocal146 = *(Object_14332EF70_31*)pLocal3;
            void* pLocal147 = sub_000000014334BF20((Object_14334BF20_5*)pArg1, (Object_14334BF20*)tLocal146.p10, 3, *(int*)((char*)&tLocal146 + 24), 12);
            if (pLocal147)
            {
                sub_00000001432FAEF0((Object_1432FAEF0*)(&tLocal1), (Object_1432FAEF0_1*)pArg1);
                ((Interface_14332EF70_2*)pArg1->p20)->vf42(pLocal147, *(int*)((char*)&tLocal146 + 24));
            }
            break;
        }
        case 50:
        {
                Object_14332EF70_62 tLocal148;
            tLocal148 = *(Object_14332EF70_62*)pLocal3;
            unsigned int nLocal149 = (unsigned int)strlen((const char*)tLocal148.p10);
            void* pLocal150 = sub_0000000140347B60(&pArg1->nD0);
            void* pLocal151 = sub_0000000140348280(&pArg1->nD0);
            sub_00000001415CAF60(&pArg1->nE8, &pLocal151);
            sub_000000014331C470(&pArg1->nD0, sub_0000000140347C40((Object_140347C40*)(&pArg1->nD0)), tLocal148.p10, &((Object_14332EF70_112*)(&((Object_14332EF70_113*)tLocal148.p10)->a01[nLocal149]))->n00);
            if (pLocal150 != sub_0000000140347B60(&pArg1->nD0))
            {
                unsigned long long nLocal152 = 0;
                for (; (void*)nLocal152 < sub_0000000142D4A2E0(&pArg1->n100); ++nLocal152)
                {
                    ((Object_14332EF70_114*)sub_0000000142D3C170(&pArg1->n100, (void*)nLocal152))->p00 = ((Object_1403880B0*)(&pArg1->nD0))->sub_00000001403880B0(((Object_14332EF70_115*)sub_00000001409C5080(&pArg1->nE8, (void*)nLocal152))->n00);
                }
            }
            void* pLocal153 = ((Object_1403880B0*)(&pArg1->nD0))->sub_00000001403880B0((unsigned long long)pLocal151);
            sub_0000000142D47EA0(&pArg1->n100, &pLocal153);
            if (pArg1->p30)
            {
                    Object_14332EF70_116 tLocal154;
                sub_0000000143327FD0(sub_000000014331DBF0(&tLocal154, pArg1, &nLocal149, &tLocal148));
            }
            sub_00000001433B7FA0((Object_1433B7FA0*)(&pArg1->p68->n2D0), pArg1->pC8, tLocal148.p10);
            break;
        }
        case 51:
        {
            if (pArg1->p30)
            {
                ((Interface_14332EF70_7*)pArg1->p30)->vf4();
            }
            void* pLocal155 = ((Object_14332EF70_117*)sub_0000000142F13940(&pArg1->nE8))->p00;
            sub_0000000143351A80(&pArg1->n100);
            sub_00000001403E5490((Object_1403E5490*)(&pArg1->nD0), pLocal155);
            sub_0000000142F15500(&pArg1->nE8);
            break;
        }
        case 52:
            Object_14332EF70_62 tLocal156;
            tLocal156 = *(Object_14332EF70_62*)pLocal3;
            if (pArg1->p30)
            {
                Object_14332EF70_119 tLocal157;
                sub_0000000143325780(sub_000000014331D520(&tLocal157, pArg1, &tLocal156));
            }
            break;
        case 53:
        {
                Object_14332EF70_31 tLocal158;
            tLocal158 = *(Object_14332EF70_31*)pLocal3;
            void* pLocal159 = ((Object_14332EF70_121*)sub_0000000143323AD0(&((Object_14332EF70_122*)tLocal158.p10)[(unsigned int)(*(unsigned char*)((char*)&tLocal158 + 24))] + 1, (void*)(unsigned long long)(unsigned int)(*(int*)((char*)&tLocal158 + 28))))->p00;
            ((Interface_14332EF70_2*)pArg1->p20)->vf27(pLocal159);
            ((Object_14332EF70_121*)sub_0000000143323AD0(&((Object_14332EF70_123*)tLocal158.p10)->n48, (void*)(unsigned long long)(unsigned int)(*(int*)((char*)&tLocal158 + 28))))->p00 = pLocal159;
            break;
        }
        case 54:
        {
                Object_14332EF70_31 tLocal160;
            tLocal160 = *(Object_14332EF70_31*)pLocal3;
            void* pLocal161 = ((Object_14332EF70_121*)sub_0000000143323AD0(&((Object_14332EF70_125*)tLocal160.p10)[(unsigned int)(*(unsigned char*)((char*)&tLocal160 + 24))] + 1, (void*)(unsigned long long)(unsigned int)(*(int*)((char*)&tLocal160 + 28))))->p00;
            ((Interface_14332EF70_2*)pArg1->p20)->vf28(pLocal161);
            break;
        }
        case 55:
        {
                Object_14332EF70_5 tLocal162;
            tLocal162 = *(Object_14332EF70_5*)pLocal3;
            Object_14332EF70_128* pLocal163 = (Object_14332EF70_128*)sub_000000014331BEF0(&pArg1->n118);
            void* pLocal164 = (void**)sub_0000000143350050(&tLocal162.p10->n48) + tLocal162.n20;
            pLocal163->p00 = tLocal162.p18;
            sub_000000014331AE70(&pLocal163->n10, pLocal164, (void**)pLocal164 + tLocal162.n24);
            pLocal163->n08 = tLocal162.n28;
            break;
        }
        case 56:
            Object_14332EF70_31 tLocal165;
            tLocal165 = *(Object_14332EF70_31*)pLocal3;
#line 4837 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
            D2_ASSERT_TEXT((void*)(unsigned long long)(unsigned int)(*(int*)((char*)&tLocal165 + 24)) < sub_0000000143352DC0(&((Object_14332EF70_130*)tLocal165.p10)->n30), "cmd.index < cmd.pool->disjoints.size()");
            ((Interface_14332EF70_2*)pArg1->p20)->vf27(((Object_14332EF70_121*)sub_0000000143323AD0(&((Object_14332EF70_130*)tLocal165.p10)->n30, (void*)(unsigned long long)(unsigned int)(*(int*)((char*)&tLocal165 + 24))))->p00);
            ((Interface_14332EF70_2*)pArg1->p20)->vf28(((Object_14332EF70_121*)sub_0000000143323AD0(&((Object_14332EF70_130*)tLocal165.p10)->n18, (void*)(unsigned long long)(unsigned int)(*(int*)((char*)&tLocal165 + 24) << 1)))->p00);
            break;
        case 57:
            Object_14332EF70_31 tLocal166;
            tLocal166 = *(Object_14332EF70_31*)pLocal3;
#line 4848 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
            D2_ASSERT_TEXT((void*)(unsigned long long)(unsigned int)(*(int*)((char*)&tLocal166 + 24)) < sub_0000000143352DC0(&((Object_14332EF70_132*)tLocal166.p10)->n30), "cmd.index < cmd.pool->disjoints.size()");
            ((Interface_14332EF70_2*)pArg1->p20)->vf28(((Object_14332EF70_121*)sub_0000000143323AD0(&((Object_14332EF70_132*)tLocal166.p10)->n18, (void*)(unsigned long long)(unsigned int)(*(int*)((char*)&tLocal166 + 24) * 2 + 1)))->p00);
            ((Interface_14332EF70_2*)pArg1->p20)->vf28(((Object_14332EF70_121*)sub_0000000143323AD0(&((Object_14332EF70_132*)tLocal166.p10)->n30, (void*)(unsigned long long)(unsigned int)(*(int*)((char*)&tLocal166 + 24))))->p00);
            break;
        case 58:
        {
                Object_14332EF70_5 tLocal167;
            tLocal167 = *(Object_14332EF70_5*)pLocal3;
            Object_14332EF70_134* pLocal168 = (Object_14332EF70_134*)sub_000000014331BFE0(&pArg1->n130);
            pLocal168->p00 = tLocal167.p10;
            pLocal168->p08 = tLocal167.p18;
            pLocal168->n10 = tLocal167.n20;
            pLocal168->n14 = tLocal167.n24;
            pLocal168->n18 = tLocal167.n28;
            break;
        }
        case 59:
            Object_14332EF70_31 tLocal169;
            tLocal169 = *(Object_14332EF70_31*)pLocal3;
            void* pLocal170;
            ((Interface_14332EF70_6*)pArg1->p70)->vf6(&pLocal170, tLocal169.p10, *(unsigned char*)((char*)&tLocal169 + 24));
            if (!sub_000000014101F7F0((unsigned char*)(&pLocal170)))
            {
                void* pLocal171;
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&pLocal171), 2, (void*)"pm_dx11::CmdQueueImpl<struct pm_dx11::CmdQueueTraits>::ExecuteReplayList", pLocal170, (void*)"BeginAFRUpdate Failed");
            }
            break;
        case 60:
            Object_14332EF70_62 tLocal172;
            tLocal172 = *(Object_14332EF70_62*)pLocal3;
            void* pLocal173;
            ((Interface_14332EF70_6*)pArg1->p70)->vf7(&pLocal173, tLocal172.p10);
            if (!sub_000000014101F7F0((unsigned char*)(&pLocal173)))
            {
                void* pLocal174;
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&pLocal174), 2, (void*)"pm_dx11::CmdQueueImpl<struct pm_dx11::CmdQueueTraits>::ExecuteReplayList", pLocal173, (void*)"BeginAFRUpdate Failed");
            }
            break;
        default:
        {
                void* pLocal176;
            void* pLocal175 = &pLocal176;
            sub_0000000143280880(sub_00000001432806B0(pArg1->p68), 2, 0, ((Object_14332EF70_137*)sub_000000014101D360((Object_14101D360*)pLocal175, 1))->p00, 1, (void*)"D3D11: missing op code: %u", pLocal3->n00);
#line 4889 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
            D2_ASSERT_TEXT(false, "false");
        }
        }
    }
}
