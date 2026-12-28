// Source/D2Client/UI/Widgets/OptionsPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 43 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct Buffer;
struct Buffer_inE3F50;
struct D2ButtonWidgetStrc;
struct D2RLoadingStrc;
struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct Function_1404461E0;
struct Handler_1406013D0;
struct Interface_143EDCC00;
struct Interface_143EE3920;
struct Object_140356B90;
struct Object_140356B90_inDEF60;
struct Object_140384120;
struct Object_140384120_1;
struct Object_140384160_inDC6A0;
struct Object_140384160_inDDE20;
struct Object_14038FF10;
struct Object_1403916E0_1;
struct Object_14041E750;
struct Object_140533650;
struct Object_14069E330;
struct Object_14069E350;
struct Object_14074C0B0;
struct Object_1407715D0;
struct Object_140892770;
struct Object_140FB2290;
struct Object_140FC3390;
struct Object_1415B02A0_1;
struct Object_1415DAAE0;
struct Object_1415FD020;
struct Object_14161B5B0;
struct Object_14161B680;
struct Object_14161E570;
struct Object_141697CE0;
struct Object_14169F8A0;
struct Object_1416B4890;
struct Object_1416B4C50;
struct Object_142A47E70;
struct Object_142A48110;
struct Object_142A481A0;
struct Object_142A481A0_inDED40;
struct Object_142A48330;
struct Object_143ECD570;
struct Object_143EDC4C0;
struct Object_143EDC6A0;
struct Object_143EDC6A0_1;
struct Object_143EDC6A0_3;
struct Object_143EDC6A0_4;
struct Object_143EDC6A0_5;
struct Object_143EDC6A0_6;
struct Object_143EDC6A0_7;
struct Object_143EDC6A0_8;
struct Object_143EDC980;
struct Object_143EDC980_1;
struct Object_143EDC980_2;
struct Object_143EDCC00;
struct Object_143EDCC90;
struct Object_143EDCC90_1;
struct Object_143EDCC90_2;
struct Object_143EDCC90_3;
struct Object_143EDCC90_4;
struct Object_143EDCC90_5;
struct Object_143EDD020;
struct Object_143EDD020_10;
struct Object_143EDD020_11;
struct Object_143EDD020_1;
struct Object_143EDD020_2;
struct Object_143EDD020_3;
struct Object_143EDD020_4;
struct Object_143EDD020_5;
struct Object_143EDD020_6;
struct Object_143EDD020_7;
struct Object_143EDD020_8;
struct Object_143EDD020_9;
struct Object_143EDD260;
struct Object_143EDD260_1;
struct Object_143EDD260_2;
struct Object_143EDD260_3;
struct Object_143EDD260_inDC980;
struct Object_143EDD360;
struct Object_143EDD360_1;
struct Object_143EDD360_2;
struct Object_143EDD400;
struct Object_143EDD400_1;
struct Object_143EDD400_2;
struct Object_143EDD4A0;
struct Object_143EDD4A0_1;
struct Object_143EDD4A0_2;
struct Object_143EDD4A0_3;
struct Object_143EDD880;
struct Object_143EDD880_1;
struct Object_143EDDBF0;
struct Object_143EDDE20;
struct Object_143EDE0D0;
struct Object_143EDE0D0_1;
struct Object_143EDE140;
struct Object_143EDE140_1;
struct Object_143EDE1C0;
struct Object_143EDE1C0_1;
struct Object_143EDE1C0_2;
struct Object_143EDE1C0_3;
struct Object_143EDE2A0;
struct Object_143EDE2A0_1;
struct Object_143EDE2A0_2;
struct Object_143EDE5E0;
struct Object_143EDE5E0_1;
struct Object_143EDE670_Arg2;
struct Object_143EDE720;
struct Object_143EDE720_1;
struct Object_143EDE7E0;
struct Object_143EDE7E0_1;
struct Object_143EDE7E0_2;
struct Object_143EDE7E0_3;
struct Object_143EDE9C0;
struct Object_143EDE9C0_1;
struct Object_143EDE9C0_2;
struct Object_143EDE9C0_3;
struct Object_143EDE9C0_4;
struct Object_143EDE9C0_5;
struct Object_143EDE9C0_6;
struct Object_143EDE9C0_7;
struct Object_143EDE9C0_8;
struct Object_143EDE9C0_9;
struct Object_143EDEB20;
struct Object_143EDEB70;
struct Object_143EDEB70_1;
struct Object_143EDEB70_2;
struct Object_143EDEC10;
struct Object_143EDEC10_1;
struct Object_143EDEC10_2;
struct Object_143EDEC10_3;
struct Object_143EDED40;
struct Object_143EDED40_10;
struct Object_143EDED40_1;
struct Object_143EDED40_2;
struct Object_143EDED40_3;
struct Object_143EDED40_4;
struct Object_143EDED40_5;
struct Object_143EDED40_6;
struct Object_143EDED40_7;
struct Object_143EDED40_8_inDED40;
struct Object_143EDED40_9;
struct Object_143EE0230;
struct Object_143EE1C00;
struct Object_143EE2200;
struct Object_143EE2A40;
struct Object_143EE2A40_1;
struct Object_143EE2A40_1_inDE670;
struct Object_143EE2A40_2;
struct Object_143EE2A40_3;
struct Object_143EE2FF0;
struct Object_143EE3530;
struct Object_143EE3530_1;
struct Object_143EE3610;
struct Object_143EE3610_1;
struct Object_143EE36C0;
struct Object_143EE3820;
struct Object_143EE3920;
struct Object_143EE3920_1;
struct Object_143EE3920_2;
struct Object_143EE3920_3;
struct Object_143EE3C40;
struct Object_143EE3EB0;
struct Object_143EE3F50;
struct Object_143EE4CD0;
struct Object_143EE4E10;
struct Object_143EE4E10_1;
struct Object_143EE4FD0;
struct Object_143EE5090;
struct Panel_14069E3F0;
struct Point_143EDC6A0;
struct StringView_1406013D0;
struct String_140335510;
struct Value_143EDE1C0;
struct Widget;
struct Widget_14069E460;
struct sub_0000000140355A80_Arg;
struct sub_000000014035B680_Value;
struct sub_0000000140384160_Arg;
struct sub_00000001403C03E0_Pair;
struct sub_00000001415F2B80_Object;


typedef void (*Fn_143EDE0D0)(void*, void*, int);
typedef void (*Fn_143EDE140)(void*, void*, int);
struct Buffer
{
    char _unk0x00[0x30];
};
struct Buffer_inE3F50
{
    char _unk0x00[0x28];
};
struct Function_1404461E0
{
    ~Function_1404461E0();   // 0x00000001404461E0
    void* _unk0x00[1];
};
struct Handler_1406013D0
{
    void sub_00000001415DE3C0(int, const String_140335510&);   // 0x00000001415DE3C0
};
struct Interface_143EDCC00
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
    virtual void vf10(int);
};
struct Interface_143EE3920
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
struct Object_140356B90
{
    void* _unk0x00[36];
};
struct Object_140356B90_inDEF60
{
    char _unk0x00[0x120];
};
struct Object_140384120
{
    void* _unk0x00[3];
};
struct Object_140384160_inDC6A0
{
    Object_140384160_inDC6A0(void*);   // 0x0000000140384160
    Object_140384160_inDC6A0(const Object_140384160_inDC6A0&);
    int _unk0x00[3];
};
struct Object_140384160_inDDE20
{
    Object_140384160_inDDE20(void*);   // 0x0000000140384160
    Object_140384160_inDDE20(const Object_140384160_inDDE20&);
    void* _unk0x00[3];
};
struct Object_14069E330
{
    void sub_00000001415B0FE0(Object_1403916E0_1*);   // 0x00000001415B0FE0
    void* _unk0x00[1];
};
struct Object_142A48110
{
    void sub_0000000142A48110(int);   // 0x0000000142A48110
    void* _unk0x00[1];
};
struct Object_142A481A0
{
    void* sub_0000000142A481A0();   // 0x0000000142A481A0
    void* _unk0x00[1];
};
struct Object_142A481A0_inDED40
{
    void* sub_0000000142A481A0();   // 0x0000000142A481A0
};
struct Object_143EDC4C0
{
    char _unk0x00[0x88];
};
struct Object_143EDC6A0
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    char _unk0x178[0x20];
    unsigned char n198;                 // 0x198
};
struct Object_143EDC6A0_1
{
    Object_143EDC6A0_1();
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_143EDC6A0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143EDC6A0_4
{
    long long _unk0x00[1];
};
struct Object_143EDC6A0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143EDC980
{
    char _unk0x00[0x8];
};
struct Object_143EDC980_1
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_143EDC980_2
{
    void* _unk0x00[2];
};
struct Object_143EDCC00
{
    char _unk0x00[0x198];
    unsigned char n198;                 // 0x198
};
struct Object_143EDCC90
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143EDCC90_1
{
    char _unk0x00[0x90];
};
struct Object_143EDCC90_2
{
    char _unk0x00[0x90];
};
struct Object_143EDCC90_3
{
    char _unk0x00[0x90];
};
struct Object_143EDCC90_4
{
    char _unk0x00[0x90];
};
struct Object_143EDCC90_5
{
    virtual void Slot0();
    virtual bool Slot1(void*);
};
struct Object_143EDD020
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143EDD020_1
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};
struct Object_143EDD020_10
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};
struct Object_143EDD020_11
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};
struct Object_143EDD020_2
{
    char _unk0x00[0x8];
};
struct Object_143EDD020_3
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};
struct Object_143EDD020_4
{
    void* _unk0x00[3];
};
struct Object_143EDD020_5
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_143EDD020_6
{
    void* _unk0x00[3];
};
struct Object_143EDD020_7
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_143EDD020_8
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_143EDD020_9
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};
struct Object_143EDD260
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};
struct Object_143EDD260_1
{
    char _unk0x00[0x8];
};
struct Object_143EDD260_2
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_143EDD260_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
};
struct Object_143EDD260_inDC980
{
    char _unk0x00[0x51];
    unsigned char n51;                      // 0x51
    char _unk0x52[0x126];
    Object_14069E350* p178;                 // 0x178
    unsigned char n180;                     // 0x180
};
struct Object_143EDD360
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};
struct Object_143EDD360_1
{
    char _unk0x00[0x8];
};
struct Object_143EDD360_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(void*);
};
struct Object_143EDD400
{
    char _unk0x00[0x168];
    Object_143EDD400_1* p168;               // 0x168
    Object_143EDD400_2* p170;               // 0x170
};
struct Object_143EDD400_1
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
    virtual void Slot9();
    virtual void Slot10(bool);
};
struct Object_143EDD400_2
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
    virtual void Slot9();
    virtual void Slot10(bool);
};
struct Object_143EDD4A0
{
    char _unk0x00[0x198];
    unsigned char n198;                     // 0x198
};
struct Object_143EDD4A0_1
{
    void* _unk0x00[2];
};
struct Object_143EDD4A0_2
{
    void* _unk0x00[2];
};
struct Object_143EDD4A0_3
{
    void* _unk0x00[2];
};
struct Object_143EDD880
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
    unsigned char n98;                  // 0x98
    char _unk0x99[0x27];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x27];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x27];
    unsigned char n110;                 // 0x110
};
struct Object_143EDD880_1
{
    int n00;                            // 0x00
};
struct Object_143EDDBF0
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
    unsigned char n98;                  // 0x98
    char _unk0x99[0x27];
    unsigned char nC0;                  // 0xC0
};
struct Object_143EDDE20
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
    unsigned char n98;                  // 0x98
    char _unk0x99[0x27];
    unsigned char nC0;                  // 0xC0
};
struct Object_143EDE0D0
{
    Object_143EDE0D0_1* p00;                // 0x00
    char _unk0x08[0x88];
    void* p90;                              // 0x90
};
struct Object_143EDE0D0_1
{
    char _unk0x00[0x20];
    Fn_143EDE0D0 p20;                       // 0x20
};
struct Object_143EDE140
{
    Object_143EDE140_1* p00;                // 0x00
    char _unk0x08[0x88];
    void* p90;                              // 0x90
};
struct Object_143EDE140_1
{
    char _unk0x00[0x20];
    Fn_143EDE140 p20;                       // 0x20
};
struct Object_143EDE1C0
{
    long long _unk0x00[5];
};
struct Object_143EDE1C0_1
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_143EDE1C0_2
{
    void* _unk0x00[5];
};
struct Object_143EDE1C0_3
{
    void* _unk0x00[12];
};
struct Object_143EDE2A0
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
    unsigned char n98;                  // 0x98
    char _unk0x99[0x27];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x27];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x27];
    unsigned char n110;                 // 0x110
};
struct Object_143EDE2A0_1
{
    int n00;                            // 0x00
};
struct Object_143EDE2A0_2
{
    char _unk0x00[0x198];
    unsigned char n198;                 // 0x198
};
struct Object_143EDE5E0
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
    unsigned char n98;                  // 0x98
};
struct Object_143EDE5E0_1
{
    char _unk0x00[0x180];
    unsigned char n180;                 // 0x180
};
struct Object_143EDE670_Arg2
{
    char _unk0x00[0x88];
};
struct Object_143EDE720
{
    void* _unk0x00[2];
};
struct Object_143EDE720_1
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};
struct Object_143EDE7E0
{
    void* _unk0x00[5];
};
struct Object_143EDE7E0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143EDE7E0_2
{
    char _unk0x00[0x90];
};
struct Object_143EDE7E0_3
{
    void* _unk0x00[17];
};
struct Object_143EDE9C0
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x17];
    unsigned char n198;                     // 0x198
    unsigned char n199;                     // 0x199
};
struct Object_143EDE9C0_1
{
    char _unk0x00[0x8];
};
struct Object_143EDE9C0_2
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};
struct Object_143EDE9C0_3
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};
struct Object_143EDE9C0_4
{
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
};
struct Object_143EDE9C0_5
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};
struct Object_143EDE9C0_6
{
    virtual bool Slot0();
};
struct Object_143EDE9C0_7
{
    char _unk0x00[0x90];
    Object_143EDE9C0_6* p90;                // 0x90
};
struct Object_143EDE9C0_8
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_143EDE9C0_9
{
    char _unk0x00[0x90];
    Object_143EDE9C0_8* p90;                // 0x90
};
struct Object_143EDEB20
{
    char _unk0x00[0x198];
    unsigned char n198;                 // 0x198
};
struct Object_143EDEB70
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};
struct Object_143EDEB70_1
{
    char _unk0x00[0x8];
};
struct Object_143EDEB70_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*);
};
struct Object_143EDEC10
{
    char _unk0x00[0x180];
    unsigned char n180;                 // 0x180
};
struct Object_143EDEC10_1
{
    char _unk0x00[0x8];
};
struct Object_143EDEC10_2
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_143EDEC10_3
{
    Object_143EDEC10_2* p00;            // 0x00
};
struct Object_143EDED40
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};
struct Object_143EDED40_1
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
    virtual void Slot9();
    virtual void Slot10();
    virtual void* Slot11();
    char _unk0x08[0x178];
    unsigned char n180;                     // 0x180
};
struct Object_143EDED40_10
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_143EDED40_2
{
    char _unk0x00[0x8];
};
struct Object_143EDED40_3
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};
struct Object_143EDED40_4
{
    virtual bool Slot0();
};
struct Object_143EDED40_5
{
    char _unk0x00[0x90];
    Object_143EDED40_4* p90;                // 0x90
};
struct Object_143EDED40_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
};
struct Object_143EDED40_7
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};
struct Object_143EDED40_8_inDED40
{
    char _unk0x00[0x90];
    Object_142A481A0_inDED40* p90;                  // 0x90
};
struct Object_143EDED40_9
{
    char _unk0x00[0x90];
    Object_142A47E70* p90;                  // 0x90
};
struct Object_143EE0230
{
    const void* pVtable;                    // 0x00
    char _unk0x08[0x8];
    char aObject[0x30];                    // 0x10
};
struct Object_143EE1C00
{
    void** p00;                             // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_143EE2200
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
};
struct Object_143EE2A40_1
{
    char _unk0x00[0x88];
};
struct Object_143EE2A40
{
    void* p00;                              // 0x00
    Object_143EE2A40_1 t08;                 // 0x08
    void* p90;                              // 0x90
    unsigned char n98;                      // 0x98
    char _unk0x99[0x27];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x27];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x27];
    unsigned char n110;                     // 0x110
};
struct Object_143EE2A40_1_inDE670
{
    void* _unk0x00[17];
};
struct Object_143EE2A40_2
{
    unsigned char n00;                      // 0x00
};
struct Object_143EE2A40_3
{
    unsigned char n00;                      // 0x00
};
struct Object_143EE2FF0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x27];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x27];
    unsigned char nE8;                      // 0xE8
};
struct Object_143EE3530
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143EE3530_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143EE3610
{
    void* _unk0x00[3];
};
struct Object_143EE3610_1
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_143EE36C0
{
    void* p00;                          // 0x00
};
struct Object_143EE3820
{
    void* p00;                          // 0x00
};
struct Object_143EE3920
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
};
struct Object_143EE3920_1
{
    void* _unk0x00[2];
};
struct Object_143EE3920_2
{
    void* _unk0x00[2];
};
struct Object_143EE3920_3
{
    void* _unk0x00[2];
};
struct Object_143EE3C40
{
    void* p00;                          // 0x00
};
struct Object_143EE3EB0
{
    void* p00;                          // 0x00
};
struct Object_143EE3F50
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
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
};
struct Object_143EE4CD0
{
    char _unk0x00[0xD0];
    bool bD0;                               // 0xD0
};
struct Object_143EE4E10_1
{
    long long _unk0x00[5];
};
struct Object_143EE4E10
{
    char _unk0x00[0x558];
    Object_143EE4E10_1 a558[16];
    char _unk0x7D8[0x14];
    int n7EC;                           // 0x7EC
};
struct Object_143EE4FD0
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};
struct Object_143EE5090
{
    char _unk0x00[0x199];
    bool b199;                              // 0x199
};
struct Panel_14069E3F0
{
    Object_143EDC6A0_1 sub_000000014069E3F0();   // 0x000000014069E3F0
    // iblis: differs the rectangle is given back by value
};
struct Point_143EDC6A0
{
    int nX;                             // 0x00
    int nY;                             // 0x04
};
struct String_140335510
{
    String_140335510(const void*, void*);   // 0x00000001403353E0
    ~String_140335510();   // 0x0000000140335510
    char* p00;                          // 0x00
    long long n08;                      // 0x08
    long long n10;                      // 0x10
    char a18[0x10];                     // 0x18
};
struct Value_143EDE1C0
{
    Value_143EDE1C0(const Value_143EDE1C0&);
    void* _unk0x00[12];
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17(void*);
    char _unk0x08[0x178];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x17];
    bool b198;                              // 0x198
};
struct Widget_14069E460
{
    Object_143EDC6A0_3 sub_000000014069E460();   // 0x000000014069E460
    // iblis: differs the size is given back by value
    Object_143EDC6A0_5 sub_00000001415B0EA0();   // 0x00000001415B0EA0
    // iblis: differs the position is given back by value
    void sub_00000001415B0FE0(const Point_143EDC6A0&);   // 0x00000001415B0FE0
};
struct sub_0000000140355A80_Arg : Object_140356B90
{
    sub_0000000140355A80_Arg(sub_000000014035B680_Value, sub_000000014035B680_Value);   // 0x0000000140355A80
    // iblis: differs a constructor here: braces, its arguments are evaluated from the left
};
struct sub_000000014035B680_Value
{
    sub_000000014035B680_Value();
    char _unk0x00[0x88];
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
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    Object_143EE4FD0* p178;                 // 0x178
};

extern char g_00000001489B308A[];   // 0x00000001489B308A
extern char g_00000001489B3460[];   // 0x00000001489B3460
extern char g_00000001489B37C8[];   // 0x00000001489B37C8
extern char g_00000001489B3418[];   // 0x00000001489B3418

namespace By_DD4A0
{
sub_000000014035B680_Value sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}
namespace By_DE1C0
{
Value_143EDE1C0 sub_0000000143EE2200(void*, void*, void*);   // 0x0000000143EE2200
// iblis: differs it returns the record by value
}


void* sub_0000000143EE2200(Object_143EE2200* pArg1, void* pArg2, void* pArg3, void* pArg4);
bool sub_0000000143EE3530(Object_143EE3530_1** pArg1, void* pArg2);
bool sub_0000000143EE3610(void** pArg1, void* pArg2);
void sub_0000000143EE3920(Object_143EE3920* pArg1, void* pArg2);
void sub_0000000143EE3F50(void* pArg1, void* pArg2);


// 0x0000000143EDC4C0
void sub_0000000143EDC4C0(sub_00000001415F2B80_Object* pArg1)
{
    bool bLocal1 = false;
    pArg1->p178 = (Object_143EE4FD0*)sub_0000000143EE1440(pArg1, (void*)"OptionsTable");
    if (UISystem::GetRenderingToHD())
        bLocal1 = sub_0000000140336790();
    else
    {
        pArg1->p168 = sub_00000001415B16D0(pArg1, (void*)"LeftPentagram");
        pArg1->p170 = sub_00000001415B16D0(pArg1, (void*)"RightPentagram");
#line 45 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\OptionsPanel.cpp"
        D2_ASSERT_TEXT(pArg1->p168 && pArg1->p170, "m_leftPentagram && m_rightPentagram");
        sub_0000000143EDE920((Object_14069E350*)pArg1, 0);
        bLocal1 = true;
        Buffer tLocal2;
        unsigned char nLocal3;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal2, (void const*)"Previous Menu", (unsigned long long)sub_0000000140335370(&nLocal3));
        Object_143EDC4C0 tLocal4;
        ((void*(*)(void*, Object_143EDE670_Arg2, void*, void*))sub_0000000143EDE670)(pArg1, *(Object_143EDE670_Arg2*)sub_00000001415AC980(&tLocal4), nullptr, &tLocal2);
        ((void(*)(Buffer&))FreeBuffer)(tLocal2);
    }
    if (pArg1->p178 && bLocal1)
    {
        Object_143EE4FD0* pLocal5 = pArg1->p178;
        sub_0000000143EE4FD0(pLocal5, 1);
    }
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
}

// 0x0000000143EDC6A0
void sub_0000000143EDC6A0(Object_143EDC6A0* pArg1)
{
    if (!UISystem::GetRenderingToHD() && sub_000000014038FF10((Object_14038FF10*)pArg1->p168))
    {
        void* pLocal1 = sub_0000000140533650((Object_140533650*)sub_000000014158F8B0());
        if (pLocal1)
        {
            Object_143EDC6A0_1 tLocal2 = ((Panel_14069E3F0*)pLocal1)->sub_000000014069E3F0();
            int nLocal4 = (tLocal2.n04 + tLocal2.n0C / 2) - ((Widget_14069E460*)pArg1->p168)->sub_000000014069E460().n04 / 2;
            ((Widget_14069E460*)pArg1->p168)->sub_00000001415B0FE0(Point_143EDC6A0{ ((Widget_14069E460*)pArg1->p168)->sub_00000001415B0EA0().n00, nLocal4 });
            ((Widget_14069E460*)pArg1->p170)->sub_00000001415B0FE0(Point_143EDC6A0{ ((Widget_14069E460*)pArg1->p170)->sub_00000001415B0EA0().n00, nLocal4 });
        }
    }
    else
    {
        void* pLocal8 = sub_0000000143EDECB0(pArg1);
        if (pLocal8 && pLocal8 != pArg1)
        {
            sub_0000000143EE6800(pLocal8, pArg1->n198);
        }
    }
    if (sub_0000000140336790() && sub_0000000143EDECB0(pArg1))
    {
        void* pLocal9 = sub_00000001406B4530();
        if (pLocal9)
        {
            if (pArg1->n198)
            {
                unsigned char nLocal10;
                String_140335510 tText(((void*(*)(Object_140384160_inDC6A0))StrGetStringByKey)(Object_140384160_inDC6A0((void*)"ControllerSettingsAcceptAll")), sub_0000000140335370(&nLocal10));
                ((Handler_1406013D0*)pLocal9)->sub_00000001415DE3C0(1, tText);
            }
            else
            {
                sub_00000001415DE6A0(pLocal9, 1);
            }
        }
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}

// 0x0000000143EDC980
void sub_0000000143EDC980(Object_143EDD260* pArg1)
{
    if (((Object_143EDD260_inDC980*)pArg1)->n51)
    {
        Object_14038FF10* pLocal1 = (Object_14038FF10*)sub_0000000143EDECB0(((Object_143EDD260_inDC980*)pArg1));
        if (pLocal1)
            sub_0000000143EE6690(pLocal1);
        Object_143ECD570* pLocal2 = (Object_143ECD570*)sub_0000000143EDED10(((Object_143EDD260_inDC980*)pArg1));
        if (pLocal2)
            sub_0000000143ECC9C0(pLocal2);
    }
    if (((Object_143EDD260_inDC980*)pArg1)->p178)
    {
        sub_00000001415B6180(((Object_143EDD260_inDC980*)pArg1));
        for (int nLocal3 = 0; (unsigned long long)(long long)nLocal3 < (unsigned long long)sub_000000014069E350(((Object_143EDD260_inDC980*)pArg1)->p178); ++nLocal3)
        {
            Object_14069E350* pLocal4 = ((Object_143EDD260_inDC980*)pArg1)->p178;
            Widget* pLocal5 = (Widget*)sub_00000001415B1770(pLocal4, nLocal3);
            void* pLocal6 = sub_00000001416B0720(pLocal5);
            if (pLocal6)
            {
                unsigned char nLocal7 = 0;
                void* pLocal8 = &((Object_143EDD260_inDC980*)pArg1)->n180;
                Object_143EDC980* pLocal9 = (Object_143EDC980*)sub_0000000143EE5800(pLocal8);
                for (Object_143EDC980* pLocal10 = (Object_143EDC980*)sub_0000000143EE5A00(pLocal8); pLocal9 != pLocal10; ++pLocal9)
                {
                    Widget* pLocal11;
                    Object_143EDC980* pLocal12;
                    if (pLocal11 = FindDescendant(pLocal5, (char const*)c_str(&((Object_143EDC980_1*)(pLocal12 = pLocal9, sub_0000000143EE3470(pLocal12)))->n98)))
                    {
                        nLocal7 = 1;
                        break;
                    }
                }
                Object_14069E350* pLocal13 = ((Object_143EDD260_inDC980*)pArg1)->p178;
                sub_00000001416AF490(pLocal13, nLocal3, nLocal7);
                if (nLocal7 && !sub_0000000143EE4CB0(((Object_143EDD260_inDC980*)pArg1)) && sub_0000000143EE4CD0((Object_143EE4CD0*)((Object_143EDD260_inDC980*)pArg1)->p178))
                    sub_00000001415B61E0(((Object_143EDD260_inDC980*)pArg1), pLocal6);
            }
        }
    }
    Object_143EDC980_2 tLocal14;
    Object_143EDC980_2* pLocal15 = &tLocal14;
    sub_0000000143EDD260((Object_143EDD260*)((Object_143EDD260_inDC980*)pArg1), (Object_140384120_1*)sub_0000000140384160((Object_140384160*)pLocal15, g_00000001489B308A));
    sub_00000001415B5F80((D2UIWidgetStrc*)((Object_143EDD260_inDC980*)pArg1));
    OnOpened((D2RLoadingStrc*)((Object_143EDD260_inDC980*)pArg1));
}

// 0x0000000143EDCC00
void sub_0000000143EDCC00(Object_143EDCC00* pArg1)
{
    if (!UISystem::GetRenderingToHD())
    {
        sub_0000000143EDE9C0((Object_143EDE9C0*)pArg1, 0);
    }
    if (pArg1->n198)
    {
        void* pLocal1 = UISystem::GetPanel("ConfirmationModal");
        if (pLocal1)
        {
            ((Interface_143EDCC00*)pLocal1)->vf10(0);
        }
    }
    sub_00000001415B5FB0((D2UIWidgetStrc*)pArg1);
    OnClosed(pArg1);
}

// 0x0000000143EDCC90
void sub_0000000143EDCC90(Widget* pArg1, Object_143EDCC90* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143EDCC90* pLocal2 = pArg2;
    Object_143EDCC90_1 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal3, (void*)"OptionsPanelMessage", (void*)19)))
    {
        Object_143EDCC90_2 tLocal4;
        void* pLocal5;
        if ((pLocal5 = &pArg2->n88, sub_00000001403670A0(pLocal5, sub_000000014035B680_Arg(&tLocal4, (void*)"CancelChanges", (void*)13))))
            sub_0000000143EDEB20((Object_143EDEB20*)pArg1, sub_0000000140F86460(pArg2));
        else
        {
            void* pLocal6 = &pArg2->n88;
            Object_143EDCC90_3 tLocal7;
            if (sub_00000001403670A0(pLocal6, sub_000000014035B680_Arg(&tLocal7, (void*)"ResetToDefaults", (void*)15)))
                pArg1->Slot17(pArg1);
            else
            {
                void* pLocal8 = &pArg2->n88;
                Object_143EDCC90_4 tLocal9;
                if (sub_00000001403670A0(pLocal8, sub_000000014035B680_Arg(&tLocal9, (void*)"AcceptChanges", (void*)13)))
                    sub_0000000143EDE9C0((Object_143EDE9C0*)pArg1, sub_0000000140F86460(pArg2));
                else
                {
                    void* pLocal10;
                    void* pLocal11 = *(void**)sub_0000000143EE1F60(&pLocal10, pArg2);
                    void* pLocal12 = pLocal11;
                    void* pLocal13 = sub_0000000143EE5A00(&pArg1->n180);
                    void* pLocal14 = sub_0000000143EE5800(&pArg1->n180);
                    void* pLocal15 = sub_0000000143EE1D00(pLocal14, pLocal13, pLocal12);
                    if (pLocal15 != sub_0000000143EE5A00(&pArg1->n180))
                    {
                        Object_143EDCC90_5* pLocal16 = (Object_143EDCC90_5*)sub_0000000143EE3470(pLocal15);
                        pArg1->b198 = pLocal16->Slot1(pArg1) || pArg1->b198;
                        nLocal1 = 1;
                    }
                }
            }
        }
    }
    if (!nLocal1)
        pArg1->OnMessage(pArg2);
}

// 0x0000000143EDD020
void sub_0000000143EDD020(Object_143EDD020_1* pArg1, void* pArg2)
{
    Object_143EDD020* pLocal1 = (Object_143EDD020*)sub_0000000143EE0980(pArg1, sub_0000000141633C00(pArg2));
    if (pLocal1)
    {
        void* pLocal2 = &pArg1->n180;
        Object_143EDD020_2* pLocal3 = (Object_143EDD020_2*)sub_0000000143EE5800(pLocal2);
        for (Object_143EDD020_2* pLocal4 = (Object_143EDD020_2*)sub_0000000143EE5A00(pLocal2); pLocal3 != pLocal4; ++pLocal3)
        {
            Object_143EDD020_2* pLocal5 = pLocal3;
            if (sub_0000000143EE0930(pLocal5, nullptr))
                continue;
            if (!((Object_143EDD020_3*)sub_0000000143EE3470(pLocal5))->p90)
                continue;
            void* pLocal6 = &pLocal1->n10;
            Object_143EDD020_4 tLocal7;
            sub_0000000143EE5A30(pLocal6, &tLocal7, &((Object_143EDD020_5*)sub_0000000143EE3470(pLocal5))->n98);
            void* pLocal8 = &pLocal1->n10;
            Object_143EDD020_6 tLocal9;
            if (sub_0000000143EE3250(&tLocal7, sub_0000000143EE5990(pLocal8, &tLocal9)))
                continue;
            Object_143EDD020_7* pLocal10 = (Object_143EDD020_7*)(&((Object_143EDD020_8*)sub_0000000143EE3440(&tLocal7))->n28);
            if (sub_0000000143EE4EE0(((Object_143EDD020_9*)sub_0000000143EE3470(pLocal5))->p90))
            {
                if (sub_00000001406B9A50(&pLocal10->n08))
                {
                    void* pLocal11 = ((Object_143EDD020_10*)sub_0000000143EE3470(pLocal5))->p90;
                    void* pLocal12 = sub_0000000143C7D7D0(&pLocal10->n08);
                    sub_0000000142A48200(pLocal11, pLocal12);
                }
            }
            else if (sub_0000000140561820(&pLocal10->n00))
            {
                void* pLocal13 = ((Object_143EDD020_11*)sub_0000000143EE3470(pLocal5))->p90;
                int nLocal14 = *(int*)sub_0000000140873E90(&pLocal10->n00);
                sub_0000000142A48110(pLocal13, nLocal14);
            }
        }
        sub_0000000143EDD360((Object_143EDD360*)pArg1);
    }
    sub_0000000140366F00(pArg2);
}

// 0x0000000143EDD260
void sub_0000000143EDD260(Object_143EDD260* pArg1, Object_140384120_1* pArg2)
{
    void* pLocal1 = &pArg1->n180;
    Object_143EDD260_1* pLocal2 = (Object_143EDD260_1*)sub_0000000143EE5800(pLocal1);
    for (Object_143EDD260_1* pLocal3 = (Object_143EDD260_1*)sub_0000000143EE5A00(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_143EDD260_1* pLocal4 = pLocal2;
        Object_140384120 tLocal5;
        Object_140384120* pLocal6 = &tLocal5;
        void* pLocal7 = Handle_141293D00(pLocal6, pArg2);
        void* pLocal8 = &((Object_143EDD260_2*)sub_0000000143EE3470(pLocal4))->n98;
        if (sub_0000000140C59BF0(pLocal8, pLocal7))
        {
            Object_143EDD260_3* pLocal9 = (Object_143EDD260_3*)sub_0000000143EE3470(pLocal4);
            pLocal9->Slot2(pArg1);
        }
    }
}

// 0x0000000143EDD360
void sub_0000000143EDD360(Object_143EDD360* pArg1)
{
    void* pLocal1 = &pArg1->n180;
    Object_143EDD360_1* pLocal2 = (Object_143EDD360_1*)sub_0000000143EE5800(pLocal1);
    for (Object_143EDD360_1* pLocal3 = (Object_143EDD360_1*)sub_0000000143EE5A00(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_143EDD360_1* pLocal4 = pLocal2;
        Object_143EDD360_2* pLocal5 = (Object_143EDD360_2*)sub_0000000143EE3470(pLocal4);
        pLocal5->Slot3(pArg1);
    }
}

// 0x0000000143EDD400
void sub_0000000143EDD400(Object_143EDD400* pArg1, unsigned char nArg2)
{
    if (!UISystem::GetRenderingToHD())
    {
        pArg1->p168->Slot10(*(bool*)&nArg2);
        pArg1->p170->Slot10(*(bool*)&nArg2);
    }
}

// 0x0000000143EDD4A0
void sub_0000000143EDD4A0(Object_143EDD4A0* pArg1, void* pArg2)
{
    if (pArg1->n198)
    {
        sub_0000000140355A80_Arg tLocal1{By_DD4A0::sub_000000014035B680_Arg((void*)"OptionsPanelMessage", (void*)19), By_DD4A0::sub_000000014035B680_Arg((void*)"CancelChanges", (void*)13)};
        sub_0000000140390D80(&tLocal1, pArg2);
        sub_0000000140355A80_Arg tLocal2{By_DD4A0::sub_000000014035B680_Arg((void*)"OptionsPanelMessage", (void*)19), By_DD4A0::sub_000000014035B680_Arg((void*)"AcceptChanges", (void*)13)};
        sub_0000000140390D80(&tLocal2, pArg2);
        void* pLocal3 = sub_00000001406A3090(&tLocal1);
        void* pLocal4 = sub_00000001406A3090(&tLocal2);
        Object_143EDD4A0_1 tLocal5;
        Object_143EDD4A0_1* pLocal6 = &tLocal5;
        void* pLocal7 = StrGetStringByKey(((void*(*)(void*, void*))sub_0000000140384160)(pLocal6, (void*)"SettingsChangedConfirmationDiscard"));
        Object_143EDD4A0_2 tLocal8;
        Object_143EDD4A0_2* pLocal9 = &tLocal8;
        void* pLocal10 = StrGetStringByKey(((void*(*)(void*, void*))sub_0000000140384160)(pLocal9, (void*)"SettingsChangedConfirmationApply"));
        Object_143EDD4A0_3 tLocal11;
        Object_143EDD4A0_3* pLocal12 = &tLocal11;
        void* pLocal13 = StrGetStringByKey(((void*(*)(void*, void*))sub_0000000140384160)(pLocal12, (void*)"SettingsChangedPrompt"));
        sub_00000001415907E0(pLocal13, pLocal10, pLocal7, pLocal4, pLocal3, 0);
        ((void(*)(Object_140356B90*))sub_0000000140356B90)(&tLocal2);
        ((void(*)(Object_140356B90*))sub_0000000140356B90)(&tLocal1);
        return;
    }
    sub_0000000143EDEF60(pArg1, pArg2);
}

// 0x0000000143EDD880
bool sub_0000000143EDD880(Object_143EDD880* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = FindDescendant((Widget*)pArg2, (char const*)c_str(&pArg1->n98));
    if (pLocal2 && pArg1->p90)
    {
        int nLocal3 = sub_0000000142A47E70((Object_142A47E70*)pArg1->p90);
        void* pLocal4 = sub_0000000140FAE4D0(pLocal2);
        if (pLocal4)
        {
            int nLocal5;
            if (nLocal3 != (nLocal5 = sub_0000000140FB2290((Object_140FB2290*)pLocal4)))
            {
                void* pLocal6 = pArg1->p90;
                ((Object_142A48110*)pLocal6)->sub_0000000142A48110(nLocal5);
                nLocal1 = 1;
            }
        }
        else
        {
            void* pLocal7 = sub_0000000143EE0A60(pLocal2);
            if (pLocal7)
            {
                int nLocal8;
                if (nLocal3 != (nLocal8 = sub_00000001407715D0((Object_1407715D0*)pLocal7)))
                {
                    void* pLocal9 = pArg1->p90;
                    ((Object_142A48110*)pLocal9)->sub_0000000142A48110(nLocal8);
                    nLocal1 = 1;
                }
            }
            else
            {
                void* pLocal10 = sub_000000014169D2C0(pLocal2);
                if (pLocal10)
                {
                    int nLocal11;
                    if (nLocal3 != (nLocal11 = sub_000000014169F8A0((Object_14169F8A0*)pLocal10)))
                    {
                        void* pLocal12 = pArg1->p90;
                        ((Object_142A48110*)pLocal12)->sub_0000000142A48110(nLocal11);
                        nLocal1 = 1;
                    }
                }
                else
                {
                    void* pLocal13 = sub_0000000140FBFED0(pLocal2);
                    if (pLocal13)
                    {
                        int nLocal14;
                        if (sub_0000000140561820(sub_0000000140FC3390((Object_140FC3390*)pLocal13)) && nLocal3 != (nLocal14 = ((Object_143EDD880_1*)sub_0000000140FC3D40(sub_0000000140FC3390((Object_140FC3390*)pLocal13)))->n00))
                        {
                            void* pLocal15 = pArg1->p90;
                            ((Object_142A48110*)pLocal15)->sub_0000000142A48110(nLocal14);
                            nLocal1 = 1;
                        }
                    }
                    else
                    {
                        void* pLocal16 = sub_000000014074AC70(pLocal2);
                        if (pLocal16)
                        {
                            int nLocal17;
                            if (nLocal3 != (nLocal17 = sub_000000014074C0B0((Object_14074C0B0*)pLocal16)))
                            {
                                void* pLocal18 = pArg1->p90;
                                ((Object_142A48110*)pLocal18)->sub_0000000142A48110(nLocal17);
                                nLocal1 = 1;
                            }
                        }
                        else
                        {
#line 358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\OptionsPanel.cpp"
                            BC_ASSERT_SAY(false, (&c0 = *(Object_143EE36C0*)(&pLocal2)), "false", "\"Unsupported settings widget type\"", void* pLocal1 = sub_0000000140699950((&c0)->p00); return sub_00000001414ACE20(&site, (void*)"Unsupported settings widget type", &pLocal1););
                        }
                    }
                }
            }
        }
        if (nLocal1)
        {
            if (!sub_0000000143EE4AF0(pArg1->p90) && (sub_0000000143EE5090((Object_143EE5090*)pArg2) || pArg1->n110))
            {
                sub_0000000142A48330((Object_142A48330*)pArg1->p90);
            }
            void* pLocal19 = &pArg1->nC0;
            sub_0000000143EE41B0(pLocal19, pArg2);
            void* pLocal20 = &pArg1->nE8;
            sub_0000000143EE41B0(pLocal20, pArg2);
        }
    }
    return *(bool*)&nLocal1;
}

// 0x0000000143EDDBF0
void sub_0000000143EDDBF0(Object_143EDDBF0* pArg1, void* pArg2)
{
    void* pLocal1 = FindDescendant((Widget*)pArg2, (char const*)c_str(&pArg1->n98));
    if (pLocal1 && pArg1->p90)
    {
        void* pLocal2 = sub_0000000140FAE4D0(pLocal1);
        if (pLocal2)
        {
            sub_000000014161B270(pLocal2, sub_000000014041E750((Object_14041E750*)pArg1->p90));
        }
        else
        {
            void* pLocal3 = sub_0000000143EE0A60(pLocal1);
            if (pLocal3)
            {
                sub_0000000141697CE0((Object_141697CE0*)pLocal3, sub_000000014041E750((Object_14041E750*)pArg1->p90), 1, 0);
            }
            else
            {
                void* pLocal4 = sub_000000014169D2C0(pLocal1);
                if (pLocal4)
                {
                    sub_00000001416B4890((Object_1416B4890*)pLocal4, sub_000000014041E750((Object_14041E750*)pArg1->p90));
                }
                else
                {
                    void* pLocal5 = sub_0000000140FBFED0(pLocal1);
                    if (pLocal5)
                    {
                        sub_000000014161E570((Object_14161E570*)pLocal5, sub_000000014041E750((Object_14041E750*)pArg1->p90));
                    }
                    else
                    {
                        void* pLocal6 = sub_000000014074AC70(pLocal1);
                        if (pLocal6)
                        {
                            sub_00000001415FBDC0((Object_1415FD020*)pLocal6, sub_000000014041E750((Object_14041E750*)pArg1->p90) ? true : false);
                        }
                        else
                        {
                            switch ((long long)sub_000000014072B8E0(pLocal1))
                            {
                            case 0:
                                switch ((long long)sub_0000000140366590(pLocal1))
                                {
                                case 0:
#line 413 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\OptionsPanel.cpp"
                                    BC_ASSERT_SAY(false, (&c0 = *(Object_143EE3EB0*)(&pLocal1)), "false", "\"Unsupported settings widget type\"", void* pLocal1 = sub_0000000140699950((&c0)->p00); return sub_00000001414ACE20(&site, (void*)"Unsupported settings widget type", &pLocal1););
                                }
                            }
                        }
                    }
                }
            }
        }
        void* pLocal7 = &pArg1->nC0;
        sub_0000000143EE41B0(pLocal7, pArg2);
    }
}

// 0x0000000143EDDE20
void sub_0000000143EDDE20(Object_143EDDE20* pArg1, void* pArg2)
{
    void* pLocal1 = FindDescendant((Widget*)pArg2, (char const*)c_str(&pArg1->n98));
    if (pLocal1 && pArg1->p90)
    {
        void* pLocal2 = sub_0000000140FAE4D0(pLocal1);
        if (pLocal2)
        {
            sub_000000014161B270(pLocal2, sub_0000000142A47E70((Object_142A47E70*)pArg1->p90));
        }
        else
        {
            void* pLocal3 = sub_0000000143EE0A60(pLocal1);
            if (pLocal3)
            {
                sub_0000000141697CE0((Object_141697CE0*)pLocal3, sub_0000000142A47E70((Object_142A47E70*)pArg1->p90), 1, 0);
            }
            else
            {
                void* pLocal4 = sub_000000014169D2C0(pLocal1);
                if (pLocal4)
                {
                    if (sub_0000000143EE4EE0(pArg1->p90))
                    {
                        int nLocal5 = ((int(*)(Object_1416B4C50*, Object_140384160_inDDE20))sub_00000001416B4C50)((Object_1416B4C50*)pLocal4, Object_140384160_inDDE20(((Object_142A481A0*)pArg1->p90)->sub_0000000142A481A0()));
                        if (nLocal5 >= 0)
                        {
                            sub_00000001416B4890((Object_1416B4890*)pLocal4, nLocal5);
                        }
                    }
                    else
                    {
                        sub_00000001416B4890((Object_1416B4890*)pLocal4, sub_0000000142A47E70((Object_142A47E70*)pArg1->p90));
                    }
                }
                else
                {
                    void* pLocal6 = sub_0000000140FBFED0(pLocal1);
                    if (pLocal6)
                    {
                        sub_000000014161E570((Object_14161E570*)pLocal6, sub_0000000142A47E70((Object_142A47E70*)pArg1->p90));
                    }
                    else
                    {
                        void* pLocal7 = sub_000000014074AC70(pLocal1);
                        if (pLocal7)
                        {
                            sub_00000001415FBDC0((Object_1415FD020*)pLocal7, sub_0000000142A47E70((Object_142A47E70*)pArg1->p90) ? true : false);
                        }
                        else
                        {
                            switch ((long long)sub_000000014072B8E0(pLocal1))
                            {
                            case 0:
                                switch ((long long)sub_0000000140366590(pLocal1))
                                {
                                case 0:
#line 466 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\OptionsPanel.cpp"
                                    BC_ASSERT_SAY(false, (&c0 = *(Object_143EE3820*)(&pLocal1)), "false", "\"Unsupported settings widget type\"", void* pLocal1 = sub_0000000140699950((&c0)->p00); return sub_00000001414ACE20(&site, (void*)"Unsupported settings widget type", &pLocal1););
                                }
                            }
                        }
                    }
                }
            }
        }
        void* pLocal8 = &pArg1->nC0;
        sub_0000000143EE41B0(pLocal8, pArg2);
    }
}

// 0x0000000143EDE0D0
void sub_0000000143EDE0D0(Object_143EDE0D0* pArg1, void* pArg2)
{
    if (pArg1->p90)
    {
        pArg1->p00->p20(pArg1, pArg2, sub_000000014041E750(pArg1->p90));
    }
}

// 0x0000000143EDE140
void sub_0000000143EDE140(Object_143EDE140* pArg1, void* pArg2)
{
    if (pArg1->p90)
    {
        sub_0000000142A48660(pArg1->p90);
        pArg1->p00->p20(pArg1, pArg2, sub_0000000142A47E70(pArg1->p90));
    }
}

// 0x0000000143EDE1C0
void sub_0000000143EDE1C0(Object_143EDE1C0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_143EDE1C0 tLocal1;
    D2Value1414FAA90Strc(&tLocal1, &pArg1->n98);
    Object_143EDE1C0_2 tLocal3;
    void* pLocal2 = &tLocal3;
    sub_0000000143EE45D0(pArg1, sub_0000000143EE0620(pLocal2, By_DE1C0::sub_0000000143EE2200(&tLocal1, pArg2, pArg3)));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
    ((Function_1404461E0*)pArg2)->Function_1404461E0::~Function_1404461E0();
}

// 0x0000000143EDE2A0
void sub_0000000143EDE2A0(Object_143EDE2A0* pArg1, Object_143EDE2A0_2* pArg2, int nArg3)
{
    void* pLocal1 = FindDescendant((Widget*)pArg2, (char const*)c_str(&pArg1->n98));
    if (pLocal1 && pArg1->p90)
    {
        unsigned char nLocal2 = 0;
        void* pLocal3 = sub_0000000140FAE4D0(pLocal1);
        if (pLocal3)
        {
            int nLocal4 = sub_0000000140FB2290((Object_140FB2290*)pLocal3);
            if (nLocal4 != nArg3)
            {
                sub_000000014161B270(pLocal3, nArg3);
                nLocal2 = 1;
            }
        }
        else
        {
            void* pLocal5 = sub_0000000143EE0A60(pLocal1);
            if (pLocal5)
            {
                int nLocal6 = sub_00000001407715D0((Object_1407715D0*)pLocal5);
                if (nLocal6 != nArg3)
                {
                    sub_0000000141697CE0((Object_141697CE0*)pLocal5, nArg3, 1, 1);
                    nLocal2 = 1;
                }
            }
            else
            {
                void* pLocal7 = sub_000000014169D2C0(pLocal1);
                if (pLocal7)
                {
                    int nLocal8 = sub_000000014169F8A0((Object_14169F8A0*)pLocal7);
                    if (nLocal8 != nArg3)
                    {
                        sub_00000001416B4890((Object_1416B4890*)pLocal7, nArg3);
                        nLocal2 = 1;
                    }
                }
                else
                {
                    void* pLocal9 = sub_0000000140FBFED0(pLocal1);
                    if (pLocal9)
                    {
                        int nLocal10 = sub_0000000140561820(sub_0000000140FC3390((Object_140FC3390*)pLocal9)) ? ((Object_143EDE2A0_1*)sub_0000000140FC3D40(sub_0000000140FC3390((Object_140FC3390*)pLocal9)))->n00 : -1;
                        if (nLocal10 != nArg3)
                        {
                            sub_000000014161E570((Object_14161E570*)pLocal9, nArg3);
                            nLocal2 = 1;
                        }
                    }
                    else
                    {
                        void* pLocal11 = sub_000000014074AC70(pLocal1);
                        if (pLocal11)
                        {
                            int nLocal12 = sub_000000014074C0B0((Object_14074C0B0*)pLocal11);
                            if (nLocal12 != nArg3)
                            {
                                sub_00000001415FBDC0((Object_1415FD020*)pLocal11, nArg3 ? true : false);
                                nLocal2 = 1;
                            }
                        }
                        else
                        {
                            switch ((long long)sub_000000014072B8E0(pLocal1))
                            {
                            case 0:
#line 549 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\OptionsPanel.cpp"
                                BC_ASSERT_SAY(false, (&c0 = *(Object_143EE3C40*)(&pLocal1)), "false", "\"Unsupported settings widget type\"", void* pLocal1 = sub_0000000140699950((&c0)->p00); return sub_00000001414ACE20(&site, (void*)"Unsupported settings widget type", &pLocal1););
                            }
                        }
                    }
                }
            }
        }
        if (nLocal2)
        {
            if (sub_0000000143EE5090((Object_143EE5090*)pArg2) || pArg1->n110)
            {
                sub_0000000142A48330((Object_142A48330*)pArg1->p90);
            }
            void* pLocal13 = &pArg1->nC0;
            sub_0000000143EE41B0(pLocal13, pArg2);
            void* pLocal14 = &pArg1->nE8;
            sub_0000000143EE41B0(pLocal14, pArg2);
            pArg2->n198 = 1;
        }
    }
}

// 0x0000000143EDE5E0
void* sub_0000000143EDE5E0(Object_143EDE5E0_1* pArg1, Object_143EDE5E0* pArg2)
{
    void* pLocal1 = sub_0000000140762AD0(pArg1, c_str(&pArg2->n98));
    if (pLocal1)
    {
        sub_00000001415FE640(pLocal1, pArg2->p90);
    }
    void* pLocal2 = &pArg1->n180;
    return sub_0000000143EE34D0(sub_0000000143EE1C00((Object_143EE1C00*)pLocal2, &pArg2));
}

// 0x0000000143EDE670
void* sub_0000000143EDE670(void* pArg1, Object_143EE2A40_1* pArg2, void* pArg3, void* pArg4)
{
    Object_143EE2A40* pLocal1 = (Object_143EE2A40*)sub_00000001437D54F0(280);
    void* pLocal2;
    if (pLocal1)
    {
        Object_143EE2A40_1_inDE670 tLocal3;
        tLocal3 = *((Object_143EE2A40_1_inDE670*)pArg2);
        pLocal2 = sub_0000000143EE2A40(pLocal1, (Object_143EE2A40_1*)(&tLocal3), pArg3, pArg4);
    }
    else
        pLocal2 = nullptr;
    void* pLocal4 = pLocal2;
    return sub_0000000143EDE5E0((Object_143EDE5E0_1*)pArg1, (Object_143EDE5E0*)pLocal4);
}

// 0x0000000143EDE720
void* sub_0000000143EDE720(Object_143EDE720_1* pArg1, void* pArg2)
{
    Object_143EDE720 tLocal1;
    void* pLocal2 = *(void**)sub_0000000143EE1F90(&tLocal1, pArg2);
    void* pLocal3 = pLocal2;
    void* pLocal4 = sub_0000000143EE5A00(&pArg1->n180);
    void* pLocal5 = sub_0000000143EE5800(&pArg1->n180);
    void* pLocal6 = sub_0000000143EE1D70(pLocal5, pLocal4, pLocal3);
    return pLocal6 == sub_0000000143EE5A00(&pArg1->n180) ? nullptr : sub_0000000143EE5B90(pLocal6);
}

// 0x0000000143EDE7E0
void sub_0000000143EDE7E0(void* pArg1)
{
    if (pArg1)
    {
        Object_143EDE7E0 tLocal1;
        Object_143EDE7E0* pLocal2 = &tLocal1;
        Object_143EDE7E0_1 tLocal3 = {};
        Buffer tLocal4;
        unsigned char nLocal5;
        ((void*(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal4, (void const*)"OfflineDifficultyScaling", (unsigned long long)sub_0000000140335370(&nLocal5));
        void* pLocal6 = sub_0000000140453190();
        Object_143EDE7E0_2 tLocal7;
        Object_143EDE7E0_3 tLocal8;
        tLocal8 = *(Object_143EDE7E0_3*)sub_000000014035B680_Arg(&tLocal7, (void*)"SetOfflineDifficultyScaling", (void*)27);
        Object_143EDE7E0_3 tLocal9;
        tLocal9 = tLocal8;
        void* pLocal10 = sub_0000000143EDE670(pArg1, (Object_143EE2A40_1*)(&tLocal9), pLocal6, &tLocal4);
        void* pLocal11 = sub_0000000143EE0730(pLocal2, tLocal3.n00);
        sub_0000000143EE45D0(pLocal10, pLocal11);
        ((void(*)(Buffer&))FreeBuffer)(tLocal4);
    }
}

// 0x0000000143EDE920
void sub_0000000143EDE920(Object_14069E350* pArg1, unsigned char nArg2)
{
    for (int nLocal1 = 0; (unsigned long long)(long long)nLocal1 < (unsigned long long)sub_000000014069E350(pArg1); ++nLocal1)
    {
        Object_140892770* pLocal2 = (Object_140892770*)sub_00000001408AEB00(pArg1, nLocal1);
        if (pLocal2)
            sub_0000000140892770(pLocal2, nArg2);
        sub_0000000143EDE920((Object_14069E350*)sub_00000001415B1770(pArg1, nLocal1), nArg2);
    }
}

// 0x0000000143EDE9C0
void sub_0000000143EDE9C0(Object_143EDE9C0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n180;
    Object_143EDE9C0_1* pLocal2 = (Object_143EDE9C0_1*)sub_0000000143EE5800(pLocal1);
    for (Object_143EDE9C0_1* pLocal3 = (Object_143EDE9C0_1*)sub_0000000143EE5A00(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_143EDE9C0_1* pLocal4 = pLocal2;
        if (((Object_143EDE9C0_2*)sub_0000000143EE3470(pLocal4))->p90)
        {
            if (sub_0000000143EE4AF0(((Object_143EDE9C0_3*)sub_0000000143EE3470(pLocal4))->p90) || !pArg1->n199 && !((Object_143EDE9C0_4*)sub_0000000143EE3470(pLocal4))->n110)
                sub_0000000142A48330(((Object_143EDE9C0_5*)sub_0000000143EE3470(pLocal4))->p90);
            Object_143EDE9C0_6* pLocal5 = ((Object_143EDE9C0_7*)sub_0000000143EE3470(pLocal4))->p90;
            if (pLocal5->Slot0())
            {
                Object_143EDE9C0_8* pLocal6 = ((Object_143EDE9C0_9*)sub_0000000143EE3470(pLocal4))->p90;
                pLocal6->Slot2();
            }
        }
    }
    sub_00000001419C59B0(1);
    pArg1->n198 = 0;
    sub_0000000143EDEF60(pArg1, pArg2);
}

// 0x0000000143EDEB20
void sub_0000000143EDEB20(Object_143EDEB20* pArg1, void* pArg2)
{
    sub_0000000143EDEB70((Object_143EDEB70*)pArg1, pArg1);
    pArg1->n198 = 0;
    sub_0000000143EDEF60(pArg1, pArg2);
}

// 0x0000000143EDEB70
void sub_0000000143EDEB70(Object_143EDEB70* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n180;
    Object_143EDEB70_1* pLocal2 = (Object_143EDEB70_1*)sub_0000000143EE5800(pLocal1);
    for (Object_143EDEB70_1* pLocal3 = (Object_143EDEB70_1*)sub_0000000143EE5A00(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_143EDEB70_1* pLocal4 = pLocal2;
        Object_143EDEB70_2* pLocal5 = (Object_143EDEB70_2*)sub_0000000143EE3470(pLocal4);
        pLocal5->Slot5(pArg2);
    }
}

// 0x0000000143EDEC10
void sub_0000000143EDEC10(Object_143EDEC10* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n180;
    Object_143EDEC10_1* pLocal2 = (Object_143EDEC10_1*)sub_0000000143EE5800(pLocal1);
    void* pLocal3 = sub_0000000143EE5A00(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = pLocal2 + 1)
    {
        void* pLocal4 = pLocal2;
        Object_143EDEC10_3* pLocal5 = (Object_143EDEC10_3*)sub_0000000143EE3470(pLocal4);
        ((void (*)(void*, void*))pLocal5->p00->p30)(pLocal5, pArg2);
    }
}

// 0x0000000143EDECB0
void* sub_0000000143EDECB0(void* pArg1)
{
    void* pLocal1 = sub_0000000143EE1480((void*)"SettingsPanel");
    if (!pLocal1 || !sub_000000014038FF10(pLocal1))
        pLocal1 = sub_0000000143EE1480((void*)"OnlineGameSettingsPanel");
    return pLocal1;
}

// 0x0000000143EDED10
void* sub_0000000143EDED10(void* pArg1)
{
    void* pLocal1 = sub_00000001415F49C0((void*)"ChroniclePanel");
    return pLocal1;
}

// 0x0000000143EDED40
void* sub_0000000143EDED40(Object_143EDED40* pArg1, Object_143EDED40_1* pArg2)
{
    sub_0000000141633680(pArg1, pArg2->Slot11());
    pArg1->p00 = g_00000001489B3460;
    sub_0000000143EE29F0(&pArg1->n10);
    void* pLocal1 = &pArg2->n180;
    Object_143EDED40_2* pLocal2 = (Object_143EDED40_2*)sub_0000000143EE5800(pLocal1);
    for (Object_143EDED40_2* pLocal3 = (Object_143EDED40_2*)sub_0000000143EE5A00(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_143EDED40_2* pLocal4 = pLocal2;
        if (sub_0000000143EE0930(pLocal4, nullptr))
            continue;
        if (!((Object_143EDED40_3*)sub_0000000143EE3470(pLocal4))->p90)
            continue;
        Object_143EDED40_4* pLocal5 = ((Object_143EDED40_5*)sub_0000000143EE3470(pLocal4))->p90;
        if (!pLocal5->Slot0())
            continue;
        Object_143EDED40_6 tLocal6;
        sub_0000000143EE2B60(&tLocal6);
        if (sub_0000000143EE4EE0(((Object_143EDED40_7*)sub_0000000143EE3470(pLocal4))->p90))
        {
            void* pLocal7 = (((Object_143EDED40_8_inDED40*)sub_0000000143EE3470(pLocal4))->p90)->sub_0000000142A481A0();
            sub_0000000140C59920(&tLocal6.n08, &pLocal7);
        }
        else
        {
            int nLocal8 = sub_0000000142A47E70(((Object_143EDED40_9*)sub_0000000143EE3470(pLocal4))->p90);
            sub_00000001406A28F0(&tLocal6, &nLocal8);
        }
        void* pLocal9 = &pArg1->n10;
        sub_0000000143EE31F0(sub_0000000143EE32A0(pLocal9, &((Object_143EDED40_10*)sub_0000000143EE3470(pLocal4))->n98), &tLocal6);
        sub_0000000143EE3050(&tLocal6);
    }
    return pArg1;
}

// 0x0000000143EDEF60
void sub_0000000143EDEF60(void* pArg1, void* pArg2)
{
    if (pArg2)
    {
        if (sub_0000000140362490(pArg2, (void*)"Close"))
        {
            void* pLocal1 = sub_0000000143EDECB0(pArg1);
            if (pLocal1)
            {
                sub_0000000143C5DA40();
                Object_140356B90_inDEF60 tLocal2;
                void* pLocal3 = sub_0000000140355A80(&tLocal2, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
                void* pLocal4 = sub_0000000140699950(pLocal1);
                UISystem::Broadcast(sub_0000000140390D80(pLocal3, pLocal4));
                sub_0000000140356B90(&tLocal2);
            }
            void* pLocal5 = sub_0000000143EDED10(pArg1);
            if (pLocal5)
            {
                Object_140356B90_inDEF60 tLocal6;
                void* pLocal7 = sub_0000000140355A80(&tLocal6, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
                void* pLocal8 = sub_0000000140699950(pLocal5);
                UISystem::Broadcast(sub_0000000140390D80(pLocal7, pLocal8));
                sub_0000000140356B90(&tLocal6);
            }
            return;
        }
        if (strlen((const char*)pArg2))
        {
            Object_140356B90_inDEF60 tLocal9;
            void* pLocal10 = sub_0000000140355A80(&tLocal9, D2UINameStrc("SettingsPanelMessage", 20), D2UINameStrc("ToggleChildPanel", 16));
            UISystem::Broadcast(sub_0000000140390D80(pLocal10, pArg2));
            sub_0000000140356B90(&tLocal9);
        }
    }
}

// 0x0000000143EE0230
void* sub_0000000143EE0230(Object_143EE0230* pThis, void* pArg2)
{
    sub_0000000140345250(pThis);
    pThis->pVtable = g_00000001489B37C8;
    void* pObject = operator new(0x30, pThis->aObject);
    void* pFrom = *sub_0000000143EE1E00(pArg2);
    sub_0000000143EDED40((Object_143EDED40*)pObject, (Object_143EDED40_1*)pFrom);
    return pThis;
}

// 0x0000000143EE1C00
void* sub_0000000143EE1C00(Object_143EE1C00* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000143EE6170(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    void* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = operator new(8, pLocal1);
    void* pLocal3 = *(void**)sub_0000000143EE1DE0(pArg2);
    sub_0000000143EDFED0(pLocal2, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}

// 0x0000000143EE2200
void* sub_0000000143EE2200(Object_143EE2200* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_143EE2200* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n28;
    sub_000000014055CDB0(pLocal2, pArg3);
    void* pLocal3 = &pArg1->n50;
    Handle_141293D00(pLocal3, pArg4);
    return pArg1;
}

// 0x0000000143EE2A40
void* sub_0000000143EE2A40(Object_143EE2A40* pArg1, Object_143EE2A40_1* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = g_00000001489B3418;
    pArg1->t08 = *pArg2;
    pArg1->p90 = pArg3;
    void* pLocal1 = &pArg1->n98;
    D2Value1414FAA90Strc(pLocal1, pArg4);
    Object_143EE2A40_2 tLocal2 = {};
    void* pLocal3 = &pArg1->nC0;
    sub_0000000143EE0510(pLocal3, tLocal2.n00);
    Object_143EE2A40_3 tLocal4 = {};
    void* pLocal5 = &pArg1->nE8;
    sub_0000000143EE0410(pLocal5, tLocal4.n00);
    pArg1->n110 = 0;
    return pArg1;
}

// 0x0000000143EE2FF0
void sub_0000000143EE2FF0(Object_143EE2FF0* pArg1)
{
    sub_0000000143EE2F20(&pArg1->nE8);
    sub_0000000143EE2F20(&pArg1->nC0);
    FreeBuffer(&pArg1->n98);
}

// 0x0000000143EE3530
bool sub_0000000143EE3530(Object_143EE3530_1** pArg1, void* pArg2)
{
    void* pLocal1 = &((Object_143EE3530*)sub_0000000143EE3470(pArg2))->n08;
    void* pLocal2 = &(*pArg1)->n88;
    return sub_00000001403670A0(pLocal1, pLocal2);
}

// 0x0000000143EE3610
bool sub_0000000143EE3610(void** pArg1, void* pArg2)
{
    Object_143EE3610 tLocal1;
    Object_143EE3610* pLocal2 = &tLocal1;
    void* pLocal3 = Handle_141293D00(pLocal2, *pArg1);
    void* pLocal4 = &((Object_143EE3610_1*)sub_0000000143EE3470(pArg2))->n98;
    return sub_00000001403C6530(pLocal4, pLocal3);
}

// 0x0000000143EE3920
void sub_0000000143EE3920(Object_143EE3920* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140FAE950(pArg2, c_str(&pArg1->n00));
    if (pLocal1)
    {
        if (sub_000000014055F040(&pArg1->n28))
        {
            sub_000000014161B680((Object_14161B680*)pLocal1);
        }
        else
        {
            Object_143EE3920_1 tLocal3;
            void* pLocal2 = &tLocal3;
            Object_143EE3920_3 tLocal6;
            Object_143EE3920_2 tLocal5;
            void* pLocal4 = sub_0000000140C613B0(&pArg1->n50) ? sub_0000000143EE4E10((Object_143EE4E10*)pLocal1, &tLocal5) : Handle_141293D00((Object_140384120*)(&tLocal6), (Object_140384120_1*)(&pArg1->n50));
            sub_000000014161B5B0((Object_14161B5B0*)pLocal1, (Object_140384120_1*)Handle_141293D00((Object_140384120*)pLocal2, (Object_140384120_1*)pLocal4));
        }
        return;
    }
    void* pLocal7 = sub_00000001406A2C30(pArg2, c_str(&pArg1->n00));
    if (pLocal7)
    {
        if (sub_000000014055F040(&pArg1->n28))
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal7);
        }
        else
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal7);
        }
        return;
    }
    void* pLocal8 = sub_0000000143EE1400(pArg2, c_str(&pArg1->n00));
    if (pLocal8)
    {
        if (sub_000000014055F040(&pArg1->n28))
        {
            ((Interface_143EE3920*)pLocal8)->vf25();
        }
        else
        {
            ((Interface_143EE3920*)pLocal8)->vf24();
        }
        return;
    }
#line 295 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\OptionsPanel.cpp"
    BC_ASSERT_SAY(!FindDescendant((Widget*)pArg2, (char const*)c_str(&pArg1->n00)), (&c0 = *(char*)(&pArg1->n00)), "panel.FindDescendant(name.c_str()) == nullptr", "\"Option::EnableIf is only supported on carousel and button widgets\"", void* pLocal1 = c_str((&c0)); return sub_0000000140F47120(&site, (void*)"Option::EnableIf is only supported on carousel and button widgets", &pLocal1););
}

// 0x0000000143EE3F50
void sub_0000000143EE3F50(void* pArg1, void* pArg2)
{
    Object_143EE3F50* pLocal1 = (Object_143EE3F50*)sub_0000000140762AD0(pArg2, (void*)"OfflineDifficultyScaling");
    if (pLocal1)
    {
        if (sub_000000014158FA10() && (!sub_0000000140369570() || sub_0000000140369570() == 5 || sub_0000000140369570() == 7))
        {
            pLocal1->Slot25();
            Buffer_inE3F50 tLocal2;
            unsigned char nLocal3;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal2, (void const*)((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"OptionsMenuOfflineDifficultyScalingTooltip")), (unsigned long long)sub_0000000140335370(&nLocal3));
            sub_000000014072C340(pLocal1, &tLocal2);
            ((void(*)(Buffer_inE3F50&))FreeBuffer)(tLocal2);
            sub_00000001415FE740(pLocal1, 1);
            return;
        }
        pLocal1->Slot24();
        Buffer_inE3F50 tLocal4;
        unsigned char nLocal5;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal4, (void const*)((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"OptionsMenuOfflineDifficultyScalingDisabledTooltip")), (unsigned long long)sub_0000000140335370(&nLocal5));
        sub_000000014072C340(pLocal1, &tLocal4);
        ((void(*)(Buffer_inE3F50&))FreeBuffer)(tLocal4);
        sub_00000001415FE740(pLocal1, 0);
    }
}

// 0x0000000143EE4CD0
bool sub_0000000143EE4CD0(Object_143EE4CD0* pArg1)
{
    return pArg1->bD0;
}

// 0x0000000143EE4E10
void* sub_0000000143EE4E10(Object_143EE4E10* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->a558[pArg1->n7EC];
    ((sub_00000001403C03E0_Pair*)pLocal1)->Make(pArg2);
    return pArg2;
}

// 0x0000000143EE4FD0
void sub_0000000143EE4FD0(Object_143EE4FD0* pArg1, unsigned char nArg2)
{
    pArg1->nD0 = nArg2;
    sub_00000001416AF620(pArg1);
}

// 0x0000000143EE5090
bool sub_0000000143EE5090(Object_143EE5090* pArg1)
{
    return pArg1->b199;
}

