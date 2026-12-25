// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern long long g_000000014826E608;   // 0x000000014826E608
bool sub_0000000140388CF0(long long, long long);   // 0x0000000140388CF0
void* sub_0000000140396220(void*);   // 0x0000000140396220
extern "C" __declspec(dllimport) void CloseHandle(void*);
extern "C" __declspec(dllimport) int WaitForSingleObject(void*, int);

// 0x000000014378FDA0
bool sub_000000014378FDA0(void** pArg1, void* pArg2)
{
#line 265 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\thread.win32.cpp"
    D2_ASSERT_TEXT(sub_0000000140388CF0((long long)pArg2, g_000000014826E608), "dt >= bcDuration_Zero");
    long long nLocal1 = (long long)sub_0000000140396220(pArg2);
    unsigned int nLocal2 = (unsigned int)nLocal1;
    if ((unsigned long long)nLocal2 != nLocal1)
        nLocal2 = 0xFFFFFFFF;
    bool bLocal3 = !WaitForSingleObject(*pArg1, nLocal2);
    if (bLocal3)
    {
        CloseHandle(*pArg1);
        *pArg1 = nullptr;
    }
    return bLocal3;
}
