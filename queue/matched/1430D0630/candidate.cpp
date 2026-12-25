// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430D0630;
struct Object_1430D0630_1;
struct Object_1430D0630_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_1430D0630
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

int sub_0000000142CC4D60(int, int);   // 0x0000000142CC4D60

// 0x00000001430D0630
void* sub_00000001430D0630(Object_1430D0630* pArg1, Object_1430D0630_1* pArg2, int nArg3)
{
    Object_1430D0630 tLocal1;
    tLocal1.n00 = sub_0000000142CC4D60(pArg2->n00, nArg3);
    tLocal1.n04 = sub_0000000142CC4D60(pArg2->n04, nArg3);
    tLocal1.n08 = sub_0000000142CC4D60(pArg2->n08, nArg3);
    *pArg1 = tLocal1;
    return pArg1;
}
