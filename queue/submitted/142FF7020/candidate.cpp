// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FF7020;
struct Object_142FF7020
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
    unsigned char nB9;                      // 0xB9
};

void* sub_000000014052EE80(void*);   // 0x000000014052EE80

// 0x0000000142FF7020
void* sub_0000000142FF7020(Object_142FF7020* pArg1)
{
    sub_000000014052EE80(&pArg1->n00);
    pArg1->nB8 = 255;
    pArg1->nB9 = 0;
    return pArg1;
}
