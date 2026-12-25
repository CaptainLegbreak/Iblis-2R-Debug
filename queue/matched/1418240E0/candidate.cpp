// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418240E0;
struct Object_1418240E0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};

// 0x00000001418240E0
void* sub_00000001418240E0(Object_1418240E0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = nArg3;
    pArg1->n10 = nArg4;
    pArg1->n0C = 0;
    pArg1->n14 = 0;
    return pArg1;
}
