// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DC9C0;
struct Object_1403DC9C0
{
    char _unk0x00[0xE];
    unsigned short n0E;                     // 0x0E
};

// 0x00000001403DC9C0
bool sub_00000001403DC9C0(Object_1403DC9C0* pArg1)
{
    return (pArg1->n0E & 0x200) != 0;
}
