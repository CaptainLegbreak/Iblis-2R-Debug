// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1431FB030)(void*, int);
struct Object_1431FB030;
struct Object_1431FB030_1;
struct Object_1431FB030_2;
struct Object_1431FB030_2
{
    char _unk0x00[0x18];
    Fn_1431FB030 p18;                       // 0x18
};
struct Object_1431FB030_1
{
    char _unk0x00[0x10];
    Object_1431FB030_2* p10;                // 0x10
};
struct Object_1431FB030
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
    char _unk0x14[0x74];
    Object_1431FB030_1* p88;                // 0x88
};

// 0x00000001431FB030
int sub_00000001431FB030(Object_1431FB030* pArg1, unsigned int nArg2)
{
    unsigned int nLocal1 = 0;
    if (pArg1 && pArg1->p88)
    {
        Object_1431FB030_1* pLocal2 = pArg1->p88;
        if (nArg2 > -1)
        {
            do
            {
            } while (0);
            do
            {
            } while (0);
        }
        nLocal1 = pLocal2->p10->p18(pLocal2, nArg2);
        if (nLocal1 >= pArg1->n10)
            nLocal1 = 0;
    }
    return nLocal1;
}
