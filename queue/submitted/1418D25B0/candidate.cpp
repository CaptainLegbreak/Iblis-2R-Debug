// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418D25B0;
struct Object_1418D25B0
{
    char _unk0x00[0x8];
    void** p08;                             // 0x08
};

// 0x00000001418D25B0
void* sub_00000001418D25B0(Object_1418D25B0* pArg1, void* pArg2)
{
    return &pArg1->p08[(long long)pArg2];
}
