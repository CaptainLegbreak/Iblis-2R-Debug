// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_1435858E0;
struct Object_1435D45D0;
struct Object_1435D45D0_1;
struct Object_1435D45D0_2;
struct Object_1435D45D0
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    unsigned int n38;                   // 0x38
    char _unk0x3C[0x14];
    unsigned int n50;                   // 0x50
};
struct Object_1435D45D0_1
{
    Object_1435D45D0_1() = default; Object_1435D45D0_1(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int n0C;                            // 0x0C
};
struct Object_1435D45D0_2
{
    unsigned int n00;                   // 0x00
};

unsigned char sub_0000000143582A20(long long, long long, void*);   // 0x0000000143582A20
void* sub_00000001435858E0(Object_1435858E0*);   // 0x00000001435858E0
unsigned char sub_00000001435CCBE0(unsigned char*, unsigned int, void*, unsigned int, int, int, unsigned char, int*, unsigned char);   // 0x00000001435CCBE0

// 0x00000001435D45D0
bool sub_00000001435D45D0(Object_1435D45D0* pArg1, long long nArg2, long long nArg3, void* pArg4, unsigned int nArg5, Object_1435D45D0_2* pArg6)
{
#line 716 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\file_encoder.cpp"
    D2_ASSERT_TEXT(pArg1->n38 >= pArg1->n50, "m_outBufferSize >= m_currentOutputOffset");
    Object_1435D45D0_1 tLocal1;
    sub_00000001435858E0((Object_1435858E0*)(&tLocal1));
    E8 nLocal2 = (E8)sub_0000000143582A20(nArg2, nArg3, &tLocal1);
    if (nLocal2 != E8())
    {
        return *(bool*)&nLocal2;
    }
#line 723 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\file_encoder.cpp"
    D2_ASSERT_TEXT(!tLocal1.n0C, "args.algorithm == tactZAlgorithm::Zlib");
    void* pLocal3 = (char*)pArg1->p30 + pArg1->n50;
    unsigned int nLocal4 = pArg1->n38 - pArg1->n50;
    nLocal2 = (E8)sub_00000001435CCBE0((unsigned char*)pLocal3, nLocal4, pArg4, nArg5, tLocal1.n00, tLocal1.n04, tLocal1.n08, (int*)pArg6, 0);
    if (nLocal2 == E8() && pArg6->n00 > nArg5)
    {
        nLocal2 = (E8)4;
    }
    return *(bool*)&nLocal2;
}
