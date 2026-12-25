// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A215C0;
struct Object_142A215C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};

// 0x0000000142A215C0
void* sub_0000000142A215C0(Object_142A215C0* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = nullptr;
    pArg1->n10 = nArg3;
    pArg1->n14 = nArg4;
    pArg1->n18 = nArg5;
    return pArg1;
}
