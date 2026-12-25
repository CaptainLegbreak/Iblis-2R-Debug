// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418A60A0;
struct Object_1418A60A0_1;
struct Object_1418A60A0_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int height;                             // 0x34
    char _unk0x38[0x8];
};
struct Object_1418A60A0
{
    Object_1418A60A0_1* p00;                // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x8];
    int n14;                                // 0x14
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
};

extern int g_000000014ADD87B8;   // 0x000000014ADD87B8
void* bcMax(void*, void*);   // 0x00000001404AA3B0
void sub_00000001418A6DF0(void*);   // 0x00000001418A6DF0
void sub_00000001418A9030(void*, int);   // 0x00000001418A9030
void sub_00000001418AA1D0(void*, int);   // 0x00000001418AA1D0

// 0x00000001418A60A0
void sub_00000001418A60A0(Object_1418A60A0* pArg1, int nArg2)
{
    if (pArg1->n14 == -1)
        return;
    if (g_000000014ADD87B8 != 0)
    {
        sub_00000001418A6DF0(pArg1);
        g_000000014ADD87B8 = 0;
    }
    for (int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        while (pArg1->p00[pArg1->n1C].height == -1)
        {
            pArg1->n1C = (pArg1->n1C + 1) % pArg1->n08;
        }
        sub_00000001418A9030(pArg1, pArg1->n1C);
        sub_00000001418AA1D0(pArg1, pArg1->n1C);
        int nLocal2 = pArg1->p00[pArg1->n1C].n28;
        while (nLocal2 != -1)
        {
            Object_1418A60A0_1* node = &pArg1->p00[nLocal2];
            int nLocal3 = node->n2C;
            int nLocal4 = node->n30;
#line 1108 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
            D2_ASSERT(node->height >= 0);
#line 1109 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
            D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < pArg1->n08, "0 <= child1 && child1 < m_capacity");
#line 1110 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
            D2_ASSERT_TEXT(nLocal4 >= 0 && nLocal4 < pArg1->n08, "0 <= child2 && child2 < m_capacity");
#line 1111 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
            D2_ASSERT_TEXT(pArg1->p00[nLocal3].height >= 0, "0 <= m_nodes[child1].height");
#line 1112 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
            D2_ASSERT_TEXT(pArg1->p00[nLocal4].height >= 0, "0 <= m_nodes[child2].height");
            node->height = *(int*)bcMax(&pArg1->p00[nLocal3].height, &pArg1->p00[nLocal4].height) + 1;
            nLocal2 = node->n28;
        }
        pArg1->n1C = (pArg1->n1C + 1) % pArg1->n08;
    }
}
