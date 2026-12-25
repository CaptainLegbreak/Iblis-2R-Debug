// The code of 0x0000000140F09C50 with other addresses and constants; the names are placeholders.
struct Object_141015A00;
struct Object_141015A00
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
};

void sub_0000000141023690(void*, int);   // 0x0000000141023690

// 0x0000000141015A00
void sub_0000000141015A00(Object_141015A00* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_141015A00*)(&pArg1->nA8))
    {
        sub_0000000141023690(pArg1, 0);
    }
}
