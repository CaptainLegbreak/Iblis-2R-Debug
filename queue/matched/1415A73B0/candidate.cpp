// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_1415A73B0;
struct Object_1415A73B0_1;
struct Object_1415A73B0_2;
struct Object_1415A73B0_3;
struct Object_1415A73B0_3
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_1415A73B0_2
{
    char _unk0x00[0x18];
};
struct Object_1415A73B0_1
{
    char _unk0x00[0x18];
};
struct Object_1415A73B0
{
    char _unk0x00[0xA0];
};

extern unsigned char g_000000014AAE4EF8;   // 0x000000014AAE4EF8
extern char g_000000014AAE4F00[];   // 0x000000014AAE4F00
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_000000014033A5D0(void*);   // 0x000000014033A5D0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000140F80070(void*, void*, void*);   // 0x0000000140F80070
bool sub_00000001415A8C70(D2AssertSite*, const char*, void* const&);   // 0x00000001415A8C70
bool sub_00000001415AB240(void*, void*);   // 0x00000001415AB240
void* sub_00000001415AB690(void*);   // 0x00000001415AB690
void* sub_00000001415ADD00(void*, void*);   // 0x00000001415ADD00
void* sub_00000001415AE5E0(void*, void*, void*);   // 0x00000001415AE5E0

// 0x00000001415A73B0
void* sub_00000001415A73B0(void* pArg1)
{
    void* pLocal1 = nullptr;
    unsigned char nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = pArg1;
    Object_1415A73B0 tLocal5;
    sub_0000000140F80070(&tLocal5, pLocal4, pLocal3);
    Object_1415A73B0_1 tLocal6;
    sub_00000001415AE5E0(g_000000014AAE4F00, &tLocal6, &tLocal5);
    Object_1415A73B0_1* pLocal7 = &tLocal6;
    Object_1415A73B0_2 tLocal8;
    if (sub_00000001415AB240(pLocal7, sub_00000001415ADD00(g_000000014AAE4F00, &tLocal8)))
        pLocal1 = ((Object_1415A73B0_3*)sub_00000001415AB690(pLocal7))->p28;
    else
    {
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TypeDesc.cpp"
        D2_ASSERT_ARGS(!g_000000014AAE4EF8 || !strlen((const char*)pArg1), "bcStrLen(typeName) == 0", "\"Failed to find type desc for %s. This is indicative of it being used (e.g. as a base or field type) before it has been registered. Make sure the list of registrations in WidgetLoader is sorted correctly. If this is a struct, you need to implement a RegisterType() function in the struct.\"", sub_00000001415A8C70, "Failed to find type desc for %s. This is indicative of it being used (e.g. as a base or field type) before it has been registered. Make sure the list of registrations in WidgetLoader is sorted correctly. If this is a struct, you need to implement a RegisterType() function in the struct.", pArg1);
    }
    void* pLocal9 = pLocal1;
    sub_000000014033A5D0(&tLocal5);
    return pLocal9;
}
