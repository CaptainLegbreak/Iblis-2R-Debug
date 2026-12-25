// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143568380;
struct Object_143568380_1;
struct Object_143568380_1
{
    char _unk0x00[0x8];
    Object_143568380* p08;                  // 0x08
    char _unk0x10[0x14];
    unsigned int n24;                       // 0x24
};
struct Object_143568380
{
    char _unk0x00[0x18];
};

// 0x0000000143568380
void* sub_0000000143568380(Object_143568380_1* pArg1)
{
    return &pArg1->p08[(unsigned long long)pArg1->n24];
}
