// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14450D9B0;
struct Object_14450D9B0
{
    char _unk0x00[0x8];
    unsigned long long n08;                 // 0x08
};

// 0x000000014450D9B0
void* sub_000000014450D9B0(Object_14450D9B0* pArg1)
{
    return (void*)(pArg1->n08 / 8 + (long long)(pArg1->n08 % 8 > 0 ? (void*)1 : nullptr));
}
