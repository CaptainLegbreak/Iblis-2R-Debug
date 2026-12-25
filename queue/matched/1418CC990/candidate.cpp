// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418CC990;
struct Object_1418CC990
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    char _unk0x18[0xC];
    int n24;                                // 0x24
};

// 0x00000001418CC990
int sub_00000001418CC990(Object_1418CC990* pArg1)
{
    return (long long)pArg1->n14 + (long long)pArg1->n24 * 16;
}
