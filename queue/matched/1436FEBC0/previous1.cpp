// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436FEBC0;
struct Object_1436FEBC0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
};

// 0x00000001436FEBC0
int sub_00000001436FEBC0(Object_1436FEBC0* pArg1)
{
    return pArg1->n10 * pArg1->n18;
}
