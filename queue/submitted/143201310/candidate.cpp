// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143201310)(void*, int, int, int);
struct Object_143201310;
struct Object_143201310
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    unsigned int n0C;                       // 0x0C
    char _unk0x10[0x10];
    Fn_143201310 p20;                       // 0x20
};

// 0x0000000143201310
int sub_0000000143201310(Object_143201310* pArg1, unsigned int nArg2)
{
    int nLocal1 = 0;
    if (pArg1->p20)
    {
        if (pArg1->p20(pArg1, nArg2, 0, 0))
        {
            do
            {
            } while (0);
            nLocal1 = 85;
        }
    }
    else if (nArg2 > pArg1->n08)
    {
        do
        {
        } while (0);
        nLocal1 = 85;
    }
    if (nLocal1 == 0)
        pArg1->n0C = nArg2;
    return nLocal1;
}
