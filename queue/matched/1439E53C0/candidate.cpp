// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1439E53C0;
struct Object_1439E53C0
{
    char _unk0x00[0x80];
    long long n80;                          // 0x80
    int n88;                                // 0x88
};

// 0x00000001439E53C0
void sub_00000001439E53C0(Object_1439E53C0* pArg1, void* pArg2, void* pArg3)
{
    memcpy((void*)((long long)pArg1->n88 + pArg1->n80), pArg2, (unsigned long long)pArg3);
    pArg1->n88 += (int)pArg3;
}
