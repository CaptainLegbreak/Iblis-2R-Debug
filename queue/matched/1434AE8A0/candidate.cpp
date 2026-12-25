// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434AE8A0;
struct Object_1434AE8A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
};

// 0x00000001434AE8A0
void* sub_00000001434AE8A0(Object_1434AE8A0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg4;
    pArg1->p10 = pArg3;
    pArg1->p18 = nullptr;
    pArg1->n20 = 0;
    return pArg1;
}
