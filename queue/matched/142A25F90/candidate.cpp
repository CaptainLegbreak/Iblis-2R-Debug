// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142A25F90;
struct Object_142A25F90_1;
struct Object_142A25F90_1
{
    void* p00;                              // 0x00
};
struct Object_142A25F90
{
    char _unk0x00[0xC4];
    int nC4;                                // 0xC4
    int nC8;                                // 0xC8
    unsigned int nCC;                       // 0xCC
    int nD0;                                // 0xD0
    int nD4;                                // 0xD4
    long long nD8;                          // 0xD8
    void* pE0;                              // 0xE0
};

void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_000000014037A860(void*, void*);   // 0x000000014037A860
bool sub_000000014037A8E0(void*, void*);   // 0x000000014037A8E0
float sub_0000000142A25900(void*);   // 0x0000000142A25900

// 0x0000000142A25F90
void sub_0000000142A25F90(Object_142A25F90* pArg1, void* pArg2)
{
    if (pArg1->nCC == 0)
        return;
    void* pLocal1 = sub_000000014037A860(pArg1->pE0, (void*)pArg1->nD8);
    if (sub_000000014037A8E0(pArg2, pLocal1))
    {
        Object_142A25F90_1 tLocal2 = {};
        pArg1->pE0 = tLocal2.p00;
    }
    if (!pArg1->pE0)
    {
        pArg1->nD0 = pArg1->nC4;
        pArg1->pE0 = pArg2;
        float fLocal3 = sub_0000000142A25900(pArg1) * 2.0f - 1.0f;
        pArg1->nD4 = (int)(fLocal3 * (float)pArg1->nCC) + pArg1->nC8;
    }
    long long nLocal4 = (long long)sub_000000014037A6E0(pArg2, pArg1->pE0);
    float fLocal5 = pArg1->nD8 != 0 ? (float)nLocal4 / (float)pArg1->nD8 : 1.0f;
    int nLocal6 = pArg1->nD4 - pArg1->nD0;
    int current = (int)(fLocal5 * (float)nLocal6) + pArg1->nD0;
#line 134 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\include\\bsNetwork\\bsNetworkSimulation.h"
    D2_ASSERT(current >= 0);
    pArg1->nC4 = current;
}
