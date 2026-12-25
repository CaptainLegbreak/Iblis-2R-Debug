// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436C4C40)(void*);
struct Object_1436C4C40;
struct sub_140B31CA0_Funcs;
struct Object_1436C4C40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
};
struct sub_140B31CA0_Funcs
{
    char _unk0x00[0x20];
    Fn_1436C4C40 p20;                       // 0x20
};

extern Fn_1436C4C40 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern sub_140B31CA0_Funcs* g_000000014B07C1D0;   // 0x000000014B07C1D0

// 0x00000001436C4C40
void sub_00000001436C4C40(Object_1436C4C40* pArg1)
{
    Object_1436C4C40* pLocal1 = pArg1;
    --pLocal1->n18;
    if (pLocal1->n18 == 0)
    {
        g_000000014B07C1D0->p20(&pLocal1->n00);
        do
        {
            gpfn_00000001418A86E8(pLocal1);
            pLocal1 = nullptr;
        } while (0);
    }
}
