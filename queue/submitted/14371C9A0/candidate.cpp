// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14371C9A0;
struct Object_14371C9A0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

extern Object_14371C9A0 g_0000000149AEBD60[];   // 0x0000000149AEBD60
extern unsigned int g_0000000149AEBD74;   // 0x0000000149AEBD74
int sub_000000014371E030(void*, void*);   // 0x000000014371E030

// 0x000000014371C9A0
int sub_000000014371C9A0(void* pArg1)
{
    for (unsigned int nLocal1 = 0; nLocal1 < g_0000000149AEBD74; ++nLocal1)
    {
        if (sub_000000014371E030(&g_0000000149AEBD60[(unsigned long long)nLocal1], pArg1))
            return g_0000000149AEBD60[(unsigned long long)nLocal1].n10;
    }
    return 0;
}
