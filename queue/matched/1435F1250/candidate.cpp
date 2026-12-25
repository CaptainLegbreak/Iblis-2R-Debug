// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F1250;
struct Object_1435F1250
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

// 0x00000001435F1250
void* sub_00000001435F1250(Object_1435F1250* pArg1)
{
    void* pLocal1 = (void*)0x3FFFFFFF;
    return (void*)((pArg1->n10 & 0x3FFFFFFF) + 30);
}
