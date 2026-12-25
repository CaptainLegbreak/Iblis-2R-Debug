// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DE7F0;
struct Object_1433DE7F0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
};

// 0x00000001433DE7F0
void* sub_00000001433DE7F0(Object_1433DE7F0* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5, int* pArg6)
{
    if (nArg2 < 1 || nArg5 < nArg2)
    {
        *pArg6 = 0;
        return nullptr;
    }
    int nLocal1 = pArg1->n10 - pArg1->n14;
    if (nLocal1 >= nArg2)
    {
        *pArg6 = nLocal1;
        return (void*)((long long)pArg1->n14 + pArg1->n08);
    }
    else
    {
        *pArg6 = nArg5;
        return pArg4;
    }
}
