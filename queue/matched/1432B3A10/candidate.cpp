// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432B3A10;
struct Object_1432B3A10
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};

// 0x00000001432B3A10
int sub_00000001432B3A10(Object_1432B3A10* pArg1)
{
    return pArg1->n04 >> 4 & 0xFF;
}
