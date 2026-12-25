// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403477F0;
struct Object_1403477F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool bcAtomicCompareExchangeStrong(void*, void*, void*, int, int);   // 0x0000000140343890
int sub_0000000140343C50(void*, int);   // 0x0000000140343C50

// 0x00000001403477F0
unsigned char sub_00000001403477F0(Object_1403477F0* pArg1)
{
    int nLocal1 = sub_0000000140343C50(&pArg1->n08, 5);
    while (nLocal1 != 0)
    {
        int nLocal2 = nLocal1 + 1;
        if (bcAtomicCompareExchangeStrong(&pArg1->n08, &nLocal1, &nLocal2, 5, 5))
            return 1;
    }
    return 0;
}
