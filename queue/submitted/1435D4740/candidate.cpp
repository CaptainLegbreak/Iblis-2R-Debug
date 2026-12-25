// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_1435858E0;
struct Object_1435D4740;
struct Object_1435D4740_1;
struct Object_1435D4740_2;
struct Object_1435D4740
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    unsigned int n38;                   // 0x38
    char _unk0x3C[0x14];
    unsigned int n50;                   // 0x50
};
struct Object_1435D4740_1
{
    Object_1435D4740_1() = default; Object_1435D4740_1(int);
    int n00;                            // 0x00
    int _unk0x04;
    int _unk0x08;
    int n0C;                            // 0x0C
};
struct Object_1435D4740_2
{
    unsigned int n00;                   // 0x00
};

unsigned char sub_0000000143582A20(long long, long long, void*);   // 0x0000000143582A20
void* sub_00000001435858E0(Object_1435858E0*);   // 0x00000001435858E0
bool sub_00000001435CCA30(void*, int, void*, int, int, void*, unsigned char);   // 0x00000001435CCA30

// 0x00000001435D4740
bool sub_00000001435D4740(Object_1435D4740* pArg1, long long nArg2, long long nArg3, void* pArg4, unsigned int nArg5, Object_1435D4740_2* pArg6)
{
#line 752 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\file_encoder.cpp"
    D2_ASSERT_TEXT(pArg1->n38 >= pArg1->n50, "m_outBufferSize >= m_currentOutputOffset");
    Object_1435D4740_1 tLocal1;
    sub_00000001435858E0((Object_1435858E0*)(&tLocal1));
    E8 nLocal2 = (E8)sub_0000000143582A20(nArg2, nArg3, &tLocal1);
    if (nLocal2 != E8())
    {
        return *(bool*)&nLocal2;
    }
#line 759 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\file_encoder.cpp"
    D2_ASSERT_TEXT(tLocal1.n0C == 1, "args.algorithm == tactZAlgorithm::LZ4HC");
    void* pLocal3 = (char*)pArg1->p30 + pArg1->n50;
    int nLocal4 = pArg1->n38 - pArg1->n50;
    nLocal2 = (E8)(unsigned char)sub_00000001435CCA30(pLocal3, nLocal4, pArg4, nArg5, tLocal1.n00, pArg6, 0);
    if (nLocal2 == E8() && pArg6->n00 > nArg5)
    {
        nLocal2 = (E8)4;
    }
    return *(bool*)&nLocal2;
}
