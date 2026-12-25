// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435EFAE0;
struct Object_1435EFAE0_1;
struct Object_1435EFAE0_1
{
    char _unk0x00[0x8];
    Object_1435EFAE0* p08;                  // 0x08
    char _unk0x10[0x14];
    unsigned int n24;                       // 0x24
};
struct Object_1435EFAE0
{
    char _unk0x00[0x20];
};

// 0x00000001435EFAE0
void* sub_00000001435EFAE0(Object_1435EFAE0_1* pArg1)
{
    return &pArg1->p08[(unsigned long long)pArg1->n24];
}
