// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern long long g_000000014826FD48;   // 0x000000014826FD48
bool sub_0000000140388CF0(long long, long long);   // 0x0000000140388CF0
void* sub_0000000140396220(void*);   // 0x0000000140396220
extern "C" __declspec(dllimport) int WaitForSingleObject(void*, int);

// 0x00000001437ADEE0
bool sub_00000001437ADEE0(void** pArg1, void* pArg2)
{
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\semaphore.win32.cpp"
    D2_ASSERT_TEXT(sub_0000000140388CF0((long long)pArg2, g_000000014826FD48), "dt >= bcDuration_Zero");
    void* pLocal1 = *pArg1;
    long long nLocal2 = (long long)sub_0000000140396220(pArg2);
    unsigned int nLocal3 = (unsigned int)nLocal2;
    if ((unsigned long long)nLocal3 != nLocal2)
        nLocal3 = 0xFFFFFFFF;
    int nLocal4 = WaitForSingleObject(pLocal1, nLocal3);
    return nLocal4 == 0;
}
