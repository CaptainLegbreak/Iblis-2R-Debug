// Source/D2Client/UI/Widgets/VideoOptionsPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 27 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <intrin.h>
#include <cstring>
#include "intrin.h"
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140743210(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct Buffer_in07670;
struct ColorParts_143EFF950;
struct D2ButtonWidgetStrc;
struct DisplayMemory;
struct Frame_143F01650_1;
struct Interface_143EFF950;
struct Interface_143EFF950_1;
struct Interface_143EFF950_2;
struct Interface_143EFF950_3;
struct Interface_143F005C0;
struct Interface_143F005C0_1;
struct Interface_143F005C0_2;
struct Interface_143F01650;
struct Interface_143F08BB0;
struct Object_14033E540;
struct Object_140355A80;
struct Object_140355B70;
struct Object_140356B90;
struct Object_140384120_1;
struct Object_140384160_inFF950;
struct Object_14039A230;
struct Object_1403C2B70;
struct Object_14041E4B0;
struct Object_14069E5A0;
struct Object_140744860;
struct Object_1407715D0;
struct Object_140FFCDC0_1;
struct Object_140FFCDC0_4;
struct Object_1410249B0;
struct Object_14158E890_2;
struct Object_1415B0AE0;
struct Object_1415DAAE0;
struct Object_1415FD020;
struct Object_14161B5B0;
struct Object_14161B680;
struct Object_14161BE80_1;
struct Object_14162E310;
struct Object_14169F850;
struct Object_14169F8A0;
struct Object_1416B4890;
struct Object_1416B4AB0;
struct Object_1416B4BF0;
struct Object_1416B4C50;
struct Object_142A47E70;
struct Object_142A48110;
struct Object_142A48330;
struct Object_142E71420;
struct Object_142E71480;
struct Object_142E71480_1;
struct Object_142F373D0_1;
struct Object_1433C9090;
struct Object_14376F3C0;
struct Object_143ED0160;
struct Object_143EDC6A0;
struct Object_143EDCC90;
struct Object_143EDE1C0_1;
struct Object_143EDE5E0;
struct Object_143EDE5E0_1;
struct Object_143EDE720_1;
struct Object_143EE2A40;
struct Object_143EE2A40_Arg2;
struct Object_143EE4E10;
struct Object_143EE5090;
struct Object_143EFDD80;
struct Object_143EFDD80_100;
struct Object_143EFDD80_101;
struct Object_143EFDD80_102;
struct Object_143EFDD80_103;
struct Object_143EFDD80_104;
struct Object_143EFDD80_105;
struct Object_143EFDD80_106;
struct Object_143EFDD80_107;
struct Object_143EFDD80_108;
struct Object_143EFDD80_109;
struct Object_143EFDD80_10;
struct Object_143EFDD80_110;
struct Object_143EFDD80_111;
struct Object_143EFDD80_112;
struct Object_143EFDD80_113;
struct Object_143EFDD80_114;
struct Object_143EFDD80_115;
struct Object_143EFDD80_116;
struct Object_143EFDD80_117;
struct Object_143EFDD80_118;
struct Object_143EFDD80_11;
struct Object_143EFDD80_13;
struct Object_143EFDD80_14;
struct Object_143EFDD80_16;
struct Object_143EFDD80_17;
struct Object_143EFDD80_18;
struct Object_143EFDD80_19;
struct Object_143EFDD80_1;
struct Object_143EFDD80_21;
struct Object_143EFDD80_22;
struct Object_143EFDD80_23;
struct Object_143EFDD80_24;
struct Object_143EFDD80_25;
struct Object_143EFDD80_26;
struct Object_143EFDD80_28;
struct Object_143EFDD80_29;
struct Object_143EFDD80_2;
struct Object_143EFDD80_31;
struct Object_143EFDD80_32;
struct Object_143EFDD80_33;
struct Object_143EFDD80_34;
struct Object_143EFDD80_36;
struct Object_143EFDD80_37;
struct Object_143EFDD80_38;
struct Object_143EFDD80_39;
struct Object_143EFDD80_41;
struct Object_143EFDD80_42;
struct Object_143EFDD80_43;
struct Object_143EFDD80_44;
struct Object_143EFDD80_46;
struct Object_143EFDD80_47;
struct Object_143EFDD80_49;
struct Object_143EFDD80_4;
struct Object_143EFDD80_50;
struct Object_143EFDD80_52;
struct Object_143EFDD80_53;
struct Object_143EFDD80_55;
struct Object_143EFDD80_56;
struct Object_143EFDD80_58;
struct Object_143EFDD80_59;
struct Object_143EFDD80_5;
struct Object_143EFDD80_60;
struct Object_143EFDD80_62;
struct Object_143EFDD80_63;
struct Object_143EFDD80_65;
struct Object_143EFDD80_66;
struct Object_143EFDD80_68;
struct Object_143EFDD80_69;
struct Object_143EFDD80_71;
struct Object_143EFDD80_72;
struct Object_143EFDD80_74;
struct Object_143EFDD80_75;
struct Object_143EFDD80_77;
struct Object_143EFDD80_78;
struct Object_143EFDD80_7;
struct Object_143EFDD80_80;
struct Object_143EFDD80_81;
struct Object_143EFDD80_83;
struct Object_143EFDD80_84;
struct Object_143EFDD80_86;
struct Object_143EFDD80_87;
struct Object_143EFDD80_89;
struct Object_143EFDD80_8;
struct Object_143EFDD80_90;
struct Object_143EFDD80_92;
struct Object_143EFDD80_93;
struct Object_143EFDD80_95;
struct Object_143EFDD80_96;
struct Object_143EFDD80_97;
struct Object_143EFDD80_98;
struct Object_143EFDD80_99;
struct Object_143EFF950;
struct Object_143EFF950_10;
struct Object_143EFF950_11;
struct Object_143EFF950_12;
struct Object_143EFF950_13;
struct Object_143EFF950_14;
struct Object_143EFF950_15;
struct Object_143EFF950_16;
struct Object_143EFF950_17;
struct Object_143EFF950_18;
struct Object_143EFF950_19;
struct Object_143EFF950_1;
struct Object_143EFF950_20;
struct Object_143EFF950_21;
struct Object_143EFF950_2;
struct Object_143EFF950_3;
struct Object_143EFF950_4;
struct Object_143EFF950_5;
struct Object_143EFF950_6;
struct Object_143EFF950_7;
struct Object_143EFF950_8;
struct Object_143EFF950_9;
struct Object_143F005C0;
struct Object_143F005C0_10;
struct Object_143F005C0_11;
struct Object_143F005C0_12;
struct Object_143F005C0_13;
struct Object_143F005C0_1;
struct Object_143F005C0_2;
struct Object_143F005C0_3;
struct Object_143F005C0_4;
struct Object_143F005C0_5;
struct Object_143F005C0_6;
struct Object_143F005C0_7;
struct Object_143F005C0_8;
struct Object_143F005C0_9;
struct Object_143F00E40;
struct Object_143F00E40_1;
struct Object_143F00E40_2;
struct Object_143F00E40_3;
struct Object_143F00E40_4;
struct Object_143F00E40_5;
struct Object_143F00E40_6;
struct Object_143F00E40_7;
struct Object_143F01650;
struct Object_143F01650_10;
struct Object_143F01650_11;
struct Object_143F01650_12;
struct Object_143F01650_1;
struct Object_143F01650_2;
struct Object_143F01650_3;
struct Object_143F01650_4;
struct Object_143F01650_6;
struct Object_143F01650_7;
struct Object_143F01650_8;
struct Object_143F01650_9;
struct Object_143F01A40;
struct Object_143F01A40_1;
struct Object_143F01BE0;
struct Object_143F01BE0_1;
struct Object_143F01BE0_2;
struct Object_143F01BE0_3;
struct Object_143F01BE0_4;
struct Object_143F01BE0_5;
struct Object_143F01BE0_6;
struct Object_143F01BE0_7;
struct Object_143F03150;
struct Object_143F073B0;
struct Object_143F073B0_1;
struct Object_143F074F0;
struct Object_143F07670;
struct Object_143F07670_1;
struct Object_143F080B0;
struct Object_143F082E0;
struct Object_143F08470;
struct Object_143F085A0;
struct Object_143F085A0_1;
struct Object_143F08820;
struct Object_143F08820_1;
struct Object_143F088D0;
struct Object_143F088D0_1;
struct Object_143F08900;
struct Object_143F08930;
struct Object_143F08960;
struct Object_143F08A40;
struct Object_143F08BB0;
struct Object_143F08BB0_1;
struct Object_143F08BB0_2;
struct Renderer;
struct SettingGroup;
struct Setting_14042C7A0;
struct Setting_14042C880;
struct Setting_14042CB30;
struct Setting_14042CC90;
struct Setting_14042CD70;
struct Setting_14042D110;
struct Setting_14042D320;
struct Setting_14042D3F0;
struct Setting_14042DC30;
struct Setting_14042DDC0;
struct SharedPtr_141472710;
struct TypeField;
struct Widget;
struct sub_0000000140384160_Arg;
struct sub_00000001403C03E0_Pair;
struct sub_00000001415F2B80_Object;
struct sub_0000000142E707A0_Record;

enum class E16 : unsigned short {};

struct Buffer
{
    char _unk0x00[0x30];
};
struct Buffer_in07670
{
    char _unk0x00[0x28];
};
struct ColorParts_143EFF950
{
    float f00, f04, f08, f0C;
};
struct DisplayMemory
{
    unsigned long long n00;                 // 0x00
    unsigned long long n08;                 // 0x08
    char _unk0x10[0x20];
};
struct Object_143F01650_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_143F01650_1
{
    void* _unk0x00[4];
};
struct Frame_143F01650_1
{
    void* pLocal5;
    void* pLocal9;
    Object_143F01650_7 tLocal14;
    void* pLocal1;
    Object_143F01650_1 tLocal4;
    void* pLocal3;
    void* pLocal7;
};
struct Interface_143EFF950
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};
struct Interface_143EFF950_1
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
};
struct Interface_143EFF950_2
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
    virtual void vf47(void*);
};
struct Interface_143EFF950_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Interface_143F005C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Interface_143F005C0_1
{
    virtual void vf0();
    virtual void vf1(void*);
};
struct Interface_143F005C0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};
struct Interface_143F01650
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
    virtual void* vf11(void*);
};
struct Interface_143F08BB0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};
struct Object_140384160_inFF950
{
    Object_140384160_inFF950(void*);   // 0x0000000140384160
    Object_140384160_inFF950(const Object_140384160_inFF950&);
    void* _unk0x00[2];
};
struct Object_1410249B0
{
    unsigned char n00;                      // 0x00
};
struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
struct Object_142A48110
{
    void sub_0000000142A48110(int);   // 0x0000000142A48110
    void* _unk0x00[1];
};
struct Object_143ED0160
{
    char _unk0x00[0x1D0];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x1F];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x17];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x17];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x17];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x17];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x17];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x17];
    unsigned char n280;                     // 0x280
};
struct Object_143EE2A40
{
    void* p00;                              // 0x00
};
struct Object_143EE2A40_Arg2
{
    char _unk0x00[0x88];
};
struct Object_143EFDD80
{
    long long _unk0x00[5];
};
struct alignas(8) Object_143EFDD80_1
{
    void* _unk0x00[17];
};
struct Object_143EFDD80_10
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_100
{
    void* _unk0x00[5];
};
struct Object_143EFDD80_101
{
    void* _unk0x00[2];
};
struct Object_143EFDD80_102
{
    void* _unk0x00[5];
};
struct Object_143EFDD80_103
{
    char _unk0x00[0x1D0];
    unsigned char n1D0;                 // 0x1D0
};
struct Object_143EFDD80_104
{
    void* _unk0x00[4];
};
struct Object_143EFDD80_105
{
    void* _unk0x00[4];
};
struct Object_143EFDD80_106
{
    void* _unk0x00[4];
};
struct Object_143EFDD80_107
{
    void* _unk0x00[4];
};
struct Object_143EFDD80_108
{
    void* _unk0x00[4];
};
struct Object_143EFDD80_109
{
    void* _unk0x00[4];
};
struct Object_143EFDD80_11
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_110
{
    void* _unk0x00[4];
};
struct Object_143EFDD80_111
{
    void* _unk0x00[4];
};
struct Object_143EFDD80_112
{
    void* _unk0x00[4];
};
struct Object_143EFDD80_113
{
    void* _unk0x00[4];
};
struct Object_143EFDD80_114
{
    void* _unk0x00[4];
};
struct Object_143EFDD80_115
{
    void* _unk0x00[4];
};
struct Object_143EFDD80_116
{
    void* _unk0x00[4];
};
struct Object_143EFDD80_117
{
    void* _unk0x00[4];
};
struct Object_143EFDD80_118
{
    void* _unk0x00[4];
};
struct Object_143EFDD80_13
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_14
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_16
{
    void* _unk0x00[2];
};
struct Object_143EFDD80_17
{
    void* _unk0x00[5];
};
struct Object_143EFDD80_18
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_19
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_2
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_21
{
    unsigned char n00;                  // 0x00
};
struct Object_143EFDD80_22
{
    void* _unk0x00[2];
};
struct Object_143EFDD80_23
{
    void* _unk0x00[5];
};
struct Object_143EFDD80_24
{
    unsigned char n00;                  // 0x00
};
struct Object_143EFDD80_25
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_26
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_28
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_29
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_31
{
    void* _unk0x00[2];
};
struct Object_143EFDD80_32
{
    void* _unk0x00[5];
};
struct Object_143EFDD80_33
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_34
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_36
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    char _unk0x12[0x3E];
};
struct Object_143EFDD80_37
{
    long long _unk0x00[6];
};
struct Object_143EFDD80_38
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_39
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_4
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_41
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_42
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_43
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_44
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_46
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_47
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_49
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_5
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_50
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_52
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_53
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_55
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_56
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_58
{
    void* _unk0x00[5];
};
struct Object_143EFDD80_59
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_60
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_62
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_63
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_65
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_66
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_68
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_69
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_7
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_71
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_72
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_74
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_75
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_77
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_78
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_8
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_80
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_81
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_83
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_84
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_86
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_87
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_89
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_90
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_92
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_93
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_95
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_96
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_97
{
    long long _unk0x00[5];
};
struct Object_143EFDD80_98
{
    long long _unk0x00[18];
};
struct Object_143EFDD80_99
{
    void* _unk0x00[2];
};
struct Object_143EFF950
{
    Object_143EFF950() = default; Object_143EFF950(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_143EFF950_1
{
    char _unk0x00[0x198];
    unsigned char n198;                 // 0x198
    char _unk0x199[0x7];
    void* p1A0;                         // 0x1A0
    unsigned char n1A8;                 // 0x1A8
    char _unk0x1A9[0xF];
    unsigned char n1B8;                 // 0x1B8
    char _unk0x1B9[0xF];
    int n1C8;                           // 0x1C8
    int n1CC;                           // 0x1CC
};
struct Object_143EFF950_10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143EFF950_11
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143EFF950_12
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
    unsigned char n98;                  // 0x98
};
struct Object_143EFF950_13
{
    void* a00[2];
};
struct Object_143EFF950_14
{
    void* p00;                          // 0x00
};
struct Object_143EFF950_15
{
    Object_143EFF950_15() = default; Object_143EFF950_15(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_143EFF950_16
{
    float f00;                          // 0x00
};
struct Object_143EFF950_17
{
    int n00;                            // 0x00
};
struct Object_143EFF950_18
{
    int _unk0x00;
    int n04;                            // 0x04
    void* _unk0x08[1];
};
struct Object_143EFF950_19
{
    float a00[4];                       // 0x00
};
struct Object_143EFF950_2
{
    void* _unk0x00[4];
};
struct alignas(4) Object_143EFF950_20
{
    Object_143EFF950_20() = default; Object_143EFF950_20(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_143EFF950_21
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143EFF950_3
{
    void* p00;                          // 0x00
};
struct Object_143EFF950_4
{
    long long _unk0x00[5];
};
struct Object_143EFF950_5
{
    void* a00[2];
};
struct Object_143EFF950_6
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x27];
    unsigned long long n68;             // 0x68
    unsigned long long n70;             // 0x70
    char _unk0x78[0x20];
};
struct Object_143EFF950_7
{
    long long _unk0x00[5];
};
struct Object_143EFF950_8
{
    long long _unk0x00[5];
};
struct Object_143EFF950_9
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_143F005C0
{
    void* _unk0x00[17];
};
struct Object_143F005C0_1 : Object_143F005C0
{
    char _more[8];
};
struct Object_143F005C0_10
{
    long long _unk0x00[7];
};
struct Object_143F005C0_11
{
    long long _unk0x00[5];
};
struct Object_143F005C0_12
{
    long long _unk0x00[18];
};
struct Object_143F005C0_13
{
    void* p00;                          // 0x00
};
struct Object_143F005C0_2
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143F005C0_3
{
    long long _unk0x00[36];
};
struct Object_143F005C0_4
{
    long long _unk0x00[36];
};
struct Object_143F005C0_5
{
    long long _unk0x00[36];
};
struct Object_143F005C0_6
{
    long long _unk0x00[36];
};
struct Object_143F005C0_7
{
    char _unk0x00[0x180];
    unsigned char n180;                 // 0x180
    char _unk0x181[0x17];
    unsigned char n198;                 // 0x198
    char _unk0x199[0x37];
    unsigned char n1D0;                 // 0x1D0
};
struct Object_143F005C0_8
{
    void* _unk0x00[3];
};
struct Object_143F005C0_9
{
    void* _unk0x00[3];
};
struct Object_143F00E40
{
    char _unk0x00[0x198];
    unsigned char n198;                 // 0x198
    char _unk0x199[0x37];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0x1F];
    unsigned char n1F0;                 // 0x1F0
    char _unk0x1F1[0x17];
    unsigned char n208;                 // 0x208
    char _unk0x209[0x17];
    unsigned char n220;                 // 0x220
    char _unk0x221[0x17];
    unsigned char n238;                 // 0x238
    char _unk0x239[0x17];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x17];
    unsigned char n268;                 // 0x268
    char _unk0x269[0x17];
    unsigned char n280;                 // 0x280
};
struct Object_143F00E40_1
{
    void* _unk0x00[3];
};
struct Object_143F00E40_2
{
    void* _unk0x00[3];
};
struct Object_143F00E40_3
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_143F00E40_4
{
    void* _unk0x00[2];
};
struct Object_143F00E40_5
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x4F];
    int n78;                            // 0x78
};
struct Object_143F00E40_6
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
    unsigned char n98;                  // 0x98
};
struct Object_143F00E40_7
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
    unsigned char n98;                  // 0x98
};
struct Object_143F01650
{
    void* _unk0x00[3];
};
struct Object_143F01650_10
{
    void* _unk0x00[3];
};
struct Object_143F01650_11
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143F01650_12
{
    long long _unk0x00[5];
};
struct Object_143F01650_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143F01650_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143F01650_4
{
    char _unk0x00[16];
    int _unk0x10;
};
struct Object_143F01650_6
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
};
struct Object_143F01650_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_143F01650_9
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
};
struct Object_143F01A40
{
    char _unk0x00[0x198];
    unsigned char n198;                     // 0x198
};
struct Object_143F01A40_1
{
    int n00;                                // 0x00
    char _unk0x04[0x1C];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x13];
    int n34;                                // 0x34
    char _unk0x38[0x10];
    int n48;                                // 0x48
};
struct Object_143F01BE0
{
    char _unk0x00[0x1F0];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x17];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x17];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x17];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x17];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x17];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x17];
    unsigned char n280;                     // 0x280
};
struct Object_143F01BE0_1
{
    void* _unk0x00[2];
};
struct Object_143F01BE0_2
{
    void* _unk0x00[2];
};
struct Object_143F01BE0_3
{
    void* _unk0x00[2];
};
struct Object_143F01BE0_4
{
    void* _unk0x00[2];
};
struct Object_143F01BE0_5
{
    void* _unk0x00[2];
};
struct Object_143F01BE0_6
{
    void* _unk0x00[2];
};
struct Object_143F01BE0_7
{
    void* _unk0x00[2];
};
struct Object_143F03150
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_143F073B0
{
    char _unk0x00[0x90];
};
struct Object_143F073B0_1
{
    void* _unk0x00[17];
};
struct Object_143F074F0
{
    void* p00;                              // 0x00
    char _unk0x08[0x198];
    void* p1A0;                             // 0x1A0
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0xF];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0xF];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x7];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x1F];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x17];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x17];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x17];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x17];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x17];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x17];
    unsigned char n280;                     // 0x280
};
struct Object_143F07670
{
    char _unk0x00[0x90];
};
struct Object_143F07670_1
{
    void* _unk0x00[17];
};
struct Object_143F080B0
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
};
struct Object_143F082E0
{
    char aData[0x298];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F082E0(void* pFirst, void* pSecond);   // 0x0000000143F074F0
};
struct Object_143F08470
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_143F085A0
{
    char _unk0x00[0x90];
    Object_143F085A0_1* p90;                // 0x90
    unsigned char n98;                      // 0x98
};
struct Object_143F085A0_1
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_143F08820
{
    void* _unk0x00[3];
};
struct Object_143F08820_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_143F088D0_1
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_143F088D0
{
    char _unk0x00[0xAC];
    Object_143F088D0_1 tAC;                 // 0xAC
};
#pragma pack(pop)
struct Object_143F08900
{
    char _unk0x00[0x8EB8];
    void* p8EB8;                            // 0x8EB8
};
struct Object_143F08930
{
    char _unk0x00[0x8EC0];
    float f8EC0;                            // 0x8EC0
};
struct Object_143F08960
{
    char _unk0x00[0x8EB4];
    int n8EB4;                              // 0x8EB4
};
struct Object_143F08A40
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x27];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x27];
    unsigned char nE8;                      // 0xE8
};
struct Object_143F08BB0
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x27];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x27];
    unsigned char nE8;                  // 0xE8
};
struct Object_143F08BB0_1
{
    Object_143F08BB0_1() = default;
    Object_143F08BB0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_143F08BB0_2
{
    long long _unk0x00[36];
};
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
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
struct sub_0000000143F077B0
{
    sub_0000000143F077B0(void*);   // 0x0000000143F077B0
    ~sub_0000000143F077B0();   // 0x0000000143F07A50
    void* _unk0x00[1];
};

extern char g_00000001489B8B52[];   // 0x00000001489B8B52
extern char g_00000001489B8B53[];   // 0x00000001489B8B53
extern char g_00000001489B8B5A[];   // 0x00000001489B8B5A
extern char g_00000001489B8B5B[];   // 0x00000001489B8B5B
extern char g_00000001489B8B5C[];   // 0x00000001489B8B5C
extern char g_00000001489BAA38[];   // 0x00000001489BAA38
extern char g_00000001489BA8C8[];   // 0x00000001489BA8C8
extern char g_00000001489BAAB0[];   // 0x00000001489BAAB0

namespace By_005C0
{
Object_143F005C0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}
namespace By_08BB0
{
Object_143F08BB0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}
namespace OsWindow {
int CurrentWindowMode(void*);   // 0x00000001436EE5E0
}
namespace OsWindow {
void MinBoundsSize(void*, void*);   // 0x00000001436ED7B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}


static void sub_0000000143F01E80(void* pArg1);
bool sub_0000000143F07DB0(void* pArg1);
Object_143F082E0* sub_0000000143F082E0(void* pOwner, void* pFirst, void* pSecond);


// 0x0000000143EFDD80
void sub_0000000143EFDD80(Object_143EFDD80_103* pArg1)
{
    Object_143EFDD80 tLocal1;
    unsigned char nLocal2;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal1, (void const*)"Contrast", (unsigned long long)sub_0000000140335370(&nLocal2));
    void* pLocal3 = sub_000000014042C610();
    Object_143EFDD80_1 tLocal5;
    Object_143EFDD80_2 tLocal4;
    tLocal5 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal4, (void*)"SetContrast", (void*)11);
    ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal5, pLocal3, &tLocal1);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
    unsigned char nLocal7;
    Object_143EFDD80_4 tLocal6;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal6, (void const*)"Resolution", (unsigned long long)sub_0000000140335370(&nLocal7));
    void* pLocal8 = sub_000000014042C950();
    Object_143EFDD80_5 tLocal9;
    Object_143EFDD80_1 tLocal10;
    tLocal10 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal9, (void*)"SetResolution", (void*)13);
    ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal10, pLocal8, &tLocal6);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal6));
    Object_143EFDD80_7 tLocal11;
    unsigned char nLocal12;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal11, (void const*)"LightingQuality", (unsigned long long)sub_0000000140335370(&nLocal12));
    void* pLocal13 = &sub_000000014042CB30();
    Object_143EFDD80_1 tLocal15;
    Object_143EFDD80_8 tLocal14;
    tLocal15 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal14, (void*)"SetLightingQuality", (void*)18);
    ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal15, pLocal13, &tLocal11);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal11));
    unsigned char nLocal17;
    Object_143EFDD80_10 tLocal16;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal16, (void const*)"BlendedShadows", (unsigned long long)sub_0000000140335370(&nLocal17));
    void* pLocal18 = sub_000000014042CC00();
    Object_143EFDD80_1 tLocal20;
    Object_143EFDD80_11 tLocal19;
    tLocal20 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal19, (void*)"SetBlendedShadows", (void*)17);
    ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal20, pLocal18, &tLocal16);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal16));
    Object_143EFDD80_13 tLocal21;
    unsigned char nLocal22;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal21, (void const*)"Perspective", (unsigned long long)sub_0000000140335370(&nLocal22));
    void* pLocal23 = &sub_000000014042CC90();
    Object_143EFDD80_14 tLocal24;
    Object_143EFDD80_1 tLocal25;
    tLocal25 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal24, (void*)"SetPerspective", (void*)14);
    void* pLocal26 = ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal25, pLocal23, &tLocal21);
    Object_143EFDD80_16 tLocal28;
    void* pLocal27 = &tLocal28;
    void* pLocal29 = sub_0000000140384160((Object_140384160*)pLocal27, g_00000001489B8B52);
    Object_143EFDD80_17 tLocal31;
    void* pLocal30 = &tLocal31;
    void* pLocal32 = Object_140431790(pLocal30, (void*)sub_00000001416CC960);
    sub_0000000143EDE1C0((Object_143EDE1C0_1*)pLocal26, pLocal32, pLocal29);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal21));
    unsigned char nLocal34;
    Object_143EFDD80_18 tLocal33;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal33, (void const*)"LegacyGraphicsMode", (unsigned long long)sub_0000000140335370(&nLocal34));
    void* pLocal35 = sub_000000014042CA60();
    Object_143EFDD80_19 tLocal36;
    Object_143EFDD80_1 tLocal37;
    tLocal37 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal36, (void*)"SetLegacyGraphicsMode", (void*)21);
    ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal37, pLocal35, &tLocal33);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal33));
    Object_143EFDD80_21 tLocal65 = {};
    if (!sub_0000000140336690())
    {
        void* pLocal38 = sub_00000001437D54F0(280);
        sub_0000000143EDE5E0((Object_143EDE5E0_1*)pArg1, pLocal38 ? (Object_143EDE5E0*)sub_0000000143F07670((Object_143EE2A40*)pLocal38) : 0);
        Object_143EFDD80_22 tLocal40;
        void* pLocal39 = &tLocal40;
        Object_143EFDD80_23 tLocal42;
        void* pLocal41 = &tLocal42;
        Object_143EFDD80_24 tLocal47 = {};
        void* pLocal43 = sub_00000001437D54F0(280);
        void* pLocal44 = sub_0000000143EDE5E0((Object_143EDE5E0_1*)pArg1, pLocal43 ? (Object_143EDE5E0*)sub_0000000143F073B0((void**)pLocal43) : 0);
        void* pLocal45 = sub_0000000140384160((Object_140384160*)pLocal39, g_00000001489B8B53);
        void* pLocal46 = sub_0000000143F03E50(pLocal41, tLocal47.n00);
        sub_0000000143EDE1C0((Object_143EDE1C0_1*)pLocal44, pLocal46, pLocal45);
        unsigned char nLocal49;
        Object_143EFDD80_25 tLocal48;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal48, (void const*)"VSync", (unsigned long long)sub_0000000140335370(&nLocal49));
        void* pLocal50 = &sub_000000014042CD70();
        Object_143EFDD80_26 tLocal51;
        Object_143EFDD80_1 tLocal52;
        tLocal52 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal51, (void*)"SetVSync", (void*)8);
        ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal52, pLocal50, &tLocal48);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal48));
        unsigned char nLocal54;
        Object_143EFDD80_28 tLocal53;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal53, (void const*)"ResolutionScale", (unsigned long long)sub_0000000140335370(&nLocal54));
        void* pLocal55 = &sub_000000014042C7A0();
        Object_143EFDD80_29 tLocal56;
        Object_143EFDD80_1 tLocal57;
        tLocal57 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal56, (void*)"SetResolutionScale", (void*)18);
        void* pLocal58 = ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal57, pLocal55, &tLocal53);
        Object_143EFDD80_31 tLocal60;
        void* pLocal59 = &tLocal60;
        void* pLocal61 = sub_0000000140384160((Object_140384160*)pLocal59, g_00000001489B8B5A);
        Object_143EFDD80_32 tLocal63;
        void* pLocal62 = &tLocal63;
        void* pLocal64 = sub_0000000143F03F50(pLocal62, tLocal65.n00);
        sub_0000000143EDE1C0((Object_143EDE1C0_1*)pLocal58, pLocal64, pLocal61);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal53));
        Object_143EFDD80_33 tLocal66;
        unsigned char nLocal67;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal66, (void const*)"Sharpening", (unsigned long long)sub_0000000140335370(&nLocal67));
        void* pLocal68 = &sub_000000014042C880();
        Object_143EFDD80_34 tLocal69;
        Object_143EFDD80_1 tLocal70;
        tLocal70 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal69, (void*)"SetSharpening", (void*)13);
        ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal70, pLocal68, &tLocal66);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal66));
        Object_143EFDD80_36 tLocal71;
        Object_143EFDD80_37 tLocal72;
        if (sub_0000000140FFCDC0((Object_140FFCDC0_1*)(&tLocal71), (Object_140FFCDC0_4*)(&tLocal72)) && *(E16*)&tLocal71.n10 == (E16)4318 && sub_0000000142B82120(sub_0000000142B78350()))
        {
            unsigned char nLocal74;
            Object_143EFDD80_38 tLocal73;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal73, (void const*)"DLSS", (unsigned long long)sub_0000000140335370(&nLocal74));
            void* pLocal75 = sub_000000014042E1A0();
            Object_143EFDD80_1 tLocal77;
            Object_143EFDD80_39 tLocal76;
            tLocal77 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal76, (void*)"SetDLSSMode", (void*)11);
            ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal77, pLocal75, &tLocal73);
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal73));
        }
        Object_143EFDD80_41 tLocal78;
        unsigned char nLocal79;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal78, (void const*)"VRAMUsage", (unsigned long long)sub_0000000140335370(&nLocal79));
        Object_143EFDD80_42 tLocal80;
        ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal80, (void*)"VRAMUsage", (void*)9), 0, &tLocal78);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal78));
    }
    Object_143EFDD80_43 tLocal81;
    unsigned char nLocal82;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal81, (void const*)"Gamma", (unsigned long long)sub_0000000140335370(&nLocal82));
    void* pLocal83 = sub_000000014042C1E0();
    Object_143EFDD80_44 tLocal84;
    Object_143EFDD80_1 tLocal85;
    tLocal85 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal84, (void*)"SetGamma", (void*)8);
    ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal85, pLocal83, &tLocal81);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal81));
    unsigned char nLocal87;
    Object_143EFDD80_46 tLocal86;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal86, (void const*)"VSync", (unsigned long long)sub_0000000140335370(&nLocal87));
    void* pLocal88 = &sub_000000014042CD70();
    Object_143EFDD80_1 tLocal90;
    Object_143EFDD80_47 tLocal89;
    tLocal90 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal89, (void*)"SetVSync", (void*)8);
    ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal90, pLocal88, &tLocal86);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal86));
    Object_143EFDD80_49 tLocal91;
    unsigned char nLocal92;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal91, (void const*)"FramerateCap", (unsigned long long)sub_0000000140335370(&nLocal92));
    void* pLocal93 = sub_000000014042CE30();
    Object_143EFDD80_1 tLocal95;
    Object_143EFDD80_50 tLocal94;
    tLocal95 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal94, (void*)"SetFramerateCap", (void*)15);
    ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal95, pLocal93, &tLocal91);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal91));
    unsigned char nLocal97;
    Object_143EFDD80_52 tLocal96;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal96, (void const*)"FramerateTarget", (unsigned long long)sub_0000000140335370(&nLocal97));
    void* pLocal98 = sub_000000014042DE90();
    Object_143EFDD80_1 tLocal100;
    Object_143EFDD80_53 tLocal99;
    tLocal100 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal99, (void*)"SetFramerateTarget", (void*)18);
    ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal100, pLocal98, &tLocal96);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal96));
    Object_143EFDD80_55 tLocal101;
    unsigned char nLocal102;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal101, (void const*)"GraphicPresets", (unsigned long long)sub_0000000140335370(&nLocal102));
    void* pLocal103 = &((Setting_14042D110&(*)())sub_000000014042D110)();
    Object_143EFDD80_56 tLocal104;
    Object_143EFDD80_1 tLocal105;
    tLocal105 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal104, (void*)"SetGraphicPresets", (void*)17);
    void* pLocal106 = ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal105, pLocal103, &tLocal101);
    Object_143EFDD80_58 tLocal108;
    void* pLocal107 = &tLocal108;
    void* pLocal109 = sub_0000000143F03FB0(pLocal107, (void*)sub_0000000143F01E80);
    sub_0000000143F080B0((Object_143F080B0*)pLocal106, pLocal109);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal101));
    Object_143EFDD80_59 tLocal110;
    unsigned char nLocal111;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal110, (void const*)"TextureQuality", (unsigned long long)sub_0000000140335370(&nLocal111));
    void* pLocal112 = sub_000000014042D1D0();
    Object_143EFDD80_1 tLocal114;
    Object_143EFDD80_60 tLocal113;
    tLocal114 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal113, (void*)"SetTextureQuality", (void*)17);
    ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal114, pLocal112, &tLocal110);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal110));
    Object_143EFDD80_62 tLocal115;
    unsigned char nLocal116;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal115, (void const*)"TextureAnisotropy", (unsigned long long)sub_0000000140335370(&nLocal116));
    void* pLocal117 = &((Setting_14042D320&(*)())sub_000000014042D320)();
    Object_143EFDD80_1 tLocal119;
    Object_143EFDD80_63 tLocal118;
    tLocal119 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal118, (void*)"SetTextureAnisotropy", (void*)20);
    ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal119, pLocal117, &tLocal115);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal115));
    unsigned char nLocal121;
    Object_143EFDD80_65 tLocal120;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal120, (void const*)"AmbientOcclusionQuality", (unsigned long long)sub_0000000140335370(&nLocal121));
    void* pLocal122 = &((Setting_14042D3F0&(*)())sub_000000014042D3F0)();
    Object_143EFDD80_66 tLocal123;
    Object_143EFDD80_1 tLocal124;
    tLocal124 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal123, (void*)"SetAmbientOcclusionQuality", (void*)26);
    ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal124, pLocal122, &tLocal120);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal120));
    Object_143EFDD80_68 tLocal125;
    unsigned char nLocal126;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal125, (void const*)"CharacterDetail", (unsigned long long)sub_0000000140335370(&nLocal126));
    void* pLocal127 = sub_000000014042D4C0();
    Object_143EFDD80_69 tLocal128;
    Object_143EFDD80_1 tLocal129;
    tLocal129 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal128, (void*)"SetCharacterDetail", (void*)18);
    ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal129, pLocal127, &tLocal125);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal125));
    unsigned char nLocal131;
    Object_143EFDD80_71 tLocal130;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal130, (void const*)"EnvironmentDetail", (unsigned long long)sub_0000000140335370(&nLocal131));
    void* pLocal132 = sub_000000014042D610();
    Object_143EFDD80_72 tLocal133;
    Object_143EFDD80_1 tLocal134;
    tLocal134 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal133, (void*)"SetEnvironmentDetail", (void*)20);
    ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal134, pLocal132, &tLocal130);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal130));
    unsigned char nLocal136;
    Object_143EFDD80_74 tLocal135;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal135, (void const*)"AtmosphericsQuality", (unsigned long long)sub_0000000140335370(&nLocal136));
    void* pLocal137 = sub_000000014042D760();
    Object_143EFDD80_1 tLocal139;
    Object_143EFDD80_75 tLocal138;
    tLocal139 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal138, (void*)"SetAtmosphericsQuality", (void*)22);
    ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal139, pLocal137, &tLocal135);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal135));
    Object_143EFDD80_77 tLocal140;
    unsigned char nLocal141;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal140, (void const*)"TransparencyQuality", (unsigned long long)sub_0000000140335370(&nLocal141));
    void* pLocal142 = sub_000000014042D8B0();
    Object_143EFDD80_78 tLocal143;
    Object_143EFDD80_1 tLocal144;
    tLocal144 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal143, (void*)"SetTransparencyQuality", (void*)22);
    ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal144, pLocal142, &tLocal140);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal140));
    unsigned char nLocal146;
    Object_143EFDD80_80 tLocal145;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal145, (void const*)"ShadowQuality", (unsigned long long)sub_0000000140335370(&nLocal146));
    void* pLocal147 = sub_000000014042DA00();
    Object_143EFDD80_81 tLocal148;
    Object_143EFDD80_1 tLocal149;
    tLocal149 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal148, (void*)"SetShadowQuality", (void*)16);
    ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal149, pLocal147, &tLocal145);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal145));
    unsigned char nLocal151;
    Object_143EFDD80_83 tLocal150;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal150, (void const*)"AntiAliasing", (unsigned long long)sub_0000000140335370(&nLocal151));
    void* pLocal152 = sub_000000014042DB50();
    Object_143EFDD80_84 tLocal153;
    Object_143EFDD80_1 tLocal154;
    tLocal154 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal153, (void*)"SetAntiAliasing", (void*)15);
    void* pLocal155 = ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal154, pLocal152, &tLocal150);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal150));
    Object_143EFDD80_86 tLocal156;
    unsigned char nLocal157;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal156, (void const*)"DynamicResolutionScaling", (unsigned long long)sub_0000000140335370(&nLocal157));
    void* pLocal158 = &sub_000000014042DC30();
    Object_143EFDD80_1 tLocal160;
    Object_143EFDD80_87 tLocal159;
    tLocal160 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal159, (void*)"SetDynamicResolutionScaling", (void*)27);
    void* pLocal161 = ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal160, pLocal158, &tLocal156);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal156));
    if (!sub_0000000140336690())
    {
        unsigned char nLocal163;
        Object_143EFDD80_89 tLocal162;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal162, (void const*)"VfxQuality", (unsigned long long)sub_0000000140335370(&nLocal163));
        void* pLocal164 = sub_000000014042DCF0();
        Object_143EFDD80_90 tLocal165;
        Object_143EFDD80_1 tLocal166;
        tLocal166 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal165, (void*)"SetVfxQuality", (void*)13);
        ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal166, pLocal164, &tLocal162);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal162));
        Object_143EFDD80_92 tLocal167;
        unsigned char nLocal168;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal167, (void const*)"VfxLightingQuality", (unsigned long long)sub_0000000140335370(&nLocal168));
        void* pLocal169 = &sub_000000014042DDC0();
        Object_143EFDD80_1 tLocal171;
        Object_143EFDD80_93 tLocal170;
        tLocal171 = *(Object_143EFDD80_1*)sub_000000014035B680_Arg(&tLocal170, (void*)"SetVfxLightingQuality", (void*)21);
        ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, tLocal171, pLocal169, &tLocal167);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal167));
    }
    Object_143EFDD80_95 tLocal172;
    unsigned char nLocal173;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal172, (void const*)"GammaCalibration", (unsigned long long)sub_0000000140335370(&nLocal173));
    Object_143EFDD80_96 tLocal174;
    ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, *(Object_143EFDD80_1*)sub_00000001415AC980(&tLocal174), 0, &tLocal172);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal172));
    unsigned char nLocal176;
    Object_143EFDD80_97 tLocal175;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal175, (void const*)"ScreenSpaceCalibration", (unsigned long long)sub_0000000140335370(&nLocal176));
    Object_143EFDD80_98 tLocal177;
    ((void*(*)(void*, Object_143EFDD80_1, void*, void*))sub_0000000143EDE670)(pArg1, *(Object_143EFDD80_1*)sub_00000001415AC980(&tLocal177), 0, &tLocal175);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal175));
    Object_143EFDD80_99 tLocal179;
    void* pLocal178 = &tLocal179;
    void* pLocal180 = sub_0000000140384160((Object_140384160*)pLocal178, g_00000001489B8B5B);
    Object_143EFDD80_100 tLocal182;
    void* pLocal181 = &tLocal182;
    void* pLocal183 = sub_0000000143F03F50(pLocal181, tLocal65.n00);
    sub_0000000143EDE1C0((Object_143EDE1C0_1*)pLocal155, pLocal183, pLocal180);
    Object_143EFDD80_101 tLocal185;
    void* pLocal184 = &tLocal185;
    void* pLocal186 = sub_0000000140384160((Object_140384160*)pLocal184, g_00000001489B8B5C);
    Object_143EFDD80_102 tLocal188;
    void* pLocal187 = &tLocal188;
    void* pLocal189 = sub_0000000143F03F50(pLocal187, tLocal65.n00);
    sub_0000000143EDE1C0((Object_143EDE1C0_1*)pLocal161, pLocal189, pLocal186);
    Object_143EFDD80_104 tLocal190;
    sub_0000000143F07AD0(&pArg1->n1D0, sub_0000000140587340(&tLocal190));
    sub_0000000140587AE0(&tLocal190);
    void* pLocal191 = &pArg1->n1D0;
    void* pLocal192 = sub_000000014042D1D0();
    Object_143EFDD80_105 tLocal193;
    sub_0000000143F068B0(pLocal191, &tLocal193, (void*)"TextureQuality", &pLocal192);
    void* pLocal194 = &pArg1->n1D0;
    void* pLocal195 = &((Setting_14042D320&(*)())sub_000000014042D320)();
    Object_143EFDD80_106 tLocal196;
    sub_0000000143F04F30(pLocal194, &tLocal196, (void*)"TextureAnisotropy", &pLocal195);
    void* pLocal197 = &pArg1->n1D0;
    void* pLocal198 = &((Setting_14042D3F0&(*)())sub_000000014042D3F0)();
    Object_143EFDD80_107 tLocal199;
    sub_0000000143F058C0(pLocal197, &tLocal199, (void*)"AmbientOcclusionQuality", &pLocal198);
    void* pLocal200 = &pArg1->n1D0;
    void* pLocal201 = sub_000000014042D4C0();
    Object_143EFDD80_108 tLocal202;
    sub_0000000143F04C00(pLocal200, &tLocal202, (void*)"CharacterDetail", &pLocal201);
    void* pLocal203 = &pArg1->n1D0;
    void* pLocal204 = sub_000000014042D610();
    Object_143EFDD80_109 tLocal205;
    sub_0000000143F04F30(pLocal203, &tLocal205, (void*)"EnvironmentDetail", &pLocal204);
    void* pLocal206 = &pArg1->n1D0;
    void* pLocal207 = sub_000000014042D760();
    Object_143EFDD80_110 tLocal208;
    sub_0000000143F05590(pLocal206, &tLocal208, (void*)"AtmosphericsQuality", &pLocal207);
    void* pLocal209 = &pArg1->n1D0;
    void* pLocal210 = sub_000000014042D8B0();
    Object_143EFDD80_111 tLocal211;
    sub_0000000143F05590(pLocal209, &tLocal211, (void*)"TransparencyQuality", &pLocal210);
    void* pLocal212 = &pArg1->n1D0;
    void* pLocal213 = sub_000000014042DA00();
    Object_143EFDD80_112 tLocal214;
    sub_0000000143F06580(pLocal212, &tLocal214, (void*)"ShadowQuality", &pLocal213);
    void* pLocal215 = &pArg1->n1D0;
    void* pLocal216 = sub_000000014042DB50();
    Object_143EFDD80_113 tLocal217;
    sub_0000000143F06250(pLocal215, &tLocal217, (void*)"AntiAliasing", &pLocal216);
    void* pLocal218 = &pArg1->n1D0;
    void* pLocal219 = &sub_000000014042DC30();
    Object_143EFDD80_114 tLocal220;
    sub_0000000143F05BF0(pLocal218, &tLocal220, (void*)"DynamicResolutionScaling", &pLocal219);
    if (!sub_0000000140336690())
    {
        void* pLocal221 = &pArg1->n1D0;
        void* pLocal222 = sub_000000014042DCF0();
        Object_143EFDD80_115 tLocal223;
        sub_0000000143F05F20(pLocal221, &tLocal223, (void*)"VfxQuality", &pLocal222);
        void* pLocal224 = &pArg1->n1D0;
        void* pLocal225 = &sub_000000014042DDC0();
        Object_143EFDD80_116 tLocal226;
        sub_0000000143F05260(pLocal224, &tLocal226, (void*)"VfxLightingQuality", &pLocal225);
    }
    if (sub_0000000140481490())
    {
        void* pLocal227 = &pArg1->n1D0;
        void* pLocal228 = sub_000000014042CE30();
        Object_143EFDD80_117 tLocal229;
        sub_0000000143F06250(pLocal227, &tLocal229, (void*)"FramerateCap", &pLocal228);
        void* pLocal230 = &pArg1->n1D0;
        void* pLocal231 = sub_000000014042DE90();
        Object_143EFDD80_118 tLocal232;
        sub_0000000143F04C00(pLocal230, &tLocal232, (void*)"FramerateTarget", &pLocal231);
    }
    sub_0000000143F01650(pArg1);
    sub_0000000143F01BE0((Object_143F01BE0*)pArg1);
    sub_0000000143EDC4C0((sub_00000001415F2B80_Object*)pArg1);
}

// 0x0000000143EFF950
void sub_0000000143EFF950(Object_143EFF950_1* pArg1)
{
    sub_0000000143EDC6A0((Object_143EDC6A0*)pArg1);
    void* pLocal1 = sub_000000014169D6C0(pArg1, (void*)"WindowMode");
    Object_143EFF950 tLocal2;
    int nMode;
    int nWidth;
    if (pLocal1)
    {
        nMode = OsWindow::CurrentWindowMode(OsGetMainWindow());
        int nLocal3 = nMode;
        if (nLocal3 != sub_000000014169F8A0((Object_14169F8A0*)pLocal1))
        {
            if (!pArg1->n198)
            {
                sub_00000001416B4890((Object_1416B4890*)pLocal1, nLocal3);
            }
            void* pLocal4 = ((void*(*)(Object_143EDE720_1*, Object_140384160_inFF950))sub_0000000143EDE720)((Object_143EDE720_1*)pArg1, Object_140384160_inFF950((void*)"ScreenResolution"));
            if (pLocal4)
            {
                ((Interface_143EFF950*)pLocal4)->vf2(pArg1);
            }
        }
    }
    void* pLocal5 = sub_000000014169D6C0(pArg1, (void*)"ScreenResolution");
    Object_143EFF950_7 tText;
    DisplayMemory tMemory;
    Object_143EFF950_19 tFrom;
    Object_143EFF950_19 tTo;
    Object_143EFF950_19 tColor;
    if (pLocal5)
    {
        void* pLocal6 = sub_0000000142E71420((Object_142E71420*)sub_0000000142B782F0());
        if (pLocal6)
        {
            void* pLocal7 = sub_0000000142B782F0();
            Object_143EFF950_2 tLocal8;
            sub_0000000142E71480((Object_142E71480_1*)pLocal7, (Object_142E71480*)(&tLocal8), pLocal6);
            if (sub_00000001433C9090((Object_1433C9090*)(&tLocal8), (void*)0xCBF29CE484222325ULL) != pArg1->p1A0)
            {
                sub_0000000143F01650(pArg1);
                pArg1->p1A0 = sub_00000001433C9090((Object_1433C9090*)(&tLocal8), (void*)0xCBF29CE484222325ULL);
            }
            if (!pArg1->n198)
            {
                Object_143EFF950_3 tLocal9;
                tLocal9.p00 = sub_0000000140FFD0A0();
                Object_143EFF950_4 tLocal10;
                sub_000000014376CC50(&tLocal10, (void*)"%dx%d", *(int*)((char*)&tLocal9 + 0), *(int*)((char*)&tLocal9 + 4));
                Object_143EFF950_5 tLocal12;
                void* pLocal11 = &tLocal12;
                int nLocal13 = sub_00000001416B4C50((Object_1416B4C50*)pLocal5, ((sub_00000001403C03E0_Pair*)(&tLocal10))->Make(pLocal11));
                if (nLocal13 != -1)
                {
                    sub_00000001416B4890((Object_1416B4890*)pLocal5, nLocal13);
                }
                else
                {
                    sub_00000001416B4BF0((Object_1416B4BF0*)pLocal5, &tLocal10);
                }
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal10));
            }
        }
        sub_000000014169F850((Object_14169F850*)pLocal5, &tText);
        if (sub_00000001403C2B70((Object_1403C2B70*)(&tText), (void*)"?"))
        {
            Object_143EFF950_7 tLocal15;
            substr((Object_14039A230*)(&tText), &tLocal15, 0, sub_000000014033E540((Object_14033E540*)(&tText), (void*)"x", 0));
            Object_143EFF950_8 tLocal16;
            substr((Object_14039A230*)(&tText), &tLocal16, (unsigned long long)(&((Object_143EFF950_9*)sub_0000000140363840(&tLocal15))->n01), (void*)0xFFFFFFFFFFFFFFFFULL);
            nWidth = sub_000000014376F3C0(&tLocal15, 0, 10);
            int nLocal17 = sub_000000014376F3C0(&tLocal16, 0, 10);
            void* pLocal18 = sub_0000000142B78350();
            Object_143EFF950_10 tLocal19;
            tLocal19.n00 = nWidth;
            tLocal19.n04 = nLocal17;
            void* pLocal20 = (void*)(*(long long*)((char*)&tLocal19 + 0));
            sub_0000000143F08900((Object_143F08900*)pLocal18, pLocal20);
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal16));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal15));
        }
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tText));
    }
    unsigned char nLocal21 = (unsigned char)sub_0000000142B82140(sub_0000000142B78350());
    void* pLocal22 = sub_0000000143EE1400(pArg1, (void*)"ResolutionScale");
    if (pLocal22)
    {
        float fLocal23 = 1.0f;
        if (nLocal21)
        {
            ((Interface_143EFF950_1*)pLocal22)->vf24();
        }
        else
        {
            fLocal23 = (float)sub_00000001407715D0((Object_1407715D0*)pLocal22);
            ((Interface_143EFF950_1*)pLocal22)->vf25();
        }
        void* pLocal24 = sub_0000000142B78350();
        sub_0000000143F08930((Object_143F08930*)pLocal24, fLocal23);
    }
    void* pLocal25 = sub_000000014072BA60(pArg1, (void*)"VRAMUsage");
    if (pLocal25)
    {
        void* pLocal26 = FindTile_140496060((Widget*)pArg1, "VRAMUsageImage");
        if (pLocal26)
        {
            Object_143EFF950_11* pLocal27 = (Object_143EFF950_11*)sub_0000000142B782F0();
            ((Interface_143EFF950_2*)pLocal27->p10)->vf47(&tMemory.n00);
            Object_143EFF950_12* pLocal28 = (Object_143EFF950_12*)((void*(*)(Object_143EDE720_1*, Object_140384160_inFF950))sub_0000000143EDE720)((Object_143EDE720_1*)pArg1, Object_140384160_inFF950((void*)"TextureQuality"));
            if (pLocal28)
            {
                void* pLocal29 = FindDescendant((Widget*)pArg1, (char const*)c_str(&pLocal28->n98));
                if (pLocal29 && pLocal28->p90)
                {
                    void* pLocal30 = sub_0000000140FAE4D0(pLocal29);
                    if (pLocal30)
                    {
                        Object_143EFF950_13 tLocal32;
                        void* pLocal31 = &tLocal32;
                        int nLocal33 = (int)(long long)sub_000000014161BE80((Object_14161BE80_1*)pLocal30, sub_0000000143EE4E10((Object_143EE4E10*)pLocal30, pLocal31));
                        void* pLocal34 = sub_0000000142B78350();
                        sub_0000000143F08960((Object_143F08960*)pLocal34, nLocal33);
                    }
                }
            }
            void* pLocal35 = sub_0000000142EED110(sub_0000000142B78350());
            void* pLocal36 = ((Object_143EFF950_14*)sub_0000000140352640(&pLocal35, (void**)(&tMemory.n00)))->p00;
            bool nLocal37 = pLocal36 > (void*)tMemory.n08;
            void* pLocal38 = FindTile_140496060((Widget*)pArg1, "VRAMUsageRectangle");
            if (pLocal38)
            {
                Object_143EFF950_15 tLocal39;
                sub_000000014069E3F0(pLocal38, &tLocal39);
                int nLocal40 = (int)((unsigned long long)pLocal36 / 0x100000);
                int nLocal41 = (int)(tMemory.n00 / 0x100000);
                int nLocal42 = (int)(tMemory.n08 / 0x100000);
                float xTmp2 = ((const float&(*)(const float&, const float&, const float&))sub_00000001404ED230)((float)nLocal40 / (float)nLocal41, 0.0f, 1.0f);
                int nLocal47 = ((const int&(*)(const int&, const int&))sub_0000000140618580)((int)(xTmp2 * (float)tLocal39.n08), tLocal39.n08);
                __stosb((unsigned char*)(&tLocal2), 0, 16);
                sub_000000014041BE00(&tLocal2);
                if (tLocal39.n08 > nLocal47)
                {
                    tLocal2.n00 = tLocal39.n00;
                    tLocal2.n04 = tLocal39.n04;
                    tLocal2.n08 = nLocal47;
                    tLocal2.n0C = tLocal39.n0C;
                    Object_143EFF950_18 tLocal48;
                    sub_000000014069E3F0(pArg1, &tLocal48);
                    if (tLocal39.n04 <= tLocal48.n04)
                    {
                        tLocal2.n04 = tLocal48.n04;
                        int nLocal49 = tLocal48.n04 - tLocal39.n04;
                        tLocal2.n0C = tLocal39.n0C - nLocal49;
                    }
                    else
                    {
                        if (sub_000000014041E4B0((Object_14041E4B0*)(&tLocal39)) >= sub_000000014041E4B0((Object_14041E4B0*)(&tLocal48)))
                        {
                            int nLocal51 = sub_000000014041E4B0((Object_14041E4B0*)(&tLocal39)) - sub_000000014041E4B0((Object_14041E4B0*)(&tLocal48));
                            tLocal2.n0C = tLocal39.n0C - nLocal51;
                        }
                    }
                }
                tColor = *(Object_143EFF950_19*)(&pArg1->n1A8);
                if (!nLocal37)
                {
                    float fLocal52 = 0.0f;
                    if ((unsigned long long)((long long)nLocal40 + 150) <= (unsigned long long)(long long)nLocal42)
                    {
                        fLocal52 = ((const float&(*)(const float&, const float&, const float&))sub_00000001404ED230)(((float)nLocal42 - (float)nLocal40) / (float)nLocal42, 0.0f, 1.0f);
                    }
                    tColor = *(Object_143EFF950_19*)(&pArg1->n1B8);
                    if (0.150000006f >= fLocal52)
                    {
                        *(Object_143EFF950_19*)(&tFrom) = *(Object_143EFF950_19*)(&pArg1->n1A8);
                        float fLocal54 = sub_000000014057FE60(((ColorParts_143EFF950*)&tFrom)->f00, 1.0f, fLocal52);
                        float fLocal55 = sub_000000014057FE60(((ColorParts_143EFF950*)&tFrom)->f04, 1.0f, fLocal52);
                        float fLocal56 = sub_000000014057FE60(((ColorParts_143EFF950*)&tFrom)->f08, 1.0f, fLocal52);
                        float fLocal57 = sub_000000014057FE60(((ColorParts_143EFF950*)&tFrom)->f0C, 0.0f, fLocal52);
                        ((ColorParts_143EFF950*)&tTo)->f00 = fLocal54;
                        ((ColorParts_143EFF950*)&tTo)->f04 = fLocal55;
                        ((ColorParts_143EFF950*)&tTo)->f08 = fLocal56;
                        ((ColorParts_143EFF950*)&tTo)->f0C = fLocal57;
                        tColor = *(Object_143EFF950_19*)(&tTo);
                    }
                }
                ((void(*)(Object_140744860*, Object_143EFF950_19))sub_0000000140744860)((Object_140744860*)pLocal38, tColor);
                sub_0000000143F088D0((Object_143F088D0*)pLocal38, (Object_143F088D0_1*)(&tLocal2));
                Object_143EFF950_21 tLocal58;
                tLocal58.n00 = pArg1->n1C8;
                tLocal58.n04 = pArg1->n1CC;
                ((Object_1415B0AE0*)pLocal38)->sub_00000001415B0AE0((void**)(&tLocal58));
                sub_000000014162E310((Object_14162E310*)pLocal38, 0.99000001f);
                sub_000000014069E5A0((Object_14069E5A0*)pLocal38, 1.0f);
                ((Interface_143EFF950_3*)pLocal38)->vf3();
            }
        }
    }
    void* pLocal59 = sub_0000000140FAE950(pArg1, (void*)"AntiAliasing");
    if (pLocal59)
    {
        if (nLocal21)
        {
            ((void(*)(Object_14161B5B0*, Object_140384160_inFF950))sub_000000014161B5B0)((Object_14161B5B0*)pLocal59, Object_140384160_inFF950((void*)"Off"));
        }
        else
        {
            sub_000000014161B680((Object_14161B680*)pLocal59);
        }
    }
    void* pLocal60 = sub_00000001406A2C30(pArg1, (void*)"DynamicResolutionScaling");
    if (pLocal60)
    {
        if (nLocal21)
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal60);
        }
        else
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal60);
        }
    }
    sub_0000000143F01A40((Object_143F01A40*)pArg1);
}

// 0x0000000143F005C0
void sub_0000000143F005C0(Object_143F005C0_7* pArg1, Object_143F005C0_2* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = pArg2;
    if (sub_00000001403670A0(pLocal2, (void*)&(const Object_143F005C0_1&)By_005C0::sub_000000014035B680_Arg((void*)"OptionsPanelMessage", (void*)19)))
    {
        unsigned char nLocal3 = 0;
        void* pLocal4 = &pArg2->n88;
        if (sub_00000001403670A0(pLocal4, (void*)&(const Object_143F005C0_1&)By_005C0::sub_000000014035B680_Arg((void*)"AcceptWindowModeChange", (void*)22)))
        {
            void* pLocal5 = sub_000000014042CFB0();
            ((Interface_143F005C0*)pLocal5)->vf2();
            nLocal3 = 1;
            Object_143F005C0_3 tLocal7;
            void* pLocal6 = ((void*(*)(Object_140355A80*, Object_143F005C0, Object_143F005C0))sub_0000000140355A80)((Object_140355A80*)(&tLocal7), (const Object_143F005C0&)By_005C0::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), (const Object_143F005C0&)By_005C0::sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
            UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal6, (void*)"ConfirmResolutionChangeModal"));
            ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal7));
        }
        else
        {
            void* pLocal8 = &pArg2->n88;
            if (sub_00000001403670A0(pLocal8, (void*)&(const Object_143F005C0_1&)By_005C0::sub_000000014035B680_Arg((void*)"CancelWindowModeChange", (void*)22)))
            {
                sub_000000014044E6C0(sub_000000014042CFB0());
                nLocal3 = 1;
                Object_143F005C0_4 tLocal10;
                void* pLocal9 = ((void*(*)(Object_140355A80*, Object_143F005C0, Object_143F005C0))sub_0000000140355A80)((Object_140355A80*)(&tLocal10), (const Object_143F005C0&)By_005C0::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), (const Object_143F005C0&)By_005C0::sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
                UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal9, (void*)"ConfirmResolutionChangeModal"));
                ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal10));
            }
            else
            {
                void* pLocal11 = &pArg2->n88;
                if (sub_00000001403670A0(pLocal11, (void*)&(const Object_143F005C0_1&)By_005C0::sub_000000014035B680_Arg((void*)"OpenCalibrationPanel", (void*)20)))
                {
                    if (sub_00000001410009A0())
                    {
                        Object_143F005C0_5 tLocal13;
                        void* pLocal12 = ((void*(*)(Object_140355A80*, Object_143F005C0, Object_143F005C0))sub_0000000140355A80)((Object_140355A80*)(&tLocal13), (const Object_143F005C0&)By_005C0::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), (const Object_143F005C0&)By_005C0::sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
                        UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal12, (void*)"HDRCalibrationPanel"));
                        ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal13));
                    }
                    else
                    {
                        Object_143F005C0_6 tLocal15;
                        void* pLocal14 = ((void*(*)(Object_140355A80*, Object_143F005C0, Object_143F005C0))sub_0000000140355A80)((Object_140355A80*)(&tLocal15), (const Object_143F005C0&)By_005C0::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), (const Object_143F005C0&)By_005C0::sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
                        UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal14, (void*)"GammaCalibrationPanel"));
                        ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal15));
                    }
                }
                else
                {
                    void* pLocal16 = &pArg1->n1D0;
                    Object_143F005C0_8 tLocal17;
                    sub_000000014058ADD0(pLocal16, &tLocal17);
                    Object_143F005C0_9 tLocal18;
                    sub_000000014058B040(pLocal16, &tLocal18);
                    for (; sub_0000000140587B20(&tLocal17, &tLocal18); sub_0000000140587BD0(&tLocal17))
                    {
                        Object_143F005C0_10 tLocal19;
                        sub_0000000143F07350(&tLocal19, sub_0000000140587BB0(&tLocal17));
                        Object_143F005C0_11 tLocal20;
                        sub_0000000140339830(&tLocal20);
                        sub_000000014033DA40(&tLocal20, (void*)"Set%s", c_str(&tLocal19));
                        Object_143F005C0_12 tLocal22;
                        void* pLocal21 = ((void*(*)(Object_140355B70*, void*))sub_0000000140355B70)((Object_140355B70*)(&tLocal22), c_str(&tLocal20));
                        if (sub_00000001403670A0(pLocal21, &pArg2->n88))
                        {
                            void* pLocal23 = sub_0000000140FAE950(pArg1, (void*)"GraphicPresets");
                            if (pLocal23)
                            {
                                ((void(*)(void*, Object_140384160_inFF950))sub_000000014161B770)(pLocal23, Object_140384160_inFF950((void*)"Custom"));
                                void* pLocal24 = &((Setting_14042D110&(*)())sub_000000014042D110)();
                                ((Object_142A48110*)pLocal24)->sub_0000000142A48110(7);
                            }
                            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal20));
                            sub_0000000140587AB0(&tLocal19);
                            break;
                        }
                        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal20));
                        sub_0000000140587AB0(&tLocal19);
                    }
                    void* pLocal26;
                    void* pLocal25 = ((Object_143F005C0_13*)sub_0000000143F071A0(&pLocal26, pArg2))->p00;
                    void* pLocal27 = pLocal25;
                    void* pLocal28 = sub_0000000143EE5A00(&pArg1->n180);
                    void* pLocal29 = sub_0000000143EE5800(&pArg1->n180);
                    void* pLocal30 = sub_0000000143F06CD0(pLocal29, pLocal28, pLocal27);
                    if (pLocal30 != sub_0000000143EE5A00(&pArg1->n180))
                    {
                        void* pLocal31 = sub_0000000143EE3470(pLocal30);
                        ((Interface_143F005C0_1*)pLocal31)->vf1(pArg1);
                        nLocal1 = 1;
                        pArg1->n198 = 1;
                    }
                }
            }
        }
        if (nLocal3)
        {
            void* pLocal32 = ((void*(*)(Object_143EDE720_1*, Object_140384160_inFF950))sub_0000000143EDE720)((Object_143EDE720_1*)pArg1, Object_140384160_inFF950((void*)"ScreenResolution"));
            if (pLocal32)
            {
                ((Interface_143F005C0_2*)pLocal32)->vf2(pArg1);
            }
        }
    }
    if (!nLocal1)
    {
        sub_0000000143EDCC90((Widget*)pArg1, (Object_143EDCC90*)pArg2);
    }
}

// 0x0000000143F00E40
void sub_0000000143F00E40(Object_143F00E40* pArg1)
{
    int nLocal1 = sub_0000000142A47E70((Object_142A47E70*)&((Setting_14042D110&(*)())sub_000000014042D110)());
    void* pLocal2 = 0;
    switch (nLocal1)
    {
    case 0:
    {
        pLocal2 = &pArg1->n1F0;
        break;
    }
    case 1:
    {
        pLocal2 = &pArg1->n208;
        break;
    }
    case 2:
    {
        pLocal2 = &pArg1->n220;
        break;
    }
    case 3:
    {
        pLocal2 = &pArg1->n238;
        break;
    }
    case 4:
    {
        pLocal2 = &pArg1->n250;
        break;
    }
    case 5:
    {
        pLocal2 = &pArg1->n268;
        break;
    }
    case 6:
    {
        pLocal2 = &pArg1->n280;
    }
    }
    if (pLocal2)
    {
        pArg1->n198 = 1;
        int nLocal3 = 0;
        for (; (void*)(long long)nLocal3 < sub_0000000143F09270(pLocal2); ++nLocal3)
        {
            void* pLocal4 = &pArg1->n1D0;
            Object_143F00E40_1 tLocal5;
            sub_000000014058B100(pLocal4, &tLocal5, sub_0000000143F091D0(pLocal2, (void*)(long long)nLocal3));
            void* pLocal6 = &pArg1->n1D0;
            Object_143F00E40_2 tLocal7;
            if (sub_0000000140587B20(&tLocal5, sub_000000014058B040(pLocal6, &tLocal7)))
            {
                void* pLocal8 = ((Object_143F00E40_3*)sub_0000000140587B80(&tLocal5))->p28;
                if (pLocal8)
                {
                    void* pLocal9 = sub_0000000140FAE950(pArg1, c_str(sub_0000000143F091D0(pLocal2, (void*)(long long)nLocal3)));
                    int nLocal13;
                    if (pLocal9)
                    {
                        Object_143F00E40_4 tLocal11;
                        void* pLocal10 = &tLocal11;
                        void* pLocal12 = &((Object_143F00E40_5*)sub_0000000143F091D0(pLocal2, (void*)(long long)nLocal3))->n28;
                        nLocal13 = (int)(long long)sub_000000014161BE80((Object_14161BE80_1*)pLocal9, ((sub_00000001403C03E0_Pair*)pLocal12)->Make(pLocal10));
                        ((Object_142A48110*)pLocal8)->sub_0000000142A48110(nLocal13);
                        sub_000000014161B270(pLocal9, nLocal13);
                    }
                    else
                    {
                        void* pLocal14 = sub_000000014074ADB0(pArg1, c_str(sub_0000000143F091D0(pLocal2, (void*)(long long)nLocal3)));
                        if (pLocal14)
                        {
                            nLocal13 = sub_00000001403BD260(&((Object_143F00E40_5*)sub_0000000143F091D0(pLocal2, (void*)(long long)nLocal3))->n28, (void*)"On") != 0;
                            ((Object_142A48110*)pLocal8)->sub_0000000142A48110(nLocal13);
                            sub_00000001415FBDC0((Object_1415FD020*)pLocal14, nLocal13 ? true : false);
                        }
                        else
                        {
                            void* pLocal15 = sub_0000000140762AD0(pArg1, c_str(sub_0000000143F091D0(pLocal2, (void*)(long long)nLocal3)));
                            if (pLocal15)
                            {
                                ((Object_142A48110*)pLocal8)->sub_0000000142A48110(((Object_143F00E40_5*)sub_0000000143F091D0(pLocal2, (void*)(long long)nLocal3))->n78);
                            }
                        }
                    }
                }
            }
        }
        Object_143F00E40_6* pLocal16 = (Object_143F00E40_6*)((void*(*)(Object_143EDE720_1*, Object_140384160_inFF950))sub_0000000143EDE720)((Object_143EDE720_1*)pArg1, Object_140384160_inFF950((void*)"TextureQuality"));
        if (pLocal16)
        {
            void* pLocal17 = FindDescendant((Widget*)pArg1, (char const*)c_str(&pLocal16->n98));
            if (pLocal17 && pLocal16->p90)
            {
                void* pLocal18 = sub_0000000140FAE4D0(pLocal17);
                if (pLocal18)
                {
                    sub_000000014161B270(pLocal18, sub_0000000142A47E70((Object_142A47E70*)pLocal16->p90));
                }
            }
        }
        Object_143F00E40_7* pLocal19 = (Object_143F00E40_7*)((void*(*)(Object_143EDE720_1*, Object_140384160_inFF950))sub_0000000143EDE720)((Object_143EDE720_1*)pArg1, Object_140384160_inFF950((void*)"GraphicPresets"));
        if (pLocal19)
        {
            void* pLocal20 = FindDescendant((Widget*)pArg1, (char const*)c_str(&pLocal19->n98));
            if (pLocal20 && pLocal19->p90)
            {
                void* pLocal21 = sub_0000000140FAE4D0(pLocal20);
                if (pLocal21)
                {
                    sub_000000014161B270(pLocal21, sub_0000000142A47E70((Object_142A47E70*)pLocal19->p90));
                }
            }
        }
    }
}

// 0x0000000143F01390
void* sub_0000000143F01390()
{
#line 31 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VideoOptionsPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("OptionsPanel")[0] == '\0' || sub_00000001415A73B0((void*)"OptionsPanel"), "(\"OptionsPanel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"OptionsPanel\")", "TypeDesc for base type '" "OptionsPanel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "vramUsageBarTintColor", 4, 424, TYPE_OF("Color"), 16, -1, -1 },
        { "vramUsageBarDefaultTintColor", 4, 440, TYPE_OF("Color"), 16, -1, -1 },
        { "vramUsageBarOffset", 4, 456, TYPE_OF("IntPoint"), 8, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F077B0 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x0000000143F01650
void sub_0000000143F01650(void* pArg1)
{
    Frame_143F01650_1 tFrame1;
    tFrame1.pLocal1 = sub_000000014169D6C0(pArg1, (void*)"ScreenResolution");
    if (tFrame1.pLocal1)
    {
        Object_143F01650 tLocal2;
        sub_0000000142F40C50(&tLocal2);
        tFrame1.pLocal3 = sub_0000000142B782F0();
        sub_0000000142E71080(tFrame1.pLocal3, &tLocal2);
        sub_0000000142F40CE0(&tFrame1.tLocal4);
        tFrame1.pLocal5 = &tLocal2;
        Object_143F01650_2* pLocal6 = (Object_143F01650_2*)sub_0000000142F51970(tFrame1.pLocal5);
        tFrame1.pLocal7 = sub_0000000142F55D20(tFrame1.pLocal5);
        for (; pLocal6 != tFrame1.pLocal7; pLocal6 = (Object_143F01650_2*)(&pLocal6->n08))
        {
            void* pLocal8 = pLocal6->p00;
            tFrame1.pLocal9 = ((Object_143F01650_3*)sub_0000000142B782F0())->p08;
            Object_143F01650_4 tLocal10;
            tLocal10 = *(Object_143F01650_4*)((Interface_143F01650*)tFrame1.pLocal9)->vf11(pLocal8);
            Object_143F01650_6 tLocal11;
            sub_0000000142F56560((Object_142F373D0_1*)(&tFrame1.tLocal4), &tLocal11, &tLocal10);
        }
        Object_143F01650_8* pLocal12 = (Object_143F01650_8*)sub_0000000142F519F0(&tFrame1.tLocal4);
        while (pLocal12 != sub_0000000142F55DD0(&tFrame1.tLocal4))
        {
            void* pLocal13 = OsGetMainWindow();
            OsWindow::MinBoundsSize(pLocal13, &tFrame1.tLocal14);
            if (pLocal12->n00 < tFrame1.tLocal14.n00 || pLocal12->n04 < tFrame1.tLocal14.n04)
            {
                pLocal12 = (Object_143F01650_8*)sub_0000000142F55EC0(&tFrame1.tLocal4, pLocal12);
            }
            else
            {
                if (!sub_00000001416CEF50((void*)&(const float&)(float)((float)pLocal12->n00 / (float)pLocal12->n04), (void*)&(const float&)(float)(sub_00000001436ED800(pLocal13)), (void*)&(const float&)(float)(sub_00000001436ED830(pLocal13))))
                {
                    pLocal12 = (Object_143F01650_8*)sub_0000000142F55EC0(&tFrame1.tLocal4, pLocal12);
                }
                else
                {
                    pLocal12 = (Object_143F01650_8*)(&pLocal12->n08);
                }
            }
        }
        if (!sub_0000000143F09290(&tFrame1.tLocal4))
        {
            void* pLocal18 = sub_0000000140FFD0A0();
            Object_143F01650_9 tLocal19;
            sub_0000000142F56340((Object_142F373D0_1*)(&tFrame1.tLocal4), &tLocal19, &pLocal18);
        }
        Object_143F01650_10 tLocal20;
        Array_14107D940(&tLocal20);
        Reserve(&tLocal20, sub_0000000143F09290(&tFrame1.tLocal4));
        tFrame1.tLocal14.p08 = &tFrame1.tLocal4;
        Object_143F01650_11* pLocal21 = (Object_143F01650_11*)sub_0000000142F519F0(tFrame1.tLocal14.p08);
        void* pLocal22 = sub_0000000142F55DD0(tFrame1.tLocal14.p08);
        for (; pLocal21 != pLocal22; pLocal21 = (Object_143F01650_11*)(&pLocal21->n08))
        {
            tFrame1.tLocal14.p10 = pLocal21->p00;
            Object_143F01650_12 tLocal23;
            sub_0000000143F06BE0(&tLocal20, sub_000000014376CC50(&tLocal23, (void*)"%dx%d", *(int*)((char*)&tFrame1.tLocal14 + 16), *(int*)((char*)&tFrame1.tLocal14 + 20)));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal23));
        }
        sub_00000001416B4AB0((Object_1416B4AB0*)tFrame1.pLocal1, &tLocal20);
        ((SharedPtr_141472710*)(&tLocal20))->SharedPtr_141472710::~SharedPtr_141472710();
        sub_0000000142F43F00(&tFrame1.tLocal4);
        sub_0000000142F43EA0(&tLocal2);
    }
}

// 0x0000000143F01A00
void sub_0000000143F01A00(void* pArg1, void* pArg2)
{
    sub_0000000143EDEC10((Object_143EDEC10*)pArg1, pArg2);
    sub_000000014042C060();
    sub_0000000143F00E40((Object_143F00E40*)pArg1);
}

// 0x0000000143F01A40
void sub_0000000143F01A40(Object_143F01A40* pArg1)
{
    if (!pArg1->n198)
    {
        Object_1410249B0* pLocal1 = (Object_1410249B0*)Renderer::GetInstance();
        Object_143F01A40_1* pLocal2 = (Object_143F01A40_1*)sub_00000001410249B0(pLocal1);
        void* pLocal3 = sub_0000000140FAE950(pArg1, (void*)"AntiAliasing");
        if (pLocal3)
        {
            void* pLocal4 = sub_000000014042DB50();
            sub_0000000142A48110(pLocal4, pLocal2->n20);
            sub_000000014161B270(pLocal3, sub_0000000142A47E70(pLocal4));
        }
        void* pLocal5 = sub_0000000140FAE950(pArg1, (void*)"AmbientOcclusionQuality");
        if (pLocal5)
        {
            void* pLocal6 = sub_000000014042D3F0();
            sub_0000000142A48110(pLocal6, pLocal2->n34);
            sub_000000014161B270(pLocal5, sub_0000000142A47E70(pLocal6));
        }
        void* pLocal7 = sub_0000000140FAE950(pArg1, (void*)"TextureAnisotropy");
        if (pLocal7)
        {
            void* pLocal8 = sub_000000014042D320();
            sub_0000000142A48110(pLocal8, pLocal2->n00);
            sub_000000014161B270(pLocal7, sub_0000000142A47E70(pLocal8));
        }
        void* pLocal9 = sub_0000000140FAE950(pArg1, (void*)"TextureQuality");
        if (pLocal9)
        {
            void* pLocal10 = sub_000000014042D1D0();
            sub_0000000142A48110(pLocal10, pLocal2->n48 - 2);
            sub_000000014161B270(pLocal9, sub_0000000142A47E70(pLocal10));
        }
    }
}

// 0x0000000143F01BE0
void sub_0000000143F01BE0(Object_143F01BE0* pArg1)
{
    sub_000000014042BC00(0, &pArg1->n1F0);
    sub_000000014042BC00(1, &pArg1->n208);
    sub_000000014042BC00(2, &pArg1->n220);
    sub_000000014042BC00(3, &pArg1->n238);
    sub_000000014042BC00(4, &pArg1->n250);
    sub_000000014042BC00(5, &pArg1->n268);
    sub_000000014042BC00(6, &pArg1->n280);
    int nLocal1 = sub_0000000142A47E70(sub_000000014042D110());
    if (sub_0000000140481490())
    {
        Object_14161BE80_1* pLocal2 = (Object_14161BE80_1*)sub_0000000140FAE950(pArg1, (void*)"GraphicPresets");
        if (pLocal2)
        {
            Object_143F01BE0_1 tLocal3;
            Object_143F01BE0_1* pLocal4 = &tLocal3;
            sub_000000014161B440(pLocal2, (Object_140384120_1*)sub_0000000140384160((Object_140384160*)pLocal4, (void*)"Low"));
            Object_143F01BE0_2 tLocal5;
            Object_143F01BE0_2* pLocal6 = &tLocal5;
            sub_000000014161B440(pLocal2, (Object_140384120_1*)sub_0000000140384160((Object_140384160*)pLocal6, (void*)"Medium"));
            Object_143F01BE0_3 tLocal7;
            Object_143F01BE0_3* pLocal8 = &tLocal7;
            sub_000000014161B440(pLocal2, (Object_140384120_1*)sub_0000000140384160((Object_140384160*)pLocal8, (void*)"High"));
            Object_143F01BE0_4 tLocal9;
            Object_143F01BE0_4* pLocal10 = &tLocal9;
            sub_000000014161B440(pLocal2, (Object_140384120_1*)sub_0000000140384160((Object_140384160*)pLocal10, (void*)"VeryHigh"));
            if (nLocal1 < 4)
                sub_000000014161B270(pLocal2, 7);
        }
        return;
    }
    Object_14161BE80_1* pLocal11 = (Object_14161BE80_1*)sub_0000000140FAE950(pArg1, (void*)"GraphicPresets");
    if (pLocal11)
    {
        Object_143F01BE0_5 tLocal12;
        Object_143F01BE0_5* pLocal13 = &tLocal12;
        sub_000000014161B440(pLocal11, (Object_140384120_1*)sub_0000000140384160((Object_140384160*)pLocal13, (void*)"BatterySaver"));
        Object_143F01BE0_6 tLocal14;
        Object_143F01BE0_6* pLocal15 = &tLocal14;
        sub_000000014161B440(pLocal11, (Object_140384120_1*)sub_0000000140384160((Object_140384160*)pLocal15, (void*)"Performance"));
        Object_143F01BE0_7 tLocal16;
        Object_143F01BE0_7* pLocal17 = &tLocal16;
        sub_000000014161B440(pLocal11, (Object_140384120_1*)sub_0000000140384160((Object_140384160*)pLocal17, (void*)"Quality"));
        if (nLocal1 > 3)
            sub_000000014161B270(pLocal11, 7);
    }
}

// 0x0000000143F01E80
static void sub_0000000143F01E80(void* pArg1)
{
    void* pLocal1 = sub_0000000143F04720((void*)"VideoOptionsPanel");
    if (pLocal1)
        sub_0000000143F00E40((Object_143F00E40*)pLocal1);
}

// 0x0000000143F03150
void* sub_0000000143F03150(Object_143F03150* pArg1, void* pArg2, void* pArg3)
{
    Object_143F03150* pLocal1 = pArg1;
    int nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = sub_0000000140381640(pArg2);
    sub_00000001403353E0(pLocal1, pLocal4, pLocal3);
    pArg1->p28 = *(void**)sub_0000000140441E40(pArg3);
    return pArg1;
}

// 0x0000000143F073B0
void* sub_0000000143F073B0(void** pArg1)
{
    Buffer tLocal1;
    int nLocal2;
    ((void*(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal1, (void const*)"ScreenResolution", (unsigned long long)sub_0000000140335370(&nLocal2));
    void* pLocal3 = sub_000000014042C6E0();
    Object_143F073B0 tLocal4;
    Object_143F073B0_1 tLocal5;
    tLocal5 = *(Object_143F073B0_1*)sub_000000014035B680_Arg(&tLocal4, (void*)"SetScreenResolution", (void*)19);
    Object_143F073B0_1 tLocal6;
    tLocal6 = tLocal5;
    sub_0000000143EE2A40((Object_143EE2A40*)pArg1, (Object_143EE2A40_1*)(&tLocal6), pLocal3, &tLocal1);
    ((void(*)(Buffer&))FreeBuffer)(tLocal1);
    *pArg1 = g_00000001489BAA38;
    return pArg1;
}

// 0x0000000143F074F0
void* sub_0000000143F074F0(Object_143F074F0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143ECFE30((Object_143ECFE30*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489BA8C8;
    pArg1->p1A0 = nullptr;
    __stosb((unsigned char*)(&pArg1->n1A8), 0, 16);
    __stosb((unsigned char*)(&pArg1->n1B8), 0, 16);
    __stosb((unsigned char*)(&pArg1->n1C8), 0, 8);
    sub_0000000140587340(&pArg1->n1D0);
    sub_0000000140444520(&pArg1->n1F0);
    sub_0000000140444520(&pArg1->n208);
    sub_0000000140444520(&pArg1->n220);
    sub_0000000140444520(&pArg1->n238);
    sub_0000000140444520(&pArg1->n250);
    sub_0000000140444520(&pArg1->n268);
    sub_0000000140444520(&pArg1->n280);
    return pArg1;
}

// 0x0000000143F07670
void* sub_0000000143F07670(Object_143EE2A40* pArg1)
{
    Buffer_in07670 tLocal1;
    unsigned char nLocal2;
    ((void*(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal1, (void const*)"WindowMode", (unsigned long long)sub_0000000140335370(&nLocal2));
    void* pLocal3 = sub_000000014042CFB0();
    Object_143F07670 tLocal4;
    Object_143F07670_1 tLocal5;
    tLocal5 = *(Object_143F07670_1*)sub_000000014035B680_Arg(&tLocal4, (void*)"SetWindowMode", (void*)13);
    ((void*(*)(Object_143EE2A40*, Object_143EE2A40_Arg2, void*, void*))sub_0000000143EE2A40)(pArg1, *(Object_143EE2A40_Arg2*)(&tLocal5), pLocal3, &tLocal1);
    ((void(*)(Buffer_in07670&))FreeBuffer)(tLocal1);
    pArg1->p00 = g_00000001489BAAB0;
    return pArg1;
}

// 0x0000000143F07950
float sub_0000000143F07950(Object_143ED0160* pArg1)
{
    sub_0000000140446250(&pArg1->n280);
    sub_0000000140446250(&pArg1->n268);
    sub_0000000140446250(&pArg1->n250);
    sub_0000000140446250(&pArg1->n238);
    sub_0000000140446250(&pArg1->n220);
    sub_0000000140446250(&pArg1->n208);
    sub_0000000140446250(&pArg1->n1F0);
    sub_0000000140587AE0(&pArg1->n1D0);
    return sub_0000000143ED0160(pArg1);
}

// 0x0000000143F07DB0
bool sub_0000000143F07DB0(void* pArg1)
{
    return !sub_0000000142B82140(sub_0000000142B78350());
}

// 0x0000000143F080B0
void sub_0000000143F080B0(Object_143F080B0* pArg1, void* pArg2)
{
    sub_0000000143EE3130(&pArg1->nE8, pArg2);
    sub_0000000143EE2F20(pArg2);
}

// 0x0000000143F082E0
Object_143F082E0* sub_0000000143F082E0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F082E0(pFirst, pSecond);
}

// 0x0000000143F08470
void sub_0000000143F08470(Object_143F08470* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->nC0;
    sub_0000000143EE41B0(pLocal1, pArg2);
}

// 0x0000000143F085A0
void sub_0000000143F085A0(Object_143F085A0* pArg1, Object_143EE5090* pArg2)
{
    Object_14169F850* pLocal1 = (Object_14169F850*)sub_000000014169D6C0(pArg2, c_str(&pArg1->n98));
    if (pLocal1 && pArg1->p90)
    {
        pArg1->p90->Slot1();
        void* pLocal2 = sub_0000000142A481A0(pArg1->p90);
        Buffer_in07670 tLocal3;
        sub_000000014169F850(pLocal1, &tLocal3);
        if (strcmp((const char*)pLocal2, (const char*)c_str(&tLocal3)))
        {
            int nLocal4 = ((int(*)(void*, sub_0000000140384160_Arg))sub_00000001416B4C50)(pLocal1, sub_0000000140384160_Arg(pLocal2));
            if (nLocal4 >= 0)
                sub_00000001416B4890(pLocal1, nLocal4);
            else
            {
                Buffer_in07670 tLocal5;
                unsigned char nLocal6;
                ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal5, (void const*)pLocal2, (unsigned long long)sub_0000000140335370(&nLocal6));
                sub_00000001416B4BF0(pLocal1, &tLocal5);
                ((void(*)(Buffer_in07670&))FreeBuffer)(tLocal5);
            }
            Object_143F085A0_1* pLocal7 = pArg1->p90;
            Buffer_in07670 tLocal8;
            unsigned char nLocal9;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal8, (void const*)pLocal2, (unsigned long long)sub_0000000140335370(&nLocal9));
            sub_0000000142A48200(pLocal7, &tLocal8);
            ((void(*)(Buffer_in07670&))FreeBuffer)(tLocal8);
            if (sub_0000000143EE5090(pArg2))
                sub_0000000142A48330(pArg1->p90);
        }
        ((void(*)(Buffer_in07670&))FreeBuffer)(tLocal3);
    }
}

// 0x0000000143F08820
void sub_0000000143F08820(void* pArg1, void* pArg2)
{
    sub_0000000143EDE0D0((Object_143EDE0D0*)pArg1, pArg2);
    if (sub_0000000142A47E70((Object_142A47E70*)sub_000000014042CFB0()))
    {
        Object_143F08820 tLocal2;
        void* pLocal1 = &tLocal2;
        Object_143F08820_1* pLocal3 = (Object_143F08820_1*)sub_0000000143EDE720((Object_143EDE720_1*)pArg2, sub_0000000140384160((Object_140384160*)pLocal1, (void*)"ScreenResolution"));
        if (pLocal3)
        {
            void* pLocal4 = &pLocal3->nC0;
            sub_0000000143EE41B0(pLocal4, pArg2);
        }
    }
}

// 0x0000000143F088D0
void sub_0000000143F088D0(Object_143F088D0* pArg1, Object_143F088D0_1* pArg2)
{
    pArg1->tAC = *pArg2;
}

// 0x0000000143F08900
void sub_0000000143F08900(Object_143F08900* pArg1, void* pArg2)
{
    pArg1->p8EB8 = pArg2;
}

// 0x0000000143F08930
void sub_0000000143F08930(Object_143F08930* pArg1, float fArg2)
{
    pArg1->f8EC0 = fArg2 / 1e+02f;
}

// 0x0000000143F08960
void sub_0000000143F08960(Object_143F08960* pArg1, int nArg2)
{
    pArg1->n8EB4 = nArg2;
}

// 0x0000000143F08A40
unsigned char sub_0000000143F08A40(Object_143F08A40* pArg1, Object_143EE5090* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_14169F850* pLocal2 = (Object_14169F850*)sub_000000014169D6C0(pArg2, c_str(&pArg1->n98));
    if (pLocal2)
    {
        if (!sub_0000000142A47E70(sub_000000014042CFB0()))
        {
            void* pLocal3 = sub_000000014042C6E0();
            Buffer_in07670 tLocal4;
            sub_000000014169F850(pLocal2, &tLocal4);
            sub_0000000142A48200(pLocal3, &tLocal4);
            nLocal1 = 1;
            if (sub_0000000143EE5090(pArg2))
                sub_0000000142A48330(pLocal3);
            ((void(*)(Buffer_in07670&))FreeBuffer)(tLocal4);
        }
        void* pLocal5 = &pArg1->nC0;
        sub_0000000143EE41B0(pLocal5, pArg2);
        void* pLocal6 = &pArg1->nE8;
        sub_0000000143EE41B0(pLocal6, pArg2);
    }
    return nLocal1;
}

// 0x0000000143F08BB0
unsigned char sub_0000000143F08BB0(Object_143F08BB0* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_000000014169D6C0(pArg2, c_str(&pArg1->n98));
    if (pLocal2)
    {
        void* pLocal3 = sub_000000014042CFB0();
        nLocal1 = 1;
        if (sub_000000014169F8A0((Object_14169F8A0*)pLocal2) >= 1)
        {
            ((Object_142A48110*)pLocal3)->sub_0000000142A48110(0);
            ((Object_142A48110*)pLocal3)->sub_0000000142A48110(sub_000000014169F8A0((Object_14169F8A0*)pLocal2));
            if (sub_0000000143EE5090((Object_143EE5090*)pArg2))
            {
                ((void(*)(Object_142A48330*))sub_0000000142A48330)((Object_142A48330*)pLocal3);
                Object_143F08BB0_2 tLocal5;
                void* pLocal4 = ((void*(*)(Object_140355A80*, Object_143F08BB0_1, Object_143F08BB0_1))sub_0000000140355A80)((Object_140355A80*)(&tLocal5), By_08BB0::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_08BB0::sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
                UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"ConfirmResolutionChangeModal"));
                ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal5));
            }
        }
        else
        {
            ((Object_142A48110*)pLocal3)->sub_0000000142A48110(sub_000000014169F8A0((Object_14169F8A0*)pLocal2));
        }
        void* pLocal6 = ((void*(*)(Object_143EDE720_1*, Object_140384160_inFF950))sub_0000000143EDE720)((Object_143EDE720_1*)pArg2, Object_140384160_inFF950((void*)"ScreenResolution"));
        if (pLocal6)
        {
            ((Interface_143F08BB0*)pLocal6)->vf2(pArg2);
        }
        void* pLocal7 = &pArg1->nC0;
        sub_0000000143EE41B0(pLocal7, pArg2);
        void* pLocal8 = &pArg1->nE8;
        sub_0000000143EE41B0(pLocal8, pArg2);
    }
    return (unsigned char)nLocal1;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F07FA0
