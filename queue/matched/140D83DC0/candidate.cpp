// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D83DC0;
struct Object_140D83DC0
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};

void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0

// 0x0000000140D83DC0
int sub_0000000140D83DC0(void* pArg1, void* pArg2, unsigned int nArg3, unsigned int nArg4)
{
    Object_140D83DC0 tLocal1;
    sub_000000014090B9F0(pArg2, &tLocal1);
    unsigned int nLocal2 = tLocal1.n00;
    unsigned int nLocal3 = tLocal1.n00 + tLocal1.n08;
    unsigned int nLocal4 = tLocal1.n04;
    unsigned int nLocal5 = tLocal1.n04 + tLocal1.n0C;
    if (nArg3 < nLocal2 || nArg3 > nLocal3 || nArg4 < nLocal4 || nArg4 > nLocal5)
        return 1;
    return 0;
}
