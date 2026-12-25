// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14185AB30;
struct Object_14185AB30
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    int n18;                                // 0x18
};

// 0x000000014185AB30
void* sub_000000014185AB30(Object_14185AB30* pArg1, int nArg2)
{
    long long nLocal1 = (long long)(nArg2 * pArg1->n18) + pArg1->n10;
    return (void*)nLocal1;
}
