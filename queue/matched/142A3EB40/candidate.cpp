// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142A47950;
struct Object_142A47950
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    unsigned char n21;                      // 0x21
};

void* sub_0000000142A3EDF0(void*, void*);   // 0x0000000142A3EDF0
bool sub_0000000142A47950(Object_142A47950*);   // 0x0000000142A47950

// 0x0000000142A3EB40
void* sub_0000000142A3EB40(Object_142A47950* pArg1, int* pArg2, unsigned int uCount)
{
#line 704 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataStore.cpp"
    D2_ASSERT(uCount <= 32);
    *pArg2 = 0;
    if (sub_0000000142A47950(pArg1))
    {
        int nLocal1 = 0;
        while (uCount != 0)
        {
            if (!pArg1->n20)
                sub_0000000142A3EDF0(pArg1, &pArg1->n21);
            unsigned int nLocal2 = 8 - pArg1->n20;
            if (nLocal2 > uCount)
            {
                *pArg2 |= (pArg1->n21 >> pArg1->n20 & (1 << uCount) - 1) << nLocal1;
                pArg1->n20 += (unsigned char)uCount;
                break;
            }
            else
            {
                *pArg2 |= pArg1->n21 >> pArg1->n20 << nLocal1;
                pArg1->n20 = 0;
                nLocal1 = nLocal1 + nLocal2;
                uCount -= (unsigned char)nLocal2;
            }
        }
    }
    return pArg1;
}
