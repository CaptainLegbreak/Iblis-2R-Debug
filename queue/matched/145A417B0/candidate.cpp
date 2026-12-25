// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_145A417B0)(void*, void*);
struct Object_145A417B0;
struct Object_145A417B0_1;
struct Object_145A417B0_2;
struct Object_145A417B0_2
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_145A417B0_1
{
    char _unk0x00[0x8];
    Fn_145A417B0 p08;                       // 0x08
};
struct Object_145A417B0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

void* sub_0000000145A466F0();   // 0x0000000145A466F0

// 0x0000000145A417B0
void* sub_0000000145A417B0(Object_145A417B0_2* pArg1, Object_145A417B0* pArg2)
{
    void* pLocal1;
    if (pArg2->n08 != 0 && pArg2->p00)
    {
        Object_145A417B0_1** pLocal2 = *(Object_145A417B0_1***)sub_0000000145A466F0();
        Fn_145A417B0 pLocal3 = (*pLocal2)->p08;
        void* pLocal4 = pArg2->p00;
        pLocal1 = pLocal3(pLocal2, pLocal4);
    }
    else
        pLocal1 = pArg2->p00;
    pArg1->p00 = pLocal1;
    pArg1->n08 = pArg2->p00 ? pArg2->n08 == 0 ? 0 : 1 : pArg2->n08;
    return pArg1;
}
