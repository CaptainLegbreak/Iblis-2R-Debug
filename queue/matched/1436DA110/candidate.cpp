// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436DA110)(void*);
struct Object_1436DA110;
struct Object_1436DA110
{
    Object_1436DA110* p00;                  // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    char _unk0x20[0x18];
    void* p38;                              // 0x38
    char _unk0x40[0x8];
    void* p48;                              // 0x48
    int n50;                                // 0x50
    char _unk0x54[0x4];
    void* p58;                              // 0x58
};

extern Fn_1436DA110 gpfn_00000001418A86E8;   // 0x0000000149ADA078

// 0x00000001436DA110
void sub_00000001436DA110(Object_1436DA110* pArg1)
{
    if (!pArg1)
        return;
    do
    {
        Object_1436DA110* pLocal1 = pArg1->p00;
        sub_00000001436DA110((Object_1436DA110*)pArg1->p48);
        if (!(pArg1->n50 & 4))
            gpfn_00000001418A86E8(pArg1->p08);
        if (!(pArg1->n50 & 0x58))
            gpfn_00000001418A86E8(pArg1->p18);
        gpfn_00000001418A86E8(pArg1->p38);
        gpfn_00000001418A86E8(pArg1->p58);
        gpfn_00000001418A86E8(pArg1);
        pArg1 = pLocal1;
    } while (pArg1);
}
