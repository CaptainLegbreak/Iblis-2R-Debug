// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14348DF10;
struct Object_14348DF10
{
    bool* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
};

// 0x000000014348DF10
bool sub_000000014348DF10(Object_14348DF10* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n10 + nArg2;
    if (nLocal1 >= pArg1->n08)
        nLocal1 -= pArg1->n08;
    return pArg1->p00[nLocal1];
}
