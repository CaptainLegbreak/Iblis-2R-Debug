// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144050710;
struct Object_144050710
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};

// 0x0000000144050710
bool sub_0000000144050710(Object_144050710* pArg1, void* pArg2)
{
    pArg1->p40 = pArg2;
    return true;
}
