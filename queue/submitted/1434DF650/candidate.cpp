// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct IAllocator_415AEB00;
struct Interface_1434DF650
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};

void sub_00000001419B8550(void*, void*);   // 0x00000001419B8550
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x00000001434DF650
void* sub_00000001434DF650(void* pArg1, void* n, unsigned long long nArg3, unsigned char embed)
{
#line 1001 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\function.h"
    D2_ASSERT_TEXT(nArg3 <= 16, "align <= BC_DEFAULT_ALLOC_ALIGNMENT");
    void* pLocal2;
    if (embed && n <= (void*)40 && nArg3 <= 8)
    {
        pLocal2 = pArg1;
    }
    else
    {
        void* pLocal3 = bc::AllocatorInstance();
        pLocal2 = ((Interface_1434DF650*)pLocal3)->vf1(n, 16);
    }
    void* p = pLocal2;
    if (p != pArg1)
    {
        sub_00000001419B8550(pArg1, p);
    }
    return p;
}
