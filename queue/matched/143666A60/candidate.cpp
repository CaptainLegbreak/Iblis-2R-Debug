// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_143666A60)(void*);
typedef void (*Fn_143666A60_1)(void*);

extern Fn_143666A60_1 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_143666A60 g_0000000149ADA088;   // 0x0000000149ADA088
void* sub_0000000143666BD0(void*, void*);   // 0x0000000143666BD0

// 0x0000000143666A60
void* sub_0000000143666A60(void* pArg1, void* pArg2)
{
    void* pLocal1 = g_0000000149ADA088(pArg2);
    if (!pLocal1)
        return nullptr;
    pArg1 = sub_0000000143666BD0(pArg1, pLocal1);
    if (!pArg1)
        gpfn_00000001418A86E8(pLocal1);
    return pArg1;
}
