// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143680B40;
struct Object_143680B40_1;
struct Object_143680B40_1
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};
struct Object_143680B40
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    char ac18[1];                           // 0x18
};

// 0x0000000143680B40
void* sub_0000000143680B40(char* pArg1, unsigned long long nArg2, unsigned char nArg3, Object_143680B40_1* pArg4)
{
    Object_143680B40* pLocal1 = (Object_143680B40*)(&pArg4->nA0);
    unsigned long long nLocal2 = pLocal1->n10 - pLocal1->n08;
    if (nArg2 == 0)
        return (void*)-2;
    if (nArg2 > nLocal2)
        nArg2 = nLocal2;
    nLocal2 = 0;
    for (; nLocal2 < nArg2; ++nLocal2)
    {
        *pArg1 = pLocal1->ac18[pLocal1->n08];
        int nLocal3 = *pArg1 & 0x80;
        ++pArg1;
        if (nLocal3 != 0)
            return (void*)(nLocal2 != 0 ? nLocal2 : -1);
        ++pLocal1->n08;
    }
    return (void*)nLocal2;
}
