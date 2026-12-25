// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B14BA0;
struct Object_144B14BA0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};

// 0x0000000144B14BA0
void* sub_0000000144B14BA0(Object_144B14BA0* pArg1, long long nArg2)
{
    long long nLocal1 = pArg1->n08;
    pArg1->n08 = nArg2;
    return (void*)(nArg2 - nLocal1);
}
