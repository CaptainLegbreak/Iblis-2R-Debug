// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143159DA0;
struct Object_143159DA0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

// 0x0000000143159DA0
bool sub_0000000143159DA0(Object_143159DA0* pArg1, int nArg2, int nArg3, int nArg4)
{
    return pArg1->n04 == nArg2 && pArg1->n00 == nArg3 && pArg1->n08 == nArg4;
}
