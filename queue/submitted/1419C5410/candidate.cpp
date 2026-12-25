// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419C5410;
struct Object_1419C5410
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

// 0x00000001419C5410
void* sub_00000001419C5410(Object_1419C5410* pArg1)
{
    Object_1419C5410* pLocal1 = pArg1;
    return (void*)(pLocal1->n10 - pLocal1->n08);
}
