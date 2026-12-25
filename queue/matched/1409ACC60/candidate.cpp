// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void* sub_00000001409A70A0(unsigned char, int, int, void*, void*, void*);   // 0x00000001409A70A0
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
int sub_00000001409AD400(unsigned char, void*);   // 0x00000001409AD400

// 0x00000001409ACC60
int sub_00000001409ACC60(unsigned char nArg1, void* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = pArg2;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 600 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
        D2_ASSERT_FAIL("ptDrlg");
        sub_00000001409AC000();
        exit(-1);
    }
    void* pLocal2 = sub_00000001409A70A0(nArg1, nArg3, nArg4, pLocal1, nullptr, nullptr);
    if (pLocal2)
        return sub_00000001409AD400(nArg1, pLocal2);
    else
        return 0;
}
