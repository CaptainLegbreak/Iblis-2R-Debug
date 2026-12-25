// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141832510;
struct Object_1418AB8D0;
struct Object_1418AB8D0
{
    Object_141832510* p00;                  // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x8];
    int n14;                                // 0x14
};
struct Object_141832510
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x8];
};

bool sub_0000000141832510(Object_141832510*);   // 0x0000000141832510

// 0x00000001418AB8D0
void sub_00000001418AB8D0(Object_1418AB8D0* pArg1, int nArg2)
{
    if (nArg2 == -1)
        return;
#line 1185 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(nArg2 != pArg1->n14 || pArg1->p00[nArg2].n28 == -1, "m_nodes[index].parent == dm_nullIndex");
    Object_141832510* pLocal1 = &pArg1->p00[nArg2];
    int nLocal2 = pLocal1->n2C;
    int nLocal3 = pLocal1->n30;
    if (sub_0000000141832510(pLocal1))
    {
#line 1195 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(nLocal2 == -1, "child1 == dm_nullIndex");
#line 1196 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(nLocal3 == -1, "child2 == dm_nullIndex");
#line 1197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(pLocal1->n34 == 0, "node->height == 0");
        return;
    }
#line 1201 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < pArg1->n08, "0 <= child1 && child1 < m_capacity");
#line 1202 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < pArg1->n08, "0 <= child2 && child2 < m_capacity");
#line 1204 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(pArg1->p00[nLocal2].n28 == nArg2, "m_nodes[child1].parent == index");
#line 1205 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(pArg1->p00[nLocal3].n28 == nArg2, "m_nodes[child2].parent == index");
    sub_00000001418AB8D0(pArg1, nLocal2);
    sub_00000001418AB8D0(pArg1, nLocal3);
}
