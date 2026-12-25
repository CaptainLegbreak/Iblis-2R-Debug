// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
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
struct Object_140355A80;
struct Object_140356B90;
struct Object_143F12BC0;
struct Object_143F12BC0_1;
struct Object_143F12BC0_2;
struct Object_143F12BC0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143F12BC0_1
{
    Object_143F12BC0_1() = default;
    Object_143F12BC0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_143F12BC0_2
{
    long long _unk0x00[36];
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(Object_140355A80*, Object_143F12BC0_1, Object_143F12BC0_1);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_143F12BC0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void sub_0000000140368E80();   // 0x0000000140368E80
bool sub_000000014036B2B0();   // 0x000000014036B2B0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_000000014074AAA0(D2AssertSite*, const char*, const void*);   // 0x000000014074AAA0
// iblis: differs the variables are handed on by their address
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void sub_0000000143F12DE0(void*);   // 0x0000000143F12DE0

// 0x0000000143F12BC0
void sub_0000000143F12BC0(void* pArg1, Object_143F12BC0* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 7069899075747469927:
        sub_0000000143F12DE0(pArg1);
        sub_0000000140368E80();
        return;
    case 3713202300459821006:
    {
        if (sub_0000000140336790())
        {
                Object_143F12BC0_2 tLocal2;
            void* pLocal1 = sub_0000000140355A80((Object_140355A80*)(&tLocal2), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
            UISystem::Broadcast(sub_0000000140390D80(pLocal1, (void*)"UISwitcher"));
            sub_0000000140356B90((Object_140356B90*)(&tLocal2));
        }
        sub_00000001404035B0(27, 0);
        return;
    }
    case 6810094627750038563:
        sub_0000000143F12DE0(pArg1);
        return;
    case -8089725822788583003:
        if (sub_000000014036B2B0())
        {
            sub_00000001404035B0(31, 0);
        }
        break;
    default:
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\PausePanel.cpp"
        BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg2), "false", "\"Unknown bank panel message %ul\"", sub_000000014074AAA0, "Unknown bank panel message %ul", &c0.n88);
    }
}
