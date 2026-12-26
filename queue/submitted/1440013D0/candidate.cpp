// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140F9C0B0(D2AssertSite*, const char*, ...);   // 0x0000000140F9C0B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140F9C0B0(&site, message); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2AssertSite;
struct D2ButtonWidgetStrc;
struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct LootFilterString;
struct Object_140339790;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_1403C2B70;
struct Object_140533650;
struct Object_14158E890_2;
struct Object_1415B16D0;
struct Object_1415DAAE0;
struct Object_1415E7330;
struct Object_1415FD020;
struct Object_144003010;
struct Object_144003010_2;
struct Object_144003C90_3;
struct Object_144003DE0_3;
struct Object_144004180;
struct Object_144005210;
struct Object_144005570;
struct Object_144005570_1;
struct Object_144005EA0;
struct Object_144005FC0;
struct Widget;
struct Object_1440013D0;
struct Object_1440013D0_1;
struct Object_1440013D0_2;
struct Object_1440013D0_3;
struct Object_1440013D0_2;
struct Object_1440013D0_5;
struct Object_1440013D0_2;
struct Object_1440013D0_7;
struct Object_1440013D0_8;
struct Object_1440013D0_9;
struct Object_1440013D0_2;
struct Object_1440013D0_11;
struct Object_1440013D0_2;
struct Object_1440013D0_13;
struct Object_1440013D0_14;
struct Object_1440013D0_2;
struct Object_1440013D0_16;
struct Object_1440013D0_2;
struct Object_1440013D0_18;
struct Object_1440013D0_19;
struct Object_1440013D0_20;
struct Object_1440013D0_21;
struct Object_1440013D0_22;
struct Object_1440013D0_2;
struct Object_1440013D0_24;
struct Object_1440013D0_2;
struct Object_1440013D0_26;
struct Object_1440013D0_27;
struct Object_1440013D0_28;
struct Object_1440013D0_29;
struct Object_1440013D0_30;
struct Object_1440013D0_31;
struct Object_1440013D0_32;
struct Object_1440013D0_2;
struct Object_1440013D0_34;
struct Object_1440013D0_2;
struct Object_1440013D0_36;
struct Object_1440013D0_37;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140339790
{
    Object_140339790(void*);   // 0x0000000140339790
    Object_140339790(const Object_140339790&);
    void* _unk0x00[5];
};
struct Object_1440013D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                  // 0x88
};
struct Object_1440013D0_1
{
    void* _unk0x00[18];
};
struct alignas(8) Object_1440013D0_2
{
    void* _unk0x00[17];
};
struct Object_1440013D0_3
{
    void* _unk0x00[18];
};
struct Object_1440013D0_5
{
    void* _unk0x00[18];
};
struct Object_1440013D0_7
{
    long long _unk0x00[36];
};
struct Object_1440013D0_8
{
    void* _unk0x00[18];
};
struct Object_1440013D0_9
{
    void* _unk0x00[18];
};
struct Object_1440013D0_11
{
    void* _unk0x00[18];
};
struct Object_1440013D0_13
{
    long long _unk0x00[36];
};
struct Object_1440013D0_14
{
    void* _unk0x00[18];
};
struct Object_1440013D0_16
{
    void* _unk0x00[18];
};
struct Object_1440013D0_18
{
    long long _unk0x00[36];
};
struct Object_1440013D0_19
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    char _unk0x170[0x8];
    void* p178;                         // 0x178
    char _unk0x180[0x14];
    int n194;                           // 0x194
    unsigned char n198;                 // 0x198
    char _unk0x199[0x2];
    unsigned char n19B;                 // 0x19B
    char _unk0x19C[0x4];
    unsigned char n1A0;                 // 0x1A0
};
struct Object_1440013D0_20
{
    void* _unk0x00[18];
};
struct Object_1440013D0_21
{
    void* _unk0x00[18];
};
struct Object_1440013D0_22
{
    void* _unk0x00[18];
};
struct Object_1440013D0_24
{
    void* _unk0x00[18];
};
struct Object_1440013D0_26
{
    long long _unk0x00[36];
};
struct Object_1440013D0_27
{
    void* _unk0x00[2];
};
struct Object_1440013D0_28
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_1440013D0_29
{
    void* _unk0x00[2];
};
struct Object_1440013D0_30
{
    void* _unk0x00[36];
};
struct Object_1440013D0_31
{
    void* _unk0x00[36];
};
struct Object_1440013D0_32
{
    void* _unk0x00[18];
};
struct Object_1440013D0_34
{
    void* _unk0x00[18];
};
struct Object_1440013D0_36
{
    void* _unk0x00[36];
};
struct Object_1440013D0_37
{
    void* _unk0x00[36];
};
struct Interface_1440013D0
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

struct Object_140F86460
{
    void* sub_0000000140F86460();   // 0x0000000140F86460
    void* _unk0x00[1];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern bool g_0000000149C98580;   // 0x0000000149C98580
extern int g_000000014A890FD4;   // 0x000000014A890FD4
extern char g_000000014B84D488[];   // 0x000000014B84D488
extern char g_000000014B84D508[];   // 0x000000014B84D508
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(Object_140355A80*, Object_1440013D0_2, Object_1440013D0_2);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
int sub_00000001403C2B70(Object_1403C2B70*, void*);   // 0x00000001403C2B70
unsigned char sub_00000001403F67A0();   // 0x00000001403F67A0
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
void* sub_00000001406014D0(void*, void*, int, int);   // 0x00000001406014D0
void sub_0000000140602070(void*, int, int, unsigned int);   // 0x0000000140602070
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_0000000140699950(void*);   // 0x0000000140699950
bool sub_00000001406F15A0(void*, void*);   // 0x00000001406F15A0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000140FC06B0(void*, void*);   // 0x0000000140FC06B0
bool sub_0000000140FFCB00();   // 0x0000000140FFCB00
void sub_0000000140FFCC00();   // 0x0000000140FFCC00
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
void sub_000000014158EC70();   // 0x000000014158EC70
bool GetRenderingToHD();   // 0x000000014158F0B0
bool sub_000000014158F0F0();   // 0x000000014158F0F0
void sub_000000014158F210();   // 0x000000014158F210
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void sub_00000001415907E0(void*, void*, void*, void*, void*, unsigned char);   // 0x00000001415907E0
void OnMessage(Widget*, void*);   // 0x00000001415B04B0
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void sub_00000001415E7330(Object_1415E7330**);   // 0x00000001415E7330
void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0
void* sub_000000014169D6C0(void*, void*);   // 0x000000014169D6C0
void sub_0000000144003010(Object_144003010_2*, Object_144003010*);   // 0x0000000144003010
void sub_0000000144003C90(Object_144003C90_3*, void*);   // 0x0000000144003C90
void sub_0000000144003DE0(Object_144003DE0_3*, void*);   // 0x0000000144003DE0
void sub_0000000144003F80(void*);   // 0x0000000144003F80
void sub_0000000144003FE0(void*);   // 0x0000000144003FE0
bool sub_00000001440040E0(void*, Object_140339790);   // 0x00000001440040E0
// iblis: differs an object is passed by value
void sub_0000000144004180(Object_144004180*);   // 0x0000000144004180
void sub_0000000144005210(Object_144005210*);   // 0x0000000144005210
void sub_0000000144005550(void*);   // 0x0000000144005550
void sub_0000000144005570(Object_144005570_1*, Object_144005570*);   // 0x0000000144005570
bool sub_0000000144005C60();   // 0x0000000144005C60
bool sub_0000000144005D30();   // 0x0000000144005D30
bool sub_0000000144005EA0(Object_144005EA0*);   // 0x0000000144005EA0
void sub_0000000144005FC0(Object_144005FC0*);   // 0x0000000144005FC0
void sub_0000000144006100(void*);   // 0x0000000144006100
void sub_0000000144006220(void*);   // 0x0000000144006220
int sub_0000000144006790(void*);   // 0x0000000144006790
bool sub_000000014400BA80(void*, void*);   // 0x000000014400BA80
void* sub_000000014400BB30(void*);   // 0x000000014400BB30
bool sub_000000014400D300();   // 0x000000014400D300
void* sub_000000014400E310(void*, void*);   // 0x000000014400E310
void* sub_000000014400E400(void*, void*, void*);   // 0x000000014400E400

// 0x00000001440013D0
void sub_00000001440013D0(Object_1440013D0_19* pArg1, Object_1440013D0* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n00))
    {
    case 5395426454304153666:
        sub_0000000144003010((Object_144003010_2*)pArg1, (Object_144003010*)pArg2);
        return;
    case -283025792406582443:
        sub_0000000144005570((Object_144005570_1*)pArg1, (Object_144005570*)pArg2);
        break;
    case 6449567760766056971:
    {
        void* pLocal1 = &pArg2->n88;
            Object_1440013D0_1 tLocal2;
        if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"ToCharacterSelect", (void*)17)) && !sub_0000000140FFCB00())
        {
            sub_0000000144003F80(pArg1);
            ((Interface_1440013D0*)pArg1)->vf9(0);
            ((Interface_1440013D0*)pArg1)->vf10(0);
                Object_1440013D0_3 tLocal3;
                Object_1440013D0_2 tLocal4;
            tLocal4 = *(Object_1440013D0_2*)sub_000000014035B680_Arg(&tLocal3, (void*)"UnloadPanel", (void*)11);
                Object_1440013D0_2 tLocal6;
                Object_1440013D0_5 tLocal5;
            tLocal6 = *(Object_1440013D0_2*)sub_000000014035B680_Arg(&tLocal5, (void*)"PanelManager", (void*)12);
                Object_1440013D0_7 tLocal8;
            void* pLocal7 = sub_0000000140355A80((Object_140355A80*)(&tLocal8), tLocal6, tLocal4);
            UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal7, (void*)"CharacterCreatePanel"));
            sub_0000000140356B90((Object_140356B90*)(&tLocal8));
            if (!GetRenderingToHD() || sub_000000014158F0F0())
            {
                sub_0000000140FFCC00();
            }
            sub_000000014158EC70();
        }
        break;
    }
    case 1000132074273173851:
    {
        void* pLocal9 = &pArg2->n88;
            Object_1440013D0_8 tLocal10;
        if (sub_00000001403670A0(pLocal9, sub_000000014035B680_Arg(&tLocal10, (void*)"RenderingToHDChanged", (void*)20)))
        {
            if (sub_0000000140336790())
            {
                    Object_1440013D0_2 tLocal12;
                    Object_1440013D0_9 tLocal11;
                tLocal12 = *(Object_1440013D0_2*)sub_000000014035B680_Arg(&tLocal11, (void*)"UnloadPanel", (void*)11);
                    Object_1440013D0_2 tLocal14;
                    Object_1440013D0_11 tLocal13;
                tLocal14 = *(Object_1440013D0_2*)sub_000000014035B680_Arg(&tLocal13, (void*)"PanelManager", (void*)12);
                    Object_1440013D0_13 tLocal16;
                void* pLocal15 = sub_0000000140355A80((Object_140355A80*)(&tLocal16), tLocal14, tLocal12);
                UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal15, (void*)"CharacterOptionsPanel"));
                sub_0000000140356B90((Object_140356B90*)(&tLocal16));
                    Object_1440013D0_14 tLocal17;
                    Object_1440013D0_2 tLocal18;
                tLocal18 = *(Object_1440013D0_2*)sub_000000014035B680_Arg(&tLocal17, (void*)"UnloadPanel", (void*)11);
                    Object_1440013D0_16 tLocal19;
                    Object_1440013D0_2 tLocal20;
                tLocal20 = *(Object_1440013D0_2*)sub_000000014035B680_Arg(&tLocal19, (void*)"PanelManager", (void*)12);
                    Object_1440013D0_18 tLocal22;
                void* pLocal21 = sub_0000000140355A80((Object_140355A80*)(&tLocal22), tLocal20, tLocal18);
                UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal21, (void*)"CharacterCreateNamePanel"));
                sub_0000000140356B90((Object_140356B90*)(&tLocal22));
                pArg1->n194 = 0;
                sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
            }
        }
        else
        {
            void* pLocal23 = &pArg2->n88;
                Object_1440013D0_20 tLocal24;
            if (sub_00000001403670A0(pLocal23, sub_000000014035B680_Arg(&tLocal24, (void*)"InputMethodChanged", (void*)18)))
            {
                sub_0000000144003FE0(pArg1);
            }
            else
            {
                void* pLocal25 = &pArg2->n88;
                    Object_1440013D0_21 tLocal26;
                if (sub_00000001403670A0(pLocal25, sub_000000014035B680_Arg(&tLocal26, (void*)"PlatformDisconnect", (void*)18)) && g_000000014A890FD4 == 1)
                {
                        Object_1440013D0_2 tLocal28;
                        Object_1440013D0_22 tLocal27;
                    tLocal28 = *(Object_1440013D0_2*)sub_000000014035B680_Arg(&tLocal27, (void*)"ToCharacterSelect", (void*)17);
                        Object_1440013D0_24 tLocal29;
                        Object_1440013D0_2 tLocal30;
                    tLocal30 = *(Object_1440013D0_2*)sub_000000014035B680_Arg(&tLocal29, (void*)"FrontEndNavigation", (void*)18);
                        Object_1440013D0_26 tLocal32;
                    void* pLocal31 = sub_0000000140355A80((Object_140355A80*)(&tLocal32), tLocal30, tLocal28);
                    void* pLocal33 = StrGetStringByKey(Object_140384160((void*)"strOk"));
                    void* pLocal34 = StrGetStringByKey(Object_140384160((void*)"strcantconnectserver"));
                    sub_0000000141590370(pLocal34, pLocal33, pLocal31, 0);
                    sub_0000000140356B90((Object_140356B90*)(&tLocal32));
                }
            }
        }
        break;
    }
    case -4332090474802361836:
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 1491327964044987917:
            if (sub_00000001403975D0(g_000000014B84D488))
            {
                sub_0000000144003C90((Object_144003C90_3*)pArg1, ((Object_140F86460*)pArg2)->sub_0000000140F86460());
            }
            break;
        case -927538831048078708:
            if (sub_00000001403975D0(g_000000014B84D488))
            {
                sub_0000000144003DE0((Object_144003DE0_3*)pArg1, ((Object_140F86460*)pArg2)->sub_0000000140F86460());
            }
            break;
        case -260114649296840979:
        {
            sub_0000000140387B90((LootFilterString*)g_000000014B84D488, ((Object_140F86460*)pArg2)->sub_0000000140F86460());
            sub_0000000144003C90((Object_144003C90_3*)pArg1, ((Object_140F86460*)pArg2)->sub_0000000140F86460());
                    Object_1440013D0_27 tLocal35;
            ((sub_00000001403C03E0_Pair*)g_000000014B84D488)->Make(&tLocal35);
                    void* pLocal36;
            sub_000000014400E400(g_000000014B84D508, &pLocal36, &tLocal35);
            void* pLocal37 = &pLocal36;
                    void* pLocal38;
            if (sub_000000014400BA80(pLocal37, sub_000000014400E310(g_000000014B84D508, &pLocal38)))
            {
                sub_0000000140602070(pArg1->p178, 0, 0, 10);
                pArg1->p178 = sub_00000001406014D0(((Object_1440013D0_28*)sub_000000014400BB30(pLocal37))->p20, 0, 0, 0);
                if (sub_0000000140336790())
                {
                    sub_0000000144005210((Object_144005210*)pArg1);
                    if (!sub_0000000140336690() && pArg1->p168)
                    {
                        sub_00000001415E7330((Object_1415E7330**)pArg1->p168);
                    }
                }
                if (!sub_0000000140336690())
                {
                    void* pLocal39 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"InputContainer");
                    void* pLocal40 = sub_0000000140FC06B0(pLocal39, (void*)"ExpansionCheckbox");
                    if (pLocal40)
                    {
                        if (sub_0000000144005C60())
                        {
                            sub_00000001415FBDC0((Object_1415FD020*)pLocal40, 1);
                            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal40);
                        }
                        else
                        {
                            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal40);
                        }
                    }
                    void* pLocal41 = sub_000000014169D6C0(pArg1, (void*)"GameVersionDropdown");
                    if (pLocal41)
                    {
                        if (sub_0000000144005C60() && (E8)(unsigned char)sub_0000000144005EA0((Object_144005EA0*)pArg1) == (E8)1)
                        {
                            *(unsigned char*)&g_0000000149C98580 = 2;
                        }
                        else
                        {
                            if (sub_0000000144005D30() && sub_000000014400D300())
                            {
                                *(unsigned char*)&g_0000000149C98580 = 3;
                            }
                        }
                        sub_0000000144005FC0((Object_144005FC0*)pArg1);
                    }
                }
            }
            sub_0000000144006220(pArg1);
            break;
        }
        case -971038999837027486:
        {
            if (sub_00000001406F15A0(((Object_140F86460*)pArg2)->sub_0000000140F86460(), g_000000014B84D488))
            {
                        Object_1440013D0_29 tLocal42;
                from_c_str((Object_140384160*)(&tLocal42), ((Object_140F86460*)pArg2)->sub_0000000140F86460());
                        void* pLocal43;
                sub_000000014400E400(g_000000014B84D508, &pLocal43, &tLocal42);
                void* pLocal44 = &pLocal43;
                        void* pLocal45;
                if (sub_000000014400BA80(pLocal44, sub_000000014400E310(g_000000014B84D508, &pLocal45)))
                {
                    sub_00000001406014D0(((Object_1440013D0_28*)sub_000000014400BB30(pLocal44))->p28, 0, 0, 0);
                }
            }
            if (!sub_00000001403C2B70((Object_1403C2B70*)g_000000014B84D488, ((Object_140F86460*)pArg2)->sub_0000000140F86460()))
            {
                sub_0000000140602070(pArg1->p178, 0, 0, 10);
                pArg1->p178 = 0;
                sub_00000001403965F0(g_000000014B84D488);
            }
            if (sub_0000000140336790())
            {
                sub_0000000144005210((Object_144005210*)pArg1);
            }
            if (!sub_0000000140336690() && sub_00000001403975D0(g_000000014B84D488))
            {
                sub_0000000144003DE0((Object_144003DE0_3*)pArg1, ((Object_140F86460*)pArg2)->sub_0000000140F86460());
                void* pLocal46 = sub_0000000140533650((Object_140533650*)sub_000000014158F8B0());
                if (pLocal46)
                {
                    sub_0000000144003C90((Object_144003C90_3*)pArg1, sub_0000000140699950(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0())));
                }
            }
            sub_0000000144006220(pArg1);
            sub_0000000144005FC0((Object_144005FC0*)pArg1);
            break;
        }
        case 4047094097268471005:
        {
            if (!sub_0000000140336690())
            {
                sub_0000000144004180((Object_144004180*)pArg1);
                if (sub_00000001440040E0(pArg1, Object_140339790(&pArg1->n1A0)) && g_000000014A890FD4 != 1)
                {
                            Object_1440013D0_30 tLocal47;
                    sub_0000000140385CB0((Object_140385CB0*)(&tLocal47));
                    void* pLocal48 = StrGetStringByKey(Object_140384160((void*)"strOk"));
                    void* pLocal49 = StrGetStringByKey(Object_140384160((void*)"strcharexistbud"));
                    sub_0000000141590370(pLocal49, pLocal48, &tLocal47, 0);
                    sub_0000000140356B90((Object_140356B90*)(&tLocal47));
                    break;
                }
                else
                {
                    if (pArg1->n19B)
                    {
                                Object_1440013D0_31 tLocal50;
                        sub_0000000140385CB0((Object_140385CB0*)(&tLocal50));
                                Object_1440013D0_32 tLocal51;
                                Object_1440013D0_2 tLocal52;
                        tLocal52 = *(Object_1440013D0_2*)sub_000000014035B680_Arg(&tLocal51, (void*)"CharacterCreate", (void*)15);
                                Object_1440013D0_2 tLocal54;
                                Object_1440013D0_34 tLocal53;
                        tLocal54 = *(Object_1440013D0_2*)sub_000000014035B680_Arg(&tLocal53, (void*)"ConfirmedCreate", (void*)15);
                                Object_1440013D0_36 tLocal55;
                        sub_0000000140355A80((Object_140355A80*)(&tLocal55), tLocal52, tLocal54);
                        void* pLocal56 = StrGetStringByKey(Object_140384160((void*)"strCancel"));
                        void* pLocal57 = StrGetStringByKey(Object_140384160((void*)"strOk"));
                        void* pLocal58 = StrGetStringByKey(Object_140384160((void*)"strHardcoreWarning"));
                        sub_00000001415907E0(pLocal58, pLocal57, pLocal56, &tLocal55, &tLocal50, 1);
                        sub_0000000140356B90((Object_140356B90*)(&tLocal55));
                        sub_0000000140356B90((Object_140356B90*)(&tLocal50));
                        break;
                    }
                }
            }
            sub_0000000144005550(pArg1);
            break;
        }
        case -2017928145480534774:
            sub_0000000144005550(pArg1);
            break;
        case 1152528076825127230:
            sub_0000000144003FE0(pArg1);
            sub_000000014158F210();
            break;
        case -8047012985497252792:
            g_0000000149C98580 = sub_0000000144005EA0((Object_144005EA0*)pArg1);
            sub_0000000144006100(pArg1);
            break;
        case -202232710313574916:
        {
            int nLocal59 = sub_0000000144006790(pArg1);
            switch (nLocal59)
            {
            case 7:
            {
                unsigned char nLocal60 = sub_00000001403F67A0();
                if (nLocal60 && !sub_0000000140336690())
                {
                                Object_1440013D0_37 tLocal61;
                    sub_0000000140385CB0((Object_140385CB0*)(&tLocal61));
                    void* pLocal62 = StrGetStringByKey(Object_140384160((void*)"strOk"));
                    void* pLocal63 = StrGetStringByKey(Object_140384160((void*)"UpsellRestartGame"));
                    sub_0000000141590370(pLocal63, pLocal62, &tLocal61, 0);
                    sub_0000000140356B90((Object_140356B90*)(&tLocal61));
                }
            }
            }
            break;
        }
        default:
#line 765 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterCreatePanel.cpp"
            D2_ASSERT_TEXT_MESSAGE(false, "false", "Unknown CharacterCreate event received.");
        }
        break;
    }
    case -3384796059857240667:
        switch ((long long)sub_0000000140699710(&pArg2->n88))
        {
        case -3720874524977760591:
            pArg1->n198 = 1;
        }
    }
    OnMessage((Widget*)pArg1, pArg2);
}
