// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143617F40;
struct Object_14361AE20;
struct Object_143617F40
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};

int sub_000000014361AE20(Object_14361AE20*, unsigned char);   // 0x000000014361AE20

// 0x0000000143617F40
bool sub_0000000143617F40(Object_143617F40* pArg1, Object_14361AE20* pArg2, unsigned char nArg3, int nArg4)
{
#line 2094 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT_TEXT(pArg1->n38 == 4, "m_bindMode == casDynamicOpenMode::_Reconstruction");
    int nLocal1 = sub_000000014361AE20(pArg2, nArg3);
    return nLocal1 == nArg4;
}
