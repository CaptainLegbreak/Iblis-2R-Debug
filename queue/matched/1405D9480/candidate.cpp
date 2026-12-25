// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405D9480;
struct Object_1405D9480
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x00000001405D9480
void* sub_00000001405D9480(Object_1405D9480* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = -1;
    pArg1->n08 = -1;
    pArg1->n0C = -1;
    return pArg1;
}
