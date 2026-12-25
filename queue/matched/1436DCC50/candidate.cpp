// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436DCC50)(void*);
struct Object_1436DCC50;
struct sub_140B31CA0_Funcs;
struct Object_1436DCC50
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x30];
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    char _unk0x68[0x8];
    void* p70;                              // 0x70
};
struct sub_140B31CA0_Funcs
{
    char _unk0x00[0x20];
    Fn_1436DCC50 p20;                       // 0x20
    char _unk0x28[0x20];
    Fn_1436DCC50 p48;                       // 0x48
};

extern Fn_1436DCC50 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern sub_140B31CA0_Funcs* g_000000014B07C1D0;   // 0x000000014B07C1D0
void sub_00000001436D6040(void*);   // 0x00000001436D6040

// 0x00000001436DCC50
void sub_00000001436DCC50(Object_1436DCC50* pArg1)
{
    if (pArg1->p10)
    {
        g_000000014B07C1D0->p48(pArg1->p10);
        gpfn_00000001418A86E8(pArg1->p10);
        pArg1->p10 = nullptr;
    }
    if (pArg1->p08)
    {
        g_000000014B07C1D0->p20(pArg1->p08);
        gpfn_00000001418A86E8(pArg1->p08);
        pArg1->p08 = nullptr;
    }
    sub_00000001436D6040(pArg1->p48);
    pArg1->p48 = nullptr;
    do
    {
        gpfn_00000001418A86E8(pArg1->p60);
        pArg1->p60 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pArg1->p58);
        pArg1->p58 = nullptr;
    } while (0);
    pArg1->p50 = nullptr;
    do
    {
        gpfn_00000001418A86E8(pArg1->p70);
        pArg1->p70 = nullptr;
    } while (0);
}
