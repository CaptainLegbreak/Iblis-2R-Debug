// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144050A30;
struct Object_144050A30
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};

// 0x0000000144050A30
bool sub_0000000144050A30(Object_144050A30* pArg1, void* pArg2)
{
    pArg1->p90 = pArg2;
    return true;
}
