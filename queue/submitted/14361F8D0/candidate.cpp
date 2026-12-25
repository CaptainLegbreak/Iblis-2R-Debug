// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14361F8D0;
struct Object_14361F8D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
};

// 0x000000014361F8D0
void* sub_000000014361F8D0(Object_14361F8D0* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->n10 = nArg4;
    pArg1->n14 = 0;
    return pArg1;
}
