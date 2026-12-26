// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141832510;
struct Object_14187ED80;
struct Object_14187ED80_1;
struct Object_14187ED80_2;
struct Object_1418A7BE0;
struct Object_1418A8A50;
struct Object_1418A8A50_1;
struct Object_1418A8A50_2;
struct Object_1418A8A50
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x8];
    int n14;                            // 0x14
};
struct Object_1418A8A50_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x8];
};
struct Object_1418A8A50_2
{
    int n00;                            // 0x00
};

void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
bool sub_0000000141832510(Object_141832510*);   // 0x0000000141832510
void sub_000000014187ED80(Object_14187ED80_2*, Object_14187ED80_1*, Object_14187ED80*);   // 0x000000014187ED80
void sub_00000001418A7BE0(Object_1418A7BE0*, int);   // 0x00000001418A7BE0

// 0x00000001418A8A50
void sub_00000001418A8A50(Object_1418A8A50* pArg1, int nArg2)
{
    if (nArg2 < 0 || pArg1->n08 <= nArg2 || !sub_0000000141832510((Object_141832510*)((Object_1418A8A50_1*)pArg1->p00 + nArg2)))
    {
#line 461 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    if (nArg2 == pArg1->n14)
    {
        pArg1->n14 = -1;
        return;
    }
    int nLocal1 = ((Object_1418A8A50_1*)pArg1->p00)[nArg2].n28;
#line 473 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(nLocal1 != -1, "parent != dm_nullIndex");
    int nLocal2 = ((Object_1418A8A50_1*)pArg1->p00)[nLocal1].n28;
    int nLocal3;
    if (((Object_1418A8A50_1*)pArg1->p00)[nLocal1].n2C == nArg2)
    {
        nLocal3 = ((Object_1418A8A50_1*)pArg1->p00)[nLocal1].n30;
    }
    else
    {
        nLocal3 = ((Object_1418A8A50_1*)pArg1->p00)[nLocal1].n2C;
    }
    if (nLocal2 != -1)
    {
#line 491 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(((Object_1418A8A50_1*)pArg1->p00)[nLocal2].n2C != nLocal2 && ((Object_1418A8A50_1*)pArg1->p00)[nLocal2].n2C != 0x69F6BC7, "m_nodes[grandParent].child1 != grandParent && m_nodes[grandParent].child1 != dm_freeNodeChild");
#line 492 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(((Object_1418A8A50_1*)pArg1->p00)[nLocal2].n30 != nLocal2 && ((Object_1418A8A50_1*)pArg1->p00)[nLocal2].n30 != 0x69F6BC7, "m_nodes[grandParent].child2 != grandParent && m_nodes[grandParent].child2 != dm_freeNodeChild");
        if (((Object_1418A8A50_1*)pArg1->p00)[nLocal2].n2C == nLocal1)
        {
            ((Object_1418A8A50_1*)pArg1->p00)[nLocal2].n2C = nLocal3;
        }
        else
        {
            ((Object_1418A8A50_1*)pArg1->p00)[nLocal2].n30 = nLocal3;
        }
        ((Object_1418A8A50_1*)pArg1->p00)[nLocal3].n28 = nLocal2;
        sub_00000001418A7BE0((Object_1418A7BE0*)pArg1, nLocal1);
        int nLocal4 = nLocal2;
        while (nLocal4 != -1)
        {
            int nLocal5 = ((Object_1418A8A50_1*)pArg1->p00)[nLocal4].n2C;
            int nLocal6 = ((Object_1418A8A50_1*)pArg1->p00)[nLocal4].n30;
#line 514 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
            D2_ASSERT_TEXT(nLocal5 != -1, "child1 != dm_nullIndex");
#line 515 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
            D2_ASSERT_TEXT(nLocal6 != -1, "child2 != dm_nullIndex");
            void* pLocal7 = &((Object_1418A8A50_1*)pArg1->p00)[nLocal4].n00;
            sub_000000014187ED80((Object_14187ED80_2*)pLocal7, (Object_14187ED80_1*)(&((Object_1418A8A50_1*)pArg1->p00)[nLocal5].n00), (Object_14187ED80*)(&((Object_1418A8A50_1*)pArg1->p00)[nLocal6].n00));
            int nLocal8 = ((Object_1418A8A50_2*)sub_00000001404AA3B0(&((Object_1418A8A50_1*)pArg1->p00)[nLocal5].n34, &((Object_1418A8A50_1*)pArg1->p00)[nLocal6].n34))->n00 + 1;
            ((Object_1418A8A50_1*)pArg1->p00)[nLocal4].n34 = nLocal8;
            nLocal4 = ((Object_1418A8A50_1*)pArg1->p00)[nLocal4].n28;
        }
        return;
    }
    pArg1->n14 = nLocal3;
    ((Object_1418A8A50_1*)pArg1->p00)[nLocal3].n28 = -1;
    sub_00000001418A7BE0((Object_1418A7BE0*)pArg1, nLocal1);
}
