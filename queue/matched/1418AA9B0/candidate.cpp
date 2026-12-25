// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141832510;
struct Object_1418AA9B0;
struct Object_1418AA9B0
{
    Object_141832510* p00;                  // 0x00
    int n08;                                // 0x08
};
struct Object_141832510
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0xC];
};

void* sub_00000001404AA3B0(void*, void*);   // 0x00000001404AA3B0
bool sub_0000000141832510(Object_141832510*);   // 0x0000000141832510

// 0x00000001418AA9B0
int sub_00000001418AA9B0(void* pArg1, int nArg2)
{
    if (nArg2 == -1)
        return 0;
#line 1154 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < ((Object_1418AA9B0*)pArg1)->n08, "0 <= index && index < m_capacity");
    Object_141832510* pLocal1 = &((Object_1418AA9B0*)pArg1)->p00[nArg2];
    if (sub_0000000141832510(pLocal1))
        return 0;
    int nLocal2 = sub_00000001418AA9B0(pArg1, pLocal1->n2C);
    int nLocal3 = sub_00000001418AA9B0(pArg1, pLocal1->n30);
    return *(int*)sub_00000001404AA3B0(&nLocal2, &nLocal3) + 1;
}
