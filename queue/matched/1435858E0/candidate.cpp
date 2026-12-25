// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435858E0;
struct Object_1435858E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
};

// 0x00000001435858E0
void* sub_00000001435858E0(Object_1435858E0* pArg1)
{
    pArg1->n00 = 9;
    pArg1->n04 = 15;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    return pArg1;
}
