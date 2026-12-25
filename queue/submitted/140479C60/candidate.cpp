// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140479C60;
struct Object_140479C60
{
    char _unk0x00[0xE];
    unsigned short n0E;                     // 0x0E
};

// 0x0000000140479C60
bool sub_0000000140479C60(Object_140479C60* pArg1)
{
    return (pArg1->n0E & 8) != 0;
}
