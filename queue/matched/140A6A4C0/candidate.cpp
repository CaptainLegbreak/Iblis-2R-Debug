// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A6A4C0;
struct Object_140A6A4C0_1;
struct Object_140A6A4C0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    int n0C;                                // 0x0C
};
struct Object_140A6A4C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    int n0C;                                // 0x0C
};

// 0x0000000140A6A4C0
bool sub_0000000140A6A4C0(Object_140A6A4C0* pArg1, Object_140A6A4C0_1* pArg2)
{
    return pArg1->n00 == pArg2->n00 && pArg1->n0C == pArg2->n0C && pArg1->n04 == pArg2->n04 && pArg1->n08 == pArg2->n08 && pArg1->n0A == pArg2->n0A;
}
