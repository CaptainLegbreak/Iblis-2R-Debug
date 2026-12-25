// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1440508F0;
struct Object_1440508F0
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};

// 0x00000001440508F0
bool sub_00000001440508F0(Object_1440508F0* pArg1, void* pArg2)
{
    pArg1->p70 = pArg2;
    return true;
}
