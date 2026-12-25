// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14033A310;
struct Object_14033A310
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
};

extern char g_0000000145B8FA88[];   // 0x0000000145B8FA88

// 0x000000014033A310
void* sub_000000014033A310(Object_14033A310* pArg1, int nArg2, unsigned char nArg3)
{
    pArg1->p00 = g_0000000145B8FA88;
    pArg1->n08 = nArg2;
    pArg1->n0C = nArg3;
    return pArg1;
}
