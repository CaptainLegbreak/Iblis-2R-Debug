// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1403DA3E0;
struct Object_1403DA3E0_1;
struct Object_1403DA850;
struct Object_1403DA850
{
    unsigned long long an00[1];             // 0x00
    char _unk0x08[0xCF8];
    void* pD00;                             // 0xD00
};
struct Object_1403DA3E0
{
    long long an00[1];                      // 0x00
    char _unk0x08[0xCF8];
    unsigned long long nD00;                // 0xD00
};
struct Object_1403DA3E0_1
{
    unsigned long long an00[1];             // 0x00
    char _unk0x08[0xCF8];
    unsigned long long nD00;                // 0xD00
};

int sub_00000001403DA3E0(Object_1403DA3E0*, Object_1403DA3E0_1*);   // 0x00000001403DA3E0

// 0x00000001403DA850
bool sub_00000001403DA850(Object_1403DA3E0* pArg1, Object_1403DA3E0_1* pArg2, Object_1403DA850* pArg3)
{
    int cmp = sub_00000001403DA3E0(pArg1, pArg2);
#line 188 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\biginteger.h"
    D2_ASSERT(cmp != 0);
    Object_1403DA3E0* pLocal1;
    Object_1403DA3E0_1* pLocal2;
    bool bLocal3;
    if (cmp < 0)
    {
        pLocal2 = pArg2;
        pLocal1 = pArg1;
        bLocal3 = true;
    }
    else
    {
        pLocal2 = (Object_1403DA3E0_1*)pArg1;
        pLocal1 = (Object_1403DA3E0*)pArg2;
        bLocal3 = false;
    }
    long long nLocal4 = 0;
    for (unsigned long long nLocal5 = 0; nLocal5 < pLocal2->nD00; ++nLocal5)
    {
        unsigned long long nLocal6 = pLocal2->an00[nLocal5] - nLocal4;
        if (nLocal5 < pLocal1->nD00)
            nLocal6 -= pLocal1->an00[nLocal5];
        nLocal4 = nLocal6 > pLocal2->an00[nLocal5] ? 1 : 0;
        pArg3->an00[nLocal5] = nLocal6;
        if (nLocal6 != 0)
            pArg3->pD00 = (void*)(nLocal5 + 1);
    }
    return bLocal3;
}
