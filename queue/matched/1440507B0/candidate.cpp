// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1440507B0;
struct Object_1440507B0
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
};

// 0x00000001440507B0
bool sub_00000001440507B0(Object_1440507B0* pArg1, void* pArg2)
{
    pArg1->p50 = pArg2;
    return true;
}
