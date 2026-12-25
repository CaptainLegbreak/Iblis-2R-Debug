// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1437FC000;
struct Object_1437FC000_1;
struct Object_1437FC000_1
{
    char _unk0x00[0x38];
    unsigned int n38;                       // 0x38
    unsigned int n3C;                       // 0x3C
    long long n40;                          // 0x40
};
struct Object_1437FC000
{
    char _unk0x00[0x28];
    Object_1437FC000_1* p28;                // 0x28
};

int sub_00000001437FE0B0(void*);   // 0x00000001437FE0B0

// 0x00000001437FC000
int sub_00000001437FC000(Object_1437FC000* pArg1, long long nArg2, unsigned int* pArg3)
{
    if (sub_00000001437FE0B0(pArg1))
        return -2;
    Object_1437FC000_1* pLocal1 = pArg1->p28;
    if (pLocal1->n38 != 0 && nArg2 != 0)
    {
        memcpy((void*)nArg2, (const void*)((unsigned long long)pLocal1->n3C + pLocal1->n40), pLocal1->n38 - pLocal1->n3C);
        memcpy((void*)(nArg2 + (unsigned long long)pLocal1->n38 - (unsigned long long)pLocal1->n3C), (const void*)pLocal1->n40, pLocal1->n3C);
    }
    if (pArg3)
        *pArg3 = pLocal1->n38;
    return 0;
}
