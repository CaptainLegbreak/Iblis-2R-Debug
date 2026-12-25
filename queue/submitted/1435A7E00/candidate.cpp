// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435A7E00;
struct Object_1435A7E00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
};

// 0x00000001435A7E00
void* sub_00000001435A7E00(Object_1435A7E00* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = -1;
    return pArg1;
}
