// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069F900;
struct Object_14069F900_1;
struct Object_14069F900_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_14069F900
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x000000014069F900
void* sub_000000014069F900(Object_14069F900_1* pArg1, Object_14069F900* pArg2)
{
    pArg2->n00 = pArg1->n08 / 2 + pArg1->n00;
    pArg2->n04 = pArg1->n0C / 2 + pArg1->n04;
    return pArg2;
}
