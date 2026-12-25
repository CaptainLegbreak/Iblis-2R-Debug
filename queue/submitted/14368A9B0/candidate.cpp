// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14368A9B0)(void*);
struct Object_14368A9B0;
struct Object_14368A9B0_1;
struct Object_14368A9B0_1
{
    char _unk0x00[0x11A0];
    void* p11A0;                            // 0x11A0
    unsigned char n11A8;                    // 0x11A8
};
struct Object_14368A9B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};

extern Fn_14368A9B0 gpfn_00000001418A86E8;   // 0x0000000149ADA078
void sub_00000001436CD4D0(void*);   // 0x00000001436CD4D0

// 0x000000014368A9B0
void sub_000000014368A9B0(Object_14368A9B0_1* pArg1)
{
    Object_14368A9B0* pLocal1 = (Object_14368A9B0*)(&pArg1->n11A8);
    do
    {
        gpfn_00000001418A86E8(pLocal1->p00);
        pLocal1->p00 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pLocal1->p08);
        pLocal1->p08 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pLocal1->p10);
        pLocal1->p10 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pLocal1->p18);
        pLocal1->p18 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pLocal1->p20);
        pLocal1->p20 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pLocal1->p28);
        pLocal1->p28 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pLocal1->p30);
        pLocal1->p30 = nullptr;
    } while (0);
    do
    {
        gpfn_00000001418A86E8(pLocal1->p38);
        pLocal1->p38 = nullptr;
    } while (0);
    sub_00000001436CD4D0(pArg1->p11A0);
    pArg1->p11A0 = nullptr;
}
