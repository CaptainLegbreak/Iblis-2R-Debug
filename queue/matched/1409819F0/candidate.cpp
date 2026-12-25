// The code of 0x0000000140AB3460 with other addresses and constants; the names are placeholders.
struct Object_1409819F0;
struct Object_1409819F0_1;
struct Object_1409819F0_2;
struct Object_1409819F0
{
    char _unk0x00[0x2C];
    unsigned char n06;                  // 0x06
};
struct Object_1409819F0_1
{
    char _unk0x00[0x2C];
    unsigned char n06;                  // 0x06
};
struct Object_1409819F0_2
{
    char _unk0x00[0x2C];
};


// 0x00000001409819F0
void* sub_00000001409819F0(Object_1409819F0_1* pArg1, void* pArg2, Object_1409819F0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1409819F0*)(&pArg3->n06), pArg1 = (Object_1409819F0_1*)(&pArg1->n06))
    {
        *(Object_1409819F0_2*)pArg3 = *(Object_1409819F0_2*)pArg1;
    }
    return pArg3;
}
