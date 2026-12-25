// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417D4580;
struct Object_1417D4580
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    char _unk0x10[0x8];
    long long n18;                          // 0x18
};

// 0x00000001417D4580
void* sub_00000001417D4580(Object_1417D4580* pArg1)
{
    Object_1417D4580* pLocal1 = pArg1;
    return (void*)(pLocal1->n18 - pLocal1->n08 >> 6);
}
