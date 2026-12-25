// The code of 0x0000000142BFBCE0 with other addresses and constants; the names are placeholders.
struct Object_142BFBA40;
struct Object_142BFBA40
{
    char _unk0x00[0xC8];
    unsigned char nC8;                // 0xC8
};

void sub_0000000142CBE530(void*, int);   // 0x0000000142CBE530

// 0x0000000142BFBA40
void sub_0000000142BFBA40(Object_142BFBA40* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142BFBA40*)(&pArg1->nC8))
    {
        sub_0000000142CBE530(pArg1, 0);
    }
}
