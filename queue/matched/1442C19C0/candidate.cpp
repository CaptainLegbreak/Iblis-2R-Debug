// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1442BA630;
struct Object_1442BA630_1;
struct Object_1442C19C0;
struct Object_1442C19C0_1;
struct Object_1442C19C0_2;
struct Object_1442C19C0_2
{
    void* p00;                              // 0x00
    Object_1442BA630_1* p08;                // 0x08
    Object_1442C19C0_1* p10;                // 0x10
};
struct Object_1442C19C0_1
{
    void* p00;                              // 0x00
    Object_1442BA630_1* p08;                // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
};
struct Object_1442C19C0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1442C19C0_1* p08;                // 0x08
};

void* sub_00000001442BA630(Object_1442BA630**, Object_1442BA630_1*);   // 0x00000001442BA630

// 0x00000001442C19C0
int sub_00000001442C19C0(Object_1442C19C0* pArg1, Object_1442BA630_1* pArg2, Object_1442C19C0_2* pArg3)
{
    Object_1442C19C0* pLocal1 = pArg1;
    if (!pLocal1)
        return -1;
    int nLocal2 = 0;
    for (; nLocal2 < pLocal1->n00; ++nLocal2)
    {
        if (pLocal1->p08[nLocal2].n10 == 0)
            break;
    }
    if (nLocal2 == pLocal1->n00)
        return -1;
    if (pLocal1->p08[nLocal2].p08 < pArg2)
    {
        pLocal1->p08[nLocal2].p00 = sub_00000001442BA630((Object_1442BA630**)pLocal1->p08[nLocal2].p00, pArg2);
        if (!pLocal1->p08[nLocal2].p00)
            return -1;
        memset(pLocal1->p08[nLocal2].p00, 0, (unsigned long long)pArg2);
        pLocal1->p08[nLocal2].p08 = pArg2;
    }
    pArg3->p00 = pLocal1->p08[nLocal2].p00;
    pArg3->p08 = pLocal1->p08[nLocal2].p08;
    pLocal1->p08[nLocal2].n10 = 1;
    pArg3->p10 = &pLocal1->p08[nLocal2];
    return 0;
}
