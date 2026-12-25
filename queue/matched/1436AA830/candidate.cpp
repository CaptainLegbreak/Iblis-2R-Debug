// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436AA830)(void*);
struct sub_00000001436AA830_Object;
struct sub_00000001436AA830_Object
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
};

extern Fn_1436AA830 gpfn_00000001418A86E8;   // 0x0000000149ADA078
void sub_00000001436BEC60(void*);   // 0x00000001436BEC60

// 0x00000001436AA830
void sub_00000001436AA830(sub_00000001436AA830_Object* pArg1)
{
    sub_00000001436AA830_Object* pLocal1 = pArg1;
    do
    {
    } while (0);
    --pLocal1->n10;
    if (pLocal1->n10 == 0)
    {
        sub_00000001436BEC60(pLocal1->p00);
        gpfn_00000001418A86E8(pLocal1);
    }
}
