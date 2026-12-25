// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443EC6D0;
struct Object_1443EC6D0
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

// 0x00000001443EC6D0
int sub_00000001443EC6D0(Object_1443EC6D0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = pArg1->n02 < nArg2 ? 1 : 0;
    nLocal1 |= pArg1->n02 > nArg3 ? 1 : 0;
    nLocal1 |= pArg1->n00 < nArg4 ? 1 : 0;
    nLocal1 |= pArg1->n00 > nArg5 ? 1 : 0;
    return nLocal1;
}
