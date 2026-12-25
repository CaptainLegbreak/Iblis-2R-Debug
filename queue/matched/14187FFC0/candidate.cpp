// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14187FFC0;
struct Object_14187FFC0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
};

// 0x000000014187FFC0
void* sub_000000014187FFC0(Object_14187FFC0* pArg1, int nArg2)
{
    long long nLocal1 = (long long)(nArg2 * pArg1->n18) + pArg1->n08;
    return (void*)nLocal1;
}
