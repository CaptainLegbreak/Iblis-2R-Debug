// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C6FC0;
struct Object_1429C6FC0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    long long n08;                          // 0x08
};

// 0x00000001429C6FC0
void* sub_00000001429C6FC0(Object_1429C6FC0* pArg1)
{
    return (void*)((long long)pArg1->n00 + pArg1->n08);
}
