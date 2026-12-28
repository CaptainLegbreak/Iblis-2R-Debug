// Source/D2Client/UI/Widgets/SkillsTreePanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 24 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <intrin.h>
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/WidgetsPrivate.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct D2ButtonWidgetStrc;
struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct Elem_14B844D60;
struct Elem_14B844E30;
struct Handler_1406013D0;
struct Interface_143F45D90;
struct Interface_143F45D90_1;
struct Interface_143F45D90_2;
struct Interface_143F45D90_3;
struct Interface_143F45D90_4;
struct Interface_143F473C0;
struct Interface_143F473C0_1;
struct Interface_143F473C0_2;
struct Interface_143F473C0_3;
struct Interface_143F473C0_4;
struct Interface_143F48B60;
struct Object_14033A3B0;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_140385240;
struct Object_14038FF10;
struct Object_14040CB30;
struct Object_14040DFB0;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_140533650;
struct Object_140533780;
struct Object_14069E350;
struct Object_14069E520;
struct Object_14069E570;
struct Object_14069E570_1;
struct Object_14069E5D0;
struct Object_1406A3D40;
struct Object_1406A3D90;
struct Object_1406A3DF0;
struct Object_140728670;
struct Object_140741450;
struct Object_140741AD0;
struct Object_140744820;
struct Object_1408F6D80;
struct Object_1408F6D80_1;
struct Object_1408F6DB0;
struct Object_1409D5AE0;
struct Object_140FC3610;
struct Object_140FC3610_1;
struct Object_1415B00B0;
struct Object_1415B0380_1;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_1415B0AE0;
struct Object_1415B0BC0;
struct Object_1415B1300;
struct Object_1415B16D0;
struct Object_1415B1AB0_1;
struct Object_1415B5BF0;
struct Object_1415B6180;
struct Object_1415B8980;
struct Object_1415D8460_1;
struct Object_1415D9970;
struct Object_1415DAAE0;
struct Object_1415DAC90;
struct Object_1415E7760;
struct Object_1415EF2B0;
struct Object_1415FD020;
struct Object_1416B72A0;
struct Object_143F44670;
struct Object_143F44670_10;
struct Object_143F44670_1;
struct Object_143F44670_2;
struct Object_143F44670_3;
struct Object_143F44670_4;
struct Object_143F44670_5;
struct Object_143F44670_6;
struct Object_143F44670_7;
struct Object_143F44670_8;
struct Object_143F44670_9;
struct Object_143F44A80;
struct Object_143F44A80_1;
struct Object_143F44A80_2;
struct Object_143F44A80_3;
struct Object_143F44A80_4;
struct Object_143F459B0;
struct Object_143F45C90;
struct Object_143F45D90;
struct Object_143F45D90_10;
struct Object_143F45D90_11;
struct Object_143F45D90_12;
struct Object_143F45D90_13;
struct Object_143F45D90_14;
struct Object_143F45D90_15;
struct Object_143F45D90_16;
struct Object_143F45D90_17;
struct Object_143F45D90_18;
struct Object_143F45D90_19;
struct Object_143F45D90_1;
struct Object_143F45D90_20;
struct Object_143F45D90_21;
struct Object_143F45D90_22;
struct Object_143F45D90_23;
struct Object_143F45D90_24;
struct Object_143F45D90_25;
struct Object_143F45D90_26;
struct Object_143F45D90_2;
struct Object_143F45D90_3;
struct Object_143F45D90_4;
struct Object_143F45D90_5;
struct Object_143F45D90_6;
struct Object_143F45D90_7;
struct Object_143F45D90_8;
struct Object_143F45D90_9;
struct Object_143F473C0;
struct Object_143F473C0_10;
struct Object_143F473C0_11;
struct Object_143F473C0_12;
struct Object_143F473C0_14;
struct Object_143F473C0_1;
struct Object_143F473C0_2;
struct Object_143F473C0_3;
struct Object_143F473C0_4;
struct Object_143F473C0_5;
struct Object_143F473C0_6;
struct Object_143F473C0_7;
struct Object_143F473C0_9;
struct Object_143F482A0_1;
struct Object_143F48640;
struct Object_143F48640_2;
struct Object_143F48B60;
struct Object_143F48B60_1;
struct Object_143F4B0A0;
struct Object_143F4B2E0;
struct Object_143F4B2E0_1;
struct Object_143F4B2E0_2;
struct Object_143F4B2E0_3;
struct Object_143F4B970;
struct Object_143F4BA00;
struct Object_143F4BA20;
struct Object_143F4BA20_1;
struct Object_143F4C0C0;
struct PropertyStore;
struct StringView_1406013D0;
struct TypeField;
struct Widget;
struct sub_0000000140384160_Arg;
struct sub_00000001403C03E0_Pair;
struct sub_000000014040D6D0_Value;


struct Buffer
{
    char _unk0x00[0x28];
};
struct Elem_14B844D60
{
    Elem_14B844D60();   // 0x0000000143F4AA40
    ~Elem_14B844D60();   // 0x0000000143F4B080
    long long a[3];
};
struct Elem_14B844E30
{
    Elem_14B844E30();   // 0x0000000140590D10
    ~Elem_14B844E30();   // 0x00000001405910D0
    long long a[3];
};
struct Interface_143F45D90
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
    virtual void vf9(int);
    virtual void vf10(int);
};
struct Interface_143F45D90_1
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_143F45D90_2
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_143F45D90_3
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
    virtual void vf9(int);
    virtual void vf10(int);
};
struct Interface_143F45D90_4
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_143F473C0
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_143F473C0_1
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
    virtual void vf10(unsigned char);
};
struct Interface_143F473C0_2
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
    virtual void vf10(unsigned char);
};
struct Interface_143F473C0_3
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
    virtual void vf10(unsigned char);
};
struct Interface_143F473C0_4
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_143F48B60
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140385240
{
    Object_140385240(unsigned char);   // 0x0000000140385240
    Object_140385240(const Object_140385240&);
    void* _unk0x00[1];
};
struct Object_1409D5AE0
{
    D2SkillsTxt* p00;                       // 0x00
};
struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x188];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x13F];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x13F];
    unsigned char n410;                     // 0x410
    char _unk0x411[0x13F];
    unsigned char n550;                     // 0x550
    char _unk0x551[0x13F];
    unsigned char n690;                     // 0x690
    char _unk0x691[0x13F];
    int n7D0;                               // 0x7D0
    int n7D4;                               // 0x7D4
    int n7D8;                               // 0x7D8
    int n7DC;                               // 0x7DC
    int n7E0;                               // 0x7E0
    int n7E4;                               // 0x7E4
    int n7E8;                               // 0x7E8
    int n7EC;                               // 0x7EC
    float f7F0;                             // 0x7F0
    float f7F4;                             // 0x7F4
    float f7F8;                             // 0x7F8
    float f7FC;                             // 0x7FC
    float f800;                             // 0x800
    float f804;                             // 0x804
    float f808;                             // 0x808
    float f80C;                             // 0x80C
    float f810;                             // 0x810
    float f814;                             // 0x814
    float f818;                             // 0x818
    float f81C;                             // 0x81C
    int n820;                               // 0x820
    int n824;                               // 0x824
    int n828;                               // 0x828
    int n82C;                               // 0x82C
    int n830;                               // 0x830
    int n834;                               // 0x834
    int n838;                               // 0x838
    int n83C;                               // 0x83C
    int n840;                               // 0x840
    int n844;                               // 0x844
    int n848;                               // 0x848
    int n84C;                               // 0x84C
    int n850;                               // 0x850
    int n854;                               // 0x854
    int n858;                               // 0x858
    int n85C;                               // 0x85C
    unsigned char n860;                     // 0x860
    char _unk0x861[0xB];
    unsigned char n86C;                     // 0x86C
    char _unk0x86D[0x1F];
    unsigned char n88C;                     // 0x88C
    char _unk0x88D[0xB];
    unsigned char n898;                     // 0x898
    char _unk0x899[0x27];
    unsigned char n8C0;                     // 0x8C0
    char _unk0x8C1[0x7];
    unsigned char n8C8;                     // 0x8C8
    char _unk0x8C9[0xF];
    int n8D8;                               // 0x8D8
    int n8DC;                               // 0x8DC
    int n8E0;                               // 0x8E0
    int n8E4;                               // 0x8E4
    int n8E8;                               // 0x8E8
    int n8EC;                               // 0x8EC
    int n8F0;                               // 0x8F0
    int n8F4;                               // 0x8F4
    void* p8F8;                             // 0x8F8
    unsigned char n900;                     // 0x900
};
struct Object_1415FD020
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_143F44670
{
    void* _unk0x00[2];
};
struct Object_143F44670_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143F44670_10
{
    void* _unk0x00[2];
};
struct Object_143F44670_2
{
    int n00;                            // 0x00
};
struct Object_143F44670_3
{
    void* _unk0x00[5];
};
struct Object_143F44670_4
{
    char _unk0x00[0xA0];
    int nA0;                            // 0xA0
    char _unk0xA4[0x2C];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x67];
    unsigned char n138;                 // 0x138
    char _unk0x139[0x127];
};
struct Object_143F44670_5
{
    void* _unk0x00[2];
};
struct Object_143F44670_6
{
    void* _unk0x00[5];
};
struct Object_143F44670_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F44670_8
{
    void* _unk0x00[5];
};
struct Object_143F44670_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F44A80
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F44A80_1
{
    char _unk0x00[0x90];
};
struct Object_143F44A80_2
{
    char _unk0x00[0x90];
};
struct Object_143F44A80_3
{
    char _unk0x00[0x90];
};
struct Object_143F44A80_4
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143F459B0
{
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
};
struct Object_143F45C90
{
    long long _unk0x00[5];
};
struct Object_143F45D90_7
{
    long long _unk0x00[5];
};
struct Object_143F45D90_1
{
    long long _unk0x00[5];
};
struct Object_143F45D90_2
{
    long long _unk0x00[5];
};
struct Object_143F45D90_4
{
    long long _unk0x00[5];
};
struct Object_143F45D90_5
{
    long long _unk0x00[5];
};
struct Object_143F45D90
{
    char _unk0x00[0x168];
    int a168[6];
    int a180[4];
    Object_143F45D90_7 a190[8];
    Object_143F45D90_1 a2D0[8];
    Object_143F45D90_2 a410[8];
    Object_143F45D90_4 a550[8];
    Object_143F45D90_5 a690[8];
    char _unk0x7D0[0x20];
    unsigned char n7F0;                 // 0x7F0
    char _unk0x7F1[0x9B];
    unsigned char n88C;                 // 0x88C
    char _unk0x88D[0xB];
    unsigned char n898;                 // 0x898
    char _unk0x899[0x27];
    unsigned char n8C0;                 // 0x8C0
    char _unk0x8C1[0x7];
    unsigned char n8C8;                 // 0x8C8
    char _unk0x8C9[0x2F];
    void* p8F8;                         // 0x8F8
    unsigned char n900;                 // 0x900
};
struct Object_143F45D90_10
{
    void* _unk0x00[18];
};
struct Object_143F45D90_11
{
    void* _unk0x00[18];
};
struct Object_143F45D90_12
{
    void* _unk0x00[36];
};
struct Object_143F45D90_13
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F45D90_15
{
    long long _unk0x00[6];
};
struct Object_143F45D90_14
{
    Object_143F45D90_15 a00[3];
};
struct Object_143F45D90_16
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
};
struct Object_143F45D90_17
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_143F45D90_18
{
    long long _unk0x00[3];
};
struct Object_143F45D90_19
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
};
struct Object_143F45D90_20
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_143F45D90_21
{
    long long _unk0x00[3];
};
struct Object_143F45D90_22
{
    void* _unk0x00[3];
};
struct Object_143F45D90_23
{
};
struct Object_143F45D90_24
{
    void* p00;                          // 0x00
};
struct Object_143F45D90_25
{
    int n00;                            // 0x00
};
struct Object_143F45D90_26
{
};
struct alignas(8) Object_143F45D90_3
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
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[1];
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
    void* _unk0x60[16];
    unsigned char nE0;                  // 0xE0
    unsigned char _unk0xE1;
    unsigned short _unk0xE2;
    int _unk0xE4;
    void* _unk0xE8[16];
    unsigned char n168;                 // 0x168
    unsigned char _unk0x169;
    unsigned short _unk0x16A;
    int _unk0x16C;
    void* _unk0x170[17];
    unsigned char n1F8;                 // 0x1F8
    unsigned char _unk0x1F9;
    unsigned short _unk0x1FA;
    int _unk0x1FC;
    void* _unk0x200[17];
    unsigned char n288;                 // 0x288
    unsigned char _unk0x289;
    unsigned short _unk0x28A;
    int _unk0x28C;
    void* _unk0x290[4];
    unsigned char n2B0;                 // 0x2B0
    unsigned char _unk0x2B1;
    unsigned short _unk0x2B2;
    int _unk0x2B4;
    void* _unk0x2B8[4];
    unsigned char n2D8;                 // 0x2D8
    unsigned char _unk0x2D9;
    unsigned short _unk0x2DA;
    int _unk0x2DC;
    void* _unk0x2E0[5];
};
struct Object_143F45D90_6
{
    char _unk0x00[0x2];
    char n02;                           // 0x02
    char n03;                           // 0x03
    char n04;                           // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                  // 0x06
};
struct Object_143F45D90_8
{
    long long _unk0x00[2];
};
struct Object_143F45D90_9
{
    long long _unk0x00[17];
};
struct Object_143F473C0
{
    char _unk0x00[0x7D0];
    unsigned char n7D0;                 // 0x7D0
    char _unk0x7D1[0xF];
    unsigned char n7E0;                 // 0x7E0
    char _unk0x7E1[0xF];
    unsigned char n7F0;                 // 0x7F0
    char _unk0x7F1[0xF];
    unsigned char n800;                 // 0x800
    char _unk0x801[0xF];
    unsigned char n810;                 // 0x810
    char _unk0x811[0xF];
    unsigned char n820;                 // 0x820
    char _unk0x821[0xF];
    unsigned char n830;                 // 0x830
    char _unk0x831[0xF];
    unsigned char n840;                 // 0x840
    char _unk0x841[0xF];
    unsigned char n850;                 // 0x850
    char _unk0x851[0xF];
    int a860[3];
    int a86C[27];
    unsigned char n8D8;                 // 0x8D8
    char _unk0x8D9[0xF];
    unsigned char n8E8;                 // 0x8E8
    char _unk0x8E9[0x17];
    unsigned char n900;                 // 0x900
};
struct Object_143F473C0_1
{
    int n00;                            // 0x00
};
struct Object_143F473C0_10
{
    void* _unk0x00[2];
};
struct Object_143F473C0_11
{
    int n00;                            // 0x00
};
struct Object_143F473C0_12
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_143F473C0_14
{
    void* _unk0x00[2];
};
struct Object_143F473C0_2
{
    long long _unk0x00[2];
};
struct Object_143F473C0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143F473C0_4
{
    void* _unk0x00[2];
};
struct Object_143F473C0_5
{
    long long _unk0x00[5];
};
struct Object_143F473C0_6
{
    void* _unk0x00[2];
};
struct Object_143F473C0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x97];
};
struct Object_143F473C0_9
{
    long long _unk0x00[5];
};
struct Object_143F482A0_1
{
    char _unk0x00[0x5];
    char c05;                               // 0x05
};
struct Object_143F48640
{
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
};
struct Object_143F48640_2
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};
struct Object_143F48B60
{
    long long _unk0x00[5];
};
struct Object_143F48B60_1
{
    void* _unk0x00[2];
};
struct Object_143F4B0A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x188];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x13F];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x13F];
    unsigned char n410;                     // 0x410
    char _unk0x411[0x13F];
    unsigned char n550;                     // 0x550
    char _unk0x551[0x13F];
    unsigned char n690;                     // 0x690
    char _unk0x691[0x207];
    unsigned char n898;                     // 0x898
};
struct Object_143F4B2E0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int _unk0x24;
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    int n38;                            // 0x38
    int _unk0x3C;
};
struct Object_143F4B2E0_1
{
    int n00;                            // 0x00
};
struct Object_143F4B2E0_2
{
    int n00;                            // 0x00
};
struct Object_143F4B2E0_3
{
    int n00;                            // 0x00
};
struct Object_143F4B970
{
    char aData[0x908];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F4B970(void* pFirst, void* pSecond);   // 0x0000000143F4AA70
};
struct Object_143F4BA00
{
    char _unk0x00[0x67D];
    unsigned char n67D;                     // 0x67D
};
struct Object_143F4BA20_1
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_143F4BA20
{
    char _unk0x00[0x534];
    Object_143F4BA20_1 t534;                // 0x534
};
#pragma pack(pop)
struct Object_143F4C0C0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};
struct TypeField
{
    const char* szName;                     // 0x00
    int nType;                              // 0x08
    unsigned long long nOffset;             // 0x10
    void* pType;                            // 0x18
    int nKind;                              // 0x20
    int nIndex;                             // 0x24
    long long nExtra;                       // 0x28
};
struct Widget
{


    void OnMessage(void*);   // 0x00000001415B04B0
    void Draw_1415B0380();   // 0x00000001415B0380
    void* GetBoundingRectOfChildren(void*);   // 0x00000001415B0740
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct sub_0000000143F4B020
{
    sub_0000000143F4B020(void*);   // 0x0000000143F4B020
    ~sub_0000000143F4B020();   // 0x0000000143F4B1D0
    void* _unk0x00[1];
};

extern char g_00000001489C5ADF[];   // 0x00000001489C5ADF
extern char g_00000001489C68B0[];   // 0x00000001489C68B0
extern void* g_0000000149C90218;   // 0x0000000149C90218
extern int g_000000014B844D1C;   // 0x000000014B844D1C
extern char g_00000001489C5AD9[];   // 0x00000001489C5AD9
extern unsigned char g_00000001489C5ADE;   // 0x00000001489C5ADE
extern char g_00000001489C5ADD[];   // 0x00000001489C5ADD
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_00000001489C6730[];   // 0x00000001489C6730


void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
int sub_00000001404E7DE0(char (&)[32], const char*, ...);   // 0x00000001404E7DE0
// iblis: differs the caller's types

static void sub_0000000143F4B2E0(void* pArg1, void* pArg2, Object_143F4B2E0_1* pArg3, Object_143F4B2E0_3* pArg4);
static void* sub_0000000143F4B6D0(void* pArg1, void* pArg2, void* pArg3);
static void sub_0000000143F4B7A0(void** pArg1, Object_14069E350* pArg2);
Object_143F4B970* sub_0000000143F4B970(void* pOwner, void* pFirst, void* pSecond);

extern "C" unsigned long long strlen(const char*);

// 0x0000000143F44670
void SkillsTreePanel_Draw(Object_143F44670_1* pArg1)
{
    Object_143F44670 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001489C68B0, 1);
    unsigned long long nLocal2 = strlen((const char*)c_str(&pArg1->n08));
    void* pLocal3 = c_str(&pArg1->n08);
    sub_000000014069E5D0((Object_14069E5D0*)(&tLocal1), pLocal3, nLocal2);
    Draw_1415B0380((Object_1415B0380_1*)pArg1);
    void* pLocal4 = sub_0000000143F45C90(pArg1, g_000000014B844D1C);
    if (pLocal4)
    {
        void* pLocal5 = sub_00000001415B16D0((Object_1415B16D0*)pLocal4, g_0000000149C90218);
        if (pLocal5 && g_000000014B844D1C != 3)
        {
            unsigned int nLocal6 = 0;
            for (; (void*)(unsigned long long)nLocal6 < sub_000000014069E350((Object_14069E350*)pLocal5); ++nLocal6)
            {
                void* pLocal7 = sub_00000001406A2CB0(pLocal5, nLocal6);
                if (sub_00000001415E72B0(pLocal7) || sub_00000001415E72F0((D2UIWidgetStrc*)pLocal7))
                {
                    void* pLocal8 = UnitGetControl(UnitGetControlIndex());
                    int nLocal9 = ((Object_143F44670_2*)sub_00000001404C5B80(sub_00000001416C6200(pLocal7)))->n00;
                    void* pLocal10 = sub_00000001409D4A50(pLocal8, nLocal9, -1);
                    int nLocal11 = SkillsGetLevel((UNIT*)pLocal8, (Object_1409D5AE0*)pLocal10, 1, 0);
                    Object_143F44670_3 tLocal12;
                    sub_0000000140339830(&tLocal12);
                    Object_143F44670_4 tLocal13;
                    sub_000000014040DFB0((Object_14040DFB0*)(&tLocal13));
                    tLocal13.nD0 = 0;
                    tLocal13.n138 = 0;
                    Object_143F44670_5 tLocal14;
                    sub_000000014069E3F0(pLocal7, &tLocal14);
                    if ((nLocal11 > 0 && !SkillsGetLevel((UNIT*)pLocal8, (Object_1409D5AE0*)pLocal10, 0, 0)) || !sub_00000001406A3D40((Object_1406A3D40*)pLocal7))
                    {
                        Object_143F44670_6 tLocal15;
                        String_000000014005D040(&tLocal12, sub_00000001408485D0(&tLocal15, pLocal8, nLocal9, nLocal11, 0));
                        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal15));
                        Object_143F44670_7 tLocal16;
                        tLocal16.n00 = -24;
                        tLocal16.n04 = 3;
                        void* pLocal18;
                        void* pLocal17 = sub_00000001403576C0((Object_1403576C0_1*)sub_000000014041E570((Object_14041E570_1*)(&tLocal14), (Object_14041E570*)(&pLocal18)), (Object_1403576C0_2*)(&tLocal16));
                        sub_0000000140728670((Object_140728670*)(&tLocal14), pLocal17);
                    }
                    else
                    {
                        Object_143F44670_8 tLocal19;
                        String_000000014005D040(&tLocal12, sub_0000000140848EA0(&tLocal19, pLocal8, nLocal9, nLocal11, 0));
                        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal19));
                        Object_143F44670_9 tLocal20;
                        tLocal20.n00 = 0;
                        tLocal20.n04 = 3;
                        void* pLocal22;
                        void* pLocal21 = sub_00000001403576C0((Object_1403576C0_1*)sub_000000014041E570((Object_14041E570_1*)(&tLocal14), (Object_14041E570*)(&pLocal22)), (Object_1403576C0_2*)(&tLocal20));
                        sub_0000000140728670((Object_140728670*)(&tLocal14), pLocal21);
                        tLocal13.nA0 = 1;
                    }
                    Object_143F44670_10 tLocal23;
                    tLocal23 = *(Object_143F44670_10*)(&tLocal14);
                    void* pLocal24 = c_str(&tLocal12);
                    ((void(*)(void*, Object_143F44670_10, void*, void*))sub_000000014158FB40)(pLocal24, tLocal23, &tLocal13, g_00000001489C5ADF);
                    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal12));
                }
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000143F44A80
void sub_0000000143F44A80(Widget* pArg1, Object_143F44A80* pArg2)
{
    Object_143F44A80* pLocal1 = pArg2;
    Object_143F44A80_1 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"SkillsTreePanelMessage", (void*)22)))
    {
        int nLocal3;
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0xBC834954EDE7018FULL:
            sub_0000000143F481F0(pArg1, sub_0000000143A6B4B0((char const*)sub_0000000140F86460(pArg2)));
            break;
        case 0x290E587494892995ULL:
            nLocal3 = *(int*)sub_00000001404C5B80(pArg2);
            if (sub_0000000143F48510(nLocal3))
            {
                if (OsInputIsKeyDown(16))
                    sub_0000000140481BD0(59, (unsigned short)nLocal3, 0xFFFF);
                else
                    sub_0000000140481BD0(59, (unsigned short)nLocal3, 0);
            }
            break;
        case 0x96F13E7C4B67D119ULL:
            if (sub_0000000140512850() & 0x800000)
                sub_0000000140481EC0(57, -1);
            break;
        case 0x5E8250FB85D64C23ULL:
            sub_0000000140403610(4, false);
        }
        return;
    }
    Object_143F44A80* pLocal4 = pArg2;
    Object_143F44A80_2 tLocal5;
    if (sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal5, (void*)"InputMessage", (void*)12)))
    {
        bool bLocal6 = false;
        void* pLocal7 = &pArg2->n88;
        Object_143F44A80_3 tLocal8;
        if (sub_00000001403670A0(pLocal7, sub_000000014035B680_Arg(&tLocal8, (void*)"ControllerActionBegin", (void*)21)))
        {
            Object_143F44A80_4* pLocal9 = (Object_143F44A80_4*)sub_0000000140699530(pArg2);
            switch (pLocal9->n10)
            {
            case 7:
                sub_0000000143F481F0(pArg1, g_000000014B844D1C > 0 ? g_000000014B844D1C - 1 : 3);
                bLocal6 = true;
                break;
            case 8:
                sub_0000000143F481F0(pArg1, g_000000014B844D1C < 3 ? g_000000014B844D1C + 1 : 0);
                bLocal6 = true;
                break;
            case 1:
                bLocal6 = sub_00000001415B5DE0(pArg1) && !sub_000000014158EA50() && sub_0000000143F489A0(pArg1);
            }
        }
        if (bLocal6)
        {
            sub_000000014158F900();
            return;
        }
        pArg1->OnMessage(pArg2);
    }
}

// 0x0000000143F44E00
void sub_0000000143F44E00(void* pArg1)
{
    if (UISystem::GetRenderingToHD())
    {
        void* pLocal1 = sub_0000000143F4A1D0((void*)"HUDPanel");
        if (pLocal1)
            sub_0000000143F95AE0(pLocal1);
    }
    if (sub_0000000140336790())
        sub_0000000143F45C40(pArg1);
    OnClosed(pArg1);
}

// 0x0000000143F44E70
void* sub_0000000143F44E70()
{
#line 57 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillsTreePanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "skillRow", TYPE_NONE(0), 360, nullptr, 4, 6, -1 },
        { "skillColumn", TYPE_NONE(0), 384, nullptr, 4, 3, -1 },
        { "skillButtonFile", TYPE_NONE(3), 400, nullptr, 40, 8, -1 },
        { "skillBackgroundFile", TYPE_NONE(3), 720, nullptr, 40, 8, -1 },
        { "textTab0", TYPE_NONE(3), 1040, nullptr, 40, 8, -1 },
        { "textTab1", TYPE_NONE(3), 1360, nullptr, 40, 8, -1 },
        { "textTab2", TYPE_NONE(3), 1680, nullptr, 40, 8, -1 },
        { "lockedColor", 4, 2000, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "grantedColor", 4, 2016, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "disabledButtonTint", 4, 2032, TYPE_OF("Color"), 16, -1, -1 },
        { "hoverButtonTint", 4, 2048, TYPE_OF("Color"), 16, -1, -1 },
        { "grantedButtonTint", 4, 2064, TYPE_OF("Color"), 16, -1, -1 },
        { "activeTabFontColor", 4, 2080, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "inactiveTabFontColor", 4, 2096, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "cancelPositionX", TYPE_NONE(0), 2144, nullptr, 4, 3, -1 },
        { "cancelPositionCode", TYPE_NONE(0), 2156, nullptr, 4, 8, -1 },
        { "skillButtonPadding", 4, 2188, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "focusIndicatorFilename", TYPE_NONE(3), 2200, nullptr, 40, -1, -1 },
        { "focusIndicatorOffset", 4, 2240, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "focusIndicatorPadding", 4, 2248, TYPE_OF("IntRectMargin"), 16, -1, -1 },
        { "skillChoicesRemainingActiveFontColor", 4, 2112, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "skillChoicesRemainingInactiveFontColor", 4, 2128, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F4B020 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x0000000143F459B0
void sub_0000000143F459B0(void* pArg1)
{
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        bool bLocal2 = false;
        if (g_000000014B844D1C != 3 && sub_00000001415B5DE0(pArg1))
        {
            void* pLocal3 = sub_00000001406991F0(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
            if (pLocal3 && sub_00000001406A37C0(&((Object_143F459B0*)sub_00000001416C6200(pLocal3))->n110))
            {
                int nLocal4 = *(int*)sub_00000001404C5B80(sub_00000001416C6200(pLocal3));
                bLocal2 = sub_0000000143F48510(nLocal4);
            }
        }
        if (bLocal2)
        {
            Buffer tLocal5;
            StringView_1406013D0 tLocal6;
            unsigned char nLocal7;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal6, (void const*)c_str(sub_000000014376CC50(&tLocal5, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"ControllerPromptHoldFormatStringStandalone")), ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"ControllerPromptAssignSkillPoint")))), (unsigned long long)sub_0000000140335370(&nLocal7));
            sub_00000001415DE3C0(pLocal1, 0, (StringView_1406013D0 const*)(&tLocal6));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal6));
            ((void(*)(Buffer&))FreeBuffer)(tLocal5);
        }
        else
            sub_00000001415DE6A0(pLocal1, 0);
        if (sub_00000001415B5DE0(pArg1) && sub_0000000143F48640(pArg1, nullptr, nullptr, nullptr))
        {
            StringView_1406013D0 tLocal8;
            unsigned char nLocal9;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal8, (void const*)((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"ControllerPromptBindSkillButton")), (unsigned long long)sub_0000000140335370(&nLocal9));
            sub_00000001415DE3C0(pLocal1, 1, (StringView_1406013D0 const*)(&tLocal8));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal8));
            return;
        }
        sub_00000001415DE6A0(pLocal1, 1);
    }
}

// 0x0000000143F45C40
void sub_0000000143F45C40(void* pArg1)
{
    void* pLocal1 = sub_00000001406B4530();
    if (pLocal1)
    {
        sub_00000001415DE6A0(pLocal1, 0);
        sub_00000001415DE6A0(pLocal1, 1);
    }
}

// 0x0000000143F45C90
void* sub_0000000143F45C90(void* pArg1, int nArg2)
{
    Object_143F45C90 tLocal2;
    void* pLocal1 = sub_0000000143F4A190(pArg1, c_str(sub_000000014376CC50(&tLocal2, (void*)"Tab%d", nArg2)));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal2));
    return pLocal1;
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C5E0(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000143F45D90
void sub_0000000143F45D90(Object_143F45D90* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    int nLocal2 = UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillsTreePanel.cpp", 302);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal1);
    void* pLocal4 = sub_0000000140366710(pArg1, (void*)"Background");
    if (pLocal4)
    {
        sub_00000001415B8980((Object_1415B8980*)pLocal4, &pArg1->a2D0[nLocal2]);
    }
    void* templateCounter = sub_000000014069D660(pArg1, (void*)"CounterTemplate");
#line 312 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillsTreePanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(templateCounter, "templateCounter", "Layout for Template doesn't have TextBoxWidget Counter.");
    ((Interface_143F45D90*)templateCounter)->vf10(0);
    ((Interface_143F45D90*)templateCounter)->vf9(0);
    void* pLocal6 = sub_0000000143F45D10(pArg1, 0);
    Object_143F45D90_3 tLocal8;
    if (pLocal6)
    {
        void* pLocal7 = &pArg1->a410[nLocal2];
        ((sub_00000001403C03E0_Pair*)pLocal7)->Make(&tLocal8.n18);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal6, &tLocal8.n18);
        if (sub_00000001415EF2B0((Object_1415EF2B0*)pLocal6))
        {
            void* pLocal9 = sub_0000000143F45C90(pArg1, 0);
            sub_000000014072C340(pLocal9, &pArg1->a410[nLocal2]);
        }
    }
    void* pLocal10 = sub_0000000143F45D10(pArg1, 1);
    if (pLocal10)
    {
        void* pLocal11 = &pArg1->a550[nLocal2];
        ((sub_00000001403C03E0_Pair*)pLocal11)->Make(&tLocal8.n28);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal10, &tLocal8.n28);
        if (sub_00000001415EF2B0((Object_1415EF2B0*)pLocal10))
        {
            void* pLocal12 = sub_0000000143F45C90(pArg1, 1);
            sub_000000014072C340(pLocal12, &pArg1->a550[nLocal2]);
        }
    }
    void* pLocal13 = sub_0000000143F45D10(pArg1, 2);
    if (pLocal13)
    {
        void* pLocal14 = &pArg1->a690[nLocal2];
        ((sub_00000001403C03E0_Pair*)pLocal14)->Make(&tLocal8.n38);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal13, &tLocal8.n38);
        if (sub_00000001415EF2B0((Object_1415EF2B0*)pLocal13))
        {
            void* pLocal15 = sub_0000000143F45C90(pArg1, 2);
            sub_000000014072C340(pLocal15, &pArg1->a690[nLocal2]);
        }
    }
    if (sub_0000000140336790())
    {
        sub_00000001415B6180((Object_1415B6180*)pArg1);
    }
    unsigned char nLocal16;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal8.n2D8, sub_00000001406A3D90((Object_1406A3D90*)pArg1) ? (void*)sub_0000000140699950(sub_00000001406A3D90((Object_1406A3D90*)pArg1)) : (void*)g_00000001489C5AD9, (unsigned long long)sub_0000000140335370(&nLocal16));
    int nLocal17 = 0;
    for (; nLocal17 < 3; ++nLocal17)
    {
        void* pLocal18 = sub_0000000143F45C90(pArg1, nLocal17);
        if (pLocal18)
        {
            sub_00000001415B1930(pLocal18, g_0000000149C90218);
            void* pLocal19 = ((void*(*)(void*))sub_0000000140367000)((void*)136);
            void* pLocal20 = pLocal19 ? Base_14064A530((Object_1415B00B0*)pLocal19, g_0000000149C90218, pLocal18) : 0;
            ((Interface_143F45D90_1*)pLocal20)->vf1();
            sub_00000001415B1300((Object_1415B1300*)pLocal18, pLocal20);
            void* pLocal21 = sub_0000000140366710(pLocal18, (void*)"Background");
            if (pLocal21)
            {
                sub_00000001415B8980((Object_1415B8980*)pLocal21, &pArg1->a2D0[nLocal2]);
            }
            Object_143F45D90_14 tLocal22 = {};
            int nLocal23 = 0;
            for (; nLocal23 < SKILLS_GetPlayerSkillCount(nLocal3, nLocal2); ++nLocal23)
            {
                int nLocal24 = SKILLS_GetClassSkillId(nLocal3, nLocal2, nLocal23);
                Object_143F45D90_6* pLocal25 = (Object_143F45D90_6*)sub_000000014038E6C0(nLocal3, nLocal24);
                int nLocal26 = 3 - nLocal17;
                if (pLocal25->n02 == nLocal26)
                {
                    int nLocal27 = ((pLocal25->n04 > 1 ? pLocal25->n04 : 1) < 3 ? (pLocal25->n04 > 1 ? pLocal25->n04 : 1) : 3) - 1;
                    int nLocal28 = ((pLocal25->n03 > 1 ? pLocal25->n03 : 1) < 6 ? (pLocal25->n03 > 1 ? pLocal25->n03 : 1) : 6) - 1;
                    sub_0000000140339830(&tLocal8.n288);
                    sub_00000001404109E0(&tLocal8.n288, (void*)"SkillButton%d %d,%d", nLocal26, nLocal27, nLocal28);
                    void* pLocal29 = ((void*(*)(void*))sub_0000000140367000)((void*)2952);
                    void* pLocal31;
                    if (pLocal29)
                    {
                        void* pLocal30 = c_str(&tLocal8.n288);
                        pLocal31 = sub_00000001415D9970((Object_1415D9970*)pLocal29, pLocal30, pLocal20);
                    }
                    else
                    {
                        pLocal31 = 0;
                    }
                    void* pLocal32 = pLocal31;
                    sub_0000000140744820((Object_140744820*)pLocal32, &pArg1->a190[nLocal2]);
                    void* pLocal34;
                    void* pLocal33 = &pLocal34;
                    void* pLocal35 = sub_0000000140385240((Object_140385240*)pLocal33, g_00000001489C5ADE);
                    ((void(*)(D2UIWidgetStrc*, int, int, Object_140385240, void*))sub_00000001415DAFF0)((D2UIWidgetStrc*)pLocal32, pLocal25->n06, pLocal25->n06 + 1, Object_140385240(g_00000001489C5ADE), pLocal35);
                    *(Object_143F45D90_8*)(&tLocal8.n48) = *(Object_143F45D90_8*)(&pArg1->n7F0);
                    sub_00000001408F6D80((Object_1408F6D80*)pLocal32, (Object_1408F6D80_1*)(&tLocal8.n48));
                    Object_143F45D90_10 tLocal36;
                    *(Object_143F45D90_9*)(&tLocal8.n58) = *(Object_143F45D90_9*)sub_000000014035B680_Arg(&tLocal36, (void*)"UseSkillPoint", (void*)13);
                    Object_143F45D90_11 tLocal37;
                    *(Object_143F45D90_9*)(&tLocal8.nE0) = *(Object_143F45D90_9*)sub_000000014035B680_Arg(&tLocal37, (void*)"SkillsTreePanelMessage", (void*)22);
                    *(Object_143F45D90_9*)(&tLocal8.n168) = *(Object_143F45D90_9*)(&tLocal8.n58);
                    *(Object_143F45D90_9*)(&tLocal8.n1F8) = *(Object_143F45D90_9*)(&tLocal8.nE0);
                    Object_143F45D90_12 tLocal38;
                    ((void*(*)(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*))sub_0000000140355A80)((Object_140355A80*)(&tLocal38), (Object_140355A80_3*)(&tLocal8.n1F8), (Object_140355A80_4*)(&tLocal8.n168));
                    sub_000000014040CB30((Object_14040CB30*)(&tLocal38), &nLocal24);
                    sub_00000001406A3DF0((Object_1406A3DF0*)pLocal32, sub_00000001406A3090(&tLocal38));
                    Object_143F45D90_13 tLocal39;
                    tLocal39.n00 = pArg1->a180[nLocal27];
                    tLocal39.n04 = pArg1->a168[nLocal28];
                    ((Object_1415B0AE0*)pLocal32)->sub_00000001415B0AE0((void**)(&tLocal39));
                    unsigned char nLocal40;
                    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal8.n2B0, (void const*)"drop", (unsigned long long)sub_0000000140335370(&nLocal40));
                    sub_00000001415FD020((Object_1415FD020*)pLocal32, &tLocal8.n2B0);
                    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal8.n2B0));
                    sub_00000001415E7760((Object_1415E7760*)pLocal32, &pArg1->n898);
                    sub_0000000140FC3610((Object_140FC3610*)pLocal32, (Object_140FC3610_1*)(&pArg1->n8C0));
                    sub_0000000143F4BA20((Object_143F4BA20*)pLocal32, (Object_143F4BA20_1*)(&pArg1->n8C8));
                    sub_0000000143F4BA00((Object_143F4BA00*)pLocal32, 1);
                    ((Interface_143F45D90_2*)pLocal32)->vf1();
                    sub_0000000140727640(pLocal32, templateCounter, (void*)"Counter");
                    if (pArg1->p8F8)
                    {
                        void* pLocal41 = pArg1->p8F8;
                        void* pLocal42 = sub_00000001406994F0(pLocal41, (void*)"HotkeyText");
                        if (pLocal42)
                        {
                            sub_0000000140727640(pLocal32, pLocal42, (void*)"HotkeyText");
                        }
                    }
                    sub_00000001415B1300((Object_1415B1300*)pLocal20, pLocal32);
                    ((long long*)(&tLocal22.a00[nLocal27]))[nLocal28] = (long long)pLocal32;
                    sub_0000000140356B90((Object_140356B90*)(&tLocal38));
                    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal8.n288));
                }
            }
        }
    }
    pArg1->n900 = 0;
    void* pLocal43 = FindDescendant((Widget*)pArg1, "ItemHeader");
    if (pLocal43)
    {
        ((Interface_143F45D90_3*)pLocal43)->vf9(0);
        ((Interface_143F45D90_3*)pLocal43)->vf10(0);
    }
    void* pLocal44 = sub_000000014072BAA0(pArg1, (void*)"Tab3");
    if (pLocal44)
    {
        void* pLocal45 = sub_0000000143F45D10(pArg1, 3);
        if (pLocal45)
        {
            sub_00000001415D8E20(pLocal45);
            if (sub_00000001415EF2B0((Object_1415EF2B0*)pLocal45))
            {
                sub_000000014072C340(pLocal44, sub_00000001415EF2D0(pLocal45));
            }
        }
        void* pLocal46 = sub_0000000140366710(pLocal44, (void*)"Background");
        if (pLocal46)
        {
            sub_00000001415B8980((Object_1415B8980*)pLocal46, &pArg1->a2D0[nLocal2]);
        }
        int nLocal47 = UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillsTreePanel.cpp", 435);
        void* pLocal48 = UISystem::GetPropertyStore();
        int nLocal49 = sub_0000000140743640(pLocal48, (void*)0x7D8F57E3857C067DULL);
        static Elem_14B844D60 s_t14B844D60[7];
        Object_143F45D90_16* pLocal50 = (Object_143F45D90_16*)(s_t14B844D60);
        Object_143F45D90_17* pLocal51 = (Object_143F45D90_17*)pLocal50;
        void* pLocal52 = &pLocal50->nA8;
        for (; pLocal51 != pLocal52; pLocal51 = (Object_143F45D90_17*)(&pLocal51->n18))
        {
            void* pLocal53 = pLocal51;
            sub_0000000143F4BE10(pLocal53);
        }
        void* pLocal54 = UNITS_GetStartSkill((UNIT*)pLocal1);
        for (; pLocal54; pLocal54 = SKILLS_GetNextSkill((D2SkillStrc*)pLocal54))
        {
            int nLocal55 = sub_0000000143F482A0((D2SkillStrc*)pLocal54, nLocal49 == 1 ? true : false, nLocal47);
            if (nLocal55 > 0 && nLocal55 < 7 && sub_0000000140741610(sub_00000001409D54B0(pLocal54, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillsTreePanel.cpp", 451)))
            {
                void* pLocal56 = (Object_143F45D90_18*)(s_t14B844D60) + nLocal55;
                sub_0000000143F4BF40(pLocal56, &pLocal54);
            }
        }
        static Elem_14B844E30 s_t14B844E30[7];
        Object_143F45D90_19* pLocal57 = (Object_143F45D90_19*)(s_t14B844E30);
        Object_143F45D90_20* pLocal58 = (Object_143F45D90_20*)pLocal57;
        void* pLocal59 = &pLocal57->nA8;
        for (; pLocal58 != pLocal59; pLocal58 = (Object_143F45D90_20*)(&pLocal58->n18))
        {
            void* pLocal60 = pLocal58;
            sub_0000000143F4BE70(pLocal60);
        }
        void* pLocal61 = &((Object_143F45D90_21*)(s_t14B844E30))[3];
        int nLocal62 = 357;
        sub_0000000140593E60(pLocal61, &nLocal62);
        void* pLocal63 = &((Object_143F45D90_21*)(s_t14B844E30))[3];
        int nLocal64 = 358;
        sub_0000000140593E60(pLocal63, &nLocal64);
        void* pLocal65 = &((Object_143F45D90_21*)(s_t14B844E30))[3];
        int nLocal66 = 370;
        sub_0000000140593E60(pLocal65, &nLocal66);
        void* pLocal67 = &((Object_143F45D90_21*)(s_t14B844E30))[3];
        int nLocal68 = 360;
        sub_0000000140593E60(pLocal67, &nLocal68);
        void* pLocal69 = &((Object_143F45D90_21*)(s_t14B844E30))[4];
        int nLocal70 = 359;
        sub_0000000140593E60(pLocal69, &nLocal70);
        void* pLocal71 = &((Object_143F45D90_21*)(s_t14B844E30))[3];
        int nLocal72 = 361;
        sub_0000000140593E60(pLocal71, &nLocal72);
        void* pLocal73 = &((Object_143F45D90_21*)(s_t14B844E30))[3];
        int nLocal74 = 362;
        sub_0000000140593E60(pLocal73, &nLocal74);
        void* pLocal75 = &((Object_143F45D90_21*)(s_t14B844E30))[3];
        int nLocal76 = 363;
        sub_0000000140593E60(pLocal75, &nLocal76);
        void* pLocal77 = &((Object_143F45D90_21*)(s_t14B844E30))[3];
        int nLocal78 = 364;
        sub_0000000140593E60(pLocal77, &nLocal78);
        void* pLocal79 = sub_00000001415B16D0((Object_1415B16D0*)pLocal44, (void*)"CommonSkillsContainer");
        void* pLocal80 = sub_00000001415B16D0((Object_1415B16D0*)pLocal44, (void*)"ItemSkillsContainer");
        if (pArg1->p8F8 && pLocal79 && pLocal80)
        {
            DeleteChildren((Object_1415B1AB0_1*)pLocal79);
            DeleteChildren((Object_1415B1AB0_1*)pLocal80);
            void* pLocal81 = pLocal79;
            Object_143F45D90_23 tLocal88 = {};
            int nLocal82 = 3;
            for (; nLocal82 < 7; ++nLocal82)
            {
                if (nLocal82 == 4 && !pArg1->n900)
                {
                    pArg1->n900 = 1;
                    void* pLocal83 = FindDescendant((Widget*)pArg1, "ItemHeader");
                    if (pLocal83)
                    {
                        ((Interface_143F45D90_4*)pLocal83)->vf9(1);
                        ((Interface_143F45D90_4*)pLocal83)->vf10(1);
                    }
                    pLocal81 = pLocal80;
                }
                Object_143F45D90_22 tLocal84;
                sub_0000000143F4A9C0(&tLocal84, (Object_143F45D90_18*)(s_t14B844D60) + nLocal82);
                void* pLocal85;
                sub_0000000143F4C070(&tLocal84, &pLocal85);
                void* pLocal86;
                for (; sub_0000000143F49F10(&pLocal85, sub_0000000143F4C110(&tLocal84, &pLocal86)); sub_0000000143F4B280(&pLocal85))
                {
                    void* pLocal87 = sub_0000000143F4B6D0(&tLocal88, pLocal81, pArg1->p8F8);
                    unsigned char nLocal89 = (unsigned char)sub_0000000140741450((Object_140741450*)pLocal87, ((Object_143F45D90_24*)sub_0000000143F4B200(&pLocal85))->p00, nLocal49);
                    sub_0000000140740770((Object_140740770*)pLocal87, ((Object_143F45D90_24*)sub_0000000143F4B200(&pLocal85))->p00, nLocal89);
                }
                void* pLocal90 = (Object_143F45D90_21*)(s_t14B844E30) + nLocal82;
                void* pLocal91;
                sub_0000000143F4C0C0((Object_143F4C0C0*)pLocal90, &pLocal91);
                for (; sub_0000000143F49F70(&pLocal91, sub_0000000143F4C150(pLocal90, &tLocal8)); sub_0000000143F4B2B0(&pLocal91))
                {
                    void* pLocal92 = sub_0000000143F4B6D0(&tLocal88, pLocal81, pArg1->p8F8);
                    sub_0000000140741020((Object_140741AD0*)pLocal92, ((Object_143F45D90_25*)sub_0000000143F4B240(&pLocal91))->n00);
                }
                sub_0000000143F4B080(&tLocal84);
            }
            Object_143F45D90_26 tLocal94 = {};
            void* pLocal93 = pArg1->p8F8;
            sub_0000000143F4B2E0(&tLocal94, pLocal79, (Object_143F4B2E0_1*)sub_000000014069E4D0(pLocal93, &tLocal8.n08), (Object_143F4B2E0_3*)(&pArg1->n88C));
            void* pLocal95 = pArg1->p8F8;
            sub_0000000143F4B2E0(&tLocal94, pLocal80, (Object_143F4B2E0_1*)sub_000000014069E4D0(pLocal95, &tLocal8.n10), (Object_143F4B2E0_3*)(&pArg1->n88C));
        }
    }
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal8.n2D8));
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143F473C0
void sub_0000000143F473C0(Object_143F473C0* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    int nLocal2 = UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillsTreePanel.cpp", 789);
    int nLocal3 = pArg1->a86C[nLocal2];
    int nLocal4 = 0;
    for (; nLocal4 < g_000000014B844D1C; ++nLocal4)
    {
        nLocal3 = nLocal3 / 10;
    }
    int nLocal5 = 2;
    int nLocal6 = 0;
    int nLocal7 = 0;
    int nLocal8 = nLocal3 % 10 - 1;
    nLocal3 = ((Object_143F473C0_1*)sub_0000000140352A80(bcMax(&nLocal8, &nLocal7), &nLocal6, &nLocal5))->n00;
    void* pLocal9 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"Cancel");
    if (pLocal9)
    {
        sub_00000001415B0BC0((Object_1415B0BC0*)pLocal9, pArg1->a860[nLocal3]);
        ((Interface_143F473C0*)pLocal9)->vf1();
    }
    int nLocal10 = 0;
    for (; nLocal10 < 4; ++nLocal10)
    {
        void* pLocal11 = sub_0000000143F45C90(pArg1, nLocal10);
        if (pLocal11)
        {
            sub_00000001416B72A0((Object_1416B72A0*)pLocal11, nLocal10 == g_000000014B844D1C ? true : false);
        }
        void* pLocal12 = sub_0000000143F45D10(pArg1, nLocal10);
        if (pLocal12)
        {
            void* pLocal13 = nLocal10 == g_000000014B844D1C ? (void*)(&pArg1->n820) : (void*)(&pArg1->n830);
            *(Object_143F473C0_2*)(&((Object_143F473C0_3*)sub_000000014069E520((Object_14069E520*)pLocal12))->n08) = *(Object_143F473C0_2*)pLocal13;
        }
    }
    void* pLocal14 = sub_00000001406994F0(pArg1, (void*)"SkillCounter");
    int nLocal15 = STATLIST_GetUnitBaseStat((UNIT*)pLocal1, 5, 0);
    if (pLocal14 && g_000000014B844D1C != 3)
    {
        ((Interface_143F473C0_1*)pLocal14)->vf10(1);
        void* pLocal16 = sub_00000001406994F0(pArg1, (void*)"SkillChoicesRemaining");
        if (pLocal16)
        {
            ((Interface_143F473C0_2*)pLocal16)->vf10(1);
        }
        if (UISystem::GetRenderingToHD())
        {
            Object_143F473C0_4 tLocal18;
            void* pLocal17 = &tLocal18;
            void* pLocal19 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal17, nLocal15 == 1 ? (void*)"SkillTreeSkillChoicesRemainingSingular" : (void*)"SkillTreeSkillChoicesRemainingPlural"));
            Object_143F473C0_5 tLocal20;
            sub_0000000140339830(&tLocal20);
            sub_00000001404109E0(&tLocal20, pLocal19, nLocal15);
            Object_143F473C0_6 tLocal21;
            ((sub_00000001403C03E0_Pair*)(&tLocal20))->Make(&tLocal21);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal14, &tLocal21);
            Object_143F473C0_7 tLocal22;
            tLocal22 = *(Object_143F473C0_7*)sub_000000014069E520((Object_14069E520*)pLocal14);
            if (nLocal15 > 0)
            {
                *(Object_143F473C0_2*)(&tLocal22.n08) = *(Object_143F473C0_2*)(&pArg1->n840);
            }
            else
            {
                *(Object_143F473C0_2*)(&tLocal22.n08) = *(Object_143F473C0_2*)(&pArg1->n850);
            }
            sub_000000014069E570((Object_14069E570*)pLocal14, (Object_14069E570_1*)(&tLocal22));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal20));
        }
        else
        {
            Object_143F473C0_9 tLocal24;
            void* pLocal23 = sub_000000014376F6D0(&tLocal24, nLocal15);
            Object_143F473C0_10 tLocal25;
            ((sub_00000001403C03E0_Pair*)pLocal23)->Make(&tLocal25);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal14, &tLocal25);
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal24));
            if (StatsGetState((UNIT*)pLocal1, 54) && nLocal15 > 0)
            {
                *(Object_143F473C0_2*)(&((Object_143F473C0_3*)sub_000000014069E520((Object_14069E520*)pLocal14))->n08) = *(Object_143F473C0_2*)(&pArg1->n7D0);
            }
            else
            {
                *(Object_143F473C0_2*)(&((Object_143F473C0_3*)sub_000000014069E520((Object_14069E520*)pLocal14))->n08) = *(Object_143F473C0_2*)(&pArg1->n8E8);
            }
        }
    }
    else
    {
        if (g_000000014B844D1C == 3)
        {
            ((Interface_143F473C0_1*)pLocal14)->vf10(0);
            void* pLocal26 = sub_00000001406994F0(pArg1, (void*)"SkillChoicesRemaining");
            if (pLocal26)
            {
                ((Interface_143F473C0_3*)pLocal26)->vf10(1);
            }
        }
    }
    void* pLocal27 = sub_0000000143F45C90(pArg1, g_000000014B844D1C);
    if (pLocal27)
    {
        if (g_000000014B844D1C == 3)
        {
            void* pLocal28;
            sub_0000000143F4A900(&pLocal28, pArg1);
            sub_0000000143F4B7A0(&pLocal28, (Object_14069E350*)sub_00000001415B16D0((Object_1415B16D0*)pLocal27, (void*)"CommonSkillsContainer"));
            sub_0000000143F4B7A0(&pLocal28, (Object_14069E350*)sub_00000001415B16D0((Object_1415B16D0*)pLocal27, (void*)"ItemSkillsContainer"));
        }
        else
        {
            void* pLocal29 = sub_00000001415B16D0((Object_1415B16D0*)pLocal27, g_0000000149C90218);
            if (pLocal29)
            {
                unsigned char nLocal30 = UnitGetGameVersion((UNIT const*)pLocal1);
                unsigned int nLocal31 = 0;
                for (; (void*)(unsigned long long)nLocal31 < sub_000000014069E350((Object_14069E350*)pLocal29); ++nLocal31)
                {
                    void* pLocal32 = sub_00000001406A2CB0(pLocal29, nLocal31);
                    int nLocal33 = ((Object_143F473C0_11*)sub_00000001404C5B80(sub_00000001416C6200(pLocal32)))->n00;
                    int nLocal34 = SkillsGetLevel((UNIT*)pLocal1, (Object_1409D5AE0*)sub_00000001409D4A50(pLocal1, nLocal33, -1), 1, 0);
                    int nLocal35 = SkillsGetLevel((UNIT*)pLocal1, (Object_1409D5AE0*)sub_00000001409D4A50(pLocal1, nLocal33, -1), 0, 0);
                    int nLocal36 = sub_00000001409D8980(pLocal1, nLocal33, 0);
                    if (sub_00000001415E72B0(pLocal32) || sub_00000001415E72F0((D2UIWidgetStrc*)pLocal32))
                    {
                        sub_00000001408F6DB0((Object_1408F6DB0*)pLocal32, *(Object_143F473C0_2*)(&pArg1->n800));
                        ((void(*)(Object_1408F6D80*, Object_143F473C0_2))sub_00000001408F6D80)((Object_1408F6D80*)pLocal32, *(Object_143F473C0_2*)(&pArg1->n800));
                    }
                    else
                    {
                        if (nLocal15 > 0 && !nLocal35 && nLocal36)
                        {
                            sub_00000001408F6DB0((Object_1408F6DB0*)pLocal32, *(Object_143F473C0_2*)(&pArg1->n810));
                            ((void(*)(Object_1408F6D80*, Object_143F473C0_2))sub_00000001408F6D80)((Object_1408F6D80*)pLocal32, *(Object_143F473C0_2*)(&pArg1->n810));
                        }
                        else
                        {
                            Object_143F473C0_12 tLocal37;
                            tLocal37.f00 = 1.0f;
                            tLocal37.f04 = 1.0f;
                            tLocal37.f08 = 1.0f;
                            tLocal37.f0C = 1.0f;
                            sub_00000001408F6DB0((Object_1408F6DB0*)pLocal32, *(Object_143F473C0_2*)(&tLocal37));
                            ((void(*)(Object_1408F6D80*, Object_143F473C0_2))sub_00000001408F6D80)((Object_1408F6D80*)pLocal32, *(Object_143F473C0_2*)(&pArg1->n7F0));
                        }
                    }
                    D2SkillsTxt* pLocal38 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal30, nLocal33);
                    if (nLocal15 > 0)
                    {
                        unsigned char nLocal39 = 1;
                        if (SKILLS_CheckRequiredSkills((UNIT*)pLocal1, nLocal33) && nLocal35 < DataTablesGetSkillMax(nLocal30, pLocal38->n00) && SKILLS_CheckRequiredAttributes((UNIT*)pLocal1, nLocal33) && nLocal15 >= ((*(unsigned int*)&pLocal38->dwSkillPoints) != -1 ? sub_0000000140AE7590(nLocal30, (UNIT*)pLocal1, (*(unsigned int*)&pLocal38->dwSkillPoints), nLocal33, nLocal35) : 1))
                        {
                            nLocal39 = 0;
                            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal32);
                        }
                        if (nLocal39)
                        {
                            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal32);
                        }
                    }
                    else
                    {
                        sub_00000001415DAAE0((Object_1415DAAE0*)pLocal32);
                        if (nLocal34 > 0)
                        {
                            sub_00000001415DAC90((Object_1415DAC90*)pLocal32);
                        }
                    }
                    void* pLocal40 = sub_00000001406994F0(pLocal32, (void*)"Counter");
                    char aLocal41[32];
                    sub_00000001404E7DE0(*(char(*)[0x20])aLocal41, "%d", nLocal34);
                    Object_143F473C0_14 tLocal42;
                    sub_0000000140384160((Object_140384160*)(&tLocal42), !nLocal34 && !nLocal35 ? (void*)g_00000001489C5ADD : (void*)aLocal41);
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal40, &tLocal42);
                    *(Object_143F473C0_2*)(&((Object_143F473C0_3*)sub_000000014069E520((Object_14069E520*)pLocal40))->n08) = *(Object_143F473C0_2*)(&pArg1->n8D8);
                    if (nLocal36 > 0)
                    {
                        *(Object_143F473C0_2*)(&((Object_143F473C0_3*)sub_000000014069E520((Object_14069E520*)pLocal40))->n08) = *(Object_143F473C0_2*)(&pArg1->n7E0);
                    }
                    else
                    {
                        if (nLocal36 < 0)
                        {
                            *(Object_143F473C0_2*)(&((Object_143F473C0_3*)sub_000000014069E520((Object_14069E520*)pLocal40))->n08) = *(Object_143F473C0_2*)(&pArg1->n7D0);
                        }
                    }
                    D2SkillStrc* pLocal43 = (D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId(pLocal1, nLocal33, 0);
                    if (pLocal43 && sub_0000000140336790())
                    {
                        int nLocal44 = pLocal43->pSkillsTxt->n00;
                        void* pLocal45 = UISystem::GetPropertyStore();
                        int nLocal46 = sub_0000000140743640(pLocal45, (void*)0x7D8F57E3857C067DULL);
                        bool nLocal47 = nLocal46 == 1;
                        if (nLocal44 != -1)
                        {
                            int nLocal48 = -1;
                            SKILLS_GetSkillInfo(pLocal43, &nLocal48, 0, 0, 0);
                            D2SkillsTxt* pLocal49 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal43);
                            if (pLocal49)
                            {
                                nLocal47 = ((unsigned char*)&pLocal49->anFlags)[3] & ((int*)gdwBitMasks)[6] ? true : false;
                            }
                            sub_0000000143F48B60(pArg1, pLocal32, (unsigned char)nLocal47, nLocal44, nLocal48);
                        }
                    }
                }
            }
        }
    }
    void* pLocal50 = FindDescendant((Widget*)pArg1, "ItemHeader");
    if (pLocal50)
    {
        ((Interface_143F473C0_4*)pLocal50)->vf10(pArg1->n900 && g_000000014B844D1C == 3 ? true : false);
        ((Interface_143F473C0_4*)pLocal50)->vf9(pArg1->n900 && g_000000014B844D1C == 3 ? true : false);
    }
    if (sub_0000000140336790())
    {
        sub_0000000143F459B0(pArg1);
    }
}

// 0x0000000143F481F0
void sub_0000000143F481F0(void* pArg1, int nArg2)
{
    int nLocal1 = 3;
    int nLocal2 = 0;
    nArg2 = *(int*)sub_0000000140352A80(&nArg2, &nLocal2, &nLocal1);
    if (g_000000014B844D1C != nArg2)
    {
        SOUNDINST_PlaySound(6, nullptr, 0, 0, 0);
        g_000000014B844D1C = nArg2;
        sub_0000000143F473C0((Object_143F473C0*)pArg1);
        if (sub_0000000140336790())
        {
            D2UIManagerStrc* pLocal3 = sub_000000014158F8B0();
            sub_00000001415CD220(pLocal3, 1);
            sub_0000000143F459B0(pArg1);
        }
    }
}

// 0x0000000143F482A0
int sub_0000000143F482A0(D2SkillStrc* pArg1, unsigned char nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
    if (!pArg1 || SKILLS_GetFlags(pArg1) & 8)
        return 7;
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pArg1);
    if (!pLocal2)
    {
#line 713 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillsTreePanel.cpp"
        D2_ASSERT_ARGS(0, "false", "\"Skill has no associated data!\"", ((bool(*)(D2AssertSite*, const char*, D2SkillStrc*const&))sub_0000000140742F70), "Skill has no associated data!", pArg1);
        return 7;
    }
    Object_143F482A0_1* pLocal3 = (Object_143F482A0_1*)sub_000000014038E6C0(nLocal1, pLocal2->n00);
    if (!pLocal3)
    {
#line 719 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillsTreePanel.cpp"
        D2_ASSERT_ARGS(0, "false", "\"Skill has no associated description!\"", ((bool(*)(D2AssertSite*, const char*, D2SkillStrc*const&))sub_00000001407430D0), "Skill has no associated description!", pArg1);
        return 7;
    }
    if (nArg2 && !(((unsigned char*)&pLocal2->anFlags)[3] & gdwBitMasks[6]))
        return 7;
    if (((unsigned char*)&pLocal2->anFlags)[0] & gdwBitMasks[4])
        return 7;
    if (SKILLS_GetSkillInfo(pArg1, nullptr, nullptr, nullptr, nullptr))
        return 5;
    if (((unsigned char*)&pLocal2->anFlags)[4] & gdwBitMasks[4])
    {
        if (nArg2 || sub_00000001409D7780(pArg1) <= 0)
            return 7;
        return 4;
    }
    if (!pLocal3->c05)
        return 3;
    if (pLocal3->c05 >= 1 && pLocal3->c05 <= 3)
    {
        if (pLocal2->nCharClass != nArg3)
            return 6;
        return 2 - pLocal3->c05 + 1;
    }
    return 7;
}

// 0x0000000143F48510
bool sub_0000000143F48510(int nArg1)
{
    bool bLocal1 = false;
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal2);
    int nLocal4 = STATLIST_GetUnitBaseStat(pLocal2, 5, 0);
    if (nLocal4 > 0)
    {
        D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal3, nArg1);
        if (pLocal5)
        {
            int nLocal6 = SkillsGetLevel(pLocal2, sub_00000001409D4A50(pLocal2, nArg1, -1), 0, 0);
            bLocal1 = (pLocal5->dwSkillPoints == -1 || nLocal4 >= sub_0000000140AE7590(nLocal3, pLocal2, (unsigned int)(pLocal5->dwSkillPoints), nArg1, nLocal6)) && nLocal6 <= DataTablesGetSkillMax(nLocal3, pLocal5->n00) && !StatsGetState(pLocal2, 54);
        }
    }
    return bLocal1;
}

// 0x0000000143F48640
bool sub_0000000143F48640(void* pArg1, int* pArg2, int* pArg3, bool* pArg4)
{
    void* pLocal1 = sub_00000001406991F0(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
    Object_14038FF10* pLocal2 = (Object_14038FF10*)UISystem::GetPanel("ButtonBindingModal");
    if (!pLocal1 || pLocal2 && sub_000000014038FF10(pLocal2))
        return false;
    bool bLocal3 = false;
    Object_140533780* pLocal4 = (Object_140533780*)sub_000000014052AF90(pLocal1);
    if (pLocal4)
    {
        if (sub_0000000140741610(sub_0000000140533780(pLocal4)))
        {
            if (pArg2)
                *pArg2 = sub_0000000140533780(pLocal4);
            if (pArg3)
                *pArg3 = sub_0000000143F4B9E0(pLocal4);
            if (pArg4)
                *pArg4 = sub_0000000140741450((Object_140741450*)pLocal4, nullptr, 0);
            bLocal3 = true;
        }
    }
    else if (sub_00000001406A37C0(&((Object_143F48640*)sub_00000001416C6200(pLocal1))->n110))
    {
        int nLocal5 = *(int*)sub_00000001404C5B80(sub_00000001416C6200(pLocal1));
        UNIT* pLocal6 = UnitGetControl(UnitGetControlIndex());
        Object_1409D5AE0* pLocal7 = (Object_1409D5AE0*)SKILLS_GetHighestLevelSkillFromUnitAndId(pLocal6, nLocal5, 0);
        if (SkillsGetLevel(pLocal6, pLocal7, 1, 0) && !(((unsigned char*)&pLocal7->p00->anFlags)[0] & gdwBitMasks[4]))
        {
            PropertyStore* pLocal8;
            int nLocal9;
            bool bLocal10 = (nLocal9 = (pLocal8 = UISystem::GetPropertyStore(), sub_0000000140743640(pLocal8, (void*)0x7D8F57E3857C067D))) == 1;
            int nLocal11 = pLocal7->p00->n00;
            if (pLocal7 || nLocal11 != -1)
            {
                int nLocal12 = -1;
                SKILLS_GetSkillInfo((D2SkillStrc*)pLocal7, &nLocal12, nullptr, nullptr, nullptr);
                if (!pLocal7)
                    pLocal7 = (Object_1409D5AE0*)sub_00000001409D4A50(pLocal6, nLocal11, nLocal12);
                Object_143F48640_2* pLocal13 = pLocal7 ? (Object_143F48640_2*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal7) : nullptr;
                if (pLocal13)
                    bLocal10 = pLocal13->an24[3] & gdwBitMasks[6] ? true : false;
            }
            if (pArg2)
                *pArg2 = nLocal11;
            if (pArg3)
                *pArg3 = -1;
            if (pArg4)
                *pArg4 = bLocal10;
            bLocal3 = true;
        }
    }
    return bLocal3;
}

// 0x0000000143F489A0
bool sub_0000000143F489A0(void* pArg1)
{
    int nLocal1;
    int nLocal2;
    unsigned char nLocal3;
    bool bLocal4 = sub_0000000143F48640(pArg1, (int*)(&nLocal2), (int*)(&nLocal1), (bool*)(&nLocal3));
    if (bLocal4)
    {
        PropertyStore* pLocal5 = UISystem::GetPropertyStore();
        sub_0000000143F4A200(pLocal5, (void*)-2297872483026486204LL, &nLocal2);
        PropertyStore* pLocal6 = UISystem::GetPropertyStore();
        sub_000000014057EF20(pLocal6, (void*)-3795086352233655601LL, &nLocal1);
        PropertyStore* pLocal7 = UISystem::GetPropertyStore();
        sub_00000001404A9F60(pLocal7, (void*)0x7EABCE179DE298C3, &nLocal3);
        Object_140356B90 tLocal8;
        void* pLocal9 = sub_0000000140355A80(&tLocal8, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
        UISystem::Broadcast(sub_0000000140390D80(pLocal9, (void*)"ButtonBindingModal"));
        sub_0000000140356B90(&tLocal8);
    }
    return bLocal4;
}

// 0x0000000143F48B60
void sub_0000000143F48B60(void* pArg1, void* pArg2, unsigned char nArg3, int nArg4, int nArg5)
{
    int nLocal1 = sub_00000001404D2370(nArg3, nArg4, nArg5);
    void* pLocal2 = sub_00000001406994F0(pArg2, (void*)"HotkeyText");
    if (pLocal2)
    {
        ((Interface_143F48B60*)pLocal2)->vf10(nLocal1 >= 0 ? true : false);
        ((Interface_143F48B60*)pLocal2)->vf9(nLocal1 >= 0 ? true : false);
        if (nLocal1 >= 0)
        {
            Object_143F48B60 tLocal4;
            void* pLocal3 = sub_000000014051EA30(&tLocal4, nLocal1, 1);
            Object_143F48B60_1 tLocal5;
            ((sub_00000001403C03E0_Pair*)pLocal3)->Make(&tLocal5);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal5);
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal4));
        }
    }
}

// 0x0000000143F4AA70
void* sub_0000000143F4AA70(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C6730;
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n190, 40, 8, (void(*)(void*))(void*)sub_0000000140339830);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n2D0, 40, 8, (void(*)(void*))(void*)sub_0000000140339830);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n410, 40, 8, (void(*)(void*))(void*)sub_0000000140339830);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n550, 40, 8, (void(*)(void*))(void*)sub_0000000140339830);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n690, 40, 8, (void(*)(void*))(void*)sub_0000000140339830);
    pArg1->n7D0 = 255;
    pArg1->n7D4 = 0;
    pArg1->n7D8 = 0;
    pArg1->n7DC = 255;
    pArg1->n7E0 = 0;
    pArg1->n7E4 = 0;
    pArg1->n7E8 = 255;
    pArg1->n7EC = 255;
    pArg1->f7F0 = 0.5f;
    pArg1->f7F4 = 0.5f;
    pArg1->f7F8 = 0.5f;
    pArg1->f7FC = 1.0f;
    pArg1->f800 = 0.4f;
    pArg1->f804 = 0.4f;
    pArg1->f808 = 1.0f;
    pArg1->f80C = 1.0f;
    pArg1->f810 = 0.4f;
    pArg1->f814 = 0.4f;
    pArg1->f818 = 1.0f;
    pArg1->f81C = 1.0f;
    pArg1->n820 = 255;
    pArg1->n824 = 255;
    pArg1->n828 = 255;
    pArg1->n82C = 255;
    pArg1->n830 = 255;
    pArg1->n834 = 255;
    pArg1->n838 = 255;
    pArg1->n83C = 255;
    pArg1->n840 = 255;
    pArg1->n844 = 255;
    pArg1->n848 = 255;
    pArg1->n84C = 255;
    pArg1->n850 = 255;
    pArg1->n854 = 255;
    pArg1->n858 = 255;
    pArg1->n85C = 255;
    __stosb((unsigned char*)(&pArg1->n860), 0, 12);
    __stosb((unsigned char*)(&pArg1->n86C), 0, 32);
    __stosb((unsigned char*)(&pArg1->n88C), 0, 8);
    sub_0000000140339830(&pArg1->n898);
    __stosb((unsigned char*)(&pArg1->n8C0), 0, 8);
    __stosb((unsigned char*)(&pArg1->n8C8), 0, 16);
    sub_000000014040D6D0((sub_000000014040D6D0_Value*)(&pArg1->n8C8));
    pArg1->n8D8 = 255;
    pArg1->n8DC = 255;
    pArg1->n8E0 = 255;
    pArg1->n8E4 = 255;
    pArg1->n8E8 = 255;
    pArg1->n8EC = 255;
    pArg1->n8F0 = 255;
    pArg1->n8F4 = 255;
    pArg1->p8F8 = nullptr;
    pArg1->n900 = 0;
    return pArg1;
}

// 0x0000000143F4B0A0
float sub_0000000143F4B0A0(Object_143F4B0A0* pArg1)
{
    pArg1->p00 = g_00000001489C6730;
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n898));
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n690, 40, 8, (void(*)(void*))(void*)((void(*)(Buffer&))FreeBuffer));
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n550, 40, 8, (void(*)(void*))(void*)((void(*)(Buffer&))FreeBuffer));
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n410, 40, 8, (void(*)(void*))(void*)((void(*)(Buffer&))FreeBuffer));
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n2D0, 40, 8, (void(*)(void*))(void*)((void(*)(Buffer&))FreeBuffer));
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n190, 40, 8, (void(*)(void*))(void*)((void(*)(Buffer&))FreeBuffer));
    return sub_00000001415B5CC0(pArg1);
}

// 0x0000000143F4B2E0
static void sub_0000000143F4B2E0(void* pArg1, void* pArg2, Object_143F4B2E0_1* pArg3, Object_143F4B2E0_3* pArg4)
{
    int nLocal1 = (int)(long long)sub_000000014069E350((Object_14069E350*)pArg2);
    if (nLocal1 > 0)
    {
        Object_143F4B2E0 tLocal2;
        tLocal2.p00 = sub_00000001403576C0((Object_1403576C0_1*)pArg3, (Object_1403576C0_2*)pArg4);
        GetRect((Object_1415B0990*)pArg2, (Object_1415B0990_2*)(&tLocal2.n30));
        int nLocal3 = 0;
        int nLocal4 = pArg3->n00;
        while (nLocal4 + *(int*)((char*)&tLocal2 + 0) < tLocal2.n38)
        {
            nLocal4 += *(int*)((char*)&tLocal2 + 0);
            ++nLocal3;
        }
        int nLocal5 = 0;
        int nLocal6 = 0;
        tLocal2.n10 = nLocal1 - 1;
        int nLocal7 = ((Object_143F4B2E0_2*)sub_0000000140618580((Object_140618580*)(&tLocal2.n10), (Object_140618580_1*)(&nLocal3)))->n00;
        while (nLocal6 < nLocal1)
        {
            int nLocal8 = nLocal7 - nLocal6 + 1;
            tLocal2.n14 = nLocal8 * pArg3->n00 + (nLocal8 - 1) * pArg4->n00;
            tLocal2.n18 = (tLocal2.n38 - tLocal2.n14) / 2;
            tLocal2.n08 = tLocal2.n18;
            tLocal2.n0C = nLocal5 * *(int*)((char*)&tLocal2 + 4);
            int nLocal9 = nLocal6;
            for (; nLocal9 <= nLocal7; ++nLocal9)
            {
                tLocal2.p28 = sub_00000001415B1770(pArg2, nLocal9);
                ((Object_1415B0AE0*)tLocal2.p28)->sub_00000001415B0AE0((void**)(&tLocal2.n08));
                tLocal2.n08 += *(int*)((char*)&tLocal2 + 0);
            }
            ++nLocal5;
            nLocal6 = nLocal7 + 1;
            tLocal2.n1C = nLocal6 + nLocal3;
            tLocal2.n20 = nLocal1 - 1;
            nLocal7 = ((Object_143F4B2E0_2*)sub_0000000140618580((Object_140618580*)(&tLocal2.n20), (Object_140618580_1*)(&tLocal2.n1C)))->n00;
        }
    }
}

// 0x0000000143F4B6D0
static void* sub_0000000143F4B6D0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1415FD020* pLocal1 = (Object_1415FD020*)sub_0000000143F49FD0(pArg2, pArg3, (void*)"SkillButton3");
    Buffer tLocal2;
    unsigned char nLocal3;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal2, (void const*)"drop", (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_00000001415FD020(pLocal1, &tLocal2);
    ((void(*)(Buffer&))FreeBuffer)(tLocal2);
    pLocal1->Slot1();
    return pLocal1;
}

// 0x0000000143F4B7A0
static void sub_0000000143F4B7A0(void** pArg1, Object_14069E350* pArg2)
{
    if (pArg2)
    {
        for (unsigned int nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_000000014069E350(pArg2); ++nLocal1)
        {
            Object_140533780* pLocal2 = (Object_140533780*)sub_0000000143F4A110(pArg2, nLocal1);
            if (pLocal2)
            {
                void* pLocal3 = *pArg1;
                int nLocal4 = sub_0000000143F4B9E0(pLocal2);
                int nLocal5 = sub_0000000140533780(pLocal2);
                bool bLocal6 = sub_0000000140741450((Object_140741450*)pLocal2, nullptr, 0);
                sub_0000000143F48B60(pLocal3, pLocal2, bLocal6, nLocal5, nLocal4);
            }
        }
    }
}

// 0x0000000143F4B970
Object_143F4B970* sub_0000000143F4B970(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F4B970(pFirst, pSecond);
}

// 0x0000000143F4BA00
void sub_0000000143F4BA00(Object_143F4BA00* pArg1, unsigned char nArg2)
{
    pArg1->n67D = nArg2;
}

// 0x0000000143F4BA20
void sub_0000000143F4BA20(Object_143F4BA20* pArg1, Object_143F4BA20_1* pArg2)
{
    pArg1->t534 = *pArg2;
}

// 0x0000000143F4C0C0
void* sub_0000000143F4C0C0(Object_143F4C0C0* pArg1, void* pArg2)
{
    sub_0000000143F4A990(pArg2, (int*)pArg1->p00 + (pArg1->n08));
    return pArg2;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F4B8B0
