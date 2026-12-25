// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143666AD0)(void*);
struct Object_143666AD0;
struct Object_143666AD0
{
    void* p00;                              // 0x00
    Object_143666AD0* p08;                  // 0x08
};

extern Fn_143666AD0 gpfn_00000001418A86E8;   // 0x0000000149ADA078

// 0x0000000143666AD0
void sub_0000000143666AD0(Object_143666AD0* pArg1)
{
    if (!pArg1)
        return;
    Object_143666AD0* pLocal1 = pArg1;
    Object_143666AD0* pLocal2;
    do
    {
        pLocal2 = pLocal1->p08;
        do
        {
            gpfn_00000001418A86E8(pLocal1->p00);
            pLocal1->p00 = nullptr;
        } while (0);
        gpfn_00000001418A86E8(pLocal1);
        pLocal1 = pLocal2;
    } while (pLocal2);
}
