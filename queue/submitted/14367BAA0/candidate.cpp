// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14367BAA0)(void*);
typedef void* (*Fn_14367BAA0_1)(void*);

extern Fn_14367BAA0 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_14367BAA0_1 g_0000000149ADA088;   // 0x0000000149ADA088

// 0x000000014367BAA0
void sub_000000014367BAA0(void** pArg1, void* pArg2)
{
    gpfn_00000001418A86E8(*pArg1);
    *pArg1 = g_0000000149ADA088(pArg2);
}
