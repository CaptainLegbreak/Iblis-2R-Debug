// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A257C0;
struct Object_142A3AA40;
struct Object_142A3AA40
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
    unsigned char an12[1];                  // 0x12
};
struct Object_142A257C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    unsigned int n14;                       // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    Object_142A3AA40* p28;                  // 0x28
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
bool sub_0000000142A257C0(Object_142A257C0*);   // 0x0000000142A257C0
void* sub_0000000142A3B760(void*);   // 0x0000000142A3B760
void* sub_0000000142A3C9D0(void*);   // 0x0000000142A3C9D0

// 0x0000000142A3AA40
int sub_0000000142A3AA40(Object_142A257C0* pArg1, long long nArg2, int nArg3)
{
#line 359 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataChain.cpp"
    D2_ASSERT_TEXT(sub_0000000142A257C0(pArg1), "IsFinal()");
    unsigned int nLocal1 = 0;
    while (pArg1->p28 && nLocal1 < nArg3)
    {
#line 363 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataChain.cpp"
        D2_ASSERT_TEXT(pArg1->n14 < pArg1->p28->n10, "m_uRead < m_pReadPos->m_dataLength");
        int nLocal2 = pArg1->p28->n10 - pArg1->n14;
        int nLocal3 = nArg3 - nLocal1;
        unsigned int nLocal4 = *(unsigned int*)sub_0000000140344000(&nLocal3, &nLocal2);
        memcpy((void*)(nArg2 + (unsigned long long)nLocal1), (const void*)(&pArg1->p28->an12[(unsigned long long)pArg1->n14]), nLocal4);
        nLocal1 += nLocal4;
        pArg1->n14 += nLocal4;
#line 372 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataChain.cpp"
        D2_ASSERT_TEXT(pArg1->n14 <= pArg1->p28->n10, "m_uRead <= m_pReadPos->m_dataLength");
        if (pArg1->n14 == pArg1->p28->n10)
        {
            if (pArg1->p28 == (pArg1->n10 == 0 ? nullptr : (Object_142A3AA40*)sub_0000000142A3C9D0(&pArg1->n00)))
                break;
            pArg1->p28 = (Object_142A3AA40*)sub_0000000142A3B760(pArg1);
            pArg1->n14 = 0;
        }
    }
#line 388 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataChain.cpp"
    D2_ASSERT_TEXT(nLocal1 <= nArg3, "uRead <= uCount");
    pArg1->n18 = pArg1->n18 + nLocal1;
    return nLocal1;
}
