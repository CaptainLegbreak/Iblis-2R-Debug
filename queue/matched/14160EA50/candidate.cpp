// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14160EA50;
struct Object_14160EA50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void sub_0000000141002DC0(int, int, int, int, void*, int);   // 0x0000000141002DC0

// 0x000000014160EA50
void sub_000000014160EA50(void* pArg1, Object_14160EA50* pArg2, void* pArg3)
{
    sub_0000000141002DC0(pArg2->n00, pArg2->n04, pArg2->n00 + pArg2->n08, pArg2->n04 + 1, pArg3, 1);
    sub_0000000141002DC0(pArg2->n00, pArg2->n04, pArg2->n00 + 1, pArg2->n04 + pArg2->n0C, pArg3, 1);
    sub_0000000141002DC0(pArg2->n00, pArg2->n04 + pArg2->n0C, pArg2->n00 + pArg2->n08, pArg2->n04 + pArg2->n0C + 1, pArg3, 1);
    sub_0000000141002DC0(pArg2->n00 + pArg2->n08, pArg2->n04, pArg2->n00 + pArg2->n08 + 1, pArg2->n04 + pArg2->n0C, pArg3, 1);
}
