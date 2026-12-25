// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142A23FA0;
struct Object_142A23FA0_1;
struct Object_142A23FA0_1
{
    char _unk0x00[0x30];
    Object_142A23FA0* p30;                  // 0x30
};
struct Object_142A23FA0
{
    char _unk0x00[0x40];
    Object_142A23FA0* p40;                  // 0x40
    void* p48;                              // 0x48
    int m_freeCount;                        // 0x50
};

void* sub_0000000142A238F0(void*);   // 0x0000000142A238F0
void* sub_0000000142A23F40(void*);   // 0x0000000142A23F40

// 0x0000000142A23FA0
void* sub_0000000142A23FA0(Object_142A23FA0_1* pArg1)
{
    Object_142A23FA0* pChunk = nullptr;
    if (pArg1->p30)
    {
        pChunk = pArg1->p30;
#line 239 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\include\\bsCore\\bsObjectPoolChunk.h"
        D2_ASSERT(pChunk->m_freeCount);
        if (pChunk->m_freeCount == 1)
        {
            pArg1->p30 = pChunk->p40;
            if (pArg1->p30)
                pArg1->p30->p48 = nullptr;
            pChunk->p40 = nullptr;
            pChunk->p48 = nullptr;
        }
    }
    else
    {
        pChunk = (Object_142A23FA0*)sub_0000000142A238F0(pArg1);
#line 256 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\include\\bsCore\\bsObjectPoolChunk.h"
        D2_ASSERT(pChunk->m_freeCount);
        pChunk->p48 = nullptr;
        pChunk->p40 = nullptr;
        if (pChunk->m_freeCount != 1)
            pArg1->p30 = pChunk;
    }
    return sub_0000000142A23F40(pChunk);
}
