// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include <initializer_list>
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Allocator_1436E8960;
struct Context_1430B4E70;
struct Context_14313FC80;
struct DeviceResources;
struct Graphics;
struct Object_14033A3B0;
struct Object_140FFCDC0;
struct Object_141024AF0;
struct Object_14106FAB0_1;
struct Object_141078270_1;
struct Object_141078270_2;
struct Object_1413D5630;
struct Object_1413DF4F0;
struct Object_141457AB0;
struct Object_1419EB5E0;
struct Object_142B7C620;
struct Object_142B81430_2;
struct Object_142B81430_3;
struct Object_142B847E0_1;
struct Object_142B8C8D0_1;
struct Object_142B953B0;
struct Object_142BC5730;
struct Object_142C92340;
struct Object_142C92340_1;
struct Object_142C94E70;
struct Object_142C95950;
struct Object_142C9EC40;
struct Object_142CC2220;
struct Object_142CC2F00;
struct Object_142CC4410;
struct Object_142CC45B0;
struct Object_142CC4680;
struct Object_142CC5C80;
struct Object_142CC6960;
struct Object_142CC8FB0;
struct Object_142CC9120_1;
struct Object_142CEBE30;
struct Object_142CEBE90;
struct Object_142CEBEB0;
struct Object_142D72490;
struct Object_142D763C0_13;
struct Object_142D9FE10;
struct Object_142E6E2A0;
struct Object_142E6E320;
struct Object_142EC29F0;
struct Object_142EF5330;
struct Object_142EF6560;
struct Object_142F021A0;
struct Object_142F03870;
struct Object_142F03870_1;
struct Object_142F17190_2;
struct Object_142FA2DE0_8;
struct Object_142FF7990;
struct Object_1430B3800;
struct Object_1430B3800_1;
struct Object_1430B42D0;
struct Object_1430B42D0_2;
struct Object_14311A110;
struct Object_14311A110_1;
struct Object_14313A4E0;
struct Object_143154060_1;
struct Object_143154060_3;
struct RenderGraph;
struct ShadersA;
struct ShadersB;
struct Slot_142CC8F90;
struct ThrottledDestroyQueue;
struct Object_142B783D0;
struct Object_142B783D0_1;
struct Object_142B783D0_2;
struct Object_142B783D0_3;
struct Object_142B783D0_4;
struct Object_142B783D0_5;
struct Object_142B783D0_6;
struct Object_142B783D0_7;
struct Object_142B783D0_8;
struct Object_142B783D0_9;
struct Object_142B783D0_10;
struct Object_142B783D0_11;
struct Object_142B783D0_12;
struct Object_142B783D0_13;
struct Object_142B783D0_14;
struct Object_142B783D0_15;
struct Object_142B783D0_16;
struct Object_142B783D0_17;
struct Object_142B783D0_18;
struct Object_142B783D0_19;
struct Object_142B783D0_20;
struct Object_142B783D0_21;
struct Object_142B783D0_22;
struct Object_142B783D0_23;
struct Object_142B783D0_24;
struct Object_142B783D0_25;
struct Object_142B783D0_26;
struct Object_142B783D0_27;
struct Object_142B783D0_28;
struct Object_142B783D0_29;
struct Object_142B783D0_30;
struct Object_142B783D0_31;
struct Object_142B783D0_32;
struct Object_142B783D0_33;
struct Object_142B783D0_34;
struct Object_142B783D0_35;
struct Object_142B783D0_36;
struct Object_142B783D0_37;
struct Object_142B783D0_38;
struct Object_142B783D0_39;
struct Object_142B783D0_40;
struct Object_142B783D0_41;
struct Object_142B783D0_42;
struct Object_142B783D0_43;
struct Object_142B783D0_44;
struct Object_142B783D0_45;
struct Object_142B783D0_46;
struct Object_142B783D0_47;
struct Object_142B783D0_48;
struct Object_142B783D0_49;
struct Object_142B783D0_50;
struct Object_142B783D0_51;
struct Object_142B783D0_52;
struct Object_142B783D0_53;
struct Object_142B783D0_54;
struct Object_142B783D0_55;
struct Object_142B783D0_56;
struct Object_142B783D0_57;
struct Object_142B783D0_58;
struct Object_142B783D0_59;
struct Object_142B783D0_60;
struct Element_142C94E70
{
    Element_142C94E70(int, int);   // 0x0000000142C94E70
    // iblis: differs a constructor
    void* _unk0x00[3];
};
struct Element_142BC5730
{
    Element_142BC5730(int&&, void*);   // 0x0000000142BC5730
    // iblis: differs a constructor
    int nKey = 0;                       // 0x00
    int nSlot = 0;                      // 0x04
    int nSpace = 0;                     // 0x08
    int nType = 0;                      // 0x0C
    bool bBindless = false;             // 0x10
};
struct Extra2_142C8E4F0 {};
struct Extra3_142C8E4F0 {};
struct Object_142B783D0
{
    void* _unk0x00[2];
};
struct Object_142B783D0_44
{
    long long _unk0x00[117];
};
struct Class_142B6ECA0
{
    void* operator=(void*);   // 0x0000000142B6ECA0
    void* _unk0x00[1];
};
struct Object_142B783D0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x171F];
    unsigned char n1720;                // 0x1720
    char _unk0x1721[0x171F];
    Object_142B783D0_5* p2E40;          // 0x2E40
    char _unk0x2E48[0x5FEC];
    unsigned char n8E34;                // 0x8E34
    char _unk0x8E35[0x8];
    unsigned char n8E3D;                // 0x8E3D
    char _unk0x8E3E[0x6];
    float f8E44;                        // 0x8E44
    float f8E48;                        // 0x8E48
    float f8E4C;                        // 0x8E4C
    char _unk0x8E50[0x64];
    int n8EB4;                          // 0x8EB4
    void* p8EB8;                        // 0x8EB8
    float f8EC0;                        // 0x8EC0
    char _unk0x8EC4[0x8754];
    unsigned char n11618;               // 0x11618
    char _unk0x11619[0x117];
    int n11730;                         // 0x11730
    int n11734;                         // 0x11734
    int n11738;                         // 0x11738
    int n1173C;                         // 0x1173C
    unsigned int n11740;                // 0x11740
    unsigned int n11744;                // 0x11744
    char _unk0x11748[0x18];
    unsigned char n11760;               // 0x11760
    char _unk0x11761[0x29F];
    unsigned char n11A00;               // 0x11A00
    char _unk0x11A01[0x1DF];
    Object_142B783D0_44 a11BE0[6];
    unsigned char n131D0;               // 0x131D0
    char _unk0x131D1[0x20E7];
    unsigned char n152B8;               // 0x152B8
    char _unk0x152B9[0xF8E7];
    unsigned char n24BA0;               // 0x24BA0
    char _unk0x24BA1[0x437];
    unsigned char n24FD8;               // 0x24FD8
    char _unk0x24FD9[0x166F];
    unsigned char n26648;               // 0x26648
    char _unk0x26649[0x137];
    unsigned char n26780;               // 0x26780
    char _unk0x26781[0x117];
    unsigned char n26898;               // 0x26898
    char _unk0x26899[0x117];
    unsigned char n269B0;               // 0x269B0
    char _unk0x269B1[0x117];
    unsigned char n26AC8;               // 0x26AC8
    char _unk0x26AC9[0x117];
    unsigned char n26BE0;               // 0x26BE0
    char _unk0x26BE1[0x117];
    unsigned char n26CF8;               // 0x26CF8
    char _unk0x26CF9[0x8147];
    unsigned char n2EE40;               // 0x2EE40
    char _unk0x2EE41[0x1091FF];
    unsigned char n138040;
    char _unk0x138041[0x3EF];
    void* p138430;
    char _unk0x138438[0x2A8];
    unsigned char n1386E0;
    char _unk0x1386E1[0x89F];
    unsigned char n138F80;
    char _unk0x138F81[0x407];
    unsigned char n139388;
    char _unk0x139389[0xF];
    unsigned char n139398;
    char _unk0x139399[0xF];
    unsigned char n1393A8;
    char _unk0x1393A9[0x37];
    unsigned char n1393E0;
    char _unk0x1393E1[0x1F];
    float f139400;
    float f139404;
    char _unk0x139408[0x38];
    Class_142B6ECA0 n139440;            // 0x139440
    char _unk0x139448[0x18];
    unsigned char n139460;
    char _unk0x139461[0x7C7];
    unsigned char n139C28;
    char _unk0x139C29[0x1CDF];
    unsigned char n13B908;
};
struct Object_142B783D0_2
{
    int _unk0x00[55];
};
struct Object_142B783D0_3
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    int n48;                            // 0x48
    char _unk0x4C[0x2C];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    char _unk0x80[0x34];
    float fB4;                          // 0xB4
    char _unk0xB8[0x1C];
    unsigned char nD4;                  // 0xD4
};
struct Object_142B783D0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct FrameContext
{
    void* pCommands;                    // 0x00
    char _unk0x08[0xD8];
};
struct Object_142B783D0_5
{
    char _unk0x00[0xA0];
    FrameContext aFrames[3];            // 0xA0
    unsigned int n340;                  // 0x340
    char _unk0x344[0x4];
    unsigned char n348;                 // 0x348
};
struct Object_142B783D0_6
{
    void* _unk0x00[3];
};
struct Object_142B783D0_7
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_142B783D0_8
{
    void* p00;                          // 0x00
};
struct Object_142B783D0_9
{
    char _unk0x00[0xA0];
    void* pA0;                          // 0xA0
    char _unk0xA8[0x38];
};
struct Object_142B783D0_10
{
    void* _unk0x00[2];
};
struct Object_142B783D0_11
{
    Object_142B783D0_11() = default; Object_142B783D0_11(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10;
};
struct Object_142B783D0_12
{
    void* _unk0x00[2];
};
struct Object_142B783D0_13
{
    void* _unk0x00[3];
};
struct Object_142B783D0_14
{
    void* _unk0x00[2];
};
struct Object_142B783D0_15
{
    void* _unk0x00[3];
};
struct Object_142B783D0_16
{
    void* _unk0x00[2];
};
struct Object_142B783D0_17
{
    void* _unk0x00[3];
};
struct Object_142B783D0_18
{
    void* _unk0x00[2];
};
struct Object_142B783D0_19
{
    void* _unk0x00[3];
};
struct Object_142B783D0_20
{
    void* _unk0x00[2];
};
struct Object_142B783D0_21
{
    void* _unk0x00[3];
};
struct Object_142B783D0_22
{
    void* _unk0x00[2];
};
struct Object_142B783D0_23
{
    void* _unk0x00[3];
};
struct Object_142B783D0_24
{
    void* _unk0x00[2];
};
struct Object_142B783D0_25
{
    void* _unk0x00[3];
};
struct Object_142B783D0_26
{
    void* _unk0x00[2];
};
struct Object_142B783D0_27
{
    void* _unk0x00[3];
};
struct Object_142B783D0_28
{
    void* _unk0x00[2];
};
struct Object_142B783D0_29
{
    void* _unk0x00[3];
};
struct Object_142B783D0_30
{
    void* _unk0x00[2];
};
struct Object_142B783D0_31
{
    void* _unk0x00[4];
};
struct Object_142B783D0_32
{
    unsigned char n00;                  // 0x00
};
struct Object_142B783D0_33
{
    void* _unk0x00[20];
};
struct Object_142B783D0_34
{
    void* p00;                          // 0x00
};
struct Object_142B783D0_35
{
    long long _unk0x00[8];
};
struct Object_142B783D0_36
{
    void* p00;                          // 0x00
};
struct LogHook
{
    void* pCallback;                    // 0x00
    void* pContext;                     // 0x08
};
struct Object_142B783D0_37
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
};
struct Object_142B783D0_38
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x8];
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    int n30;                            // 0x30
};
struct Object_142B783D0_39
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142B783D0_40
{
    int _unk0x00[3];
};
struct Object_142B783D0_41
{
    Object_142B783D0_41() = default; Object_142B783D0_41(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_142B783D0_42
{
    long long _unk0x00[2];
};
struct Object_142B783D0_43
{
    void* _unk0x00[2];
};
struct Object_142B783D0_45
{
    void* _unk0x00[2];
};
struct Object_142B783D0_46
{
    Object_142B783D0_46() = default; Object_142B783D0_46(int);
    unsigned char _unk0x00;
    unsigned char _unk0x01;
    unsigned char _unk0x02;
    unsigned char _unk0x03;
    unsigned char _unk0x04;
    unsigned char _unk0x05;
    unsigned char _unk0x06;
    unsigned char _unk0x07;
    unsigned char _unk0x08;
    unsigned char _unk0x09;
    unsigned char _unk0x0A;
    unsigned char _unk0x0B;
    unsigned char _unk0x0C;
    unsigned char _unk0x0D;
    unsigned char _unk0x0E;
};
struct Object_142B783D0_47
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    float f4C;                          // 0x4C
    float f50;                          // 0x50
    float f54;                          // 0x54
    float f58;                          // 0x58
    int n5C;                            // 0x5C
};
struct Object_142B783D0_48
{
    long long _unk0x00[12];
};
struct Object_142B783D0_49
{
    void* _unk0x00[2];
};
struct Object_142B783D0_50
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_142B783D0_51
{
    char _unk0x00[0x9A0];
    unsigned char n9A0;                 // 0x9A0
};
struct Object_142B783D0_52
{
    char _unk0x00[0x268];
    unsigned char n268;                 // 0x268
};
struct Object_142B783D0_53
{
    long long _unk0x00[34];
};
struct Object_142B783D0_54
{
    long long _unk0x00[34];
};
struct Object_142B783D0_55
{
    char _unk0x00[0x268];
    unsigned char n268;                 // 0x268
};
struct Object_142B783D0_56
{
    long long _unk0x00[34];
};
struct Object_142B783D0_57
{
    long long _unk0x00[34];
};
struct Object_142B783D0_58
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142B783D0_59
{
    void* _unk0x00[2];
};
struct Object_142B783D0_60
{
    void* _unk0x00[4];
};
struct Interface_142B783D0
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
    virtual void* vf88(void*);
};

struct Tag_140947140
{
    ~Tag_140947140();   // 0x0000000140948F80
    void* _unk0x00[1];
};
struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
struct Class_142B6F7F0
{
    void* operator->();   // 0x0000000142B6F7F0
    void* _unk0x00[1];
};
struct Class_14101EE10
{
    void* operator=(void*);   // 0x000000014101EE10
    void* _unk0x00[1];
};
struct PooledRef_1407E4300
{
    ~PooledRef_1407E4300();   // 0x0000000142B6E840
    void* _unk0x00[1];
};
struct Builder_142C92310
{
    ~Builder_142C92310();   // 0x0000000142C9EC20
    void* _unk0x00[1];
};
extern char g_00000001479BDB68[];   // 0x00000001479BDB68
extern Object_140FFCDC0* g_000000014AFC50B8;   // 0x000000014AFC50B8
extern void* g_000000014AFC5108;   // 0x000000014AFC5108
extern E8 g_000000014AFC5131;   // 0x000000014AFC5131
extern char g_000000014AFC6518[];   // 0x000000014AFC6518
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014038F960();   // 0x000000014038F960
Object_142B783D0_42 sub_0000000140534BF0(void*, float);   // 0x0000000140534BF0
// iblis: differs it hands back a struct
float sub_0000000140535100(float);   // 0x0000000140535100
Object_142B783D0_35 sub_00000001408A75A0(void*, void*);   // 0x00000001408A75A0
// iblis: differs it hands back a struct
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_000000014101DBA0(void*);   // 0x000000014101DBA0
void* sub_000000014101F830(void*);   // 0x000000014101F830
void* sub_00000001410246B0(void*);   // 0x00000001410246B0
void* sub_00000001410246D0(void*);   // 0x00000001410246D0
void* sub_0000000141024A70(void*);   // 0x0000000141024A70
void* sub_0000000141024AF0(Object_141024AF0*);   // 0x0000000141024AF0
void sub_000000014106FAB0(Object_14106FAB0_1*, void*);   // 0x000000014106FAB0
Object_142B783D0_42 sub_0000000141078270(Object_141078270_1*, Object_141078270_2*);   // 0x0000000141078270
// iblis: differs it hands back a struct
void* sub_0000000141235490(void*, int);   // 0x0000000141235490
void* sub_00000001413AF190();   // 0x00000001413AF190
Object_142B783D0_35 sub_00000001413D5630(Object_1413D5630*);   // 0x00000001413D5630
// iblis: differs it hands back a struct
int sub_00000001413DF4F0(Object_1413DF4F0*);   // 0x00000001413DF4F0
void* sub_0000000141455AE0(void*, int);   // 0x0000000141455AE0
void* sub_0000000141457AB0(Object_141457AB0*);   // 0x0000000141457AB0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_00000001419EB2F0();   // 0x00000001419EB2F0
void sub_00000001419EB5E0(Object_1419EB5E0*, void*, void*);   // 0x00000001419EB5E0
void* sub_0000000142B63A00();   // 0x0000000142B63A00
bool sub_0000000142B6F670(void*);   // 0x0000000142B6F670
void* sub_0000000142B72280(void*, void*, void*);   // 0x0000000142B72280
void* get(void*);   // 0x0000000142B76010
bool sub_0000000142B7C620(Object_142B7C620*);   // 0x0000000142B7C620
void* sub_0000000142B81430(Object_142B81430_3*, void*, void*, Object_142B81430_2*);   // 0x0000000142B81430
void sub_0000000142B83830(void*, void*);   // 0x0000000142B83830
void sub_0000000142B847E0(Object_142B847E0_1*);   // 0x0000000142B847E0
void sub_0000000142B88180(void*);   // 0x0000000142B88180
namespace Renderer { 
void PrepareGraph(Object_142B8C8D0_1*);   // 0x0000000142B8C8D0
}
void sub_0000000142B953B0(Object_142B953B0*);   // 0x0000000142B953B0
void sub_0000000142B96670();   // 0x0000000142B96670
void sub_0000000142B969E0();   // 0x0000000142B969E0
void sub_0000000142B96CC0();   // 0x0000000142B96CC0
void sub_0000000142B96FB0();   // 0x0000000142B96FB0
void sub_0000000142B973B0();   // 0x0000000142B973B0
void sub_0000000142B978C0();   // 0x0000000142B978C0
void sub_0000000142B97C30();   // 0x0000000142B97C30
void sub_0000000142B97FA0();   // 0x0000000142B97FA0
void sub_0000000142B983A0();   // 0x0000000142B983A0
void sub_0000000142B98710();   // 0x0000000142B98710
void sub_0000000142B98A00();   // 0x0000000142B98A00
void sub_0000000142B98E00();   // 0x0000000142B98E00
void sub_0000000142B99300(void*, int);   // 0x0000000142B99300
void sub_0000000142B994B0(void**, int);   // 0x0000000142B994B0
void sub_0000000142B99560(void*, int);   // 0x0000000142B99560
void sub_0000000142B995C0(void**, int);   // 0x0000000142B995C0
void sub_0000000142B99680(void**, int);   // 0x0000000142B99680
void sub_0000000142B997D0(void*, int);   // 0x0000000142B997D0
void sub_0000000142B9A010(int, int, void*, int, void*);   // 0x0000000142B9A010
void* sub_0000000142B9A0B0(void*, int, void*, void*, void*);   // 0x0000000142B9A0B0
void sub_0000000142B9A150(void*, int, void*);   // 0x0000000142B9A150
void sub_0000000142C0DFE0(void*);   // 0x0000000142C0DFE0
void sub_0000000142C0FCD0(void*, void*);   // 0x0000000142C0FCD0
void sub_0000000142C0FF20(void*, void*);   // 0x0000000142C0FF20
void sub_0000000142C10170(void*, void*);   // 0x0000000142C10170
void sub_0000000142C103C0(void*, void*);   // 0x0000000142C103C0
void sub_0000000142C10610(void*, void*);   // 0x0000000142C10610
void sub_0000000142C10860(void*, void*);   // 0x0000000142C10860
void sub_0000000142C10AB0(void*, void*);   // 0x0000000142C10AB0
void sub_0000000142C10D00(void*, void*);   // 0x0000000142C10D00
void sub_0000000142C10F50(void*, void*);   // 0x0000000142C10F50
void sub_0000000142C111A0(void*, void*);   // 0x0000000142C111A0
void sub_0000000142C113F0(void*, void*);   // 0x0000000142C113F0
void sub_0000000142C2E800(void*, int);   // 0x0000000142C2E800
void sub_0000000142C2E850(void*, int);   // 0x0000000142C2E850
void* sub_0000000142C2EAA0(void*, int);   // 0x0000000142C2EAA0
void* sub_0000000142C5A330(void*, void*);   // 0x0000000142C5A330
void* sub_0000000142C5A3D0(void*, void*);   // 0x0000000142C5A3D0
void* sub_0000000142C5A420(void*, void*);   // 0x0000000142C5A420
void* sub_0000000142C5A470(void*, void*);   // 0x0000000142C5A470
void* sub_0000000142C5A4C0(void*, void*);   // 0x0000000142C5A4C0
void* sub_0000000142C5A510(void*, void*);   // 0x0000000142C5A510
void* sub_0000000142C5A560(void*, void*);   // 0x0000000142C5A560
void* sub_0000000142C5A5B0(void*, void*);   // 0x0000000142C5A5B0
void* sub_0000000142C5A600(void*, void*);   // 0x0000000142C5A600
void* sub_0000000142C5A650(void*, void*);   // 0x0000000142C5A650
void* sub_0000000142C5A6A0(void*, void*);   // 0x0000000142C5A6A0
void* sub_0000000142C7A990(void*, void*, unsigned char);   // 0x0000000142C7A990
void* sub_0000000142C8E4F0(void*, std::initializer_list<Element_142BC5730>, const Extra2_142C8E4F0&, const Extra3_142C8E4F0&);   // 0x0000000142C8E4F0
// iblis: differs a list of elements is passed
void* sub_0000000142C92310(void*);   // 0x0000000142C92310
void* sub_0000000142C92340(Object_142C92340*, Object_142C92340_1*);   // 0x0000000142C92340
void* sub_0000000142C95950(Object_142C95950*, int, int);   // 0x0000000142C95950
void sub_0000000142C99CD0(void*);   // 0x0000000142C99CD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000142C9CF60(void*);   // 0x0000000142C9CF60
void sub_0000000142C9E2C0(void*);   // 0x0000000142C9E2C0
void sub_0000000142C9EC40(Object_142C9EC40*);   // 0x0000000142C9EC40
void* sub_0000000142CA1610(void*, void*);   // 0x0000000142CA1610
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000142CA19E0(void*, void*);   // 0x0000000142CA19E0
void sub_0000000142CC2220(Object_142CC2220*, void*);   // 0x0000000142CC2220
void* sub_0000000142CC2F00(Object_142CC2F00*);   // 0x0000000142CC2F00
void* sub_0000000142CC3DD0(void*);   // 0x0000000142CC3DD0
void sub_0000000142CC41A0(void*, void*);   // 0x0000000142CC41A0
void sub_0000000142CC4270(void*, void*);   // 0x0000000142CC4270
void sub_0000000142CC4340(void*, void*);   // 0x0000000142CC4340
void sub_0000000142CC4410(Object_142CC4410*, void*);   // 0x0000000142CC4410
void sub_0000000142CC44E0(void*, void*);   // 0x0000000142CC44E0
void sub_0000000142CC45B0(Object_142CC45B0*, void*);   // 0x0000000142CC45B0
void sub_0000000142CC4680(Object_142CC4680*, void*);   // 0x0000000142CC4680
void* sub_0000000142CC5C80(Object_142CC5C80*, int);   // 0x0000000142CC5C80
struct ComputeBuilder
{
    void* Shader(void*, std::initializer_list<Element_142C94E70>);   // 0x0000000142CC6960
    void* _unk0x00[1];
};
// iblis: differs a list of elements is passed
void* sub_0000000142CC8FB0(Object_142CC8FB0*, int);   // 0x0000000142CC8FB0
void* sub_0000000142CC9120(Object_142CC9120_1*, int, int, int);   // 0x0000000142CC9120
void* sub_0000000142CE0AD0(void*);   // 0x0000000142CE0AD0
void* sub_0000000142CE0B00(void*);   // 0x0000000142CE0B00
void* sub_0000000142CE0B10(void*);   // 0x0000000142CE0B10
void* sub_0000000142CE9660(void*);   // 0x0000000142CE9660
void* sub_0000000142CEBE30(Object_142CEBE30*);   // 0x0000000142CEBE30
void* sub_0000000142CEBE90(Object_142CEBE90*);   // 0x0000000142CEBE90
void* sub_0000000142CEBEB0(Object_142CEBEB0*);   // 0x0000000142CEBEB0
void sub_0000000142D03C40();   // 0x0000000142D03C40
namespace BiomeSystem { 
void OnUpdateBiome(void*, int);   // 0x0000000142D08D20
}
void sub_0000000142D54F90(void*, unsigned int, int);   // 0x0000000142D54F90
void sub_0000000142D72490(Object_142D72490*, void*, unsigned char);   // 0x0000000142D72490
void sub_0000000142D763C0(void*, Object_142D763C0_13*);   // 0x0000000142D763C0
bool sub_0000000142D9F720(int, void*, void*);   // 0x0000000142D9F720
void* sub_0000000142D9FE10(Object_142D9FE10*);   // 0x0000000142D9FE10
// iblis: differs the caller takes 8 bytes
void* sub_0000000142E6DA70();   // 0x0000000142E6DA70
void sub_0000000142E6DB00(void*, unsigned int, unsigned int);   // 0x0000000142E6DB00
void sub_0000000142E6E2A0(Object_142E6E2A0*, float);   // 0x0000000142E6E2A0
void sub_0000000142E6E320(Object_142E6E320*, float, float);   // 0x0000000142E6E320
namespace PrismContext { 
void GetThreadLoadingFrameBundle(void*, void*);   // 0x0000000142E707D0
// iblis: differs the library's own name and prototype
}
void sub_0000000142E74D40();   // 0x0000000142E74D40
void NewFrame(ThrottledDestroyQueue*);   // 0x0000000142EBFB30
void* sub_0000000142EC2920();   // 0x0000000142EC2920
void* sub_0000000142EC29F0(Object_142EC29F0*);   // 0x0000000142EC29F0
void sub_0000000142EF5330(Object_142EF5330*, void*);   // 0x0000000142EF5330
void sub_0000000142EF6560(Object_142EF6560*, void*);   // 0x0000000142EF6560
void sub_0000000142F021A0(Object_142F021A0*);   // 0x0000000142F021A0
void sub_0000000142F03870(Object_142F03870_1*, Object_142F03870*, void*, void*, void*);   // 0x0000000142F03870
void* sub_0000000142F03E60(RenderGraph*, int, unsigned char);   // 0x0000000142F03E60
void sub_0000000142F17190(Object_142F17190_2*);   // 0x0000000142F17190
void sub_0000000142FA2DE0(Object_142FA2DE0_8*);   // 0x0000000142FA2DE0
void sub_0000000142FD55D0();   // 0x0000000142FD55D0
void sub_0000000142FE5840();   // 0x0000000142FE5840
void sub_0000000142FF49F0(Object_142FF7990*, void*);   // 0x0000000142FF49F0
void sub_00000001430341D0();   // 0x00000001430341D0
void sub_00000001430344D0();   // 0x00000001430344D0
void sub_00000001430A6860();   // 0x00000001430A6860
bool sub_00000001430B3800(Object_1430B3800*, Object_1430B3800_1*, int, int);   // 0x00000001430B3800
bool sub_00000001430B42D0(Object_1430B42D0*, Object_1430B42D0_2*, int, int, int, int);   // 0x00000001430B42D0
void sub_00000001430B4E70(Context_1430B4E70*);   // 0x00000001430B4E70
namespace ComputeTask { 
void Create(void*, void*, void*);   // 0x00000001430D1210
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_000000014310E530(DeviceResources*, Graphics*, ShadersA*, ShadersB*, void*, void*);   // 0x000000014310E530
void sub_000000014311A110(Object_14311A110*, Object_14311A110_1*);   // 0x000000014311A110
void sub_000000014313A4E0(Object_14313A4E0*, void*);   // 0x000000014313A4E0
void sub_000000014313C8E0(void*, void*);   // 0x000000014313C8E0
// iblis: differs the library's own name and prototype
void sub_000000014313FC80(Context_14313FC80*, void*, Slot_142CC8F90*);   // 0x000000014313FC80
void sub_000000014314A4A0(void*);   // 0x000000014314A4A0
void sub_0000000143154060(Object_143154060_3*, Object_143154060_1*);   // 0x0000000143154060
int sub_00000001431555B0(void*);   // 0x00000001431555B0
void sub_00000001431EB150(void*);   // 0x00000001431EB150
void* sub_00000001431EB260(void*, void*, void*, void*, void*);   // 0x00000001431EB260
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
void sub_00000001441F6930(void*, void*);   // 0x00000001441F6930
void sub_00000001441F87B0(void*);   // 0x00000001441F87B0

namespace Renderer { void Initialize(Object_142B783D0_1* pArg1, void* pArg2, Object_142B783D0_3* pArg3); }
extern char g_000000014797B3D0[];   // 0x000000014797B3D0

// 0x0000000142B783D0
void Renderer::Initialize(Object_142B783D0_1* pArg1, void* pArg2, Object_142B783D0_3* pArg3)
{
    Object_142B783D0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001479BDB68, 1);
    unsigned char nLocal2;
    sub_0000000140947140(&nLocal2, (void*)"Renderer Allocs", (void*)"Renderer");
    sub_0000000142FE5840();
    pArg1->p2E40 = (Object_142B783D0_5*)pArg2;
    *(Object_142B783D0_2*)(&pArg1->n8E34) = *(Object_142B783D0_2*)pArg3;
    sub_0000000143154060((Object_143154060_3*)g_000000014AFC6518, (Object_143154060_1*)pArg1->p2E40);
    pArg1->n11730 = pArg3->n78;
    pArg1->n11734 = pArg3->n7C;
    pArg1->n11738 = pArg3->n78;
    pArg1->n1173C = pArg3->n7C;
    pArg1->n11740 = pArg3->n78;
    pArg1->n11744 = pArg3->n7C;
    Object_142B783D0_4 tLocal3;
    tLocal3.n00 = pArg1->n11730;
    tLocal3.n04 = pArg1->n11734;
    pArg1->p8EB8 = (void*)(*(long long*)((char*)&tLocal3 + 0));
    pArg1->f8EC0 = pArg3->fB4;
    pArg1->n8EB4 = pArg3->n48;
    sub_00000001430A6860();
    sub_0000000142F021A0((Object_142F021A0*)sub_0000000141024AF0((Object_141024AF0*)pArg1));
    sub_0000000142B953B0((Object_142B953B0*)pArg1);
    Renderer::PrepareGraph((Object_142B8C8D0_1*)pArg1);
    NewFrame((ThrottledDestroyQueue*)(&pArg1->p2E40->n348));
    void* pLocal4 = pArg1->p2E40;
    Object_142B783D0_6 tLocal5;
    PrismContext::GetThreadLoadingFrameBundle(pLocal4, &tLocal5);
    void* pLocal6 = sub_0000000141024AF0((Object_141024AF0*)pArg1);
    Object_142B783D0_8* pLocal7 = (Object_142B783D0_8*)sub_0000000142F03E60((RenderGraph*)pLocal6, 0, 0);
    void* pLocal8 = &((Object_142B783D0_7*)sub_000000014101F830(&tLocal5))->n80;
    void* pLocal9 = pArg1;
    if (!sub_00000001430B3800((Object_1430B3800*)pLocal9, (Object_1430B3800_1*)pArg1->p2E40, 15, 11))
    {
#line 416 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
        D2_ASSERT_TEXT(false, "false");
        sub_000000014101DBA0(&tLocal5);
        ((Tag_140947140*)(&nLocal2))->Tag_140947140::~Tag_140947140();
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    void* pLocal10 = &pArg1->n1720;
    if (!sub_00000001430B42D0((Object_1430B42D0*)pLocal10, (Object_1430B42D0_2*)pArg1->p2E40, 4, 4, 15, 11))
    {
#line 422 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
        D2_ASSERT_TEXT(false, "false");
        sub_000000014101DBA0(&tLocal5);
        ((Tag_140947140*)(&nLocal2))->Tag_140947140::~Tag_140947140();
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    void* pLocal11 = pLocal7->p00;
    void* pLocal12 = sub_0000000142CC2F00((Object_142CC2F00*)(&pArg1->n00));
    sub_0000000142EF6560((Object_142EF6560*)pLocal11, pLocal12);
    void* pLocal13 = pLocal7->p00;
    void* pLocal14 = sub_0000000142CC2F00((Object_142CC2F00*)(&pArg1->n1720));
    sub_0000000142EF5330((Object_142EF5330*)pLocal13, pLocal14);
    void* pLocal15 = &pArg1->n2EE40;
    sub_000000014310E530((DeviceResources*)pLocal15, (Graphics*)pArg1->p2E40, (ShadersA*)(&pArg1->n00), (ShadersB*)(&pArg1->n1720), pLocal8, pLocal7->p00);
    sub_0000000142E74D40();
    sub_0000000142B88180(pArg1);
    if (pArg3->n30)
    {
        sub_00000001430341D0();
    }
    sub_00000001430344D0();
    void* pLocal16 = sub_000000014038F960();
    sub_0000000142D763C0(pLocal16, (Object_142D763C0_13*)pArg3);
    void* pLocal17 = &pArg1->n26CF8;
    sub_0000000142CC4410((Object_142CC4410*)pLocal17, (void*)"PopcornAssets");
    sub_00000001431555B0(pArg1->p2E40);
    if (!sub_0000000142B7C620((Object_142B7C620*)pArg1))
    {
#line 465 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
        D2_ASSERT_TEXT(false, "false");
        sub_000000014101DBA0(&tLocal5);
        ((Tag_140947140*)(&nLocal2))->Tag_140947140::~Tag_140947140();
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    void* pLocal18 = sub_0000000141024AF0((Object_141024AF0*)pArg1);
    void* pLocal19 = pArg1->p2E40->aFrames[pArg1->p2E40->n340].pCommands;
    void* pLocal20 = sub_00000001410246D0(pArg1->p2E40);
    void* pLocal21 = sub_00000001410246B0(pArg1->p2E40);
    sub_0000000142F03870((Object_142F03870_1*)pLocal18, (Object_142F03870*)pLocal7, pLocal21, pLocal20, pLocal19);
    sub_000000014101DBA0(&tLocal5);
    void* pLocal22 = &pArg1->n26648;
    sub_0000000142FF49F0((Object_142FF7990*)pLocal22, (void*)"ModelAssets");
    void* pLocal23 = &pArg1->n26780;
    sub_0000000142CC44E0(pLocal23, (void*)"SkeletonAssets");
    void* pLocal24 = &pArg1->n26898;
    sub_0000000142CC4270(pLocal24, (void*)"AnimationAssets");
    void* pLocal25 = &pArg1->n269B0;
    sub_0000000142CC4340(pLocal25, (void*)"AnimationTimelineAssets");
    void* pLocal26 = &pArg1->n11618;
    sub_0000000142CC41A0(pLocal26, (void*)"ColorTransformVariantTables");
    void* pLocal27 = &pArg1->n26AC8;
    sub_0000000142CC4680((Object_142CC4680*)pLocal27, (void*)"AnimationStateMachines");
    void* pLocal28 = &pArg1->n26BE0;
    sub_0000000142CC45B0((Object_142CC45B0*)pLocal28, (void*)"TileMaskRuleSets");
    void* pLocal29 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_142B783D0_10 tLocal31;
    void* pLocal30 = sub_0000000142C5A330(pLocal29, &tLocal31);
    Object_142B783D0_11 tLocal32;
    sub_0000000142C10170(pLocal30, &tLocal32);
    Object_142B783D0_12 tLocal34;
    void* pLocal33 = sub_0000000142C5A4C0(pLocal29, &tLocal34);
    Object_142B783D0_13 tLocal35;
    sub_0000000142C10860(pLocal33, &tLocal35);
    Object_142B783D0_14 tLocal37;
    void* pLocal36 = sub_0000000142C5A510(pLocal29, &tLocal37);
    Object_142B783D0_15 tLocal38;
    sub_0000000142C10AB0(pLocal36, &tLocal38);
    Object_142B783D0_16 tLocal40;
    void* pLocal39 = sub_0000000142C5A560(pLocal29, &tLocal40);
    Object_142B783D0_17 tLocal41;
    sub_0000000142C10D00(pLocal39, &tLocal41);
    Object_142B783D0_18 tLocal43;
    void* pLocal42 = sub_0000000142C5A470(pLocal29, &tLocal43);
    Object_142B783D0_19 tLocal44;
    sub_0000000142C10610(pLocal42, &tLocal44);
    Object_142B783D0_20 tLocal46;
    void* pLocal45 = sub_0000000142C5A5B0(pLocal29, &tLocal46);
    Object_142B783D0_21 tLocal47;
    sub_0000000142C10F50(pLocal45, &tLocal47);
    Object_142B783D0_22 tLocal49;
    void* pLocal48 = sub_0000000142C5A600(pLocal29, &tLocal49);
    Object_142B783D0_23 tLocal50;
    sub_0000000142C111A0(pLocal48, &tLocal50);
    Object_142B783D0_24 tLocal52;
    void* pLocal51 = sub_0000000142C5A6A0(pLocal29, &tLocal52);
    Object_142B783D0_25 tLocal53;
    sub_0000000142C113F0(pLocal51, &tLocal53);
    Object_142B783D0_26 tLocal55;
    void* pLocal54 = sub_0000000142C5A420(pLocal29, &tLocal55);
    Object_142B783D0_27 tLocal56;
    sub_0000000142C103C0(pLocal54, &tLocal56);
    Object_142B783D0_28 tLocal58;
    void* pLocal57 = sub_0000000142C5A650(pLocal29, &tLocal58);
    Object_142B783D0_29 tLocal59;
    sub_0000000142C0FF20(pLocal57, &tLocal59);
    Object_142B783D0_30 tLocal61;
    void* pLocal60 = sub_0000000142C5A3D0(pLocal29, &tLocal61);
    Object_142B783D0_31 tLocal62;
    sub_0000000142C0FCD0(pLocal60, &tLocal62);
    Object_142B783D0_32 tLocal63 = {};
    Object_142B783D0_33 tLocal64;
    sub_0000000142C0DFE0(sub_0000000142C7A990(pLocal29, &tLocal64, tLocal63.n00));
    int nLocal65 = sub_00000001413DF4F0((Object_1413DF4F0*)pLocal29);
    sub_0000000142C2E800(pLocal29, nLocal65);
    Object_142B783D0_34* pLocal66 = (Object_142B783D0_34*)sub_0000000141455AE0(pLocal29, nLocal65);
    pLocal66->p00 = sub_0000000142E6DA70();
    void* pLocal67 = pLocal66->p00;
    sub_0000000142E6E2A0((Object_142E6E2A0*)pLocal67, 0.100000001f);
    void* pLocal68 = pLocal66->p00;
    sub_0000000142E6E320((Object_142E6E320*)pLocal68, 0.100000001f, 500.0f);
    void* pLocal69 = pLocal66->p00;
    sub_0000000142E6DB00(pLocal69, pArg1->n11740, pArg1->n11744);
    void* pLocal70 = sub_0000000141235490(pLocal29, nLocal65);
    void* pLocal71 = sub_0000000141457AB0((Object_141457AB0*)pLocal66->p00);
    void* pLocal72 = sub_0000000141024A70(pLocal66->p00);
    sub_000000014106FAB0((Object_14106FAB0_1*)pLocal70, (void*)&(const Object_142B783D0_35&)sub_00000001408A75A0(pLocal72, pLocal71));
    sub_0000000142B83830(pArg1, pLocal66->p00);
    int nLocal73 = sub_00000001413DF4F0((Object_1413DF4F0*)pLocal29);
    Object_142B783D0_36* pLocal74 = (Object_142B783D0_36*)sub_0000000141455AE0(pLocal29, nLocal73);
    pLocal74->p00 = sub_0000000142E6DA70();
    void* pLocal75 = pLocal74->p00;
    sub_0000000142E6E2A0((Object_142E6E2A0*)pLocal75, 0.100000001f);
    void* pLocal76 = pLocal74->p00;
    sub_0000000142E6E320((Object_142E6E320*)pLocal76, 0.100000001f, 500.0f);
    void* pLocal77 = pLocal74->p00;
    sub_0000000142E6DB00(pLocal77, pArg1->n11740, pArg1->n11744);
    sub_0000000142C2E850(pLocal29, nLocal73);
#line 546 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
    D2_ASSERT_TEXT(!pArg1->p138430, "m_vfxMainView == nullptr");
    void* pLocal78 = (void*)268435456;
    sub_0000000142D9F720(0, bc::AllocatorInstance(), (void*)268435456);
    pArg1->p138430 = sub_0000000142D9FE10((Object_142D9FE10*)sub_00000001413AF190());
    sub_0000000142B96670();
    sub_0000000142B969E0();
    sub_0000000142B96CC0();
    sub_0000000142B96FB0();
    sub_0000000142B973B0();
    sub_0000000142B978C0();
    sub_0000000142B97C30();
    sub_0000000142B97FA0();
    sub_0000000142B983A0();
    sub_0000000142B98710();
    sub_0000000142B98A00();
    sub_0000000142B98E00();
    sub_00000001441F6930((void*)sub_0000000142B9A0B0, (void*)sub_0000000142B9A150);
    LogHook tHook;
    tHook.pCallback = (void*)sub_0000000142B9A010;
    tHook.pContext = 0;
    sub_00000001441F87B0(&tHook);
    sub_0000000142FA2DE0((Object_142FA2DE0_8*)(&pArg1->n11760));
    sub_0000000142EC29F0((Object_142EC29F0*)sub_0000000142EC2920());
    sub_0000000142D03C40();
    sub_0000000142D54F90(pArg1->p2E40, pArg1->n11730, pArg1->n11734);
    void* pLocal80 = sub_0000000142CC3DD0(&pArg1->n24BA0);
    void* pLocal81 = pArg1->p2E40;
    sub_000000014313FC80((Context_14313FC80*)pLocal81, &pArg1->n8E34, (Slot_142CC8F90*)pLocal80);
    sub_00000001430B4E70((Context_1430B4E70*)pArg1->p2E40);
    void* pLocal82 = &pArg1->n24FD8;
    sub_000000014311A110((Object_14311A110*)pLocal82, (Object_14311A110_1*)pArg1->p2E40);
    sub_0000000142FD55D0();
    int nLocal83 = sub_00000001413DF4F0((Object_1413DF4F0*)pLocal29);
    Object_142B783D0_38* pLocal84 = (Object_142B783D0_38*)sub_0000000142C2EAA0(pLocal29, nLocal83);
    pLocal84->n30 = nLocal83;
    Object_142B783D0_39 tLocal85;
    tLocal85.f00 = 0.0f;
    tLocal85.f04 = 0.0f;
    tLocal85.f08 = 1.0f;
    *(Object_142B783D0_40*)(&pLocal84->n20) = *(Object_142B783D0_40*)(&tLocal85);
    __m128 vColor = { 1.0f, 1.0f, 1.0f, 1.0f };
    pLocal84->n00 = vColor;
    pLocal84->f18 = 40000.0f;
    sub_0000000142CC2220((Object_142CC2220*)pLocal84, pLocal29);
    void* pLocal87 = sub_0000000141235490(pLocal29, nLocal83);
    sub_000000014106FAB0((Object_14106FAB0_1*)pLocal87, (void*)&(const Object_142B783D0_35&)sub_00000001413D5630((Object_1413D5630*)&(const Object_142B783D0_42&)sub_0000000141078270((Object_141078270_1*)&(const Object_142B783D0_42&)sub_0000000140534BF0((void*)"", sub_0000000140535100(33.625f)), (Object_141078270_2*)&(const Object_142B783D0_42&)sub_0000000140534BF0(g_000000014797B3D0, sub_0000000140535100(60.0f)))));
    void* pLocal88 = sub_00000001419EB2F0();
    sub_00000001419EB5E0((Object_1419EB5E0*)pLocal88, (void*)"UpdateBiome", (void*)BiomeSystem::OnUpdateBiome);
    void* pLocal89 = sub_00000001419EB2F0();
    sub_00000001419EB5E0((Object_1419EB5E0*)pLocal89, (void*)"UpdateActiveVisualData", (void*)sub_0000000142B99560);
    void* pLocal90 = sub_00000001419EB2F0();
    sub_00000001419EB5E0((Object_1419EB5E0*)pLocal90, (void*)"SetTimeOfDay", (void*)sub_0000000142B99680);
    void* pLocal91 = sub_00000001419EB2F0();
    sub_00000001419EB5E0((Object_1419EB5E0*)pLocal91, (void*)"SetActiveEvent", (void*)sub_0000000142B995C0);
    void* pLocal92 = sub_00000001419EB2F0();
    sub_00000001419EB5E0((Object_1419EB5E0*)pLocal92, (void*)"ColorTransformChanged", (void*)sub_0000000142B997D0);
    void* pLocal93 = sub_00000001419EB2F0();
    sub_00000001419EB5E0((Object_1419EB5E0*)pLocal93, (void*)"SetActiveVisualData", (void*)sub_0000000142B99300);
    void* pLocal94 = sub_00000001419EB2F0();
    sub_00000001419EB5E0((Object_1419EB5E0*)pLocal94, (void*)"SetActiveVisualizationMode", (void*)sub_0000000142B994B0);
    void* pLocal95 = &pArg1->n1386E0;
    sub_000000014313C8E0(pLocal95, &pArg1->n00);
    void* pLocal96 = &pArg1->n138F80;
    sub_000000014313A4E0((Object_14313A4E0*)pLocal96, &pArg1->n00);
    sub_0000000142F17190((Object_142F17190_2*)pArg1);
    void* pLocal97 = &pArg1->n138040;
    sub_0000000142D72490((Object_142D72490*)pLocal97, pArg1, pArg3->nD4);
    sub_00000001431EB150(pArg1->p2E40);
    Object_142B783D0_43 tLocal98;
    sub_0000000142CA19E0(&pArg1->n139388, sub_00000001431EB260(&tLocal98, &pArg1->a11BE0[0], &pArg1->n131D0, sub_0000000142CE9660(&pArg1->n11A00), &pArg1->n00));
    sub_0000000142C9CF60(&tLocal98);
    Object_142B783D0_45 tLocal99;
    sub_0000000142CA19E0(&pArg1->n139398, sub_00000001431EB260(&tLocal99, &pArg1->a11BE0[1], &pArg1->n131D0, sub_0000000142CE9660(&pArg1->n11A00), &pArg1->n00));
    sub_0000000142C9CF60(&tLocal99);
    Object_142B783D0_46 tLocal100;
    sub_0000000142CA19E0(&pArg1->n1393A8, sub_00000001431EB260(&tLocal100, &pArg1->n152B8, &pArg1->n131D0, sub_0000000142CE9660(&pArg1->n11A00), &pArg1->n00));
    sub_0000000142C9CF60(&tLocal100);
    Object_142B783D0_47 tLocal101;
    __stosb((unsigned char*)(&tLocal101), 0, 16);
    tLocal101.n10 = 0;
    tLocal101.n14 = 0;
    tLocal101.n18 = 0;
    tLocal101.n1C = 0;
    __stosb((unsigned char*)(&tLocal101.n20), 0, 8);
    tLocal101.n28 = 1;
    tLocal101.n2C = 1;
    tLocal101.f30 = 0.5f;
    tLocal101.f34 = 125.0f;
    tLocal101.f38 = 1.0f;
    tLocal101.f3C = -0.5f;
    tLocal101.f40 = 9.99999975e-05f;
    tLocal101.f44 = 9.99999975e-05f;
    tLocal101.f48 = 0.769999981f;
    tLocal101.f4C = 0.899999976f;
    tLocal101.f50 = 1.0f;
    tLocal101.f54 = 0.5f;
    tLocal101.f58 = 0.5f;
    tLocal101.n5C = 0;
    *(Object_142B783D0_48*)(&pArg1->n1393E0) = *(Object_142B783D0_48*)(&tLocal101);
    pArg1->f139400 = 0.150000006f;
    pArg1->f139404 = 0.75f;
    void* pLocal102 = sub_0000000142B63A00();
    Object_142B783D0_49 tLocal103;
    pArg1->n139440 = sub_0000000142B72280(pLocal102, &tLocal103, (void*)"generate_mips_c");
    ((SharedRef_1407E4300*)(&tLocal103))->SharedRef_1407E4300::~SharedRef_1407E4300();
    Object_142B783D0_37 tLocal79;
    sub_0000000142C99CD0(&tLocal79);
    tLocal79.p00 = sub_0000000142CC2F00((Object_142CC2F00*)(&pArg1->n1720));
    tLocal79.p08 = ((Object_142B783D0_50*)((Class_142B6F7F0*)(&pArg1->n139440))->operator->())->p40;
    ((Class_14101EE10*)(&tLocal79.n10))->operator=((void*)"Generate Mips");
    void* pLocal104;
    sub_0000000142CA1610(&pArg1->n139460, sub_0000000142B81430((Object_142B81430_3*)pArg1, &pLocal104, &tLocal79, (Object_142B81430_2*)get(&pArg1->n139440)));
    ((PooledRef_1407E4300*)(&pLocal104))->PooledRef_1407E4300::~PooledRef_1407E4300();
#line 649 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
    D2_ASSERT_TEXT(sub_0000000142B6F670(&pArg1->n139460), "m_generateMipsPipeline");
    void* pLocal105 = &pArg1->n139C28;
    Object_142B783D0_51* pLocal106 = (Object_142B783D0_51*)sub_0000000142CE0AD0(pLocal105);
    void* pLocal107 = sub_0000000142CEBE30((Object_142CEBE30*)pLocal105);
    for (; pLocal106 != pLocal107; pLocal106 = (Object_142B783D0_51*)(&pLocal106->n9A0))
    {
        void* pLocal108 = pLocal106;
        void* pLocal109 = pLocal108;
        Object_142B783D0_52* pLocal110 = (Object_142B783D0_52*)sub_0000000142CE0B10(pLocal109);
        void* pLocal111 = sub_0000000142CEBEB0((Object_142CEBEB0*)pLocal109);
        for (; pLocal110 != pLocal111; pLocal110 = (Object_142B783D0_52*)(&pLocal110->n268))
        {
            void* pLocal112 = pLocal110;
            Object_142B783D0_53 tLocal114 = {};
            void* pLocal113 = ((ComputeBuilder*)sub_0000000142C92310(&tLocal114))->Shader((void*)"lut_combine_c", std::initializer_list<Element_142C94E70>{ Element_142C94E70(42, 0) });
            void* pLocal115 = sub_0000000142CC9120((Object_142CC9120_1*)pLocal113, 9, 9, 9);
            void* pLocal116 = sub_0000000142CC8FB0((Object_142CC8FB0*)pLocal115, 13);
            Object_142B783D0_54 tLocal117;
            sub_0000000142C92340((Object_142C92340*)(&tLocal117), (Object_142C92340_1*)sub_0000000142CC5C80((Object_142CC5C80*)pLocal116, 12));
            ((Builder_142C92310*)(&tLocal114))->Builder_142C92310::~Builder_142C92310();
            ComputeTask::Create(pLocal112, (void*)"LUT Combine", &tLocal117);
            sub_0000000142C9EC40((Object_142C9EC40*)(&tLocal117));
        }
    }
    void* pLocal118 = &pArg1->n13B908;
    Object_142B783D0_55* pLocal119 = (Object_142B783D0_55*)sub_0000000142CE0B00(pLocal118);
    void* pLocal120 = sub_0000000142CEBE90((Object_142CEBE90*)pLocal118);
    for (; pLocal119 != pLocal120; pLocal119 = (Object_142B783D0_55*)(&pLocal119->n268))
    {
        void* pLocal121 = pLocal119;
        Object_142B783D0_56 tLocal123 = {};
        void* pLocal122 = ((ComputeBuilder*)sub_0000000142C92310(&tLocal123))->Shader((void*)"lut_combine_c", std::initializer_list<Element_142C94E70>{ Element_142C94E70(42, 1) });
        void* pLocal124 = sub_0000000142CC9120((Object_142CC9120_1*)pLocal122, 9, 9, 9);
        void* pLocal125 = sub_0000000142CC8FB0((Object_142CC8FB0*)pLocal124, 13);
        Object_142B783D0_57 tLocal126;
        sub_0000000142C92340((Object_142C92340*)(&tLocal126), (Object_142C92340_1*)sub_0000000142CC5C80((Object_142CC5C80*)pLocal125, 12));
        ((Builder_142C92310*)(&tLocal123))->Builder_142C92310::~Builder_142C92310();
        ComputeTask::Create(pLocal121, (void*)"Create CLUT", &tLocal126);
        sub_0000000142C9EC40((Object_142C9EC40*)(&tLocal126));
    }
    sub_0000000142B847E0((Object_142B847E0_1*)pArg1);
    Object_142B783D0_58* pLocal127 = (Object_142B783D0_58*)((Interface_142B783D0*)g_000000014AFC50B8)->vf88(g_000000014AFC5108);
    if (pLocal127->n00)
    {
        pArg1->n8E3D = g_000000014AFC5131 == (E8)2 || g_000000014AFC5131 == (E8)4 ? 1 : 0;
        if (pArg1->n8E3D)
        {
            pArg1->f8E44 = pLocal127->f08;
            pArg1->f8E48 = pLocal127->f04;
            pArg1->f8E4C = 200.0f;
        }
    }
    Object_142B783D0_60 tLocal129;
    Object_142B783D0_59 tLocal128;
    sub_0000000142C8E4F0(&tLocal129, std::initializer_list<Element_142BC5730>{ Element_142BC5730{ 1, sub_0000000142C95950((Object_142C95950*)(&tLocal128), 15, 5) } }, Extra2_142C8E4F0(), Extra3_142C8E4F0());
    sub_000000014314A4A0(&tLocal129);
    sub_0000000142C9E2C0(&tLocal129);
    ((Tag_140947140*)(&nLocal2))->Tag_140947140::~Tag_140947140();
    sub_000000014033AAB0(&tLocal1);
}
