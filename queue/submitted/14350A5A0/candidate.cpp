// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14350A5A0;
struct Object_14350A5A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x000000014350A5A0
void* sub_000000014350A5A0(int* pArg1, Object_14350A5A0* pArg2)
{
    pArg1[0] = pArg2->n00;
    pArg1[1] = pArg2->n04;
    pArg1[2] = pArg2->n08;
    pArg1[3] = pArg2->n0C;
    return pArg1;
}
