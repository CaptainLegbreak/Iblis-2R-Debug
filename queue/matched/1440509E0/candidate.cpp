// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1440509E0;
struct Object_1440509E0
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
};

// 0x00000001440509E0
bool sub_00000001440509E0(Object_1440509E0* pArg1, void* pArg2)
{
    pArg1->p88 = pArg2;
    return true;
}
