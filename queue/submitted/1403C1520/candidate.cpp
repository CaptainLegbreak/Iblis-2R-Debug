// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C1520;
struct Object_1403C1520_1;
struct Object_1403C1520_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    long long n08;                          // 0x08
};
struct Object_1403C1520
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x00000001403C1520
void sub_00000001403C1520(Object_1403C1520_1* pArg1, int nArg2, int nArg3)
{
    Object_1403C1520 tLocal1;
    tLocal1.n00 = pArg1->n00 + nArg2;
    tLocal1.n04 = pArg1->n04 + nArg3;
    pArg1->n08 = *(long long*)&tLocal1;
}
