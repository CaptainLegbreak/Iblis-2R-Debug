// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14054AD00;
struct Object_14054AD00
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    unsigned int n10;                       // 0x10
    unsigned int n14;                       // 0x14
};

void sub_0000000140546E50(void*, int);   // 0x0000000140546E50
void sub_0000000140546E80(void*, int);   // 0x0000000140546E80
void sub_000000014054B060(void*, unsigned int);   // 0x000000014054B060
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014054AD00
void sub_000000014054AD00(Object_14054AD00* pArg1, unsigned int nArg2, unsigned char nArg3)
{
    if (nArg2 < pArg1->n10)
        sub_0000000140546E80((void*)((unsigned long long)nArg2 + pArg1->n08), pArg1->n10 - nArg2);
    else
    {
        if (nArg2 > pArg1->n14)
            sub_000000014054B060(pArg1, nArg2);
        sub_0000000140546E50((void*)((unsigned long long)pArg1->n10 + pArg1->n08), nArg2 - pArg1->n10);
    }
    pArg1->n10 = nArg2;
}
