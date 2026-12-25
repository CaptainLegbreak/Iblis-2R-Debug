// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DBE10;
struct Object_1403DBE10
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    char _unk0x18[0x8];
    long long n20;                          // 0x20
};

// 0x00000001403DBE10
void* sub_00000001403DBE10(Object_1403DBE10* pArg1)
{
    return (void*)(pArg1->n20 - pArg1->n10);
}
