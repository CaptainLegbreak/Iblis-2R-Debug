// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14367F110)(void*);
typedef void* (*Fn_14367F110_1)(void*);
struct Object_14367F110;
struct Object_14367F110
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
};

extern Fn_14367F110 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_14367F110_1 g_0000000149ADA088;   // 0x0000000149ADA088

// 0x000000014367F110
int sub_000000014367F110(Object_14367F110* pArg1, void* pArg2)
{
    if (!pArg1)
        return 43;
    do
    {
        gpfn_00000001418A86E8(pArg1->p60);
        pArg1->p60 = nullptr;
    } while (0);
    pArg1->p60 = nullptr;
    if (pArg2)
    {
        pArg1->p60 = g_0000000149ADA088(pArg2);
        if (!pArg1->p60)
            return 27;
    }
    return 0;
}
