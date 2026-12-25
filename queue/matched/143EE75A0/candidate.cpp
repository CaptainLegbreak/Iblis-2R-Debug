// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Buffer;
struct D2AssertSite;
struct LootFilterString;
struct Object_140355A80;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_143EE8280;
struct Object_143EE8280_1;
struct Object_143EE75A0;
struct Object_143EE75A0_1;
struct Object_143EE75A0_2;
struct Object_143EE75A0
{
    long long _unk0x00[5];
};
struct Object_143EE75A0_1
{
    Object_143EE75A0_1() = default;
    Object_143EE75A0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_143EE75A0_2
{
    long long _unk0x00[36];
};

extern char g_000000014B843258[];   // 0x000000014B843258
extern char g_000000014B843280[];   // 0x000000014B843280
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140355A80(Object_140355A80*, Object_143EE75A0_1, Object_143EE75A0_1);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_143EE75A0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
bool sub_00000001406085D0(void*, void*);   // 0x00000001406085D0
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_0000000143EE72B0(Object_14038FF10*, bool);   // 0x0000000143EE72B0
void sub_0000000143EE7430(Object_14038FF10*);   // 0x0000000143EE7430
bool sub_0000000143EE80C0(D2AssertSite*, const char*, const void*);   // 0x0000000143EE80C0
// iblis: differs the variables are handed on by their address
void* sub_0000000143EE8280(Object_143EE8280*, void*, Object_143EE8280_1*);   // 0x0000000143EE8280
void* sub_0000000143EE8660(void*);   // 0x0000000143EE8660
void* sub_0000000143EE8670(void*);   // 0x0000000143EE8670

// 0x0000000143EE75A0
void sub_0000000143EE75A0(void* pArg1, void* pArg2)
{
    Object_143EE75A0 tLocal1;
    D2Value1414FAA90Strc(&tLocal1, g_000000014B843258);
    if (!GetRenderingToHD() || sub_00000001406085D0(&tLocal1, pArg2))
    {
        sub_0000000143EE7430((Object_14038FF10*)pArg1);
    }
    if (sub_00000001403BD260(&tLocal1, pArg2))
    {
        FreeBuffer(*(Buffer*)(&tLocal1));
        return;
    }
#line 387 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SettingsPanel.cpp"
    BC_ASSERT_WITH(sub_0000000143EE8280((Object_143EE8280*)sub_0000000143EE8660(g_000000014B843280), sub_0000000143EE8670(g_000000014B843280), (Object_143EE8280_1*)(&pArg2)) != sub_0000000143EE8670(g_000000014B843280), "blz::find(s_optionsPanelNames.begin(), s_optionsPanelNames.end(), panelName) != s_optionsPanelNames.end()", "\"Name of toggled panel is not a child of SettingsPanel\"", sub_0000000143EE80C0, "Name of toggled panel is not a child of SettingsPanel", &pArg2);
    sub_0000000140387B90((LootFilterString*)g_000000014B843258, pArg2);
    Object_143EE75A0_2 tLocal3;
    void* pLocal2 = sub_0000000140355A80((Object_140355A80*)(&tLocal3), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    void* pLocal4 = pArg2;
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, pLocal4));
    sub_0000000140356B90((Object_140356B90*)(&tLocal3));
    sub_0000000143EE72B0((Object_14038FF10*)pArg1, 0);
    FreeBuffer(*(Buffer*)(&tLocal1));
}
