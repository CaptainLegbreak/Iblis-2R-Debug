// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143711BE0;
struct Object_143711BE0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
};

// 0x0000000143711BE0
void* sub_0000000143711BE0(Object_143711BE0* pArg1, void* pArg2, int nArg3)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->p10 = pArg2;
    pArg1->n18 = nArg3;
    return pArg1;
}
