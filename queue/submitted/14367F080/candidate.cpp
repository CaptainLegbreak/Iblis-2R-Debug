// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14367F080)(void*);
typedef void* (*Fn_14367F080_1)(void*);
struct Object_14367F080;
struct Object_14367F080
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};

extern Fn_14367F080 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_14367F080_1 g_0000000149ADA088;   // 0x0000000149ADA088

// 0x000000014367F080
int sub_000000014367F080(Object_14367F080* pArg1, void* pArg2)
{
    if (!pArg1)
        return 43;
    do
    {
        gpfn_00000001418A86E8(pArg1->p68);
        pArg1->p68 = nullptr;
    } while (0);
    pArg1->p68 = nullptr;
    if (pArg2)
    {
        pArg1->p68 = g_0000000149ADA088(pArg2);
        if (!pArg1->p68)
            return 27;
    }
    return 0;
}
