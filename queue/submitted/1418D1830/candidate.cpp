// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418D1830;
struct Object_1418D1830
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

// 0x00000001418D1830
bool sub_00000001418D1830(Object_1418D1830* pArg1, void* pArg2)
{
    return pArg2 == pArg1->p18;
}
