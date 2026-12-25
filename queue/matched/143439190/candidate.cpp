// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143439190;
struct Object_143439190
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    int* p18;                               // 0x18
};

// 0x0000000143439190
int sub_0000000143439190(Object_143439190* pArg1, int nArg2, int nArg3)
{
    for (int nLocal1 = nArg3; nLocal1 < pArg1->n08; ++nLocal1)
    {
        if (nArg2 == pArg1->p18[nLocal1])
            return nLocal1;
    }
    return -1;
}
