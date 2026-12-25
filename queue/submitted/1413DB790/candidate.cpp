// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413DB790;
struct Object_1413DB790
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    char _unk0x10[0x8];
    long long n18;                          // 0x18
};

// 0x00000001413DB790
void* sub_00000001413DB790(Object_1413DB790* pArg1)
{
    Object_1413DB790* pLocal1 = pArg1;
    return (void*)(pLocal1->n18 - pLocal1->n08 >> 1);
}
