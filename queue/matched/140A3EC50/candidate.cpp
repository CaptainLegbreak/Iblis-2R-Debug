// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A3EC50;
struct Object_140A3EC50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

// 0x0000000140A3EC50
void sub_0000000140A3EC50(Object_140A3EC50* pArg1, int nArg2, int nArg3)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->n08 = 0;
}
