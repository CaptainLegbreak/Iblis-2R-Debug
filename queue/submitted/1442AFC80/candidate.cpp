// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1442AFC80;
struct Object_1442AFC80
{
    char _unk0x00[0xE4];
    unsigned char nE4;                      // 0xE4
};

// 0x00000001442AFC80
int sub_00000001442AFC80(Object_1442AFC80* pArg1, unsigned int* pArg2)
{
    unsigned int nLocal1;
    if ((unsigned long long)*pArg2 >= 16)
        nLocal1 = 16;
    else
        nLocal1 = 16;
    memcpy(pArg2, (const void*)(&pArg1->nE4), nLocal1);
    *pArg2 = nLocal1;
    return 0;
}
