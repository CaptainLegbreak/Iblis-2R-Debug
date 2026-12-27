// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14350C7D0;
struct Object_14350C7D0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

// 0x000000014350C7D0
void* sub_000000014350C7D0(Object_14350C7D0* pArg1, void* pArg2, int nArg3)
{
    pArg1->p10 = pArg2;
    pArg1->p00 = pArg2;
    pArg1->n08 = nArg3;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    return pArg1;
}
