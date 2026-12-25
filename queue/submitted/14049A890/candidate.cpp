// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct IAllocator_415AEB00;
struct Interface_14049A890
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};

void sub_000000014035F0C0(void*, void*);   // 0x000000014035F0C0
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x000000014049A890
void* sub_000000014049A890(void* pArg1, void* pArg2, unsigned long long nArg3, unsigned char nArg4)
{
#line 1001 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\function.h"
    D2_ASSERT_TEXT(nArg3 <= 16, "align <= BC_DEFAULT_ALLOC_ALIGNMENT");
    void* pLocal1;
    if (nArg4 && pArg2 <= (void*)72 && nArg3 <= 8)
    {
        pLocal1 = pArg1;
    }
    else
    {
        void* pLocal2 = bc::AllocatorInstance();
        pLocal1 = ((Interface_14049A890*)pLocal2)->vf1(pArg2, 16);
    }
    void* pLocal3 = pLocal1;
    if (pLocal3 != pArg1)
    {
        sub_000000014035F0C0(pArg1, pLocal3);
    }
    return pLocal3;
}
