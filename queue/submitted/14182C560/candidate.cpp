// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14182C560;
struct Object_14182C560
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x9FF];
    void* pA00;                             // 0xA00
    int nA08;                               // 0xA08
    int nA0C;                               // 0xA0C
};

// 0x000000014182C560
void sub_000000014182C560(Object_14182C560* pArg1)
{
    pArg1->pA00 = &pArg1->n00;
    pArg1->nA08 = 32;
    pArg1->nA0C = 0;
}
