// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436110B0;
struct Object_1436110B0
{
    char _unk0x00[0x8];
    void** p08;                             // 0x08
    char _unk0x10[0x14];
    unsigned int n24;                       // 0x24
};

// 0x00000001436110B0
void* sub_00000001436110B0(Object_1436110B0* pArg1)
{
    return &pArg1->p08[(unsigned long long)pArg1->n24];
}
