// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_144B40330;
struct Object_144B40330
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    unsigned long long n40;                 // 0x40
};

void* sub_0000000144AF5490(void*);   // 0x0000000144AF5490

// 0x0000000144B40330
int sub_0000000144B40330(Object_144B40330* pArg1, void* pArg2, unsigned long long nArg3)
{
    if (nArg3 > pArg1->n40)
        return 1022;
    memcpy(pArg2, sub_0000000144AF5490(&pArg1->n28), nArg3);
    pArg1->n40 -= nArg3;
    if (pArg1->n40 > 0)
    {
        unsigned long long nLocal1 = pArg1->n40;
        long long nLocal2 = (long long)sub_0000000144AF5490(&pArg1->n28) + nArg3;
        void* pLocal3 = sub_0000000144AF5490(&pArg1->n28);
        memcpy(pLocal3, (const void*)nLocal2, nLocal1);
    }
    return 0;
}
