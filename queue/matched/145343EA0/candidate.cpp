// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145343EA0;
struct Object_145343EA0
{
    int n00;                                // 0x00
    int _unk0x04;
};

void* sub_0000000145344F40(void*, void*);   // 0x0000000145344F40

// 0x0000000145343EA0
int sub_0000000145343EA0(void* pArg1, int nArg2)
{
    Object_145343EA0 tLocal1;
    tLocal1.n00 = nArg2;
    void* pLocal2 = sub_0000000145344F40(pArg1, (void*)*(long long*)&tLocal1);
    return (int)pLocal2;
}
