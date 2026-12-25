// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D5D0;
struct Object_14101D5D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
};

// 0x000000014101D5D0
void* sub_000000014101D5D0(Object_14101D5D0* pArg1)
{
    pArg1->n00 = 1;
    pArg1->n04 = 0;
    return pArg1;
}
