// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443B4780;
struct Object_1443B4780
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x8];
    int n24;                                // 0x24
    char _unk0x28[0x10];
    unsigned char* p38;                     // 0x38
    unsigned char* p40;                     // 0x40
    unsigned char* p48;                     // 0x48
};

// 0x00000001443B4780
void sub_00000001443B4780(Object_1443B4780* pArg1)
{
    memset((void*)((long long)((char*)pArg1->p38 - 1) - (long long)pArg1->n10), 127, pArg1->n00 + 5);
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n04; ++nLocal1)
    {
        pArg1->p38[pArg1->n10 * nLocal1 - 1] = 129;
    }
    memset((void*)((long long)((char*)pArg1->p40 - 1) - (long long)pArg1->n24), 127, pArg1->n14 + 5);
    nLocal1 = 0;
    for (; nLocal1 < pArg1->n18; ++nLocal1)
    {
        pArg1->p40[pArg1->n24 * nLocal1 - 1] = 129;
    }
    memset((void*)((long long)((char*)pArg1->p48 - 1) - (long long)pArg1->n24), 127, pArg1->n14 + 5);
    nLocal1 = 0;
    for (; nLocal1 < pArg1->n18; ++nLocal1)
    {
        pArg1->p48[pArg1->n24 * nLocal1 - 1] = 129;
    }
}
