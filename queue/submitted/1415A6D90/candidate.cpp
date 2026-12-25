// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415A6D90;
struct Object_1415A6D90
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

// 0x00000001415A6D90
void* sub_00000001415A6D90(Object_1415A6D90* pArg1, void* pArg2)
{
    return (void*)((long long)pArg2 + pArg1->n10);
}
