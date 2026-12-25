// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14334D630;
struct Object_14334D630
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};

void* sub_0000000140343850(void*, void*);   // 0x0000000140343850

// 0x000000014334D630
void* sub_000000014334D630(Object_14334D630* pArg1, long long nArg2, void* pArg3)
{
    long long nLocal1 = (long long)sub_0000000140343850((void*)pArg1->n08, pArg3);
    pArg1->n08 = nLocal1 + nArg2;
    return (void*)nLocal1;
}
