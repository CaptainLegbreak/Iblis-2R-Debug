// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437020D0;
struct Object_1437020D0
{
    void* _unk0x00[2];
};

void sub_0000000143701DB0(long long, void**);   // 0x0000000143701DB0
void sub_0000000143701EF0(void*, void*);   // 0x0000000143701EF0
void sub_0000000143701F90(void*, void*);   // 0x0000000143701F90
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x00000001437020D0
void sub_00000001437020D0(void* pArg1, void* pArg2)
{
    if (!pArg2)
    {
#line 260 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\Time.cpp"
        D2_ASSERT_FAIL("localSysTime");
        sub_00000001437D6850(87);
        return;
    }
    void* pLocal1;
    sub_0000000143701DB0((long long)pArg1, &pLocal1);
    Object_1437020D0 tLocal2;
    sub_0000000143701EF0(&pLocal1, &tLocal2);
    sub_0000000143701F90(&tLocal2, pArg2);
}
