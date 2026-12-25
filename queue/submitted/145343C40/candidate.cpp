// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145343C40;
struct Object_145343C40_1;
struct Object_145343C40_1
{
    int n00;                                // 0x00
    int _unk0x04;
};
struct Object_145343C40
{
    int n00;                                // 0x00
    int _unk0x04;
};

void* sub_0000000145345000(void*, void*, void*, char, void*);   // 0x0000000145345000

// 0x0000000145343C40
int sub_0000000145343C40(void* pArg1, int nArg2, int nArg3, void* pArg4)
{
    Object_145343C40 tLocal1;
    tLocal1.n00 = nArg2;
    Object_145343C40_1 tLocal2;
    tLocal2.n00 = nArg3;
    void* pLocal3 = sub_0000000145345000(pArg1, (void*)*(long long*)&tLocal1, (void*)*(long long*)&tLocal2, 0, pArg4);
    return (int)pLocal3;
}
