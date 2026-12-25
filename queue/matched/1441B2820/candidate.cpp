// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B2820;
struct Object_1441B2820
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x00000001441B2820
int sub_00000001441B2820(Object_1441B2820* pArg1)
{
    return (pArg1->n04 + 7) / 8 + pArg1->n00;
}
