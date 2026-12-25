// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1416FDB90_1;
struct sub_00000001416FDF00_This;
struct sub_00000001416FDF00_Value;
struct sub_00000001416FDF00_Value
{
    ~sub_00000001416FDF00_Value();   // 0x00000001414C3BA0
    // iblis: differs the destructor of the temporary
    void* _unk0x00[1];
};
struct sub_00000001416FDF00_This
{
    sub_00000001416FDF00_Value sub_00000001416FDF00();   // 0x00000001416FDF00
    // iblis: differs a member that gives the class back by value
    char _unk0x00[0x8];
};

extern char g_000000014ADCF2E0[];   // 0x000000014ADCF2E0
void sub_00000001414C3BA0(void*);   // 0x00000001414C3BA0
bool sub_00000001416FDAC0(void*, void*);   // 0x00000001416FDAC0
void sub_00000001416FDB90(Object_1416FDB90_1*, void*);   // 0x00000001416FDB90
void* sub_00000001416FDC10(void*, void*);   // 0x00000001416FDC10

// 0x00000001416FD7E0
void sub_00000001416FD7E0(void* pArg1)
{
#line 99 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\update_jobs.cpp"
    D2_ASSERT_TEXT(sub_00000001416FDAC0((void*)&static_cast<const sub_00000001416FDF00_Value&>(((sub_00000001416FDF00_This*)g_000000014ADCF2E0)->sub_00000001416FDF00()), nullptr), "s_vfxAttributesJob.Get() == nullptr");
    void* pLocal1;
    void* pLocal2 = &pLocal1;
    sub_00000001416FDB90((Object_1416FDB90_1*)g_000000014ADCF2E0, sub_00000001416FDC10(pLocal2, pArg1));
    sub_00000001414C3BA0(pArg1);
}
