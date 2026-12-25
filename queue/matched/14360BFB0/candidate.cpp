// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14360BFB0;
struct Object_14360BFB0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
};

// 0x000000014360BFB0
void* sub_000000014360BFB0(Object_14360BFB0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = &pArg1->n18;
    pArg1->n10 = 0;
    pArg1->n14 = pArg1->n14 & 0x80000000 | 8;
    pArg1->n14 |= 0x80000000;
    return pArg1;
}
