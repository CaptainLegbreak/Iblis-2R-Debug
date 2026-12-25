// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1440506C0;
struct Object_1440506C0
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};

// 0x00000001440506C0
bool sub_00000001440506C0(Object_1440506C0* pArg1, void* pArg2)
{
    pArg1->p38 = pArg2;
    return true;
}
