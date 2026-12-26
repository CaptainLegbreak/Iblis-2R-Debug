// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

enum class E8 : unsigned char {};
struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct LootFilterString;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_1408F4B10_1;
struct Object_14158E890_2;
struct Object_1415B16D0;
struct Object_1415B5E20;
struct Object_1415D8460_1;
struct Object_1415DAAE0;
struct Object_1415FD020;
struct Object_141603830_1;
struct Object_144003C90_3;
struct Object_144003DE0_3;
struct Object_144005210;
struct Object_144005FC0;
struct Object_1440002A0;
struct Object_1440002A0_1;
struct Object_1440002A0_2;
struct Object_1440002A0_3;
struct Object_1440002A0_4;
struct Object_1440002A0_5;
struct Object_1440002A0_6;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1440002A0
{
    char _unk0x00[0x188];
    void* p188;                         // 0x188
    char _unk0x190[0x4];
    int n194;                           // 0x194
    char _unk0x198[0x60];
    void* p1F8;                         // 0x1F8
    char _unk0x200[0x8];
    unsigned char n208;                 // 0x208
};
struct Object_1440002A0_1
{
    void* _unk0x00[17];
};
struct Object_1440002A0_2
{
    long long _unk0x00[36];
};
struct Object_1440002A0_3 : Object_1440002A0_1
{
    void* _more[1];
};
struct Object_1440002A0_4
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x2F];
    unsigned char n90;                  // 0x90
};
struct Object_1440002A0_5
{
    void* _unk0x00[2];
};
struct Object_1440002A0_6
{
    void* _unk0x00[2];
};
struct Interface_1440002A0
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
struct Interface_1440002A0_1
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
struct Interface_1440002A0_2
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
struct Interface_1440002A0_3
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
struct Interface_1440002A0_4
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

struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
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
extern unsigned char g_000000014B84D480;   // 0x000000014B84D480
extern unsigned char g_000000014B84D481;   // 0x000000014B84D481
extern char g_000000014B84D488[];   // 0x000000014B84D488
extern char g_000000014B84D4B0[];   // 0x000000014B84D4B0
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140336790();   // 0x0000000140336790
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_1440002A0_1, Object_1440002A0_1);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1440002A0_3 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_0000000140388CA0(unsigned char);   // 0x0000000140388CA0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_00000001406A3DB0(void*);   // 0x00000001406A3DB0
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
void* sub_000000014082CE60(void*, void*);   // 0x000000014082CE60
void sub_00000001408F4B10(Object_1408F4B10_1*);   // 0x00000001408F4B10
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000140FC06B0(void*, void*);   // 0x0000000140FC06B0
void sub_0000000140FFCC00();   // 0x0000000140FFCC00
void sub_000000014103E650();   // 0x000000014103E650
unsigned char sub_000000014103F000(int);   // 0x000000014103F000
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
void sub_000000014158EFA0(bool);   // 0x000000014158EFA0
bool GetRenderingToHD();   // 0x000000014158F0B0
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
void* sub_00000001415B5E20(Object_1415B5E20*);   // 0x00000001415B5E20
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0
void sub_0000000141603830(Object_141603830_1*, void*);   // 0x0000000141603830
bool sub_0000000143C5CDD0(void*);   // 0x0000000143C5CDD0
void sub_0000000144003C90(Object_144003C90_3*, void*);   // 0x0000000144003C90
void sub_0000000144003DE0(Object_144003DE0_3*, void*);   // 0x0000000144003DE0
bool sub_0000000144005120(void*, unsigned char);   // 0x0000000144005120
void sub_0000000144005210(Object_144005210*);   // 0x0000000144005210
bool sub_0000000144005C60();   // 0x0000000144005C60
void sub_0000000144005FC0(Object_144005FC0*);   // 0x0000000144005FC0
void sub_0000000144006220(void*);   // 0x0000000144006220
bool sub_0000000144006740(void*);   // 0x0000000144006740
void* sub_0000000144009B60(void*, void*);   // 0x0000000144009B60
bool sub_000000014400D300();   // 0x000000014400D300

// 0x00000001440002A0
void sub_00000001440002A0(Object_1440002A0* pArg1)
{
    sub_000000014103F000(2);
    if (*(E8*)&g_0000000149C98580 == (E8)3 && !sub_000000014400D300())
    {
        *(unsigned char*)&g_0000000149C98580 = 2;
    }
    if (!sub_0000000144006740(pArg1))
    {
        if (sub_0000000140388CA0((unsigned char)g_0000000149C98580) > sub_0000000140388CA0(2))
        {
            *(unsigned char*)&g_0000000149C98580 = 2;
        }
        if (!sub_00000001403975D0(g_000000014B84D488))
        {
            unsigned char nLocal1 = (unsigned char)g_0000000149C98580;
            void* pLocal2 = c_str(g_000000014B84D488);
            if (!sub_0000000144005120(pLocal2, nLocal1))
            {
                sub_0000000144003DE0((Object_144003DE0_3*)pArg1, c_str(g_000000014B84D488));
                sub_00000001403965F0(g_000000014B84D488);
            }
        }
    }
    if (pArg1->p188)
    {
        sub_000000014103E650();
        ((Interface_1440002A0*)pArg1->p188)->vf9(1);
        ((Interface_1440002A0*)pArg1->p188)->vf10(1);
        void* pLocal3 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"InputContainer");
        if (pLocal3)
        {
            ((Interface_1440002A0_1*)pLocal3)->vf9(0);
            ((Interface_1440002A0_1*)pLocal3)->vf10(0);
        }
    }
    if (sub_0000000140336790())
    {
        void* pLocal4 = sub_00000001406A2C30(pArg1, (void*)"ToggleLegacy");
        if (pLocal4)
        {
            ((Interface_1440002A0_2*)pLocal4)->vf9(0);
            ((Interface_1440002A0_2*)pLocal4)->vf10(0);
        }
        if (!GetRenderingToHD())
        {
            sub_0000000140FFCC00();
        }
    }
    if (!sub_00000001403975D0(g_000000014B84D488))
    {
        sub_0000000144003C90((Object_144003C90_3*)pArg1, c_str(g_000000014B84D488));
        if (sub_0000000140336790())
        {
            sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
            sub_0000000144003C90((Object_144003C90_3*)pArg1, c_str(g_000000014B84D488));
            sub_0000000144005210((Object_144005210*)pArg1);
        }
    }
    else
    {
        if (sub_0000000140336790())
        {
            sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
            sub_0000000144005210((Object_144005210*)pArg1);
            void* pLocal5 = sub_00000001415B5E20((Object_1415B5E20*)pArg1);
            if (pLocal5)
            {
                sub_0000000144003C90((Object_144003C90_3*)pArg1, sub_0000000140699950(pLocal5));
            }
        }
    }
    if (!sub_0000000140336690())
    {
        Object_1440002A0_2 tLocal7;
        void* pLocal6 = sub_0000000140355A80((Object_140355A80*)(&tLocal7), (const Object_1440002A0_1&)sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), (const Object_1440002A0_1&)sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal6, (void*)"TooltipsPanel"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal7));
    }
    void* pLocal8 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"InputContainer");
    if (pLocal8)
    {
        bool nLocal9 = g_000000014A890FD4 == 1;
        void* pLocal10 = sub_0000000140FC06B0(pLocal8, (void*)"LadderToggle");
        if (pLocal10)
        {
            ((Interface_1440002A0_3*)pLocal10)->vf9((unsigned char)nLocal9);
            ((Interface_1440002A0_3*)pLocal10)->vf10((unsigned char)nLocal9);
            if (!nLocal9)
            {
                if (GetRenderingToHD())
                {
                    void* pLocal11 = sub_0000000140FC06B0(pLocal8, (void*)"HardcoreCheckbox");
                    if (pLocal11)
                    {
                        ((Object_1415B0AE0*)pLocal11)->sub_00000001415B0AE0((void**)(&pArg1->n208));
                        void* pLocal12 = sub_00000001406A2C30(pArg1, (void*)"ToMainMenu");
                        if (pLocal12)
                        {
                            void* pLocal13 = sub_0000000140699950(pLocal11);
                            sub_0000000140387B90((LootFilterString*)(&((Object_1440002A0_4*)sub_00000001406A3DB0(pLocal12))->n90), pLocal13);
                            void* pLocal14 = sub_0000000140699950(pLocal12);
                            sub_0000000140387B90((LootFilterString*)(&((Object_1440002A0_4*)sub_00000001406A3DB0(pLocal11))->n60), pLocal14);
                        }
                    }
                }
                else
                {
                    void* pLocal15 = sub_0000000140FC06B0(pLocal8, (void*)"HardcoreCheckbox");
                    if (pLocal15)
                    {
                        void* pLocal16 = sub_0000000140699950(pLocal15);
                        sub_0000000140387B90((LootFilterString*)(&((Object_1440002A0_4*)sub_00000001406A3DB0(pLocal15))->n30), pLocal16);
                    }
                }
            }
        }
        void* pLocal17 = sub_00000001406994F0(pLocal8, (void*)"LadderLabel");
        if (pLocal17)
        {
            ((Interface_1440002A0_4*)pLocal17)->vf9((unsigned char)nLocal9);
            ((Interface_1440002A0_4*)pLocal17)->vf10((unsigned char)nLocal9);
        }
    }
    if (!sub_00000001403975D0(g_000000014B84D4B0))
    {
        void* pLocal18 = sub_000000014082CE60(pArg1, (void*)"InputText");
        if (pLocal18)
        {
            Object_1440002A0_5 tLocal19;
            ((sub_00000001403C03E0_Pair*)g_000000014B84D4B0)->Make(&tLocal19);
            sub_0000000141603830((Object_141603830_1*)pLocal18, &tLocal19);
            sub_00000001408F4B10((Object_1408F4B10_1*)pLocal18);
        }
    }
    if (!sub_0000000140336690())
    {
        void* pLocal20 = sub_000000014074ADB0(pArg1, (void*)"HardcoreCheckbox");
        if (pLocal20)
        {
            sub_00000001415FBDC0((Object_1415FD020*)pLocal20, g_000000014B84D480);
        }
        void* pLocal21 = sub_000000014074ADB0(pArg1, (void*)"LadderToggle");
        if (pLocal21)
        {
            sub_00000001415FBDC0((Object_1415FD020*)pLocal21, g_000000014B84D481);
            void* pLocal22;
            if (!sub_0000000143C5CDD0(&pLocal22))
            {
                sub_00000001415DAAE0((Object_1415DAAE0*)pLocal21);
            }
        }
        void* pLocal23 = sub_000000014074ADB0(pArg1, (void*)"ExpansionCheckbox");
        if (pLocal23)
        {
            sub_00000001415FBDC0((Object_1415FD020*)pLocal23, *(E8*)&g_0000000149C98580 != (E8)1 ? true : false);
            if (sub_0000000144005C60())
            {
                sub_00000001415DAAE0((Object_1415DAAE0*)pLocal23);
            }
        }
        else
        {
            sub_0000000144005FC0((Object_144005FC0*)pArg1);
        }
    }
    void* pLocal24 = sub_00000001406994F0(pArg1, (void*)"GameType");
    if (pLocal24)
    {
        Object_1440002A0_6 tLocal25;
        from_c_str((Object_140384160*)(&tLocal25), StrGetStringByKey(Object_140384160(g_000000014A890FD4 == 1 ? (void*)"OnlineButton" : (void*)"LocalButton")));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal24, &tLocal25);
    }
    sub_0000000144006220(pArg1);
    pArg1->p1F8 = sub_0000000144009B60(pArg1, (void*)"Barbarian");
    sub_000000014158EFA0(1);
    pArg1->n194 = 0;
    OnOpened((D2RLoadingStrc*)pArg1);
}
