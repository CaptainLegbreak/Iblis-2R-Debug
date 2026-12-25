// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14309B250;
struct Object_14309B250
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
};

// 0x000000014309B250
int sub_000000014309B250(Object_14309B250* pArg1)
{
    return pArg1->n14 - pArg1->n10;
}
