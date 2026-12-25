// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A24520;
struct Object_141A26FE0;
struct Object_141A24520
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
void* sub_0000000141A26FE0(Object_141A26FE0*, void*, int, void*);   // 0x0000000141A26FE0
void* sub_00000001437D5860(void*, void*);   // 0x00000001437D5860

// 0x0000000141A24520
void* sub_0000000141A24520(Object_141A24520* pArg1, int nArg2, long long nArg3)
{
    if (!pArg1 || nArg3 < 0)
        return nullptr;
    long long nLocal1 = pArg1->n10 + nArg3;
    void* pLocal2 = sub_00000001437D5860((void*)64, g_00000001483CA1F1);
    void* pLocal3 = pLocal2 ? sub_0000000141A26FE0((Object_141A26FE0*)pLocal2, pArg1, nArg2, (void*)nLocal1) : nullptr;
    return pLocal3;
}
