// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143686320)(void*);
struct Object_143686320;
struct Object_143686320_1;
struct Object_143686320_1
{
    char _unk0x00[0x1348];
    unsigned char n1348;                    // 0x1348
};
struct Object_143686320
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void** p08;                             // 0x08
};

extern Fn_143686320 gpfn_00000001418A86E8;   // 0x0000000149ADA078
void sub_0000000143666AD0(void*);   // 0x0000000143666AD0

// 0x0000000143686320
void sub_0000000143686320(Object_143686320_1* pArg1)
{
    Object_143686320* pLocal1 = (Object_143686320*)(&pArg1->n1348);
    if (pLocal1->n00 != 0)
    {
        for (int nLocal2 = 0; nLocal2 < pLocal1->n00; ++nLocal2)
        {
            sub_0000000143666AD0(pLocal1->p08[nLocal2]);
            pLocal1->p08[nLocal2] = nullptr;
        }
        gpfn_00000001418A86E8(pLocal1->p08);
        pLocal1->p08 = nullptr;
        pLocal1->n00 = 0;
    }
}
