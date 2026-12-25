// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436D1F60)(void*);

extern Fn_1436D1F60 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern char g_0000000149AE38E8[];   // 0x0000000149AE38E8
extern char g_0000000149AE38F0[];   // 0x0000000149AE38F0
extern char g_0000000149AE38F4[];   // 0x0000000149AE38F4
extern char g_0000000149AE38F8[];   // 0x0000000149AE38F8
extern char g_0000000149AE3908[];   // 0x0000000149AE3908
void* sub_000000014369C950(void*, ...);   // 0x000000014369C950
void* sub_00000001436C6C10(void*);   // 0x00000001436C6C10
int sub_00000001436D2130(void*, void*, void*, void*, void*, void*);   // 0x00000001436D2130

// 0x00000001436D1F60
int sub_00000001436D1F60(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    int nLocal1 = 1;
    void* pLocal2 = nullptr;
    if (!pArg6)
    {
        void* pLocal3 = nullptr;
        void* pLocal4 = sub_00000001436C6C10(g_0000000149AE38E8);
        if (pLocal4)
            pLocal3 = pLocal4;
        if (!pLocal3)
            return nLocal1;
        pLocal2 = sub_000000014369C950(g_0000000149AE38F8, pLocal3, g_0000000149AE38F0);
        if (!pLocal2)
        {
            gpfn_00000001418A86E8(pLocal4);
            return -1;
        }
        nLocal1 = sub_00000001436D2130(pArg1, pArg2, pArg3, pArg4, pArg5, pLocal2);
        gpfn_00000001418A86E8(pLocal2);
        if (nLocal1 == 1)
        {
            pLocal2 = sub_000000014369C950(g_0000000149AE3908, pLocal3, g_0000000149AE38F4);
            if (!pLocal2)
            {
                gpfn_00000001418A86E8(pLocal4);
                return -1;
            }
            nLocal1 = sub_00000001436D2130(pArg1, pArg2, pArg3, pArg4, pArg5, pLocal2);
            gpfn_00000001418A86E8(pLocal2);
        }
        gpfn_00000001418A86E8(pLocal4);
    }
    else
        nLocal1 = sub_00000001436D2130(pArg1, pArg2, pArg3, pArg4, pArg5, pArg6);
    return nLocal1;
}
