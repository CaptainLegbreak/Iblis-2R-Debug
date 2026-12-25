// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143031710;
struct Object_143031710_1;
struct Object_143031710_2;
struct Object_143031710_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_143031710_1
{
    char _unk0x00[0x188];
    int n188;                               // 0x188
    int n18C;                               // 0x18C
    int n190;                               // 0x190
    int n194;                               // 0x194
};
struct Object_143031710
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
};

float sub_0000000143031660(void*, void*, void*);   // 0x0000000143031660

// 0x0000000143031710
bool sub_0000000143031710(Object_143031710_1* pArg1, Object_143031710* pArg2, void* pArg3, int nArg4, int nArg5)
{
    if (pArg2->n34 != 0 || pArg2->n38 != 0 || pArg2->n3C != 0 || pArg2->n40 != 0)
    {
        if (pArg2->n3C == 0 || pArg2->n40 == 0)
            return false;
        sub_0000000143031660(pArg1, pArg3, &pArg2->n34);
    }
    else if (pArg1->n188 != 0 || pArg1->n18C != 0 || pArg1->n190 != 0 || pArg1->n194 != 0)
        sub_0000000143031660(pArg1, pArg3, &pArg1->n188);
    else
    {
        Object_143031710_2 tLocal1;
        tLocal1.n00 = 0;
        tLocal1.n04 = 0;
        tLocal1.n08 = nArg4;
        tLocal1.n0C = nArg5;
        sub_0000000143031660(pArg1, pArg3, &tLocal1);
    }
    return true;
}
