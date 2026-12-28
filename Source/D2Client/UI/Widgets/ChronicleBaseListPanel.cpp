// Source/D2Client/UI/Widgets/ChronicleBaseListPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 34 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C4B0(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001406088E0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406088E0(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140558430(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558430(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001409395B0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001409395B0(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001403EA500(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA500(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct D2UIWidgetStrc;
struct IAllocator_415AEB00;
struct Interface_143EE8710;
struct Interface_143EE9850;
struct Interface_143EE9BE0;
struct Interface_143EE9F60;
struct LootFilterString;
struct Object_14074B6D0;
struct Object_14074C0B0;
struct Object_1415A32A0;
struct Object_1415B8DB0_1;
struct Object_1415D8460_1;
struct Object_1415FD020;
struct Object_143D3DD70;
struct Object_143ECFE30;
struct Object_143EDCC90;
struct Object_143EDD260;
struct Object_143EE8710;
struct Object_143EE8710_1;
struct Object_143EE8710_2;
struct Object_143EE8710_3;
struct Object_143EE8710_4;
struct Object_143EE8710_5;
struct Object_143EE8710_6;
struct Object_143EE8710_7;
struct Object_143EE8710_8;
struct Object_143EE8710_9;
struct Object_143EE8D00;
struct Object_143EE8D00_10;
struct Object_143EE8D00_11;
struct Object_143EE8D00_12;
struct Object_143EE8D00_13;
struct Object_143EE8D00_14;
struct Object_143EE8D00_15;
struct Object_143EE8D00_16;
struct Object_143EE8D00_17;
struct Object_143EE8D00_18;
struct Object_143EE8D00_19;
struct Object_143EE8D00_1;
struct Object_143EE8D00_20;
struct Object_143EE8D00_2;
struct Object_143EE8D00_3;
struct Object_143EE8D00_4;
struct Object_143EE8D00_5;
struct Object_143EE8D00_6;
struct Object_143EE8D00_7;
struct Object_143EE8D00_8;
struct Object_143EE8D00_9;
struct Object_143EE95B0;
struct Object_143EE95B0_1;
struct Object_143EE9670;
struct Object_143EE9670_1;
struct Object_143EE9780;
struct Object_143EE9780_1;
struct Object_143EE9850;
struct Object_143EE9850_1;
struct Object_143EE9850_2;
struct Object_143EE9850_3;
struct Object_143EE9A90;
struct Object_143EE9A90_1;
struct Object_143EE9A90_2;
struct Object_143EE9BE0;
struct Object_143EE9CB0;
struct Object_143EE9CB0_1;
struct Object_143EE9CB0_2;
struct Object_143EE9CB0_3;
struct Object_143EE9CB0_inE8D00;
struct Object_143EE9D80;
struct Object_143EE9F60;
struct Object_143EEBBA0;
struct Object_143EEBC40;
struct Object_143EEBD20;
struct Object_143EEBD20_1;
struct Object_143EECAC0;
struct Object_143EECAC0_1;
struct Object_143EECB70;
struct Object_143EECBF0;
struct Object_143EECC90;
struct Object_143EECC90_1;
struct Object_143EECD50;
struct Object_143EECD50_1;
struct Object_143EECD50_2;
struct Object_143EECD50_3;
struct Object_143EECFC0;
struct Object_143EED370;
struct Object_143EED3B0;
struct Object_143EED720;
struct Object_143EED720_1;
struct Object_143EED970;
struct Object_143EED970_1;
struct Object_143EEE480;
struct Object_143EEE4A0;
struct Object_143EEE4C0;
struct Object_143EEE590;
struct Object_143EEE5D0;
struct Object_143EEE5F0;
struct Object_143EEE9D0;
struct Object_143EEE9D0_1;
struct Object_143EEEFB0;
struct Object_143EEEFB0_1;
struct Object_143F9B3C0;
struct Object_143F9B770;
struct Object_143F9BB80;
struct Object_143FA98D0_1;
struct Panel_140C8F130;
struct VerifySite;
struct Widget;
struct sub_00000001415F2B80_Object;

enum class Byte : unsigned char {};

struct Interface_143EE8710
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
};
struct Interface_143EE9850
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Interface_143EE9BE0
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
};
struct Interface_143EE9F60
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
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Object_143EDCC90
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143EE8710
{
    char _unk0x00[0x1A0];
    void* p1A0;                         // 0x1A0
    void* p1A8;                         // 0x1A8
    void* p1B0;                         // 0x1B0
    void* p1B8;                         // 0x1B8
    char _unk0x1C0[0x18];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0x1F];
    void* p1F8;                         // 0x1F8
    unsigned char n200;                 // 0x200
    char _unk0x201[0xD7];
    unsigned char n2D8;                 // 0x2D8
    unsigned char n2D9;                 // 0x2D9
};
struct Object_143EE8710_1
{
    void* _unk0x00[4];
};
struct Object_143EE8710_2
{
    void* _unk0x00[2];
};
struct Object_143EE8710_3
{
    void* _unk0x00[4];
};
struct Object_143EE8710_4
{
    void* _unk0x00[2];
};
struct Object_143EE8710_5
{
    void* _unk0x00[4];
};
struct Object_143EE8710_6
{
    void* _unk0x00[2];
};
struct Object_143EE8710_7
{
    void* _unk0x00[5];
};
struct Object_143EE8710_8
{
    void* _unk0x00[5];
};
struct Object_143EE8710_9
{
    void* _unk0x00[6];
};
struct Object_143EE8D00
{
    char _unk0x00[0x90];
};
struct Object_143EE8D00_1
{
    char _unk0x00[0x90];
};
struct Object_143EE8D00_10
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
};
struct Object_143EE8D00_11
{
    char _unk0x00[0x90];
};
struct Object_143EE8D00_12
{
    char _unk0x00[0x90];
};
struct Object_143EE8D00_13
{
    char _unk0x00[0x90];
};
struct Object_143EE8D00_14
{
    char _unk0x00[0x90];
};
struct Object_143EE8D00_15
{
    char _unk0x00[0x90];
};
struct Object_143EE8D00_16
{
    char _unk0x00[0x90];
};
struct Object_143EE8D00_17
{
    char _unk0x00[0x90];
};
struct Object_143EE8D00_18
{
    char _unk0x00[0x90];
};
struct Object_143EE8D00_19
{
    char _unk0x00[0x90];
};
struct Object_143EE8D00_2
{
    char _unk0x00[0x90];
};
struct Object_143EE8D00_20
{
    char _unk0x00[0x90];
};
struct Object_143EE8D00_3
{
    char _unk0x00[0x90];
};
struct Object_143EE8D00_4
{
    char _unk0x00[0x90];
};
struct Object_143EE8D00_5
{
    char _unk0x00[0x90];
};
struct Object_143EE8D00_6
{
    char _unk0x00[0x18];
};
struct Object_143EE8D00_7
{
    char _unk0x00[0x18];
};
struct Object_143EE8D00_8
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143EE8D00_9
{
    char _unk0x00[0x8];
    Object_14074C0B0* p08;                  // 0x08
};
struct Object_143EE95B0
{
    char _unk0x00[0x1B0];
    void* p1B0;                         // 0x1B0
    char _unk0x1B8[0x121];
    unsigned char n2D9;                 // 0x2D9
};
struct Object_143EE95B0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143EE9670
{
    char _unk0x00[0x1A0];
    void* p1A0;                             // 0x1A0
};
struct Object_143EE9670_1
{
    char _unk0x00[0x1DC];
    int n1DC;                               // 0x1DC
};
struct Object_143EE9780
{
    char _unk0x00[0x1A0];
    void* p1A0;                             // 0x1A0
    char _unk0x1A8[0x58];
    unsigned char n200;                     // 0x200
};
struct Object_143EE9780_1
{
    char _unk0x00[0x2];
    unsigned short n02;                     // 0x02
};
struct Object_143EE9850
{
    char _unk0x00[0x200];
    unsigned char n200;                 // 0x200
};
struct Object_143EE9850_1
{
    long long _unk0x00[5];
};
struct Object_143EE9850_2
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
};
struct Object_143EE9850_3
{
    void* _unk0x00[2];
};
struct Object_143EE9A90
{
    char _unk0x00[0x1A0];
    Object_143EE9A90_1* p1A0;               // 0x1A0
    char _unk0x1A8[0x58];
    unsigned char n200;                     // 0x200
};
struct Object_143EE9A90_1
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
};
struct Object_143EE9A90_2
{
    char _unk0x00[0x8];
};
struct Object_143EE9BE0
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
    char _unk0x1B0[0x50];
    unsigned char n200;                 // 0x200
};
struct Object_143EE9CB0
{
    char _unk0x00[0x1B8];
    void* p1B8;                             // 0x1B8
    char _unk0x1C0[0x119];
    unsigned char n2D9;                     // 0x2D9
};
struct Object_143EE9CB0_1
{
    void* _unk0x00[2];
};
struct Object_143EE9CB0_2
{
    void* _unk0x00[2];
};
struct Object_143EE9CB0_3
{
    void* _unk0x00[2];
};
struct Object_143EE9CB0_inE8D00
{
    char _unk0x00[0x1A0];
    Object_143EE8D00_10* p1A0;              // 0x1A0
    char _unk0x1A8[0x8];
    Object_1415FD020* p1B0;                 // 0x1B0
    char _unk0x1B8[0x20];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x1F];
    void* p1F8;                             // 0x1F8
    unsigned char n200;                     // 0x200
    char _unk0x201[0xD7];
    unsigned char n2D8;                     // 0x2D8
    unsigned char n2D9;                     // 0x2D9
};
struct Object_143EE9D80
{
    char _unk0x00[0x1A0];
    void* p1A0;                             // 0x1A0
};
struct Object_143EE9F60
{
    char _unk0x00[0x1A0];
    void* p1A0;                         // 0x1A0
    char _unk0x1A8[0x58];
    unsigned char n200;                 // 0x200
};
struct Object_143EEBBA0
{
    char _unk0x00[0x1E8];
};
struct Object_143EEBC40
{
    char _unk0x00[0x1E8];
};
struct Object_143EEBD20
{
    char _unk0x00[0x1E8];
};
struct Object_143EEBD20_1
{
    char _unk0x00[0x1E8];
};
struct Object_143EECAC0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_143EECAC0_1
{
    void* _unk0x00[61];
};
struct Object_143EECB70
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x5];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int n30;                                // 0x30
};
struct Object_143EECBF0
{
    void* p00;                          // 0x00
    char _unk0x08[0x1D0];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0x27];
    unsigned char n200;                 // 0x200
    char _unk0x201[0xD8];
    unsigned char n2D9;                 // 0x2D9
};
struct Object_143EECC90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    short n08;                              // 0x08
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};
struct Object_143EECC90_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    short n08;                              // 0x08
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};
struct Object_143EECD50_2
{
    char _unk0x00[0x18];
};
struct Object_143EECD50_3
{
    char _unk0x00[0xA4];
};
struct Object_143EECD50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    short n02;                              // 0x02
    int n04;                                // 0x04
    short n08;                              // 0x08
    char _unk0x0A[0x6];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    short n30;                              // 0x30
    short n32;                              // 0x32
    unsigned char n34;                      // 0x34
    unsigned char n35;                      // 0x35
    char _unk0x36[0x2];
    Object_143EECD50_2 t38;                 // 0x38
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xB7];
    Object_143EECD50_3 t138;                // 0x138
    int n1DC;                               // 0x1DC
    unsigned char n1E0;                     // 0x1E0
    unsigned char n1E1;                     // 0x1E1
    unsigned char n1E2;                     // 0x1E2
};
struct Object_143EECD50_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    short n02;                              // 0x02
    int n04;                                // 0x04
    short n08;                              // 0x08
    char _unk0x0A[0x6];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    short n30;                              // 0x30
    short n32;                              // 0x32
    unsigned char n34;                      // 0x34
    unsigned char n35;                      // 0x35
    char _unk0x36[0x2];
    Object_143EECD50_2 t38;                 // 0x38
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xB7];
    Object_143EECD50_3 t138;                // 0x138
    int n1DC;                               // 0x1DC
    unsigned char n1E0;                     // 0x1E0
    unsigned char n1E1;                     // 0x1E1
    unsigned char n1E2;                     // 0x1E2
};
struct Object_143EECFC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x3];
    short n84;                              // 0x84
    short n86;                              // 0x86
    short n88;                              // 0x88
    unsigned char n8A;                      // 0x8A
    char _unk0x8B[0x5];
    void* p90;                              // 0x90
    unsigned char n98;                      // 0x98
    char _unk0x99[0x37];
    unsigned char nD0;                      // 0xD0
};
struct Object_143EED370
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x2F];
    unsigned char n80;                  // 0x80
};
struct Object_143EED3B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x17];
    unsigned char n98;                      // 0x98
};
struct Object_143EED720
{
    void* _unk0x00[3];
};
struct Object_143EED720_1
{
    char _unk0x00[0x200];
    unsigned char n200;                     // 0x200
};
struct Object_143EED970
{
    void* _unk0x00[3];
};
struct Object_143EED970_1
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
    virtual void Slot18(void*, void*);
    char _unk0x08[0x1F8];
    unsigned char n200;                     // 0x200
};
struct Object_143EEE480
{
    char _unk0x00[0x878];
    void* p878;                             // 0x878
};
struct Object_143EEE4A0
{
    char _unk0x00[0x868];
    void* p868;                             // 0x868
};
struct Object_143EEE4C0
{
    char _unk0x00[0x888];
    void* p888;                             // 0x888
};
struct Object_143EEE590
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};
struct Object_143EEE5D0
{
    char _unk0x00[0x308];
    int n308;                               // 0x308
};
struct Object_143EEE5F0
{
    char _unk0x00[0x300];
    void* p300;                             // 0x300
};
struct Object_143EEE9D0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_143EEE9D0_1
{
    long long _unk0x00[61];
};
struct Object_143EEEFB0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143EEEFB0_1
{
    Object_143EEEFB0* p00;              // 0x00
};
struct Object_143F9B770
{
    void sub_0000000143F9B770();   // 0x0000000143F9B770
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

extern char g_00000001489B401D[];   // 0x00000001489B401D
extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern char g_00000001489B5860[];   // 0x00000001489B5860



void sub_0000000143EED720(Object_143EED720_1** pArg1, void* pArg2, int nArg3);
void* sub_0000000143EED970(Object_143EED970_1** pArg1, void* pArg2, int nArg3);


// 0x0000000143EE8710
void sub_0000000143EE8710(Object_143EE8710* pArg1)
{
    sub_0000000143EDC4C0((sub_00000001415F2B80_Object*)pArg1);
    pArg1->p1A0 = sub_0000000143EEB4D0(pArg1, (void*)"ItemListContainer");
    pArg1->p1A8 = sub_0000000143EEB4D0(pArg1, (void*)"TabListContainer");
    pArg1->p1B0 = sub_000000014074ADB0(pArg1, (void*)"RewardsButton");
    pArg1->p1B8 = sub_000000014069D660(pArg1, (void*)"RewardsButtonText");
    pArg1->p1F8 = sub_000000014082CE60(pArg1, (void*)"SearchInput");
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleBaseListPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p1A0, "m_itemListWidget", "Chronicle List panel is missing item list");
#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleBaseListPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001406088E0(pArg1->p1A8, "m_categoryListWidget", "Chronicle List panel is missing tab list");
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleBaseListPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140558430(pArg1->p1B0, "m_rewardsButtonWidget", "Chronicle List panel is missing rewards button");
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleBaseListPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001409395B0(pArg1->p1B8, "m_rewardsButtonTextWidget", "Chronicle List panel is missing rewards button text");
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleBaseListPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001403EA500(pArg1->p1F8, "m_filterInputTextWidget", "Chronicle List panel is missing search input text widget");
    void* pLocal1 = &pArg1->n1D8;
    void* pLocal2 = sub_000000014074ADB0(pArg1, (void*)"NormalQualityCheck");
    int nLocal3 = 0;
    Object_143EE8710_2 tLocal5;
    Object_143EE8710_1 tLocal4;
    sub_0000000143EEC070(pLocal1, &tLocal4, sub_0000000143EEAD40(&tLocal5, &nLocal3, &pLocal2));
    void* pLocal6 = &pArg1->n1D8;
    void* pLocal7 = sub_000000014074ADB0(pArg1, (void*)"ExceptionalQualityCheck");
    int nLocal8 = 1;
    Object_143EE8710_4 tLocal10;
    Object_143EE8710_3 tLocal9;
    sub_0000000143EEC070(pLocal6, &tLocal9, sub_0000000143EEAD40(&tLocal10, &nLocal8, &pLocal7));
    void* pLocal11 = &pArg1->n1D8;
    void* pLocal12 = sub_000000014074ADB0(pArg1, (void*)"EliteQualityCheck");
    int nLocal13 = 2;
    Object_143EE8710_5 tLocal14;
    Object_143EE8710_6 tLocal15;
    sub_0000000143EEC070(pLocal11, &tLocal14, sub_0000000143EEAD40(&tLocal15, &nLocal13, &pLocal12));
    if (!sub_0000000140FB3030(&pArg1->n2D9))
    {
        unsigned char nLocal16 = 0;
        sub_000000014074A7C0(&pArg1->n2D9, &nLocal16);
    }
    void* pLocal17 = &pArg1->n200;
    sub_0000000143F9B3C0((Object_143F9B3C0*)pLocal17, pArg1->n2D8);
#line 68 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleBaseListPanel.cpp"
    if (BC_VERIFY_VALUE(sub_0000000143EEE4E0(&pArg1->n200), "m_viewModel.IsInitialized()"))
    {
        void* pLocal18 = pArg1->p1A0;
        sub_0000000143EEE5D0((Object_143EEE5D0*)pLocal18, 1);
        void* pLocal19 = pArg1->p1A0;
        sub_0000000143EEE5F0((Object_143EEE5F0*)pLocal19, &pArg1->n200);
        void* pLocal20;
        sub_0000000143EEC3E0(&pLocal20, pArg1);
        void* pLocal21 = pArg1->p1A0;
        Object_143EE8710_7 tLocal23;
        void* pLocal22 = &tLocal23;
        void* pLocal24 = sub_0000000143EEA9F0(pLocal22, pLocal20);
        sub_00000001415A32F0(pLocal21, pLocal24);
        void* pLocal25;
        sub_0000000143EEC470(&pLocal25, pArg1);
        void* pLocal26 = pArg1->p1A0;
        Object_143EE8710_8 tLocal28;
        void* pLocal27 = &tLocal28;
        void* pLocal29 = sub_0000000143EEAC10(pLocal27, pLocal25);
        sub_00000001415A32A0((Object_1415A32A0*)pLocal26, pLocal29);
        void* pLocal30 = pArg1->p1A8;
        sub_0000000143EEE5D0((Object_143EEE5D0*)pLocal30, 0);
        void* pLocal31 = pArg1->p1A8;
        sub_0000000143EEE5F0((Object_143EEE5F0*)pLocal31, &pArg1->n200);
        void* pLocal32;
        sub_0000000143EEC440(&pLocal32, pArg1);
        void* pLocal33 = pArg1->p1A8;
        Object_143EE8710_9 tLocal35;
        void* pLocal34 = &tLocal35;
        void* pLocal36 = sub_0000000143EEAB00(pLocal34, pLocal32);
        sub_00000001415A32F0(pLocal33, pLocal36);
        ((Interface_143EE8710*)pArg1->p1A8)->vf24();
        sub_0000000143EE9850((Object_143EE9850*)pArg1);
    }
}

// 0x0000000143EE8D00
void sub_0000000143EE8D00(Object_143EE9CB0* pArg1, Object_143EDCC90* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143EDCC90* pLocal2 = pArg2;
    Object_143EE8D00 tLocal3;
    Object_143EE8D00_1 tLocal4;
    unsigned char* pLocal5;
    void* pLocal6;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal4, (void*)"ChronicleListPanelMessage", (void*)25)) && (pLocal6 = &pArg2->n88, sub_00000001403670A0(pLocal6, sub_000000014035B680_Arg(&tLocal3, (void*)"UpdateChronicle", (void*)15))) && Byte(*(pLocal5 = (unsigned char*)sub_0000000143EEB5B0(pArg2))) == Byte(((Object_143EE9CB0_inE8D00*)pArg1)->n2D8))
    {
        sub_0000000143EE9A90((Object_143EE9A90*)((Object_143EE9CB0_inE8D00*)pArg1));
        nLocal1 = 1;
    }
    Object_143EDCC90* pLocal7 = pArg2;
    Object_143EE8D00_2 tLocal8;
    Object_143EE8D00_3 tLocal9;
    void* pLocal10;
    if (sub_00000001403670A0(pLocal7, sub_000000014035B680_Arg(&tLocal9, (void*)"ChronicleListPanelMessage", (void*)25)) && (pLocal10 = &pArg2->n88, sub_00000001403670A0(pLocal10, sub_000000014035B680_Arg(&tLocal8, (void*)"FilterByCategory", (void*)16))))
    {
        int nLocal11 = *(unsigned short*)sub_0000000143EEB580(pArg2);
        void* pLocal12 = &((Object_143EE9CB0_inE8D00*)pArg1)->n200;
        sub_0000000143F9B700((Object_143F9B700*)pLocal12, (unsigned short)nLocal11);
        sub_0000000143EE9BE0((Object_143EE9BE0*)((Object_143EE9CB0_inE8D00*)pArg1));
        sub_0000000143EE9A90((Object_143EE9A90*)((Object_143EE9CB0_inE8D00*)pArg1));
        nLocal1 = 1;
    }
    Object_143EDCC90* pLocal13 = pArg2;
    Object_143EE8D00_4 tLocal14;
    Object_143EE8D00_5 tLocal15;
    void* pLocal16;
    if (sub_00000001403670A0(pLocal13, sub_000000014035B680_Arg(&tLocal15, (void*)"ChronicleListPanelMessage", (void*)25)) && (pLocal16 = &pArg2->n88, sub_00000001403670A0(pLocal16, sub_000000014035B680_Arg(&tLocal14, (void*)"FilterByQuality", (void*)15))))
    {
        int nLocal17 = sub_0000000143EE9C30(((Object_143EE9CB0_inE8D00*)pArg1), sub_0000000140F86460(pArg2));
        bool bLocal18 = false;
        void* pLocal19 = &((Object_143EE9CB0_inE8D00*)pArg1)->n1D8;
        Object_143EE8D00_6 tLocal20;
        sub_0000000143EEF210(pLocal19, &tLocal20, &nLocal17);
        void* pLocal21 = &((Object_143EE9CB0_inE8D00*)pArg1)->n1D8;
        Object_143EE8D00_7 tLocal22;
        if (sub_0000000143EED480(&tLocal20, sub_0000000143EEF1A0(pLocal21, &tLocal22)) && ((Object_143EE8D00_8*)sub_0000000143EED620(&tLocal20))->p08)
            bLocal18 = sub_000000014074C0B0(((Object_143EE8D00_9*)sub_0000000143EED620(&tLocal20))->p08);
        void* pLocal23 = &((Object_143EE9CB0_inE8D00*)pArg1)->n200;
        sub_0000000143F9B880((Object_143F9B880*)pLocal23, nLocal17, bLocal18);
        sub_0000000143F9B770(&((Object_143EE9CB0_inE8D00*)pArg1)->n200);
        ((Object_143EE9CB0_inE8D00*)pArg1)->p1A0->Slot24();
        sub_0000000143EE9850((Object_143EE9850*)((Object_143EE9CB0_inE8D00*)pArg1));
        nLocal1 = 1;
    }
    Object_143EDCC90* pLocal24 = pArg2;
    Object_143EE8D00_11 tLocal25;
    Object_143EE8D00_12 tLocal26;
    void* pLocal27;
    if (sub_00000001403670A0(pLocal24, sub_000000014035B680_Arg(&tLocal26, (void*)"ChronicleListPanelMessage", (void*)25)) && (pLocal27 = &pArg2->n88, sub_00000001403670A0(pLocal27, sub_000000014035B680_Arg(&tLocal25, (void*)"UpdateFilterRule", (void*)16))))
    {
        int nLocal28 = *(int*)sub_0000000143EEB5E0(pArg2);
        Object_143FA98D0_1* pLocal29 = (Object_143FA98D0_1*)(&((Object_143EE9CB0_inE8D00*)pArg1)->n200);
        sub_0000000143F9B8F0(pLocal29, nLocal28);
        sub_0000000143F9B770(&((Object_143EE9CB0_inE8D00*)pArg1)->n200);
        ((Object_143EE9CB0_inE8D00*)pArg1)->p1A0->Slot24();
        sub_0000000143EE9850((Object_143EE9850*)((Object_143EE9CB0_inE8D00*)pArg1));
        nLocal1 = 1;
    }
    Object_143EDCC90* pLocal30 = pArg2;
    Object_143EE8D00_13 tLocal31;
    Object_143EE8D00_14 tLocal32;
    void* pLocal33;
    if (sub_00000001403670A0(pLocal30, sub_000000014035B680_Arg(&tLocal32, (void*)"ChronicleListPanelMessage", (void*)25)) && (pLocal33 = &pArg2->n88, sub_00000001403670A0(pLocal33, sub_000000014035B680_Arg(&tLocal31, (void*)"ExpandTabList", (void*)13))))
    {
        short* pLocal34 = (short*)sub_0000000143EEB580(pArg2);
        void* pLocal35 = &((Object_143EE9CB0_inE8D00*)pArg1)->n200;
        sub_0000000143F9B680((Object_143F9B680*)pLocal35, *pLocal34);
        sub_0000000143EE9BE0((Object_143EE9BE0*)((Object_143EE9CB0_inE8D00*)pArg1));
        nLocal1 = 1;
    }
    Object_143EDCC90* pLocal36 = pArg2;
    Object_143EE8D00_15 tLocal37;
    Object_143EE8D00_16 tLocal38;
    void* pLocal39;
    if (sub_00000001403670A0(pLocal36, sub_000000014035B680_Arg(&tLocal38, (void*)"ChronicleListPanelMessage", (void*)25)) && (pLocal39 = &pArg2->n88, sub_00000001403670A0(pLocal39, sub_000000014035B680_Arg(&tLocal37, (void*)"ExpandItemList", (void*)14))))
    {
        unsigned char* pLocal40 = (unsigned char*)sub_0000000143EEB550(pArg2);
        void* pLocal41 = &((Object_143EE9CB0_inE8D00*)pArg1)->n200;
        sub_0000000143F9B600((Object_143F9B600*)pLocal41, *pLocal40);
        sub_0000000143EE9A90((Object_143EE9A90*)((Object_143EE9CB0_inE8D00*)pArg1));
        nLocal1 = 1;
    }
    Object_143EDCC90* pLocal42 = pArg2;
    Object_143EE8D00_17 tLocal43;
    Object_143EE8D00_18 tLocal44;
    void* pLocal45;
    if (sub_00000001403670A0(pLocal42, sub_000000014035B680_Arg(&tLocal44, (void*)"ChroniclePanelMessage", (void*)21)) && (pLocal45 = &pArg2->n88, sub_00000001403670A0(pLocal45, sub_000000014035B680_Arg(&tLocal43, (void*)"ToggleRewards", (void*)13))))
    {
        if (sub_0000000140336790())
        {
            unsigned char* pLocal46 = (unsigned char*)sub_000000014040CA40(pArg2);
            Object_1415FD020* pLocal47 = ((Object_143EE9CB0_inE8D00*)pArg1)->p1B0;
            sub_00000001415FBDC0(pLocal47, *pLocal46);
            if (*pLocal46)
                sub_00000001415E7330(((Object_143EE9CB0_inE8D00*)pArg1)->p1B0);
        }
        else
        {
            if (((Object_143EE9CB0_inE8D00*)pArg1)->p1B0)
            {
                bool bLocal48 = sub_000000014074C0B0((Object_14074C0B0*)((Object_143EE9CB0_inE8D00*)pArg1)->p1B0);
                sub_000000014074A7C0(&((Object_143EE9CB0_inE8D00*)pArg1)->n2D9, &bLocal48);
                sub_00000001415E7330(((Object_143EE9CB0_inE8D00*)pArg1)->p1B0);
            }
            sub_0000000143EE9CB0((Object_143EE9CB0*)((Object_143EE9CB0_inE8D00*)pArg1));
        }
        nLocal1 = 1;
    }
    Object_143EDCC90* pLocal49 = pArg2;
    Object_143EE8D00_19 tLocal50;
    Object_143EE8D00_20 tLocal51;
    void* pLocal52;
    if (sub_00000001403670A0(pLocal49, sub_000000014035B680_Arg(&tLocal51, (void*)"ChronicleListPanelMessage", (void*)25)) && (pLocal52 = &pArg2->n88, sub_00000001403670A0(pLocal52, sub_000000014035B680_Arg(&tLocal50, (void*)"FilterByInput", (void*)13))))
    {
        sub_0000000143EE9F60((Object_143EE9F60*)((Object_143EE9CB0_inE8D00*)pArg1), sub_00000001408F4AF0(((Object_143EE9CB0_inE8D00*)pArg1)->p1F8));
        nLocal1 = 1;
    }
    if (!nLocal1)
        sub_0000000143EDCC90((Widget*)((Object_143EE9CB0_inE8D00*)pArg1), pArg2);
}

// 0x0000000143EE95B0
void sub_0000000143EE95B0(Object_143EE95B0* pArg1)
{
    sub_0000000143EDC980((Object_143EDD260*)pArg1);
    sub_0000000143EE9A90((Object_143EE9A90*)pArg1);
    if (pArg1->p1B0)
    {
        void* pLocal1 = pArg1->p1B0;
        unsigned char nLocal2 = ((Object_143EE95B0_1*)sub_0000000140FB3720(&pArg1->n2D9))->n00;
        sub_00000001415FBDC0((Object_1415FD020*)pLocal1, nLocal2);
        sub_0000000143EE9CB0((Object_143EE9CB0*)pArg1);
    }
    sub_00000001404D6190(0, 1);
}

// 0x0000000143EE9640
void sub_0000000143EE9640(Panel_140C8F130* pArg1)
{
    sub_0000000143EDCC00((Object_143EDCC00*)pArg1);
    sub_00000001404D6190(1, 1);
}

// 0x0000000143EE9670
void* sub_0000000143EE9670(Object_143EE9670* pArg1, void* pArg2, Object_143EE9670_1* pArg3)
{
    (void)(pArg1->p1A0 || (_wassert((wchar_t const*)L"m_itemListWidget", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleBaseListPanel.cpp", 367), 0));
    if (!pArg1->p1A0)
    {
        sub_000000014040D610(pArg2, 0, 0, 0, 0);
        return pArg2;
    }
    switch (pArg3->n1DC)
    {
    case 2:
        sub_0000000143EE9EC0(pArg1, pArg2);
        return pArg2;
    case 1:
        sub_0000000143EE9E20(pArg1, pArg2);
        return pArg2;
    case 0:
        sub_0000000143EE9D80((Object_143EE9D80*)pArg1, pArg2);
        return pArg2;
    }
    sub_000000014040D610(pArg2, 0, 0, 0, 0);
    return pArg2;
}

// 0x0000000143EE9780
void sub_0000000143EE9780(Object_143EE9780* pArg1, unsigned char nArg2, int nArg3)
{
    void* pLocal1 = sub_0000000143F9B9D0(&pArg1->n200);
    int nLocal2 = 0;
    long long nLocal3 = (long long)sub_0000000143EEF8E0(pLocal1);
    for (; (unsigned long long)(long long)nLocal2 < nLocal3; ++nLocal2)
    {
        Object_143EE9780_1* pLocal4;
        if ((pLocal4 = (Object_143EE9780_1*)sub_0000000143EED5B0(pLocal1, (void*)(long long)nLocal2))->n02 == nArg3)
            break;
    }
    if ((long long)nLocal2 == nLocal3)
        return;
    void* pLocal5 = pArg1->p1A0;
    sub_00000001416872D0(pLocal5, nLocal2, 0, 0);
}

// 0x0000000143EE9850
void sub_0000000143EE9850(Object_143EE9850* pArg1)
{
    float fLocal1 = sub_0000000143F9BB80((Object_143F9BB80*)(&pArg1->n200));
    void* pLocal2 = sub_0000000143EEB510(pArg1, (void*)"ChronicleCompletionProgressBar");
    if (pLocal2)
    {
        sub_00000001415B8DB0((Object_1415B8DB0_1*)pLocal2, fLocal1);
        ((Interface_143EE9850*)pLocal2)->vf3();
    }
    void* pLocal3 = sub_000000014069D660(pArg1, (void*)"CompletionText");
    if (pLocal3)
    {
        Object_143EE9850_1 tLocal4;
        sub_0000000140339830(&tLocal4);
        Object_143EE9850_2 tLocal6;
        void* pLocal5 = &tLocal6;
        sub_00000001404109E0(&tLocal4, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal5, (void*)"ChronicleEntryCompletePercent")), (int)(fLocal1 * 100.0f));
        Object_143EE9850_3 tLocal7;
        sub_0000000140384160((Object_140384160*)(&tLocal7), c_str(&tLocal4));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal3, &tLocal7);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal4));
    }
}

// 0x0000000143EE9A90
void sub_0000000143EE9A90(Object_143EE9A90* pArg1)
{
    LootFilterString tLocal1;
    unsigned char nLocal2;
    ((void*(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal1, (void const*)g_00000001489B401D, (unsigned long long)sub_0000000140335370(&nLocal2));
    void* pLocal3 = sub_0000000141598490(pArg1->p1A0);
    Object_143EE9A90_2* pLocal4 = (Object_143EE9A90_2*)sub_00000001415991D0(pLocal3);
    for (Object_143EE9A90_2* pLocal5 = (Object_143EE9A90_2*)sub_0000000141599280(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_143EE9A90_2* pLocal6 = pLocal4;
        D2UIWidgetStrc* pLocal7 = (D2UIWidgetStrc*)sub_0000000143EEAF10(sub_000000014072C410(pLocal6));
        if (pLocal7 && sub_00000001415E72F0(pLocal7))
        {
            sub_0000000140387B90(&tLocal1, sub_0000000140699950(pLocal7));
            break;
        }
    }
    sub_0000000143F9B770(&pArg1->n200);
    pArg1->p1A0->Slot24();
    sub_0000000143EE9850((Object_143EE9850*)pArg1);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
}

// 0x0000000143EE9BE0
void sub_0000000143EE9BE0(Object_143EE9BE0* pArg1)
{
    sub_0000000143F9B820((Object_143F9B820*)(&pArg1->n200));
    ((Interface_143EE9BE0*)pArg1->p1A8)->vf24();
}

// 0x0000000143EE9C30
int sub_0000000143EE9C30(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg2);
    int nLocal2 = nLocal1;
    (void)(nLocal1 >= 0 && nLocal2 < 3 || (_wassert((const wchar_t*)L"qualityNum >= 0 && qualityType < ItemQualityType::MaxValue", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleBaseListPanel.cpp", 305), 0));
    if (nLocal2 > 3 || nLocal1 < 0)
        return 3;
    return nLocal2;
}

// 0x0000000143EE9CB0
void sub_0000000143EE9CB0(Object_143EE9CB0* pArg1)
{
    if (pArg1->p1B8)
    {
        void* pLocal1 = pArg1->p1B8;
        void* pLocal2;
        if (*(unsigned char*)sub_0000000140FB3720(&pArg1->n2D9))
        {
            Object_143EE9CB0_1 tLocal3;
            Object_143EE9CB0_1* pLocal4 = &tLocal3;
            pLocal2 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal4, (void*)"CloseRewardsButton"));
        }
        else
        {
            Object_143EE9CB0_2 tLocal5;
            Object_143EE9CB0_2* pLocal6 = &tLocal5;
            pLocal2 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal6, (void*)"ViewRewardsButton"));
        }
        Object_143EE9CB0_3 tLocal7;
        sub_0000000140384160((Object_140384160*)(&tLocal7), pLocal2);
        sub_00000001415D8460(pLocal1, &tLocal7);
    }
}

// 0x0000000143EE9D80
void* sub_0000000143EE9D80(Object_143EE9D80* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001416A3630(pArg1->p1A0);
    if (pLocal1)
    {
        Object_143EEE4C0* pLocal2 = (Object_143EEE4C0*)sub_0000000143EEAF10(pLocal1);
        if (pLocal2)
        {
            void* pLocal3 = sub_0000000143EEE4C0(pLocal2);
            if (pLocal3)
            {
                GetRect(pLocal3, pArg2);
                return pArg2;
            }
        }
    }
    sub_000000014040D610(pArg2, 0, 0, 0, 0);
    return pArg2;
}

// 0x0000000143EE9F60
void sub_0000000143EE9F60(Object_143EE9F60* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n200;
    sub_0000000143EEE590((Object_143EEE590*)pLocal1, pArg2);
    ((Object_143F9B770*)(&pArg1->n200))->sub_0000000143F9B770();
    ((Interface_143EE9F60*)pArg1->p1A0)->vf24();
}

// 0x0000000143EEBBA0
void sub_0000000143EEBBA0(Object_143EEBBA0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_0000000143EEDFC0(pArg1, 0);
    }
}

// 0x0000000143EEBC40
void* sub_0000000143EEBC40(Object_143EEBC40* pArg1, Object_143EEBC40* pArg2, unsigned char nArg3)
{
    return (void*)(pArg2 - pArg1);
}

// 0x0000000143EEBD20
void* sub_0000000143EEBD20(Object_143EEBD20_1* pArg1, Object_143EEBD20_1* pArg2, Object_143EEBD20* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = operator new(488, sub_0000000143EEBDE0(pArg3));
        sub_0000000143EECD50((Object_143EECD50*)pLocal1, (Object_143EECD50_1*)pArg1);
    }
    return pArg3;
}

// 0x0000000143EECAC0
void* sub_0000000143EECAC0(void* pArg1, Object_143EECAC0* pArg2)
{
    sub_0000000143EEC680(pArg1, pArg2);
    sub_0000000143EEED30(pArg1);
    unsigned char nLocal1;
    sub_0000000143EEBA10(pArg1, pArg2->p00, (Object_143EECAC0_1*)pArg2->p00 + (pArg2->n08), nLocal1);
    return pArg1;
}

// 0x0000000143EECB70
void* sub_0000000143EECB70(Object_143EECB70* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n01 = 0;
    pArg1->n02 = 0;
    void* pLocal1 = &pArg1->n08;
    int nLocal2;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(pLocal1, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal2));
    pArg1->n30 = 0;
    return pArg1;
}

// 0x0000000143EECBF0
void* sub_0000000143EECBF0(Object_143EECBF0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143ECFE30((Object_143ECFE30*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489B5860;
    sub_0000000143EEC9C0(&pArg1->n1D8);
    sub_0000000143EECFC0((Object_143EECFC0*)(&pArg1->n200));
    sub_000000014074B6D0((Object_14074B6D0*)(&pArg1->n2D9));
    return pArg1;
}

// 0x0000000143EECC90
void* sub_0000000143EECC90(Object_143EECC90* pArg1, Object_143EECC90_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->n0A = pArg2->n0A;
    pArg1->n0B = pArg2->n0B;
    void* pLocal1 = &pArg1->n10;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n10);
    return pArg1;
}

// 0x0000000143EECD50
void* sub_0000000143EECD50(Object_143EECD50* pArg1, Object_143EECD50_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n02 = pArg2->n02;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    pArg1->p20 = pArg2->p20;
    pArg1->p28 = pArg2->p28;
    pArg1->n30 = pArg2->n30;
    pArg1->n32 = pArg2->n32;
    pArg1->n34 = pArg2->n34;
    pArg1->n35 = pArg2->n35;
    pArg1->t38 = pArg2->t38;
    void* pLocal1 = &pArg1->n50;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n50);
    void* pLocal2 = &pArg1->n78;
    sub_0000000140A5FCF0(pLocal2, &pArg2->n78);
    void* pLocal3 = &pArg1->n80;
    sub_000000014052EE20(pLocal3, &pArg2->n80);
    pArg1->t138 = pArg2->t138;
    pArg1->n1DC = pArg2->n1DC;
    pArg1->n1E0 = pArg2->n1E0;
    pArg1->n1E1 = pArg2->n1E1;
    pArg1->n1E2 = pArg2->n1E2;
    return pArg1;
}

// 0x0000000143EECFC0
void* sub_0000000143EECFC0(Object_143EECFC0* pArg1)
{
    sub_0000000143EECB40(&pArg1->n00);
    sub_0000000143EECA90(&pArg1->n18);
    sub_0000000143EEC940(&pArg1->n30);
    sub_0000000143EEC980(&pArg1->n58);
    sub_0000000143D3DD70((Object_143D3DD70*)(&pArg1->n80));
    pArg1->n84 = 0;
    pArg1->n86 = 0;
    pArg1->n88 = 0;
    pArg1->n8A = 1;
    pArg1->p90 = nullptr;
    sub_0000000143EECB70((Object_143EECB70*)(&pArg1->n98));
    pArg1->nD0 = 0;
    return pArg1;
}

// 0x0000000143EED370
void sub_0000000143EED370(Object_143EED370* pArg1)
{
    FreeBuffer_140366EE0(*(Buffer*)(&pArg1->n80));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n50));
}

// 0x0000000143EED3B0
void sub_0000000143EED3B0(Object_143EED3B0* pArg1)
{
    sub_0000000143EED310(&pArg1->n98);
    sub_0000000143C7BE80(&pArg1->n80);
    sub_0000000143EED290(&pArg1->n58);
    sub_00000001419A4210(&pArg1->n30);
    sub_0000000143EED2D0(&pArg1->n18);
    sub_0000000143EED2F0(&pArg1->n00);
}

// 0x0000000143EED720
void sub_0000000143EED720(Object_143EED720_1** pArg1, void* pArg2, int nArg3)
{
    Object_143EED720 tLocal1;
    sub_0000000143EECAC0(&tLocal1, (Object_143EECAC0*)(sub_0000000143F9B9D0(&(*pArg1)->n200)));
    if ((unsigned long long)(long long)nArg3 < (unsigned long long)sub_0000000143EEF8E0(&tLocal1) && nArg3 >= 0)
    {
        void* pLocal2 = sub_0000000143EEAF10(pArg2);
        if (pLocal2)
            sub_0000000143EF4AE0((Object_143EF4AE0*)pLocal2, (Object_143EF4AE0_1*)(sub_0000000143EED540(&tLocal1, (void*)(long long)nArg3)));
    }
    sub_0000000143EED2F0(&tLocal1);
}

// 0x0000000143EED970
void* sub_0000000143EED970(Object_143EED970_1** pArg1, void* pArg2, int nArg3)
{
    Object_143EED970 tLocal1;
    sub_0000000143EECAC0(&tLocal1, (Object_143EECAC0*)(sub_0000000143F9B9D0(&(*pArg1)->n200)));
    if ((unsigned long long)(long long)nArg3 < (unsigned long long)sub_0000000143EEF8E0(&tLocal1) && nArg3 >= 0)
    {
        (*pArg1)->Slot18(pArg2, sub_0000000143EED540(&tLocal1, (void*)(long long)nArg3));
        sub_0000000143EED2F0(&tLocal1);
        return pArg2;
    }
    sub_000000014040D610(pArg2, 0, 0, 0, 0);
    sub_0000000143EED2F0(&tLocal1);
    return pArg2;
}

// 0x0000000143EEE480
void* sub_0000000143EEE480(Object_143EEE480* pArg1)
{
    return pArg1->p878;
}

// 0x0000000143EEE4A0
void* sub_0000000143EEE4A0(Object_143EEE4A0* pArg1)
{
    return pArg1->p868;
}

// 0x0000000143EEE4C0
void* sub_0000000143EEE4C0(Object_143EEE4C0* pArg1)
{
    return pArg1->p888;
}

// 0x0000000143EEE590
void* sub_0000000143EEE590(Object_143EEE590* pArg1, void* pArg2)
{
    return Erase(&pArg1->nA0, pArg2);
}

// 0x0000000143EEE5D0
void sub_0000000143EEE5D0(Object_143EEE5D0* pArg1, int nArg2)
{
    pArg1->n308 = nArg2;
}

// 0x0000000143EEE5F0
void sub_0000000143EEE5F0(Object_143EEE5F0* pArg1, void* pArg2)
{
    pArg1->p300 = pArg2;
}

// 0x0000000143EEE9D0
void sub_0000000143EEE9D0(Object_143EEE9D0* pArg1)
{
    unsigned char nLocal1;
    sub_0000000143EEBBA0((Object_143EEBBA0*)(pArg1->p00), (Object_143EEE9D0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000143EEE920(pArg1);
}

// 0x0000000143EEEFB0
void sub_0000000143EEEFB0(void* pArg1, void* pArg2)
{
    Object_143EEEFB0_1* pLocal1 = (Object_143EEEFB0_1*)sub_00000001436E8960();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 488), 16);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143EED540, 0x0000000143EEDF00, 0x0000000143EEE2F0
