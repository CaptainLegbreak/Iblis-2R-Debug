// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404D3EE0;
struct Object_1404D3EE0_1;
struct Object_1404D3EE0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_1404D3EE0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

// 0x00000001404D3EE0
bool sub_00000001404D3EE0(Object_1404D3EE0* pArg1, Object_1404D3EE0_1* pArg2)
{
    return pArg1->n00 == pArg2->n00 && pArg1->n04 == pArg2->n04 && pArg1->n08 == pArg2->n08;
}
