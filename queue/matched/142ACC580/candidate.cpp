// The code of 0x0000000142BFBCE0 with other addresses and constants; the names are placeholders.
struct Object_142ACC580;
struct Object_142ACC580
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                // 0x1D8
};

void sub_0000000142ADBD80(void*, int);   // 0x0000000142ADBD80

// 0x0000000142ACC580
void sub_0000000142ACC580(Object_142ACC580* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142ACC580*)(&pArg1->n1D8))
    {
        sub_0000000142ADBD80(pArg1, 0);
    }
}
