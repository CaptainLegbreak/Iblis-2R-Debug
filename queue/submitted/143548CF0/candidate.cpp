// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143548CF0;
struct Object_143548CF0_1;
struct Object_143548CF0_1
{
    char _unk0x00[0x8];
    Object_143548CF0* p08;                  // 0x08
    char _unk0x10[0x14];
    unsigned int n24;                       // 0x24
};
struct Object_143548CF0
{
    char _unk0x00[0x30];
};

// 0x0000000143548CF0
void* sub_0000000143548CF0(Object_143548CF0_1* pArg1)
{
    return &pArg1->p08[(unsigned long long)pArg1->n24];
}
