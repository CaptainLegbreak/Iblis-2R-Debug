// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14367EAD0;
struct Object_1436A61A0;
struct Object_1436A61A0
{
    char _unk0x00[0x11F0];
    long long n11F0;                        // 0x11F0
    unsigned char n11F8;                    // 0x11F8
};

void* sub_000000014367EA70(void**);   // 0x000000014367EA70
void* sub_000000014367EAD0(Object_14367EAD0*);   // 0x000000014367EAD0

// 0x00000001436A61A0
void* sub_00000001436A61A0(void* pArg1, long long nArg2, long long nArg3, Object_1436A61A0* pArg4)
{
    Object_1436A61A0* pLocal1 = pArg4;
    Object_14367EAD0* pLocal2 = (Object_14367EAD0*)(&pLocal1->n11F8);
    unsigned long long nLocal3 = (long long)sub_000000014367EAD0(pLocal2) - pLocal1->n11F0;
    unsigned long long nLocal4 = nArg2 * nArg3 < nLocal3 ? nArg2 * nArg3 : nLocal3;
    if (nLocal4 != 0)
    {
        memcpy(pArg1, (const void*)((long long)sub_000000014367EA70((void**)pLocal2) + pLocal1->n11F0), nLocal4);
        pLocal1->n11F0 = pLocal1->n11F0 + nLocal4;
    }
    return (void*)nLocal4;
}
