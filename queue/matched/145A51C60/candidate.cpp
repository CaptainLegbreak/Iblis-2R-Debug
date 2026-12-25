// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A51C60;
struct Object_145A51C60
{
    char _unk0x00[0x80];
    long long n80;                          // 0x80
    char* p88;                              // 0x88
};

// 0x0000000145A51C60
unsigned char sub_0000000145A51C60(Object_145A51C60* pArg1, char* pArg2, int nArg3)
{
    if (pArg1->n80 - (long long)pArg1->p88 < (long long)nArg3)
        return 0;
    int nLocal1 = nArg3;
    while (nLocal1-- != 0)
    {
        if (pArg1->p88[nLocal1] != pArg2[nLocal1])
            return 0;
    }
    pArg1->p88 = (char*)((long long)nArg3 + (long long)pArg1->p88);
    return 1;
}
