// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143645290;
struct Object_143645290
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

bool sub_000000014365ECD0(void*, void*, unsigned char);   // 0x000000014365ECD0

// 0x0000000143645290
bool sub_0000000143645290(Object_143645290* pArg1)
{
    return sub_000000014365ECD0(pArg1, &pArg1->n18, 1);
}
