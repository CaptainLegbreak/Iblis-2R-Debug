// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14367EFF0)(void*);
typedef void* (*Fn_14367EFF0_1)(void*);
struct Object_14367EFF0;
struct Object_14367EFF0
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};

extern Fn_14367EFF0 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_14367EFF0_1 g_0000000149ADA088;   // 0x0000000149ADA088

// 0x000000014367EFF0
int sub_000000014367EFF0(Object_14367EFF0* pArg1, void* pArg2)
{
    if (!pArg1)
        return 43;
    do
    {
        gpfn_00000001418A86E8(pArg1->p70);
        pArg1->p70 = nullptr;
    } while (0);
    pArg1->p70 = nullptr;
    if (pArg2)
    {
        pArg1->p70 = g_0000000149ADA088(pArg2);
        if (!pArg1->p70)
            return 27;
    }
    return 0;
}
