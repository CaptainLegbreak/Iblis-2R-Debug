// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14035E5E0;
struct Object_14035E5E0
{
    char _unk0x00[0xE];
    unsigned short n0E;                     // 0x0E
};

// 0x000000014035E5E0
bool sub_000000014035E5E0(Object_14035E5E0* pArg1)
{
    return (pArg1->n0E & 0x400) != 0;
}
