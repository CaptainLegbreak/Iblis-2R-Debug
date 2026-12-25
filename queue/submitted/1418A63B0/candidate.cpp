// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141832510;
struct Object_1418A63B0;
struct Object_1418A63B0
{
    Object_141832510* p00;                  // 0x00
    int n08;                                // 0x08
};
struct Object_141832510
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x8];
};

int sub_00000001404AA320(int*);   // 0x00000001404AA320
void* bcMax(void*, void*);   // 0x00000001404AA3B0
bool sub_0000000141832510(Object_141832510*);   // 0x0000000141832510

// 0x00000001418A63B0
int sub_00000001418A63B0(Object_1418A63B0* pArg1)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < pArg1->n08; ++nLocal2)
    {
        Object_141832510* pLocal3 = &pArg1->p00[nLocal2];
        if (pLocal3->n34 <= 1)
            continue;
#line 1284 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(!sub_0000000141832510(pLocal3), "node->IsLeaf() == false");
        int nLocal4 = pLocal3->n2C;
        int nLocal5 = pLocal3->n30;
        int nLocal6 = pArg1->p00[nLocal5].n34 - pArg1->p00[nLocal4].n34;
        int nLocal7 = sub_00000001404AA320(&nLocal6);
        nLocal1 = *(int*)bcMax(&nLocal1, &nLocal7);
    }
    return nLocal1;
}
