// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436E7690)(void*);

extern Fn_1436E7690 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern char g_0000000149AE61D8[];   // 0x0000000149AE61D8
void* sub_000000014369C950(void*, ...);   // 0x000000014369C950

// 0x00000001436E7690
void* sub_00000001436E7690(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = nullptr;
    void* pLocal2 = nullptr;
    pLocal1 = sub_000000014369C950(g_0000000149AE61D8, pArg1, pArg2);
    if (!pLocal1)
        return nullptr;
    pLocal2 = pLocal1;
    if (!pLocal2)
    {
        gpfn_00000001418A86E8(pLocal1);
        return nullptr;
    }
    do
    {
        pLocal1 = nullptr;
    } while (0);
    return pLocal2;
}
