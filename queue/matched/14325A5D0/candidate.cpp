// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_14325A5D0 Object_14325A5D0;
struct Object_14325A5D0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
};

int sub_0000000143259E60(void*, int, void*);   // 0x0000000143259E60

// 0x000000014325A5D0
void sub_000000014325A5D0(Object_14325A5D0* pArg1, int nArg2)
{
    void* pLocal1;
    int nLocal2 = 0;
    if (pArg1->n08 == 0)
    {
        pLocal1 = pArg1->p00;
        if (pArg1->n10 == 1)
        {
            nLocal2 = sub_0000000143259E60(&pArg1[0].n18, nArg2, pLocal1);
            if (nLocal2 != 0)
                goto Label9;
            nLocal2 = sub_0000000143259E60(&pArg1[1].n18, nArg2, pLocal1);
            if (nLocal2 != 0)
                goto Label9;
            goto Label8;
        }
        nLocal2 = 6;
        goto Label9;
    }
Label8:
    return;
Label9:
    pArg1->n08 = nLocal2;
}
