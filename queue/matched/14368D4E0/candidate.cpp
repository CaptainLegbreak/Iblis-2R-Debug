// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_14368D4E0)(void*, void*);
struct Object_14368D4E0;
struct Object_14368D4E0_1;
struct Object_14368D4E0_1
{
    char _unk0x00[0x158];
    int n158;                               // 0x158
    char _unk0x15C[0x28C];
    Object_14368D4E0* p3E8;                 // 0x3E8
};
struct Object_14368D4E0
{
    char _unk0x00[0x8];
    Fn_14368D4E0 p08;                       // 0x08
    char _unk0x10[0x68];
    int n78;                                // 0x78
};

// 0x000000014368D4E0
int sub_000000014368D4E0(void* pArg1, Object_14368D4E0_1* pArg2)
{
    Object_14368D4E0* pLocal1 = pArg2->p3E8;
    if (pLocal1->p08)
    {
        int nLocal2 = pLocal1->p08(pArg1, pArg2);
        if (nLocal2 != 0)
            return nLocal2;
        pLocal1 = pArg2->p3E8;
    }
    if (pArg2->n158 < 0)
        pArg2->n158 = pLocal1->n78;
    return 0;
}
