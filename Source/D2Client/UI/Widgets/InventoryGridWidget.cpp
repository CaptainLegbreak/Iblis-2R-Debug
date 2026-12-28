// Source/D2Client/UI/Widgets/InventoryGridWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 58 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cmath>
#include <intrin.h>
#include <new>
#include "D2Common/CmnRand.h"
#include "D2R/Records.h"
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140727580(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001408C1AD0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001408C1AD0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct D2FoundPlaceStrc;
struct D2InventoryStrc;
struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct D2UnitStrc;
struct Handler_1406013D0;
struct Interface_1408B86F0;
struct Interface_1408B8BB0;
struct Interface_1408B9690;
struct Interface_1408BAD80;
struct Interface_1408BC590;
struct Interface_1408BE920;
struct Interface_1408BF0E0;
struct Interface_1408BF370;
struct Interface_1408BF370_1;
struct Interface_1408BF7B0;
struct InventoryItemManager;
struct LootFilterString;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140357670_1;
struct Object_140357670_2;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_140357790_1;
struct Object_140384160_inBA480;
struct Object_140385240;
struct Object_14038C1A0;
struct Object_14038FF10;
struct Object_1403916E0_1;
struct Object_1403C3A70;
struct Object_14040D670;
struct Object_14040F410_1;
struct Object_14041CDC0_1;
struct Object_14041CDC0_2;
struct Object_14041CF60_1;
struct Object_14041CF60_2;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_140482AE0_1;
struct Object_140482AE0_2;
struct Object_140482AE0_4;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14055CFC0;
struct Object_14055CFC0_1;
struct Object_14055F7C0;
struct Object_140656C00;
struct Object_14069D990;
struct Object_14069E330;
struct Object_14069E350;
struct Object_140728670;
struct Object_14073D290;
struct Object_14074C0B0;
struct Object_14088CEF0;
struct Object_14088DBF0;
struct Object_14088DC80_2;
struct Object_14088DC80_3;
struct Object_14088DF50;
struct Object_14088E5E0_3;
struct Object_140890D60;
struct Object_140892700;
struct Object_140892700_1;
struct Object_1408B86F0_1;
struct Object_1408B86F0_2;
struct Object_1408B86F0_3;
struct Object_1408B86F0_4;
struct Object_1408B86F0_5;
struct Object_1408B86F0_6;
struct Object_1408B8BB0;
struct Object_1408B8BB0_1;
struct Object_1408B8BB0_3;
struct Object_1408B8BB0_4;
struct Object_1408B93D0;
struct Object_1408B93D0_1;
struct Object_1408B93D0_2;
struct Object_1408B93D0_3;
struct Object_1408B93D0_4;
struct Object_1408B93D0_5;
struct Object_1408B9690;
struct Object_1408B9690_1;
struct Object_1408B9690_2;
struct Object_1408B9690_3;
struct Object_1408B98A0;
struct Object_1408B98A0_1;
struct Object_1408B9910;
struct Object_1408B9910_1;
struct Object_1408B9990;
struct Object_1408B9990_1;
struct Object_1408B9F20;
struct Object_1408B9F20_1;
struct Object_1408BA040;
struct Object_1408BA090;
struct Object_1408BA220;
struct Object_1408BA220_1;
struct Object_1408BA3B0;
struct Object_1408BA3B0_1;
struct Object_1408BA480;
struct Object_1408BA480_1;
struct Object_1408BA480_2;
struct Object_1408BA480_3;
struct Object_1408BA480_4;
struct Object_1408BA480_5;
struct Object_1408BAA40;
struct Object_1408BAAC0;
struct Object_1408BAB90;
struct Object_1408BAD80;
struct Object_1408BAD80_1;
struct Object_1408BAD80_2;
struct Object_1408BAD80_3;
struct Object_1408BAD80_4;
struct Object_1408BAD80_5;
struct Object_1408BAD80_6;
struct Object_1408BAD80_7;
struct Object_1408BBF60;
struct Object_1408BC000;
struct Object_1408BC0F0;
struct Object_1408BC0F0_1;
struct Object_1408BC170;
struct Object_1408BC170_1;
struct Object_1408BC590;
struct Object_1408BC590_1;
struct Object_1408BC590_2;
struct Object_1408BC590_3;
struct Object_1408BC590_4;
struct Object_1408BC7F0;
struct Object_1408BC890;
struct Object_1408BC890_1;
struct Object_1408BC890_2;
struct Object_1408BC890_3;
struct Object_1408BC890_4;
struct Object_1408BC890_5;
struct Object_1408BC890_6;
struct Object_1408BC890_7;
struct Object_1408BC890_8;
struct Object_1408BC890_9;
struct Object_1408BD290;
struct Object_1408BD290_2;
struct Object_1408BD290_3;
struct Object_1408BDA30;
struct Object_1408BDA30_10;
struct Object_1408BDA30_11;
struct Object_1408BDA30_12;
struct Object_1408BDA30_13;
struct Object_1408BDA30_14;
struct Object_1408BDA30_15;
struct Object_1408BDA30_16;
struct Object_1408BDA30_17;
struct Object_1408BDA30_18;
struct Object_1408BDA30_19;
struct Object_1408BDA30_1;
struct Object_1408BDA30_1_inBC170;
struct Object_1408BDA30_20;
struct Object_1408BDA30_21;
struct Object_1408BDA30_22;
struct Object_1408BDA30_2;
struct Object_1408BDA30_3;
struct Object_1408BDA30_4;
struct Object_1408BDA30_5;
struct Object_1408BDA30_6;
struct Object_1408BDA30_7;
struct Object_1408BDA30_8;
struct Object_1408BDA30_9;
struct Object_1408BE5F0;
struct Object_1408BE5F0_1;
struct Object_1408BE5F0_2;
struct Object_1408BE5F0_3;
struct Object_1408BE5F0_4;
struct Object_1408BE920;
struct Object_1408BE920_1;
struct Object_1408BE920_2;
struct Object_1408BE920_3;
struct Object_1408BE920_4;
struct Object_1408BE920_5;
struct Object_1408BEE40_Arg1;
struct Object_1408BF020;
struct Object_1408BF0E0;
struct Object_1408BF0E0_1;
struct Object_1408BF0E0_2;
struct Object_1408BF0E0_3;
struct Object_1408BF0E0_4;
struct Object_1408BF0E0_5;
struct Object_1408BF300;
struct Object_1408BF370;
struct Object_1408BF370_1;
struct Object_1408BF370_2;
struct Object_1408BF370_3;
struct Object_1408BF370_4;
struct Object_1408BF7B0;
struct Object_1408BF7B0_1;
struct Object_1408C18A0;
struct Object_1408C1F90;
struct Object_1408C2290;
struct Object_1408C2380;
struct Object_1408C2400;
struct Object_1408C2400_1;
struct Object_1408C2770;
struct Object_1408C2770_1;
struct Object_1408C27C0;
struct Object_1408C27C0_1;
struct Object_1408C2890;
struct Object_1408C2890_1;
struct Object_1408C2960;
struct Object_1408C29C0;
struct Object_1408C2C60;
struct Object_1408C2CC0;
struct Object_1408C2D00;
struct Object_1408C2D20;
struct Object_1408C77A0_3;
struct Object_140A70680;
struct Object_140A74310;
struct Object_14158E890_2;
struct Object_1415B7850;
struct Object_1415E70C0;
struct Object_1415FD260;
struct Object_143EF3760;
struct Pair_1408B86F0;
struct PropertyStore;
struct Reported;
struct Reported_1;
struct Result_140335510;
struct StringView_1406013D0;
struct TipWidget_140603F60;
struct TypeField;
struct Values_1408B9690;
struct Values_1408BC590;
struct Values_1408BF0E0;
struct Values_1408BF7B0;
struct Values_1408C2400;
struct sub_000000014088DE60_Widget;
struct sub_00000001408BAB60_Object;


struct Buffer
{
    char _unk0x00[0x28];
};
struct D2FoundPlaceStrc
{
    ~D2FoundPlaceStrc();   // 0x00000001404C8680
    void* _unk0x00[1];
};
struct D2UIWidgetStrc
{
    Object_1408C77A0_3* pVTable;            // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                      // 0x88
    char _unk0x89[0xDF];
    int n168;                               // 0x168
    unsigned short* p170;                   // 0x170
    int n178;                               // 0x178
    unsigned char n17C;                     // 0x17C
    unsigned char n17D;                     // 0x17D
    int n180;                               // 0x180
    char _unk0x184[0xCC];
    Object_14038FF10* p250;                 // 0x250
    char _unk0x258[0x48];
    unsigned char n2A0;                     // 0x2A0
    void* p2A8;                             // 0x2A8
    void* p2B0;                             // 0x2B0
    char _unk0x2B8[0x28C];
    int n544;                               // 0x544
    char _unk0x548[0x40];
    Object_143EF3760* p588;                 // 0x588
    char _unk0x590[0x34];
    int n5C4;                               // 0x5C4
    char _unk0x5C8[0x68];
    unsigned char n630;                     // 0x630
    char _unk0x631[0x1];
    bool b632;                              // 0x632
    char _unk0x633[0x47];
    unsigned char n67A;                     // 0x67A
    char _unk0x67B[0x1B5];
    Object_14074C0B0* p830;                 // 0x830
    char _unk0x838[0x10];
    void* p848;                             // 0x848
    void* p850;                             // 0x850
    void* p858;                             // 0x858
    void* p860;                             // 0x860
    char _unk0x868[0x8];
    unsigned char n870;                     // 0x870
    char _unk0x871[0x2C7];
    unsigned char nB38;                     // 0xB38
    char _unk0xB39[0xCF];
    int nC08;                               // 0xC08
    int nC0C;                               // 0xC0C
    int nC10;                               // 0xC10
    int nC14;                               // 0xC14
    char _unk0xC18[0x174];
    int nD8C;                               // 0xD8C
};
struct Interface_1408B86F0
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
    virtual void vf17(void*);
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void* vf25(void*);
};
struct Interface_1408B8BB0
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
    virtual void* vf24(void*, void*);
};
struct Interface_1408B9690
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
    virtual void* vf31(void*, Values_1408B9690, void*);
};
struct Interface_1408BAD80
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
    virtual void* vf25(void*);
    virtual void vf26(void*);
    virtual void vf27(void*, unsigned char);
};
struct Interface_1408BC590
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
    virtual bool vf18(void*);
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
    virtual void* vf31(void*, Values_1408BC590, void*);
};
struct Interface_1408BE920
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
    virtual void vf20(void*);
};
struct Interface_1408BF0E0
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
    virtual void* vf25(const Values_1408BF0E0&);
};
struct Interface_1408BF370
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
    virtual void vf16(void*, void*);
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24(void*, void*);
    virtual void* vf25(void*);
};
struct Interface_1408BF370_1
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
struct Interface_1408BF7B0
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
    virtual void vf17(void*);
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void* vf25(const Values_1408BF7B0&);
};
class InventoryItemManager
{
public:
    static void* GetItemInCursor();   // 0x000000014054CA80
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Object_140384160_inBA480
{
    Object_140384160_inBA480(void*);   // 0x0000000140384160
    Object_140384160_inBA480(const Object_140384160_inBA480&);
    int _unk0x00[3];
};
struct Object_14038C1A0
{
    char _unk0x00[0x28];
};
struct Object_14069D990
{
    Object_14069D990(unsigned char);   // 0x000000014069D990
    Object_14069D990(const Object_14069D990&);
    void* _unk0x00[1];
};
struct Object_14069E330
{
    void sub_00000001415B0FE0(Object_1403916E0_1*);   // 0x00000001415B0FE0
    void* _unk0x00[1];
};
struct Object_14088CEF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x5D0];
    unsigned char n5D8;                     // 0x5D8
    char _unk0x5D9[0xF];
    unsigned char n5E8;                     // 0x5E8
    char _unk0x5E9[0xF];
    unsigned char n5F8;                     // 0x5F8
    char _unk0x5F9[0x1F];
    int n618;                               // 0x618
    float f61C;                             // 0x61C
    float f620;                             // 0x620
    unsigned char n624;                     // 0x624
    unsigned char n625;                     // 0x625
    unsigned char n626;                     // 0x626
    char _unk0x627[0x1];
    unsigned char n628;                     // 0x628
    char _unk0x629[0x7];
    unsigned char n630;                     // 0x630
    unsigned char n631;                     // 0x631
    unsigned char n632;                     // 0x632
    unsigned char n633;                     // 0x633
    unsigned char n634;                     // 0x634
    char _unk0x635[0xB];
    unsigned char n640;                     // 0x640
    char _unk0x641[0x57];
    unsigned char n698;                     // 0x698
    char _unk0x699[0x37];
    unsigned char n6D0;                     // 0x6D0
};
struct Object_1408B86F0_1
{
    char _unk0x00[0x1BC];
    unsigned char n1BC;                 // 0x1BC
};
struct Object_1408B86F0_2
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x67];
    int n5C0;                           // 0x5C0
    char _unk0x5C4[0xC];
    void* p5D0;                         // 0x5D0
    unsigned char n5D8;                 // 0x5D8
    char _unk0x5D9[0x1F];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x1F];
    int n618;                           // 0x618
    char _unk0x61C[0x17];
    unsigned char n633;                 // 0x633
};
struct Object_1408B86F0_3
{
    void* p00;                          // 0x00
};
struct Object_1408B86F0_4
{
    float f00;                          // 0x00
};
struct Object_1408B86F0_5
{
    float f00;                          // 0x00
};
struct Object_1408B86F0_6
{
    float f00;                          // 0x00
};
struct Object_1408B8BB0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408B8BB0_1
{
    char _unk0x00[0x630];
    unsigned char n630;                 // 0x630
};
struct Object_1408B8BB0_3
{
    void* _unk0x00[2];
};
struct Object_1408B8BB0_4
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_1408B93D0
{
    char _unk0x00[0x90];
};
struct Object_1408B93D0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_1408B93D0_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x5];
    unsigned char n19;                      // 0x19
};
struct Object_1408B93D0_3
{
    char _unk0x00[0x90];
};
struct Object_1408B93D0_4
{
    char _unk0x00[0x90];
};
struct Object_1408B93D0_5
{
    char _unk0x00[0x90];
};
struct Object_1408B9690
{
    void* _unk0x00[2];
};
struct Object_1408B9690_1
{
    char _unk0x00[0x628];
    int n628;                           // 0x628
    int n62C;                           // 0x62C
};
struct Object_1408B9690_2
{
    long long _unk0x00[2];
};
struct Object_1408B9690_3
{
    void* _unk0x00[3];
};
struct Object_1408B98A0
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
};
struct Object_1408B98A0_1
{
    void* p00;                          // 0x00
};
struct Object_1408B9910
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408B9910_1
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
    virtual void Slot17(void*);
};
struct Object_1408B9990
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
    virtual bool Slot18(void*);
};
struct Object_1408B9990_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408B9F20
{
    char _unk0x00[0x630];
    unsigned char n630;                     // 0x630
};
struct Object_1408B9F20_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408BA040
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408BA090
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
    virtual void* Slot25(void*);
    char _unk0x08[0x628];
    unsigned char n630;                     // 0x630
};
struct Object_1408BA220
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
    virtual void* Slot25(void*);
};
struct Object_1408BA220_1
{
    void* _unk0x00[2];
};
struct Object_1408BA3B0
{
    char _unk0x00[0x630];
    unsigned char n630;                     // 0x630
};
struct Object_1408BA3B0_1
{
    void* _unk0x00[3];
};
struct Object_1408BA480
{
    char _unk0x00[0x630];
    unsigned char n630;                 // 0x630
    unsigned char n631;                 // 0x631
};
struct Object_1408BA480_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_1408BA480_2
{
    void* _unk0x00[5];
};
struct Object_1408BA480_3
{
    void* _unk0x00[5];
};
struct Object_1408BA480_4
{
    void* _unk0x00[5];
};
struct Object_1408BA480_5
{
    void* _unk0x00[5];
};
struct Object_1408BAA40
{
    char _unk0x00[0x631];
    unsigned char n631;                     // 0x631
};
struct Object_1408BAAC0
{
    char _unk0x00[0x632];
    unsigned char n632;                 // 0x632
};
struct Object_1408BAB90
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1408BAD80
{
    char _unk0x00[0x630];
    unsigned char n630;                 // 0x630
};
struct Object_1408BAD80_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
};
struct Object_1408BAD80_2
{
    long long _unk0x00[3];
};
struct Object_1408BAD80_3
{
    long long _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_1408BAD80_4
{
    unsigned char n00;                  // 0x00
    unsigned int n01;                   // 0x01
    int n05;                            // 0x05
    int n09;                            // 0x09
    unsigned short n0D;                 // 0x0D
    unsigned short n0F;                 // 0x0F
    unsigned short n11;                 // 0x11
    unsigned short n13;                 // 0x13
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    bool n17;                           // 0x17
};
#pragma pack(pop)
struct Object_1408BAD80_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
};
struct Object_1408BAD80_6
{
    Object_1408BAD80_6() = default;
    Object_1408BAD80_6(int, int, int);
    long long _unk0x00[17];
};
struct Object_1408BAD80_7
{
    Object_1408BAD80_7(Object_1408BAD80_6, Object_1408BAD80_6);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_1408BBF60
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
    virtual void* Slot25(void*);
    char _unk0x08[0x5B8];
    int n5C0;                               // 0x5C0
};
struct Object_1408BC000
{
    void* _unk0x00[2];
};
struct Object_1408BC0F0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    char _unk0x38[0x5F8];
    unsigned char n630;                     // 0x630
};
struct Object_1408BC0F0_1
{
    void* _unk0x00[2];
};
struct Object_1408BC170
{
    char _unk0x00[0x10];
};
struct Object_1408BC170_1
{
    char _unk0x00[0xD1];
    unsigned char nD1;                      // 0xD1
    char _unk0xD2[0x72];
    unsigned char n144;                     // 0x144
    char _unk0x145[0x11B];
};
struct Object_1408BC590
{
    void* p00;                          // 0x00
};
struct Object_1408BC590_1
{
    Object_1408BC590_1() = default; Object_1408BC590_1(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_1408BC590_2
{
    void* _unk0x00[2];
};
struct Object_1408BC590_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408BC590_4
{
    void* _unk0x00[3];
};
struct Object_1408BC7F0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408BC890
{
    char _unk0x00[0x630];
    unsigned char n630;                 // 0x630
};
struct Object_1408BC890_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408BC890_2
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_1408BC890_3
{
    void* _unk0x00[2];
};
struct Object_1408BC890_4
{
    void* _unk0x00[2];
};
struct Object_1408BC890_5
{
    void* _unk0x00[2];
};
struct Object_1408BC890_6
{
    void* _unk0x00[2];
};
struct Object_1408BC890_7
{
    void* _unk0x00[6];
};
struct Object_1408BC890_8
{
    void* _unk0x00[2];
};
struct Object_1408BC890_9
{
    long long _unk0x00[5];
};
struct Object_1408BD290
{
    char _unk0x00[0x630];
    unsigned char n630;                 // 0x630
};
struct Object_1408BD290_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408BD290_3
{
    void* _unk0x00[3];
};
struct Object_1408BDA30
{
    void* _unk0x00[2];
};
struct Object_1408BDA30_1
{
    char _unk0x00[0x630];
    unsigned char n630;                     // 0x630
};
struct Object_1408BDA30_10
{
    void* _unk0x00[2];
};
struct Object_1408BDA30_11
{
    void* _unk0x00[2];
};
struct Object_1408BDA30_12
{
    void* _unk0x00[2];
};
struct Object_1408BDA30_13
{
    void* _unk0x00[2];
};
struct Object_1408BDA30_14
{
    void* _unk0x00[2];
};
struct Object_1408BDA30_15
{
    void* _unk0x00[2];
};
struct Object_1408BDA30_16
{
    void* _unk0x00[2];
};
struct Object_1408BDA30_17
{
    void* _unk0x00[2];
};
struct Object_1408BDA30_18
{
    void* _unk0x00[2];
};
struct Object_1408BDA30_19
{
    void* _unk0x00[2];
};
struct Object_1408BDA30_1_inBC170
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
    char _unk0x559[0xD8];
    unsigned char n631;                     // 0x631
    unsigned char n632;                     // 0x632
};
struct Object_1408BDA30_2
{
    void* _unk0x00[2];
};
struct Object_1408BDA30_20
{
    void* _unk0x00[2];
};
struct Object_1408BDA30_21
{
    void* _unk0x00[2];
};
struct Object_1408BDA30_22
{
    void* _unk0x00[2];
};
struct Object_1408BDA30_3
{
    void* _unk0x00[2];
};
struct Object_1408BDA30_4
{
    void* _unk0x00[2];
};
struct Object_1408BDA30_5
{
    void* _unk0x00[2];
};
struct Object_1408BDA30_6
{
    void* _unk0x00[2];
};
struct Object_1408BDA30_7
{
    void* _unk0x00[2];
};
struct Object_1408BDA30_8
{
    void* _unk0x00[2];
};
struct Object_1408BDA30_9
{
    char _unk0x00[0x8];
};
struct Object_1408BE5F0
{
    void* p00;                          // 0x00
};
struct Object_1408BE5F0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408BE5F0_2
{
    void* p00;                          // 0x00
};
struct Object_1408BE5F0_3
{
    char _unk0x00[0x628];
    int n628;                           // 0x628
    int n62C;                           // 0x62C
};
struct Object_1408BE5F0_4
{
    void* p00;                          // 0x00
};
struct Object_1408BE920
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408BE920_1
{
    char _unk0x00[0x5E8];
    unsigned char n5E8;                 // 0x5E8
    char _unk0x5E9[0x3D];
    unsigned char n626;                 // 0x626
    char _unk0x627[0x1];
    void* p628;                         // 0x628
};
struct Object_1408BE920_2
{
    Object_1408BE920_2() = default; Object_1408BE920_2(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1408BE920_3
{
    double f00;                         // 0x00
};
struct Object_1408BE920_4
{
    long long n00;                      // 0x00
};
struct Object_1408BE920_5
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x2F];
    unsigned char n90;                  // 0x90
};
struct Object_1408BEE40_Arg1
{
    float f00;
    float f04;
};
struct Object_1408BF020
{
    char _unk0x00[0x61C];
    float f61C;                             // 0x61C
    float f620;                             // 0x620
    unsigned char n624;                     // 0x624
};
struct Object_1408BF0E0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408BF0E0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1408BF0E0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408BF0E0_3
{
    void* p00;                          // 0x00
};
struct Object_1408BF0E0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408BF0E0_5
{
    void* p00;                          // 0x00
};
struct Object_1408BF300
{
    char _unk0x00[0x630];
    unsigned char n630;                     // 0x630
};
struct Object_1408BF370
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408BF370_1
{
    char _unk0x00[0x628];
    int n628;                           // 0x628
    int n62C;                           // 0x62C
    char _unk0x630[0x4];
    float f634;                         // 0x634
    float f638;                         // 0x638
    char _unk0x63C[0x4];
    unsigned char n640;                 // 0x640
    char _unk0x641[0x8F];
    unsigned char n6D0;                 // 0x6D0
};
struct Object_1408BF370_2
{
    Object_1408BF370_2() = default; Object_1408BF370_2(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1408BF370_3
{
    long long _unk0x00[5];
};
struct Object_1408BF370_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408BF7B0
{
    char _unk0x00[0x1BC];
    unsigned char n1BC;                 // 0x1BC
};
struct Object_1408BF7B0_1
{
    char _unk0x00[0x698];
    unsigned char n698;                 // 0x698
};
struct Object_1408C18A0
{
    int n00;                                // 0x00
    float f04;                              // 0x04
};
struct Object_1408C1F90
{
    int n00;                                // 0x00
    float f04;                              // 0x04
};
struct Object_1408C2290
{
    void* p00;                              // 0x00
    char _unk0x08[0x5D0];
    unsigned char n5D8;                     // 0x5D8
    char _unk0x5D9[0xF];
    unsigned char n5E8;                     // 0x5E8
    char _unk0x5E9[0xF];
    unsigned char n5F8;                     // 0x5F8
    char _unk0x5F9[0x47];
    unsigned char n640;                     // 0x640
    char _unk0x641[0x57];
    unsigned char n698;                     // 0x698
    char _unk0x699[0x37];
    unsigned char n6D0;                     // 0x6D0
};
struct Object_1408C2380
{
    char _unk0x00[0x10];
};
struct Object_1408C2400
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_1408C2400_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
struct Object_1408C2770
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408C2770_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408C27C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408C27C0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408C2890
{
    unsigned char n00;                  // 0x00
};
struct Object_1408C2890_1
{
    Object_1408C2890* p00;              // 0x00
};
struct Object_1408C2960
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408C29C0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_1408C2C60
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_1408C2CC0
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
};
struct Object_1408C2D00
{
    char _unk0x00[0x145];
    bool b145;                              // 0x145
};
struct Object_1408C2D20
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
};
struct Object_1415E70C0
{
    char _unk0x00[0x548];
    int n548;                               // 0x548
    char _unk0x54C[0x8C];
    unsigned char n5D8;                     // 0x5D8
    char _unk0x5D9[0x1F];
    unsigned char n5F8;                     // 0x5F8
    char _unk0x5F9[0x2C];
    unsigned char n625;                     // 0x625
};
struct Pair_1408B86F0
{
    int nX;                             // 0x00
    int nY;                             // 0x04
};
struct Reported
{
    char n00;                               // 0x00
    char _unk0x01[0x87];
    char n88;                               // 0x88
    char _unk0x89[0x47F];
    char n508;                              // 0x508
    char _unk0x509[0x32F];
    char n838;                              // 0x838
    char aUnknown839[7];                    // 0x839
    char n840;                              // 0x840
    char _unk0x841[0x51B];
    char nD5C;                              // 0xD5C
};
struct Reported_1
{
    char aUnknown00[4];                     // 0x00
    char n04;                               // 0x04
};
struct Result_140335510
{
    ~Result_140335510();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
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
struct Values_1408B9690
{
    int n0;
    int n1;
};
struct Values_1408BC590
{
    int n0;
    int n1;
};
struct Values_1408BF0E0
{
    int n0;
    int n1;
};
struct Values_1408BF7B0
{
    int n0;
    int n1;
};
struct Values_1408C2400
{
    float& operator[](const int&);   // 0x00000001408C2400
};
struct sub_00000001408BAB60_Object
{
    char _unk0x000[0x632];
    bool bFlag632;                                   // +0x632
};
struct sub_00000001408C21F0
{
    sub_00000001408C21F0(void*);   // 0x00000001408C21F0
    ~sub_00000001408C21F0();   // 0x00000001408C2350
    void* _unk0x00[1];
};

extern unsigned char g_0000000145CA8A8B;   // 0x0000000145CA8A8B
extern char g_0000000149E8FF44[];   // 0x0000000149E8FF44
extern char g_0000000145CA8CFC[];   // 0x0000000145CA8CFC
extern char g_0000000145CA8B0F[];   // 0x0000000145CA8B0F
extern char g_0000000145CA8B2F[];   // 0x0000000145CA8B2F
extern int g_0000000149E80F18;   // 0x0000000149E80F18
extern char g_0000000145CA8BAF[];   // 0x0000000145CA8BAF
extern char g_0000000145CA8C2F[];   // 0x0000000145CA8C2F
extern char g_0000000145CA8C4F[];   // 0x0000000145CA8C4F
extern char g_0000000145CA8CCF[];   // 0x0000000145CA8CCF
extern char g_0000000145CA8CF3[];   // 0x0000000145CA8CF3
extern char g_0000000145CA8CFA[];   // 0x0000000145CA8CFA
extern char g_0000000145CA8CFB[];   // 0x0000000145CA8CFB
extern char g_0000000145CAE190[];   // 0x0000000145CAE190
extern char g_0000000145CA899F[];   // 0x0000000145CA899F
extern char g_000000014998D608[];   // 0x000000014998D608
extern char g_000000014998D648[];   // 0x000000014998D648

namespace By_BAD80
{
Object_1408BAD80_6 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}


void sub_00000001408C2890(Object_1408C2890_1* pArg1, ...);
static float sub_00000001408C2960(void*** pArg1, int nArg2, int nArg3);
void sub_00000001408C29C0(Object_1408C29C0** pArg1, ...);


// 0x00000001408B86F0
void sub_00000001408B86F0(Object_1408B86F0_2* pArg1)
{
    if (*(unsigned char*)g_0000000149E8FF44)
    {
        *(unsigned char*)g_0000000149E8FF44 = 0;
        D2SeedStrc* pSeed = (D2SeedStrc*) UNITS_GetSeed(UnitGetControl(UnitGetControlIndex()));
        Pair_1408B86F0 tSize;
        ((Interface_1408B86F0*)pArg1)->vf17(&tSize);
        Pair_1408B86F0 tPos;
        tPos.nX = sub_0000000140491090(pSeed, tSize.nX);
        tPos.nY = sub_0000000140491090(pSeed, tSize.nY);
        Object_1408B86F0_1* pLocal2 = (Object_1408B86F0_1*)((Interface_1408B86F0*)pArg1)->vf25(&tPos);
        if (pLocal2)
        {
            pLocal2->n1BC = 1;
        }
    }
    void* pLocal3 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    if (!pLocal3)
    {
        return;
    }
    sub_00000001403965F0(&pArg1->n558);
    if (sub_00000001408C26E0(&pArg1->n5D8))
    {
        void* pLocal4 = (void*)TIME_GetNanoseconds();
        void* pLocal5 = sub_000000014037A6E0(pLocal4, ((Object_1408B86F0_3*)sub_00000001408C2700(&pArg1->n5D8))->p00);
        long long nLocal6 = (long long)pLocal5 / 0xF4240;
        if (nLocal6 >= (long long)pArg1->n618)
        {
            void* pLocal7 = sub_0000000140536350();
            if (!pLocal7)
            {
                float fLocal13 = (*(Values_1408C2400*)&pArg1->n5F8)[1] - (*(Values_1408C2400*)&pArg1->n5F8)[0];
                float fLocal19 = (*(Values_1408C2400*)&pArg1->n5F8)[3] - (*(Values_1408C2400*)&pArg1->n5F8)[2];
                sub_00000001408BE920((Object_1408BE920_1*)pArg1, fLocal19, fLocal13);
            }
            sub_00000001408C31C0(&pArg1->n5F8);
            sub_00000001408C2380(&pArg1->n5D8, g_0000000145CA8A8B);
        }
    }
    void* pLocal20 = sub_000000014088DC80((Object_14088DC80_2*)pArg1, 0);
    if (pLocal20)
    {
        void* pLocal21 = UnitGetInventoryEx((UNIT*)pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 98);
        if ((pLocal21 && INVENTORYHasItemTest(pLocal21, pLocal20)) || sub_00000001404032B0(22))
        {
            char aLocal23[16];
            void* pLocal22 = aLocal23;
            void* pLocal24 = sub_00000001407279C0(pLocal22, g_0000000145CA8A8B);
            unsigned char nLocal25 = pArg1->n633;
            int nLocal26 = pArg1->n5C0;
            void* pLocal27 = pArg1->p5D0;
            char aLocal28[40];
            String_000000014005D040(&pArg1->n558, sub_00000001408AF790(aLocal28, pLocal3, pLocal27, pLocal20, nLocal26, 1, nLocal25, 0, pLocal24));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)aLocal28);
        }
    }
    sub_00000001408BF7B0((Object_1408BF7B0_1*)pArg1, 0);
    sub_000000014088D060((D2UIWidgetStrc*)pArg1);
}

// 0x00000001408B8BB0
void sub_00000001408B8BB0(Object_1408B8BB0_1* pArg1)
{
    void* pLocal1 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    if (!pLocal1 || !UnitGetControl(UnitGetControlIndex()))
    {
        return;
    }
    Object_1408B8BB0 tLocal3;
    void* pLocal2 = sub_000000014088DC80((Object_14088DC80_2*)pArg1, (Object_14088DC80_3*)(&tLocal3));
    unsigned char nLocal4 = 0;
    void* pLocal5 = UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 125);
    if (pLocal5)
    {
        void* pLocal6 = UnitGetControl(UnitGetControlIndex());
        void* pLocal7 = INVENTORYGetHandItem((D2InventoryStrc*)UnitGetInventoryEx((UNIT*)pLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 129));
        bool nLocal8 = pLocal1 == pLocal6 || sub_00000001405526A0((UNIT*)pLocal1);
        bool nLocal9 = tLocal3.n00 >= 0 && tLocal3.n04 >= 0 && (!pLocal7 || nLocal8);
        bool nLocal10 = (sub_00000001415E72B0(pArg1) || sub_00000001415E72F0((D2UIWidgetStrc*)pArg1)) && !sub_00000001408AD040();
        void* pLocal11 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal5);
        for (; pLocal11; pLocal11 = ItemGetNextItem((UNIT*)pLocal11))
        {
            if (sub_0000000140A725A0((UNIT*)pLocal11) == 1 && ItemGetInvPage((UNIT*)pLocal11) == pArg1->n630)
            {
                nLocal4 = 1;
                void* pLocal12;
                ((Interface_1408B8BB0*)pArg1)->vf24(&pLocal12, pLocal11);
                if (pLocal11 == pLocal2 && nLocal9 && sub_00000001408BD840(pArg1) && !sub_0000000140698380() && nLocal10)
                {
                    sub_00000001408BC590(pArg1, (Object_1408BC590*)(&pLocal12), pLocal11, 1);
                    sub_000000014088EA30(pArg1, pLocal11);
                    sub_000000014088E5E0((Object_14088E5E0_3*)pArg1, (UNIT*)pLocal11);
                }
                else
                {
                    void* pLocal13 = sub_0000000140536350();
                    bool nLocal14 = sub_0000000140536D40() == 5 && pLocal11 == pLocal13;
                    if (sub_0000000140A42910((UNIT*)pLocal11, (UNIT*)pLocal6, 0, 0, 0, 0, 0) && !nLocal14 && !sub_00000001406509C0(pLocal11) && ITEMS_CanBeEquipped(pLocal11))
                    {
                        if (!ITEMSDataTestFlagsDebug((UNIT*)pLocal11, 16, 156, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp"))
                        {
                            sub_00000001408BC590(pArg1, (Object_1408BC590*)(&pLocal12), pLocal11, 4);
                        }
                        else
                        {
                            int nLocal15 = UnitGetClassEx((UNIT*)pLocal11, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 162);
                            unsigned char nLocal16 = UnitGetGameVersion((UNIT const*)pLocal11);
                            D2ItemsTxt* pLocal17 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal16, nLocal15);
                            sub_00000001408BC590(pArg1, (Object_1408BC590*)(&pLocal12), pLocal11, pLocal17->n13A && sub_00000001408BD760(pArg1, pLocal17) ? 0 : 2);
                        }
                    }
                    else
                    {
                        sub_00000001408BC590(pArg1, (Object_1408BC590*)(&pLocal12), pLocal11, 0);
                    }
                    sub_000000014088EA30(pArg1, pLocal11);
                }
            }
        }
        bool nLocal18 = pArg1->n630 != 255 && pArg1->n630 != 1;
        bool nLocal19 = UnitGetType((UNIT*)pLocal1) != 1;
        if (nLocal18 && nLocal19 && pLocal7 && nLocal9)
        {
            if (sub_0000000140698380())
            {
                if (pLocal2)
                {
                    Object_1408B8BB0_3 tLocal20;
                    sub_00000001408BC590(pArg1, (Object_1408BC590*)(((Interface_1408B8BB0*)pArg1)->vf24(&tLocal20, pLocal2)), pLocal2, 0);
                }
            }
            else
            {
                void* pLocal21 = 0;
                int nLocal22 = sub_00000001409F8DC0((UNIT*)pLocal1, pArg1->n630, !sub_000000014036B040());
                int nLocal23;
                if (INVENTORY_CanItemBePlaced((Object_140A74310*)pLocal5, (UNIT*)pLocal7, tLocal3.n00, tLocal3.n04, nLocal22, (UNIT**)(&pLocal21), &nLocal23, pArg1->n630))
                {
                    sub_00000001408BC590(pArg1, (Object_1408BC590*)(&tLocal3), pLocal7, 1);
                }
                else
                {
                    void* pLocal24 = 0;
                    unsigned char nLocal25 = INVENTORY_CanItemsBeExchanged((Object_140A74310*)pLocal5, (UNIT*)pLocal7, tLocal3.n00, tLocal3.n04, nLocal22, (UNIT**)(&pLocal24), pArg1->n630, 1) ? true : false;
                    int nLocal26;
                    unsigned char nLocal27;
                    if (pLocal24 && (nLocal25 || (nLocal26 = UnitGetClassEx((UNIT*)pLocal24, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 209), nLocal27 = UnitGetGameVersion((UNIT const*)pLocal24), ((Object_1408B8BB0_4*)DataTables_GetItemsTxt(nLocal27, nLocal26))->n80 == 0x20786F62)))
                    {
                        void* pLocal28;
                        ((Interface_1408B8BB0*)pArg1)->vf24(&pLocal28, pLocal24);
                        sub_00000001408BC590(pArg1, (Object_1408BC590*)(&pLocal28), pLocal24, 3);
                    }
                    else
                    {
                        sub_00000001408BC590(pArg1, (Object_1408BC590*)(&tLocal3), pLocal7, 0);
                    }
                }
            }
        }
    }
    if (!sub_00000001408AD040())
    {
        sub_00000001408BC170((Object_1408BDA30_1*)pArg1, (UNIT*)pLocal2);
    }
    sub_00000001415E69A0((TipWidget_140603F60*)pArg1);
}

// 0x00000001408B93D0
void sub_00000001408B93D0(D2UIWidgetStrc* pArg1, Object_1408B93D0_1* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_1408B93D0 tLocal2;
    PropertyStore* pLocal3;
    Object_1408B93D0_1* pLocal4;
    if (sub_0000000140336790() && (pLocal4 = pArg2, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal2, (void*)"InputMessage", (void*)12))) && !sub_000000014158EA50() && !(pLocal3 = UISystem::GetPropertyStore(), sub_000000014040C970(pLocal3, (void*)0x182055E62062653)))
    {
        Object_1408B93D0_2* pLocal5 = (Object_1408B93D0_2*)sub_0000000140699530(pArg2);
        void* pLocal6 = &pArg2->n88;
        Object_1408B93D0_3 tLocal7;
        bool bLocal8 = sub_00000001403670A0(pLocal6, sub_000000014035B680_Arg(&tLocal7, (void*)"ControllerActionBegin", (void*)21));
        Object_1408B93D0_4 tLocal9;
        Object_1408B93D0_5 tLocal10;
        void* pLocal11;
        void* pLocal12;
        if (sub_00000001415E72F0(pArg1) && ((pLocal12 = &pArg2->n88, sub_00000001403670A0(pLocal12, sub_000000014035B680_Arg(&tLocal10, (void*)"ControllerActionBegin", (void*)21))) || (pLocal11 = &pArg2->n88, sub_00000001403670A0(pLocal11, sub_000000014035B680_Arg(&tLocal9, (void*)"ControllerActionEnd", (void*)19)))))
        {
            if (pLocal5->n10 == 2)
                pArg1->b632 = bLocal8;
            else
            {
                void* pLocal13;
                unsigned char nLocal14;
                if (pLocal5->n10 == 4 && bLocal8 && pLocal5->n19 && (nLocal14 = pArg1->n630, (pLocal13 = sub_000000014088DBF0((Object_14088DBF0*)pArg1), sub_0000000140551FE0((UNIT*)pLocal13, nLocal14))))
                    sub_0000000140552100(pArg1->n5C4, pArg1->n630);
            }
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_000000014088D0B0(pArg1, pArg2);
}

// 0x00000001408B9690
void* sub_00000001408B9690(Object_1408B9690_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1408B9690 tLocal1;
    sub_000000014041BE00(&tLocal1);
    if (*(int*)&pArg3 != -1 && *(int*)((char*)&pArg3 + 4) != -1)
    {
#line 279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp"
        BC_ASSERT_HAND(*(int*)&pArg3 >= 0 && *(int*)&pArg3 < pArg1->n628, (&c0 = *(const Reported*)(&pArg3)), "elementIndex.x >= 0 && elementIndex.x < m_cellCount.x", "\"Cell X index %d out of range.\"", ((bool(*)(D2AssertSite*, const char*, const void*))sub_00000001408C1990), "Cell X index %d out of range.", &c0.n00);
#line 280 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp"
        BC_ASSERT_HAND(*(int*)((char*)&pArg3 + 4) >= 0 && *(int*)((char*)&pArg3 + 4) < pArg1->n62C, (&c0 = *(const Reported_1*)(&pArg3)), "elementIndex.y >= 0 && elementIndex.y < m_cellCount.y", "\"Cell Y index %d out of range.\"", ((bool(*)(D2AssertSite*, const char*, const void*))sub_00000001408C1990), "Cell Y index %d out of range.", &c0.n04);
        Object_1408B9690_3 tLocal2;
        *(Object_1408B9690_2*)(&tLocal1) = *(Object_1408B9690_2*)((Interface_1408B9690*)pArg1)->vf31(&tLocal2, Values_1408B9690{ 1, 1 }, pArg3);
        void* pLocal4;
        void* pLocal3 = sub_00000001408C2770((Object_1408C2770_1*)sub_00000001408BC7F0(pArg1, (Object_1408BC7F0*)(&pLocal4)), 1);
        void* pLocal5 = ((void*(*)(Object_1403916E0_1*))sub_00000001403916E0)((Object_1403916E0_1*)(&pLocal3));
        void* pLocal6 = sub_0000000140531CE0(&pLocal5, 2.0f);
        void* pLocal8;
        void* pLocal7 = ((void*(*)(Object_14041CDC0_1*, Object_14041CDC0_2*))sub_000000014041CDC0)((Object_14041CDC0_1*)(&pLocal6), (Object_14041CDC0_2*)((void*(*)(Object_140892700*, Object_140892700_1*))sub_0000000140892700)((Object_140892700*)pArg1, (Object_140892700_1*)(&pLocal8)));
        void* pLocal9 = ((void*(*)(Object_14040F410_1*))sub_000000014040F410)((Object_14040F410_1*)(&pLocal7));
        void* pLocal11;
        void* pLocal10 = ((void*(*)(Object_1403576C0_1*, Object_1403576C0_2*))sub_00000001403576C0)((Object_1403576C0_1*)sub_000000014041E570((Object_14041E570_1*)(&tLocal1), (Object_14041E570*)(&pLocal11)), (Object_1403576C0_2*)(&pLocal9));
        sub_0000000140728670((Object_140728670*)(&tLocal1), pLocal10);
    }
    *(Object_1408B9690_2*)pArg2 = *(Object_1408B9690_2*)(&tLocal1);
    return pArg2;
}

// 0x00000001408B98A0
void* sub_00000001408B98A0(Object_1408B98A0* pArg1, Object_1408B98A0_1* pArg2)
{
    void* pLocal1;
    sub_00000001408BC7F0(pArg1, (Object_1408BC7F0*)(&pLocal1));
    void* pLocal2 = sub_0000000140357670(&pArg1->n628, &pLocal1);
    pArg2->p00 = sub_00000001408C27C0((Object_1408C27C0_1*)(&pLocal2), 1);
    return pArg2;
}

// 0x00000001408B9910
bool sub_00000001408B9910(Object_1408B9910_1* pArg1, void* pArg2)
{
    Object_1408B9910 tLocal1;
    pArg1->Slot17(&tLocal1);
    return (int)pArg2 >= 0 && (int)pArg2 < tLocal1.n00 && *(int*)((char*)&pArg2 + 4) >= 0 && *(int*)((char*)&pArg2 + 4) < tLocal1.n04;
}

// 0x00000001408B9990
void* sub_00000001408B9990(Object_1408B9990* pArg1, Object_1408B9990_1* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_00000001408BE5F0((Object_1408BE5F0_3*)pArg1, (Object_1408BE5F0_4*)(&pLocal1), pArg3);
    Object_1408B9990_1* pLocal2;
    if (pArg1->Slot18(pLocal1))
    {
        void* pLocal3 = pLocal1;
        pLocal2 = (Object_1408B9990_1*)(&pLocal3);
    }
    else
    {
        Object_1408B9990_1 tLocal4;
        tLocal4.n00 = -1;
        tLocal4.n04 = -1;
        pLocal2 = &tLocal4;
    }
    Object_1408B9990_1* pLocal5 = pLocal2;
    *pArg2 = *pLocal5;
    return pArg2;
}

// 0x00000001408B9A40
void* sub_00000001408B9A40()
{
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("InventoryItemWidget")[0] == '\0' || sub_00000001415A73B0((void*)"InventoryItemWidget"), "(\"InventoryItemWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"InventoryItemWidget\")", "TypeDesc for base type '" "InventoryItemWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "cellCount", 4, 1576, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "directionBufferMilliseconds", TYPE_NONE(0), 1560, nullptr, 4, -1, -1 },
        { "angleWeight", TYPE_NONE(2), 1564, nullptr, 4, -1, -1 },
        { "distanceWeight", TYPE_NONE(2), 1568, nullptr, 4, -1, -1 },
        { "useExponentialWeights", TYPE_NONE(1), 1572, nullptr, 1, -1, -1 },
        { "useExactAngleFocusing", TYPE_NONE(1), 1573, nullptr, 1, -1, -1 },
        { "focusCenterOfItems", TYPE_NONE(1), 1574, nullptr, 1, -1, -1 },
        { "chronicleFlourishOffset", 4, 1588, TYPE_OF("bcVec2"), 8, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001408C21F0 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x00000001408B9F20
void* sub_00000001408B9F20(Object_1408B9F20* pArg1, Object_1408B9F20_1* pArg2)
{
    void* pLocal1 = nullptr;
    UNIT* pLocal2 = (UNIT*)sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    if (pLocal2)
    {
        int nLocal3 = 0;
        int nLocal4 = sub_00000001409F8DC0(pLocal2, pArg1->n630, !sub_000000014036B040() ? 1 : 0);
        unsigned char nLocal5 = pArg1->n630;
        int nLocal6 = pArg2->n04;
        int nLocal7 = pArg2->n00;
        D2InventoryStrc* pLocal8 = UnitGetInventoryEx(pLocal2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp"), 365);
        pLocal1 = sub_0000000140A6C250(pLocal8, nLocal7, nLocal6, &nLocal3, &nLocal3, nLocal4, nLocal5);
    }
    return pLocal1;
}

// 0x00000001408BA040
void* sub_00000001408BA040(void* pArg1, Object_1408BA040* pArg2, UNIT* pArg3)
{
    pArg2->n00 = UnitGetGameX(pArg3);
    pArg2->n04 = UnitGetGameY(pArg3);
    return pArg2;
}

// 0x00000001408BA090
void sub_00000001408BA090(Object_1408BA090* pArg1, void* pArg2)
{
    UNIT* pLocal1 = (UNIT*)pArg1->Slot25(pArg2);
    if (pLocal1)
    {
        if (sub_00000001408BF300((Object_1408BF300*)pArg1))
        {
            PropertyStore* pLocal2 = UISystem::GetPropertyStore();
            int nLocal3 = sub_0000000140558F30(pLocal2, (void*)-8264922637945197612LL);
            int nLocal4 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 0x47E);
            int nLocal5 = sub_000000014054C850(pLocal1);
            MSG_SendDwords3(70, nLocal4, nLocal3, nLocal5);
            sub_0000000140650900((D2UnitStrc*)pLocal1);
            return;
        }
        if (sub_00000001404032B0(22))
        {
            sub_0000000140552B90(pLocal1, pArg1->n630);
            SOUNDINST_PlaySound(235, nullptr, 0, 0, 0);
            return;
        }
        int nLocal6 = ItemGetInvPage(pLocal1);
        int nLocal7 = UnitGetGameY(pLocal1);
        int nLocal8 = UnitGetGameX(pLocal1);
        int nLocal9 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 0x48A);
        sub_0000000140481FD0(25, nLocal9, nLocal8, nLocal7, nLocal6);
        sub_0000000140650900((D2UnitStrc*)pLocal1);
    }
}

// 0x00000001408BA220
void* sub_00000001408BA220(Object_1408BA220* pArg1, void* pArg2, unsigned char nArg3)
{
    unsigned char nLocal1 = 0;
    UNIT* pLocal2 = (UNIT*)pArg1->Slot25(pArg2);
    if (pLocal2 && !sub_00000001406509C0(pLocal2))
    {
        UNIT* pLocal3 = nullptr;
        if (nArg3 == 4)
        {
            unsigned char nLocal4 = 1;
            pLocal3 = (UNIT*)sub_0000000140550D90(1);
            if (!pLocal3)
                sub_0000000140550E50();
            else if (!sub_0000000140550CC0(pLocal2))
            {
                nLocal1 = 0;
                pLocal3 = nullptr;
            }
        }
        else
            pLocal3 = UnitGetControl(UnitGetControlIndex());
        if (pLocal3)
        {
            unsigned char nLocal5 = 1;
            if (nArg3 == 255)
                sub_000000014054CB00(pLocal2, 1);
            else
            {
                Object_1408BA220_1 tLocal6;
                Object_1408BA220_1* pLocal7 = &tLocal6;
                void* pLocal8 = sub_000000014055D020(pLocal7, g_0000000145CA8A8B);
                unsigned char nLocal9 = ItemGetInvPage(pLocal2);
                sub_0000000140551310(pLocal2, pLocal3, nArg3, nLocal9, 1, pLocal8);
            }
            nLocal1 = 1;
        }
    }
    if (!nLocal1)
        return SOUNDINST_PlaySound(3, nullptr, 0, 0, 0);
}

// 0x00000001408BA3B0
bool sub_00000001408BA3B0(Object_1408BA3B0* pArg1, void* pArg2)
{
    if (!sub_00000001408BD290((Object_1408BD290*)pArg1, (Object_1408BD290_2*)pArg2))
    {
        unsigned char nLocal1 = 0;
        UNIT* pLocal2 = (UNIT*)GetItemInCursor();
        Object_1408BA3B0_1 tLocal3;
        Object_1408BA3B0_1* pLocal4 = &tLocal3;
        void* pLocal5 = sub_000000014055D020(pLocal4, g_0000000145CA8A8B);
        unsigned char nLocal6 = ItemGetInvPage(pLocal2);
        unsigned char nLocal7 = pArg1->n630;
        void* pLocal8 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
        return sub_0000000140551310(pLocal2, pLocal8, nLocal7, nLocal6, 0, pLocal5);
    }
}

// 0x00000001408BA480
void sub_00000001408BA480(Object_1408BA480* pArg1)
{
    sub_000000014088DF50((Object_14088DF50*)pArg1);
    void* pLocal1 = sub_00000001406B4530();
    if (pLocal1)
    {
        void* pLocal2 = sub_000000014088DC80((Object_14088DC80_2*)pArg1, 0);
        Object_1408BA480_1 tLocal5;
        if (pArg1->n631 && !GetItemInCursor())
        {
            void* pLocal3 = UISystem::GetPropertyStore();
            if (!sub_000000014040C970(pLocal3, (void*)0x182055E62062653ULL))
            {
                bool nLocal4 = 0;
                if (pLocal2)
                {
                    sub_0000000140A42160((UNIT*)pLocal2, (unsigned char*)(&tLocal5), &tLocal5.n01);
                    nLocal4 = ((void*(*)(const Result_140335510&))sub_0000000140363840)(sub_00000001408B1550(tLocal5.n00)) > (void*)0 || ((void*(*)(const Result_140335510&))sub_0000000140363840)(sub_00000001408B1550(tLocal5.n01)) > (void*)0;
                }
                if (nLocal4)
                {
                    void* pLocal6 = sub_0000000140335370(&tLocal5.n03);
                    void* pLocal7 = ((void*(*)(Object_140384160_inBA480))StrGetStringByKey)(Object_140384160_inBA480((void*)"ControllerPromptItemCompare"));
                    Object_1408BA480_2 tLocal8;
                    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal8, pLocal7, (unsigned long long)pLocal6);
                    sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 2, (StringView_1406013D0 const*)(&tLocal8));
                    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal8));
                }
            }
        }
        if (sub_00000001404032B0(24))
        {
            void* pLocal9 = UnitGetControl(UnitGetControlIndex());
            void* pLocal10 = pLocal9 ? UnitGetPlayerInfo((UNIT*)pLocal9) : 0;
            if (pLocal10 && !sub_000000014036B040() && sub_0000000140A6AD30(UnitGetInventoryEx((UNIT*)pLocal9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 0x4E8)))
            {
                if (sub_0000000140746520())
                {
                    unsigned char nLocal12;
                    void* pLocal11 = sub_0000000140335370(&nLocal12);
                    void* pLocal13 = ((void*(*)(Object_140384160_inBA480))StrGetStringByKey)(Object_140384160_inBA480((void*)"OpenCurrentStashLegend"));
                    Object_1408BA480_3 tLocal14;
                    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal14, pLocal13, (unsigned long long)pLocal11);
                    sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 10, (StringView_1406013D0 const*)(&tLocal14));
                    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal14));
                }
                else
                {
                    unsigned char nLocal16;
                    void* pLocal15 = sub_0000000140335370(&nLocal16);
                    void* pLocal17 = ((void*(*)(Object_140384160_inBA480))StrGetStringByKey)(Object_140384160_inBA480((void*)"OpenOldStashLegend"));
                    Object_1408BA480_4 tLocal18;
                    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal18, pLocal17, (unsigned long long)pLocal15);
                    sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 10, (StringView_1406013D0 const*)(&tLocal18));
                    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal18));
                }
            }
            else
            {
                sub_00000001415DE6A0(pLocal1, 10);
            }
        }
        void* pLocal19 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
        int nLocal20;
        if (pLocal19 && (pLocal19 == UnitGetControl(UnitGetControlIndex()) || (StatsGetState((UNIT*)pLocal19, 186) && INVENTORYGetLinkUnitId((D2InventoryStrc*)((Object_140A70680*)UnitGetInventoryEx((UNIT*)pLocal19, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 0x4FA))) == UnitGetIdEx(UnitGetControl(UnitGetControlIndex()), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 0x4FA))))
        {
            nLocal20 = 1;
        }
        else
        {
            nLocal20 = 0;
        }
        tLocal5.n02 = *(unsigned char*)((char*)&nLocal20 + 0);
        void* pLocal21 = sub_0000000140536350();
        if (tLocal5.n02 && pArg1->n630 != 1 && pArg1->n630 != 255 && !pLocal21 && sub_0000000140536D40() != 5)
        {
            void* pLocal22 = UISystem::GetPropertyStore();
            if (!sub_000000014040C970(pLocal22, (void*)0x182055E62062653ULL))
            {
                unsigned char nLocal24;
                void* pLocal23 = sub_0000000140335370(&nLocal24);
                void* pLocal25 = ((void*(*)(Object_140384160_inBA480))StrGetStringByKey)(Object_140384160_inBA480((void*)"ControllerPromptHoldToSortInventory"));
                Object_1408BA480_5 tLocal26;
                ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal26, pLocal25, (unsigned long long)pLocal23);
                sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 4, (StringView_1406013D0 const*)(&tLocal26));
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal26));
                return;
            }
        }
        sub_00000001415DE6A0(pLocal1, 4);
    }
}

// 0x00000001408BAA40
void sub_00000001408BAA40(Object_1408BAA40* pArg1)
{
    sub_000000014088E1A0(pArg1);
    void* pLocal1 = sub_00000001406B4530();
    if (pLocal1)
    {
        if (pArg1->n631)
            sub_00000001415DE6A0(pLocal1, 2);
        sub_00000001415DE7E0(pLocal1, 0xE000);
        sub_00000001415DE6A0(pLocal1, 4);
        sub_00000001415DE6A0(pLocal1, 10);
    }
}

// 0x00000001408BAAC0
void sub_00000001408BAAC0(Object_1408BAAC0* pArg1)
{
    sub_000000014088DE60((sub_000000014088DE60_Widget*)pArg1);
    void* pLocal1 = sub_0000000140512880();
    unsigned int nLocal2 = UnitGetControlIndex();
    void* pLocal3;
    int nLocal4;
    if (sub_00000001408C2C60(pLocal1, nLocal2, 2) && (pLocal3 = UISystem::GetPropertyStore(), !sub_000000014040C970(pLocal3, (void*)0x182055E62062653ULL)))
    {
        nLocal4 = 1;
    }
    else
    {
        nLocal4 = 0;
    }
    pArg1->n632 = *(unsigned char*)((char*)&nLocal4 + 0);
}

// 0x00000001408BAB60
void sub_00000001408BAB60(sub_00000001408BAB60_Object* pObject)
{
    sub_000000014088DEA0(pObject);
    pObject->bFlag632 = false;
}

// 0x00000001408BAB90
void sub_00000001408BAB90(Object_1415E70C0* pArg1, int nArg2)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000140536350();
    if (pLocal1)
    {
        void* pLocal2 = sub_00000001406995C0(1);
        unsigned char nLocal3 = sub_0000000140A47F70(pLocal1) ? true : false;
        if (nArg2 != 0 || !sub_00000001415B5DE0(pLocal2) || pArg1->n548 != 0 || nLocal3)
            sub_00000001415E70C0(pArg1, nArg2);
        return;
    }
    void* pLocal4 = sub_0000000140512880();
    int nLocal5 = UnitGetControlIndex();
    Object_1408BAB90 tLocal6;
    sub_0000000140512E70(pLocal4, &tLocal6, (unsigned int)nLocal5);
    float fLocal7 = sub_0000000140498710(sub_00000001408BFA10(nArg2) ? tLocal6.f00 : tLocal6.f04);
    bool bLocal8 = fLocal7 >= 0.5f;
    float fLocal9;
    if (pArg1->n625 && bLocal8)
        fLocal9 = fLocal7;
    else
        fLocal9 = 1.0f;
    void* pLocal10 = &pArg1->n5F8;
    *(float*)sub_00000001408C2580(pLocal10, &nArg2) = fLocal9;
    sub_000000014158F900();
    if (!sub_00000001408C26E0(&pArg1->n5D8))
    {
        void* pLocal11 = (void*)TIME_GetNanoseconds();
        sub_00000001406AC8E0(&pArg1->n5D8, &pLocal11);
    }
}

// 0x00000001408BAD80
void sub_00000001408BAD80(Object_1408BAD80* pArg1, void* pArg2)
{
    if (!sub_00000001408BD840(pArg1))
    {
        return;
    }
    void* pLocal1 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    void* pLocal2 = ((void*(*)(UNIT*, void*, int))UnitGetInventoryEx)((UNIT*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 386);
    void* pLocal3 = ((void*(*)(D2InventoryStrc*))INVENTORYGetHandItem)((D2InventoryStrc*)pLocal2);
    bool nLocal4 = pLocal1 == UnitGetControl(UnitGetControlIndex());
    bool nLocal5 = nLocal4 || sub_00000001405526A0((UNIT*)pLocal1);
    if (sub_0000000140536D40() == 5)
    {
        void* pLocal6 = sub_0000000140536350();
        void* pLocal7 = ((Interface_1408BAD80*)pArg1)->vf25(&pArg2);
        if (pLocal6 && pLocal7 && !sub_00000001406509C0(pLocal7) && nLocal5 && pArg1->n630 != 1 && pArg1->n630 != 2 && sub_00000001404D0430())
        {
            sub_0000000140650900((D2UnitStrc*)pLocal7);
            if (UnitGetMode((UNIT const*)pLocal6) != 2)
            {
                int nLocal8 = sub_00000001409F7610(pLocal7);
                int nLocal9 = sub_00000001409F7610(pLocal6);
                int nLocal10 = nLocal8;
                int nLocal11 = nLocal10;
                int nLocal12 = nLocal11;
                int nLocal13 = nLocal12;
                int nLocal14 = nLocal13;
                int nLocal15 = nLocal14;
                int nLocal16 = pArg1->n630;
                int nLocal17 = UnitGetIdEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 404);
                int nLocal18 = nLocal9;
                int nLocal19 = nLocal18;
                int nLocal20 = nLocal19;
                int nLocal21 = nLocal20;
                int nLocal22 = nLocal21;
                int nLocal23 = nLocal22;
                int nLocal24 = ItemGetInvPage((UNIT*)pLocal6);
                int nLocal25 = UnitGetMode((UNIT const*)pLocal6);
                int nLocal26 = UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 401);
                unsigned char nLocal27 = (unsigned char)sub_0000000140923CC0(pLocal6);
                ((void(*)(unsigned char, int, int, int, int, int, int, int, int, Object_140482AE0_1*, Object_140482AE0_2*, Object_140482AE0_4*))sub_0000000140482AE0)(nLocal27, nLocal26, nLocal25, nLocal24, nLocal23, nLocal17, 4, nLocal16, nLocal15, 0, 0, 0);
            }
            else
            {
                Object_1408BAD80_1 tLocal28;
                sub_000000014064A870((Object_140656C00*)(&tLocal28), pLocal2, (UNIT*)pLocal6);
                int nLocal29 = sub_00000001409F7610(pLocal7);
                int nLocal30 = sub_00000001409F7610(pLocal6);
                Object_1408BAD80_2 tLocal32;
                void* pLocal31 = sub_0000000140560FA0(&tLocal32);
                void* pLocal33 = sub_0000000140560FA0(&tLocal28.n0C);
                void* pLocal34 = sub_0000000140560FA0(&tLocal28);
                int nLocal35 = nLocal29;
                int nLocal36 = nLocal35;
                int nLocal37 = nLocal36;
                int nLocal38 = nLocal37;
                int nLocal39 = nLocal38;
                int nLocal40 = nLocal39;
                int nLocal41 = nLocal40;
                int nLocal42 = nLocal41;
                int nLocal43 = nLocal42;
                int nLocal44 = pArg1->n630;
                int nLocal45 = UnitGetIdEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 413);
                int nLocal46 = nLocal30;
                int nLocal47 = nLocal46;
                int nLocal48 = nLocal47;
                int nLocal49 = nLocal48;
                int nLocal50 = nLocal49;
                int nLocal51 = nLocal50;
                int nLocal52 = nLocal51;
                int nLocal53 = nLocal52;
                int nLocal54 = nLocal53;
                int nLocal55 = ItemGetInvPage((UNIT*)pLocal6);
                int nLocal56 = UnitGetMode((UNIT const*)pLocal6);
                int nLocal57 = UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 410);
                unsigned char nLocal58 = (unsigned char)sub_0000000140923CC0(pLocal6);
                ((void(*)(unsigned char, int, int, int, int, int, int, int, int, Object_140482AE0_1*, Object_140482AE0_2*, Object_140482AE0_4*))sub_0000000140482AE0)(nLocal58, nLocal57, nLocal56, nLocal55, nLocal54, nLocal45, 4, nLocal44, nLocal43, (Object_140482AE0_1*)pLocal34, (Object_140482AE0_2*)pLocal33, (Object_140482AE0_4*)pLocal31);
            }
        }
        else
        {
            sub_0000000140403D60();
        }
        return;
    }
    if (!pLocal3)
    {
        void* pLocal59 = ((Interface_1408BAD80*)pArg1)->vf25(&pArg2);
        if (pLocal59)
        {
            void* pLocal60 = UISystem::GetPropertyStore();
            int nLocal61 = sub_00000001404C5AB0(pLocal60, (void*)0x838E27F92C679132ULL);
            bool nLocal62 = !sub_00000001404032B0(11) || !nLocal61 || nLocal61 == 1;
            if (nLocal62 && nLocal5)
            {
                if (!sub_00000001406509C0(pLocal59) && sub_00000001404D0430())
                {
                    unsigned char nLocal63 = 0;
                    unsigned char nLocal64 = 1;
                    if (OsInputIsKeyDown(17))
                    {
                        int nLocal65;
                        if (sub_00000001404BA380(&nLocal65))
                        {
                            void* pLocal66 = UnitGetFromId(nLocal65, 1);
                            if (pLocal66)
                            {
                                if (ITEMS_IsNotQuestItem((UNIT*)pLocal59))
                                {
                                    int nLocal67 = UnitGetClassEx((UNIT*)pLocal66, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 449);
                                    void* pLocal68 = sub_00000001404BA630();
                                    int nLocal69 = sub_000000014036AEC0();
                                    void* pLocal70 = UnitGetControl(UnitGetControlIndex());
                                    unsigned int nLocal71 = sub_0000000140A45C20(pLocal70, pLocal59, nLocal69, pLocal68, nLocal67, 1);
                                    void* pLocal72 = sub_00000001408BF9E0();
                                    void* pLocal73 = UnitGetControl(UnitGetControlIndex());
                                    void* pLocal74 = mutable_field2(GetMessage(pLocal72));
                                    sub_0000000143E87F60(pLocal74, pLocal73, pLocal59);
                                    void* pLocal75 = GetMessage(pLocal72);
                                    sub_00000001404CE120(pLocal75, (void*)(unsigned long long)nLocal71);
                                    unsigned char nLocal76;
                                    if (!sub_000000014036B040())
                                    {
                                        nLocal76 = 1;
                                    }
                                    else
                                    {
                                        nLocal76 = 0;
                                    }
                                    unsigned char nLocal77;
                                    if (sub_00000001404B92D0())
                                    {
                                        nLocal77 = 1;
                                    }
                                    else
                                    {
                                        nLocal77 = 0;
                                    }
                                    unsigned char nLocal78 = (unsigned char)sub_000000014036AEC0();
                                    unsigned char nLocal79 = UnitGetGameVersion((UNIT const*)pLocal59);
                                    Object_1408BAD80_3 tLocal80;
                                    sub_0000000140A72C10(&tLocal80, nLocal79, nLocal78, pLocal66, pLocal59, nLocal77, nLocal76, 0);
                                    Object_1408BAD80_4 tLocal81;
                                    tLocal81.n00 = 51;
                                    tLocal81.n01 = nLocal71;
                                    tLocal81.n05 = UnitGetIdEx((UNIT*)pLocal59, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 460);
                                    tLocal81.n09 = UnitGetIdEx((UNIT*)pLocal66, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 461);
                                    tLocal81.n0D = sub_00000001404C8C10(&tLocal80) ? ((Object_1408BAD80_5*)sub_00000001404C8C30(&tLocal80))->n08 : (unsigned short)0;
                                    tLocal81.n0F = sub_00000001404C8C10(&tLocal80) ? ((Object_1408BAD80_5*)sub_00000001404C8C30(&tLocal80))->n0A : (unsigned short)0;
                                    tLocal81.n11 = (unsigned short)UnitGetGameX((UNIT*)pLocal59);
                                    tLocal81.n13 = (unsigned short)UnitGetGameY((UNIT*)pLocal59);
                                    tLocal81.n15 = (unsigned char)(sub_00000001404C8C10(&tLocal80) ? ((Object_1408BAD80_5*)sub_00000001404C8C30(&tLocal80))->n04 : 255);
                                    tLocal81.n16 = (unsigned char)UnitGetMode((UNIT const*)pLocal59);
                                    tLocal81.n17 = sub_00000001404B92D0() != 0;
                                    sub_0000000140483260(&tLocal81);
                                    sub_0000000140650900((D2UnitStrc*)pLocal59);
                                    ((D2FoundPlaceStrc*)(&tLocal80))->D2FoundPlaceStrc::~D2FoundPlaceStrc();
                                }
                                else
                                {
                                    UNITSND_PlayPlayerSpeech(pLocal1, 20);
                                }
                                nLocal63 = 1;
                            }
                        }
                        else
                        {
                            if (sub_00000001404032B0(25) && !sub_00000001404032B0(24))
                            {
                                if (sub_0000000140551010((UNIT*)pLocal59))
                                {
                                    ((Interface_1408BAD80*)pArg1)->vf27(&pArg2, 3);
                                    nLocal63 = 1;
                                }
                                else
                                {
                                    if (sub_0000000140550B90(pLocal59))
                                    {
                                        ((Interface_1408BAD80*)pArg1)->vf27(&pArg2, 0);
                                        nLocal63 = 1;
                                    }
                                }
                            }
                            else
                            {
                                if (sub_00000001404032B0(24))
                                {
                                    if (OsInputIsKeyDown(16))
                                    {
                                        if (pArg1->n630 == 3 && sub_00000001405510D0(pLocal59))
                                        {
                                            sub_0000000140890D60((Object_140890D60*)pArg1, &pArg2);
                                            nLocal63 = 1;
                                        }
                                        else
                                        {
                                            if (sub_0000000140746560())
                                            {
                                                ((Interface_1408BAD80*)pArg1)->vf27(&pArg2, 3);
                                                nLocal63 = 1;
                                            }
                                            else
                                            {
                                                if (sub_0000000140553A20(3, UnitGetClassEx((UNIT*)pLocal59, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 511)) && sub_0000000140550CC0(pLocal59))
                                                {
                                                    ((Interface_1408BAD80*)pArg1)->vf27(&pArg2, 4);
                                                    nLocal63 = 1;
                                                }
                                            }
                                        }
                                    }
                                    else
                                    {
                                        if (pArg1->n630 == 3)
                                        {
                                            if (sub_0000000140550B90(pLocal59))
                                            {
                                                ((Interface_1408BAD80*)pArg1)->vf27(&pArg2, 0);
                                                nLocal63 = 1;
                                            }
                                        }
                                        else
                                        {
                                            if (sub_0000000140550B90(pLocal59))
                                            {
                                                ((Interface_1408BAD80*)pArg1)->vf27(&pArg2, 0);
                                                nLocal63 = 1;
                                            }
                                            else
                                            {
                                                if (sub_00000001405510D0(pLocal59))
                                                {
                                                    sub_0000000140890D60((Object_140890D60*)pArg1, &pArg2);
                                                    nLocal63 = 1;
                                                }
                                                else
                                                {
                                                    if (sub_0000000140550CC0(pLocal59))
                                                    {
                                                        ((Interface_1408BAD80*)pArg1)->vf27(&pArg2, 4);
                                                        nLocal63 = 1;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                else
                                {
                                    if (sub_00000001404032B0(30))
                                    {
                                        if (nLocal4 && sub_000000014054F1D0(pLocal59, 0))
                                        {
                                            ((void(*)(void*, unsigned char, Object_14069D990))sub_000000014054F4C0)(pLocal59, 1, Object_14069D990(g_0000000145CA8A8B));
                                        }
                                    }
                                    else
                                    {
                                        if (sub_00000001404032B0(22))
                                        {
                                            nLocal63 = 0;
                                        }
                                        else
                                        {
                                            if (!sub_00000001404032B0(13))
                                            {
                                                ((Interface_1408BAD80*)pArg1)->vf27(&pArg2, 255);
                                                nLocal63 = 1;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    else
                    {
                        if (OsInputIsKeyDown(16))
                        {
                            if (sub_00000001404032B0(22))
                            {
                                nLocal63 = 0;
                            }
                            else
                            {
                                if (nLocal5 && sub_000000014054D270(pLocal59))
                                {
                                    sub_0000000140890C80(pArg1, pLocal59);
                                    nLocal63 = 1;
                                }
                                else
                                {
                                    if (sub_0000000140551C50((UNIT*)pLocal59))
                                    {
                                        void* pLocal83;
                                        void* pLocal82 = &pLocal83;
                                        void* pLocal84 = sub_0000000140385240((Object_140385240*)pLocal82, g_0000000145CA8A8B);
                                        unsigned char nLocal85 = pArg1->n630;
                                        sub_0000000140551CD0(pLocal59, pLocal1, nLocal85, 1, pLocal84);
                                        nLocal63 = 1;
                                    }
                                }
                            }
                        }
                        else
                        {
                            ((Interface_1408BAD80*)pArg1)->vf26(&pArg2);
                            Object_1408BAD80_7 tLocal86{ By_BAD80::sub_000000014035B680_Arg((void*)"VendorPanelMessage", (void*)18), By_BAD80::sub_000000014035B680_Arg((void*)"ResetToIdle", (void*)11) };
                            UISystem::Broadcast((Object_14158E890_2*)(&tLocal86));
                            ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal86));
                            nLocal63 = 1;
                        }
                    }
                    if (!nLocal63)
                    {
                        ((void*(*)(int, UNIT*, int, int, unsigned char))SOUNDINST_PlaySound)(3, 0, 0, 0, 0);
                    }
                }
            }
            else
            {
                if (sub_00000001404032B0(11) && (nLocal61 == 2 || nLocal61 == 3))
                {
                    void* pLocal87 = sub_0000000140559130(11);
                    if (pLocal87)
                    {
                        sub_000000014074DE30(pLocal87, pLocal1, pLocal59, (unsigned char)nLocal5, 0, 0);
                    }
                }
            }
        }
        return;
    }
    sub_00000001408BC890((Object_1408BC890*)pArg1, (Object_1408BC890_1*)(&pArg2));
}

// 0x00000001408BBF60
void sub_00000001408BBF60(Object_1408BBF60* pArg1, void* pArg2)
{
    if (!sub_00000001408BD840(pArg1))
        return;
    void* pLocal1 = pArg1->Slot25(&pArg2);
    if (UnitGetControl(UnitGetControlIndex()) && !CUNIT_IsPlayerDeadOrMissing(UnitGetControlIndex()) && !InventoryItemManager::GetItemInCursor() && pLocal1)
        sub_0000000140550480(pLocal1, pArg1->n5C0);
}

// 0x00000001408BC000
void* sub_00000001408BC000(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1408BC000 tLocal1;
    Object_14041E630_1* pLocal2 = (Object_14041E630_1*)sub_000000014088E4E0(pArg1, &tLocal1, pArg3, pArg4);
    void* pLocal3;
    sub_000000014041E630(pLocal2, (Object_14041E630*)(&pLocal3));
    void* pLocal4 = sub_00000001403916E0((Object_1403916E0_1*)(&pArg4));
    void* pLocal5;
    void* pLocal6 = sub_000000014041CDC0(&pLocal4, sub_0000000140892700(pArg1, &pLocal5));
    void* pLocal7 = sub_000000014040F410(&pLocal6);
    void* pLocal8;
    void* pLocal9 = sub_00000001403576C0(sub_00000001415B0EA0(pArg1, &pLocal8), &pLocal7);
    sub_000000014040D670(pArg2, pLocal9, pLocal3);
    return pArg2;
}

// 0x00000001408BC0F0
void* sub_00000001408BC0F0(Object_1408BC0F0* pArg1, void* pArg2)
{
    if (pArg1->n630 == 1 && sub_00000001408C1BD0(pArg1->p30))
    {
        Object_1408BC0F0_1 tLocal1;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(pArg2, (void const*)g_0000000145CA8CFC, (unsigned long long)sub_0000000140335370(&tLocal1));
        return pArg2;
    }
    sub_000000014088F0B0((Object_14088F0B0_2*)pArg1, pArg2);
    return pArg2;
}

// 0x00000001408BC170
void sub_00000001408BC170(Object_1408BDA30_1* pArg1, UNIT* pArg2)
{
    if (sub_0000000140363840(&((Object_1408BDA30_1_inBC170*)pArg1)->n558) > nullptr && pArg2 && !sub_00000001406509C0(pArg2) && !GetItemInCursor())
    {
        Object_1408BC170 tLocal1;
        sub_000000014088E200((Interface_14088E200*)((Object_1408BDA30_1_inBC170*)pArg1), &tLocal1, pArg2);
        Object_1408BC170_1 tLocal2;
        sub_000000014040DFB0(&tLocal2);
        unsigned char nLocal3;
        unsigned char nLocal4;
        sub_0000000140A42160(pArg2, &nLocal4, &nLocal3);
        Buffer tLocal5;
        ((void*(*)(void*, int))sub_00000001408B1550)(&tLocal5, nLocal4);
        Buffer tLocal6;
        ((void*(*)(void*, int))sub_00000001408B1550)(&tLocal6, nLocal3);
        if (UISystem::GetRenderingToHD())
        {
            if (sub_0000000142A47E70(sub_0000000140452380()) && !sub_0000000140336790())
            {
                Buffer tLocal7;
                sub_00000001408BDA30((Object_1408BDA30_1*)((Object_1408BDA30_1_inBC170*)pArg1), &tLocal7, pArg2);
                if (sub_0000000140363840(&tLocal7) > nullptr)
                    tLocal2.nD1 = 1;
                void* pLocal8 = c_str(&tLocal7);
                Object_1408BC170 tLocal9;
                tLocal9 = tLocal1;
                Object_1408BC170 tLocal10;
                tLocal10 = tLocal9;
                void* pLocal11 = c_str(&((Object_1408BDA30_1_inBC170*)pArg1)->n558);
                Object_1408BC170 tLocal12;
                tLocal12 = tLocal10;
                sub_000000014158FB40(pLocal11, &tLocal12, &tLocal2, pLocal8);
                ((void(*)(Buffer&))FreeBuffer)(tLocal7);
            }
            else
            {
                Object_1408BC170 tLocal13;
                tLocal13 = tLocal1;
                void* pLocal14 = c_str(&((Object_1408BDA30_1_inBC170*)pArg1)->n558);
                Object_1408BC170 tLocal15;
                tLocal15 = tLocal13;
                sub_000000014158FB40(pLocal14, &tLocal15, &tLocal2, g_0000000145CA8B0F);
            }
            PropertyStore* pLocal16;
            if (((Object_1408BDA30_1_inBC170*)pArg1)->n631 && (sub_0000000140363840(&tLocal5) > nullptr || sub_0000000140363840(&tLocal6) > nullptr) && !(pLocal16 = UISystem::GetPropertyStore(), sub_000000014040C970(pLocal16, (void*)0x182055E62062653)) && (OsInputIsKeyDown(16) || ((Object_1408BDA30_1_inBC170*)pArg1)->n632))
            {
                tLocal2.n144 = 0;
                if (sub_0000000140363840(&tLocal5) > nullptr)
                    sub_000000014158FC30(c_str(&tLocal5), &tLocal2, 1, 0);
                if (sub_0000000140363840(&tLocal6) > nullptr && nLocal4 != nLocal3)
                    sub_000000014158FC30(c_str(&tLocal6), &tLocal2, 1, 0);
            }
        }
        else
        {
            Object_1408BC170 tLocal17;
            tLocal17 = tLocal1;
            void* pLocal18 = c_str(&((Object_1408BDA30_1_inBC170*)pArg1)->n558);
            Object_1408BC170 tLocal19;
            tLocal19 = tLocal17;
            sub_000000014158FB40(pLocal18, &tLocal19, &tLocal2, g_0000000145CA8B2F);
        }
        ((void(*)(Buffer&))FreeBuffer)(tLocal6);
        ((void(*)(Buffer&))FreeBuffer)(tLocal5);
    }
}

// 0x00000001408BC590
void sub_00000001408BC590(void* pArg1, Object_1408BC590* pArg2, void* pArg3, int nArg4)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    ITEMS_GetDimensions(pArg3, &nLocal1, &nLocal2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h"), 0x7AC);
    Object_1408BC590_1 tLocal3;
    ((Interface_1408BC590*)pArg1)->vf31(&tLocal3, Values_1408BC590{ nLocal1, nLocal2 }, pArg2->p00);
    tLocal3.n10 = nLocal1 + *(int*)((char*)pArg2 + 0);
    tLocal3.n14 = *(int*)((char*)pArg2 + 4);
    if (((Interface_1408BC590*)pArg1)->vf18((void*)(*(long long*)((char*)&tLocal3 + 16))))
    {
        Object_1408BC590_2 tLocal5;
        void* pLocal4 = ((Interface_1408BC590*)pArg1)->vf31(&tLocal5, Values_1408BC590{ 1, 1 }, (void*)(*(long long*)((char*)&tLocal3 + 16)));
        void* pLocal6;
        tLocal3.n08 = ((Object_1408BC590_3*)sub_000000014041E570((Object_14041E570_1*)pLocal4, (Object_14041E570*)(&pLocal6)))->n00 - tLocal3.n00;
    }
    tLocal3.n18 = *(int*)((char*)pArg2 + 0);
    tLocal3.n1C = nLocal2 + *(int*)((char*)pArg2 + 4);
    if (((Interface_1408BC590*)pArg1)->vf18((void*)(*(long long*)((char*)&tLocal3 + 24))))
    {
        Object_1408BC590_4 tLocal8;
        void* pLocal7 = ((Interface_1408BC590*)pArg1)->vf31(&tLocal8, Values_1408BC590{ 1, 1 }, (void*)(*(long long*)((char*)&tLocal3 + 24)));
        void* pLocal9;
        tLocal3.n0C = ((Object_1408BC590_3*)sub_000000014041E570((Object_14041E570_1*)pLocal7, (Object_14041E570*)(&pLocal9)))->n04 - tLocal3.n04;
    }
    sub_000000014053B970(tLocal3.n00, tLocal3.n04, tLocal3.n08, tLocal3.n0C, (unsigned char)sub_00000001404CE3B0(nArg4), 0);
}

// 0x00000001408BC7F0
void* sub_00000001408BC7F0(void* pArg1, Object_1408BC7F0* pArg2)
{
    int nLocal1 = 1;
    int nLocal2 = 1;
    void* pLocal3 = GetItemInCursor();
    if (pLocal3 && !sub_0000000140698380())
    {
        unsigned char nLocal5;
        unsigned char nLocal4;
        ITEMS_GetDimensions(pLocal3, &nLocal4, &nLocal5, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h"), 0x7AC);
        nLocal1 = nLocal4;
        nLocal2 = nLocal5;
    }
    pArg2->n00 = nLocal1;
    pArg2->n04 = nLocal2;
    return pArg2;
}

// 0x00000001408BC890
void sub_00000001408BC890(Object_1408BC890* pArg1, Object_1408BC890_1* pArg2)
{
    void* pLocal1 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    void* pLocal2 = UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 624);
    void* pLocal3 = INVENTORYGetHandItem((D2InventoryStrc*)UnitGetInventoryEx((UNIT*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 625));
    int nLocal4 = sub_00000001409F8DC0((UNIT*)pLocal1, pArg1->n630, !sub_000000014036B040());
    void* pLocal5 = 0;
    int nLocal6;
    INVENTORY_CanItemBePlaced((Object_140A74310*)pLocal2, (UNIT*)pLocal3, pArg2->n00, pArg2->n04, nLocal4, (UNIT**)(&pLocal5), &nLocal6, pArg1->n630);
    if ((unsigned int)nLocal6 > 1)
    {
        void* pLocal7 = 0;
        INVENTORY_CanItemsBeExchanged((Object_140A74310*)pLocal2, (UNIT*)pLocal3, pArg2->n00, pArg2->n04, nLocal4, (UNIT**)(&pLocal7), pArg1->n630, 1);
        if (pLocal7)
        {
            int nLocal8 = UnitGetClassEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 636);
            unsigned char nLocal9 = UnitGetGameVersion((UNIT const*)pLocal7);
            if (((Object_1408BC890_2*)DataTables_GetItemsTxt(nLocal9, nLocal8))->n80 == 0x20786F62)
            {
                sub_00000001408BD5C0(pArg1, pLocal2, (UNIT*)pLocal3, (UNIT*)pLocal7);
            }
        }
        return;
    }
    if (pLocal5 && nLocal6 == 1)
    {
        if (!sub_00000001406509C0(pLocal3) && sub_00000001404D0430())
        {
            if (ItemsCanStack((UNIT*)pLocal3, (UNIT*)pLocal5))
            {
                if (!sub_00000001404032B0(22) && pArg1->n630 != 2)
                {
                    int nLocal10 = StatsGetCurrentStat((UNIT*)pLocal3, 70, 0);
                    int nLocal11 = nLocal10 + StatsGetCurrentStat((UNIT*)pLocal5, 70, 0);
                    int nLocal12 = sub_000000014054C850((UNIT*)pLocal5);
                    int nLocal13 = ItemGetInvPage((UNIT*)pLocal5);
                    int nLocal14;
                    if (nLocal11 <= ITEMSGetMaxStack((UNIT*)pLocal5))
                    {
                        nLocal14 = 1;
                    }
                    else
                    {
                        nLocal14 = 0;
                    }
                    int nLocal15 = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 651);
                    int nLocal16 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 651);
                    sub_0000000140482050(33, nLocal16, nLocal15, nLocal14, nLocal13, nLocal12);
                    sub_0000000140650900((D2UnitStrc*)pLocal3);
                    SOUNDINST_PlaySound(sub_000000014064FEF0(pLocal3), 0, 0, 0, 0);
                }
            }
            else
            {
                if (sub_0000000140550150(pLocal3, pLocal5, 0))
                {
                    if (sub_00000001404032B0(24) && pArg1->n630 == 4 && sub_0000000140746480())
                    {
                        void* pLocal17 = sub_00000001415BA5F0();
                        Object_1408BC890_3 tLocal19;
                        void* pLocal18 = &tLocal19;
                        void* pLocal20 = sub_00000001404AAC00((Object_1404AAC00*)pLocal18);
                        Object_1408BC890_4 tLocal22;
                        void* pLocal21 = &tLocal22;
                        void* pLocal23 = sub_00000001404AAC00((Object_1404AAC00*)pLocal21);
                        Object_1408BC890_5 tLocal25;
                        void* pLocal24 = &tLocal25;
                        void* pLocal26 = sub_00000001404AAC00((Object_1404AAC00*)pLocal24);
                        Object_1408BC890_6 tLocal28;
                        void* pLocal27 = &tLocal28;
                        void* pLocal29 = sub_00000001404AAC00((Object_1404AAC00*)pLocal27);
                        Object_1408BC890_7 tLocal31;
                        void* pLocal30 = &tLocal31;
                        void* pLocal32 = sub_00000001404AAC70((Object_1404AAC70*)pLocal30, (Object_1404AAC70_1*)sub_000000014055F7C0((Object_14055F7C0*)pLocal17));
                        unsigned char nLocal34;
                        void* pLocal33 = sub_0000000140335370(&nLocal34);
                        Object_1408BC890_8 tLocal36;
                        void* pLocal35 = &tLocal36;
                        void* pLocal37 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal35, (void*)"SharedStashCantSocketItem"));
                        Object_1408BC890_9 tLocal38;
                        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal38, pLocal37, (unsigned long long)pLocal33);
                        sub_00000001415BA7C0((Object_14055F7C0*)pLocal17, &tLocal38, 1, 0, (int*)pLocal32, pLocal29, pLocal26, pLocal23, pLocal20, 0);
                        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal38));
                        SOUNDINST_PlaySound(3, 0, 0, 0, 0);
                    }
                    else
                    {
                        int nLocal39 = sub_000000014054C850((UNIT*)pLocal5);
                        int nLocal40 = ItemGetInvPage((UNIT*)pLocal5);
                        int nLocal41 = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 669);
                        int nLocal42 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 669);
                        sub_0000000140482050(40, nLocal42, nLocal41, 0, nLocal40, nLocal39);
                        sub_0000000140650900((D2UnitStrc*)pLocal3);
                        SOUNDINST_PlaySound(sub_000000014064FEF0(pLocal5), 0, 0, 0, 0);
                    }
                }
                else
                {
                    if (sub_000000014054FFE0((UNIT*)pLocal3, (UNIT*)pLocal5) && !sub_00000001404032B0(22))
                    {
                        sub_0000000140550060((UNIT*)pLocal3, (UNIT*)pLocal5);
                    }
                    else
                    {
                        int nLocal43 = UnitGetClassEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 679);
                        unsigned char nLocal44 = UnitGetGameVersion((UNIT const*)pLocal5);
                        if (((Object_1408BC890_2*)DataTables_GetItemsTxt(nLocal44, nLocal43))->n80 == 0x20786F62)
                        {
                            sub_00000001408BD5C0(pArg1, pLocal2, (UNIT*)pLocal3, (UNIT*)pLocal5);
                        }
                        else
                        {
                            void* pLocal45 = 0;
                            if (INVENTORY_CanItemsBeExchanged((Object_140A74310*)pLocal2, (UNIT*)pLocal3, pArg2->n00, pArg2->n04, nLocal4, (UNIT**)(&pLocal45), pArg1->n630, 0) && pArg1->n630 != 2)
                            {
                                if (sub_00000001404032B0(22))
                                {
                                    sub_0000000140552D90(pArg1->n630, pLocal3, pLocal45, (Object_140552D90_1*)pArg2);
                                }
                                else
                                {
                                    if (pLocal1 == UnitGetControl(UnitGetControlIndex()))
                                    {
                                        int nLocal46 = sub_000000014049F170(pArg2->n00, pArg2->n04);
                                        int nLocal47 = sub_000000014054C850((UNIT*)pLocal45);
                                        int nLocal48 = pArg1->n630;
                                        int nLocal49 = UnitGetIdEx((UNIT*)pLocal45, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 699);
                                        int nLocal50 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 699);
                                        sub_0000000140482050(31, nLocal50, nLocal49, nLocal48, nLocal47, nLocal46);
                                    }
                                    else
                                    {
                                        int nLocal51 = sub_000000014049F170(pArg2->n00, pArg2->n04);
                                        int nLocal52 = sub_000000014054C850((UNIT*)pLocal45);
                                        int nLocal53 = UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 704);
                                        int nLocal54 = UnitGetIdEx((UNIT*)pLocal45, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 704);
                                        int nLocal55 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 704);
                                        sub_0000000140482050(20, nLocal55, nLocal54, nLocal53, nLocal52, nLocal51);
                                    }
                                    sub_0000000140650900((D2UnitStrc*)pLocal3);
                                }
                                SOUNDINST_PlaySound(sub_000000014064FEF0(pLocal3), 0, 0, 0, 0);
                            }
                        }
                    }
                }
            }
        }
        return;
    }
    sub_00000001408BD290((Object_1408BD290*)pArg1, (Object_1408BD290_2*)pArg2);
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405831B0(&site, message); }() && (__debugbreak(), 0))))
// 0x00000001408BD290
bool sub_00000001408BD290(Object_1408BD290* pArg1, Object_1408BD290_2* pArg2)
{
    unsigned char nLocal1 = 0;
    void* activeUnit = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
#line 725 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(activeUnit, "activeUnit", "Active unit was nullptr. This is bad as we expect it to exist.");
    void* pLocal3 = UnitGetInventoryEx((UNIT*)activeUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 726);
    void* controlUnit = UnitGetControl(UnitGetControlIndex());
#line 729 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001408C1AD0(controlUnit, "controlUnit", "Control unit was nullptr. This is bad as we expect it to exist.");
    void* pLocal5 = INVENTORYGetHandItem((D2InventoryStrc*)UnitGetInventoryEx((UNIT*)controlUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 730));
    int nLocal6 = sub_00000001409F8DC0((UNIT*)activeUnit, pArg1->n630, !sub_000000014036B040());
    int nLocal7 = UnitGetClassEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 733);
    unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)pLocal5);
    D2ItemsTxt* pLocal9 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal8, nLocal7);
    if (pArg1->n630 == 3 && pLocal9 && pLocal9->n80 == 0x20786F62)
    {
    }
    else
    {
        void* pLocal10 = 0;
        int nLocal11 = 0;
        if (INVENTORY_CanItemBePlaced((Object_140A74310*)pLocal3, (UNIT*)pLocal5, pArg2->n00, pArg2->n04, nLocal6, (UNIT**)(&pLocal10), &nLocal11, pArg1->n630) && !sub_00000001406509C0(pLocal5) && sub_00000001404D0430())
        {
            void* pLocal12;
            int nLocal13;
            if (sub_00000001404032B0(22) && (pLocal12 = UISystem::GetPropertyStore(), sub_000000014040C970(pLocal12, (void*)0x58A6C9ACC4942E9CULL)))
            {
                nLocal13 = 1;
            }
            else
            {
                nLocal13 = 0;
            }
            unsigned char nLocal14 = *(unsigned char*)((char*)&nLocal13 + 0);
            if (g_0000000149E80F18 && nLocal14)
            {
                sub_000000014054CAE0();
            }
            unsigned char nLocal15 = 0;
            Object_1408BD290_3 tLocal17;
            void* pLocal16 = &tLocal17;
            void* pLocal18 = sub_000000014055CFC0((Object_14055CFC0*)pLocal16, (Object_14055CFC0_1*)pArg2);
            unsigned char nLocal19 = ItemGetInvPage((UNIT*)pLocal5);
            unsigned char nLocal20 = pArg1->n630;
            nLocal1 = (unsigned char)sub_0000000140551310(pLocal5, activeUnit, nLocal20, nLocal19, 0, pLocal18);
        }
    }
    return *(bool*)&nLocal1;
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140727580(&site, message); }() && (__debugbreak(), 0))))

// 0x00000001408BD5C0
void sub_00000001408BD5C0(void* pArg1, void* pArg2, UNIT* pArg3, UNIT* pArg4)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    UNIT* pLocal3 = (UNIT*)sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    int nLocal4 = sub_00000001409F8DC0(pLocal3, 3, !sub_000000014036B040() ? 1 : 0);
    if (!sub_00000001404032B0(22) && INVENTORY_GetFreePosition(pArg2, pArg3, nLocal4, &nLocal1, &nLocal2, 3))
    {
        int nLocal5 = sub_000000014049F170(nLocal1, nLocal2);
        int nLocal6 = sub_000000014054C850(pArg4);
        int nLocal7 = ItemGetInvPage(pArg4);
        int nLocal8 = UnitGetIdEx(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 0x443);
        int nLocal9 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 0x443);
        sub_0000000140482050(42, nLocal9, nLocal8, nLocal7, nLocal6, nLocal5);
        sub_0000000140650900((D2UnitStrc*)pArg3);
        SOUNDINST_PlaySound(sub_000000014064FEF0(pArg4), nullptr, 0, 0, 0);
        return;
    }
    UNITSND_PlayPlayerSpeech(pLocal3, 20);
}

// 0x00000001408BD760
unsigned char sub_00000001408BD760(void* pArg1, D2ItemsTxt* pArg2)
{
    if (pArg2->n80 == 0x20737361)
    {
        if (!sub_00000001409A5180(sub_00000001404BA630(), 9, 5))
            return 1;
    }
    else if (pArg2->n80 == 0x207A7978)
    {
        if (!sub_00000001409A5180(sub_00000001404BA630(), 20, 5))
            return 1;
    }
    else if (pArg2->n80 == 0x20327274 && (!sub_00000001409A5180(sub_00000001404BA630(), 37, 8) || sub_00000001409A5180(sub_00000001404BA630(), 37, 7)))
        return 1;
    return 0;
}

// 0x00000001408BD840
bool sub_00000001408BD840(void* pArg1)
{
    bool bLocal1 = true;
    void* pLocal2 = sub_0000000140536350();
    UNIT* pLocal3 = (UNIT*)sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    if (pLocal3 && UnitGetType(pLocal3) == 1 && pLocal2)
        bLocal1 = false;
    return bLocal1;
}

// 0x00000001408BD8A0
bool sub_00000001408BD8A0(void* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    bool nLocal1 = ((void*(*)(const Result_140335510&))sub_0000000140363840)(sub_00000001408B1550(nArg3)) > (void*)0 || ((void*(*)(const Result_140335510&))sub_0000000140363840)(sub_00000001408B1550(nArg4)) > (void*)0;
    if (nLocal1 && pArg2)
    {
        void* pLocal2 = UnitGetInventoryEx((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 849);
        void* pLocal3 = sub_0000000140A6C8B0(pLocal2, nArg3);
        void* pLocal4 = sub_0000000140A6C8B0(pLocal2, nArg4);
        nLocal1 = pLocal3 || pLocal4;
    }
    return (bool)nLocal1;
}

// 0x00000001408BDA30
void* sub_00000001408BDA30(Object_1408BDA30_1* pArg1, void* pArg2, UNIT* pArg3)
{
    LootFilterString tLocal1;
    unsigned char nLocal2;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal1, (void const*)g_0000000145CA8BAF, (unsigned long long)sub_0000000140335370(&nLocal2));
    LootFilterString tLocal3;
    unsigned char nLocal4;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal3, (void const*)g_0000000145CA8C2F, (unsigned long long)sub_0000000140335370(&nLocal4));
    LootFilterString tLocal5;
    unsigned char nLocal6;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal5, (void const*)g_0000000145CA8C4F, (unsigned long long)sub_0000000140335370(&nLocal6));
    Object_14038C1A0 tLocal7;
    unsigned char nLocal8;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal7, (void const*)g_0000000145CA8CCF, (unsigned long long)sub_0000000140335370(&nLocal8));
    unsigned char nLocal9 = 0;
    unsigned char nLocal10 = 0;
    sub_0000000140A42160(pArg3, &nLocal9, &nLocal10);
    Object_1408BDA30 tLocal11;
    Object_1408BDA30* pLocal12 = &tLocal11;
    void* pLocal13 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal12, (void*)"newline"));
    UNIT* pLocal14 = UnitGetControl(UnitGetControlIndex());
    UNIT* pLocal15 = (UNIT*)sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    bool bLocal16 = pLocal15 == pLocal14;
    bool bLocal17 = bLocal16 || sub_00000001405526A0(pLocal15);
    UNIT* pLocal18 = pLocal14;
    if (sub_00000001404032B0(30))
    {
        int nLocal19 = ROSTERPETS_FindPetIdByOwner((UNIT*)(UnitGetControl(UnitGetControlIndex())), 7, 0);
        pLocal18 = (UNIT*)UnitGetFromId(nLocal19, 1);
    }
    if (sub_00000001408BD8A0(pArg1, pLocal18, nLocal9, nLocal10))
    {
        if (sub_00000001404032B0(30))
        {
            Object_1408BDA30_2 tLocal20;
            Object_1408BDA30_2* pLocal21 = &tLocal20;
            sub_0000000140387B90(&tLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal21, (void*)"hireComparisonTooltip")));
        }
        else
        {
            Object_1408BDA30_3 tLocal22;
            Object_1408BDA30_3* pLocal23 = &tLocal22;
            sub_0000000140387B90(&tLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal23, (void*)"holdShift")));
        }
    }
    if (sub_00000001404032B0(11))
    {
        if (ITEMS_IsNotQuestItem(pArg3))
        {
            if (bLocal16)
            {
                Object_1408BDA30_4 tLocal24;
                Object_1408BDA30_4* pLocal25 = &tLocal24;
                sub_0000000140387B90(&tLocal3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal25, (void*)"InventoryItemTooltipAppenderSell")));
            }
            else
            {
                Object_1408BDA30_5 tLocal26;
                Object_1408BDA30_5* pLocal27 = &tLocal26;
                sub_0000000140387B90(&tLocal3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal27, (void*)"InventoryItemTooltipAppenderBuy")));
            }
        }
    }
    else if (sub_00000001404032B0(25))
    {
        if (sub_0000000140551010(pArg3))
        {
            Object_1408BDA30_6 tLocal28;
            Object_1408BDA30_6* pLocal29 = &tLocal28;
            sub_0000000140387B90(&tLocal3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal29, (void*)"InventoryItemTooltipAppenderMove")));
        }
        else if (sub_0000000140550B90(pArg3))
        {
            Object_1408BDA30_7 tLocal30;
            Object_1408BDA30_7* pLocal31 = &tLocal30;
            sub_0000000140387B90(&tLocal3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal31, (void*)"InventoryItemTooltipAppenderMove")));
        }
    }
    else if (sub_00000001404032B0(24))
    {
        Object_1408BDA30_8 tLocal32;
        Object_1408BDA30_8* pLocal33 = &tLocal32;
        void* pLocal34 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal33, (void*)"InventoryItemTooltipKeyComboCtrlLC"));
        if (sub_0000000140550CC0(pArg3))
        {
            if (!IsFeatureAvailable(GameGetVersion(), 2) || !sub_0000000140553980(UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 925)))
            {
                Object_1408BDA30_9 tLocal35;
                sub_0000000140550C10(&tLocal35);
                if (!sub_0000000140561840(&tLocal35) || !sub_0000000140552540(*(int*)sub_0000000140562960(&tLocal35)))
                {
                    Object_1408BDA30_10 tLocal36;
                    Object_1408BDA30_10* pLocal37 = &tLocal36;
                    sub_0000000140387B90(&tLocal3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal37, (void*)"InventoryItemTooltipAppenderMove")));
                }
                sub_000000014055D6A0(&tLocal35);
            }
            else if (IsFeatureAvailable(GameGetVersion(), 2) && sub_0000000140553980(UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 934)))
            {
                Object_1408BDA30_11 tLocal38;
                Object_1408BDA30_11* pLocal39 = &tLocal38;
                sub_00000001404109E0(&tLocal3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal39, (void*)"InventoryItemTooltipAppenderMoveAdvStash")), pLocal34);
            }
        }
        else if (sub_0000000140550B90(pArg3))
        {
            Object_1408BDA30_12 tLocal40;
            Object_1408BDA30_12* pLocal41 = &tLocal40;
            sub_00000001404109E0(&tLocal3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal41, (void*)"InventoryItemTooltipAppenderMoveInventory")), pLocal34);
        }
    }
    else if (sub_00000001404032B0(30))
    {
        if (bLocal16 && sub_000000014054F1D0(pArg3, 0))
        {
            Object_1408BDA30_13 tLocal42;
            Object_1408BDA30_13* pLocal43 = &tLocal42;
            sub_0000000140387B90(&tLocal3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal43, (void*)"InventoryItemTooltipAppenderGive")));
        }
    }
    else if (sub_00000001404032B0(22) || sub_00000001404032B0(13))
        sub_0000000140387B90(&tLocal3, g_0000000145CA8CF3);
    else
    {
        Object_1408BDA30_14 tLocal44;
        Object_1408BDA30_14* pLocal45 = &tLocal44;
        sub_0000000140387B90(&tLocal3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal45, (void*)"InventoryItemTooltipAppenderDrop")));
    }
    if (bLocal17)
    {
        if (sub_00000001404032B0(22))
            sub_0000000140387B90(&tLocal5, g_0000000145CA8CFA);
        else if (sub_0000000140551C50(pArg3))
        {
            Object_1408BDA30_15 tLocal46;
            Object_1408BDA30_15* pLocal47 = &tLocal46;
            sub_0000000140387B90(&tLocal5, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal47, (void*)"InventoryItemTooltipAppenderEquip")));
        }
        else if (sub_000000014054D270(pArg3))
        {
            Object_1408BDA30_16 tLocal48;
            Object_1408BDA30_16* pLocal49 = &tLocal48;
            sub_0000000140387B90(&tLocal5, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal49, (void*)"InventoryItemTooltipAppenderEquip")));
        }
    }
    if (sub_00000001404032B0(24))
    {
        Object_1408BDA30_17 tLocal50;
        Object_1408BDA30_17* pLocal51 = &tLocal50;
        void* pLocal52 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal51, (void*)"InventoryItemTooltipKeyComboCtrlShiftLC"));
        if (sub_0000000140550CC0(pArg3) && IsFeatureAvailable(GameGetVersion(), 2) && sub_0000000140553A20(3, UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 983)) && !sub_00000001407465D0() && !sub_0000000140746620() && !sub_0000000140746670())
        {
            Object_1408BDA30_18 tLocal53;
            Object_1408BDA30_18* pLocal54 = &tLocal53;
            sub_00000001404109E0(&tLocal7, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal54, (void*)"InventoryItemTooltipAppenderMoveStash")), pLocal52);
        }
        else if (sub_0000000140553980(UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryGridWidget.cpp", 990)) && pArg1->n630 != 4 && pArg1->n630 == 3)
        {
            Object_1408BDA30_19 tLocal55;
            Object_1408BDA30_19* pLocal56 = &tLocal55;
            void* pLocal57 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal56, (void*)"InventoryItemTooltipKeyComboCtrlLC"));
            Object_1408BDA30_20 tLocal58;
            Object_1408BDA30_20* pLocal59 = &tLocal58;
            sub_00000001404109E0(&tLocal3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal59, (void*)"InventoryItemTooltipAppenderMoveInventory")), pLocal57);
            Object_1408BDA30_21 tLocal60;
            Object_1408BDA30_21* pLocal61 = &tLocal60;
            sub_00000001404109E0(&tLocal7, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal61, (void*)"InventoryItemTooltipAppenderMoveAdvStash")), pLocal52);
        }
        if (sub_0000000140551010(pArg3))
        {
            Object_1408BDA30_22 tLocal62;
            Object_1408BDA30_22* pLocal63 = &tLocal62;
            sub_00000001404109E0(&tLocal7, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal63, (void*)"InventoryItemTooltipAppenderMoveCube")), pLocal52);
        }
    }
    Buffer tLocal64;
    unsigned char nLocal65;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal64, (void const*)g_0000000145CA8CFB, (unsigned long long)sub_0000000140335370(&nLocal65));
    if (sub_0000000140363840(&tLocal1) > nullptr)
        sub_000000014038C1A0(&tLocal64, (Object_14038C1A0*)(&tLocal1));
    if (sub_0000000140363840(&tLocal3) > nullptr)
    {
        if (sub_0000000140363840(&tLocal64) > nullptr)
            sub_00000001403FEA90(&tLocal64, pLocal13);
        sub_000000014038C1A0(&tLocal64, (Object_14038C1A0*)(&tLocal3));
    }
    if (sub_0000000140363840(&tLocal5) > nullptr)
    {
        if (sub_0000000140363840(&tLocal64) > nullptr)
            sub_00000001403FEA90(&tLocal64, pLocal13);
        sub_000000014038C1A0(&tLocal64, (Object_14038C1A0*)(&tLocal5));
    }
    if (sub_0000000140363840(&tLocal7) > nullptr)
    {
        if (sub_0000000140363840(&tLocal64) > nullptr)
            sub_00000001403FEA90(&tLocal64, pLocal13);
        sub_000000014038C1A0(&tLocal64, &tLocal7);
    }
    sub_0000000140335390(pArg2, &tLocal64);
    ((void(*)(Buffer&))FreeBuffer)(tLocal64);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal7));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal5));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal3));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
    return pArg2;
}

// 0x00000001408BE5F0
void* sub_00000001408BE5F0(Object_1408BE5F0_3* pArg1, Object_1408BE5F0_4* pArg2, void* pArg3)
{
    void* pLocal2;
    void* pLocal1 = sub_0000000140357670((Object_140357670_1*)(&pArg3), (Object_140357670_2*)sub_00000001415B0EA0((Object_14069E330*)pArg1, &pLocal2));
    void* pLocal3 = sub_00000001403916E0((Object_1403916E0_1*)(&pLocal1));
    void* pLocal5;
    void* pLocal4 = sub_000000014041CF60((Object_14041CF60_1*)(&pLocal3), (Object_14041CF60_2*)sub_0000000140892700((Object_140892700*)pArg1, (Object_140892700_1*)(&pLocal5)));
    Object_1408BE5F0 tLocal6;
    tLocal6.p00 = sub_000000014041E3D0(&pLocal4);
    void* pLocal7 = GetItemInCursor();
    if (pLocal7 && !sub_0000000140698380())
    {
        unsigned char nLocal9;
        unsigned char nLocal8;
        ITEMS_GetDimensions(pLocal7, &nLocal8, &nLocal9, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h"), 0x7AC);
        Object_1408BE5F0_1 tLocal10;
        tLocal10.n00 = nLocal8;
        tLocal10.n04 = nLocal9;
        void* pLocal11 = sub_00000001403916E0((Object_1403916E0_1*)(&tLocal10));
        void* pLocal13;
        void* pLocal12 = sub_000000014041CDC0((Object_14041CDC0_1*)(&pLocal11), (Object_14041CDC0_2*)sub_0000000140892700((Object_140892700*)pArg1, (Object_140892700_1*)(&pLocal13)));
        void* pLocal14 = sub_000000014041E3D0(&pLocal12);
        void* pLocal15 = sub_0000000140357790((Object_140357790_1*)(&pLocal14), 4);
        void* pLocal16 = sub_00000001403576C0((Object_1403576C0_1*)(&pArg3), (Object_1403576C0_2*)(&pLocal15));
        void* pLocal18;
        void* pLocal17 = sub_0000000140357670((Object_140357670_1*)(&pLocal16), (Object_140357670_2*)sub_00000001415B0EA0((Object_14069E330*)pArg1, &pLocal18));
        void* pLocal19 = sub_00000001403916E0((Object_1403916E0_1*)(&pLocal17));
        void* pLocal21;
        void* pLocal20 = sub_000000014041CF60((Object_14041CF60_1*)(&pLocal19), (Object_14041CF60_2*)sub_0000000140892700((Object_140892700*)pArg1, (Object_140892700_1*)(&pLocal21)));
        Object_1408BE5F0_2 tLocal22;
        tLocal22.p00 = sub_000000014041E3D0(&pLocal20);
        if (!(nLocal8 % 2))
        {
            *(int*)((char*)&tLocal6 + 0) = *(int*)((char*)&tLocal22 + 0);
        }
        if (nLocal8 == pArg1->n628)
        {
            *(int*)((char*)&tLocal6 + 0) = pArg1->n628 / 2;
        }
        if (!(nLocal9 % 2))
        {
            *(int*)((char*)&tLocal6 + 4) = *(int*)((char*)&tLocal22 + 4);
        }
        if (nLocal9 == pArg1->n62C)
        {
            *(int*)((char*)&tLocal6 + 4) = pArg1->n62C / 2;
        }
        if (nLocal8 > 1)
        {
            *(int*)((char*)&tLocal6 + 0) = *(int*)((char*)&tLocal6 + 0) - nLocal8 / 2 < 0 ? 0 : *(int*)((char*)&tLocal6 + 0) - nLocal8 / 2;
        }
        if (nLocal9 > 1)
        {
            *(int*)((char*)&tLocal6 + 4) = *(int*)((char*)&tLocal6 + 4) - nLocal9 / 2 < 0 ? 0 : *(int*)((char*)&tLocal6 + 4) - nLocal9 / 2;
        }
    }
    pArg2->p00 = tLocal6.p00;
    return pArg2;
}

// 0x00000001408BE920
void sub_00000001408BE920(Object_1408BE920_1* pArg1, float fArg2, float fArg3)
{
    if (!GetItemInCursor())
    {
        return;
    }
    float fLocal1 = 0.200000003f;
    bool nLocal2 = -fLocal1 > fArg3;
    bool nLocal3 = fArg3 > fLocal1;
    bool nLocal4 = -fLocal1 > fArg2;
    bool nLocal5 = fArg2 > fLocal1;
    void* pLocal6 = sub_000000014158F8B0();
    Object_1408BE920 tLocal8;
    void* pLocal7 = sub_000000014088DC80((Object_14088DC80_2*)pArg1, (Object_14088DC80_3*)(&tLocal8));
    if (pLocal7)
    {
        unsigned char nLocal9 = 1;
        unsigned char nLocal10 = 1;
        ITEMS_GetDimensions(pLocal7, &nLocal9, &nLocal10, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h"), 0x7AC);
        void* pLocal11;
        *(int*)((char*)&pLocal11 + 0) = 0;
        (*(int*)((char*)&pLocal11 + 4)) = 0;
        Object_1408BE920_2 tLocal13;
        sub_000000014040D670((Object_14040D670*)(&tLocal13), pLocal11, pArg1->p628);
        if (nLocal5)
        {
            tLocal13.n00 = tLocal8.n00 + (!nLocal2 && !nLocal3 ? nLocal9 : 1);
            tLocal13.n08 = *(int*)((char*)pArg1 + 1576) - tLocal13.n00;
        }
        else
        {
            if (nLocal4)
            {
                tLocal13.n08 = tLocal8.n00 + (!nLocal2 && !nLocal3 ? 0 : nLocal9 / 2);
            }
        }
        if (nLocal3)
        {
            tLocal13.n04 = tLocal8.n04 + (!nLocal4 && !nLocal5 ? nLocal10 : 1);
            tLocal13.n0C = *(int*)((char*)pArg1 + 1580) - tLocal13.n04;
        }
        else
        {
            if (nLocal2)
            {
                tLocal13.n0C = tLocal8.n04 + (!nLocal4 && !nLocal5 ? 0 : nLocal10 / 2);
            }
        }
        Object_1408BE920_3 tLocal14;
        *(void**)&tLocal14.f00 = sub_00000001403916E0((Object_1403916E0_1*)(&tLocal8));
        if (pArg1->n626)
        {
            *(float*)&*(int*)((char*)&tLocal14 + 0) = (float)(unsigned int)UnitGetGameX((UNIT*)pLocal7) + (float)(nLocal9 - 1) / 2.0f;
            *(float*)&*(int*)((char*)&tLocal14 + 4) = (float)(unsigned int)UnitGetGameY((UNIT*)pLocal7) + (float)(nLocal10 - 1) / 2.0f;
        }
        void* pLocal15;
        *(long long*)((char*)&tLocal8 + 0) = ((Object_1408BE920_4*)sub_00000001408BF0E0(pArg1, (Object_1408BF0E0_5*)(&pLocal15), (Object_1408BF0E0_3*)(&tLocal14), fArg2, fArg3, (Object_1408BF0E0_1*)(&tLocal13)))->n00;
        if (tLocal8.n00 != -1 && tLocal8.n04 != -1)
        {
            ((Interface_1408BE920*)pArg1)->vf20((void*)(*(long long*)((char*)&tLocal8 + 0)));
            void* pLocal16 = (void*)TIME_GetNanoseconds();
            sub_00000001406AC8E0(&pArg1->n5E8, &pLocal16);
        }
    }
    if (!pLocal7 || tLocal8.n00 == -1)
    {
        if (nLocal2)
        {
            sub_00000001415CDD70(pLocal6, sub_00000001406A3DB0(pArg1));
            return;
        }
        if (nLocal3)
        {
            sub_00000001415CDD70(pLocal6, &((Object_1408BE920_5*)sub_00000001406A3DB0(pArg1))->n30);
            return;
        }
        if (nLocal4)
        {
            sub_00000001415CDD70(pLocal6, &((Object_1408BE920_5*)sub_00000001406A3DB0(pArg1))->n60);
            return;
        }
        if (nLocal5)
        {
            sub_00000001415CDD70(pLocal6, &((Object_1408BE920_5*)sub_00000001406A3DB0(pArg1))->n90);
        }
    }
}

// 0x00000001408BEDE0
float sub_00000001408BEDE0(void* pArg1, void* pArg2)
{
    float fLocal1 = *(float*)&pArg1 - *(float*)&pArg2;
    float fLocal2 = *(float*)((char*)&pArg1 + 4) - *(float*)((char*)&pArg2 + 4);
    return sqrtf(fLocal1 * fLocal1 + fLocal2 * fLocal2);
}

// 0x00000001408BEE40
float sub_00000001408BEE40(void* pArg1, void* pArg2, void* pArg3)
{
    float fLocal1 = sub_00000001408BEDE0(pArg1, pArg2);
    float fLocal2 = sub_00000001408BEDE0(pArg2, pArg3);
    float fLocal3 = *(float*)&pArg1 - *(float*)&pArg2;
    float fLocal4 = *(float*)((char*)&pArg1 + 4) - *(float*)((char*)&pArg2 + 4);
    float fLocal5 = *(float*)&pArg3 - *(float*)&pArg2;
    float fLocal6 = *(float*)((char*)&pArg3 + 4) - *(float*)((char*)&pArg2 + 4);
    float fLocal7 = fLocal3 * fLocal5 + fLocal4 * fLocal6;
    float fLocal8 = 1.0f;
    float fLocal9 = -1.0f;
    float fLocal10 = fLocal7 / (fLocal1 * fLocal2);
    return acosf(*(float*)sub_0000000140539080(&fLocal10, &fLocal9, &fLocal8));
}

// 0x00000001408BEF50
float sub_00000001408BEF50(void* pArg1, void* pArg2, float fArg3, float fArg4)
{
    if (fArg3 == 0.0f && fArg4 == 0.0f)
        return 0.0f;
    else
    {
        float fLocal1 = sub_00000001408BEDE0(pArg1, pArg2);
        float fLocal2 = *(float*)&pArg1 + fArg3 * fLocal1;
        float fLocal3 = *(float*)((char*)&pArg1 + 4) + fArg4 * fLocal1;
        return ((float(*)(Object_1408BEE40_Arg1, void*, void*))sub_00000001408BEE40)({ fLocal2, fLocal3 }, pArg1, pArg2);
    }
}

// 0x00000001408BF020
float sub_00000001408BF020(Object_1408BF020* pArg1, float fArg2, float fArg3)
{
    if (pArg1->n624)
    {
        float fLocal1 = pArg1->f61C * expf(sub_0000000140421070(fArg2));
        return fLocal1 + pArg1->f620 * expf(fArg3);
    }
    else
        return pArg1->f61C * sub_0000000140421070(fArg2) + pArg1->f620 * fArg3;
}

// 0x00000001408BF0E0
void* sub_00000001408BF0E0(void* pArg1, Object_1408BF0E0_5* pArg2, Object_1408BF0E0_3* pArg3, float fArg4, float fArg5, Object_1408BF0E0_1* pArg6)
{
    float fLocal1 = 3.402823466e+38f;
    Object_1408BF0E0 tLocal2;
    tLocal2.n00 = -1;
    tLocal2.n04 = -1;
    void* pLocal3 = sub_000000014088DC80((Object_14088DC80_2*)pArg1, 0);
    void* pLocal4;
    sub_00000001408C1D40(&pLocal4, pArg3);
    int nLocal5 = pArg6->n00;
    for (; nLocal5 < pArg6->n00 + pArg6->n08; ++nLocal5)
    {
        int nLocal6 = pArg6->n04;
        for (; nLocal6 < pArg6->n04 + pArg6->n0C; ++nLocal6)
        {
            void* pLocal7 = ((Interface_1408BF0E0*)pArg1)->vf25(Values_1408BF0E0{ nLocal5, nLocal6 });
            if (pLocal7 && pLocal7 != pLocal3)
            {
                Object_1408BF0E0_2 tLocal8;
                tLocal8.n00 = nLocal5;
                tLocal8.n04 = nLocal6;
                void* pLocal9 = sub_00000001403916E0((Object_1403916E0_1*)(&tLocal8));
                float fLocal10 = sub_00000001408BEF50(pArg3->p00, pLocal9, fArg4, fArg5);
                float fLocal11 = sub_00000001408C2960((void***)(&pLocal4), nLocal5, nLocal6);
                float fLocal12 = sub_00000001408BF020((Object_1408BF020*)pArg1, fLocal10, fLocal11);
                if (fLocal1 > fLocal12)
                {
                    fLocal1 = fLocal12;
                    Object_1408BF0E0_4 tLocal13;
                    tLocal13.n00 = UnitGetGameX((UNIT*)pLocal7);
                    tLocal13.n04 = UnitGetGameY((UNIT*)pLocal7);
                    *(long long*)((char*)&tLocal2 + 0) = *(long long*)((char*)&tLocal13 + 0);
                }
            }
        }
    }
    pArg2->p00 = (void*)(*(long long*)((char*)&tLocal2 + 0));
    return pArg2;
}

// 0x00000001408BF300
bool sub_00000001408BF300(Object_1408BF300* pArg1)
{
    PropertyStore* pLocal1 = UISystem::GetPropertyStore();
    return sub_000000014055F850(pLocal1, (void*)-8264922637945197612LL) && pArg1->n630 == 4;
}

// 0x00000001408BF370
void sub_00000001408BF370(Object_1408BF370_1* pArg1, void* pArg2, unsigned char nArg3, void* pArg4)
{
    if (nArg3 && pArg4)
    {
        Object_1408BF370 tLocal1;
        ((Interface_1408BF370*)pArg1)->vf24(&tLocal1, pArg4);
        if (tLocal1.n00 >= pArg1->n628 || tLocal1.n04 >= pArg1->n62C || ((Interface_1408BF370*)pArg1)->vf25(&tLocal1) != pArg4)
        {
            return;
        }
        Object_1408BF370_2 tLocal2;
        ((Interface_1408BF370*)pArg1)->vf16(&tLocal2, (void*)(*(long long*)((char*)&tLocal1 + 0)));
        unsigned char nLocal3;
        unsigned char nLocal4;
        ITEMS_GetDimensions(pArg4, &nLocal3, &nLocal4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h"), 0x7AC);
        void* pLocal5 = &pArg1->n640;
        Object_1408BF370_3 tLocal6;
        sub_00000001404109E0(pLocal5, (void*)"%s", c_str(sub_00000001408C2CC0((Object_1408C2CC0*)pArg2, &tLocal6)));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal6));
        void* pLocal7 = &pArg1->n6D0;
        sub_00000001404109E0(pLocal7, (void*)"%dx%d", nLocal3, nLocal4);
        void* pLocal8 = sub_000000014033EFC0(&pArg1->n6D0);
        void* pLocal9 = &pArg1->n640;
        sub_00000001403C3A70(pLocal9, (void*)((char*)sub_000000014033EFC0(&pArg1->n640) - (char*)pLocal8), pLocal8, (Object_1403C3A70*)(&pArg1->n6D0));
        sub_00000001408C2D20((Object_1408C2D20*)pArg2, &pArg1->n640);
        ((Interface_1408BF370_1*)pArg2)->vf1();
        void* pLocal10;
        tLocal2.n00 += (int)((float)(tLocal2.n08 * nLocal3 - ((Object_1408BF370_4*)sub_000000014069E460(pArg2, &pLocal10))->n00) * 0.5f + pArg1->f634);
        void* pLocal11;
        tLocal2.n04 += (int)((float)(tLocal2.n0C * nLocal4 - ((Object_1408BF370_4*)sub_000000014069E460(pArg2, &pLocal11))->n04) * 0.5f + pArg1->f638);
        void* pLocal12;
        ((Object_14069E330*)pArg2)->sub_00000001415B0FE0((Object_1403916E0_1*)sub_000000014041E570((Object_14041E570_1*)(&tLocal2), (Object_14041E570*)(&pLocal12)));
        sub_00000001415B7850((Object_1415B7850*)pArg2, 0);
        ((Interface_1408BF370_1*)pArg2)->vf9(1);
        ((Interface_1408BF370_1*)pArg2)->vf10(1);
        sub_00000001415FD260((Object_1415FD260*)pArg2, 1);
        return;
    }
    ((Interface_1408BF370_1*)pArg2)->vf9(0);
    ((Interface_1408BF370_1*)pArg2)->vf10(0);
    sub_00000001415FD260((Object_1415FD260*)pArg2, 0);
}

// 0x00000001408BF7B0
void sub_00000001408BF7B0(Object_1408BF7B0_1* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_0000000140752B00(pArg1, (void*)"chronicleFlourish");
    if (pLocal1)
    {
        int nLocal2;
        ((Interface_1408BF7B0*)pArg1)->vf17(&nLocal2);
        int nLocal3 = 0;
        int nLocal4;
        for (; nLocal3 < nLocal4; ++nLocal3)
        {
            int nLocal5 = 0;
            for (; nLocal5 < nLocal2; ++nLocal5)
            {
                Object_1408BF7B0* pLocal6 = (Object_1408BF7B0*)((Interface_1408BF7B0*)pArg1)->vf25(Values_1408BF7B0{ nLocal5, nLocal3 });
                if (pLocal6 && pLocal6->n1BC)
                {
                    pLocal6->n1BC = 0;
                    void* pLocal7 = &pArg1->n698;
                    sub_00000001404109E0(pLocal7, (void*)"chronicleFlourish%d", nLocal3 * nLocal4 + nLocal5);
                    void* pLocal8 = sub_00000001408C1B90(pArg1, pLocal1, c_str(&pArg1->n698));
                    sub_00000001408BF370((Object_1408BF370_1*)pArg1, pLocal8, 1, pLocal6);
                }
            }
        }
        int nLocal9 = (int)(long long)sub_000000014069E350((Object_14069E350*)pArg1) - 1;
        for (; nLocal9 >= 0; --nLocal9)
        {
            void* pLocal10 = sub_0000000140752900(sub_00000001415B1770(pArg1, nLocal9));
            if (pLocal10 && pLocal10 != pLocal1 && (!sub_00000001408C2D00((Object_1408C2D00*)pLocal10) || nArg2))
            {
                sub_00000001415B1A20(pArg1, nLocal9);
            }
        }
    }
}

// 0x00000001408BFA10
bool sub_00000001408BFA10(int nArg1)
{
    return nArg1 == 2 || nArg1 == 3;
}

// 0x00000001408C18A0
void* sub_00000001408C18A0(Object_1408C18A0* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    pArg1->n00 = *(int*)sub_00000001408C1CE0(pArg3);
    pArg1->f04 = 0.0f;
    return pArg1;
}

// 0x00000001408C1F90
void* sub_00000001408C1F90(Object_1408C1F90* pArg1, unsigned char nArg2, int* pArg3)
{
    pArg1->n00 = *pArg3;
    pArg1->f04 = 0.0f;
    return pArg1;
}

// 0x00000001408C2020
void* sub_00000001408C2020(Object_14088CEF0* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014088CEF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CAE190;
    sub_00000001405177E0(&pArg1->n5D8);
    sub_00000001405177E0(&pArg1->n5E8);
    sub_00000001408C1FD0(&pArg1->n5F8);
    pArg1->n618 = 35;
    pArg1->f61C = 1e+01f;
    pArg1->f620 = 4.0f;
    pArg1->n624 = 0;
    pArg1->n625 = 0;
    pArg1->n626 = 1;
    __stosb((unsigned char*)(&pArg1->n628), 0, 8);
    pArg1->n630 = 0;
    pArg1->n631 = 1;
    pArg1->n632 = 0;
    pArg1->n633 = 0;
    __stosb((unsigned char*)(&pArg1->n634), 0, 8);
    sub_00000001405715E0(&pArg1->n640);
    Text_1404B0220(&pArg1->n698);
    sub_00000001408C1EA0(&pArg1->n6D0);
    return pArg1;
}

// 0x00000001408C2290
float sub_00000001408C2290(Object_1408C2290* pArg1)
{
    pArg1->p00 = g_0000000145CAE190;
    sub_000000014040E250(&pArg1->n6D0);
    sub_00000001403D4E00(&pArg1->n698);
    sub_0000000140572060(&pArg1->n640);
    sub_00000001408C2270(&pArg1->n5F8);
    sub_00000001405186A0(&pArg1->n5E8);
    sub_00000001405186A0(&pArg1->n5D8);
    return sub_0000000140727BC0((Object_140727BC0*)pArg1);
}

// 0x00000001408C2380
void* sub_00000001408C2380(void* pArg1, unsigned char nArg2)
{
    Object_1408C2380 tLocal1;
    void* pLocal2 = sub_00000001408C1F70(&tLocal1, g_0000000145CA8A8B);
    sub_00000001406B3720(pLocal2, pArg1);
    sub_00000001405186A0(&tLocal1);
    return pArg1;
}

// 0x00000001408C2400
void* sub_00000001408C2400(Object_1408C2400* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001408C30A0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001408C1880(&nLocal3, sub_00000001408C2D60(pArg1, &nLocal2));
    sub_00000001408C30C0(pArg1);
    Object_1408C2400_1** pLocal4 = (Object_1408C2400_1**)sub_00000001408C3010(pArg1, sub_00000001408C2AB0(&nLocal1, pArg2));
    Object_1408C2400_1** pLocal5 = (Object_1408C2400_1**)sub_00000001408C2F50(pArg1, pLocal4, pArg2);
    Object_1408C2400_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_1408C2400_1*)sub_00000001408C3160(&nLocal3, (void*)1);
        void* pLocal7 = operator new(16, pLocal6);
        void* pLocal8 = sub_00000001408C1D00(pArg2);
        Object_1408C2400_1* pLocal9 = *pLocal4;
        sub_00000001408C17C0(pLocal7, pLocal9, g_0000000145CA899F, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001408C2D90(pArg1);
    }
    return &pLocal6->n0C;
}

// 0x00000001408C2770
void* sub_00000001408C2770(Object_1408C2770_1* pArg1, int nArg2)
{
    Object_1408C2770 tLocal1;
    tLocal1.n00 = pArg1->n00 - nArg2;
    tLocal1.n04 = pArg1->n04 - nArg2;
    return (void*)*(long long*)&tLocal1;
}

// 0x00000001408C27C0
void* sub_00000001408C27C0(Object_1408C27C0_1* pArg1, int nArg2)
{
    Object_1408C27C0 tLocal1;
    tLocal1.n00 = pArg1->n00 + nArg2;
    tLocal1.n04 = pArg1->n04 + nArg2;
    return (void*)*(long long*)&tLocal1;
}

// 0x00000001408C2890
void sub_00000001408C2890(Object_1408C2890_1* pArg1, ...)
{
    sub_00000001408C1990(g_000000014998D608, (void*)"Cell X index %d out of range.", &pArg1->p00->n00);
}

// 0x00000001408C2960
static float sub_00000001408C2960(void*** pArg1, int nArg2, int nArg3)
{
    Object_1408C2960 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n04 = nArg3;
    void* pLocal2 = sub_00000001403916E0(&tLocal1);
    return sub_00000001408BEDE0(**pArg1, pLocal2);
}

// 0x00000001408C29C0
void sub_00000001408C29C0(Object_1408C29C0** pArg1, ...)
{
    sub_00000001408C1990(g_000000014998D648, (void*)"Cell Y index %d out of range.", &(*pArg1)->n04);
}

// 0x00000001408C2C60
bool sub_00000001408C2C60(void* pArg1, unsigned int nArg2, int nArg3)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = &((Object_1408C2C60*)sub_0000000140518BE0(pLocal1, (void*)(unsigned long long)nArg2))->n38;
    return sub_000000014073D290((Object_14073D290*)pLocal2, nArg3);
}

// 0x00000001408C2CC0
void* sub_00000001408C2CC0(Object_1408C2CC0* pArg1, void* pArg2)
{
    D2Value1414FAA90Strc(pArg2, &pArg1->n108);
    return pArg2;
}

// 0x00000001408C2D00
bool sub_00000001408C2D00(Object_1408C2D00* pArg1)
{
    return pArg1->b145;
}

// 0x00000001408C2D20
void* sub_00000001408C2D20(Object_1408C2D20* pArg1, void* pArg2)
{
    return Erase(&pArg1->n108, pArg2);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001408C2B30, 0x00000001408C2BF0
