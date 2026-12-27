// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B80920;
struct Object_140B80920
{
    char _unk0x00[0x10];
    Object_140B80920* p10;                  // 0x10
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x0000000140B80920
void sub_0000000140B80920(Object_140B80920** pArg1)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 330 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgVer.cpp"
        D2_ASSERT_FAIL("pptVertexFirst");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!*pArg1)
    {
        sub_00000001409A7A00();
#line 331 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgVer.cpp"
        D2_ASSERT_FAIL("*pptVertexFirst");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B80920* pLocal1 = nullptr;
    Object_140B80920* pLocal2 = *pArg1;
    Object_140B80920* pLocal3 = nullptr;
    while (pLocal2)
    {
        pLocal3 = pLocal2->p10;
        pLocal2->p10 = pLocal1;
        pLocal1 = pLocal2;
        pLocal2 = pLocal3;
    }
    *pArg1 = pLocal1;
}
