// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FC620;
struct Object_1431FC620_1;
struct Object_1431FC620_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1431FC620
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

int sub_00000001431FBA20(int, int);   // 0x00000001431FBA20
// iblis: differs the result is used here

// 0x00000001431FC620
void sub_00000001431FC620(Object_1431FC620* pArg1, Object_1431FC620_1* pArg2)
{
    if (!pArg1 || !pArg2)
        return;
    int nLocal1 = sub_00000001431FBA20(pArg1->n00, pArg2->n00) + sub_00000001431FBA20(pArg1->n04, pArg2->n08);
    int nLocal2 = sub_00000001431FBA20(pArg1->n00, pArg2->n04) + sub_00000001431FBA20(pArg1->n04, pArg2->n0C);
    int nLocal3 = sub_00000001431FBA20(pArg1->n08, pArg2->n00) + sub_00000001431FBA20(pArg1->n0C, pArg2->n08);
    int nLocal4 = sub_00000001431FBA20(pArg1->n08, pArg2->n04) + sub_00000001431FBA20(pArg1->n0C, pArg2->n0C);
    pArg2->n00 = nLocal1;
    pArg2->n04 = nLocal2;
    pArg2->n08 = nLocal3;
    pArg2->n0C = nLocal4;
}
