// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1437F27C0;
struct Object_1437F27C0_1;
struct Object_1437F3900;
struct Object_1437F27C0_1
{
    char _unk0x00[0x44];
    unsigned int n44;                       // 0x44
    char _unk0x48[0x8];
    long long n50;                          // 0x50
    char _unk0x58[0x3C];
    unsigned int n94;                       // 0x94
    char _unk0x98[0x4];
    unsigned int n9C;                       // 0x9C
};
struct Object_1437F27C0
{
    char _unk0x00[0x28];
    Object_1437F27C0_1* p28;                // 0x28
};

int sub_00000001437F3900(Object_1437F3900*);   // 0x00000001437F3900

// 0x00000001437F27C0
int sub_00000001437F27C0(Object_1437F27C0* pArg1, void* pArg2, unsigned int* pArg3)
{
    if (sub_00000001437F3900((Object_1437F3900*)pArg1))
        return -2;
    Object_1437F27C0_1* pLocal1 = pArg1->p28;
    unsigned int nLocal2 = pLocal1->n94 + pLocal1->n9C;
    if (nLocal2 > pLocal1->n44)
        nLocal2 = pLocal1->n44;
    if (pArg2 && nLocal2 != 0)
        memcpy(pArg2, (const void*)(pLocal1->n50 + (unsigned long long)pLocal1->n94 + (unsigned long long)pLocal1->n9C - (unsigned long long)nLocal2), nLocal2);
    if (pArg3)
        *pArg3 = nLocal2;
    return 0;
}
