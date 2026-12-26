// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141832510;
struct Object_14187ED80;
struct Object_14187ED80_1;
struct Object_14187ED80_2;
struct Object_1418ABB30;
struct Object_1418ABB30_1;
struct Object_1418ABB30_2;
struct Object_1418ABB30_3;
struct Object_1418ABB30_4;
struct Object_1418ABB30
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_1418ABB30_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x33];
    int n34;                            // 0x34
    char _unk0x38[0x8];
};
struct Object_1418ABB30_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    char _unk0x20[0xC];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_1418ABB30_3
{
    int n00;                            // 0x00
};
struct Object_1418ABB30_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};

void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
bool sub_0000000141832510(Object_141832510*);   // 0x0000000141832510
bool dmAll_EQ3(void*, void*);   // 0x000000014184C640
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_000000014187ED80(Object_14187ED80_2*, Object_14187ED80_1*, Object_14187ED80*);   // 0x000000014187ED80

// 0x00000001418ABB30
void sub_00000001418ABB30(Object_1418ABB30* pArg1, int nArg2)
{
    if (nArg2 == -1)
    {
        return;
    }
    Object_1418ABB30_2* pLocal1 = (Object_1418ABB30_2*)((Object_1418ABB30_1*)pArg1->p00 + nArg2);
    int nLocal2 = pLocal1->n2C;
    int nLocal3 = pLocal1->n30;
    if (sub_0000000141832510((Object_141832510*)pLocal1))
    {
#line 1226 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(nLocal2 == -1, "child1 == dm_nullIndex");
#line 1227 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(nLocal3 == -1, "child2 == dm_nullIndex");
#line 1228 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(!pLocal1->n34, "node->height == 0");
        return;
    }
#line 1232 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < pArg1->n08, "0 <= child1 && child1 < m_capacity");
#line 1233 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < pArg1->n08, "0 <= child2 && child2 < m_capacity");
    int nLocal4 = ((Object_1418ABB30_1*)pArg1->p00)[nLocal2].n34;
    int nLocal5 = ((Object_1418ABB30_1*)pArg1->p00)[nLocal3].n34;
    int nLocal6 = ((Object_1418ABB30_3*)sub_00000001404AA3B0(&nLocal4, &nLocal5))->n00 + 1;
#line 1238 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(pLocal1->n34 == nLocal6, "node->height == height");
    Object_1418ABB30_4 tLocal7;
    sub_000000014187ED80((Object_14187ED80_2*)(&tLocal7), (Object_14187ED80_1*)(&((Object_1418ABB30_1*)pArg1->p00)[nLocal2].n00), (Object_14187ED80*)(&((Object_1418ABB30_1*)pArg1->p00)[nLocal3].n00));
    __m128 nLocal8 = pLocal1->n00;
    __m128 nLocal9 = tLocal7.n00;
#line 1243 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(dmAll_EQ3(&nLocal9, &nLocal8), "dmAll_EQ3(aabb.m_lowerBound, node->aabb.m_lowerBound)");
    __m128 nLocal10 = pLocal1->n10;
    __m128 nLocal11 = tLocal7.n10;
#line 1244 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(dmAll_EQ3(&nLocal11, &nLocal10), "dmAll_EQ3(aabb.m_upperBound, node->aabb.m_upperBound)");
    sub_00000001418ABB30(pArg1, nLocal2);
    sub_00000001418ABB30(pArg1, nLocal3);
}
