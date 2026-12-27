// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143371320;
struct Object_143371320_1;
struct Object_143371320_2;
struct Object_143371320_3;
struct Object_143371320_4;
struct Object_143371320_5;
namespace pm_dx12 { struct RWBufferView; }
struct Object_143371320
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x20];
    void* p30;                              // 0x30
    unsigned int n38;                       // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
};
struct Object_143371320_1
{
    long long _unk0x00[3];
};
struct Object_143371320_2
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
};
struct Object_143371320_3
{
    long long _unk0x00[2];
};
struct Object_143371320_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    unsigned int n0C;                       // 0x0C
};
struct Object_143371320_5
{
    long long _unk0x00[1];
};
namespace pm_dx12 {
struct RWBufferView
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
}

void* sub_0000000143380410(void*, void*);   // 0x0000000143380410

// 0x0000000143371320
void sub_0000000143371320(Object_143371320* pArg1, unsigned int nArg2, unsigned int nArg3, int nArg4, unsigned int nArg5, void* views)
{
#line 517 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT(nArg2 < pArg1->n38, "slot < m_slotCount");
    Object_143371320_2* pLocal1 = (Object_143371320_2*)((Object_143371320_1*)pArg1->p30 + nArg2);
#line 519 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT(nArg3 < pLocal1->n08, "rangeIndex < layout.rangeCount");
    Object_143371320_4* pLocal2 = (Object_143371320_4*)((Object_143371320_3*)pLocal1->p00 + nArg3);
#line 521 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT(pLocal2->n0C != -1, "range.count != pmDescriptorRange::Unbounded");
#line 522 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT(nArg4 + nArg5 <= pLocal2->n0C, "descIndex + count <= range.count");
    void* cpuHandles = sub_0000000143380410(&pArg1->n40, (void*)(unsigned long long)(unsigned int)(pLocal1->n10 + pLocal2->n08 + nArg4));
    unsigned int i = 0;
    for (; i < nArg5; ++i)
    {
        pm_dx12::RWBufferView* view = (pm_dx12::RWBufferView*)((long long*)views)[i];
        *(Object_143371320_5*)&((long long*)cpuHandles)[i] = *(Object_143371320_5*)&view->p18;
    }
    pArg1->p08 = (void*)((long long)pArg1->p08 | (long long)((void*)((void*)1)) << nArg2);
}
