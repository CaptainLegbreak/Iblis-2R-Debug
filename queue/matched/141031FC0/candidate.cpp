// The code of 0x0000000140F09C50 with other addresses and constants; the names are placeholders.
struct Object_141031FC0;
struct Object_141031FC0
{
    char _unk0x00[0xB0];
    unsigned char nB0;                  // 0xB0
};

void sub_0000000141036F70(void*, int);   // 0x0000000141036F70

// 0x0000000141031FC0
void sub_0000000141031FC0(Object_141031FC0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_141031FC0*)(&pArg1->nB0))
    {
        sub_0000000141036F70(pArg1, 0);
    }
}
