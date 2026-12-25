// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstddef>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A3A790;
struct Object_142A3A790_1;
struct Object_142A3A790_2;
struct Object_142A3A790_2
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
};
struct Object_142A3A790_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    char _unk0x14[0x8];
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};
struct Object_142A3A790
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x8];
    int n1C;                                // 0x1C
    Object_142A3A790_2* p20;                // 0x20
    char _unk0x28[0x8];
    void* p30;                              // 0x30
};

void sub_0000000142A3B260(void*);   // 0x0000000142A3B260
void* sub_0000000142A3C9D0(void*);   // 0x0000000142A3C9D0
unsigned long long sub_0000000142A3D520(void*);   // 0x0000000142A3D520
// iblis: differs eight bytes of the result are used here
void sub_0000000142A3D580(void*, void*);   // 0x0000000142A3D580

// 0x0000000142A3A790
void sub_0000000142A3A790(Object_142A3A790_1* pArg1, Object_142A3A790* pArg2, int nArg3)
{
#line 164 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataChain.cpp"
    D2_ASSERT_TEXT(!pArg2->p30 || pArg2->p30 == pArg1->p30, "rDest.m_pBlockPool == NULL || rDest.m_pBlockPool == m_pBlockPool");
    sub_0000000142A3B260(pArg1);
    sub_0000000142A3B260(pArg2);
    while (nArg3 != 0 && pArg1->n10 != 0)
    {
        Object_142A3A790_2* pLocal1 = (Object_142A3A790_2*)sub_0000000142A3D520(&pArg1->n00);
        --pArg1->n10;
        pArg1->n1C -= pLocal1->n10;
        Object_142A3A790* pLocal2 = pArg2;
        sub_0000000142A3D580(pLocal2, pLocal1);
        ++pArg2->n10;
        pArg2->p20 = pLocal1;
        pArg2->n1C = pLocal1->n10 + pArg2->n1C;
        --nArg3;
    }
    pArg1->p28 = nullptr;
    pArg1->p20 = pArg1->n10 == 0 ? nullptr : sub_0000000142A3C9D0(&pArg1->n00);
}
