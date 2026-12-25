// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14500B6B0;
struct Object_14500B6B0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

int sub_0000000145039C00();   // 0x0000000145039C00

// 0x000000014500B6B0
void* sub_000000014500B6B0(Object_14500B6B0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = sub_0000000145039C00();
    return pArg1;
}
