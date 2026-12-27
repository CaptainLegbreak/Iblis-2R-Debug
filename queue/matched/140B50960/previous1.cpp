// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B50960;
struct Object_140B50960
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B4C740(void*);   // 0x0000000140B4C740
void* sub_0000000140B4C960(void*);   // 0x0000000140B4C960
void sub_0000000140B51160(void*, float);   // 0x0000000140B51160

// 0x0000000140B50960
void sub_0000000140B50960(Object_140B50960* pArg1, float fArg2)
{
    Object_140B50960* pLocal1 = pArg1;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 122 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgAnim.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    void* pLocal2 = &pLocal1->n10;
    void** pLocal3 = (void**)sub_0000000140B4C740(pLocal2);
    for (void** pLocal4 = (void**)sub_0000000140B4C960(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        void* pLocal5 = *pLocal3;
        sub_0000000140B51160(pLocal5, fArg2);
    }
}
