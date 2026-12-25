// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409AD180;
struct Object_1409AD180
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_00000001409AE260(void*, unsigned char);   // 0x00000001409AE260

// 0x00000001409AD180
void* sub_00000001409AD180(void* pArg1)
{
    void* pLocal1 = pArg1;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 643 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
        D2_ASSERT_FAIL("ptDrlg");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_1409AD180* pLocal2 = (Object_1409AD180*)sub_00000001409AE260(pLocal1, 0);
    if (!pLocal2)
        pLocal2 = (Object_1409AD180*)sub_00000001409AE260(pLocal1, 1);
    if (pLocal2)
        return pLocal2->p60;
    else
        return nullptr;
}
