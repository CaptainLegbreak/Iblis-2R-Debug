// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419F41C0;
struct Object_1419F41C0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    void** p18;                             // 0x18
};

// 0x00000001419F41C0
void* sub_00000001419F41C0(Object_1419F41C0* pArg1)
{
    return &pArg1->p18[pArg1->n10];
}
