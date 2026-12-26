// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_1406999A0;
struct Object_1406B4580;
struct Object_1406B4850;
struct Object_14074DF10;
struct Object_140750C00;
struct Object_14158E890_2;
struct Object_1415B16D0;
struct UNIT;
struct Object_14074D0F0;
struct Object_14074D0F0_1;
struct Object_14074D0F0_2;
struct Object_14074D0F0_3;
struct Object_14074D0F0
{
    char _unk0x00[0x168];
    int n168;                           // 0x168
};
struct Object_14074D0F0_1
{
    Object_14074D0F0_1() = default;
    Object_14074D0F0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_14074D0F0_3
{
    int n00;                            // 0x00
};
struct Interface_14074D0F0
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
struct Interface_14074D0F0_1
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
struct Interface_14074D0F0_2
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
struct Interface_14074D0F0_3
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
struct Interface_14074D0F0_4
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
struct Interface_14074D0F0_5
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
struct Interface_14074D0F0_6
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
struct Interface_14074D0F0_7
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

extern char g_0000000149E8DB78[];   // 0x0000000149E8DB78
bool sub_0000000140336790();   // 0x0000000140336790
// iblis: differs a struct is passed by value
struct MsgT_140355A80
{
    MsgT_140355A80(Object_14074D0F0_1, Object_14074D0F0_1);   // 0x0000000140355A80
    // iblis: differs a constructor
    void* sub_0000000140390D80(void*);   // 0x0000000140390D80
    ~MsgT_140355A80();   // 0x0000000140356B90
    long long a[36];
};
Object_14074D0F0_1 Str_14035B680(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void sub_0000000140450F60(void*);   // 0x0000000140450F60
int sub_00000001404B92D0();   // 0x00000001404B92D0
void* sub_0000000140699590(void*);   // 0x0000000140699590
void sub_00000001406999A0(Object_1406999A0*);   // 0x00000001406999A0
bool sub_00000001406A37A0(void*);   // 0x00000001406A37A0
void* sub_00000001406A3800(void*);   // 0x00000001406A3800
void sub_00000001406B4580(Object_1406B4580*, int);   // 0x00000001406B4580
void sub_00000001406B4850(Object_1406B4850*);   // 0x00000001406B4850
void* sub_000000014072BAE0(void*, void*);   // 0x000000014072BAE0
void sub_000000014074DF10(Object_14074DF10*);   // 0x000000014074DF10
void sub_000000014074E310(void*, void*, void*);   // 0x000000014074E310
void sub_000000014074F240(void*, int);   // 0x000000014074F240
void* sub_000000014074F3D0(void*);   // 0x000000014074F3D0
void sub_0000000140750C00(Object_140750C00*, unsigned char);   // 0x0000000140750C00
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80

struct Object_140750A40;
struct Object_140750A40
{
    void* p00;                          // 0x00
};
bool sub_0000000140750350(void*, void*, void*);   // 0x0000000140750350
// iblis: differs what a check hands on is known by its address here

// 0x000000014074D0F0
void sub_000000014074D0F0(Object_14074D0F0* pArg1)
{
    void* pLocal1 = sub_000000014074F3D0(pArg1);
    if (pLocal1)
    {
        if (sub_00000001404B92D0())
        {
            pArg1->n168 = 2;
        }
        else
        {
            switch ((int)(short)UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp", 187))
            {
            case 154:
            case 178:
            case 253:
            case 257:
            case 511:
                pArg1->n168 = 1;
                break;
            case 147:
            case 148:
            case 177:
            case 199:
            case 202:
            case 252:
            case 254:
            case 255:
            case 405:
            case 512:
            case 513:
                pArg1->n168 = 0;
                break;
            default:
#line 210 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp"
                BC_ASSERT_SAY(false, (&c0 = *(Object_140750A40*)(&pLocal1)), "false", "\"Unexpected NPC vendor class %d\"", unsigned short nLocal1 = (unsigned short)UnitGetClassEx((UNIT*)(&c0)->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp", 210); return sub_0000000140750350(&site, (void*)"Unexpected NPC vendor class %d", &nLocal1););
            }
        }
        void* pLocal2 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"tabs");
        if (pLocal2)
        {
            ((Interface_14074D0F0*)pLocal2)->vf9(pArg1->n168 != 2 ? true : false);
            ((Interface_14074D0F0*)pLocal2)->vf10(pArg1->n168 != 2 ? true : false);
        }
        void* pLocal3 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"button_blank");
        if (pLocal3)
        {
            ((Interface_14074D0F0_1*)pLocal3)->vf9(pArg1->n168 != 1 ? true : false);
            ((Interface_14074D0F0_1*)pLocal3)->vf10(pArg1->n168 != 1 ? true : false);
        }
        void* pLocal4 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"button_refresh");
        if (pLocal4)
        {
            ((Interface_14074D0F0_2*)pLocal4)->vf9(pArg1->n168 == 2 ? true : false);
            ((Interface_14074D0F0_2*)pLocal4)->vf10(pArg1->n168 == 2 ? true : false);
        }
        void* pLocal5 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"button_repair");
        if (pLocal5)
        {
            ((Interface_14074D0F0_3*)pLocal5)->vf9(pArg1->n168 == 1 ? true : false);
            ((Interface_14074D0F0_3*)pLocal5)->vf10(pArg1->n168 == 1 ? true : false);
        }
        void* pLocal6 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"button_repair_all");
        if (pLocal6)
        {
            ((Interface_14074D0F0_4*)pLocal6)->vf9(pArg1->n168 == 1 ? true : false);
            ((Interface_14074D0F0_4*)pLocal6)->vf10(pArg1->n168 == 1 ? true : false);
        }
        void* pLocal7 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"button_close");
        if (pLocal7)
        {
            ((Interface_14074D0F0_5*)pLocal7)->vf9(pArg1->n168 != 1 ? true : false);
            ((Interface_14074D0F0_5*)pLocal7)->vf10(pArg1->n168 != 1 ? true : false);
        }
        void* pLocal8 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"background_repair");
        if (pLocal8)
        {
            ((Interface_14074D0F0_6*)pLocal8)->vf9(pArg1->n168 == 1 ? true : false);
            ((Interface_14074D0F0_6*)pLocal8)->vf10(pArg1->n168 == 1 ? true : false);
            void* pLocal9 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"background");
            if (pLocal9)
            {
                ((Interface_14074D0F0_7*)pLocal9)->vf9(pArg1->n168 != 1 ? true : false);
                ((Interface_14074D0F0_7*)pLocal9)->vf10(pArg1->n168 != 1 ? true : false);
            }
        }
        switch ((unsigned int)UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp", 267))
        {
        case 154:
        case 511:
            sub_000000014074F240(pArg1, 1);
            break;
        case 148:
        case 177:
        case 178:
        case 202:
        case 252:
        case 253:
        case 255:
        case 257:
        case 405:
        case 513:
            sub_000000014074F240(pArg1, 3);
            break;
        case 147:
        case 512:
        default:
            sub_000000014074F240(pArg1, 0);
        }
    }
    void* pLocal10 = sub_000000014072BAE0(pArg1, (void*)"grid");
    if (pLocal10)
    {
        sub_0000000140750C00((Object_140750C00*)pLocal10, pArg1->n168 != 2 ? true : false);
    }
    void* pLocal11 = sub_000000014039CEC0(sub_0000000140367E00());
    void* pLocal12 = pLocal1;
    sub_000000014074E310(pArg1, pLocal12, pLocal11);
    sub_00000001404035B0(1, 0);
    if (sub_0000000140336790())
    {
        UISystem::Broadcast((Object_14158E890_2*)MsgT_140355A80(Str_14035B680((void*)"PanelManager", (void*)12), Str_14035B680((void*)"OpenPanel", (void*)9)).sub_0000000140390D80((void*)"ControllerOverlay"));
        void* pLocal15 = sub_0000000140699590((void*)"ControllerOverlay");
        if (pLocal15)
        {
            sub_00000001406999A0((Object_1406999A0*)pLocal15);
            sub_00000001406B4850((Object_1406B4850*)pLocal15);
            sub_00000001406B4580((Object_1406B4580*)pLocal15, 11);
            sub_00000001406B4580((Object_1406B4580*)pLocal15, 1);
        }
        sub_000000014074DF10((Object_14074DF10*)pArg1);
        sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
    }
    if (sub_00000001406A37A0(g_0000000149E8DB78))
    {
        sub_000000014074F240(pArg1, ((Object_14074D0F0_3*)sub_00000001406A3800(g_0000000149E8DB78))->n00);
        sub_0000000140450F60(g_0000000149E8DB78);
    }
    OnOpened((D2RLoadingStrc*)pArg1);
}
