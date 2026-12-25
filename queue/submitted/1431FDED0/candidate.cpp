// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FDED0;
struct Object_1431FDED0_1;
struct Object_1431FDED0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1431FDED0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int sub_00000001431FB910(int, int, int);   // 0x00000001431FB910
// iblis: differs its verified types are not declared in this unit

// 0x00000001431FDED0
void sub_00000001431FDED0(Object_1431FDED0* pArg1, Object_1431FDED0_1* pArg2, int nArg3)
{
    int nLocal1 = nArg3 * 0x10000;
    if (!pArg1 || !pArg2)
        return;
    int nLocal2 = sub_00000001431FB910(pArg1->n00, pArg2->n00, nLocal1) + sub_00000001431FB910(pArg1->n04, pArg2->n04, nLocal1);
    int nLocal3 = sub_00000001431FB910(pArg1->n00, pArg2->n08, nLocal1) + sub_00000001431FB910(pArg1->n04, pArg2->n0C, nLocal1);
    pArg1->n00 = nLocal2;
    pArg1->n04 = nLocal3;
}
