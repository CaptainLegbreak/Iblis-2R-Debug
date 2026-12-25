// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434E56C0;
struct Object_1434E56C0
{
    char _unk0x00[0x8];
    void** p08;                             // 0x08
    unsigned int n10;                       // 0x10
};

// 0x00000001434E56C0
void* sub_00000001434E56C0(Object_1434E56C0* pArg1)
{
    return &pArg1->p08[(unsigned long long)pArg1->n10];
}
