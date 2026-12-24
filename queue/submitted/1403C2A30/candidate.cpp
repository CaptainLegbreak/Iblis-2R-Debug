// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C2A30;
struct Object_1403C2A30
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

// 0x00000001403C2A30
void* sub_00000001403C2A30(Object_1403C2A30* pArg1)
{
    return (void*)(pArg1->n10 & 0x7FFFFFFFFFFFFFFF);
}
