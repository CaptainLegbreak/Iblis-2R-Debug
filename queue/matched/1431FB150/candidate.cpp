// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1431FB150)(void*, void*);
struct Object_1431FB150;
struct Object_1431FB150_1;
struct Object_1431FB150_2;
struct Object_1431FB150_2
{
    char _unk0x00[0x20];
    Fn_1431FB150 p20;                       // 0x20
};
struct Object_1431FB150_1
{
    char _unk0x00[0x10];
    Object_1431FB150_2* p10;                // 0x10
};
struct Object_1431FB150
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
    char _unk0x14[0x74];
    Object_1431FB150_1* p88;                // 0x88
};

// 0x00000001431FB150
int sub_00000001431FB150(Object_1431FB150* pArg1, int nArg2, unsigned int* pArg3)
{
    int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    if (pArg1 && pArg1->p88 && pArg1->n10 != 0)
    {
        int nLocal3 = nArg2;
        Object_1431FB150_1* pLocal4 = pArg1->p88;
        do
        {
            nLocal2 = pLocal4->p10->p20(pLocal4, &nLocal3);
        } while (nLocal2 >= pArg1->n10);
        nLocal1 = nLocal2 == 0 ? 0 : nLocal3;
    }
    if (pArg3)
        *pArg3 = nLocal2;
    return nLocal1;
}
