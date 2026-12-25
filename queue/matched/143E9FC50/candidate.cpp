// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E9FC50;
struct Object_143E9FC50_1;
struct Object_143E9FC50_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
};
struct Object_143E9FC50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
};

void* sub_0000000143E9FAB0(void*, void*);   // 0x0000000143E9FAB0

// 0x0000000143E9FC50
void* sub_0000000143E9FC50(Object_143E9FC50* pArg1, Object_143E9FC50_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    pArg1->n18 = pArg2->n18;
    pArg1->n1C = pArg2->n1C;
    sub_0000000143E9FAB0(&pArg1->n20, &pArg2->n20);
    return pArg1;
}
