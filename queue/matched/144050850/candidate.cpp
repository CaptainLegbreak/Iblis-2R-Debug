// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144050850;
struct Object_144050850
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
};

// 0x0000000144050850
bool sub_0000000144050850(Object_144050850* pArg1, void* pArg2)
{
    pArg1->p60 = pArg2;
    return true;
}
