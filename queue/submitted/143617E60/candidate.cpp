// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143617E60;
struct Object_143617E60_1;
struct Object_143617E60_1
{
    char _unk0x00[0x90];
};
struct Object_143617E60
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};

int sub_0000000143619FF0(void*, int, void*, void*);   // 0x0000000143619FF0
int sub_000000014361A140(void*, int, void*, unsigned char, unsigned char);   // 0x000000014361A140

// 0x0000000143617E60
int sub_0000000143617E60(Object_143617E60* pArg1, int nArg2, void* pArg3)
{
#line 2231 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT_TEXT(pArg1->n38 == 4, "m_bindMode == casDynamicOpenMode::_Reconstruction");
    Object_143617E60_1 tLocal1;
    int nLocal2 = sub_0000000143619FF0(pArg1, nArg2, &tLocal1, pArg3);
    if (nLocal2 != 0)
        return nLocal2;
    nLocal2 = sub_000000014361A140(pArg1, nArg2, &tLocal1, 1, 1);
    return nLocal2;
}
