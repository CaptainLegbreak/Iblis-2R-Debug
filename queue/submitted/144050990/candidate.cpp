// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144050990;
struct Object_144050990
{
    char _unk0x00[0x80];
    void* p80;                              // 0x80
};

// 0x0000000144050990
bool sub_0000000144050990(Object_144050990* pArg1, void* pArg2)
{
    pArg1->p80 = pArg2;
    return true;
}
