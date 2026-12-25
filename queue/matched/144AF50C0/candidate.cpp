// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AF50C0;
struct Object_144AF50C0
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
    void* p98;                              // 0x98
};

// 0x0000000144AF50C0
bool sub_0000000144AF50C0(Object_144AF50C0* pArg1)
{
    if (pArg1->p90 || pArg1->p98)
        return true;
    return false;
}
