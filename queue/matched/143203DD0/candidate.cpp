// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143203DD0;
struct Object_143203DD0
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
};

// 0x0000000143203DD0
int sub_0000000143203DD0(Object_143203DD0* pArg1, Object_143203DD0* pArg2)
{
    if (!pArg1 || !pArg2)
        return 20;
    if (pArg1->n02 != pArg2->n02 || pArg1->n00 != pArg2->n00)
        return 6;
    if (pArg1 == pArg2)
        return 0;
    if (pArg1->n02)
    {
        memcpy(pArg2->p08, pArg1->p08, (long long)pArg1->n02 << 3);
        memcpy(pArg2->p10, pArg1->p10, pArg1->n02);
    }
    if (pArg1->n00)
        memcpy(pArg2->p18, pArg1->p18, (long long)pArg1->n00 << 1);
    int nLocal1 = pArg2->n20 & 1;
    pArg2->n20 = pArg1->n20;
    pArg2->n20 &= -2;
    pArg2->n20 |= nLocal1;
    return 0;
}
