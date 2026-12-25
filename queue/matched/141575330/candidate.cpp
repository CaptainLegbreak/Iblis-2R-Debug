// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141575330;
struct Object_141575330
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB7];
    unsigned char nC8;                      // 0xC8
    unsigned char nC9;                      // 0xC9
    char _unk0xCA[0x2];
    int nCC;                                // 0xCC
};

void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_00000001406C7760(void*, void*);   // 0x00000001406C7760

// 0x0000000141575330
void* sub_0000000141575330(Object_141575330* pArg1, void* pArg2)
{
    Object_141575330* pLocal1 = pArg1;
    sub_00000001406C7760(pLocal1, pArg2);
    sub_000000014052EE80(&pArg1->n10);
    pArg1->nC8 = 0;
    pArg1->nC9 = 0;
    pArg1->nCC = 0;
    return pArg1;
}
