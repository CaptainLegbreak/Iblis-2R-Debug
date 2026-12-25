// The code of 0x0000000142BFBCE0 with other addresses and constants; the names are placeholders.
struct Object_142BFBC80;
struct Object_142BFBC80
{
    char _unk0x00[0x3A8];
    unsigned char n3A8;                // 0x3A8
};

void* sub_0000000142CBF250(void*, int);   // 0x0000000142CBF250

// 0x0000000142BFBC80
void sub_0000000142BFBC80(Object_142BFBC80* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142BFBC80*)(&pArg1->n3A8))
    {
        sub_0000000142CBF250(pArg1, 0);
    }
}
