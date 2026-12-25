// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_143681880)(void*);
typedef void (*Fn_143681880_1)(void*);

extern Fn_143681880_1 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_143681880 g_0000000149ADA088;   // 0x0000000149ADA088
void* sub_0000000143681500(void*);   // 0x0000000143681500

// 0x0000000143681880
void* sub_0000000143681880(void* pArg1)
{
    void* pLocal1 = g_0000000149ADA088(pArg1);
    if (!pLocal1)
        return nullptr;
    void* pLocal2 = g_0000000149ADA088(sub_0000000143681500(pLocal1));
    gpfn_00000001418A86E8(pLocal1);
    return pLocal2;
}
