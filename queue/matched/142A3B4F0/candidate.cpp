// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstddef>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A3B4F0;
struct Object_142A3B4F0_1;
struct Object_142A3B4F0_1
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
    unsigned char an12[1];                  // 0x12
};
struct Object_142A3B4F0
{
    void* sub_0000000142A3B4F0(unsigned int nArg2, int nArg3, int* pArg4);
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    char _unk0x14[0xC];
    Object_142A3B4F0_1* p20;                // 0x20
    char _unk0x28[0x8];
    void* m_pBlockPool;                     // 0x30
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* sub_0000000142A3C970(void*);   // 0x0000000142A3C970
void* sub_0000000142A3D310(void*);   // 0x0000000142A3D310
void sub_0000000142A3D580(void*, void*);   // 0x0000000142A3D580

// 0x0000000142A3B4F0
void* Object_142A3B4F0::sub_0000000142A3B4F0(unsigned int nArg2, int nArg3, int* pArg4)
{
#line 315 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataChain.cpp"
    D2_ASSERT_TEXT(nArg2 <= 0x7FEE, "uAtomSize <= bsDataChainBlock::SIZE");
    unsigned int nLocal1 = nArg2 * nArg3;
    if (this->p20 && nLocal1 <= 0x7FEE - this->p20->n10)
    {
        void* pLocal2 = &this->p20->an12[(unsigned long long)(unsigned int)this->p20->n10];
        this->p20->n10 += (unsigned short)nLocal1;
        *pArg4 = nLocal1 / nArg2;
        return pLocal2;
    }
    if (!this->p20 && this->n10 != 0)
        this->p20 = (Object_142A3B4F0_1*)sub_0000000142A3D310(&this->n00);
    if (this->p20 && nArg2 > 0x7FEE - this->p20->n10)
        this->p20 = nullptr;
    if (!this->p20)
    {
#line 341 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataChain.cpp"
        D2_ASSERT(m_pBlockPool != NULL);
        this->p20 = (Object_142A3B4F0_1*)sub_0000000142A3C970(this->m_pBlockPool);
        this->p20->n10 = 0;
        Object_142A3B4F0* pLocal3 = this;
        sub_0000000142A3D580(pLocal3, this->p20);
        ++this->n10;
    }
    void* pLocal4 = &this->p20->an12[(unsigned long long)(unsigned int)this->p20->n10];
    int nLocal5 = 0x7FEE - this->p20->n10;
    unsigned int nLocal6 = *(unsigned int*)sub_0000000140344000(&nLocal5, &nLocal1);
    *pArg4 = nLocal6 / nArg2;
    this->p20->n10 += (unsigned short)nLocal6;
    return pLocal4;
}
