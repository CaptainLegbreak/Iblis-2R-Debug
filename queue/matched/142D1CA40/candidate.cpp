// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D1CA40;
struct Object_142D1CA40
{
    char _unk0x00[0x1928];
    unsigned char n1928;                // 0x1928
};

void sub_0000000142D3FEA0(void*, int);   // 0x0000000142D3FEA0

// 0x0000000142D1CA40
void sub_0000000142D1CA40(Object_142D1CA40* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142D1CA40*)(&pArg1->n1928))
    {
        sub_0000000142D3FEA0(pArg1, 0);
    }
}
