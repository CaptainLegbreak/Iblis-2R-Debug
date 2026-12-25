// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145343BE0;
struct Object_145343BE0
{
    int n00;                                // 0x00
    int _unk0x04;
};

void* sub_0000000145345000(void*, void*, void*, char, void*);   // 0x0000000145345000

// 0x0000000145343BE0
int sub_0000000145343BE0(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    void* pLocal1 = pArg2;
    Object_145343BE0 tLocal2;
    tLocal2.n00 = nArg3;
    void* pLocal3 = sub_0000000145345000(pArg1, pLocal1, (void*)*(long long*)&tLocal2, 1, pArg4);
    return (int)pLocal3;
}
