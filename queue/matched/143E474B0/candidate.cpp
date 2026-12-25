// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E474B0;
struct Object_143E474B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xA7];
    int nA8;                                // 0xA8
};

void* sub_000000014583EB00(void*);   // 0x000000014583EB00

// 0x0000000143E474B0
void* sub_0000000143E474B0(Object_143E474B0* pArg1)
{
    sub_000000014583EB00(&pArg1->n00);
    pArg1->nA8 = 0;
    return pArg1;
}
