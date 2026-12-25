// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_140355A80;
struct Object_140356B90;
struct Object_1416B6CA0;
struct sub_00000001415FBD70_Self;
struct Object_1416B43E0;
struct Object_1416B43E0_1;
struct Object_1416B43E0
{
    Object_1416B43E0() = default;
    Object_1416B43E0(int, int, int);
    long long _unk0x00[17];
};
struct Object_1416B43E0_1
{
    long long _unk0x00[36];
};

extern Object_1416B6CA0* g_000000014ABD7380;   // 0x000000014ABD7380
void* sub_0000000140355A80(Object_140355A80*, Object_1416B43E0, Object_1416B43E0);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1416B43E0 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_000000014119E6E0(D2AssertSite*, const char*);   // 0x000000014119E6E0
// iblis: differs the variables are handed on by their address
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void sub_00000001415DAA20(sub_00000001415FBD70_Self*);   // 0x00000001415DAA20

// 0x00000001416B43E0
void sub_00000001416B43E0(void* pArg1)
{
#line 136 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\DropdownListWidget.cpp"
    if (BC_VERIFY_VALUE_WITH(!g_000000014ABD7380, "s_owner == nullptr", "\"A dropdown list was clicked while another was already open.\"", sub_000000014119E6E0, "A dropdown list was clicked while another was already open."))
    {
        g_000000014ABD7380 = (Object_1416B6CA0*)pArg1;
        Object_1416B43E0_1 tLocal2;
        void* pLocal1 = sub_0000000140355A80((Object_140355A80*)(&tLocal2), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        UISystem::Broadcast(sub_0000000140390D80(pLocal1, (void*)"DropdownListContents"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal2));
    }
    sub_00000001415DAA20((sub_00000001415FBD70_Self*)pArg1);
}
