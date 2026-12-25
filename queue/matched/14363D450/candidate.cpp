// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14363E7E0;
struct Object_14363E7E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    unsigned int n14;                       // 0x14
};

void sub_000000014363E7E0(Object_14363E7E0*);   // 0x000000014363E7E0
int sub_000000014363E8B0(void*, void*, void*);   // 0x000000014363E8B0
int sub_000000014363EB70(void*, void*);   // 0x000000014363EB70
bool bcIsFileOpen(void*);   // 0x00000001437913F0
void* bcGetFileSize(void*);   // 0x0000000143791470

// 0x000000014363D450
int sub_000000014363D450(Object_14363E7E0* pArg1, void* pArg2, int nArg3, unsigned int nArg4, void* pArg5)
{
    sub_000000014363E7E0(pArg1);
#line 575 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    D2_ASSERT_TEXT(pArg1->p00 && pArg1->p08, "m_allocator && m_metrics");
#line 576 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    D2_ASSERT_TEXT(bcIsFileOpen(pArg2), "bcIsFileOpen(backingFile)");
#line 577 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    D2_ASSERT_TEXT(nArg4 < 16, "index < casKeyTableCount");
    pArg1->n10 = nArg3;
    pArg1->n14 = nArg4;
    void* pLocal1 = bcGetFileSize(pArg2);
    if (!pLocal1)
    {
        if (pArg1->n10 == 2)
            return 9;
        int nLocal2 = sub_000000014363E8B0(pArg1, pArg2, pArg5);
        if (nLocal2 != 0)
            return nLocal2;
    }
    int nLocal3 = 0;
    nLocal3 = sub_000000014363EB70(pArg1, pArg2);
    if (nLocal3 != 0)
        sub_000000014363E7E0(pArg1);
    return nLocal3;
}
