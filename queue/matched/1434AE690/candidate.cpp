// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434AE690;
struct Object_1434AE690
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
};

// 0x00000001434AE690
void* sub_00000001434AE690(Object_1434AE690* pArg1, void* pArg2)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg1->p08;
    pArg1->n18 = -1;
    return pArg1;
}
