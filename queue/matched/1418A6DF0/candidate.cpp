// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418A6DF0;
struct Object_1418A6DF0_1;
struct Object_1418A6DF0_2;
struct Object_1418A6DF0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    int n18;                            // 0x18
};
struct Object_1418A6DF0_1
{
    long long _unk0x00[8];
};
struct Object_1418A6DF0_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    char _unk0x20[0xC];
    int n2C;                            // 0x2C
    char _unk0x30[0x4];
    int n34;                            // 0x34
};

float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
int sub_0000000140905B70(void*, void*, ...);   // 0x0000000140905B70
void sub_00000001417D4E40(void*, ...);   // 0x00000001417D4E40
extern "C" int fclose(void*);
int sub_0000000143AE7890(void*, void*, void*);   // 0x0000000143AE7890

// 0x00000001418A6DF0
void sub_00000001418A6DF0(Object_1418A6DF0* pArg1)
{
    void* pLocal1 = (void*)"DominoDynamicTree.dmp";
    void* pLocal2;
    sub_0000000143AE7890(&pLocal2, pLocal1, (void*)"w");
    if (!pLocal2)
    {
        sub_00000001417D4E40((void*)"ERROR: dmDynamicTree::Dump - file %s could not be opened for writing.\n", pLocal1);
        return;
    }
    int nLocal3 = 0;
    int nLocal4 = 0;
    for (; nLocal4 < pArg1->n08; ++nLocal4)
    {
        Object_1418A6DF0_2* pLocal5 = (Object_1418A6DF0_2*)((Object_1418A6DF0_1*)pArg1->p00 + nLocal4);
        if (pLocal5->n34 == -1 || pLocal5->n2C != -1)
        {
            continue;
        }
#line 1675 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(nLocal3 < pArg1->n18, "index < m_proxyCount");
        __m128 nLocal6 = pLocal5->n00;
        __m128 nLocal7 = pLocal5->n10;
        __m128 nLocal8 = nLocal6;
        double fLocal9 = (double)bcGetZ(&nLocal8);
        __m128 nLocal10 = nLocal6;
        double fLocal11 = (double)bcGetY(&nLocal10);
        __m128 nLocal12 = nLocal6;
        double fLocal13 = (double)bcGetX(&nLocal12);
        void* pLocal14 = pLocal2;
        sub_0000000140905B70(pLocal14, (void*)"v %g %g %g\n", fLocal13, fLocal11, fLocal9);
        __m128 nLocal15 = nLocal7;
        double fLocal16 = (double)bcGetZ(&nLocal15);
        __m128 nLocal17 = nLocal7;
        double fLocal18 = (double)bcGetY(&nLocal17);
        __m128 nLocal19 = nLocal7;
        double fLocal20 = (double)bcGetX(&nLocal19);
        void* pLocal21 = pLocal2;
        sub_0000000140905B70(pLocal21, (void*)"v %g %g %g\n", fLocal20, fLocal18, fLocal16);
        ++nLocal3;
    }
    fclose(pLocal2);
}
