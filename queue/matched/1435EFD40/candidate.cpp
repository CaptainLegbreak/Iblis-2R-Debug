// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1435EFD40;
struct Object_1435EFD40
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    char _unk0x10[0x4];
    unsigned int n14;                       // 0x14
};

void sub_00000001435EFCA0(void*, unsigned int);   // 0x00000001435EFCA0

// 0x00000001435EFD40
void sub_00000001435EFD40(Object_1435EFD40* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 == 0)
        return;
    sub_00000001435EFCA0(pArg1, pArg1->n14 + nArg3);
    memcpy((void*)((unsigned long long)pArg1->n14 + pArg1->n08), pArg2, (unsigned long long)(unsigned int)nArg3);
    pArg1->n14 += nArg3;
}
