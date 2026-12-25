// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[136];
    char n88;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct D2UIManagerStrc;
struct Object_140533650;
struct Object_143F35890;
struct Widget;
struct Object_143F35060;
struct Object_143F35060_1;
struct Object_143F35060_2;
struct Object_143F35060_3;
struct Object_143F35060_4;
struct Object_143F35060_5;
struct Object_143F35060_6;
struct Object_143F35060
{
    void* _unk0x00[18];
};
struct Object_143F35060_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143F35060_2
{
    void* _unk0x00[18];
};
struct Object_143F35060_3
{
    void* _unk0x00[18];
};
struct Object_143F35060_4
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_143F35060_5
{
    char _unk0x00[0x16C];
    int n16C;                           // 0x16C
};
struct Object_143F35060_6
{
    long long _unk0x00[18];
};

struct Object_140F86460
{
    void* sub_0000000140F86460();   // 0x0000000140F86460
    void* _unk0x00[1];
};
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
unsigned short CmdTblGetCmd(int, int);   // 0x00000001404D4F60
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_000000014158EA50();   // 0x000000014158EA50
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_000000014158F900();   // 0x000000014158F900
void OnMessage(Widget*, void*);   // 0x00000001415B04B0
bool sub_0000000143F2FDB0(D2AssertSite*, const char*, const void*);   // 0x0000000143F2FDB0
// iblis: differs the variables are handed on by their address
int sub_0000000143F35720(void*, void*);   // 0x0000000143F35720
void sub_0000000143F35890(Object_143F35890*, int);   // 0x0000000143F35890
bool sub_0000000143F35B80(void*, unsigned short);   // 0x0000000143F35B80
void* sub_0000000143F365B0(void*);   // 0x0000000143F365B0

// 0x0000000143F35060
void sub_0000000143F35060(Object_143F35060_5* pArg1, Object_143F35060_1* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = pArg2;
    Object_143F35060 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal3, (void*)"LootFilterOptionsPanelMessage", (void*)29)))
    {
        switch ((long long)sub_0000000140699710(&pArg2->n88))
        {
        case 4217856008656396133:
        {
            sub_0000000143F35890((Object_143F35890*)pArg1, sub_0000000143F35720(pArg1, ((Object_140F86460*)pArg2)->sub_0000000140F86460()));
            nLocal1 = 1;
            break;
        }
        case 6810094627750038563:
        {
            sub_00000001404035E0(31, 0);
            nLocal1 = 1;
            break;
        }
        default:
#line 130 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterOptionsPanel.cpp"
            BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg2), "false", "\"Unknown loot filter options panel message %ul\"", sub_0000000143F2FDB0, "Unknown loot filter options panel message %ul", &c0.n88);
        }
    }
    else
    {
        void* pLocal4 = pArg2;
        Object_143F35060_2 tLocal5;
        if (sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal5, (void*)"InputMessage", (void*)12)) && !sub_000000014158EA50())
        {
            Object_143F35060_4* pLocal6 = (Object_143F35060_4*)sub_0000000140699530(pArg2);
            void* pLocal7 = &pArg2->n88;
            Object_143F35060_3 tLocal8;
            if (sub_00000001403670A0(pLocal7, sub_000000014035B680_Arg(&tLocal8, (void*)"ControllerActionBegin", (void*)21)))
            {
                if (!sub_000000014158EA50() && pLocal6->n10 == 23)
                {
                    if (!pArg1->n16C)
                    {
                        sub_00000001404035E0(31, 0);
                    }
                    else
                    {
                        sub_0000000143F35890((Object_143F35890*)pArg1, 0);
                    }
                    sub_000000014158F900();
                    nLocal1 = 1;
                }
            }
            else
            {
                void* pLocal9 = &pArg2->n88;
                Object_143F35060_6 tLocal10;
                if (sub_00000001403670A0(pLocal9, sub_000000014035B680_Arg(&tLocal10, (void*)"KeyDown", (void*)7)))
                {
                    unsigned char nLocal11 = sub_0000000143F365B0(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0())) ? true : false;
                    if (!nLocal11 && (sub_0000000143F35B80(pArg1, CmdTblGetCmd(68, 1)) || sub_0000000143F35B80(pArg1, CmdTblGetCmd(68, 0))))
                    {
                        sub_00000001404035E0(31, 0);
                        sub_000000014158F900();
                        nLocal1 = 1;
                    }
                }
            }
        }
    }
    if (!nLocal1)
    {
        OnMessage((Widget*)pArg1, pArg2);
    }
}
