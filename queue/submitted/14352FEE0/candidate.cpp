// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14352FEE0;
struct Object_14352FEE0
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
};

// 0x000000014352FEE0
void* sub_000000014352FEE0(Object_14352FEE0* pArg1, void** pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = *pArg2;
    return pArg1;
}
