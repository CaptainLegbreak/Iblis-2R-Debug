// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14035DCE0;
struct Object_14035DCE0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};

// 0x000000014035DCE0
void* sub_000000014035DCE0(Object_14035DCE0* pArg1)
{
    return (void*)(pArg1->n08 & 0xFFFFFFFFFFFF);
}
