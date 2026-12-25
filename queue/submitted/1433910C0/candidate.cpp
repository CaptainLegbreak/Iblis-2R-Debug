// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409A5930;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001409A5930(Object_1409A5930*, void*);   // 0x00000001409A5930
void* sub_000000014337D030(void*, int, void*);   // 0x000000014337D030

// 0x00000001433910C0
void* sub_00000001433910C0(Object_1409A5930* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = nullptr;
    void* pLocal2 = (void*)((unsigned long long)(unsigned int)(nArg2 - 1) * 16 + 48);
    void* pLocal3 = sub_00000001409A5930(pArg1, pLocal2);
#line 493 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\d3dx12Residency.h"
    D2_ASSERT_TEXT(pLocal3 && pLocal2 >= (void*)48, "pAlloc && Size >= sizeof(DeviceWideSyncPoint)");
    if (pLocal3)
    {
        void* pLocal4 = sub_0000000140335550((void*)48, pLocal3);
        pLocal1 = sub_000000014337D030(pLocal4, nArg2, pArg3);
    }
    return pLocal1;
}
