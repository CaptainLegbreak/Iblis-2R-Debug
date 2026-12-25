// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A98440;
struct Object_142A98440
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

// 0x0000000142A98440
void* sub_0000000142A98440(Object_142A98440* pArg1, void** pArg2, int* pArg3)
{
    pArg1->p00 = *pArg2;
    pArg1->n08 = *pArg3;
    return pArg1;
}
