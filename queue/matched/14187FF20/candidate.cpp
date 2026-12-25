// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14187FF20;
struct Object_14187FF20
{
    long long n00;                          // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
};

// 0x000000014187FF20
void* sub_000000014187FF20(Object_14187FF20* pArg1, int nArg2)
{
    long long nLocal1 = (long long)(nArg2 * pArg1->n18) + pArg1->n00;
    return (void*)nLocal1;
}
