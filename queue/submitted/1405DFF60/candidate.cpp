// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405DFF60;
struct Object_1405DFF60
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool bcAtomicCompareExchangeStrong(void*, void*, void*, int, int);   // 0x0000000140343890
int sub_0000000140343C50(void*, int);   // 0x0000000140343C50

// 0x00000001405DFF60
unsigned char sub_00000001405DFF60(Object_1405DFF60* pArg1)
{
    int nLocal1;
    int nLocal2;
    do
    {
        nLocal2 = sub_0000000140343C50(&pArg1->n08, 5);
        if (nLocal2 == 0)
            return 0;
        nLocal1 = nLocal2 + 1;
    } while (!bcAtomicCompareExchangeStrong(&pArg1->n08, &nLocal2, &nLocal1, 5, 5));
    return 1;
}
