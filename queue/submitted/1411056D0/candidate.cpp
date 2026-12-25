// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411056D0;
struct Object_1411056D0_1;
struct Object_1411056D0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
};
struct Object_1411056D0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0

// 0x00000001411056D0
void* sub_00000001411056D0(Object_1411056D0* pArg1, Object_1411056D0_1* pArg2)
{
    Object_1411056D0* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    pArg1->nB8 = pArg2->nB8;
    return pArg1;
}
