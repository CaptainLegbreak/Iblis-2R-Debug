// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B39F70;

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B39F70(unsigned char, Object_140B39F70*);   // 0x0000000140B39F70

// 0x0000000140B39FB0
int sub_0000000140B39FB0(unsigned char nArg1, void* pArg2, unsigned char nArg3)
{
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 507 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((nArg3 < 8 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 508 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
        D2_ASSERT_FAIL("bNum < LEVEL_VIS_MAX");
        sub_00000001409AC000();
        exit(-1);
    }
    int* pLocal1 = (int*)sub_0000000140B39F70(nArg1, (Object_140B39F70*)pArg2);
    return pLocal1[(unsigned long long)(unsigned int)nArg3];
}
