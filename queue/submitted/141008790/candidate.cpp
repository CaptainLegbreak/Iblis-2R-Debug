// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141008790;
struct Object_141008790
{
    void* _unk0x00[3];
};

extern char g_000000014A96B480[];   // 0x000000014A96B480
void* sub_000000014327C9E0(void*, void*, void*, int, int, int);   // 0x000000014327C9E0

// 0x0000000141008790
void* sub_0000000141008790(Object_141008790* pArg1, void* pArg2, int nArg3)
{
    Object_141008790 tLocal1;
    sub_000000014327C9E0(g_000000014A96B480, &tLocal1, pArg2, nArg3, 256, 0);
    *pArg1 = tLocal1;
    return pArg1;
}
