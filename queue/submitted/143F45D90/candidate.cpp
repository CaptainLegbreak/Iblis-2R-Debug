// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014040C5E0(D2AssertSite*, const char*, ...);   // 0x000000014040C5E0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C5E0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct D2SkillStrc;
struct D2UIWidgetStrc;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_140385240;
struct Object_14040CB30;
struct Object_1406A3D90;
struct Object_1406A3DF0;
struct Object_140741450;
struct Object_140741AD0;
struct Object_140744820;
struct Object_1408F6D80;
struct Object_1408F6D80_1;
struct Object_140FC3610;
struct Object_140FC3610_1;
struct Object_1415B00B0;
struct Object_1415B1300;
struct Object_1415B16D0;
struct Object_1415B1AB0_1;
struct Object_1415B6180;
struct Object_1415B8980;
struct Object_1415D8460_1;
struct Object_1415D9970;
struct Object_1415E7760;
struct Object_1415EF2B0;
struct Object_1415FD020;
struct Object_143F4B2E0_1;
struct Object_143F4B2E0_3;
struct Object_143F4BA00;
struct Object_143F4BA20;
struct Object_143F4BA20_1;
struct Object_143F4C0C0;
struct UNIT;
struct Unk_14010F420_UI;
struct Widget;
struct Object_143F45D90;
struct Object_143F45D90_1;
struct Object_143F45D90_2;
struct Object_143F45D90_3;
struct Object_143F45D90_4;
struct Object_143F45D90_5;
struct Object_143F45D90_6;
struct Object_143F45D90_7;
struct Object_143F45D90_8;
struct Object_143F45D90_9;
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
struct Object_143F45D90_20;
struct Object_143F45D90_21;
struct Object_143F45D90_22;
struct Object_143F45D90_23;
struct Object_143F45D90_24;
struct Object_143F45D90_25;
struct Object_143F45D90_26;
struct Object_140385240
{
    Object_140385240(unsigned char);   // 0x0000000140385240
    Object_140385240(const Object_140385240&);
    void* _unk0x00[1];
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
struct Object_143F45D90_7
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
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
extern char g_00000001489C5AD9[];   // 0x00000001489C5AD9
extern unsigned char g_00000001489C5ADE;   // 0x00000001489C5ADE
extern void* g_0000000149C90218;   // 0x0000000149C90218
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
void* sub_0000000140367000(void*);   // 0x0000000140367000
// iblis: differs the result is used here
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140385240(Object_140385240*, unsigned char);   // 0x0000000140385240
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014040CB30(Object_14040CB30*, void*);   // 0x000000014040CB30
void* Format(void*, void*, ...);   // 0x00000001404109E0
void sub_0000000140593E60(void*, void*);   // 0x0000000140593E60
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_00000001406A3D90(Object_1406A3D90*);   // 0x00000001406A3D90
void* sub_00000001406A3DF0(Object_1406A3DF0*, void*);   // 0x00000001406A3DF0
void* sub_0000000140727640(void*, void*, void*);   // 0x0000000140727640
void* sub_000000014072BAA0(void*, void*);   // 0x000000014072BAA0
void* sub_000000014072C340(void*, void*);   // 0x000000014072C340
bool sub_0000000140740770(void*, void*, unsigned char);   // 0x0000000140740770
// iblis: differs the pointer types here are ours, and the code is the same
void sub_0000000140741020(Object_140741AD0*, int);   // 0x0000000140741020
bool sub_0000000140741450(Object_140741450*, void*, int);   // 0x0000000140741450
bool sub_0000000140741610(int);   // 0x0000000140741610
int sub_0000000140743640(void*, void*);   // 0x0000000140743640
void* sub_0000000140744820(Object_140744820*, void*);   // 0x0000000140744820
void sub_00000001408F6D80(Object_1408F6D80*, Object_1408F6D80_1*);   // 0x00000001408F6D80
void* sub_00000001409D4850(D2SkillStrc*);   // 0x00000001409D4850
// iblis: differs the pointer types here are ours, and the code is the same
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int sub_00000001409DA400(unsigned char, int, int);   // 0x00000001409DA400
int sub_00000001409DA550(unsigned char, int);   // 0x00000001409DA550
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SkillStrc* UNITS_GetStartSkill(UNIT*);   // 0x00000001409F63C0
void sub_0000000140FC3610(Object_140FC3610*, Object_140FC3610_1*);   // 0x0000000140FC3610
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0
void sub_00000001415B1300(Object_1415B1300*, void*);   // 0x00000001415B1300
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
bool sub_00000001415B1930(void*, void*);   // 0x00000001415B1930
void DeleteChildren(Object_1415B1AB0_1*);   // 0x00000001415B1AB0
void sub_00000001415B6180(Object_1415B6180*);   // 0x00000001415B6180
void sub_00000001415B8980(Object_1415B8980*, void*);   // 0x00000001415B8980
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415D8E20(void*);   // 0x00000001415D8E20
void* Object_1415DD900(Object_1415D9970*, void*, void*);   // 0x00000001415D9970
void sub_00000001415DAFF0(D2UIWidgetStrc*, int, int, Object_140385240, void*);   // 0x00000001415DAFF0
// iblis: differs an object is passed by value
void sub_00000001415E7760(Object_1415E7760*, void*);   // 0x00000001415E7760
bool sub_00000001415EF2B0(Object_1415EF2B0*);   // 0x00000001415EF2B0
void* sub_00000001415EF2D0(void*);   // 0x00000001415EF2D0
void* sub_00000001415FD020(Object_1415FD020*, void*);   // 0x00000001415FD020
void* sub_0000000143F45C90(void*, int);   // 0x0000000143F45C90
void* sub_0000000143F45D10(void*, int);   // 0x0000000143F45D10
int sub_0000000143F482A0(D2SkillStrc*, unsigned char, int);   // 0x0000000143F482A0
bool sub_0000000143F49F10(void*, void*);   // 0x0000000143F49F10
bool sub_0000000143F49F70(void*, void*);   // 0x0000000143F49F70
void sub_0000000143F4A9C0(void*, void*);   // 0x0000000143F4A9C0
void sub_0000000143F4B080(void*);   // 0x0000000143F4B080
void* sub_0000000143F4B200(void*);   // 0x0000000143F4B200
void* sub_0000000143F4B240(void*);   // 0x0000000143F4B240
void sub_0000000143F4B280(void*);   // 0x0000000143F4B280
void sub_0000000143F4B2B0(void*);   // 0x0000000143F4B2B0
// iblis: differs the pointer types here are ours, and the code is the same
void sub_0000000143F4B2E0(void*, void*, Object_143F4B2E0_1*, Object_143F4B2E0_3*);   // 0x0000000143F4B2E0
void* sub_0000000143F4B6D0(void*, void*, void*);   // 0x0000000143F4B6D0
void sub_0000000143F4BA00(Object_143F4BA00*, unsigned char);   // 0x0000000143F4BA00
void sub_0000000143F4BA20(Object_143F4BA20*, Object_143F4BA20_1*);   // 0x0000000143F4BA20
void sub_0000000143F4BE10(void*);   // 0x0000000143F4BE10
void sub_0000000143F4BE70(void*);   // 0x0000000143F4BE70
void sub_0000000143F4BF40(void*, void*);   // 0x0000000143F4BF40
void sub_0000000143F4C070(void*, void*);   // 0x0000000143F4C070
void* sub_0000000143F4C0C0(Object_143F4C0C0*, void*);   // 0x0000000143F4C0C0
void* sub_0000000143F4C110(void*, void*);   // 0x0000000143F4C110
void* sub_0000000143F4C150(void*, void*);   // 0x0000000143F4C150

// 0x0000000143F45D90
void sub_0000000143F45D90(Object_143F45D90* pArg1)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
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
    String_143E5C680(&tLocal8.n2D8, sub_00000001406A3D90((Object_1406A3D90*)pArg1) ? (void*)sub_0000000140699950(sub_00000001406A3D90((Object_1406A3D90*)pArg1)) : (void*)g_00000001489C5AD9, (unsigned long long)Allocator_143E5C680(&nLocal16));
    int nLocal17 = 0;
    for (; nLocal17 < 3; ++nLocal17)
    {
        void* pLocal18 = sub_0000000143F45C90(pArg1, nLocal17);
        if (pLocal18)
        {
            sub_00000001415B1930(pLocal18, g_0000000149C90218);
            void* pLocal19 = sub_0000000140367000((void*)136);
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
            for (; nLocal23 < sub_00000001409DA550(nLocal3, nLocal2); ++nLocal23)
            {
                int nLocal24 = sub_00000001409DA400(nLocal3, nLocal2, nLocal23);
                Object_143F45D90_6* pLocal25 = (Object_143F45D90_6*)sub_000000014038E6C0(nLocal3, nLocal24);
                int nLocal26 = 3 - nLocal17;
                if (pLocal25->n02 == nLocal26)
                {
                    int nLocal27 = ((pLocal25->n04 > 1 ? pLocal25->n04 : 1) < 3 ? (pLocal25->n04 > 1 ? pLocal25->n04 : 1) : 3) - 1;
                    int nLocal28 = ((pLocal25->n03 > 1 ? pLocal25->n03 : 1) < 6 ? (pLocal25->n03 > 1 ? pLocal25->n03 : 1) : 6) - 1;
                    InlineString16(&tLocal8.n288);
                    Format(&tLocal8.n288, (void*)"SkillButton%d %d,%d", nLocal26, nLocal27, nLocal28);
                    void* pLocal29 = sub_0000000140367000((void*)2952);
                    void* pLocal31;
                    if (pLocal29)
                    {
                        void* pLocal30 = c_str(&tLocal8.n288);
                        pLocal31 = Object_1415DD900((Object_1415D9970*)pLocal29, pLocal30, pLocal20);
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
                    sub_00000001415DAFF0((D2UIWidgetStrc*)pLocal32, pLocal25->n06, pLocal25->n06 + 1, Object_140385240(g_00000001489C5ADE), pLocal35);
                    *(Object_143F45D90_8*)(&tLocal8.n48) = *(Object_143F45D90_8*)(&pArg1->n7F0);
                    sub_00000001408F6D80((Object_1408F6D80*)pLocal32, (Object_1408F6D80_1*)(&tLocal8.n48));
                    Object_143F45D90_10 tLocal36;
                    *(Object_143F45D90_9*)(&tLocal8.n58) = *(Object_143F45D90_9*)sub_000000014035B680_Arg(&tLocal36, (void*)"UseSkillPoint", (void*)13);
                    Object_143F45D90_11 tLocal37;
                    *(Object_143F45D90_9*)(&tLocal8.nE0) = *(Object_143F45D90_9*)sub_000000014035B680_Arg(&tLocal37, (void*)"SkillsTreePanelMessage", (void*)22);
                    *(Object_143F45D90_9*)(&tLocal8.n168) = *(Object_143F45D90_9*)(&tLocal8.n58);
                    *(Object_143F45D90_9*)(&tLocal8.n1F8) = *(Object_143F45D90_9*)(&tLocal8.nE0);
                    Object_143F45D90_12 tLocal38;
                    sub_0000000140355A80((Object_140355A80*)(&tLocal38), (Object_140355A80_3*)(&tLocal8.n1F8), (Object_140355A80_4*)(&tLocal8.n168));
                    sub_000000014040CB30((Object_14040CB30*)(&tLocal38), &nLocal24);
                    sub_00000001406A3DF0((Object_1406A3DF0*)pLocal32, sub_00000001406A3090(&tLocal38));
                    Object_143F45D90_13 tLocal39;
                    tLocal39.n00 = pArg1->a180[nLocal27];
                    tLocal39.n04 = pArg1->a168[nLocal28];
                    ((Object_1415B0AE0*)pLocal32)->sub_00000001415B0AE0((void**)(&tLocal39));
                    unsigned char nLocal40;
                    String_143E5C680(&tLocal8.n2B0, (void const*)"drop", (unsigned long long)Allocator_143E5C680(&nLocal40));
                    sub_00000001415FD020((Object_1415FD020*)pLocal32, &tLocal8.n2B0);
                    FreeBuffer(*(Buffer*)(&tLocal8.n2B0));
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
                    FreeBuffer(*(Buffer*)(&tLocal8.n288));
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
        for (; pLocal54; pLocal54 = sub_00000001409D4850((D2SkillStrc*)pLocal54))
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
                    sub_0000000140740770(pLocal87, ((Object_143F45D90_24*)sub_0000000143F4B200(&pLocal85))->p00, nLocal89);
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
    FreeBuffer(*(Buffer*)(&tLocal8.n2D8));
}
