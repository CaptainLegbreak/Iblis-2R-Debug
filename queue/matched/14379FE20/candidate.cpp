// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14379FE20;
struct Object_14379FE20_1;
struct Object_14379FE20_2;
struct Object_14379FE20_3;
struct Object_14379FE20_3
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14379FE20_2
{
    char _unk0x00[0x18];
    Object_14379FE20_1* p18;                // 0x18
    Object_14379FE20_1* p20;                // 0x20
    Object_14379FE20_3* p28;                // 0x28
    Object_14379FE20_3* p30;                // 0x30
    void* ap38[1];                          // 0x38
    char _unk0x40[0x38];
    void* p78;                              // 0x78
    int n80;                                // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    int n90;                                // 0x90
    int n94;                                // 0x94
};
struct Object_14379FE20_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14379FE20
{
    char _unk0x00[0x18];
    Object_14379FE20_1* p18;                // 0x18
    Object_14379FE20_1* p20;                // 0x20
    Object_14379FE20_3* p28;                // 0x28
    Object_14379FE20_3* p30;                // 0x30
    void* ap38[1];                          // 0x38
    char _unk0x40[0x38];
    void* p78;                              // 0x78
    int n80;                                // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    int n90;                                // 0x90
    int n94;                                // 0x94
};

// 0x000000014379FE20
void sub_000000014379FE20(Object_14379FE20_2* pArg1, Object_14379FE20* pArg2)
{
    if ((void*)pArg2->p18 == (void*)(&pArg2->p18))
    {
        Object_14379FE20_1* pLocal1 = (Object_14379FE20_1*)(&pArg1->p18);
        pArg1->p20 = pLocal1;
        pArg1->p18 = pLocal1;
    }
    else
    {
        pArg1->p18 = pArg2->p18;
        pArg1->p20 = pArg2->p20;
        pArg1->p18->p08 = &pArg1->p18;
        pArg1->p20->p00 = &pArg1->p18;
        Object_14379FE20_1* pLocal2 = (Object_14379FE20_1*)(&pArg2->p18);
        pArg2->p20 = pLocal2;
        pArg2->p18 = pLocal2;
    }
    if ((void*)pArg2->p28 == (void*)(&pArg2->p28))
    {
        Object_14379FE20_3* pLocal3 = (Object_14379FE20_3*)(&pArg1->p28);
        pArg1->p30 = pLocal3;
        pArg1->p28 = pLocal3;
    }
    else
    {
        pArg1->p28 = pArg2->p28;
        pArg1->p30 = pArg2->p30;
        pArg1->p28->p08 = &pArg1->p28;
        pArg1->p30->p00 = &pArg1->p28;
        Object_14379FE20_3* pLocal4 = (Object_14379FE20_3*)(&pArg2->p28);
        pArg2->p30 = pLocal4;
        pArg2->p28 = pLocal4;
    }
    pArg1->n94 = pArg2->n94;
    for (unsigned int nLocal5 = 0; nLocal5 < 8; ++nLocal5)
    {
        pArg1->ap38[(unsigned long long)nLocal5] = pArg2->ap38[(unsigned long long)nLocal5];
        pArg2->ap38[(unsigned long long)nLocal5] = nullptr;
    }
    pArg1->p78 = pArg2->p78;
    pArg1->n80 = pArg2->n80;
    pArg1->n84 = pArg2->n84;
    pArg1->n88 = pArg2->n88;
    pArg1->n8C = pArg2->n8C;
    pArg1->n90 = pArg2->n90;
    pArg2->p78 = nullptr;
    pArg2->n80 = 0;
    pArg2->n84 = 0;
    pArg2->n94 = 0;
    pArg2->n88 = 0;
    pArg2->n8C = 0;
    pArg2->n90 = 0;
}
