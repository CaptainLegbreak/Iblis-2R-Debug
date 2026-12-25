// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14316B350;
struct Object_14316B350
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

// 0x000000014316B350
void* sub_000000014316B350(Object_14316B350* pArg1, void** pArg2, int nArg3)
{
    pArg1->p00 = *pArg2;
    pArg1->n08 = nArg3;
    return pArg1;
}
