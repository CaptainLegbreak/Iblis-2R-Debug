// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409176B0;
struct Object_1409176B0
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x10];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x77];
    unsigned char nA8;                      // 0xA8
};

// 0x00000001409176B0
void* sub_00000001409176B0(Object_1409176B0* pArg1)
{
    if ((pArg1->n1C & 0x80000000) != 0)
        return &pArg1->nA8;
    else
        return &pArg1->n30;
}
