// The code of 0x0000000142D1CA40 with other addresses and constants; the names are placeholders.
struct Object_142BFBCE0;
struct Object_142BFBCE0
{
    char _unk0x00[0x1A0];
    unsigned char n1A0;                // 0x1A0
};

void sub_0000000142CBF2A0(void*, int);   // 0x0000000142CBF2A0

// 0x0000000142BFBCE0
void sub_0000000142BFBCE0(Object_142BFBCE0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142BFBCE0*)(&pArg1->n1A0))
    {
        sub_0000000142CBF2A0(pArg1, 0);
    }
}
