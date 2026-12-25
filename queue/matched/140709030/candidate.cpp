// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140709030;
struct Object_140709030
{
    char _unk0x00[0x4C];
    short n4C;                              // 0x4C
};

// 0x0000000140709030
bool sub_0000000140709030(Object_140709030* pArg1)
{
    return pArg1->n4C >= 1 && pArg1->n4C <= 68;
}
