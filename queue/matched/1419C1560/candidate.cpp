// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419C1560;
struct Object_1419C1560
{
    char _unk0x00[0x1F];
    unsigned char n1F;                      // 0x1F
};

// 0x00000001419C1560
void* sub_00000001419C1560(Object_1419C1560* pArg1)
{
    return (void*)((unsigned long long)(long long)(&pArg1->n1F) / 32);
}
