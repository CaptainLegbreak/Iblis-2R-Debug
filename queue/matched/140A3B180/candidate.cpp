// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A3B180;
struct Object_140A3B180
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x0000000140A3B180
void sub_0000000140A3B180(Object_140A3B180* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    pArg1->n00 = nArg2 - (unsigned int)nArg4 / 2;
    pArg1->n08 = pArg1->n00 + nArg4 - 1;
    pArg1->n04 = nArg3 - (unsigned int)nArg5 / 2;
    pArg1->n0C = pArg1->n04 + nArg5 - 1;
}
