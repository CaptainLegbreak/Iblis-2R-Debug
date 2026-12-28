// Source/D2Client/UI/Widgets/PartyPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 37 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include <intrin.h>
#include "D2Assert.h"
#include "D2UI/UISystem.h"
#include "intrin.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140529370(&site, message); }() && (__debugbreak(), 0))))
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))

struct Block1_143ED5940;
struct Block32_143ED5940;
struct Block34_143ED5940;
struct Buffer;
struct D2AssertSite;
struct D2ButtonWidgetStrc;
struct D2RLoadingStrc;
struct D2UIManagerStrc;
struct Frame_143ED2D70_1;
struct Handler_1406013D0;
struct Inner_141472710;
struct Interface_143ED1710;
struct Interface_143ED2D70;
struct Interface_143ED3260;
struct Interface_143ED3260_1;
struct Interface_143ED3260_2;
struct Interface_143ED44A0;
struct Interface_143ED4DB0;
struct LootFilterString;
struct Message_143ED5940;
struct Object_0000000140755B80;
struct Object_140339790;
struct Object_14033A3B0;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_140384160_inD1950;
struct Object_140384160_inD5D90;
struct Object_14038C1A0;
struct Object_1403916E0_1;
struct Object_14040DD50;
struct Object_14040DFB0;
struct Object_14041E4B0;
struct Object_1404AAC00;
struct Object_14050AF10;
struct Object_14050AF90;
struct Object_14050B130;
struct Object_14050B160;
struct Object_14050B300;
struct Object_14050B610;
struct Object_14050BD80;
struct Object_14050BED0;
struct Object_14050CAC0;
struct Object_1406999D0;
struct Object_140699A10;
struct Object_14069E330;
struct Object_14069E520;
struct Object_14069E5D0;
struct Object_1406A3D60;
struct Object_1406A3DF0;
struct Object_14072C2D0;
struct Object_1407447A0;
struct Object_1407BC9C0;
struct Object_1408C2CC0;
struct Object_1408C2D20;
struct Object_140F824A0;
struct Object_14159FA30;
struct Object_1415A0810;
struct Object_1415A2C20;
struct Object_1415A2DF0;
struct Object_1415A2DF0_1;
struct Object_1415A4C00;
struct Object_1415B01F0;
struct Object_1415B02A0_1;
struct Object_1415B0380_1;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_1415B0A30;
struct Object_1415B1300;
struct Object_1415B5BF0;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B6E30;
struct Object_1415B6E90;
struct Object_1415B7510;
struct Object_1415D8460_1;
struct Object_1415DAAE0;
struct Object_1415DD9B0;
struct Object_1415E6490;
struct Object_1415EF2B0;
struct Object_141602420;
struct Object_141602490;
struct Object_1416024E0;
struct Object_141614940;
struct Object_142A47E70;
struct Object_143C53030_2;
struct Object_143ED1710;
struct Object_143ED1710_1;
struct Object_143ED1950;
struct Object_143ED1950_1;
struct Object_143ED1950_2;
struct Object_143ED1950_3;
struct Object_143ED1950_4;
struct Object_143ED1950_5;
struct Object_143ED1950_6;
struct Object_143ED1950_7;
struct Object_143ED1E90;
struct Object_143ED1E90_1;
struct Object_143ED1E90_2;
struct Object_143ED1E90_3;
struct Object_143ED20C0;
struct Object_143ED20C0_1;
struct Object_143ED20C0_2;
struct Object_143ED20C0_3;
struct Object_143ED20C0_4;
struct Object_143ED20C0_5;
struct Object_143ED2370;
struct Object_143ED2370_1;
struct Object_143ED2B60;
struct Object_143ED2B60_1;
struct Object_143ED2D70;
struct Object_143ED2D70_1;
struct Object_143ED2D70_2;
struct Object_143ED2D70_3;
struct Object_143ED2D70_4;
struct Object_143ED2D70_5;
struct Object_143ED2D70_7;
struct Object_143ED30E0;
struct Object_143ED30E0_1;
struct Object_143ED3260;
struct Object_143ED3260_12;
struct Object_143ED3260_13;
struct Object_143ED3260_14;
struct Object_143ED3260_15;
struct Object_143ED3260_16;
struct Object_143ED3260_17;
struct Object_143ED3260_18;
struct Object_143ED3260_19;
struct Object_143ED3260_1;
struct Object_143ED3260_20;
struct Object_143ED3260_21;
struct Object_143ED3260_22;
struct Object_143ED3260_23;
struct Object_143ED3260_24;
struct Object_143ED3260_25;
struct Object_143ED3260_26;
struct Object_143ED3260_27;
struct Object_143ED3260_28;
struct Object_143ED3260_3;
struct Object_143ED3260_4;
struct Object_143ED3260_5;
struct Object_143ED3260_6;
struct Object_143ED3260_7;
struct Object_143ED3260_8;
struct Object_143ED3260_9;
struct Object_143ED40E0;
struct Object_143ED44A0;
struct Object_143ED44A0_1;
struct Object_143ED44A0_2;
struct Object_143ED44A0_3;
struct Object_143ED44A0_4;
struct Object_143ED4B40;
struct Object_143ED4B40_1;
struct Object_143ED4B40_2;
struct Object_143ED4B40_3;
struct Object_143ED4C10;
struct Object_143ED4C10_1;
struct Object_143ED4C10_2;
struct Object_143ED4C10_3;
struct Object_143ED4DB0;
struct Object_143ED4DB0_1;
struct Object_143ED4DB0_2;
struct Object_143ED4DB0_3;
struct Object_143ED4DB0_4;
struct Object_143ED50D0;
struct Object_143ED50D0_1;
struct Object_143ED50D0_2;
struct Object_143ED50D0_3;
struct Object_143ED5480;
struct Object_143ED5480_10;
struct Object_143ED5480_11;
struct Object_143ED5480_13;
struct Object_143ED5480_14;
struct Object_143ED5480_1;
struct Object_143ED5480_2;
struct Object_143ED5480_3;
struct Object_143ED5480_4;
struct Object_143ED5480_5;
struct Object_143ED5480_6;
struct Object_143ED5480_6_Base1;
struct Object_143ED5480_6_Base2;
struct Object_143ED5480_7;
struct Object_143ED5480_8;
struct Object_143ED5480_9;
struct Object_143ED5940;
struct Object_143ED5940_1;
struct Object_143ED5940_5;
struct Object_143ED5BA0;
struct Object_143ED5BA0_1;
struct Object_143ED5C70;
struct Object_143ED5D90;
struct Object_143ED5D90_1;
struct Object_143ED5D90_2;
struct Object_143ED5ED0;
struct Object_143ED6050;
struct Object_143ED68D0;
struct Object_143ED68D0_1;
struct Object_143ED69C0;
struct Object_143ED69C0_1;
struct Object_143ED69C0_2;
struct Object_143ED69C0_3;
struct Object_143ED69C0_4;
struct Object_143ED69C0_5;
struct Object_143ED6A90;
struct Object_143ED6A90_1;
struct Object_143ED85B0;
struct Object_143ED85B0_1;
struct Object_143ED85B0_2;
struct Object_143ED85B0_3;
struct Object_143ED85B0_4;
struct Object_143ED8ED0;
struct Object_143ED9500;
struct Object_143ED9520;
struct Object_143ED9520_1;
struct Object_143ED9550;
struct Object_143ED9550_1;
struct Room;
struct Static_1404AAC00;
struct StringView_1406013D0;
struct String_1400357E0;
struct TypeField;
struct Vector_143ED90E0;
struct View_140488DA0;
struct Widget;
struct Widget_inD50D0;
struct sub_0000000140384160_Arg;
struct sub_00000001403C03E0_Pair;
struct sub_00000001415FBD30_Object;


struct Block1_143ED5940 { char _bytes[0x1]; };
struct Block32_143ED5940 { char _bytes[0x32]; };
struct Block34_143ED5940 { char _bytes[0x34]; };
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_143ED2D70_5
{
    void* _unk0x00[17];
};
struct Frame_143ED2D70_1
{
    void* pLocal14;
    void* pLocal13;
    Object_143ED2D70_5 tLocal11;
    Object_143ED2D70_5 tLocal10;
};
struct Inner_141472710
{
    ~Inner_141472710();   // 0x0000000140386370
    void* _unk0x00[1];
};
struct Interface_143ED1710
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
struct Interface_143ED2D70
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
struct Interface_143ED3260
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
struct Interface_143ED3260_1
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
struct Interface_143ED3260_2
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_143ED44A0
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
struct Interface_143ED4DB0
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
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Message_143ED5940
{
    int eType = 17;                     // 0x00
    int n04 = 0;                        // 0x04
    void* p08 = nullptr;                // 0x08
    char szText[0x3D] = "";             // 0x10
    Block32_143ED5940 t4D = {};         // 0x4D
    Block1_143ED5940 t7F = {};          // 0x7F
    void* p80 = nullptr;                // 0x80
    void* p88 = nullptr;                // 0x88
    char szTitle[0x3D] = "";            // 0x90
    int nD0 = 0;                        // 0xD0
    Block34_143ED5940 tD4 = {};         // 0xD4
};
struct Object_140339790
{
    Object_140339790(void*);   // 0x0000000140339790
    Object_140339790(const Object_140339790&);
    void* _unk0x00[5];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140384160_inD1950
{
    Object_140384160_inD1950(void*);   // 0x0000000140384160
    Object_140384160_inD1950(const Object_140384160_inD1950&);
    void* _unk0x00[2];
};
struct Object_140384160_inD5D90
{
    Object_140384160_inD5D90(void*);   // 0x0000000140384160
    Object_140384160_inD5D90(const Object_140384160_inD5D90&);
    void* _unk0x00[3];
};
struct Object_14069E330
{
    void sub_00000001415B0FE0(Object_1403916E0_1*);   // 0x00000001415B0FE0
    void* _unk0x00[1];
};
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    int n170;                               // 0x170
    int n174;                               // 0x174
    int n178;                               // 0x178
    int n17C;                               // 0x17C
    int n180;                               // 0x180
    int n184;                               // 0x184
    int n188;                               // 0x188
    int n18C;                               // 0x18C
    void* p190;                             // 0x190
    unsigned char n198;                     // 0x198
    char _unk0x199[0xF];
    void* p1A8;                             // 0x1A8
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0xF];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x27];
    short n1E8;                             // 0x1E8
    char _unk0x1EA[0x2];
    int n1EC;                               // 0x1EC
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x17];
    int n208;                               // 0x208
    int n20C;                               // 0x20C
    int n210;                               // 0x210
    int n214;                               // 0x214
    char _unk0x218[0x40];
    int n258;                               // 0x258
    int n25C;                               // 0x25C
    unsigned char n260;                     // 0x260
    char _unk0x261[0x7];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x1F];
    unsigned char n288;                     // 0x288
};
struct Object_143ED1710
{
    char _unk0x00[0x190];
    void* p190;                         // 0x190
    unsigned char n198;                 // 0x198
    char _unk0x199[0xF];
    long long a1A8[12];
    int n208;                           // 0x208
};
struct Object_143ED1710_1
{
    long long _unk0x00[2];
};
struct Object_143ED1950
{
    void* _unk0x00[68];
};
struct Object_143ED1950_1
{
    void* _unk0x00[12];
};
struct Object_143ED1950_2
{
    void* _unk0x00[48];
};
struct Object_143ED1950_3
{
    long long _unk0x00[68];
};
struct Object_143ED1950_4
{
    void* _unk0x00[2];
};
struct Object_143ED1950_5
{
    void* _unk0x00[2];
};
struct Object_143ED1950_6
{
    void* _unk0x00[6];
};
struct Object_143ED1950_7
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
};
struct Object_143ED1E90
{
    char _unk0x00[0x170];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x1F];
    void* p190;                         // 0x190
    char _unk0x198[0x50];
    unsigned short n1E8;                // 0x1E8
    char _unk0x1EA[0x2];
    int n1EC;                           // 0x1EC
};
struct Object_143ED1E90_1
{
    void* _unk0x00[5];
};
#pragma pack(push, 1)
struct Object_143ED1E90_2
{
    void* _unk0x00[5];
    int n28;                            // 0x28
    int _unk0x2C;
    void* _unk0x30[20];
    unsigned char nD0;                  // 0xD0
    unsigned char _unk0xD1;
    unsigned short _unk0xD2;
    int _unk0xD4;
    void* _unk0xD8[12];
    int _unk0x138;
    void* p13C;                         // 0x13C
    int _unk0x144;
    void* _unk0x148[35];
};
#pragma pack(pop)
struct Object_143ED1E90_3
{
    void* p00;                          // 0x00
};
struct Object_143ED20C0
{
    long long _unk0x00[2];
};
struct Object_143ED20C0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17F];
    unsigned char n188;                 // 0x188
    char _unk0x189[0x7];
    void* p190;                         // 0x190
    unsigned char n198;                 // 0x198
    char _unk0x199[0x57];
    unsigned char n1F0;                 // 0x1F0
};
struct Object_143ED20C0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143ED20C0_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_143ED20C0_4
{
    long long _unk0x00[2];
};
struct Object_143ED20C0_5
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x94];
};
struct Object_143ED2370
{
    char _unk0x00[0x90];
};
struct Object_143ED2370_1
{
    char _unk0x00[0x90];
};
struct Object_143ED2B60
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143ED2B60_1
{
    char _unk0x00[0x288];
    unsigned char n288;                     // 0x288
};
struct Object_143ED2D70
{
    char _unk0x00[0x190];
    void* p190;                         // 0x190
    char _unk0x198[0x50];
    unsigned short n1E8;                // 0x1E8
    char _unk0x1EA[0x2];
    int n1EC;                           // 0x1EC
    char _unk0x1F0[0x18];
    int n208;                           // 0x208
};
struct Object_143ED2D70_1
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x8F];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x11F];
    void* p240;                         // 0x240
    void* p248;                         // 0x248
    void* p250;                         // 0x250
    void* p258;                         // 0x258
};
struct Object_143ED2D70_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_143ED2D70_3
{
    char _unk0x00[0x8];
};
struct Object_143ED2D70_4
{
    void* p00;                          // 0x00
};
struct Object_143ED2D70_7
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143ED30E0
{
    void* _unk0x00[2];
};
struct Object_143ED30E0_1
{
    char _unk0x00[0x34];
    float f34;                              // 0x34
};
struct Object_143ED3260
{
    long long _unk0x00[2];
};
struct Object_143ED3260_1
{
    char _unk0x00[0x1E8];
    unsigned short n1E8;                // 0x1E8
    char _unk0x1EA[0x26];
    int n210;                           // 0x210
    int n214;                           // 0x214
    unsigned char n218;                 // 0x218
    char _unk0x219[0xF];
    unsigned char n228;                 // 0x228
    char _unk0x229[0xF];
    unsigned char n238;                 // 0x238
    char _unk0x239[0xF];
    unsigned char n248;                 // 0x248
    char _unk0x249[0x1F];
    unsigned char n268;                 // 0x268
};
struct Object_143ED3260_12
{
    long long _unk0x00[5];
};
struct Object_143ED3260_13
{
    void* _unk0x00[4];
};
struct Object_143ED3260_14
{
    void* p00;                          // 0x00
};
struct Object_143ED3260_15
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143ED3260_16
{
    long long _unk0x00[5];
};
struct Object_143ED3260_17
{
    long long _unk0x00[5];
};
struct Object_143ED3260_18
{
    void* _unk0x00[2];
};
struct Object_143ED3260_19
{
    void* _unk0x00[2];
};
struct Object_143ED3260_20
{
    void* _unk0x00[2];
};
struct Object_143ED3260_21
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143ED3260_22
{
    long long _unk0x00[5];
};
struct Object_143ED3260_23
{
    long long _unk0x00[32];
};
struct Object_143ED3260_24
{
    void* _unk0x00[2];
};
struct Object_143ED3260_25
{
    void* _unk0x00[2];
};
struct Object_143ED3260_26
{
    long long _unk0x00[5];
};
struct Object_143ED3260_27
{
    long long _unk0x00[5];
};
struct Object_143ED3260_28
{
    void* _unk0x00[2];
};
struct Object_143ED3260_3
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_143ED3260_4
{
    long long _unk0x00[5];
};
struct Object_143ED3260_5
{
    long long _unk0x00[5];
};
struct Object_143ED3260_6
{
    void* _unk0x00[2];
};
struct Object_143ED3260_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143ED3260_8
{
    void* _unk0x00[2];
};
struct Object_143ED3260_9
{
    void* _unk0x00[2];
};
struct Object_143ED40E0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0xF];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x7];
    unsigned char n180;                     // 0x180
    char _unk0x181[0xD7];
    int n258;                               // 0x258
    int n25C;                               // 0x25C
};
struct Object_143ED44A0
{
    long long _unk0x00[5];
};
struct Object_143ED44A0_1
{
    long long _unk0x00[5];
};
struct Object_143ED44A0_2
{
    char _unk0x00[0x34];
    float f34;                          // 0x34
};
struct Object_143ED44A0_3
{
    char _unk0x00[0x180];
    unsigned char n180;                 // 0x180
};
struct Object_143ED44A0_4
{
    void* _unk0x00[2];
};
struct Object_143ED4B40
{
    long long _unk0x00[5];
};
struct Object_143ED4B40_1
{
    long long _unk0x00[2];
};
struct Object_143ED4B40_2
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_143ED4B40_3
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_143ED4C10
{
    char _unk0x00[0x1F0];
    unsigned char n1F0;                 // 0x1F0
    char _unk0x1F1[0x17];
    int n208;                           // 0x208
};
struct Object_143ED4C10_1
{
    long long _unk0x00[1];
};
struct Object_143ED4C10_2
{
    long long _unk0x00[1];
};
struct Object_143ED4C10_3
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
};
struct Object_143ED4DB0
{
    char _unk0x00[0x190];
    void* p190;                         // 0x190
    char _unk0x198[0x10];
    long long a1A8[3];
    unsigned char n1C0;                 // 0x1C0
    char _unk0x1C1[0x2F];
    unsigned char n1F0;                 // 0x1F0
};
struct Object_143ED4DB0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143ED4DB0_2
{
    long long _unk0x00[32];
};
struct Object_143ED4DB0_3
{
    void* _unk0x00[5];
};
struct Object_143ED4DB0_4
{
    void* _unk0x00[5];
};
struct Object_143ED50D0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x5];
    unsigned char n19;                      // 0x19
};
struct Object_143ED50D0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143ED50D0_2
{
    void* _unk0x00[18];
};
struct Object_143ED50D0_3
{
    char _unk0x00[0x90];
};
struct Object_143ED5480
{
    int n00;                            // 0x00
};
struct Object_143ED5480_1
{
    void* _unk0x00[2];
};
struct alignas(8) Object_143ED5480_10
{
    void* _unk0x00[33];
};
struct Object_143ED5480_11
{
    void* _unk0x00[5];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[32];
};
struct Object_143ED5480_13
{
    void* _unk0x00[34];
};
struct Object_143ED5480_14
{
    void* _unk0x00[6];
};
struct Object_143ED5480_2
{
    void* p00;                          // 0x00
};
struct Object_143ED5480_3
{
    long long _unk0x00[2];
};
struct Object_143ED5480_4
{
    int n00 = 17;                       // 0x00
    int n04 = 0;                        // 0x04
    long long n08 = 0;                  // 0x08
    char a10[61] = "";
    char a4D[50] = {};
    char a7F[1] = {};
    long long n80 = 0;                  // 0x80
    long long n88 = 0;                  // 0x88
    char a90[61] = "";
    int nD0 = 0;                        // 0xD0
    char aD4[52] = {};
};
struct Object_143ED5480_5
{
    unsigned long long n00;             // 0x00
};
struct Object_143ED5480_6_Base1 { void* _bytes[2]; };
struct Object_143ED5480_6_Base2 { void* _first; };
struct Object_143ED5480_6 : Object_143ED5480_6_Base1, Object_143ED5480_6_Base2
{
    char _unk0x18[0x248];
};
struct Object_143ED5480_7
{
    void* _unk0x00[6];
};
struct Object_143ED5480_8
{
    long long _unk0x00[5];
};
struct Object_143ED5480_9
{
    long long _unk0x00[5];
};
struct Object_143ED5940
{
    void* _unk0x00[2];
};
struct Object_143ED5940_1
{
    void* p00;                          // 0x00
};
struct Object_143ED5940_5
{
    void* _unk0x00[6];
};
struct Object_143ED5BA0
{
    char _unk0x00[0x1E8];
    unsigned short n1E8;                    // 0x1E8
};
struct Object_143ED5BA0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_143ED5C70
{
    char _unk0x00[0x1EC];
    int n1EC;                           // 0x1EC
    char _unk0x1F0[0x1C];
    int n20C;                           // 0x20C
};
struct Object_143ED5D90
{
    void* _unk0x00[2];
};
struct Object_143ED5D90_1
{
    void* _unk0x00[2];
};
struct Object_143ED5D90_2
{
    char _unk0x00[0x288];
    unsigned char n288;                 // 0x288
};
struct Object_143ED5ED0
{
    char _unk0x00[0x1E8];
    unsigned short n1E8;                    // 0x1E8
    char _unk0x1EA[0x76];
    unsigned char n260;                     // 0x260
};
struct Object_143ED6050
{
    char _unk0x00[0x260];
    unsigned char n260;                     // 0x260
};
struct Object_143ED68D0
{
    void* _unk0x00[2];
};
struct Object_143ED68D0_1
{
    void* _unk0x00[2];
};
struct Object_143ED69C0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143ED69C0_1
{
    char _unk0x00[0x190];
    void* p190;                         // 0x190
};
struct Object_143ED69C0_2
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_143ED69C0_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_143ED69C0_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_143ED69C0_5
{
    void* p00;                          // 0x00
};
struct Object_143ED6A90
{
    void* _unk0x00[6];
};
struct Object_143ED6A90_1
{
    void* _unk0x00[2];
};
struct Object_143ED85B0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};
struct Object_143ED85B0_1
{
    Object_143ED85B0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_143ED85B0_2
{
    Object_143ED85B0_1* p00;                // 0x00
};
struct Object_143ED85B0_3
{
    void* _unk0x00[3];
};
struct Object_143ED85B0_4
{
    void* _unk0x00[3];
};
struct Object_143ED8ED0
{
    char _unk0x00[0x198];
    unsigned char n198;                     // 0x198
    char _unk0x199[0x27];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x2F];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x77];
    unsigned char n268;                     // 0x268
};
struct Object_143ED9500
{
    char _unk0x00[0x154];
    unsigned char n154;                     // 0x154
};
struct Object_143ED9520_1
{
    char _unk0x00[0x8];
};
struct Object_143ED9520
{
    char _unk0x00[0xB30];
    Object_143ED9520_1 tB30;                // 0xB30
};
struct Object_143ED9550_1
{
    char _unk0x00[0x258];
};
struct Object_143ED9550
{
    char _unk0x00[0x5A8];
    Object_143ED9550_1 t5A8;                // 0x5A8
};
struct Static_1404AAC00
{
    ~Static_1404AAC00();   // 0x00000001404B6510
    void* _unk0x00[1];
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
struct Vector_143ED90E0
{
    Object_143ED4DB0_1* At(unsigned long long);   // 0x0000000143ED90E0
    void* p00;
};
struct Widget
{


    void OnMessage(void*);   // 0x00000001415B04B0
    void Draw_1415B0380();   // 0x00000001415B0380
    void* GetBoundingRectOfChildren(void*);   // 0x00000001415B0740
};
struct Widget_inD50D0
{
    void OnMessage(void*);   // 0x00000001415B04B0
    char _unk0x00[0x190];
    void* p190;                             // 0x190
    char _unk0x198[0x50];
    unsigned short n1E8;                    // 0x1E8
    char _unk0x1EA[0x76];
    unsigned char n260;                     // 0x260
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct sub_00000001415FBD30_Object
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct sub_0000000143ED8E30
{
    sub_0000000143ED8E30(void*);   // 0x0000000143ED8E30
    ~sub_0000000143ED8E30();   // 0x0000000143ED8F50
    void* _unk0x00[1];
};

extern unsigned char g_000000014B842FC8;   // 0x000000014B842FC8
extern char g_00000001489B26F8[];   // 0x00000001489B26F8
extern int g_0000000149E80F1C;   // 0x0000000149E80F1C
extern char g_00000001489B18CF[];   // 0x00000001489B18CF
extern char g_000000014ABD0140[];   // 0x000000014ABD0140
// iblis: differs this file reads it as another type
extern char g_00000001489B24F0[];   // 0x00000001489B24F0




extern "C" unsigned long long strlen(const char*);

// 0x0000000143ED1710
void sub_0000000143ED1710(Object_143ED1710* pArg1)
{
    sub_0000000143ED30E0(pArg1);
    pArg1->p190 = sub_00000001408AEB40(pArg1, (void*)"ListContainer");
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\PartyPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p190, "m_listContainer", "Missing list container for party panel");
    void* pLocal1 = &pArg1->n198;
    sub_00000001415B6E90((Object_1415B6E90*)pLocal1, (char*)"Menu\\partybar", 0);
    void* pLocal2 = (void*)"PartyBorder%d";
    Object_143ED1710_1 tLocal4 = {};
    int nLocal3 = 0;
    for (; nLocal3 < 3; ++nLocal3)
    {
        ((int(*)(char (&)[16], const char*, ...))sub_0000000140380FD0)(*(char(*)[0x10])&tLocal4, (char const*)pLocal2, nLocal3);
        pArg1->a1A8[nLocal3] = (long long)sub_0000000140366710(pArg1, &tLocal4);
        if (pArg1->a1A8[nLocal3])
        {
            ((Interface_143ED1710*)pArg1->a1A8[nLocal3])->vf9(0);
            ((Interface_143ED1710*)pArg1->a1A8[nLocal3])->vf10(0);
        }
    }
    int nLocal5 = 0;
    for (; nLocal5 < pArg1->n208; ++nLocal5)
    {
        sub_0000000141600200(pArg1->p190);
    }
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
}

// 0x0000000143ED1950
float sub_0000000143ED1950(Object_143ED1950_7* pArg1)
{
    Object_143ED1950 tLocal1;
    sub_0000000140384020(&tLocal1);
    Object_143ED1950_1 tLocal2;
    String_140488540(&tLocal2);
    void* pLocal3 = 0;
    void* pLocal4 = 0;
    if (sub_0000000143C64AB0(&pLocal4))
    {
        pLocal3 = c_str(sub_0000000143C677E0(pLocal4));
        sub_0000000140F82550((String_1400357E0*)(&tLocal2), (View_140488DA0 const*)sub_0000000143C67800(pLocal4));
    }
    else
    {
        if (sub_0000000140336690())
        {
            Object_143ED1950_2 tLocal5;
            sub_0000000143C53690(&tLocal5);
            if (sub_0000000143D0D780(sub_0000000143C699B0(&tLocal5)))
            {
                pLocal3 = c_str(sub_0000000143C677E0(sub_0000000143C9A5B0(sub_0000000143C699B0(&tLocal5))));
            }
            sub_0000000140F824A0((Object_140F824A0*)(&tLocal5));
        }
    }
    void* pLocal6 = sub_00000001406994F0(pArg1, (void*)"GameNameText");
    if (pLocal6)
    {
        if (sub_0000000142A47E70((Object_142A47E70*)sub_0000000140451700()) && !g_000000014B842FC8 && pLocal3 && sub_0000000140FA90D0((char*)pLocal3))
        {
            Object_143ED1950_3 tLocal7;
            sub_00000001415C2970(&tLocal1, sub_0000000140FA8FC0(&tLocal7, (char*)pLocal3));
            sub_0000000140386350(&tLocal7);
            Object_143ED1950_4 tLocal8;
            ((sub_00000001403C03E0_Pair*)(&tLocal1))->Make(&tLocal8);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal6, &tLocal8);
            void* pLocal9 = sub_000000014072BA60(pArg1, (void*)"GameNameTooltip");
            if (sub_00000001415EF2B0((Object_1415EF2B0*)pLocal6) && pLocal9)
            {
                sub_000000014072C340(pLocal9, &tLocal1);
            }
        }
        else
        {
            Object_143ED1950_5 tLocal10;
            sub_0000000140384160((Object_140384160*)((Object_140384160_inD1950*)(&tLocal10)), ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"CensorGameNameAndPassword")));
            sub_00000001415D8460((Object_1415D8460_1*)pLocal6, &tLocal10);
        }
    }
    void* pLocal12;
    void* pLocal11;
    unsigned char nLocal13;
    if (sub_0000000142A47E70((Object_142A47E70*)sub_0000000140451700()) && (pLocal11 = c_str(&tLocal2), pLocal12 = c_str(&tLocal1), !bcStrCmp((unsigned char*)pLocal12, (unsigned char*)pLocal11)) && !g_000000014B842FC8)
    {
        nLocal13 = 1;
    }
    else
    {
        nLocal13 = 0;
    }
    sub_0000000143ED5D90((Object_143ED5D90_2*)pArg1, nLocal13);
    sub_0000000143ED2D70((Object_143ED2D70*)pArg1);
    void* pLocal14;
    if (sub_0000000140336690() && (pLocal14 = sub_00000001406B4530(), pLocal14))
    {
        unsigned char nLocal16;
        void* pLocal15 = sub_0000000140335370(&nLocal16);
        void* pLocal17 = ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"FriendsList"));
        Object_143ED1950_6 tLocal18;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal18, pLocal17, (unsigned long long)pLocal15);
        sub_00000001415DE3C0((Handler_1406013D0*)pLocal14, 10, (StringView_1406013D0 const*)(&tLocal18));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal18));
    }
    sub_0000000143ED5BA0((Object_143ED5BA0*)pArg1);
    pArg1->n260 = sub_0000000141979DA0(UnitGetControlIndex(), 1) && (E8)(unsigned char)sub_000000014197B9F0() != (E8)2 ? 1 : 0;
    OnOpened((D2RLoadingStrc*)pArg1);
    ((Inner_141472710*)(&tLocal2))->Inner_141472710::~Inner_141472710();
    return sub_0000000140386350(&tLocal1);
}

// 0x0000000143ED1D50
void sub_0000000143ED1D50(void* pArg1)
{
    if (sub_0000000140336790())
        sub_0000000143ED6050((Object_143ED6050*)pArg1);
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"ContextMenu"));
    sub_0000000140356B90(&tLocal1);
    OnClosed(pArg1);
}

// 0x0000000143ED1E90
void sub_0000000143ED1E90(Object_143ED1E90* pArg1)
{
    void* pLocal1 = sub_000000014050AED0(0);
    pArg1->n1E8 = ROSTER_GetEntryIndex((Object_14050B300*)pLocal1);
    pArg1->n1EC = sub_000000014050B130((Object_14050B130*)pLocal1);
    unsigned short aLocal8[8] = { 0xFFFF };
    pLocal1 = sub_000000014050AED0(pLocal1);
    int nLocal2 = 0;
    while (pLocal1)
    {
        void* pLocal3 = pArg1->p190;
        void* pLocal4 = sub_00000001407BC9C0((Object_1407BC9C0*)pLocal3, nLocal2);
        if (pLocal4)
        {
            sub_0000000143ED3260((Object_143ED3260_1*)pArg1, pLocal4, pLocal1);
            sub_0000000143ED40E0((Object_143ED40E0*)pArg1, pLocal4, pLocal1);
            Object_143ED1E90_1 tLocal5;
            sub_0000000141614940((Object_141614940*)pLocal4, sub_0000000140861D70(&tLocal5, pLocal1));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal5));
            Object_143ED1E90_2 tLocal6;
            sub_000000014040DFB0((Object_14040DFB0*)(&tLocal6));
            tLocal6.nD0 = 0;
            void* pLocal7;
            tLocal6.p13C = ((Object_143ED1E90_3*)sub_0000000143ED69C0((Object_143ED69C0_1*)pArg1, (Object_143ED69C0_5*)(&pLocal7), pLocal4, &pArg1->n170))->p00;
            tLocal6.n28 = 0;
            sub_0000000143ED9550((Object_143ED9550*)pLocal4, (Object_143ED9550_1*)(&tLocal6));
        }
        aLocal8[nLocal2] = ROSTER_GetEntryIndex((Object_14050B300*)pLocal1);
        pLocal1 = sub_000000014050AED0(pLocal1);
        ++nLocal2;
    }
    sub_0000000143ED4C10((Object_143ED4C10*)pArg1, aLocal8);
    if (UISystem::GetRenderingToHD())
    {
        sub_0000000143ED4DB0((Object_143ED4DB0*)pArg1);
    }
    sub_0000000143ED5BA0((Object_143ED5BA0*)pArg1);
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}

// 0x0000000143ED20C0
void PartyPanel_Draw(Object_143ED20C0_1* pArg1)
{
    Object_143ED20C0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001489B26F8, 1);
    unsigned long long nLocal2 = strlen((const char*)c_str(&pArg1->n08));
    void* pLocal3 = c_str(&pArg1->n08);
    sub_000000014069E5D0((Object_14069E5D0*)(&tLocal1), pLocal3, nLocal2);
    Draw_1415B0380((Object_1415B0380_1*)pArg1);
    void* pLocal4 = &pArg1->n1F0;
    Object_143ED20C0_2* pLocal5 = (Object_143ED20C0_2*)sub_0000000143500820(pLocal4);
    void* pLocal6 = sub_00000001435008D0(pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_143ED20C0_2*)(&pLocal5->n08))
    {
        Object_143ED20C0_3* pLocal7 = (Object_143ED20C0_3*)pLocal5;
        if (!UISystem::GetRenderingToHD())
        {
            void* pLocal8 = pArg1->p190;
            void* pLocal9 = sub_00000001407BC9C0((Object_1407BC9C0*)pLocal8, pLocal7->n04);
            if (pLocal9)
            {
                Object_143ED20C0_4 tLocal10;
                sub_000000014069E3F0(pLocal9, &tLocal10);
                if (sub_00000001415B6E30((Object_1415B6E30*)(&pArg1->n198)))
                {
                    void* pLocal11;
                    *(int*)((char*)&pLocal11 + 0) = sub_000000014041E520(&tLocal10);
                    *(int*)((char*)&pLocal11 + 4) = sub_000000014041E4B0((Object_14041E4B0*)(&tLocal10));
                    void* pLocal12 = pLocal11;
                    void* pLocal13 = sub_00000001403576C0((Object_1403576C0_1*)(&pLocal12), (Object_1403576C0_2*)(&pArg1->n188));
                    Object_143ED20C0_5 tLocal14;
                    sub_000000014040DD50((Object_14040DD50*)(&tLocal14));
                    tLocal14.n18 = 0;
                    void* pLocal15 = &pArg1->n198;
                    sub_00000001415B6B30((Object_1415B6B30*)pLocal15, (Object_1415B6B30_1*)(&pLocal13), (Object_1415B7510*)(&tLocal14), 1.0f);
                    tLocal14.n18 = 1;
                    void* pLocal16 = &pArg1->n198;
                    *(int*)((char*)&pLocal13 + 0) += sub_000000014087AF20(pLocal16, 0);
                    void* pLocal17 = &pArg1->n198;
                    sub_00000001415B6B30((Object_1415B6B30*)pLocal17, (Object_1415B6B30_1*)(&pLocal13), (Object_1415B7510*)(&tLocal14), 1.0f);
                }
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000143ED2370
void sub_0000000143ED2370(Widget* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    Object_143ED2370 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"PartyPanelMessage", (void*)17)))
        sub_0000000143ED2B60((Object_143ED2B60_1*)pArg1, (Object_143ED2B60*)pArg2);
    void* pLocal3 = pArg2;
    Object_143ED2370_1 tLocal4;
    if (sub_00000001403670A0(pLocal3, sub_000000014035B680_Arg(&tLocal4, (void*)"InputMessage", (void*)12)))
    {
        sub_0000000143ED50D0(pArg1, (Object_143ED50D0_1*)pArg2);
        return;
    }
    pArg1->OnMessage(pArg2);
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000143ED2490
void* sub_0000000143ED2490()
{
#line 51 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\PartyPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "hostileOffset", 4, 360, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "playerOffset", 4, 368, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "squelchOffset", 4, 376, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "generalOffset", 4, 384, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "partyBarOffset", 4, 392, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "hostileColor", 4, 536, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "yourPartyColor", 4, 552, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "inAnotherPartyColor", 4, 568, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "unpartiedColor", 4, 584, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "nonHardcoreSquelchXPosition", TYPE_NONE(0), 600, nullptr, 4, -1, -1 },
        { "hardcoreSquelchXPosition", TYPE_NONE(0), 604, nullptr, 4, -1, -1 },
        { "partyFrameFilename", TYPE_NONE(3), 448, nullptr, 40, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143ED8E30 s_tType((void*)s_aFields);
    return &s_tType;
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140529370(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143ED2B60
void sub_0000000143ED2B60(Object_143ED2B60_1* pArg1, Object_143ED2B60* pArg2)
{
    void* pLocal1;
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 0x5E8250FB85D64C23ULL:
        sub_00000001404035E0(21, 0);
        break;
    case 0x56141F7A24F120E4ULL:
        sub_000000014050BCB0();
        break;
    case 0x231C065E0432A098ULL:
        sub_0000000143ED2D70((Object_143ED2D70*)pArg1);
        break;
    case 0xCC7D8F28B2A239CDULL:
        pLocal3 = ROSTER_FindRosterUnitById(*(int*)sub_00000001405590D0(pArg2));
        ROSTER_ToggleHostile(pLocal3);
        break;
    case 0x3C06BEA7BDB5B42FULL:
        pLocal2 = ROSTER_FindRosterUnitById(*(int*)sub_00000001405590D0(pArg2));
        sub_000000014050B650(pLocal2);
        break;
    case 0x7B193BC3EB2367DFULL:
        pLocal1 = ROSTER_FindRosterUnitById(*(int*)sub_00000001405590D0(pArg2));
        sub_000000014050B6F0(pLocal1);
        break;
    case 0x2E0925175D0287C3ULL:
        pLocal4 = ROSTER_FindRosterUnitById(*(int*)sub_00000001405590D0(pArg2));
        if (pLocal4)
            sub_000000014050B940(pLocal4);
        break;
    case 0xE9285FC067AAE06DULL:
        sub_0000000143ED5D90((Object_143ED5D90_2*)pArg1, !pArg1->n288 ? true : false);
        break;
    default:
#line 1055 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\PartyPanel.cpp"
        D2_ASSERT_MESSAGE(false, "Unexpected Party Panel message");
    }
    sub_000000014158F900();
}

// 0x0000000143ED2D70
void sub_0000000143ED2D70(Object_143ED2D70* pArg1)
{
    Frame_143ED2D70_1 tFrame1;
    void* pLocal1 = sub_000000014050AED0(0);
    pArg1->n1E8 = ROSTER_GetEntryIndex((Object_14050B300*)pLocal1);
    pArg1->n1EC = sub_000000014050B130((Object_14050B130*)pLocal1);
    pLocal1 = sub_000000014050AED0(pLocal1);
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->n208; ++nLocal2)
    {
        void* pLocal3 = pArg1->p190;
        void* pLocal4 = sub_00000001407BC9C0((Object_1407BC9C0*)pLocal3, nLocal2);
        ((Interface_143ED2D70*)pLocal4)->vf9(pLocal1 ? true : false);
        ((Interface_143ED2D70*)pLocal4)->vf10(pLocal1 ? true : false);
        sub_00000001416024E0((Object_1416024E0*)pLocal4, 1);
        if (pLocal1)
        {
            Object_143ED2D70_1 tLocal5;
            tLocal5.p240 = sub_0000000140699470(pLocal4, (void*)"InviteButton");
            tLocal5.p248 = sub_0000000140FC06B0(pLocal4, (void*)"HostileButton");
            tLocal5.p250 = sub_0000000140FC06B0(pLocal4, (void*)"LootBodyButton");
            tLocal5.p258 = sub_0000000140FC06B0(pLocal4, (void*)"SquelchPlayerButton");
            Object_143ED2D70_2* pLocal6 = (Object_143ED2D70_2*)(&tLocal5.p240);
            Object_143ED2D70_3* pLocal7 = (Object_143ED2D70_3*)pLocal6;
            void* pLocal8 = &pLocal6->n20;
            for (; pLocal7 != pLocal8; pLocal7 = pLocal7 + 1)
            {
                Object_143ED2D70_4* pLocal9 = (Object_143ED2D70_4*)pLocal7;
                if (pLocal9->p00)
                {
                    tFrame1.tLocal10 = *(Object_143ED2D70_5*)sub_00000001416C6200(pLocal9->p00);
                    tFrame1.tLocal11 = *(Object_143ED2D70_5*)(&((Object_143ED2D70_7*)sub_00000001416C6200(pLocal9->p00))->n88);
                    *(Object_143ED2D70_5*)(&tLocal5) = tFrame1.tLocal11;
                    *(Object_143ED2D70_5*)(&tLocal5.n90) = tFrame1.tLocal10;
                    ((void*(*)(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*))sub_0000000140355A80)((Object_140355A80*)(&tLocal5.n120), (Object_140355A80_3*)(&tLocal5.n90), (Object_140355A80_4*)(&tLocal5));
                    int nLocal12 = ROSTER_GetRecordUnitId((Object_14050BD80*)pLocal1);
                    sub_000000014057F2C0(&tLocal5.n120, &nLocal12);
                    tFrame1.pLocal13 = pLocal9->p00;
                    tFrame1.pLocal14 = sub_00000001406A3090(&tLocal5.n120);
                    sub_00000001406A3DF0((Object_1406A3DF0*)tFrame1.pLocal13, tFrame1.pLocal14);
                    sub_0000000140356B90((Object_140356B90*)(&tLocal5.n120));
                }
            }
            sub_0000000143ED3260((Object_143ED3260_1*)pArg1, pLocal4, pLocal1);
            sub_0000000143ED40E0((Object_143ED40E0*)pArg1, pLocal4, pLocal1);
            pLocal1 = sub_000000014050AED0(pLocal1);
        }
    }
}

// 0x0000000143ED30E0
void sub_0000000143ED30E0(void* pArg1)
{
    Object_1415DD9B0* pLocal1 = (Object_1415DD9B0*)sub_00000001406994F0(pArg1, (void*)"PlayerName");
    if (pLocal1)
    {
        UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
        if (pLocal2)
        {
            void* pLocal3 = ROSTER_GetUnitName(pLocal2);
            if (pLocal3)
            {
                Object_143ED30E0 tLocal4;
                sub_0000000140384160((Object_140384160*)(&tLocal4), pLocal3);
                sub_00000001415D8460(pLocal1, &tLocal4);
                long long nLocal5 = 0;
                void* pLocal6 = (void*)strlen((const char*)pLocal3);
                while (pLocal6 > nullptr)
                {
                    sub_00000001405E4370(&pLocal3, &pLocal6);
                    ++nLocal5;
                }
                float fLocal7 = 1.0f;
                if ((unsigned long long)nLocal5 > 11)
                {
                    if ((unsigned long long)nLocal5 >= 14)
                    {
                        sub_00000001415DD9B0(pLocal1, 6);
                        fLocal7 = 1.4f;
                    }
                    else
                    {
                        sub_00000001415DD9B0(pLocal1, 0);
                        fLocal7 = 0.7f;
                    }
                }
                else
                {
                    sub_00000001415DD9B0(pLocal1, 1);
                    fLocal7 = 1.0f;
                }
                ((Object_143ED30E0_1*)sub_000000014069E520((Object_14069E520*)pLocal1))->f34 = UISystem::GetRenderingToHD() ? 1.0f : fLocal7;
            }
        }
    }
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C4B0(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000143ED3260
void sub_0000000143ED3260(Object_143ED3260_1* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    Object_143ED3260 tLocal2;
    tLocal2 = *(Object_143ED3260*)(&pArg1->n248);
    unsigned short nLocal3 = ROSTER_GetEntryIndex((Object_14050B300*)pArg3);
    unsigned char nLocal4 = sub_000000014050CAC0((Object_14050CAC0*)pArg3) ? true : false;
    bool nLocal5 = nLocal3 != 0xFFFF;
    bool nLocal6 = nLocal5 && pArg1->n1E8 == nLocal3;
    void* partyText = sub_00000001406994F0(pArg2, (void*)"PartyInfoText");
#line 609 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\PartyPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(partyText, "partyText", "Missing party info textbox in party panel");
    void* pLocal8 = sub_00000001406994F0(pArg2, (void*)"LocationText");
    ((Interface_143ED3260*)partyText)->vf10((unsigned char)nLocal5);
    ((Interface_143ED3260*)partyText)->vf9((unsigned char)nLocal5);
    if (pLocal8)
    {
        ((Interface_143ED3260_1*)pLocal8)->vf9((unsigned char)nLocal6);
        ((Interface_143ED3260_1*)pLocal8)->vf10((unsigned char)nLocal6);
    }
    unsigned char nLocal9 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_143ED3260_3*)GetGlobalInitParams())->n9CF;
    if (nLocal5)
    {
        if (pArg1->n1E8 == nLocal3)
        {
            nLocal1 = 2;
            tLocal2 = *(Object_143ED3260*)(&pArg1->n228);
            Object_143ED3260_4 tLocal10;
            sub_0000000140339830(&tLocal10);
            int nLocal11 = ROSTER_GetLevelId((Object_14050BED0*)pArg3);
            if (nLocal11)
            {
                sub_0000000140387B90((LootFilterString*)(&tLocal10), sub_0000000140403860(nLocal9, nLocal11));
            }
            unsigned char nLocal13;
            void* pLocal12 = sub_0000000140335370(&nLocal13);
            void* pLocal14 = ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"Yourparty"));
            Object_143ED3260_5 tLocal15;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal15, pLocal14, (unsigned long long)pLocal12);
            if (pLocal8)
            {
                Object_143ED3260_6 tLocal16;
                sub_0000000140384160((Object_140384160*)((Object_140384160_inD1950*)(&tLocal16)), c_str(&tLocal10));
                sub_00000001415D8460((Object_1415D8460_1*)pLocal8, &tLocal16);
                *(Object_143ED3260*)(&((Object_143ED3260_7*)sub_000000014069E520((Object_14069E520*)pLocal8))->n08) = sub_00000001416D5F80(nLocal1, 5);
            }
            else
            {
                sub_00000001403FEA90(&tLocal15, ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"newline")));
                sub_000000014038C1A0(&tLocal15, (Object_14038C1A0*)(&tLocal10));
            }
            Object_143ED3260_8 tLocal17;
            ((sub_00000001403C03E0_Pair*)(&tLocal15))->Make(&tLocal17);
            sub_00000001415D8460((Object_1415D8460_1*)partyText, &tLocal17);
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal15));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal10));
        }
        else
        {
            Object_143ED3260_9 tLocal18;
            sub_0000000140384160((Object_140384160*)((Object_140384160_inD1950*)(&tLocal18)), ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"Inparty")));
            sub_00000001415D8460((Object_1415D8460_1*)partyText, &tLocal18);
            nLocal1 = 8;
            tLocal2 = *(Object_143ED3260*)(&pArg1->n238);
        }
        void* pLocal20;
        if (UISystem::GetRenderingToHD())
        {
            Object_143ED3260 tLocal19;
            tLocal19 = tLocal2;
            pLocal20 = &tLocal19;
        }
        else
        {
            Object_143ED3260 tLocal21 = sub_00000001416D5F80(nLocal1, 5);
            pLocal20 = &tLocal21;
        }
        void* pLocal22 = pLocal20;
        *(Object_143ED3260*)(&((Object_143ED3260_7*)sub_000000014069E520((Object_14069E520*)partyText))->n08) = *(Object_143ED3260*)pLocal22;
    }
    if (nLocal4)
    {
        nLocal1 = 1;
        tLocal2 = *(Object_143ED3260*)(&pArg1->n218);
    }
    unsigned char nLocal24;
    void* pLocal23 = sub_0000000140335370(&nLocal24);
    void* pLocal25 = sub_000000014050AF90((Object_14050AF90*)pArg3);
    Object_143ED3260_12 tLocal26;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal26, pLocal25, (unsigned long long)pLocal23);
    void* pLocal27 = sub_0000000140336690() ? c_str(&tLocal26) : sub_000000014050AF10((Object_14050AF10*)pArg3);
    int nLocal28 = sub_00000001415A2C20((Object_1415A2C20*)sub_000000014159DDA0(pArg2));
    void* pLocal29 = &pArg1->n268;
    if (sub_0000000143ED9980(pLocal29, &nLocal28) < (void*)1)
    {
        void* pLocal30 = &pArg1->n268;
        void* pLocal31 = ((void*(*)(void*))sub_0000000140367000)((void*)1368);
        void* pLocal32 = pLocal31 ? Object_1415E8B70((Object_1415E6490*)pLocal31, (void*)"Tooltip", pArg2) : 0;
        Object_143ED3260_13 tLocal33;
        sub_0000000143ED85B0((Object_143ED85B0*)pLocal30, &tLocal33, &nLocal28, &pLocal32);
        void* pLocal34 = &pArg1->n268;
        void* pLocal35 = ((Object_143ED3260_14*)sub_0000000143ED8F80(pLocal34, &nLocal28))->p00;
        ((Interface_143ED3260_2*)pLocal35)->vf1();
        void* pLocal36 = &pArg1->n268;
        sub_00000001415B1300((Object_1415B1300*)pArg2, ((Object_143ED3260_14*)sub_0000000143ED8F80(pLocal36, &nLocal28))->p00);
    }
    void* pLocal37 = sub_00000001406994F0(pArg2, (void*)"PlayerNameAndClass");
    if (pLocal37)
    {
        Object_143ED3260_15 tLocal38;
        tLocal38.n00 = nLocal5 ? pArg1->n210 : pArg1->n214;
        tLocal38.n04 = sub_00000001408DC000(pLocal37);
        sub_00000001415B0B50(pLocal37, &tLocal38);
        Object_143ED3260_16 tLocal39;
        sub_00000001415D8780(pLocal37, &tLocal39, pLocal27);
        sub_00000001403FEA90(&tLocal39, ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"newline")));
        Object_143ED3260_17 tLocal40;
        sub_000000014038C1A0(&tLocal39, (Object_14038C1A0*)sub_0000000140861990(&tLocal40, sub_000000014050B160((Object_14050B160*)pArg3)));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal40));
        Object_143ED3260_18 tLocal41;
        ((sub_00000001403C03E0_Pair*)(&tLocal39))->Make(&tLocal41);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal37, &tLocal41);
        *(Object_143ED3260*)(&((Object_143ED3260_7*)sub_000000014069E520((Object_14069E520*)pLocal37))->n08) = sub_00000001416D5F80(nLocal1, 5);
        if (sub_00000001415EF2B0((Object_1415EF2B0*)pLocal37) || !sub_0000000140336690())
        {
            void* pLocal42 = &pArg1->n268;
            void* pLocal43 = ((Object_143ED3260_14*)sub_0000000143ED8F80(pLocal42, &nLocal28))->p00;
            sub_000000014072C340(pLocal43, &tLocal26);
            void* pLocal44 = &pArg1->n268;
            void* pLocal45 = ((Object_143ED3260_14*)sub_0000000143ED8F80(pLocal44, &nLocal28))->p00;
            Object_143ED3260_19 tLocal47;
            void* pLocal46 = GetRect((Object_1415B0990*)pLocal37, (Object_1415B0990_2*)(&tLocal47));
            sub_00000001415B0A30((Object_1415B0A30*)pLocal45, pLocal46);
        }
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal39));
    }
    else
    {
        void* pLocal48 = sub_00000001406994F0(pArg2, (void*)"PlayerName");
        void* pLocal49 = sub_00000001406994F0(pArg2, (void*)"PlayerInfo");
        if (pLocal48 && pLocal49)
        {
            Object_143ED3260_20 tLocal50;
            sub_0000000140384160((Object_140384160*)((Object_140384160_inD1950*)(&tLocal50)), pLocal27);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal48, &tLocal50);
            if (sub_0000000140336690())
            {
                *(Object_143ED3260*)(&((Object_143ED3260_21*)sub_0000000143ED9500((Object_143ED9500*)pLocal48))->n08) = tLocal2;
            }
            *(Object_143ED3260*)(&((Object_143ED3260_7*)sub_000000014069E520((Object_14069E520*)pLocal48))->n08) = tLocal2;
            Object_143ED3260_22 tLocal52;
            void* pLocal51 = c_str(sub_0000000140861990(&tLocal52, sub_000000014050B160((Object_14050B160*)pArg3)));
            int nLocal53 = sub_000000014050B130((Object_14050B130*)pArg3);
            void* pLocal54 = ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"LevelAndClassDescription"));
            Object_143ED3260_23 tLocal55;
            sub_0000000140F7B5A0(&tLocal55, pLocal54, nLocal53, pLocal51);
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal52));
            Object_143ED3260_24 tLocal56;
            sub_0000000140384160((Object_140384160*)((Object_140384160_inD1950*)(&tLocal56)), &tLocal55);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal49, &tLocal56);
            *(Object_143ED3260*)(&((Object_143ED3260_7*)sub_000000014069E520((Object_14069E520*)pLocal49))->n08) = tLocal2;
            if (sub_00000001415EF2B0((Object_1415EF2B0*)pLocal48) || !sub_0000000140336690())
            {
                void* pLocal57 = &pArg1->n268;
                void* pLocal58 = ((Object_143ED3260_14*)sub_0000000143ED8F80(pLocal57, &nLocal28))->p00;
                sub_000000014072C340(pLocal58, &tLocal26);
                void* pLocal59 = &pArg1->n268;
                void* pLocal60 = ((Object_143ED3260_14*)sub_0000000143ED8F80(pLocal59, &nLocal28))->p00;
                Object_143ED3260_25 tLocal62;
                void* pLocal61 = GetRect((Object_1415B0990*)pLocal48, (Object_1415B0990_2*)(&tLocal62));
                sub_00000001415B0A30((Object_1415B0A30*)pLocal60, pLocal61);
            }
        }
    }
    void* pLocal63 = sub_00000001406994F0(pArg2, (void*)"LevelInfoText");
    if (pLocal63)
    {
        unsigned char nLocal65;
        void* pLocal64 = sub_0000000140335370(&nLocal65);
        void* pLocal66 = ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"Level"));
        Object_143ED3260_26 tLocal67;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal67, pLocal66, (unsigned long long)pLocal64);
        sub_00000001403FEA90(&tLocal67, ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"colon")));
        sub_00000001403FEA90(&tLocal67, ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"space")));
        Object_143ED3260_27 tLocal68;
        sub_000000014038C1A0(&tLocal67, (Object_14038C1A0*)sub_000000014376F6D0(&tLocal68, sub_000000014050B130((Object_14050B130*)pArg3)));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal68));
        Object_143ED3260_28 tLocal69;
        ((sub_00000001403C03E0_Pair*)(&tLocal67))->Make(&tLocal69);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal63, &tLocal69);
        *(Object_143ED3260*)(&((Object_143ED3260_7*)sub_000000014069E520((Object_14069E520*)pLocal63))->n08) = sub_00000001416D5F80(nLocal1, 5);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal67));
    }
    sub_0000000143ED44A0((Object_143ED44A0_3*)pArg1, pArg2, pArg3, (unsigned char)nLocal5);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal26));
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140529370(&site, message); }() && (__debugbreak(), 0))))

#undef D2_ASSERT_MESSAGE
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140484C00(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000143ED40E0
void sub_0000000143ED40E0(Object_143ED40E0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415FBD30_Object* hostileButton = (sub_00000001415FBD30_Object*)sub_0000000140FC06B0(pArg2, (void*)"HostileButton");
    sub_00000001415FBD30_Object* lootButton = (sub_00000001415FBD30_Object*)sub_0000000140FC06B0(pArg2, (void*)"LootBodyButton");
    sub_00000001415FBD30_Object* pLocal1 = (sub_00000001415FBD30_Object*)sub_0000000140FC06B0(pArg2, (void*)"SquelchPlayerButton");
#line 839 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\PartyPanel.cpp"
    D2_ASSERT_MESSAGE(hostileButton && lootButton, "Missing party panel toggle button");
    bool bLocal2 = !ROSTER_TestHostileFlag(pArg3);
    sub_00000001415FBDC0((Object_1415FD020*)hostileButton, bLocal2);
    if (sub_0000000143ED5D30(pArg1, pArg3) || g_0000000149E80F1C != 0)
    {
        sub_00000001415DAB10((D2ButtonWidgetStrc*)hostileButton);
        Buffer tLocal3;
        sub_0000000140699A10((Object_140699A10*)hostileButton, sub_0000000143ED60C0(pArg1, &tLocal3, pArg3));
        ((void(*)(Buffer&))FreeBuffer)(tLocal3);
    }
    else
    {
        sub_00000001415DAAE0((Object_1415DAAE0*)hostileButton);
        Buffer tLocal4;
        sub_000000014072C2D0((Object_14072C2D0*)hostileButton, sub_0000000143ED60C0(pArg1, &tLocal4, pArg3));
        ((void(*)(Buffer&))FreeBuffer)(tLocal4);
    }
    void* pLocal5;
    sub_0000000143ED9520((Object_143ED9520*)hostileButton, (Object_143ED9520_1*)sub_0000000143ED69C0((Object_143ED69C0_1*)pArg1, (Object_143ED69C0_5*)(&pLocal5), pArg2, &pArg1->n168));
    if (sub_0000000140348600())
        sub_00000001415FBDC0((Object_1415FD020*)lootButton, sub_000000014050B400(pArg3) ? true : false);
    else
    {
        lootButton->Slot10(0);
        lootButton->Slot9(0);
    }
    Buffer tLocal6;
    sub_0000000140699A10((Object_140699A10*)lootButton, sub_0000000143ED65B0(pArg1, &tLocal6, pArg3));
    ((void(*)(Buffer&))FreeBuffer)(tLocal6);
    void* pLocal7;
    sub_0000000143ED9520((Object_143ED9520*)lootButton, (Object_143ED9520_1*)sub_0000000143ED69C0((Object_143ED69C0_1*)pArg1, (Object_143ED69C0_5*)(&pLocal7), pArg2, &pArg1->n180));
    if (pLocal1 && !sub_0000000140336690())
    {
        sub_00000001415FBDC0((Object_1415FD020*)pLocal1, sub_000000014050B4E0(pArg3) ? true : false);
        Buffer tLocal8;
        sub_0000000140699A10((Object_140699A10*)pLocal1, sub_0000000143ED68D0(pArg1, &tLocal8, pArg3));
        ((void(*)(Buffer&))FreeBuffer)(tLocal8);
        void* pLocal9;
        sub_0000000143ED9520((Object_143ED9520*)pLocal1, (Object_143ED9520_1*)sub_0000000143ED69C0((Object_143ED69C0_1*)pArg1, (Object_143ED69C0_5*)(&pLocal9), pArg2, &pArg1->n178));
        if (UISystem::GetRenderingToHD())
            sub_00000001415B0BC0(pLocal1, sub_0000000140348600() ? pArg1->n25C : pArg1->n258);
    }
}
#undef D2_ASSERT_MESSAGE
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406990C0(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000143ED44A0
void sub_0000000143ED44A0(Object_143ED44A0_3* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* inviteButton = sub_0000000140699470(pArg2, (void*)"InviteButton");
#line 744 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\PartyPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(inviteButton, "inviteButton", "Missing party invite button");
    bool nLocal2 = !nArg4;
    Object_143ED44A0 tLocal3;
    sub_0000000140339830(&tLocal3);
    Object_143ED44A0_1 tLocal4;
    sub_0000000140339830(&tLocal4);
    ((Object_143ED44A0_2*)sub_00000001406A3D60((Object_1406A3D60*)inviteButton))->f34 = 0.699999988f;
    bool nLocal5 = !UISystem::GetRenderingToHD();
    switch (ROSTER_GetPartyFlags((Object_14050B610*)pArg3))
    {
    case 0:
    {
        sub_0000000140387B90((LootFilterString*)(&tLocal3), nLocal5 ? ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"strParty2")) : ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"strParty1")));
        sub_00000001403FEA90(&tLocal3, ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"newline")));
        sub_00000001403FEA90(&tLocal3, nLocal5 ? ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"strParty1")) : ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"strParty2")));
        sub_0000000140387B90((LootFilterString*)(&tLocal4), ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"Invite")));
        nLocal2 = 1;
        break;
    }
    case 2:
    {
        sub_0000000140387B90((LootFilterString*)(&tLocal3), nLocal5 ? ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"strParty4")) : ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"strParty3")));
        sub_00000001403FEA90(&tLocal3, ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"newline")));
        sub_00000001403FEA90(&tLocal3, nLocal5 ? ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"strParty3")) : ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"strParty4")));
        sub_0000000140387B90((LootFilterString*)(&tLocal4), ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"PartyAccept")));
        nLocal2 = 1;
        break;
    }
    case 4:
    {
        sub_0000000140387B90((LootFilterString*)(&tLocal3), nLocal5 ? ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"strParty6")) : ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"strParty5")));
        sub_00000001403FEA90(&tLocal3, ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"newline")));
        sub_00000001403FEA90(&tLocal3, nLocal5 ? ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"strParty5")) : ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"strParty6")));
        sub_0000000140387B90((LootFilterString*)(&tLocal4), ((void*(*)(Object_140384160_inD1950))StrGetStringByKey)(Object_140384160_inD1950((void*)"strCancel")));
        nLocal2 = 1;
        break;
    }
    case 1:
    {
        nLocal2 = 0;
    }
    }
    sub_0000000140699A10((Object_140699A10*)inviteButton, &tLocal3);
    void* pLocal6;
    sub_0000000143ED9520((Object_143ED9520*)inviteButton, (Object_143ED9520_1*)sub_0000000143ED69C0((Object_143ED69C0_1*)pArg1, (Object_143ED69C0_5*)(&pLocal6), pArg2, &pArg1->n180));
    Object_143ED44A0_4 tLocal7;
    ((sub_00000001403C03E0_Pair*)(&tLocal4))->Make(&tLocal7);
    sub_00000001406999D0((Object_1406999D0*)inviteButton, &tLocal7);
    ((Interface_143ED44A0*)inviteButton)->vf10((unsigned char)nLocal2);
    ((Interface_143ED44A0*)inviteButton)->vf9((unsigned char)nLocal2);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal4));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal3));
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140529370(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143ED4B40
void sub_0000000143ED4B40(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143ED4B40 tLocal1;
    sub_0000000140861D70(&tLocal1, pArg3);
    Object_143ED4B40_3 tLocal3;
    Object_143ED4B40_2 tLocal2;
    *(Object_143ED4B40_1*)(&tLocal3) = *(Object_143ED4B40_1*)sub_000000014069E3F0(pArg2, &tLocal2);
    void* pLocal4 = c_str(&tLocal1);
    *(Object_143ED4B40_1*)(&tLocal3.n18) = *(Object_143ED4B40_1*)(&tLocal3);
    sub_000000014158FB40(pLocal4, &tLocal3.n18, g_000000014ABD0140, g_00000001489B18CF);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
}

// 0x0000000143ED4C10
void sub_0000000143ED4C10(Object_143ED4C10* pArg1, void* pArg2)
{
    sub_0000000143500840(&pArg1->n1F0);
    Object_143ED4C10_1 tLocal1;
    sub_0000000140444460(&tLocal1);
    Object_143ED4C10_2 tLocal2;
    sub_0000000140444460(&tLocal2);
    int nLocal3 = 0;
    for (; nLocal3 < pArg1->n208; ++nLocal3)
    {
        if (!sub_0000000140561820(&tLocal1))
        {
            if (((unsigned short*)pArg2)[nLocal3] != 0xFFFF)
            {
                sub_0000000140557C60(&tLocal1, &nLocal3);
            }
        }
        else
        {
            if (((unsigned short*)pArg2)[nLocal3] != ((unsigned short*)pArg2)[nLocal3 - 1] && ((unsigned short*)pArg2)[nLocal3 - 1] != 0xFFFF)
            {
                int nLocal4 = nLocal3 - 1;
                sub_00000001406A28F0(&tLocal2, &nLocal4);
                Object_143ED4C10_3 tLocal5;
                tLocal5.p08 = &pArg1->n1F0;
                void* pLocal6 = sub_00000001405628F0(&tLocal1);
                void* pLocal7 = sub_00000001405628F0(&tLocal2);
                sub_0000000142FC7A70(&tLocal5, pLocal6, pLocal7);
                sub_00000001409236F0(tLocal5.p08, &tLocal5);
                sub_0000000140557C60(&tLocal1, &nLocal3);
            }
        }
    }
    sub_0000000140446210(&tLocal2);
    sub_0000000140446210(&tLocal1);
}

// 0x0000000143ED4DB0
void sub_0000000143ED4DB0(Object_143ED4DB0* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < 3; ++nLocal2)
    {
        void* pLocal3 = (void*)pArg1->a1A8[nLocal2];
        if (pLocal3)
        {
            unsigned char nLocal4 = 0;
            while ((void*)(long long)nLocal1 < sub_0000000143EDA0A0(&pArg1->n1F0))
            {
                int nLocal7 = ((Vector_143ED90E0*)&pArg1->n1F0)->At(nLocal1)->n04 - ((Vector_143ED90E0*)&pArg1->n1F0)->At(nLocal1)->n00 + 1;
                if (nLocal7 > 1 && nLocal7 < 8)
                {
                    nLocal4 = 1;
                    Object_143ED4DB0_2 tLocal8 = {};
                    ((int(*)(char (&)[256], const char*, ...))sub_0000000140381040)(*(char(*)[0x100])&tLocal8, (char const*)c_str(&pArg1->n1C0), nLocal7);
                    Object_143ED4DB0_3 tLocal10;
                    bool nLocal9 = bcStrCmp((unsigned char*)(&tLocal8), (unsigned char*)c_str(sub_00000001408C2CC0((Object_1408C2CC0*)pLocal3, &tLocal10))) != 0;
                    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal10));
                    if (nLocal9)
                    {
                        unsigned char nLocal12;
                        Object_143ED4DB0_4 tLocal11;
                        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal11, &tLocal8, (unsigned long long)sub_0000000140335370(&nLocal12));
                        sub_00000001408C2D20((Object_1408C2D20*)pLocal3, &tLocal11);
                        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal11));
                        ((Interface_143ED4DB0*)pLocal3)->vf1();
                    }
                    void* pLocal13 = pArg1->p190;
                    int nLocal15 = ((Vector_143ED90E0*)&pArg1->n1F0)->At(nLocal1)->n00;
                    void* pLocal16 = sub_00000001407BC9C0((Object_1407BC9C0*)pLocal13, nLocal15);
                    if (pLocal16)
                    {
                        void* pLocal17;
                        ((Object_14069E330*)pLocal3)->sub_00000001415B0FE0((Object_1403916E0_1*)sub_00000001415B0EA0((Object_14069E330*)pLocal16, &pLocal17));
                    }
                    ++nLocal1;
                    break;
                }
                else
                {
                    ++nLocal1;
                }
            }
            ((Interface_143ED4DB0*)pLocal3)->vf9(nLocal4);
            ((Interface_143ED4DB0*)pLocal3)->vf10(nLocal4);
        }
    }
}

// 0x0000000143ED50D0
void sub_0000000143ED50D0(Widget* pArg1, Object_143ED50D0_1* pArg2)
{
    Object_143ED50D0* pLocal1 = (Object_143ED50D0*)sub_0000000140699530(pArg2);
    bool bLocal2 = false;
    void* pLocal3 = &pArg2->n88;
    Object_143ED50D0_2 tLocal4;
    if (sub_00000001403670A0(pLocal3, sub_000000014035B680_Arg(&tLocal4, (void*)"ControllerActionBegin", (void*)21)) && !sub_000000014158EA50())
    {
        switch (pLocal1->n10)
        {
        case 2:
            if (((Widget_inD50D0*)pArg1)->n260 && !pLocal1->n19)
            {
                sub_0000000143ED5B80(((Widget_inD50D0*)pArg1));
                bLocal2 = true;
            }
            break;
        case 1:
            if (((Widget_inD50D0*)pArg1)->n1E8 != 0xFFFF)
            {
                sub_000000014050BCB0();
                bLocal2 = true;
            }
            break;
        case 10:
            if (sub_0000000140336690())
            {
                sub_00000001404035E0(21, 0);
                Object_140356B90 tLocal5;
                void* pLocal6 = sub_0000000140355A80(&tLocal5, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
                UISystem::Broadcast(sub_0000000140390D80(pLocal6, (void*)"FriendsListPanel"));
                sub_0000000140356B90(&tLocal5);
                bLocal2 = true;
            }
        }
    }
    else
    {
        void* pLocal7 = &pArg2->n88;
        Object_143ED50D0_3 tLocal8;
        if (sub_00000001403670A0(pLocal7, sub_000000014035B680_Arg(&tLocal8, (void*)"RightMouseButtonDown", (void*)20)))
        {
            void* pLocal9 = sub_000000014048CFD0(sub_000000014158F8B0());
            if (pLocal9)
            {
                Object_141602420* pLocal10 = nullptr;
                void* pLocal11 = nullptr;
                if (!sub_000000014159DDA0(pLocal9) && !sub_00000001406993F0(pLocal9))
                {
                    pLocal10 = (Object_141602420*)sub_000000014159DDA0(sub_00000001408D9F50(pLocal9));
                    pLocal11 = sub_00000001406993F0(sub_00000001408D9F50(pLocal9));
                }
                else
                {
                    pLocal10 = (Object_141602420*)sub_000000014159DDA0(pLocal9);
                    pLocal11 = sub_00000001406993F0(pLocal9);
                }
                if (pLocal10 && sub_0000000141602420(pLocal10) == ((Widget_inD50D0*)pArg1)->p190)
                    bLocal2 = sub_0000000143ED5480(((Widget_inD50D0*)pArg1), pLocal10);
                if (pLocal11 && pLocal11 == sub_00000001406994F0(((Widget_inD50D0*)pArg1), (void*)"GameNameText"))
                    bLocal2 = sub_0000000143ED5940(((Widget_inD50D0*)pArg1), pLocal11);
            }
        }
    }
    if (bLocal2)
    {
        sub_000000014158F900();
        return;
    }
    ((Widget_inD50D0*)pArg1)->OnMessage(pArg2);
}

// 0x0000000143ED5480
bool sub_0000000143ED5480(void* pArg1, void* pArg2)
{
    void* pLocal1 = 0;
    void* pLocal2 = sub_0000000140699470(pArg2, (void*)"InviteButton");
    if (pLocal2)
    {
        pLocal1 = ROSTER_FindRosterUnitById(((Object_143ED5480*)sub_00000001405590D0(sub_00000001416C6200(pLocal2)))->n00);
    }
    if (pLocal1)
    {
        void* pLocal5;
        if (sub_0000000140336790() && pArg2)
        {
            Object_143ED5480_1 tLocal4;
            void* pLocal3 = sub_000000014069E3F0(pArg2, &tLocal4);
            void* pLocal6;
            pLocal5 = sub_00000001415A2DF0((Object_1415A2DF0_1*)pLocal3, (Object_1415A2DF0*)(&pLocal6));
        }
        else
        {
            void* pLocal7 = sub_000000014158F4B0();
            pLocal5 = &pLocal7;
        }
        Object_143ED5480_2* pLocal8 = (Object_143ED5480_2*)pLocal5;
        void* pLocal9 = pLocal8->p00;
        void* pLocal10 = sub_000000014050B020(pLocal1);
        void* pLocal11 = 0;
        Object_143ED5480_3 tLocal12;
        sub_00000001404AAC00((Object_1404AAC00*)(&tLocal12));
        sub_0000000143C5CC00(pLocal10, &pLocal11, &tLocal12);
        Object_143ED5480_4 tLocal13 = {};
        tLocal13.n00 = 13;
        tLocal13.n04 = *(int*)((char*)&pLocal11 + 0);
        if (sub_00000001406011D0(&tLocal12))
        {
            tLocal13.n08 = ((Object_143ED5480_5*)sub_0000000140601460(&tLocal12))->n00;
        }
        unsigned char nLocal16 = (unsigned char)sub_0000000143C52EB0(pLocal11);
        if (nLocal16)
        {
            Object_143ED5480_6 g_189_193_a;
            Object_143ED5480_7 g_189_193_b;
            sub_000000014159FA30((Object_14159FA30*)(&g_189_193_a));
            sub_0000000143C53030(pLocal11, (Object_143C53030_2*)(&g_189_193_a));
            void* pLocal18 = sub_000000014168C990();
            sub_000000014168DF20(pLocal18, &g_189_193_b, &g_189_193_a);
            ((void(*)(Object_140339790, void*, void*, int))sub_0000000141590B40)(Object_140339790(&(Object_143ED5480_6_Base2&)g_189_193_a), &g_189_193_b, pLocal9, 0);
            sub_00000001415A09F0(&g_189_193_b);
            sub_00000001415A0810((Object_1415A0810*)(&g_189_193_a));
        }
        else
        {
            void* pLocal20;
            sub_0000000143C5CC50(pLocal11, &pLocal20);
            Object_143ED5480_9 tLocal21;
            sub_0000000140339830(&tLocal21);
            sub_0000000143C5CBC0(pLocal20, &tLocal21);
            sub_00000001415A4C00((Object_1415A4C00*)(&tLocal21), tLocal13.a90, (void*)61, 0);
            Object_143ED5480_9 tLocal22;
            sub_0000000140339830(&tLocal22);
            sub_0000000143C5CB40(pLocal20, &tLocal22);
            void* pLocal23 = sub_000000014168C990();
            Object_143ED5480_14 g_217_210_a;
            Object_143ED5480_10 tLocal24;
            tLocal24 = *(Object_143ED5480_10*)(&tLocal13);
            Object_143ED5480_10 tLocal25;
            tLocal25 = tLocal24;
            void* pLocal26 = c_str(&tLocal22);
            Object_143ED5480_13 tLocal27;
            *(Object_143ED5480_10*)(&tLocal27) = tLocal25;
            sub_000000014168CFE0(pLocal23, &g_217_210_a, pLocal26, 1, &tLocal27, nLocal16);
            ((void(*)(Object_140339790, void*, void*, int))sub_0000000141590B40)(Object_140339790(&tLocal21), &g_217_210_a, pLocal9, 0);
            sub_00000001415A09F0(&g_217_210_a);
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal22));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal21));
        }
        unsigned char nLocal29 = 1;
        ((Static_1404AAC00*)(&tLocal12))->Static_1404AAC00::~Static_1404AAC00();
        return *(bool*)&nLocal29;
    }
    return false;
}

// 0x0000000143ED5940
bool sub_0000000143ED5940(void* pArg1, void* pArg2)
{
    void* pLocal3;
    if (sub_0000000140336790() && pArg2)
    {
        Object_143ED5940 tLocal2;
        void* pLocal1 = sub_000000014069E3F0(pArg2, &tLocal2);
        void* pLocal4;
        pLocal3 = sub_00000001415A2DF0((Object_1415A2DF0_1*)pLocal1, (Object_1415A2DF0*)(&pLocal4));
    }
    else
    {
        void* pLocal5 = sub_000000014158F4B0();
        pLocal3 = &pLocal5;
    }
    Object_143ED5940_1* pLocal6 = (Object_143ED5940_1*)pLocal3;
    void* pLocal7 = pLocal6->p00;
    Message_143ED5940 tMessage = {};
    tMessage.eType = 14;
    void* pLocal11 = sub_00000001407447A0((Object_1407447A0*)pArg2);
    sub_0000000143ED8540(tMessage.szText, (void*)"%s", c_str(pLocal11));
    Object_143ED5940_5 tLocal13;
    ((void*(*)(void*, void*, Message_143ED5940))sub_0000000143ED6A90)(pArg1, &tLocal13, tMessage);
    ((void(*)(Object_140339790, void*, void*, int))sub_0000000141590B40)(Object_140339790(pLocal11), &tLocal13, pLocal7, 0);
    unsigned char nLocal14 = 1;
    sub_00000001415A09F0(&tLocal13);
    return *(bool*)&nLocal14;
}

// 0x0000000143ED5BA0
void sub_0000000143ED5BA0(Object_143ED5BA0* pArg1)
{
    if (sub_0000000140336790())
    {
        sub_0000000143ED5ED0((Object_143ED5ED0*)pArg1);
        return;
    }
    Object_143ED5BA0_1* pLocal1 = (Object_143ED5BA0_1*)sub_0000000140699470(pArg1, (void*)"LeavePartyButton");
    if (pLocal1)
    {
        pLocal1->Slot9(pArg1->n1E8 != 0xFFFF ? true : false);
        pLocal1->Slot10(pArg1->n1E8 != 0xFFFF ? true : false);
    }
}

// 0x0000000143ED5C70
bool sub_0000000143ED5C70(Object_143ED5C70* pArg1, void* pArg2)
{
    return pArg1->n1EC >= pArg1->n20C && sub_000000014050B130((Object_14050B130*)pArg2) >= pArg1->n20C;
}

// 0x0000000143ED5CD0
bool sub_0000000143ED5CD0(void* pArg1)
{
    ROOM* pLocal1 = UnitGetRoom(UnitGetControl(UnitGetControlIndex()));
    return pLocal1 && DungeonTestRoomTown((Room*)pLocal1);
}

// 0x0000000143ED5D30
bool sub_0000000143ED5D30(void* pArg1, void* pArg2)
{
    return sub_0000000143ED5C70((Object_143ED5C70*)pArg1, pArg2) && sub_0000000143ED5CD0(pArg1);
}

// 0x0000000143ED5D90
void sub_0000000143ED5D90(Object_143ED5D90_2* pArg1, unsigned char nArg2)
{
    void* pLocal1 = 0;
    if (sub_0000000143C64AB0(&pLocal1))
    {
        void* pLocal2 = sub_00000001406994F0(pArg1, (void*)"PasswordText");
        if (pLocal2)
        {
            if (nArg2)
            {
                void* pLocal3 = sub_0000000143C67800(pLocal1);
                Object_143ED5D90 tLocal4;
                ((sub_00000001403C03E0_Pair*)pLocal3)->Make(&tLocal4);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal4);
                void* pLocal5 = sub_000000014072BA60(pArg1, (void*)"GamePasswordTooltip");
                if (sub_00000001415EF2B0((Object_1415EF2B0*)pLocal2) && pLocal5)
                {
                    sub_000000014072C340(pLocal5, sub_0000000143C67800(pLocal1));
                }
            }
            else
            {
                Object_143ED5D90_1 tLocal6;
                sub_0000000140384160((Object_140384160*)((Object_140384160_inD5D90*)(&tLocal6)), ((void*(*)(Object_140384160_inD5D90))StrGetStringByKey)(Object_140384160_inD5D90((void*)"CensorGameNameAndPassword")));
                sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal6);
            }
        }
        pArg1->n288 = nArg2;
    }
}

// 0x0000000143ED5ED0
void sub_0000000143ED5ED0(Object_143ED5ED0* pArg1)
{
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        if (pArg1->n1E8 != 0xFFFF)
        {
            StringView_1406013D0 tLocal2;
            unsigned char nLocal3;
            ((void*(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal2, (void const*)((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"PartyPanelLeaveButton")), (unsigned long long)sub_0000000140335370(&nLocal3));
            sub_00000001415DE3C0(pLocal1, 1, (StringView_1406013D0 const*)(&tLocal2));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal2));
        }
        else
            sub_00000001415DE6A0(pLocal1, 1);
        if (sub_0000000140336690() && pArg1->n260)
        {
            StringView_1406013D0 tLocal4;
            unsigned char nLocal5;
            ((void*(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal4, (void const*)((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"Invite")), (unsigned long long)sub_0000000140335370(&nLocal5));
            sub_00000001415DE3C0(pLocal1, 2, (StringView_1406013D0 const*)(&tLocal4));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal4));
        }
    }
}

// 0x0000000143ED6050
void sub_0000000143ED6050(Object_143ED6050* pArg1)
{
    void* pLocal1 = sub_00000001406B4530();
    if (pLocal1)
    {
        sub_00000001415DE6A0(pLocal1, 1);
        if (sub_0000000140336690() && pArg1->n260)
            sub_00000001415DE6A0(pLocal1, 2);
        sub_00000001415DE6A0(pLocal1, 10);
    }
}

// 0x0000000143ED60C0
void* sub_0000000143ED60C0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    LootFilterString tLocal2;
    sub_0000000140339830(&tLocal2);
    bool bLocal3 = !UISystem::GetRenderingToHD();
    if (sub_0000000143ED5C70((Object_143ED5C70*)pArg1, pArg3))
    {
        if (!sub_0000000143ED5CD0(pArg1) && g_0000000149E80F1C == 0)
        {
            sub_0000000140387B90(&tLocal2, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"strParty25")));
            nLocal1 = 1;
        }
        else if (ROSTER_TestHostileFlag(pArg3))
        {
            void* pLocal4;
            if (bLocal3)
                pLocal4 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"strParty10"));
            else
                pLocal4 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"strParty9"));
            sub_0000000140387B90(&tLocal2, pLocal4);
            sub_00000001403FEA90(&tLocal2, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"newline")));
            void* pLocal5;
            if (bLocal3)
                pLocal5 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"strParty9"));
            else
                pLocal5 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"strParty10"));
            sub_00000001403FEA90(&tLocal2, pLocal5);
        }
        else
        {
            void* pLocal6;
            if (bLocal3)
                pLocal6 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"strParty8"));
            else
                pLocal6 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"strParty7"));
            sub_0000000140387B90(&tLocal2, pLocal6);
            sub_00000001403FEA90(&tLocal2, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"newline")));
            void* pLocal7;
            if (bLocal3)
                pLocal7 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"strParty7"));
            else
                pLocal7 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"strParty8"));
            sub_00000001403FEA90(&tLocal2, pLocal7);
        }
    }
    else
    {
        void* pLocal8;
        if (bLocal3)
            pLocal8 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"StrParty27"));
        else
            pLocal8 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"StrParty26"));
        sub_0000000140387B90(&tLocal2, pLocal8);
        sub_00000001403FEA90(&tLocal2, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"newline")));
        void* pLocal9;
        if (bLocal3)
            pLocal9 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"StrParty26"));
        else
            pLocal9 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"StrParty27"));
        sub_00000001403FEA90(&tLocal2, pLocal9);
    }
    sub_0000000140335390(pArg2, &tLocal2);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal2));
    return pArg2;
}

// 0x0000000143ED65B0
void* sub_0000000143ED65B0(void* pArg1, void* pArg2, void* pArg3)
{
    LootFilterString tLocal1;
    sub_0000000140339830(&tLocal1);
    bool bLocal2 = !UISystem::GetRenderingToHD();
    if (sub_0000000140348600())
    {
        if (sub_000000014050B400(pArg3))
        {
            void* pLocal3;
            if (bLocal2)
                pLocal3 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"strParty14"));
            else
                pLocal3 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"strParty13"));
            sub_0000000140387B90(&tLocal1, pLocal3);
            sub_00000001403FEA90(&tLocal1, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"newline")));
            void* pLocal4;
            if (bLocal2)
                pLocal4 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"strParty13"));
            else
                pLocal4 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"strParty14"));
            sub_00000001403FEA90(&tLocal1, pLocal4);
        }
        else
        {
            void* pLocal5;
            if (bLocal2)
                pLocal5 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"strParty12"));
            else
                pLocal5 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"strParty11"));
            sub_0000000140387B90(&tLocal1, pLocal5);
            sub_00000001403FEA90(&tLocal1, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"newline")));
            void* pLocal6;
            if (bLocal2)
                pLocal6 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"strParty11"));
            else
                pLocal6 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"strParty12"));
            sub_00000001403FEA90(&tLocal1, pLocal6);
        }
    }
    sub_0000000140335390(pArg2, &tLocal1);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
    return pArg2;
}

// 0x0000000143ED68D0
void* sub_0000000143ED68D0(void* pArg1, void* pArg2, void* pArg3)
{
    LootFilterString tLocal1;
    sub_0000000140339830(&tLocal1);
    if (sub_000000014050B4E0(pArg3))
    {
        Object_143ED68D0 tLocal2;
        Object_143ED68D0* pLocal3 = &tLocal2;
        sub_0000000140387B90(&tLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal3, (void*)"strParty22")));
    }
    else
    {
        Object_143ED68D0_1 tLocal4;
        Object_143ED68D0_1* pLocal5 = &tLocal4;
        sub_0000000140387B90(&tLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal5, (void*)"strParty19")));
    }
    sub_0000000140335390(pArg2, &tLocal1);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
    return pArg2;
}

// 0x0000000143ED69C0
void* sub_0000000143ED69C0(Object_143ED69C0_1* pArg1, Object_143ED69C0_5* pArg2, void* pArg3, void* pArg4)
{
    if (!UISystem::GetRenderingToHD())
    {
        Object_143ED69C0 tLocal1;
        tLocal1.n00 = 0;
        void* pLocal2 = pArg1->p190;
        Object_143ED69C0_2 tLocal4;
        tLocal1.n04 = ((Object_143ED69C0_3*)sub_0000000141602490((Object_141602490*)pLocal2, &tLocal4))->n04 - ((Object_143ED69C0_4*)GetRect((Object_1415B0990*)pArg3, (Object_1415B0990_2*)(&tLocal4.n10)))->n04;
        void* pLocal5 = (void*)(*(long long*)((char*)&tLocal1 + 0));
        pArg2->p00 = sub_00000001403576C0((Object_1403576C0_1*)(&pLocal5), (Object_1403576C0_2*)pArg4);
        return pArg2;
    }
    else
    {
        *(int*)((char*)pArg2 + 0) = 0;
        *(int*)((char*)pArg2 + 4) = 0;
        return pArg2;
    }
}

// 0x0000000143ED6A90
void* sub_0000000143ED6A90(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143ED6A90 tLocal1;
    sub_0000000141635E90(&tLocal1);
    if (!sub_0000000140336690())
    {
        Object_140356B90 tLocal2;
        sub_0000000140355A80(&tLocal2, D2UINameStrc("BugReportMessage", 16), D2UINameStrc("StartReport", 11));
        sub_0000000140FAECC0(&tLocal2, pArg3);
        unsigned char nLocal3;
        void* pLocal4 = sub_0000000140335370(&nLocal3);
        Object_143ED6A90_1 tLocal5;
        Object_143ED6A90_1* pLocal6 = &tLocal5;
        void* pLocal7 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal6, (void*)"ContextMenuReport"));
        Buffer tLocal8;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal8, (void const*)pLocal7, (unsigned long long)pLocal4);
        sub_0000000141692740(&tLocal1, &tLocal8, sub_00000001406A3090(&tLocal2));
        ((void(*)(Buffer&))FreeBuffer)(tLocal8);
        sub_0000000140356B90(&tLocal2);
    }
    sub_0000000141690190(pArg2, &tLocal1);
    sub_00000001415A09F0(&tLocal1);
    return pArg2;
}

// 0x0000000143ED85B0
void* sub_0000000143ED85B0(Object_143ED85B0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    sub_000000014059C1B0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000143ED83F0(&nLocal3, sub_0000000143ED9580(pArg1, &nLocal2));
    sub_0000000143ED9880(pArg1);
    Object_143ED85B0_1* pLocal4 = (Object_143ED85B0_1*)sub_0000000143ED9920(&nLocal3, (void*)1);
    void* pLocal5 = operator new(24, pLocal4);
    void* pLocal6 = sub_0000000143ED88D0(pArg4);
    void* pLocal7 = sub_00000001405038E0(pArg3);
    sub_0000000143ED82B0(pLocal5, nullptr, pLocal7, pLocal6);
    void* pLocal8 = sub_0000000143ED97F0(pArg1, sub_0000000140564F50(&nLocal1, sub_0000000143ED88F0(&pLocal4->n08)));
    Object_143ED85B0_2* pLocal9 = (Object_143ED85B0_2*)sub_0000000143ED9730(pArg1, pLocal8, sub_0000000143ED88F0(&pLocal4->n08));
    Object_143ED85B0_1* pLocal10 = pLocal9->p00;
    if (pLocal10 && 0 != 1)
    {
        sub_0000000143ED9B00(&nLocal3, pLocal4);
        unsigned char nLocal11 = 0;
        Object_143ED85B0_3 tLocal12;
        sub_0000000143ED8410(pArg2, sub_0000000143ED8AE0(&tLocal12, pLocal10, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    pLocal4->p00 = pLocal10;
    pLocal9->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_0000000143ED95B0(pArg1))
        pLocal8 = sub_0000000143ED97F0(pArg1, sub_0000000140564F50(&nLocal1, sub_0000000143ED88F0(&pLocal4->n08)));
    unsigned char nLocal13 = 1;
    Object_143ED85B0_4 tLocal14;
    sub_0000000143ED8410(pArg2, sub_0000000143ED8AE0(&tLocal14, pLocal4, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal13);
    return pArg2;
}

// 0x0000000143ED8BC0
void* sub_0000000143ED8BC0(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489B24F0;
    pArg1->n168 = 0;
    pArg1->n16C = 0;
    pArg1->n170 = 0;
    pArg1->n174 = 0;
    pArg1->n178 = 0;
    pArg1->n17C = 0;
    pArg1->n180 = 0;
    pArg1->n184 = 0;
    pArg1->n188 = 0;
    pArg1->n18C = 0;
    pArg1->p190 = nullptr;
    sub_000000014041C410(&pArg1->n198);
    pArg1->p1A8 = nullptr;
    __stosb((unsigned char*)(&pArg1->n1B0), 0, 16);
    sub_0000000140339830(&pArg1->n1C0);
    pArg1->n1E8 = 0;
    pArg1->n1EC = 0;
    sub_0000000140C2DBE0(&pArg1->n1F0);
    pArg1->n208 = 8;
    pArg1->n20C = 9;
    pArg1->n210 = 95;
    pArg1->n214 = 135;
    pArg1->n258 = 0;
    pArg1->n25C = 0;
    pArg1->n260 = 0;
    sub_0000000143ED8B70(&pArg1->n268);
    pArg1->n288 = 1;
    return pArg1;
}

// 0x0000000143ED8ED0
void sub_0000000143ED8ED0(Object_143ED8ED0* pArg1)
{
    sub_0000000143ED8EB0(&pArg1->n268);
    sub_0000000140C2E010(&pArg1->n1F0);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n1C0));
    sub_00000001415B67F0(&pArg1->n198);
    sub_00000001415B5CC0(pArg1);
}

// 0x0000000143ED9500
void* sub_0000000143ED9500(Object_143ED9500* pArg1)
{
    return &pArg1->n154;
}

// 0x0000000143ED9520
void sub_0000000143ED9520(Object_143ED9520* pArg1, Object_143ED9520_1* pArg2)
{
    pArg1->tB30 = *pArg2;
}

// 0x0000000143ED9550
void sub_0000000143ED9550(Object_143ED9550* pArg1, Object_143ED9550_1* pArg2)
{
    pArg1->t5A8 = *pArg2;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143ED93D0, 0x0000000143ED9490
