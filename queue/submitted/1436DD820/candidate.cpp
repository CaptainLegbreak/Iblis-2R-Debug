// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436DD820)(void*);
struct Object_1436DD820;
struct sub_140B31CA0_Funcs;
struct Object_1436DD820
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x30];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    char _unk0x70[0x8];
    unsigned char n78;                      // 0x78
    unsigned char n79;                      // 0x79
    unsigned char n7A;                      // 0x7A
    unsigned char n7B;                      // 0x7B
};
struct sub_140B31CA0_Funcs
{
    char _unk0x00[0x20];
    Fn_1436DD820 p20;                       // 0x20
    char _unk0x28[0x20];
    Fn_1436DD820 p48;                       // 0x48
};

extern Fn_1436DD820 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern sub_140B31CA0_Funcs* g_000000014B07C1D0;   // 0x000000014B07C1D0
void sub_00000001436D6040(void*);   // 0x00000001436D6040

// 0x00000001436DD820
void sub_00000001436DD820(Object_1436DD820* pArg1)
{
    if (pArg1->p18)
    {
        g_000000014B07C1D0->p48(pArg1->p18);
        gpfn_00000001418A86E8(pArg1->p18);
        pArg1->p18 = nullptr;
    }
    if (pArg1->p10)
    {
        g_000000014B07C1D0->p20(pArg1->p10);
        gpfn_00000001418A86E8(pArg1->p10);
        pArg1->p10 = nullptr;
    }
    sub_00000001436D6040(pArg1->p50);
    pArg1->p50 = nullptr;
    do
    {
        gpfn_00000001418A86E8(pArg1->p58);
        pArg1->p58 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pArg1->p68);
        pArg1->p68 = nullptr;
    } while (0);
    pArg1->n08 = 0;
    pArg1->p60 = nullptr;
    pArg1->n78 = 0;
    pArg1->n79 = 0;
    pArg1->n7A = 0;
    pArg1->n7B = 0;
}
