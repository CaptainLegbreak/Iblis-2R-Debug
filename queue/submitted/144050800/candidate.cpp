// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144050800;
struct Object_144050800
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
};

// 0x0000000144050800
bool sub_0000000144050800(Object_144050800* pArg1, void* pArg2)
{
    pArg1->p58 = pArg2;
    return true;
}
