// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142A22360;
struct Object_142A22360_1;
struct Object_142A22360_2;
struct Object_142A22360_3;
struct Object_142A22360_3
{
    char _unk0x00[0x54];
    unsigned int n54;                       // 0x54
};
struct Object_142A22360_2
{
    Object_142A22360_3* p00;                // 0x00
    unsigned long long n08;                 // 0x08
};
struct Object_142A22360_1
{
    char _unk0x00[0x54];
    unsigned int n54;                       // 0x54
};
struct Object_142A22360
{
    Object_142A22360_1* p00;                // 0x00
    unsigned long long n08;                 // 0x08
};

// 0x0000000142A22360
bool sub_0000000142A22360(Object_142A22360* pArg1, Object_142A22360_2* pArg2)
{
    if (pArg1->p00 && pArg2->p00)
        return (unsigned long long)pArg1->p00->n54 + pArg1->n08 < (unsigned long long)pArg2->p00->n54 + pArg2->n08;
    else if (pArg1->p00)
        return (unsigned long long)pArg1->p00->n54 + pArg1->n08 <= pArg2->n08;
    else if (pArg2->p00)
        return (unsigned long long)pArg2->p00->n54 + pArg2->n08 < pArg1->n08;
    else
    {
#line 385 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\include\\bsCore\\bsObjectPoolChunk.h"
        D2_ASSERT(false);
        return pArg1->n08 < pArg2->n08;
    }
}
