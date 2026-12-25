// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406ED0F0;
struct Object_1406ED0F0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

// 0x00000001406ED0F0
void* sub_00000001406ED0F0(Object_1406ED0F0* pArg1)
{
    Object_1406ED0F0* pLocal1 = pArg1;
    return (void*)(pLocal1->n10 - pLocal1->n08 >> 2);
}
