// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435368D0;
struct Object_1435368D0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    unsigned int n10;                       // 0x10
};

// 0x00000001435368D0
void* sub_00000001435368D0(Object_1435368D0* pArg1)
{
    return (void*)((unsigned long long)pArg1->n10 + pArg1->n08);
}
