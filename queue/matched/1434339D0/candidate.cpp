// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434339D0;
struct Object_1434339D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
};

// 0x00000001434339D0
void* sub_00000001434339D0(Object_1434339D0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg3;
    pArg1->n18 = -1;
    return pArg1;
}
