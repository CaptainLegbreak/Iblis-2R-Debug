// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14144E130;
struct Object_14144E130
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB7];
    unsigned char nC8;                      // 0xC8
};

void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000141062710(void*);   // 0x0000000141062710

// 0x000000014144E130
void* sub_000000014144E130(Object_14144E130* pArg1)
{
    sub_000000014052EE80(&pArg1->n10);
    sub_0000000141062710(&pArg1->nC8);
    return pArg1;
}
