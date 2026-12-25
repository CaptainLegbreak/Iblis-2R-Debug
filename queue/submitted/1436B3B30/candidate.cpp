// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436B3B30)(void*);
struct Object_1436B3B30;
struct Object_1436B3B30
{
    char _unk0x00[0x760];
    void* ap760[1];                         // 0x760
    char _unk0x768[0xAD0];
    unsigned char n1238;                    // 0x1238
};

extern Fn_1436B3B30 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern char g_0000000149ADF4E8[];   // 0x0000000149ADF4E8
void* sub_000000014369C950(void*, ...);   // 0x000000014369C950

// 0x00000001436B3B30
int sub_00000001436B3B30(Object_1436B3B30* pArg1)
{
    int nLocal1 = 0;
    void** pLocal2 = (void**)(&pArg1->n1238);
    gpfn_00000001418A86E8(*pLocal2);
    *pLocal2 = sub_000000014369C950(g_0000000149ADF4E8, pArg1->ap760[65]);
    if (!*pLocal2)
        nLocal1 = 27;
    return nLocal1;
}
