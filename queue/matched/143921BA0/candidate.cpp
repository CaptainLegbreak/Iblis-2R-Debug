// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143921BA0;
struct Object_143921BA0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

// 0x0000000143921BA0
void* sub_0000000143921BA0(Object_143921BA0* pArg1)
{
    Object_143921BA0* pLocal1 = pArg1;
    return (void*)(pLocal1->n10 - pLocal1->n08 >> 5);
}
