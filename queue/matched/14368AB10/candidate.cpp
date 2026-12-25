// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14368AB10)(void*);
struct Object_14368AB10;
struct Object_14368AB10_1;
struct Object_14368AB10
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_14368AB10_1
{
    char _unk0x00[0x238];
    Object_14368AB10 at238[1];              // 0x238
};

extern Fn_14368AB10 gpfn_00000001418A86E8;   // 0x0000000149ADA078

// 0x000000014368AB10
void sub_000000014368AB10(void* pArg1, int nArg2)
{
    Object_14368AB10* pLocal1 = &((Object_14368AB10_1*)pArg1)->at238[nArg2];
    if (pLocal1->p00)
    {
        do
        {
        } while (0);
        do
        {
        } while (0);
        do
        {
        } while (0);
        do
        {
        } while (0);
        gpfn_00000001418A86E8(pLocal1->p00);
        pLocal1->p00 = nullptr;
        pLocal1->p08 = nullptr;
        pLocal1->p10 = nullptr;
        pLocal1->p18 = nullptr;
        return;
    }
    do
    {
    } while (0);
    do
    {
    } while (0);
    do
    {
    } while (0);
    do
    {
    } while (0);
}
