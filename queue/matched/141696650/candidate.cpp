// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141696650;
struct Object_141696650_1;
struct Object_141696650_1
{
    char _unk0x00[0x2D9];
    unsigned char n2D9;                     // 0x2D9
};
struct Object_141696650
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60

// 0x0000000141696650
void sub_0000000141696650(Object_141696650_1* pArg1, Object_141696650* pArg2)
{
    sub_0000000141002B60(pArg2->n00, pArg2->n04, pArg2->n00 + pArg2->n08, pArg2->n04 + 1, pArg1->n2D9, 5, 1);
    sub_0000000141002B60(pArg2->n00, pArg2->n04, pArg2->n00 + 1, pArg2->n04 + pArg2->n0C, pArg1->n2D9, 5, 1);
    sub_0000000141002B60(pArg2->n00, pArg2->n04 + pArg2->n0C, pArg2->n00 + pArg2->n08, pArg2->n04 + pArg2->n0C + 1, pArg1->n2D9, 5, 1);
    sub_0000000141002B60(pArg2->n00 + pArg2->n08, pArg2->n04, pArg2->n00 + pArg2->n08 + 1, pArg2->n04 + pArg2->n0C, pArg1->n2D9, 5, 1);
}
