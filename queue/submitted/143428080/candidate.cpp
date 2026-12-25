// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143428080;
struct Object_143428080
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void** p10;                             // 0x10
};

// 0x0000000143428080
void* sub_0000000143428080(Object_143428080* pArg1, void** pArg2)
{
    void** pLocal1 = pArg2;
    for (int nLocal2 = 0; nLocal2 < pArg1->n08; ++nLocal2)
    {
        *pLocal1 = pArg1->p10[nLocal2];
        ++pLocal1;
    }
    return pArg2;
}
