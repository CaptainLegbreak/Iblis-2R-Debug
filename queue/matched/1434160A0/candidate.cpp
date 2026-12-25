// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434160A0;
struct Object_1434160A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int sub_0000000145341F50(unsigned int, int);   // 0x0000000145341F50

// 0x00000001434160A0
bool sub_00000001434160A0(Object_1434160A0* pArg1, int nArg2, int nArg3)
{
    return sub_0000000145341F50(nArg2, pArg1->n00) & pArg1->n04 ? true : false;
}
