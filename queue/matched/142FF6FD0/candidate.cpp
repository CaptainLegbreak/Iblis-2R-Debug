// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FF6FD0;
struct Object_142FF6FD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                      // 0xC0
};

void* sub_000000014052EE80(void*);   // 0x000000014052EE80

// 0x0000000142FF6FD0
void* sub_0000000142FF6FD0(Object_142FF6FD0* pArg1)
{
    pArg1->n00 = 255;
    sub_000000014052EE80(&pArg1->n08);
    sub_000000014052EE80(&pArg1->nC0);
    return pArg1;
}
