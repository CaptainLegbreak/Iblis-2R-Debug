// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1434831F0;
struct Object_1434831F0
{
    char _unk0x00[0x880];
    int an880[1];                           // 0x880
    char _unk0x884[0x22A8C];
    int n23310;                             // 0x23310
    char _unk0x23314[0xC];
    int n23320;                             // 0x23320
};

void sub_000000014533D970(void*, void*);   // 0x000000014533D970

// 0x00000001434831F0
int sub_00000001434831F0(Object_1434831F0* pArg1)
{
    int nLocal1 = pArg1->n23310;
    int nLocal2 = nLocal1 + 64;
    if (nLocal2 > 0x8AA0)
        return -1;
    pArg1->n23310 = nLocal2;
    sub_000000014533D970(&pArg1->an880[pArg1->n23320], (void*)1);
    memcpy(&pArg1->an880[nLocal1], (const void*)(&pArg1->an880[pArg1->n23320]), 256);
    return nLocal1;
}
