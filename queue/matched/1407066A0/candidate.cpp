// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1407066A0)(int, void*, void*, int, int, int, int);
struct Object_14063C170;

extern Fn_1407066A0 g_0000000149977690[];   // 0x0000000149977690
void* sub_000000014063C170(Object_14063C170*, int, int, int, int, void*, int, int);   // 0x000000014063C170

// 0x00000001407066A0
void* sub_00000001407066A0(Object_14063C170* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, void* pArg9)
{
    if (nArg6 < 0 || nArg6 >= 2)
        return nullptr;
    if (!g_0000000149977690[nArg6])
        return nullptr;
    if (nArg2 == 14)
        return (void*)(long long)g_0000000149977690[nArg6](nArg2, pArg1, pArg9, 0, nArg3, nArg4, nArg5);
    else
        return sub_000000014063C170(pArg1, nArg2, nArg3, nArg4, nArg5, g_0000000149977690[nArg6], nArg7, nArg8);
}
